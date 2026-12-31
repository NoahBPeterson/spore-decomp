#include "sort_heap_by_position.h"
#include "write_container.h"
#include "vector_copy.h"
#include "assign_vector.h"
// src/game/SPGonzago/SPPlanet.cpp -- migrated from slice(s) s00c6f6e0, s00b0b3d0, s00b0a590, s00b08670, s00b07980, s00b06e10, s00b05980, s00b03820, s0134f690, s01315a50, s00c73cb0, s00c72c60, s00b0c190, s00b09570, s00b047b0, s00b02830, s00b01690, s00b00520, s00afef10, s00ac0180 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPPlanet.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_145c660[];
extern "C" char g_145c71c[];
extern "C" char g_145c738[];
extern "C" char g_145c748[];

#include "eastl/sort.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cEmpireViews.h"
#include "SP/cFruit.h"
#include "SP/cSPIdentity.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "SP/cGameData.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPEditorAnimatedCreatureData.h"
#include "SP/cTreeData.h"
#include "SP/cVarListSerializer.h"
#include <intrin.h>
#include "SP/cPlanet.h"
#include "SP/cVisiblePlanet.h"
#include "SP/cCivData.h"
#include "SP/eStarType.h"
#include "SP/cCombatant.h"
#include <new>
#include "SP/cInteractableObject.h"
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include "SP/cDefaultBeamProjectile.h"
#include "SP/cSPSpaceToolData.h"
#include "SP/cViewer.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cHierGrid.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/cCityData.h"
#include "sse_helpers.h"
#include "cRefObject.h"
#include "EA/IO/IStream.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "EA/ResourceMan/Record.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "SP/GameMode.h"
#include "rw/math/fpu/VectorTemplates.h"
// Said again for this file only: with noalias a transform whose rotation is assigned stays in registers (0x00b02fa0).
template <> __declspec(noalias) rw::math::fpu::Matrix33Template<float, 0>& rw::math::fpu::Matrix33Template<float, 0>::Assign(const rw::math::fpu::Matrix33Template<float, 0>& m);   // 0x0041cb40
#include "SPGonzago/VectorOperators.h"
#define STANDIN_PLANET_CIVS
#define STANDIN_PLANETDATA
#include "SPGonzago/StandInCallees.h"
#include "EA/AutoRefCount.h"
namespace EA { namespace UTFWinControls { class IWinText; } }
template<> EA::AutoRefCount<EA::UTFWinControls::IWinText>& EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* pObject);   // 0x00b5f950
// Real classes and functions the stand-ins below forward to.
#include "SP/cGonzagoTimer.h"
#include "SP/cTerrainEditor.h"
#include "SP/cITerrainSphere.h"
#include "SP/cTerrainMapSet.h"
#include "cSPBoundingBox.h"
#include <float.h>
#include "cSPTransform.h"
extern "C" __declspec(noalias) bool __cdecl NotEqual(const void* a, const void* b) throw(...);   // 0x0041dd90
// The body SPBlobShadow.cpp has as 0x00537dc0, seen here as in the original's header: the compiler then knows that a call
// does not keep the address of a transform (0x00b02fa0).
__declspec(noinline) inline cSPTransform& cSPTransform::operator=(const cSPTransform& x)
{
    if (mFlags != x.mFlags
        || mTranslation.x != x.mTranslation.x || mTranslation.y != x.mTranslation.y || mTranslation.z != x.mTranslation.z
        || mScale != x.mScale
        || ((mFlags & kHasRotation) != 0 && NotEqual(&mRotation, &x.mRotation))) {
        ++mModificationCount;
        mFlags = x.mFlags;
        mTranslation.x = x.mTranslation.x;
        mTranslation.y = x.mTranslation.y;
        mTranslation.z = x.mTranslation.z;
        mScale = x.mScale;
        mRotation.Assign(x.mRotation);
    }
    return *this;
}
#include "SP/LoadSaveHelp.h"
#include "SP/SpeciesManagerTypes.h"
#include "EA/Variant.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/EditorUtils/ExportContainers.h"
#include "SP/cInteractionTarget.h"
#include "SP/cBaseCOMFactory.h"
#include "SP/DirtyState.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cSPSpaceEconomyTuning.h"
#include "SP/cPlayerViews.h"
namespace SP {
class cIApp; class cIModelManager; class cIPropertyManager; class cSPEditorSpeciesManager;
cIApp* App();                                                   // 0x0067dd10
cIModelManager* ModelManager();                                 // 0x0067dd80
cIPropertyManager* PropertyManager();                           // 0x0067de30
cSPEditorSpeciesManager* GetSpeciesManagerInstance();           // 0x00401090
bool GetPropertyAsKeyInstance(cPropertyList const*, unsigned int, unsigned int*);   // 0x006a12a0
}
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }           // 0x0067ddd0
namespace EA { namespace Messaging { class Server; class IHandler; } }
namespace SP { EA::Messaging::Server* MessageServer(); }                  // 0x0067dcc0
namespace EA { namespace Messaging {
bool RemoveHandler(Server*, IHandler*, unsigned int const*, unsigned int, int);   // 0x00571db0
} }
namespace EA { namespace COM { class IUnknown32; } }
struct CopyImpl {
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(EA::AutoRefCount<EA::COM::IUnknown32> const*,
        EA::AutoRefCount<EA::COM::IUnknown32> const*, EA::AutoRefCount<EA::COM::IUnknown32>*);   // 0x006782c0
};
struct PickSrc { void Accumulate(PickSrc const&); };                       // 0x0040ccb0
struct Model_s004d_9070 { int GetCount(); };                               // 0x004d9070
struct T12;
struct Vec12 { T12* erase(T12*, T12*); };                                  // 0x0050f740
struct KeyVector { void DoInsertValue(EA::ResourceMan::Key*, EA::ResourceMan::Key const&); };   // 0x004e3e10
class cSerializerLazy { public: bool Initialize(); };                      // 0x00692850
struct BasisM { unsigned int Save(void*); unsigned int Load(void*); };                               // 0x006b9190
struct RBTreeHead { void* FindRaw(void**, unsigned int*); };               // 0x00a057f0
struct GlyphVec { GlyphVec& assignVec(GlyphVec const&); };                 // 0x00ac44a0
struct Counted_s0047_8930;
struct RefPtr { RefPtr& operator=(Counted_s0047_8930*); };                 // 0x00478db0
struct C_00801920 { int Get(); };                                          // 0x00801920

// Definitions in other files that the stand-in classes below forward to.
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };            // SPGonzago/SmallFunctions.cpp
namespace Simulator { class cSpatialObjectView { public: cSpatialObjectView(); ~cSpatialObjectView(); }; }
struct AvatarNameObj_s00ec_dba0 { unsigned int* GetName(); };
struct VecAutoRef { VecAutoRef* assign(const VecAutoRef&); };
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);                                          // 0x00921580
int* __cdecl FUN_00ac0d80(int* first, int* last, int* key);
struct cSPVector3;
cSPVector3* __cdecl Vector3_Normalize(cSPVector3* out, cSPVector3 const* in);   // 0x00436ce0
namespace rw { namespace math { namespace fpu {
template <class T, int Aligned> class QuaternionTemplate;
} } }
namespace SP {
rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*,
    rw::math::fpu::Vector3Template<float, 0> const*);                      // 0x00449c20
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*,
    rw::math::fpu::QuaternionTemplate<float, 0> const&);                   // 0x0059c190
}
struct cVec3;
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(cVec3 const&, cQuat const&); } }     // 0x0059aed0
struct cSPTransform_s00f347e0;
namespace SP { cSPTransform_s00f347e0* vect_copy(cSPTransform_s00f347e0*, cSPTransform_s00f347e0*, cSPTransform_s00f347e0*); }   // 0x005f4d00
extern "C" void copy_refs_005f4e10(void*, void*, void*);
extern "C" void copy_705250(void*, void*, void*);
extern "C" void GetPropertyAsKey_006a1250();
typedef rw::math::fpu::Matrix33Template<float, 0> RwMatrix33;
class cOutStream; class RotSerial; class cValueHost; struct cSpatialEntry; struct Model;
bool LoadRotation(cOutStream*, RotSerial*);                                // 0x00aff7e0
bool SaveRotation(cOutStream*, RotSerial*);                                // 0x00aff810
bool WriteUint64Value(cOutStream*, const unsigned __int64*);               // 0x00aff870
void WriteVector2Value(cValueHost*);                                       // 0x00aff8b0
void WriteVector3Value(cValueHost*);                                       // 0x00aff930
void WriteByteValue(cValueHost*);                                          // 0x00aff9e0
void SetObjectValue(cValueHost*);                                          // 0x00b002e0
void FUN_00b02520(void*);                                                  // 0x00b02520
__declspec(noinline) void __stdcall SpatialEntryResetRange(cSpatialEntry*, cSpatialEntry*);     // 0x00b006f0
extern "C" void FUN_00aca730(void*, int*) throw(...);                      // 0x00aca730
namespace Simulator { struct Attribute; class ISerializerReadStream; class ISerializerWriteStream; }
void SetDefault_00aff8d0(Simulator::Attribute*);                           // 0x00aff8d0
void SetDefault_00aff8f0(Simulator::Attribute*);                           // 0x00aff8f0
void SetDefault_00aff910(Simulator::Attribute*);                           // 0x00aff910
extern "C" bool ReadKey_00ae3430(Simulator::ISerializerReadStream*, void*) throw(...);
namespace Simulator {
bool WriteKey(ISerializerWriteStream*, void*);                             // 0x00ae3450
bool ReadTimer(ISerializerReadStream*, void*);                             // 0x00ae3470
bool WriteTimer(ISerializerWriteStream*, void*);                           // 0x00ae3490
bool ReadUint64(ISerializerReadStream*, void*);                            // 0x00aff840
bool ToXmlFloat(void*, const char*, int);                                  // 0x00acbb80
bool ToXmlInt32x3(void*, const char*, int);                                // 0x00acbba0
bool ToXmlInt32x4(void*, const char*, int);                                // 0x00acbbc0
bool ToXmlResourceKey(void*, const char*, int);                            // 0x00ae5720
}
struct S28 { void* FUN_00ac9200(S28*); };                                  // 0x00ac9200
struct RefPtr_s00ac_8d00 { RefPtr_s00ac_8d00* assign(RefPtr_s00ac_8d00*); };   // 0x00ac9480
struct VO { void FUN_00acb810(unsigned char*, unsigned char*); };          // 0x00acb810
namespace Ns00ae3ed0 { struct cGameplayMarkerView_s00ae3ed0 { bool HasMarker(unsigned int); }; }   // 0x00ae4180
struct cGameData_s00b1_8460 { void* AsInterface(unsigned int) const; };    // 0x00b18460
struct IRef;
namespace SP { class cGameData_s00b1_81d0 { public: cGameData_s00b1_81d0(); void DtorBody(); void SetOwner(::IRef*); }; }  // 0x00b184c0
struct KeyMap;
struct GlyphElem;
GlyphElem* FUN_00b06500(GlyphElem*, GlyphElem*, GlyphElem*);               // 0x00b06500
GlyphElem* FUN_00b06550(GlyphElem*, GlyphElem*, GlyphElem*);               // 0x00b06550
// Serializer callbacks whose own signature differs from the table's pointer type.
#define CB_ClearBuffer ((Simulator::WriteTextFunction_t)::ClearBuffer)
#define CB_FUN_00ac8750 ((Simulator::ReadFunction_t)::FUN_00ac8750)
#define CB_FUN_00ac8780 ((Simulator::WriteFunction_t)::FUN_00ac8780)
#define CB_FUN_00ac88f0 ((Simulator::WriteFunction_t)::FUN_00ac88f0)
#define CB_FormatBool8 ((Simulator::WriteTextFunction_t)::FormatBool8)
#define CB_FormatColorRGB ((Simulator::WriteTextFunction_t)::FormatColorRGB)
#define CB_FormatFloat ((Simulator::WriteTextFunction_t)::FormatFloat)
#define CB_FormatInt32 ((Simulator::WriteTextFunction_t)::FormatInt32)
#define CB_FormatUInt32 ((Simulator::WriteTextFunction_t)::FormatUInt32)
#define CB_FormatUInt64 ((Simulator::WriteTextFunction_t)::FormatUInt64)
#define CB_FormatVector3 ((Simulator::WriteTextFunction_t)::FormatVector3)
#define CB_ParseColorRGB ((Simulator::ReadTextFunction_t)::ParseColorRGB)
#define CB_ParseFloat ((Simulator::ReadTextFunction_t)::ParseFloat)
#define CB_ParseInt64_00692fd0 ((Simulator::ReadTextFunction_t)::ParseInt64_00692fd0)
#define CB_ParseLong ((Simulator::ReadTextFunction_t)::ParseLong)
#define CB_ParseULong ((Simulator::ReadTextFunction_t)::ParseULong)
#define CB_ParseVector3 ((Simulator::ReadTextFunction_t)::ParseVector3)
#define CB_WriteUint32Value ((Simulator::WriteFunction_t)::WriteUint32Value)
template<> void RefCountVector<CountedRef, 4>::resize(uint32_t);
// Definitions the forwarders below call.
#include "SP/cGonzagoPhysics.h"
namespace SP {
class cGameViewManager; class cStarManager; class cGameNounManager; class cGameModeManager; class cPlanetModel;
class cGamePlantManager; class cObstacleManager; class cSPSpaceTrading; class cTerraformingManager;
cGameViewManager* GameViewManager();                                       // 0x00b3d240
cStarManager* StarManager();                                               // 0x00b3d2a0
cGameNounManager* NounManager();                                           // 0x00b3d300
cPlanetModel* PlanetModel();                                               // 0x00b3d350
cGamePlantManager* GamePlantManager();                                     // 0x00b3d3b0
cObstacleManager* ObstacleManager();                                       // 0x00b3d3c0
cSPSpaceTrading* SpaceTrading();                                           // 0x00b3d3d0
void* PlantSpeciesManager();                                               // 0x00b3d420
void* FruitManager();                                                      // 0x00b3d440
bool AlwaysTrue();                                                         // 0x00b1fbf0
class cPlanetModel_s00b8_7dc0 { public: void Refresh(); };                 // 0x00b88420
}
struct SgEntry;
struct SgEntryList { SgEntry* FUN_00b2a690(unsigned int, unsigned int, unsigned int); };   // 0x00b2a690
struct SimCivObject_c7_s00b8_dab0 { int GetRecordType(); };                // 0x00b8dab0
struct cKey3;
struct cPlanetModel_s00b8_d190 {
    void FUN_00b8dfe0(int);                                                // 0x00b8dfe0
    void FUN_00b8dde0(cKey3*, int);                                        // 0x00b8dde0
    void UpdateTerrain();                                                  // 0x00b8de60
    int getItems(int);                                                     // 0x00b8dec0
    void FUN_00b8df20();                                                   // 0x00b8df20
    void FUN_00b8df80(int);                                                // 0x00b8df80
    void FUN_00b8d910();                                                   // 0x00b8d910
    void SetGenerated(bool);                                               // 0x00b8d920
    int FUN_00b8da70();                                                    // 0x00b8da70
    bool FUN_00b8e040(unsigned int);                                       // 0x00b8e040
};
struct S { int FUN_00b8f860(); };                                          // 0x00b8f860
struct cPlanetModel_s00b7e840 { unsigned int GetAverageRadius(float*); };  // 0x00b7e840
struct WKey;
struct VBlk { void* FindOrAdd2(WKey const*); };                            // 0x00ba4520
namespace ba5650 {
struct TelemetryObject;
void* FUN_00ba5650(int*, int);                                             // 0x00ba5650
void* FUN_00ba57f0(int*, int);                                             // 0x00ba57f0
void* FUN_00ba5a60(TelemetryObject*, int);                                 // 0x00ba5a60
}
struct BannerList { int FUN_00ba6dc0(unsigned int); };                     // 0x00ba6dc0
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int); };       // 0x00ba9370
struct StarVec { void FUN_00babb70(void*, unsigned int, void const*); };   // 0x00babb70
struct V3_;
struct MC_s00bb_9b90 { void f_00bb9b90(V3_ const&); };                     // 0x00bb9b90
extern "C" void FUN_00b96f40(int, int) throw(...);                         // 0x00b96f40
namespace Simulator {
bool ReadInt32x3(ISerializerReadStream*, void*);                           // 0x00b6e3a0
}
struct IRefLite; struct ARCObj; struct VSink; struct VObj3;
namespace Simulator {
bool Valid_00b6f550(unsigned int, IRefLite**);                             // 0x00b6f550
bool Valid_00b6f860(unsigned int, ARCObj**);                               // 0x00b6f860
}
bool FUN_00b72e30(int, int);                                               // 0x00b72e30
bool FUN_00b74a40(int, int);                                               // 0x00b74a40
extern "C" bool FUN_00bca960(void*, void**) throw(...);                    // 0x00bca960
bool FUN_00bdd350(void*, void**);                                          // 0x00bdd350
void NoOp();                                                               // 0x00c2e4e0
bool FUN_00c3b930(VSink*, VObj3**);                                        // 0x00c3b930
bool FUN_00c724d0(VSink*, VObj3**);                                        // 0x00c724d0
bool FUN_00c72500(VSink*, VObj3**);                                        // 0x00c72500
extern "C" unsigned char __cdecl FUN_00c6c390(void**, int, void**) throw(...);   // 0x00c6c390
extern "C" char FUN_00b54200(void*);                                       // 0x00b54200
struct CObj;
extern "C" char FUN_00b54230(void*, CObj*);                                // 0x00b54230
struct cEmpire;
char const* __fastcall cEmpireDebugArchetype(cEmpire*);                    // 0x00c30eb0
class cRewardTierOwner;
extern "C" cRewardTierOwner* __fastcall cEmpireGetHomePlanet(cEmpire*) throw(...);   // 0x00c31730
struct Op_s00c3_e790 { void* Mc3e790(); };                                 // 0x00c3e790
struct HitSphere_s00ca6630 { void SetRange(float, float); };               // 0x00c3f1b0
struct RefObj3;
struct IObj_s00c3_f2d0 { void DoF3d2(RefObj3*); };                         // 0x00c3f2d0
struct Op_s00c3_f9a0 { void M3f9a0(int); };                                // 0x00c3f9a0
struct O_00c70110;
struct P_00c70110 { P_00c70110& assign(O_00c70110*); };                    // 0x00c70110

namespace eastl {
template <class T> class basic_string_s005f_8fe0 { public: basic_string_s005f_8fe0* append_sprintf(const char*, ...); };   // 0x005f9450
}

using EA::AutoRefCount;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
void operator delete[](void*);  // 0x00f47380

// ---- items of slice s00afef10 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace Simulator { struct AttrSlot; extern AttrSlot cTreeFruit_sAttributes[8]; extern AttrSlot cFruit_sAttributes[10]; }  // 0x01567860, 0x0167b858
extern uint32_t gFruitMessageIds[];     // 0x0145c6b0
namespace Simulator { extern int sTreeFruitCount; }   // 0x0167af58
#define VSLOT(n) virtual void _v##n();
class cVector2 {
public:
    float x;    // +0x00
    float y;    // +0x04
    cVector2() {}
    cVector2(float fValue) : x(fValue), y(fValue) {}
};
class cVector3 {
public:
    float x;    // +0x00
    float y;    // +0x04
    float z;    // +0x08
    cVector3() {}
    cVector3(float fValue) : x(fValue), y(fValue), z(fValue) {}
};
class cZeroVector3 {
public:
    uint32_t x;     // +0x00
    uint32_t y;     // +0x04
    uint32_t z;     // +0x08
    cZeroVector3() : x(0), y(0), z(0) {}
};
class IAVIStream {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5)
    virtual EA::IO::IStream* GetStream();   // +0x18
};
class cOutStream {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    virtual IAVIStream* GetIO();    // +0x20
};
namespace EA {
namespace Messaging {
Server* GetServer(); // 0x00883860
}
}
typedef void* (__cdecl* tGetValueFn)(void* pSelf);
class cValueHost {
public:
    uint8_t mnPad00[0x20];      // +0x00
    tGetValueFn mpfnGet;        // +0x20
};
class cTransform {
public:
    uint8_t mnPad00[0x0c];              // +0x00
    uint16_t mnFlags;                   // +0x0c
    uint16_t mnVersion;                 // +0x0e
    cVector3 mPosition;                 // +0x10
    void SetPosition(const cVector3* pPosition); // 0x00affde0
};
class cPtrItem {
public:
    uint8_t mnPad00[0x48];              // +0x00
    uint32_t mnField48;                 // +0x48
};
class cPtrVector {
public:
    cPtrItem** mpBegin;                 // +0x00
    cPtrItem** mpEnd;                   // +0x04
};
uint32_t CountBits(uint32_t nValue)
{
    nValue = nValue - ((nValue >> 1) & 0x55555555);
    nValue = (nValue & 0x33333333) + ((nValue >> 2) & 0x33333333);
    nValue = ((nValue >> 4) + nValue) & 0x0f0f0f0f;
    return (nValue * 0x01010101) >> 24;
}
class RotSerial {
public:
    uint8_t mnPad00[0x38];      // +0x00
    void Load(EA::IO::IStream* pStream);  // 0x006b9230
    __forceinline void Save(EA::IO::IStream* pStream) { ((BasisM*)this)->Save(pStream); }  // 0x006b9190
};
class cRotList {
public:
    RotSerial* mpBegin;                 // +0x00
    RotSerial* mpEnd;                   // +0x04
};
class cSerializeMgr;
class cSerializeItem {
public:
    VSLOT(0) VSLOT(1)
    virtual void Destroy(int32_t nFlags);              // +0x08
    VSLOT(3)
    virtual void WriteItem(cSerializeMgr* pMgr);       // +0x10
    VSLOT(5) VSLOT(6)
    virtual void ReadItem(cSerializeMgr* pMgr);        // +0x1c
    uint8_t mnPad04[0x7c];                             // +0x004
};
class cSerializeMgr {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6)
    virtual void End();                 // +0x1c
    virtual IAVIStream* GetIO();        // +0x20
};
class cSerializeItemList {
public:
    cSerializeItem* mpBegin;            // +0x00
    cSerializeItem* mpEnd;              // +0x04
};
class cRBNode {
public:
    uint8_t mnPad00[0x18];              // +0x00
    cSerializeItem* mpItem;             // +0x18
};
__forceinline cRBNode* RBTreeIncrement(cRBNode* pNode) { return (cRBNode*)::RBTreeIncrement((::RBNode*)pNode); }  // 0x00921580
class cRBTreeAnchor {
public:
    uint32_t mnColor;                   // +0x00
    cRBNode* mpParent;                  // +0x04
    cRBNode* mpLeft;                    // +0x08
    cRBNode* mpRight;                   // +0x0c
};
class cRBTree {
public:
    uint32_t mnPad00;                   // +0x00
    cRBTreeAnchor mAnchor;              // +0x04
};
class cKeyedValue {
public:
    uint8_t mnPad00[0x14];              // +0x00
    uint32_t mField14;                  // +0x14
    uint32_t mField18;                  // +0x18
    uint32_t mField1c;                  // +0x1c
    uint32_t GetValue(uint32_t nKey);   // 0x00aff250
};
class cObstacle {
public:
    uint8_t mnPad00[0x44];              // +0x00
    float mField44;                     // +0x44
};
class cObstacleMgr {
public:
    uint64_t MakeKey(uint32_t nA, uint32_t nB, uint32_t nC); // 0x00b72410
    cObstacle* FindById(uint64_t nKey);                      // 0x00b74e90
};
class cVarListSerializer_s00af_ef10 {
public:
    uint8_t mnData[0xa14];              // +0x000
    cVarListSerializer_s00af_ef10(void* pOwner, void* pVarList, uint32_t nKey); // 0x00692f90
    __forceinline bool Serialize(cOutStream* pStream) { return ((SP::cVarListSerializer*)this)->Serialize(*(SP::cIObjectDatabaseOStream*)pStream); }  // 0x00692900
};
class cGameData_s00af_ef10 {
public:
    bool Write(cOutStream* pStream);    // 0x00b18590
};
namespace Simulator {
class cDecalSubObject {
public:
    void* mpVtbl;                       // +0x00
    uint8_t mnPad04[0x1c];              // +0x04
    void* Cast(uint32_t nType);         // 0x00ac0320
    void Init();                        // 0x00ac0520
};
}
namespace Simulator {
class cCastSubObject {
public:
    void* mpVtbl;                       // +0x00
    void* Cast(uint32_t nType);         // 0x00ac0320
};
}
namespace Simulator {
extern void* gVtblFruit[];              // 0x0145c5c8
}
namespace Simulator {
extern void* gVtblFruit04[];            // 0x0145c5b4
}
namespace Simulator {
extern void* gVtblFruit34[];            // 0x0145c4f0
}
namespace Simulator {
extern void* gVtblFruit130[];           // 0x0145c4d0
}
namespace Simulator {
class cFruit {
public:
    void* mpVtbl00;                     // +0x000
    void* mpVtbl04;                     // +0x004
    uint8_t mnPad08[0x2c];              // +0x008
    cCastSubObject mSub34;              // +0x034
    uint8_t mnPad38[0x14];              // +0x038
    uint32_t mField4c;                  // +0x04c
    uint32_t mField50;                  // +0x050
    uint32_t mField54;                  // +0x054
    uint8_t mnPad58[0xd8];              // +0x058
    cDecalSubObject mDecal;             // +0x130
    uint32_t mField150;                 // +0x150
    uint32_t mField154;                 // +0x154
    uint32_t mnKey158;                  // +0x158
    uint32_t mField15c;                 // +0x15c
    uint32_t mField160;                 // +0x160
    uint32_t mField164;                 // +0x164
    uint32_t mField168;                 // +0x168
    uint8_t mnPad16c[0x1ba18c - 0x16c]; // +0x16c
    int32_t mnTimer;                    // +0x1ba18c

    void Initialize();                                  // 0x00aff280
    void Release();                                     // 0x00c3f850
    bool BaseWrite(cOutStream* pStream);                // 0x00c3fb00
    void* Cast(uint32_t nType);                         // 0x00aff330
    void Reset();                                       // 0x00aff370
    bool Write(cOutStream* pStream);                    // 0x00aff400
    void* CastOther(uint32_t nType);                    // 0x00aff520
    float GetObstacleValue();                           // 0x00aff550
    void AddTime(int32_t nUnused, int32_t nDelta);      // 0x00aff700
    void Finish();                                      // 0x00c3fa70
    void ResetState();                                  // 0x00c3f880
    void* CastBase(uint32_t nType);                     // 0x00c3f850
    __forceinline void* CastVariant(uint32_t nType) { return ((cGameData_s00b1_8460*)this)->AsInterface(nType); }  // 0x00b18460
    __forceinline cObstacleMgr* GetObstacleMgr() { return (cObstacleMgr*)::SP::ObstacleManager(); }                     // 0x00b3d3c0
};
}
using Simulator::cFruit;
class cFruitGameData : public cGameData_s00af_ef10 {
public:
    bool WriteData(cOutStream* pStream);   // 0x00aff5e0
};
namespace SP {
class cSpatialObjectData {
public:
    uint8_t mnPad00[0x75];              // +0x000
    uint8_t mbActive;                   // +0x075
    bool IsActive();                    // 0x00c888c0
};
}
namespace SP {
class cSpatialObjectView {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    VSLOT(8) VSLOT(9) VSLOT(10)
    virtual void* GetObject();          // +0x2c
    uint8_t mnPad04[0x08];              // +0x04
    cSpatialObjectData* mpData;         // +0x0c
    void HandleSimulationUpdate(uint32_t nA, uint32_t nB); // 0x00e92ca0
    void Update(uint32_t nA, uint32_t nB);                 // 0x00afffa0
};
}
class cSubState {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    VSLOT(8) VSLOT(9) VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14)
    VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19) VSLOT(20) VSLOT(21)
    VSLOT(22) VSLOT(23) VSLOT(24) VSLOT(25) VSLOT(26) VSLOT(27) VSLOT(28)
    VSLOT(29) VSLOT(30) VSLOT(31) VSLOT(32) VSLOT(33) VSLOT(34) VSLOT(35)
    VSLOT(36)
    virtual void SetData(void* pData);  // +0x94
};
class cStateObject {
public:
    uint8_t mnPad00[0x34];              // +0x000
    cSubState mSub;                     // +0x034
    uint8_t mnPad38[0xa3 - 0x38];       // +0x038
    uint8_t mbFlagA3;                   // +0x0a3
    uint8_t mbFlagA4;                   // +0x0a4
    uint8_t mbFlagA5;                   // +0x0a5
    uint8_t mnPadA6[0x108 - 0xa6];      // +0x0a6
    cRefObject* mpObject108;            // +0x108
    uint8_t mnPad10c[0x168 - 0x10c];    // +0x10c
    uint32_t mField168;                 // +0x168
    uint32_t mnState;                   // +0x16c
    void SetState(int32_t nState, bool bForce); // 0x00b00080
};
class cSubObject {
public:
    VSLOT(0)
    virtual void Release();             // +0x04
    VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13)
    virtual void Close();               // +0x38
};
class cSplitSerializer {
public:
    uint32_t mField00;                  // +0x00
    uint32_t mnPad04;                   // +0x04
    uint32_t mField08;                  // +0x08
    uint32_t mField0c;                  // +0x0c
    cSubObject* mpReader;               // +0x10
    cSubObject* mpWriter;               // +0x14
    uint32_t mField18;                  // +0x18
    void Reset();                       // 0x00b00150
};
class cSPEditorAnimatedCreatureData_s00af_ef10 {
public:
    uint8_t mnPad00[0x04];              // +0x00
    void SetLastAnimationPlayed(uint32_t nAnimation); // 0x007cd950
    void ResetAnimation();                            // 0x007cd960
};
class cFruitEditorData : public EA::Messaging::IHandler {
public:
    uint8_t mnPad00[0x1c];              // +0x00004
    EA::Messaging::Server* mpServer;    // +0x00020
    EA::Messaging::IHandler* mpHandler; // +0x00024
    uint32_t* mpIdArray;                // +0x00028
    uint32_t mnIdCount;                 // +0x0002c
    int32_t mnPriority;                 // +0x00030
    uint8_t mnPad34[0x1b8f30 - 0x34];   // +0x00034
    cSPEditorAnimatedCreatureData_s00af_ef10* mpCreatureData; // +0x1b8f30
    uint8_t mnPad1b8f34[0x1ba18c - 0x1b8f34]; // +0x1b8f34
    uint32_t mnFlags;                   // +0x1ba18c
    void OnCreated();                   // 0x00b001b0
};
class cGameNounManager_s00af_ef10 {
public:
    __forceinline cFruit* CreateNoun(uint32_t nType) { return (cFruit*)((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)nType); } // 0x00b20c60
};
cFruit* CreateFruit();                  // 0x00b00220
static cVector2 const gDefaultVector2(0.0f); // 0x0167bab8
static uint8_t gDefaultByte = 0;             // 0x0167bae8
// ---- items of slice s00afef10 end

// ---- items of slice s00b00520 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
class IEntryRef {
public:
    virtual void v00();
    virtual void Release();      // 0x04
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void Reset();        // 0x38
};
struct cSpatialEntry {
    int mpVtbl;                  // 0x00
    int mPad04;                  // 0x04
    int mField08;                // 0x08
    int mField0c;                // 0x0c
    IEntryRef* mpRef0;           // 0x10
    IEntryRef* mpRef1;           // 0x14
    int mField18;                // 0x18
    int mPad1c;                  // 0x1c
};
// orders points, nodes and placed objects by squared distance from a reference point
struct cSortPoint : public rw::math::fpu::Vector3Template<float, 0> {
    cSortPoint() {}
    cSortPoint(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    cSortPoint(const rw::math::fpu::Vector3Template<float, 0>& other) { x = other.x; y = other.y; z = other.z; }
    cSortPoint(const cSortPoint& other) { x = other.x; y = other.y; z = other.z; }
};
struct cPositionedObject {
    uint8_t mPad00[0x5c];        // 0x00
    float mX;                    // 0x5c
    float mY;                    // 0x60
    float mZ;                    // 0x64
    const cSortPoint& GetPosition() const { return *(const cSortPoint*)&mX; }
};
struct cNode {
    uint8_t mPad00[0x10];        // 0x00
    float mX;                    // 0x10
    float mY;                    // 0x14
    float mZ;                    // 0x18
    const cSortPoint& GetPosition() const { return *(const cSortPoint*)&mX; }
};
static inline rw::math::fpu::Vector3Value SortSubtract(
    const rw::math::fpu::Vector3Template<float, 0>& a,
    const rw::math::fpu::Vector3Template<float, 0>& b)
{
    rw::math::fpu::Vector3Value r(a.x - b.x, a.y - b.y, a.z - b.z);
    return r;
}
static inline float SortLengthSquared(const rw::math::fpu::Vector3Template<float, 0>& v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}
static inline float SortPointLengthSquared(const cSortPoint& v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}
struct cNearestPointFirst {
    cSortPoint mReference;
    cNearestPointFirst(float x, float y, float z) : mReference(x, y, z) {}
    bool operator()(const cSortPoint* pFirst, const cSortPoint* pSecond) const
    {
        cSortPoint toFirst = SortSubtract(mReference, *pFirst);
        cSortPoint toSecond = SortSubtract(mReference, *pSecond);
        return SortLengthSquared(toFirst) < SortLengthSquared(toSecond);
    }
};
struct cNearestNodeFirst {
    cSortPoint mReference;
    cNearestNodeFirst(float x, float y, float z) : mReference(x, y, z) {}
    bool operator()(const cNode* pFirst, const cNode* pSecond) const
    {
        return SortPointLengthSquared(SortSubtract(mReference, pFirst->GetPosition()))
             < SortPointLengthSquared(SortSubtract(mReference, pSecond->GetPosition()));
    }
};
// orders placed objects, nearest to a point held by the caller first
struct cNearestObjectFirst {
    const cSortPoint* mpReference;
    bool operator()(const cPositionedObject* pFirst, const cPositionedObject* pSecond) const
    {
        const cSortPoint& firstPos = pFirst->GetPosition();
        const cSortPoint& secondPos = pSecond->GetPosition();
        return SortPointLengthSquared(SortSubtract(*mpReference, firstPos))
             < SortPointLengthSquared(SortSubtract(*mpReference, secondPos));
    }
};
struct cTreeClumpData {
    uint8_t mPad00[0x08];        // 0x00
    uint8_t mBody[0x19a0];       // 0x08
};
class cTreeClump {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08(int bFlag);
    uint8_t mPad04[0x2c];
};
struct cTreeClumpVector {
    cTreeClump** mpBegin;        // 0x00
    cTreeClump** mpEnd;          // 0x04
    int* mpCapacity;             // 0x08
};
void DestroyTreeClumpData(cTreeClumpData* pClump, const void* pType, const wchar_t* pName);
struct TreeClumpArchive { __forceinline bool AddChild(void* data, const void* type, const wchar_t* name) { return ((ProfileParent*)this)->AddChild((unsigned int)data, type, name); } };
extern const char gTreeClumpType; // 0x01567428
extern const wchar_t gTreeClumpName[]; // 0x0145c4b0
void operator_delete__(void* pMemory);
typedef unsigned int       u32;
struct CRBTreeFind {
    void find(u32* out, const u32* key);  // 0x00e5c780
};
#define RBF(p) ((CRBTreeFind*)(p))
// ---- items of slice s00b00520 end

// ---- items of slice s00b01690 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char      u8;
typedef unsigned short     u16;
typedef signed int         i32;
typedef float              f32;
struct CMatrix3Ops {
    __forceinline void Assign(const void* src) { ((RwMatrix33*)this)->Assign(*(const RwMatrix33*)src); }  // 0x0041cb40
};
#define M3(p) ((CMatrix3Ops*)(p))
void  FUN_00c3f9b0(void);                                                // 0x00c3f9b0
void  FUN_00c3f9a0(u32);                                                 // 0x00c3f9a0
void  __stdcall FUN_00c3fad0(void*);                                    // 0x00c3fad0
void  __stdcall FUN_00c3ff10(void*);                                    // 0x00c3ff10
void  FUN_00ac0520(void);                                                // 0x00ac0520
void  FUN_00b184c0(void);                                                // 0x00b184c0
void* SP_cSpatialObjectView_ctor(void* p);                               // 0x00e92af0
void* SP_cInteractionTarget_ctor(void* p);                               // 0x00ac03d0
void* SP_NounManager(void*);                                             // 0x00b3d300
struct GameModeMgr {
    void* Fn1(int nKey, bool bFlag);  // 0x00b1daf0: this in ecx, ret 8
};
namespace SP { cGameModeManager* GameModeManager(); }                                         // 0x00b3d320
namespace SP { class cTerrainSphere; cTerrainSphere* ActiveTerrainSphere(); }
__forceinline void* SP_GetActiveTerrainSphere() { return SP::ActiveTerrainSphere(); }  // 0x00f48aa0
u32   SP_cHierGrid_CreateEntry(void* self, const void* v, float f);      // 0x00703d50
void  SP_HierGridStub_Remove(void* self, u32 i);                         // 0x00702da0
struct TreeApplyTarget {
    void SetKey(u32 id, float key);  // 0x00a887b0
};
void  FUN_00a057f0(void* a, const void* b);                              // 0x00a057f0
void  GridRebuildProxy(void* self);                                      // 0x00b02120
float gRangeMin = 10.0f;                 // 0x01567398
float gRangeMax = 20.0f;                 // 0x0156739c
float gElementTimerBase = 70.0f;         // 0x015673a0
struct EffectKey { u32 instanceId, groupId; };
EffectKey gPlanetBeamEffectKey = { 0x86326e2c, 0 };   // 0x015673a8
u32 gBeamItemReserve = 25;               // 0x015673b0
u32 gMinPlanetItemCount = 20;            // 0x015673b4
EffectKey gPlanetEffectKeys[2] = { { 0xb490e2ec, 0 }, { 0xb490e2ec, 0 } };   // 0x015673c0
static inline void** vtbl(const void* p) { return *(void***)p; }
static inline u8*    at(void* p, int o)  { return (u8*)p + o; }
static inline void  vcall0(void* obj, int off) { (*(void(__thiscall**)(void*))((char*)vtbl(obj) + off))(obj); }
struct Simulator_cTreeData {
    void* vtbl;                      // +0x00
    void* vtbl8;                     // +0x04
    u32   f08;                       // +0x08
    u16   f0c;                       // +0x0c
    u16   f0e;                       // +0x0e
    f32   f10;                       // +0x10
    f32   f14;                       // +0x14
    f32   f18;                       // +0x18
    f32   f1c;                       // +0x1c
    u32   m20[10];                   // +0x20..0x48 (matrix33 + pad)
    u32   f48;                       // +0x48
    u32   f4c;                       // +0x4c
    u32   f50;                       // +0x50
    u32   f54;                       // +0x54
    u32   f58;                       // +0x58
    u32   f5c;                       // +0x5c
    u32   f60;                       // +0x60
    u32   f64;                       // +0x64
    u32   f68;                       // +0x68
    f32   f6c;                       // +0x6c
    f32   f70;                       // +0x70
    f32   f74;                       // +0x74
    u32   f78;                       // +0x78
    u8    f7c;                       // +0x7c
    Simulator_cTreeData();
};
struct cFruitViewFactory {
    void* Create(void* owner);
};
struct Simulator_cFruit {
    void* vtbl;      // +0x00
    void* vtbl4;     // +0x04
    u32   m08[0xb];  // +0x08
    void* vtbl34;    // +0x34
    u32   m38[0x10]; // +0x38
    u32   f84;       // +0x84
    u32   f88;       // +0x88
    u8    f8c[0x19]; // +0x8c
    u8    fa5;       // +0xa5
    u32   m108;      // +0x108
    u8    pad10c[0x44];
    u32   f148;      // +0x148
    u32   f150;      // +0x150
    u32   f154;      // +0x154
    u32   f158;      // +0x158
    u32   f15c;      // +0x15c
    u32   f160;      // +0x160
    u32   f164;      // +0x164
    u32   f168;      // +0x168
    u32   f16c;      // +0x16c
    u8    m130[0x18];
    Simulator_cFruit();
};
struct cFruitOps1 {
    u8    mnPad00[0xa5];  // +0x00
    u8    mbFlagA5;     // +0xa5
    u8    mnPadA6[0xa2];  // +0xa6
    u32   mFlags148;    // +0x148
    u8    mnPad14c[0x20]; // +0x14c
    u32   mState;       // +0x16c
    void Enable(void* arg);
};
struct cFruitOps2 {
    u8    mnPad00[0x148]; // +0x00
    u32   mFlags148;    // +0x148
    u8    mnPad14c[0x1c]; // +0x14c
    u32   mState168;    // +0x168
    u32   mState;       // +0x16c
    void Disable(void* arg);
};
struct Simulator_cFruitGroup {
    void* vtbl;       // +0x00
    void* vtbl4;      // +0x04
    u32   m08[0xb];   // +0x08
    void* vtbl34;     // +0x34
    u32   m38[5];     // +0x38
    u32   f4c;        // +0x4c
    u32   f50;        // +0x50
    u32   f54;        // +0x54
    u8    pad58[0x48];
    void* fa0;        // +0xa0
    u32*  fa4;        // +0xa4
    u8    padA8[0xf4];
    u32*  f19c;       // +0x19c
    u8    pad1a0[0x24];
    void* f1c4;       // +0x1c4
    u8    pad1c8[8];
    void* f1d0;       // +0x1d0
    ~Simulator_cFruitGroup();
};
struct cFruitGroupOps_s00b0_1690 {
    void SetEffect(u32 mode, u8 force);
};
struct RefCountedA {
    virtual void AddRef();      // +0x00
    virtual void Release();     // +0x04
};
struct RefCountedB {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void AddRef();      // +0x34
    virtual void Release();     // +0x38
};
struct RefRecordOps {
    u32 mField00;               // +0x00
    u32 mPad04;                 // +0x04
    u32 mField08;               // +0x08
    u32 mField0c;               // +0x0c
    RefCountedA* mpRefA;        // +0x10
    RefCountedB* mpRefB;        // +0x14
    u32 mField18;               // +0x18
    __declspec(noinline) void* Assign(const void* src);
};
struct RefRecordOps2 {
    void* Assign2(const void* src);
};
struct NounCreator {
    void* GetOrCreate();
};
struct GridOwner {
    __declspec(noinline) void Rebuild();
};
struct GridEntryOps {
    void SetEntry(int add, void* obj);   // 0x00b02350
};
struct PairTreeOps {
    void* Find(void* out, const u32* key);
};
struct TreeApplyOps {
    void Apply(void* key, u32 id, u32 arg);
};
struct RefRecordCtorStruct {
    __forceinline void* Construct2(void* src) { return ((RefRecordOps*)this)->Assign(src); }  // 0x00b01cb0
};
struct WrapperOps {
    __declspec(noinline) void* Wrap(u32* src, void* inner);
};
// ---- items of slice s00b01690 end

// ---- items of slice s00b02830 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void*, int, unsigned);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
extern char gVtblFruitView[];         // 0x0145c6d0
extern char gVtblFruitGroup[];        // 0x0145c71c
extern char gVtblRegNodeSdtor[];                 // 0x0145c6c0
extern float const kOne;          // 0x01485720
#pragma intrinsic(memset, memcpy)
typedef unsigned char  uint8;
typedef unsigned short uint16;
typedef unsigned int   uint32;
typedef unsigned __int64 uint64;
void __cdecl FUN_00b015c0(void* first, void* last, int holeIndex, void* top,
                          float px, float py, float pz);
void __cdecl FUN_00b01690(void* first, void* last, int holeIndex, void* top,
                          float px, float py, float pz);
__declspec(noalias) void* __cdecl translateTransform(void* dst, void* src, void* outDst);  // 0x006271a0
struct Op_s00b0_2830 {
    __forceinline void* M18660() { return (((SP::cGameData_s00b1_81d0*)this)->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0(), this); }                    // 0x00b18660 SP::cGameData::cGameData
    __forceinline void  M8550(int v) { ((SP::cGameData_s00b1_81d0*)this)->SetOwner((IRef*)v); }               // 0x00b18550 cGameData SetGameDataOwner2
    __forceinline void* M2a690(uint32 a, uint32 b, uint32 c) { return ((SgEntryList*)this)->FUN_00b2a690(a, b, c); }  // 0x00b2a690
    void* M90410(void* pId);           // 0x00b90410
    void* M2830();                     // 0x00ad2830
    void* M01090();                    // 0x00401090 GetSetting9 (ignores args)
    void* Md9010(void* a);            // 0x004d9010
    __forceinline void* Mc3e790() { return ((Op_s00c3_e790*)this)->Mc3e790(); }                   // 0x00c3e790
    void  M5c780(void* out, void* key); // 0x00e5c780 eastl::rbtree find (out, key)
    __forceinline void Me92660() { ((Simulator::cSpatialObjectView*)this)->~cSpatialObjectView(); }  // 0x00e92660
};
namespace SP { void* __cdecl PlantSpeciesManager(void); }
namespace SP { void* __cdecl FruitManager(void); }
__forceinline void* __cdecl FUN_00b3d3b0() { return ::SP::GamePlantManager(); }   // returns the global singleton at 0x0167eb10
struct RbtLookup { void* Find(void* out, void* key); };
struct RangePair_b034f0 { uint32 first; uint32 second; };
struct RbtRange_b034f0 { RangePair_b034f0* equal_range(RangePair_b034f0* out, const uint32* key); }; // 0x00b02430
struct Op {
    __forceinline void* M18660() { return (((SP::cGameData_s00b1_81d0*)this)->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0(), this); }                    // 0x00b18660 SP::cGameData::cGameData
    void  M3f9b0();                    // 0x00c3f9b0
    __forceinline void M3f9a0(u32 a) { ((Op_s00c3_f9a0*)this)->M3f9a0(a); }                 // 0x00c3f9a0
    void  M0520();                     // 0x00ac0520
    __forceinline void  M184c0() { ((SP::cGameData_s00b1_81d0*)this)->DtorBody(); }                    // 0x00b184c0
    __forceinline void* Mecdba0() { return ((AvatarNameObj_s00ec_dba0*)this)->GetName(); }  // 0x00ecdba0
    __forceinline int   Mb8dab0() { return ((SimCivObject_c7_s00b8_dab0*)this)->GetRecordType(); }                   // 0x00b8dab0
    __forceinline void* Mba9370(void* arg) { return (void*)((cStarManager_s00ba_8830*)this)->GetEmpireByID((unsigned int)arg); }          // 0x00ba9370
    __forceinline void* Mc30eb0() { return (void*)cEmpireDebugArchetype((cEmpire*)this); }                   // 0x00c30eb0
    void* Mc92af0();                   // 0x00e92af0 cSpatialObjectView ctor
    __forceinline void  M8550(int v) { ((SP::cGameData_s00b1_81d0*)this)->SetOwner((IRef*)v); }               // 0x00b18550 cGameData SetGameDataOwner2
    __forceinline void* M2a690(uint32 a, uint32 b, uint32 c) { return ((SgEntryList*)this)->FUN_00b2a690(a, b, c); }  // 0x00b2a690
    void* M90410(void* pId);           // 0x00b90410
    void* M2830();                     // 0x00ad2830
    void* M01090();                    // 0x00401090 GetSetting9 (ignores args)
    void* Md9010(void* a);            // 0x004d9010
    __forceinline void* Mc3e790() { return ((Op_s00c3_e790*)this)->Mc3e790(); }                   // 0x00c3e790
    void  M5c780(void* out, void* key); // 0x00e5c780 eastl::rbtree find (out, key)
    __forceinline void Me92660() { ((Simulator::cSpatialObjectView*)this)->~cSpatialObjectView(); }  // 0x00e92660
};
uint32 g_regNodeGuard;   // 0x0167bbdc
typedef void (__cdecl* VtFn)(void*, uint8);

inline void VtCall(void* obj, int slot, uint8 arg)
{
    uint8* a = *(uint8**)obj;            // obj->vtbl
    uint8* b = *(uint8**)a;              // vtbl->[0]
    VtFn fn = *(VtFn*)(b + slot);
    fn(obj, arg);
}
struct HeapNodeSmall {
    uint32 pad00[0x10 / 4];
    float  x;           // +0x10
    float  y;           // +0x14
    float  z;           // +0x18
};
struct HeapNodePlain {
    float  x;           // +0x00
    float  y;           // +0x04
    float  z;           // +0x08
};
struct TmpXform {
    uint16 a;             // +0x00
    uint16 b;             // +0x02
    float  x;             // +0x04
    float  y;             // +0x08
    float  z;             // +0x0c
    uint32 pad10;         // +0x10
    float  w;             // +0x14
    float  m00, m01, m02; // +0x18 transform matrix (9 floats, 0x24 bytes)
    float  m10, m11, m12;
    float  m20, m21, m22;
};
struct cFruitGroupSlots {
    uint32 pad00[0xc / 4];
    uint16 mW0;         // +0x0c
    uint16 mW1;         // +0x0e
    float  f10;         // +0x10
    float  f14;         // +0x14
    float  f18;         // +0x18
    float  f1c;         // +0x1c
    uint8  mTransform[0x38];  // +0x20
    uint32 pad58;
    uint32 p5c;
    void GetFruitPos(float* out, int idx);
};
struct cModelWorld {
    uint32 pad00[0x6b8 / 4];   // +0x0000
    void*  mpPieces;           // +0x6b8  array, stride 0x38
};
struct ScopedDtorEffect {
    void*  vtbl;          // +0x00
    uint32 flags;         // +0x04 (bit 31 = "detach without release")
    uint32 pad08[0x38 / 4];  // +0x08 .. +0x3f
    int    refcount;      // +0x40
};
struct cFruitView {
    void*  vtbl;         // +0x00
    uint32 pad[0x30 / 4];
    ScopedDtorEffect* mpEffect;  // +0x34
    cFruitView* ScopedDtor(uint8 del);
};
struct cFruitGroup {
    void*  vtbl00;           // +0x00  gVtblFruitGroup2
    void*  vtbl04;           // +0x04  gVtblFruitGroup3
    uint32 pad08[0x2c / 4];  // +0x08 .. +0x33
    void*  targetVtbl;       // +0x34  embedded cInteractionTarget vtable
    uint32 pad38[0x10 / 4];  // +0x38 .. +0x47
    union {
        struct {
            uint32 m48;      // +0x48
            int    m4c;      // +0x4c  -1 sentinel
        };
        uint64 mUsedSlots;   // +0x48  one bit per fruit slot
    };
    uint32 m50;              // +0x50  species key (init 0x3a8be428)
    int    m54;              // +0x54
    uint32 m58;              // +0x58  (low half m58, high half m5a)
    float  f5c;              // +0x5c  position x
    float  f60;              // +0x60  position y
    float  f64;              // +0x64  position z
    float  f68;              // +0x68  scale
    float  mRot[9];          // +0x6c  orientation matrix
    enum { kHasModel = 1 };
    union {
        uint32 m90;          // +0x90  state flags
        uint8  mHasModel : 1;
    };
    uint32 m94;              // +0x94
    uint32 m98;              // +0x98
    uint32 m9c;              // +0x9c
    uint32 ma0;              // +0xa0
    void*  ma4;              // +0xa4  element cursor array base
    void*  ma8;              // +0xa8
    void*  mac;              // +0xac
    uint32 padb0[8 / 4];     // +0xb0 .. +0xb7
    uint32 mb8;              // +0xb8
    void*  mbc;              // +0xbc
    uint32 padc0[0xdc / 4];  // +0xc0 .. +0x19b
    void*  m19c;             // +0x19c  per-slot key array
    void*  m1a0;             // +0x1a0
    void*  m1a4;             // +0x1a4
    uint32 pad1a8[8 / 4];    // +0x1a8 .. +0x1af
    uint32 m1b0;             // +0x1b0
    void*  m1b4;             // +0x1b4
    uint32 pad1b8[0xc / 4];  // +0x1b8 .. +0x1c3
    uint32 m1c4;             // +0x1c4
    void*  m1c8;             // +0x1c8  tree pointer
    int    m1cc;             // +0x1cc  mode (1/2)
    void*  m1d0;             // +0x1d0  attached object handle
    void FillSlots(cFruitGroup* group);   // 0x00b033b0 (thiscall: ecx=this)
    bool IsSlotUsed(uint32 slot) const
    {
        const uint64 used = mUsedSlots & ((uint64)1 << slot);
        return (uint32)used != 0 || (uint32)(used >> 32) != 0;
    }
    void UseSlot(uint32 slot) { mUsedSlots |= (uint64)1 << slot; }
};
struct cSPTransform_s00b0_2830 {
    uint16 flags;         // +0x00
    uint16 modCount;      // +0x02
    float  tx, ty, tz;    // +0x04
    float  scale;         // +0x10
    float  rot[9];        // +0x14
};
struct cModelHolder {
    uint32 pad00[0x10 / 4];
    void*  mpChild;       // +0x10
};
struct cSpeciesProfile {
    uint32 pad00[0x6b8 / 4];       // +0x0000
    cSPTransform_s00b0_2830* mpTransforms;    // +0x6b8  array, stride 0x38
};
struct cPieceElem {
    uint32 pad00[0x10 / 4];    // +0x00
    float  x, y, z;            // +0x10
    float  quat[4];            // +0x1c
    uint8  rest[0x2bc - 0x2c]; // +0x2c ... element stride is 0x2bc
};
struct cCreatureModel {
    uint32 pad00[0x70 / 4];    // +0x00
    float  scale;              // +0x70
    uint32 pad74[0x270 / 4];   // +0x74 .. +0x2e3
    cPieceElem* mpElemBegin;   // +0x2e4
    cPieceElem* mpElemEnd;     // +0x2e8
};
struct cCreature {
    uint32 pad00[0x17c / 4];   // +0x00
    cCreatureModel* mpModel;   // +0x17c
};
struct cTreeSlot {
    cSPTransform_s00b0_2830 xform;        // +0x00
    uint32 extra[5];           // +0x38
};
struct cFruitTreeNode {
    uint32 pad00[0x18 / 4];    // +0x00
    uint32 key;                // +0x18
    uint32 pad1c[0x10 / 4];    // +0x1c .. +0x2b
    TreeApplyTarget* mpTarget; // +0x2c
    cTreeSlot* mpSlots;        // +0x30
};
struct cFruitModelMap {
    uint32 mCompare;
    uint32 mEndNode;           // the end node starts here
    __declspec(noalias) void find(void** out, const uint32& key);   // 0x00e5c780
};
struct cFruitTreeRoot {
    uint32 pad00[0x8080 / 4];  // +0x0000
    union {
        struct {
            uint32 mHeader;    // +0x8080  find entry (this)
            uint32 mEndNode;   // +0x8084  end sentinel
        };
        cFruitModelMap mModels;   // +0x8080
    };
    __forceinline void SetFruitVisibility(uint32 key, uint32 index, float visibility)
    {
        if (key != 0 && index != 0xffffffff) {
            void* found;
            mModels.find(&found, key);
            cFruitTreeNode* model = (cFruitTreeNode*)found;
            if ((void*)model != (void*)&mModels.mEndNode && model->mpSlots != 0 && model->key > index)
                model->mpTarget->SetKey(index, visibility);
        }
    }
};
struct cFruitGroupOps {
    uint32 pad00[0x34 / 4];
    RbtLookup mLookup;          // +0x34
    uint32 FindNth(uint32 a, uint32 b, uint32 c);
};
void __cdecl FUN_013c1e60();
struct RegNode {
    void* vtbl;              // +0x00
    char  Ma30c0();          // 0x00ab30c0
};
RegNode g_regNode;    // 0x0167bbc8
struct RegNodeThunk {
    __forceinline void M001b0() { ((cFruitEditorData*)this)->OnCreated(); }  // 0x00b001b0 (thiscall)
    void  M3550();           // 0x00b03550 (thiscall; ecx = &subobject at +4)
};
struct cSaveNode {
    uint32 pad00[4];     // +0x00
    uint64_t key;        // +0x10
    void*  mpObj;        // +0x18
};
struct cSaveTreeHdr {
    uint32 pad00;        // +0x00
    void*  mpEnd;        // +0x04  (sentinel node address = hdr + 4)
    void*  mpFirst;      // +0x08
    uint32 pad0c[2];     // +0x0c
    uint32 firstKey;     // +0x14
};
struct cTreeData {
    void*  vtbl0;              // +0x00
    void*  vtbl1;              // +0x04
    uint32 m08;                // +0x08
    uint16 m0c;                // +0x0c
    uint16 m0e;                // +0x0e
    float  tx;                 // +0x10
    float  ty;                 // +0x14
    float  tz;                 // +0x18
    float  scale;              // +0x1c
    float  rot[9];             // +0x20 (matrix; 0x24 bytes)
    uint32 m44_unused;         // +0x44 (not copied by the ctor / operator=)
    uint32 m48;                // +0x48
    uint32 m4c;                // +0x4c
    uint32 m50;                // +0x50
    uint32 m54;                // +0x54
    uint32 m58;                // +0x58
    uint32 m5c;                // +0x5c
    uint32 m60;                // +0x60
    uint32 m64;                // +0x64
    void*  mp68;               // +0x68  refcounted
    float  f6c;                // +0x6c
    float  f70;                // +0x70
    float  f74;                // +0x74
    uint32 m78;                // +0x78
    uint8  m7c;                // +0x7c
    cTreeData(void* src);
    cTreeData& operator=(cTreeData const& rhs);
};
extern char gVtblFruitGroup2[];       // 0x0145c748
extern char gVtblFruitGroup3[];       // 0x0145c738
extern char gVtblTreeData[];          // 0x0145c678
extern char gVtblTreeData2[];         // 0x0145c668
extern "C" char g_13ec458;  // 0x013ec458
// ---- items of slice s00b02830 end

// ---- items of slice s00b047b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const char kEastlAllocFile[];                                   // 0x013ebb38
extern "C" char g_13f09b4[];                                               // 0x013f09b4
typedef unsigned int   uint;
struct HeapPos {
    float x, y, z;
    HeapPos(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    HeapPos(const HeapPos& o) : x(o.x), y(o.y), z(o.z) {}
};
void  make_heap_range2(void* a, void* b, HeapPos pos);       // 0x00b03e40
void  heap_adjust(void* a, int n, int i, int j, void* v, float x, float y, float z); // 0x00b02a40
void* sort_partition_a(void* a, void* b, void* c, int d);                  // 0x00b038e0
void __cdecl sort_by_distance(void** first, void** last, const float* pos, int compareArg);  // 0x00b04590
void* RBTreeIncrement(void* n);                                            // 0x00921580
void  RBTreeErase(void* n, void* head);                                    // 0x00921880
void  RBTreeInsert(void* n, void* parent, void* head, int side);           // 0x009216a0
void* rbtree_find(void* root, void* head, void* key, unsigned char flag);  // 0x00b02750
void* FUN_00b3d3b0(void* a);                                               // 0x00b3d3b0
void* FUN_00b2b1e0(void* a);                                               // 0x00b2b1e0
void  release_node_chain(void* p);                                         // 0x00b04350
struct SPUIntVec {
    void reserve(uint n);                                                // 0x004e0880
    void DoInsertValue(uint* at, const uint* v);                         // 0x004558a0
};
struct VElem {
    uint32 mData[0x38 / 4];
};
struct VVec {
    VElem* mpBegin_00;
    VElem* mpEnd_04;
    VElem* mpCap_08;
    void* erase(void* first, void* last);
    void  reserve(uint n);       // 0x00b04c50
};
struct PoolOwner_s00b0_47b0 {
    void  rbcontainer_copy(void* src);       // 0x00b04520 (thiscall, 1 stack arg)
    void* AllocNode(const uint* k);          // 0x00b03820
    void* AllocNodeTiny(const uint* k);      // 0x00b03880
    void  release_node_chain(void* p);       // 0x00b04350
};
struct PoolElem;
struct NodeBase {
    NodeBase* mpLeft_00;      // +0x00
    NodeBase* mpRight_04;     // +0x04
    NodeBase* mpParent_08;    // +0x08
    uint8_t   mColor_0c;      // +0x0c
    uint8_t   pad0d[3];       // +0x0d
};
struct Payload {
    void*    mpTarget_00;            // +0x00
    uint32_t mRest_04[0x50 / 4 - 1]; // +0x04 .. +0x67
    __forceinline void Reset() { ((cSplitSerializer*)this)->Reset(); }  // 0x00b00150
    __forceinline void CopyFrom(const Payload* src) { ((RefRecordOps*)this)->Assign(src); }  // 0x00b01cb0 (thiscall copy-ctor)
};
struct PoolElem {
    PoolElem* mpLink0_00;     // +0x00  child / free-list link
    PoolElem* mpLink1_04;     // +0x04  child / chain link
    PoolElem* mpParent_08;    // +0x08
    uint8_t   mColor_0c;      // +0x0c
    uint8_t   pad0d[3];       // +0x0d
    uint32_t  mKeyA_10;       // +0x10
    uint32_t  mKeyB_14;       // +0x14
    Payload   mPayload_18;    // +0x18
};
struct SlottedObj {
    uint32_t pad00[0x68 / 4]; // +0x00 .. +0x64
    void*    mpSub_68;        // +0x68  polymorphic object (vtable[1] released)
    uint32_t pad6c[4];        // +0x6c .. +0x7b
    uint8_t  mFlag_7c;        // +0x7c
    uint8_t  pad7d[3];        // +0x7d
};
struct RBTree : PoolOwner_s00b0_47b0 {
    void*    mpvptr_00;       // +0x00  vptr
    NodeBase mAnchor_04;      // +0x04  sentinel node
    int      mnSize_14;       // +0x14  element count
    int*     mpFree_18;       // +0x18  free-list head
    uint32_t mPad_1c;         // +0x1c  (unused gap)
    int*     mpPoolBegin_20;  // +0x20  pooled-node range begin
    int*     mpPoolEnd_24;    // +0x24  pooled-node range end
    uint32_t mnStride_28;     // +0x28  node allocation size

    void  eraseRange(int* out, void* first, void* last);   // 0x00b04ed0
    void* copyNode(PoolElem* src, PoolElem* parent);       // 0x00b05000
};
struct LeafVec {
    void** mpBegin_00;        // +0x00
    void** mpEnd_04;          // +0x04
};
struct AllocHdr {
    uint32_t mSize_00;        // +0x00  owned size (0 => not owned)
};
struct Leaf {
    uint32_t mPad_000[0x4c / 4];             // +0x000 .. +0x048
    LeafVec  mVec_04c;                       // +0x04c
    uint32_t mPad_054[(0xa4 - 0x54) / 4];    // +0x054 .. +0x0a0
    LeafVec  mVec_0a4;                       // +0x0a4
    uint32_t mPad_0ac[(0xfc - 0xac) / 4];    // +0x0ac .. +0x0f8
    LeafVec  mVec_0fc;                       // +0x0fc
    uint32_t mPad_104[(0x160 - 0x104) / 4];  // +0x104 .. +0x15c
    LeafVec  mVec_160;                       // +0x160
    uint32_t mPad_168[(0x978 - 0x168) / 4];  // +0x168 .. +0x974
    LeafVec  mVec_978;                       // +0x978
    uint32_t mPad_980[(0x1190 - 0x980) / 4]; // +0x980 .. +0x118c
    LeafVec  mVec_1190;                      // +0x1190
    uint32_t mPad_1198[(0x19a8 - 0x1198) / 4];// +0x1198 .. +0x19a4
};
namespace SP { void* FruitManager(); }
__forceinline void* FUN_00b3d440_arg(void* p) { return ((void*(__cdecl*)(void*))&::SP::FruitManager)(p); }   // 0x00b3d440 (1 stack arg)
void  remove_1st(void* vec);                                               // 0x00acca00
struct SimEnt {
    uint32_t pad00[2];        // +0x00
    void*    mpSub_08;        // +0x08
    uint32_t pad0c[5];        // +0x0c
    uint32_t mId_20;          // +0x20
    uint32_t pad24[3];        // +0x24
    uint32_t mFlags_30;       // +0x30
};
struct SimObj;
struct SelfOps {                       // 0x00c3fe70  (thiscall, ecx = SimObj)
    void Finish();
};
struct Sub130 {                        // 0x00ac0450  (thiscall, ecx = SimObj+0x130)
    void Init();
};
struct SimObj : SelfOps {
    uint32_t pad000[0x4c / 4];                 // +0x000 .. +0x048
    uint32_t mKeyId_4c;                        // +0x04c
    uint32_t mKeyPitch_50;                     // +0x050
    uint32_t mKeyIdx_54;                       // +0x054
    uint32_t pad058[(0x108 - 0x58) / 4];       // +0x058 .. +0x104
    void*    mpSub_108;                        // +0x108
    uint32_t pad10c[(0x130 - 0x10c) / 4];      // +0x10c .. +0x12c
    Sub130   mSub_130;                         // +0x130 (1-byte object -> padded to 4)
    uint32_t pad134[(0x148 - 0x134) / 4];      // +0x134 .. +0x144
    uint32_t mFlags_148;                       // +0x148
    uint32_t pad14c;                           // +0x14c
    uint32_t mA_150;                           // +0x150
    uint32_t mB_154;                           // +0x154
    uint32_t mId_158;                          // +0x158
    uint32_t mSel_15c;                         // +0x15c
    uint32_t mIdx_160;                         // +0x160
    uint32_t mE_164;                           // +0x164
    uint32_t mF_168;                           // +0x168
    uint32_t mG_16c;                           // +0x16c
    uint32_t pad170[(0x1e5f0 - 0x170) / 4];    // +0x170 .. +0x1e5ec
    void*    mpTreeRoot_1e5f0;                 // +0x1e5f0
    void*    mpTreeHead_1e5f4;                 // +0x1e5f4
    uint8_t  padBig[0x1b8e08 - 0x1e5f8];       // +0x1e5f8 .. +0x1b8e07 (opaque)
    uint8_t  mbFlag_1b8e08;                    // +0x1b8e08

    void  fillSlot(SimEnt* ent);               // 0x00b04aa0
    void* findSlot(uint id, int species);      // 0x00b04ba0
    void* slotAt(uint id, int species, uint idx); // 0x00b04c20
    void  reset();                             // 0x00b05800
    void* curEntry();                          // 0x00b058a0
    uint  curEntryBits();                      // 0x00b058f0
};
struct SlotVec {
    void** mpBegin_00;      // +0x00
    void** mpEnd_04;        // +0x04
};
struct SubObj48 {
    uint mPad_00[0x48 / 4];        // +0x00 .. +0x44
    unsigned long long mBits_48;   // +0x48
};
static uint popcount32(uint v)
{
    v = v - ((v >> 1) & 0x55555555);
    v = (v & 0x33333333) + ((v >> 2) & 0x33333333);
    v = (v + (v >> 4)) & 0x0f0f0f0f;
    return (v * 0x01010101) >> 24;
}
// ---- items of slice s00b047b0 end

// ---- items of slice s00b09570 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct TreeData;
struct BigVecOps {
    void Erase(void *pBegin, void *pEnd);                                // 0x00b07140 (ret 8)
    void Reserve(u32 n);                                                 // 0x00b060f0 (ret 4)
    void InsertAt(TreeData *pWhere, const TreeData *pSrc);               // 0x00b07190 (ret 8)
};
extern "C" void *FUN_00b091d0(void *pThis);
extern "C" float FUN_00b00000f();



extern "C" void  SP__cViewer__GetCameraLocationInfo(void *pThis, void *a, void *b, int c, int d);
extern "C" void  eastl__copy_backward(void *pFirst, void *pLast, void *pOut);
typedef unsigned __int64 u64;
typedef void  (__thiscall *F0v_s00b0_9570)(void *);
typedef void *(__thiscall *F0p_s00b0_9570)(void *);
typedef void  (__thiscall *F1p_s00b0_9570)(void *, void *);
static inline void *VS_s00b0_9570(void *o, int off) { return *(void **)((char *)(*(void **)o) + off); }
static inline void *vc_p_s00b0_9570(void *o, int off) { return ((F0p_s00b0_9570)VS_s00b0_9570(o, off))(o); }
struct Fv16 {
    u32 *mpBegin;   // +0x00
    u32 *mpEnd;     // +0x04
    u32 *mpCap;     // +0x08
    u32  mPad0c;    // +0x0c
    u32  mPad10;    // +0x10
    u32  mCount;    // +0x14
    u32  mBuf[16];  // +0x18
    Fv16() { mpBegin = mBuf; mpEnd = mBuf; mpCap = mBuf + 16; mCount = 0; }
    Fv16(const Fv16 &src);             // 0x01011cc0 (out-of-line)
    Fv16 &operator=(const Fv16 &src);  // 0x01011cc0 (out-of-line)
};
struct Fv512 {
    u32 *mpBegin;   // +0x00
    u32 *mpEnd;     // +0x04
    u32 *mpCap;     // +0x08
    u32  mPad0c;    // +0x0c
    u32  mPad10;    // +0x10
    u32  mCount;    // +0x14
    u32  mBuf[512]; // +0x18
    Fv512() { mpBegin = mBuf; mpEnd = mBuf; mpCap = mBuf + 512; mCount = 0; }
    Fv512(const Fv512 &src);             // 0x00b07050 (out-of-line)
    Fv512 &operator=(const Fv512 &src);  // 0x00b07050 (out-of-line)
};
struct Scatter {
    float mX;         // +0x0000
    float mY;         // +0x0004
    float mZ;         // +0x0008
    float mSpread;    // +0x000c
    u32   mPad10;     // +0x0010
    u32   mPad14;     // +0x0014
    u32   mPad18;     // +0x0018
    u32   mPad1c;     // +0x001c
    u32   mPad20;     // +0x0020
    u32   mPad24;     // +0x0024
    u32   mPad28;     // +0x0028
    u32   mPad2c;     // +0x002c
    u32   mPad30;     // +0x0030
    u32   mPad34;     // +0x0034
    u32   mPad38;     // +0x0038
    u32   mPad3c;     // +0x003c
    u32   mFlag40;    // +0x0040
    Fv16  mSmall0;    // +0x0044
    Fv16  mSmall1;    // +0x009c
    Fv16  mSmall2;    // +0x00f4
    float mTimerA;    // +0x014c
    float mTimerB;    // +0x0150
    u32   mPad154;    // +0x0154
    Fv512 mBig0;      // +0x0158
    Fv512 mBig1;      // +0x0970
    Fv512 mBig2;      // +0x1188
    Scatter(const Scatter &src);            // ctor
    Scatter &AssignFrom(const Scatter &src); // assign
    char F09740(u32 pStream);               // 0x00b09740
};
struct ScatterE {
    u32     mKey;    // +0x0000
    u32     mPad04;  // +0x0004
    Scatter mBody;   // +0x0008
};
struct TreeDataOps {
    void CopyConstruct(const void *pSrc);  // 0x00b03680 (cTreeData::cTreeData(void*), ret 4)
};
struct TreeData {
    u32   mPad00;     // +0x00  (vtable in the original; never dereferenced here)
    u32   mPad04[3];  // +0x04
    float mPosX;      // +0x10
    float mPosY;      // +0x14
    float mPosZ;      // +0x18
    u32   mPad1c[11]; // +0x1c
    u32   mFruitLo;   // +0x48
    u32   mFruitHi;   // +0x4c
    u32   mSeedX;     // +0x50
    u32   mSeedY;     // +0x54
    u32   mSeedZ;     // +0x58
    u32   mPad5c[4];  // +0x5c
    float mCanopyR;   // +0x6c
    u32   mPad70[3];  // +0x70
    char  mSkip;      // +0x7c
    u32   mScore;     // +0x1c8
    TreeData();                      // ctor
    void  ReadFromIArchive(void *p); // vtable slot 5
};
struct TreeBits {
    u32 mPad00[0x12]; // +0x00
    u32 mMaskLo;      // +0x48
    u32 mMaskHi;      // +0x4c
    u32 mSeedX;       // +0x50
    u32 mSeedY;       // +0x54
    u32 mSeedZ;       // +0x58
};
struct Mgr {
    u32   mPad00[13];     // +0x0000
    float mSpawnX;        // +0x0034
    float mSpawnY;        // +0x0038
    float mSpawnZ;        // +0x003c
    u32   mPad40;         // +0x0040
    u32   mPad44[2];      // +0x0044
    u32   mSelA;          // +0x004c
    u32   mSelB;          // +0x0050
    u32   mSelC;          // +0x0054
    // The offsets noted from here on are those of retail; a word is missing in front of mSoundX, so that every field up
    // to mpIndexB and from mCount1659c on lies 4 bytes lower here (RemoveAllNouns and SerializeMgr are written for that).
    float mSoundX;        // +0x005c
    float mSoundY;        // +0x0060
    float mSoundZ;        // +0x0064
    u32   mPad68[15];     // +0x0068
    u32  *mpSpots;        // +0x00a4  array of 0x38-byte spots
    u32   mPadA8[61];     // +0x00a8
    u32  *mpIndexA;       // +0x019c
    u32   mPadA0[10];     // +0x01a0
    u32  *mpIndexB;       // +0x01c8
    u32   mPad1c8[(0x16500 - 0x1c8) / 4]; // +0x01c8 .. +0x164ff
    u32  *mpGrid;         // +0x16500  sphere-query grid
    u32   mPad16504[(0x16598 - 0x16504) / 4];
    u32   mCount1659c;    // +0x1659c
    u32   mPad165a0[428573]; // +0x165a0 .. +0x1b8e13
    u32  *mpTreesBegin;   // +0x1b8e14
    u32  *mpTreesEnd;     // +0x1b8e18
    u32   mPad1b8e1c[1243]; // +0x1b8e1c .. +0x1ba187
    u32   mFlagsA;        // +0x1ba188
    u32   mFlagsB;        // +0x1ba18c
    Scatter *Place(u32 index, int *pOut);                          // 0x00b09830
    void  RemoveAllNouns();                                        // 0x00b09b00
    Scatter *PlaceIndexed(Scatter *pTree, u32 index, u32 pExtra);  // 0x00b09b80
    void  UpdateFruit(u32 elapsedMS);                               // 0x00b09bf0
    char  SerializeMgr(u32 pStream);                               // 0x00b0a040
    void  QueryTrees(float *pPos, void **ppVec, u32 mask, float radius,
                     int sort, float *pSortPos, int needFruit);    // 0x00b0a0c0
};
struct TreeVec_s00b0_a310 {
    cTreeData *mpBegin;     // +0x00
    cTreeData *mpEnd;       // +0x04
    cTreeData *mpCap;       // +0x08
    void Erase(cTreeData *pFirst, cTreeData *pLast);            // 0x00b07140 (ret 8)
    void Reserve(u32 n);                                        // 0x00b060f0 (ret 4)
    void InsertAt(cTreeData *pWhere, const Simulator_cTreeData *pSrc);   // 0x00b07190 (ret 8)
};
struct Stream {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void *GetIO();          // slot 6  (0x18)
    virtual void  EndRead();        // slot 7  (0x1c)
    virtual Stream *GetOuter();     // slot 8  (0x20)
    static void __cdecl ReadTreeRefVector(Stream *pStream, TreeVec_s00b0_a310 *pVec);  // 0x00b0a310
};
__forceinline Mgr* FUN_00b3d440_s00b0_9570() { return (Mgr*)::SP::FruitManager(); }
struct RandomLCG {
    __forceinline void SetSeed(u32 nSeed) { ((EA::Random::RandomLinearCongruential*)this)->SetSeed(nSeed); }  // 0x00936090
    __forceinline double RandomDoubleUniform() { return ((EA::Random::RandomLinearCongruential*)this)->RandomDoubleUniform(); }  // 0x009360d0
    __forceinline u32 RandomUint32Uniform(u32 n) { return ((EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(n); }  // 0x00a68fb0
};
extern "C" { char g_167bbe0[4]; }                                             // 0x0167bbe0: the Random in use here
#define RAND_LCG ((EA::Random::RandomLinearCongruential *)g_167bbe0)



extern "C" char g_1567a80[];
typedef void (__thiscall *FAssign16)(Fv16 *, const Fv16 *);
typedef void (__thiscall *FAssign512)(Fv512 *, const Fv512 *);
static inline void CopyFv16Contents(Fv16 *pDst, const Fv16 *pSrc) {
    ((FAssign16)0x01011cc0)(pDst, pSrc);
}
static inline void CopyFv512Contents(Fv512 *pDst, const Fv512 *pSrc) {
    ((FAssign512)0x00b07050)(pDst, pSrc);
}
extern "C" void *__fastcall FUN_00b03320(Mgr *p, int dummy, u32 a, u32 b, u32 c);
static inline void *FUN_00b03320_tc(Mgr *p, u32 a, u32 b, u32 c) {
    return FUN_00b03320(p, 0, a, b, c);
}
static inline u32 FUN_00b058f0_tc(Mgr *p) { return ((SimObj*)p)->curEntryBits(); }
// ---- items of slice s00b09570 end

// ---- items of slice s00b0c190 begin (TODO(rewrite): local stubs, replace by canonical classes)
class cPlanetRecord;
class cPlanetRecordTable;
class cPlanetObjectData;
class cSlotObject;
class cObjectKey;
class cPlanetManager;
class cNoun;
class cNounManager;
class cHierGrid;
class cWorld;
unsigned char* LowerBoundRecords(unsigned char* pBegin, unsigned char* pEnd,
                                 const unsigned int* pKey, unsigned char bSorted);
__forceinline void RemoveHandler(int nHandler, uint nKey0, uint nKey1, uint nKey2, uint nKey3) { ((void(__cdecl*)(int, uint, uint, uint, uint))&::EA::Messaging::RemoveHandler)(nHandler, nKey0, nKey1, nKey2, nKey3); }
extern const cObjectKey sNullKey;                                              // 0x01654c08
class cSlotObject
{
 public:
    virtual int AddRef();                      // +0x00
    virtual int Release();                     // +0x04
    virtual uint SaveToTag(uint nTag);         // +0x08
    virtual int ReleaseRef(bool bForce);       // +0x0c
    virtual void v10();                        // +0x10
    virtual void v14();                        // +0x14
    virtual void v18();                        // +0x18
    virtual void v1c();                        // +0x1c
    virtual void v20();                        // +0x20
    virtual void v24();                        // +0x24
    virtual void v28();                        // +0x28
    virtual void v2c();                        // +0x2c
    virtual void v30();                        // +0x30
    virtual void v34();                        // +0x34
    virtual void v38();                        // +0x38
    virtual void v3c();                        // +0x3c
    virtual void v40();                        // +0x40
    virtual void v44();                        // +0x44
    virtual void v48();                        // +0x48
    virtual void v4c();                        // +0x4c
    virtual void v50();                        // +0x50
    virtual void v54();                        // +0x54
    virtual void v58();                        // +0x58
    virtual void v5c();                        // +0x5c
    virtual void AddRefShared();               // +0x60
};
class cSlotObjectList
{
 public:
    cSlotObject** mBegin;   // +0x00
    cSlotObject** mEnd;     // +0x04
};
struct cRecordSubObject
{
    char mBody[0x58];
};
class cPlanetObjectData
{
 public:
    float mPosition[3];              // +0x00
    float mHeight;                   // +0x0c
    uint mObjectKey;                 // +0x10
    uint mValue14;                   // +0x14
    uint mValue18;                   // +0x18
    uint mValue1c;                   // +0x1c
    char mPad20[0x24];               // +0x20
    cRecordSubObject mSubA;          // +0x44
    cRecordSubObject mSubB;          // +0x9c
    cRecordSubObject mSubC;          // +0xf4
    float mScaledHeight;             // +0x14c
    float mScale;                    // +0x150
    char mBody[0x19a0 - 0x154];      // +0x154
};
struct cPlanetRecord
{
    uint mKey;                       // +0x00
    uint mPad;                       // +0x04
    cPlanetObjectData mData;         // +0x08
};
class cPlanetRecordTable
{
 public:
    cPlanetRecord* Insert(cPlanetRecord* pPos, const uint* pKey);
    cPlanetRecord* InsertRecord(cPlanetRecord* pPos, const uint* pKey);   // 0x00b0c110
    cPlanetObjectData* FindOrCreate(const uint* pKey);
    void ReleaseAll();

    cPlanetRecord* mBegin;           // +0x0000
    cPlanetRecord* mEnd;             // +0x0004
    char mBody[0x19a810];            // +0x0008 (rest of the planet data block)
    bool mbSorted;                   // +0x19a818
};
struct cTrackedTreeNode
{
    char mBody[0x28];                // +0x00
    cSlotObject* mpObject;           // +0x28
    __forceinline cTrackedTreeNode* Next() const { return (cTrackedTreeNode*)::RBTreeIncrement((::RBNode*)this); }  // 0x00921580
};
class cTrackedTree
{
 public:
    cTrackedTree(const cTrackedTree& rSrc);   // 0x00b09510 (copy constructor, ret 4)
    cTrackedTreeNode* First() const;   // 0x00b09510
    cTrackedTreeNode* End() const { return (cTrackedTreeNode*)&mpAnchorBegin; }
    void Reset()
    {
        mpAnchorBegin = &mpAnchorBegin;
        mpAnchorEnd = &mpAnchorBegin;
        mpRoot = 0;
        mbFlag = false;
        mCount = 0;
    }

    char mPad00[4];                  // +0x00
    void* mpAnchorBegin;             // +0x04
    void* mpAnchorEnd;               // +0x08
    cTrackedTreeNode* mpRoot;        // +0x0c
    bool mbFlag;                     // +0x10
    uint mCount;                     // +0x14
    char mPool[0xe068 - 0x18];       // +0x18 (fixed node pool, up to +0xe068)
};
struct cEffect
{
    char mBody[0x10];                // +0x00
    cSlotObject* mpObject;           // +0x10
    char mTail[0x0c];                // +0x14
};
class cEffectList
{
 public:
    cEffect* mBegin;                 // +0x00
    cEffect* mEnd;                   // +0x04
};
class cNoun
{
 public:
    virtual void v00();              // +0x00
    virtual int Release();           // +0x04
};
class cNounList
{
 public:
    cNoun** mBegin;                  // +0x00
    cNoun** mEnd;                    // +0x04
};
class cNounManager
{
 public:
    __forceinline void RemoveNoun(cNoun* pNoun) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)pNoun); }   // 0x00b225d0
};
class cHierGrid
{
 public:
    bool Shutdown();                 // 0x00704060
};
class cWorld
{
 public:
    void Shutdown();                 // 0x007cd990
};
class cSlotContainer
{
 public:
    void* mBegin;                    // +0x00
    void* mEnd;                      // +0x04
};
class cPlanetManager
{
 public:
    void Unload(bool bUnloadRecords);
    void SetCurrentKey(const cObjectKey* pKey);
    void RefreshFromSelection();                                              // 0x00b0b150

    char mPad00[0x20];               // +0x0000
    int mHandlerId;                  // +0x0020
    uint mHandlerKey[4];             // +0x0024
    cSlotContainer mContainerA;      // +0x0034
    char mGap3c[0x8080 - 0x003c];    // +0x003c
    cTrackedTree mTracked;           // +0x8080
    cEffectList mEffects;            // +0x160e8
    char mGap160f0[0x16500 - 0x160f0];  // +0x160f0
    cHierGrid* mpHierGrid;           // +0x16500
    char mGap16504[0x165a0 - 0x16504];  // +0x16504
    cSlotContainer mContainerB;      // +0x165a0
    char mGap165a8[0x1e5f0 - 0x165a8];  // +0x165a8
    cPlanetRecordTable mRecords;     // +0x1e5f0
    char mGap1b8e0c[0x1b8f2c - 0x1b8e0c];   // +0x1b8e0c
    const cObjectKey* mpCurrentKey;  // +0x1b8f2c
    cWorld* mpWorld;                 // +0x1b8f30
    char mGap1b8f34[0x1b8f44 - 0x1b8f34];   // +0x1b8f34
    cNounList mNouns;                // +0x1b8f44
    char mGap1b8f4c[0x1b905c - 0x1b8f4c];   // +0x1b8f4c
    cSlotObjectList mTrackedObjects; // +0x1b905c
    char mGap1b9064[0x1b9174 - 0x1b9064];   // +0x1b9064
    cNounList mExtraNouns;           // +0x1b9174
    char mGap1b917c[0x1ba18c - 0x1b917c];   // +0x1b917c
    uint mFlags;                     // +0x1ba18c
};
struct cPlanetObjectSpawn
{
    uint mUnknown00;                 // +0x00
    float mDirection[3];             // +0x04
    float mHeight;                   // +0x10
    char mRest[0x4c - 0x14];         // +0x14
};
class cPlanetObjectMessage
{
 public:
    cPlanetObjectSpawn* mpSpawns;    // +0x00
    char mPad04[4];                  // +0x04
    uint mnSpawns;                   // +0x08
    char mPad0c[0x14];               // +0x0c
    uint mBaseIndex;                 // +0x20
};
class cMessageHandler
{
 public:
    virtual bool DoMessage(uint nMessageId, cPlanetObjectMessage* pMessage); // 0x007cf8d0
};
class cKeyChangeNotifier : public cMessageHandler
{
 public:
    void Shutdown();
    bool DoMessage(uint nMessageId, cPlanetObjectMessage* pMessage);

    cPlanetManager* Owner() const
    {
        return reinterpret_cast<cPlanetManager*>(reinterpret_cast<char*>(
            const_cast<cKeyChangeNotifier*>(this)) - 4);
    }

    char mGap04[0x18];               // +0x04
    int mHandlerId;                  // +0x1c
    uint mHandlerKey[4];             // +0x20
};
// ---- items of slice s00b0c190 end

// ---- items of slice s00c72c60 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t gZeroVec3[3];                    // 0x01693efc
extern void* vtbl_CPlanet_014725d8;
extern void* vtbl_CPlanet_gd_01472580;
extern void* vtbl_CPlanet_d8_01472570;
void* FUN_00ecdba0(void* p);                                        // 0x00ecdba0
int   FUN_00b8dab0(void* p);                                        // 0x00b8dab0
__forceinline void* SP_StarManager_00b3d2a0() { return ::SP::StarManager(); }                                    // 0x00b3d2a0
struct VecSlot_00ac9200 {
    __forceinline void Insert(void* v) { ((S28*)this)->FUN_00ac9200((S28*)v); }  // 0x00ac9200 ecx=slot
};
struct VecBase_00acb810 {
    __forceinline void GrowInsert(void* pos, void* v) { ((VO*)this)->FUN_00acb810((unsigned char*)pos, (unsigned char*)v); }  // 0x00acb810 ecx=vector base
};
struct StarManagerOps {
    void Erase(int nKey);  // 0x00ba70d0 (ecx=star manager, ret 4)
};
void* cEmpire_DebugArchetype_00c30eb0(void* e);                     // 0x00c30eb0
extern "C" uint32_t* FUN_00c72540(uint32_t* a, uint32_t* b, uint32_t* c);    // 0x00c72540
struct CivCitiesOps {
    void* GetCities();  // 0x00bef6c0 (ecx=civ data)
};
struct CityDataOps {
    void* Init(int v);  // 0x00ff23b0 (ecx=allocation, ret 4)
};
struct CivDataOps {
    void* Init(void* a, void* b, void* c);  // 0x00ff3220 (ecx=allocation, ret 12)
};
namespace SP { class cNoun; class cSpatialSnapshot { public: cSpatialSnapshot* Init(cNoun* pNoun); }; }   // 0x00ff0db0
struct CivVec;
struct CivView { CivVec* FUN_00bef6c0(); };                         // 0x00bef6c0
struct Any;
struct Any_s00bd_81f0 { Any* Bd81f0(); };                           // 0x00bd81f0
struct O_00b8eec0 { void push(unsigned int x); };                   // 0x00b8eec0
struct cWString;
struct cTextHolder {
    void SetText40(const cWString* src);                            // 0x00ff14f0
    void SetText50(const cWString* src);                            // 0x00ff1510
};
struct Boid_s00dd_be40;
template <typename T> struct SPVec4 { __declspec(noalias) void DoInsertKey4(T* position, const T& value); };   // 0x00b96600
__forceinline void* SP_NounManager_00b3d300() { return ::SP::NounManager(); }                                    // 0x00b3d300 (no args)
struct NounMgrOps {
    __forceinline void  RemoveNoun(void* pNoun) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)pNoun); }                                         // 0x00b225d0 (ecx=noun manager, ret 4)
    void* GetGameDataVector(void* f1, void* f2, void* f3, void* f4, void* id); // 0x00b21340 (ret 20)
};
struct PlanetDataOps {
    void* GetWorldObj();                                                   // 0x00b8de30
    __forceinline void  RebuildCivs() { ((cPlanetModel_s00b8_d190*)this)->UpdateTerrain(); }                                                   // 0x00b8de60
    __forceinline void  RebuildCivs2() { ((cPlanetModel_s00b8_d190*)this)->FUN_00b8df20(); }                                                  // 0x00b8df20
};
struct FieldSetOps {
    void Set(int nValue);  // 0x00a16a90 (ret 4)
};
struct TribeDataOps {
    void* Init(int v);  // 0x00ff0610 (ecx=allocation, ret 4)
};
struct RefVecObj { void FUN_004b5440(); };
struct VecDtorOps {
    __forceinline void Destroy() { ((RefVecObj*)this)->FUN_004b5440(); }  // 0x004b5440
};
struct GameDataDtorOps {
    __forceinline void DtorBody() { ((SP::cGameData_s00b1_81d0*)this)->DtorBody(); }  // 0x00b184c0
};
struct GonzagoTimerOps {
    __forceinline void Dtor() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }  // 0x00b638b0
};
struct CommRef_00ce6950 {
    __forceinline void* GetCommContext() { return ((cStarRecordRef_s00ce_6950*)this)->GetCommContext(); }  // 0x00ce6950
};
struct TerrainSphere_00f67d90 {
    __forceinline void* GetCurrentTerrainSphere() { return ((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }  // 0x00f67d90
};
struct CivData_005c65e0 {
    void* GetCities();  // 0x005c65e0 (ecx=civ)
};
struct PtrPair { int* begin; int* end; };
void  DoInsertValue_00ac9200(void* a);                              // 0x00ac9200
void  FUN_00acb810(void* cur, void* v);                             // 0x00acb810
struct VecH_00b96600 {
    void Push(void* cur, const void* v);  // 0x00b96600
};
struct VecH_004e3e10 {
    __forceinline void GrowAndAppend(void* pos, const void* v) { ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)pos, *(const EA::ResourceMan::Key*)v); }  // 0x004e3e10
};
struct EaVec3 { void* begin; void* end; void* cap; __forceinline void erase(void* first, void* last) { ((Vec12*)this)->erase((T12*)first, (T12*)last); } };
void  FUN_00533500(void* a, void* b);                               // 0x00533500
void  FUN_00c8a420(void);                                           // 0x00c8a420
struct E_00c72d00;
struct V_00c72d00 { E_00c72d00* ins(E_00c72d00*, const E_00c72d00&); };  // 0x00c72d00
void* FUN_00ac0d80(void* b, void* e, void* k);                             // 0x00ac0d80
void  WStr_Assign(void* vec3, const uint16_t* src);                 // helper (not a slice VA)
struct C_00c8ea30 { void Set(int); };                              // 0x00c8ea30
struct O_00b8ef00 { void push(unsigned int x); };                   // SPGonzago/SmallFunctions.cpp, 0x00b8ef00
struct PlanetMap_00c729b0 {
    void find_00c729b0(void* out, void* key);  // 0x00c729b0 (ecx=this)
};
void  FUN_00c8b2e0_00(void);                                        // 0x00c8b2e0
extern "C" void* LowerBoundId(void* b, void* e, void* k, unsigned char c) throw(...);  // 0x00d01260
// ---- items of slice s00c72c60 end

// ---- items of slice s00c73cb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void* NounManager() { return ::SP::NounManager(); }   // 0x00b3d300
void* eastl_lower_bound(int lo, int hi, unsigned int* key);                  // 0x00ba2e50
__forceinline void* eastl_lower_bound(void* b, void* e, void* k, unsigned char c) { return ((void*(__cdecl*)(void*, void*, void*, unsigned char))(void*(__cdecl*)(int, int, unsigned int*))&::eastl_lower_bound)(b, e, k, c); }
__forceinline void* FUN_00ba57f0(void* key, int n) { return ba5650::FUN_00ba57f0((int*)key, n); }                                      // 0x00ba57f0
__forceinline void* FUN_00ba5650(void* key, int n) { return ba5650::FUN_00ba5650((int*)key, n); }                                      // 0x00ba5650
__forceinline void* FUN_00ba5a60(void* x, int n) { return ba5650::FUN_00ba5a60((ba5650::TelemetryObject*)x, n); }                                        // 0x00ba5a60
namespace SP { void* VignetteManager(); }
__forceinline void* FUN_00b3d4f0(void* x) { return ((void*(__stdcall*)(void*))&::SP::VignetteManager)(x); }   // 0x00b3d4f0
void  NotifyScannedCreatureSpecies(void* key, int flag);                   // 0x01058460
struct VecEraser {
    void eraseElem(void* p);  // 0x00eeee40
};
struct Notifier { void Notify(); };
struct EaMap {
    void*         begin;          // +0x00
    void*         end;            // +0x04
    char          mPad08[0x0c];   // +0x08
    unsigned char mCmp14;         // +0x14
    char          mPad15[3];      // +0x15
    void* find(void* key);              // 0x00ba4e60  thiscall, ret 4
    void  find(void* out, void* key);   // 0x00c729b0  thiscall, ret 8
    __forceinline void* insert(void* key) { return ((VBlk*)this)->FindOrAdd2((WKey const*)key); }            // 0x00ba4520  thiscall, ret 4
    // eastl vector_map-style find over 0xb0-byte records keyed by their first dword (equal_range shape)
    inline int* LowerBound(const int& k);
    int* End() { return (int*)end; }
    int* FindRecord(const int& k) {
        int* lower = LowerBound(k);
        int* upper;
        if (lower == End() || (unsigned)k < (unsigned)*lower)
            upper = lower;
        else
            upper = (int*)((char*)lower + 0xb0);
        if (lower != upper)
            return lower;
        return End();
    }
};
struct EaVec { void* begin; void* end; void* cap; };  // eastl vector
struct Key12 { unsigned k0, k1, k2; };
inline bool KeyLess(const void* a, const void* b)
{
    const unsigned* x = (const unsigned*)a;
    const unsigned* y = (const unsigned*)b;
    if (x[0] != y[0]) return x[0] < y[0];
    if (x[2] != y[2]) return x[2] < y[2];
    return x[1] < y[1];
}
struct ComCtxRef {                 // the planet data reached through cPlanet::+0x13c
    char  mPad00[0xb0];            // +0x000
    int*  mVehBegin;               // +0x0b0  vehicle vector begin
    int*  mVehEnd;                 // +0x0b4
    char  mPadB8[0xbc - 0xb8];     // +0x0b8
    EaVec mVecBC;                  // +0x0bc  scanned-key vector A (12-byte records)
    char  mPadC8[0xd0 - 0xc8];     // +0x0c8
    EaVec mVecD0;                  // +0x0d0  scanned-key vector B
    char  mPadDC[0xe4 - 0xdc];     // +0x0dc
    EaVec mVecE4;                  // +0x0e4
    char  mPadF0[0x15c - 0xf0];    // +0x0f0
    EaVec mCivVec;                 // +0x15c  vector<cCivData*>
    char  mPad168[0x184 - 0x168];  // +0x168
    void* mCommCtx;                // +0x184
    __forceinline void* GetCommContext() { return ((cStarRecordRef_s00ce_6950*)this)->GetCommContext(); }  // 0x00ce6950
};
struct NounMgr {                   // SP::NounManager() result
    __forceinline void* GetCurrentTerrainSphere() { return ((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }  // 0x00f67d90
    __forceinline void  RemoveNoun(void* noun) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)noun); }      // 0x00b225d0
};
struct ScanEntry {                 // value node of an EaMap<Key12, char>
    Key12 mKey;                    // +0x00
    char  mbScanned;               // +0x0c
};
struct ScanNode {                  // rbtree node of ComCtxRef's +0x11c0 map
    char mPad00[8];                // +0x000
    EaMap mMaps[5];                // +0x008 species / +0x20 / +0x38 / +0x50 / +0x68
    char mPad80[0xa2 - 0x80];      // +0x080
    unsigned char mFlagA2;         // +0x0a2
};
struct cCivilizationView;
struct PlanetCls {
    void* mpVtbl;                  // +0x000
    char  mPad04[0xd4 - 0x04];     // +0x004
    void* mpVtblD4;                // +0x0d4
    void* mpVtblD8;                // +0x0d8
    char  mPadDC[0x100 - 0xdc];    // +0x0dc
    RefCountedA* m100;             // +0x100
    char  mPad104[0x138 - 0x104];  // +0x104
    int*  m138;                    // +0x138
    ComCtxRef* mPData;             // +0x13c
    char  mPad140[0x148 - 0x140];  // +0x140
    u32   m148;                    // +0x148
    u32   m14c;                    // +0x14c
    u32   m150;                    // +0x150
    RefCountedA* m154;             // +0x154
    char  mPad158[0x15c - 0x158];  // +0x158
    int*  m15c;                    // +0x15c
    char  mPad160[4];              // +0x160
    int*  m164;                    // +0x164
    char  mPad168[0x170 - 0x168];  // +0x168
    void** m170;                   // +0x170
    void** m174;                   // +0x174
    char  mPad178[0x188 - 0x178];  // +0x178
    RefCountedA* m188;             // +0x188
    void* m18c;                    // +0x18c
    char  mPad190[0x198 - 0x190];  // +0x190
    char  m198[0x1c0 - 0x198];     // +0x198 (cGonzagoTimer)
    void* m1c0;                    // +0x1c0
    char  mPad1c4[0x11c0 - 0x1c4]; // +0x1c4
    EaMap mScanned;                // +0x11c0

    void AddDebugInfo_00c72c60(void* str);
    void AddDebugInfo_00c72ce0(void* str);
    bool FUN_00c72d70(int key);
    void FUN_00c72dd0(int v);
    void AddCiv(cCivilizationView* pCiv);
    bool Explored();
    void FUN_00c73270(int* key);
    void FUN_00c732c0(int* key);
    void FUN_00c73310();
    void FUN_00c73330();
    int FUN_00c73350(int* key);
    void FUN_00c733b0();
    void** FUN_00c73520(void** out);
    int* FUN_00c735e0(int* key);
    void FUN_00c73680();
    void FUN_00c73b60();
    void* FUN_00c73cb0(void* key);                 // +0x20 entry of a scanned map 0x00c73cb0
    void* FUN_00c73cd0(void* key);                 // +0x68 entry of a scanned map 0x00c73cd0
    void  FUN_00c73cf0(int flag);                 // scan the two key vectors into maps[0] 0x00c73cf0
    char  SetSpeciesAsScanned(void* key);  // 0x00c73ea0 (PlanetCls::SetSpeciesAsScanned)
    char  IsSpeciesScanned(void* key);  // 0x00c73f10 (PlanetCls::IsSpeciesScanned)
    void  FUN_00c73f80(void* key);
    void  FUN_00c73ff0();  // 0x00c73ff0 (PlanetCls::FUN_00c73ff0)
    char  FUN_00c741a0(void* key);
    void  FUN_00c74210(void* key);  // 0x00c74210 (PlanetCls::FUN_00c74210)
    void  FUN_00c74280();  // 0x00c74280 (PlanetCls::FUN_00c74280)
    char  FUN_00c74400(void* key);
    void  FUN_00c74470(void* key);  // 0x00c74470 (PlanetCls::FUN_00c74470)
    char  FUN_00c744e0(unsigned* key);  // 0x00c744e0
    char FUN_00c74550(unsigned* key);
    void  FUN_00c745d0(char flag, void* key);
    void  FUN_00c74650();  // 0x00c74650 (PlanetCls::FUN_00c74650)
    void  FUN_00c74690(void* key, char b2, char b3);
    void  FUN_00c74730(void* k1, void* k2);
};
// ---- items of slice s00c73cb0 end

// ---- items of slice s01315a50 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef eastl::string8 string8;
// Serializer callbacks defined by the save system and the simulator.
struct ISerializer;
namespace Simulator {
class ISerializerReadStream;
class ISerializerWriteStream;
bool ReadInt32(ISerializerReadStream* stream, void* data);                  // 0x00572810
bool ToXmlInt32(void* out, const char* name, int flags);                    // 0x0057cde0
bool ToXmlBool(void* out, const char* name, int flags);                     // 0x0057ce00
bool ToXmlInt64(void* out, const char* name, int flags);                    // 0x00595a70
bool ToXmlUint32(void* out, const char* name, int flags);                   // 0x00675ca0
bool ToXmlObjectPtr(void* out, const char* name, int);                      // 0x00ac8050
bool WriteInt32x3(ISerializerWriteStream* stream, void* data);              // 0x00ac88c0
}
bool WriteUint32Value(ISerializer* stream, const uint32_t* value);          // 0x00572840
void* Info_AddOffset(SP::cDataSerializerGeneric* serializer);               // 0x00692ca0
void ClearBuffer(eastl::string8& dest, void*);                              // 0x00692fb0
void ParseLong(eastl::string8& source, void* data);                         // 0x00692ff0
void ParseULong(eastl::string8& source, void* data);                        // 0x00693090
void ParseFloat(eastl::string8& source, void* data);                        // 0x006930b0
void ParseVector3(eastl::string8& source, void* data);                      // 0x006930f0
void ParseColorRGB(eastl::string8& source, void* data);                     // 0x00693150
void __cdecl F_01397890_12_2(const char* source, void* dest);               // 0x00694c80
void FormatUInt64(eastl::string8& dest, void* data);                        // 0x00694ec0
void FormatUInt32(eastl::string8& dest, void* data);                        // 0x00694ee0
void FormatInt32(eastl::string8& dest, void* data);                         // 0x00694f00
void FormatBool8(eastl::string8& dest, void* data);                         // 0x00694fa0
void FormatFloat(eastl::string8& dest, void* data);                         // 0x00694fc0
void FormatVector3(eastl::string8& dest, void* data);                       // 0x00695010
void FormatColorRGB(eastl::string8& dest, void* data);                      // 0x00695080
extern "C" void ParseInt64_00692fd0();                                      // 0x00692fd0
extern "C" void FUN_00ac8750();                                             // 0x00ac8750
extern "C" void FUN_00ac8780();                                             // 0x00ac8780
extern "C" void FUN_00ac88f0();                                             // 0x00ac88f0

namespace Simulator {
class ISerializerReadStream;
}
namespace Simulator {
class ISerializerWriteStream;
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(const string8&, void*);
}
namespace Simulator {
typedef void  (*WriteTextFunction_t)(char*, void*);
}
namespace Simulator {
typedef bool  (*ValidateFunction_t)();
}
namespace Simulator {
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
}
namespace Simulator {
typedef void* (*OffsetFunction_t)(Attribute*);
}
namespace Simulator {
typedef void  (*SetDefaultFunction_t)(Attribute*);
}
namespace Simulator {
void* StaticOffset(Attribute* pAttr);    // 0x011874d0: (void*)pAttr->offset (class statics)
}
namespace Simulator {
struct Attribute
{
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
        offsetFunction = (OffsetFunction_t)::Info_AddOffset;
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

    // Record with a default value: the store of the default (static or GetDefaultValue<T>()) is part
    // of the record's construction and sits just before the offset store.
    template<typename Store>
    __forceinline Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault, const Store& storeDefault)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (OffsetFunction_t)::Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        storeDefault();
        offset = nOffset;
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
}
namespace Simulator {
struct UInt_mSource;
}
namespace Simulator {
struct UInt_mTarget;
}
namespace Simulator {
struct UInt_mPlanetKey;
}
namespace Simulator {
template<typename T> bool Read4(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
template<typename T> bool Write4(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
template<typename T> void ReadTextInt(const string8& text, void* pData);
}
namespace Simulator {
template<typename T> bool AlwaysValid();
}
namespace Simulator {
template<typename T> void WriteTextUInt(char* pBuffer, void* pData);
}
namespace Simulator {
template<typename T> bool ToXmlUInt(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool Read_00aeba50(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00ae9e60(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Validate_00ae9ed0();
}
namespace Simulator {
bool ToXml_00aeacc0(void* pData, const char* pName, int depth);   // SerializeList
}
namespace Simulator {
struct AttrSlot { uint32_t d[15]; };
}
namespace Simulator {
#define BOOL_ATTR  CB_FUN_00ac8750, CB_FUN_00ac8780, ReadTextInt<bool>, CB_FormatBool8, AlwaysValid<bool>, ::Simulator::ToXmlBool
}
namespace Simulator {
#define LIST_ATTR  Read_00aeba50, Write_00ae9e60, ((Simulator::ReadTextFunction_t)::NoOp), CB_ClearBuffer, Validate_00ae9ed0, ToXml_00aeacc0
}
namespace Simulator {
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3& operator*=(float scale)
    {
        x *= scale;
        y *= scale;
        z *= scale;
        return *this;
    }
};
inline Vector3 operator*(const Vector3& v, float scale)
{
    Vector3 result(v);
    result *= scale;
    return result;
}
}
namespace Simulator {
struct Matrix3 {
    float m[3][3];
    __forceinline Matrix3& Assign(const Matrix3& other) { return *(Matrix3*)&((::RwMatrix33*)this)->Assign(*(const ::RwMatrix33*)&other); }  // 0x0041cb40
};
}
namespace Simulator {
Vector3 kDefaultOffset;                           // 0x0167af5c (this module's zero vector)
}
namespace Simulator {
Matrix3 kDefaultRotation;                         // 0x0167b554 (this module's identity)
}
namespace Simulator {
struct cSPTransform {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3  mOffset;
    float    mScale;
    Matrix3  mRotation;
    cSPTransform() : mFlags(0), mModificationCount(0), mOffset(kDefaultOffset), mScale(1.0f)
    {
        mRotation.Assign(kDefaultRotation);
    }
    void SetRotation(const Matrix3& rotation)
    {
        mRotation = rotation;
        mFlags |= ::cSPTransform::kHasRotation;
        mModificationCount++;
    }
    void SetTranslation(const Vector3& translation)
    {
        mOffset = translation;
        mFlags |= ::cSPTransform::kHasTranslation;
        mModificationCount++;
    }
    __forceinline cSPTransform& operator=(const cSPTransform& other) { return *(cSPTransform*)&((::cSPTransform*)this)->operator=(*(const ::cSPTransform*)&other); }  // 0x00537dc0
};
}
namespace Simulator {
cSPTransform& GetDefaultTransform();  // 0x00b024a0 (SP::GetDefaultValue<cSPTransform;90607414>)
}
namespace Simulator {
struct ResourceKeyValue {
    uint32_t instance, type, group;
    ResourceKeyValue() : instance(0), type(0), group(0) {}
};
}
namespace Simulator {
struct IRefObject {
    virtual void AddRef();
    virtual void Release();
};
}
namespace Simulator {
template<typename T> struct SmartPtr {
    T* mp;
    SmartPtr() : mp(0) {}
    ~SmartPtr() { if (mp) mp->Release(); }
    SmartPtr& operator=(T* p)
    {
        if (p != mp) {
            T* pOld = mp;
            mp = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
}
namespace Simulator {
__forceinline ResourceKeyValue& GetDefaultKey() { static ResourceKeyValue key; return key; }
}
namespace Simulator {
__forceinline SmartPtr<IRefObject>& GetDefaultObject() { static SmartPtr<IRefObject> object; return object; }
}
namespace Simulator {
struct StoreTransform { const cSPTransform& v; StoreTransform(const cSPTransform& x) : v(x) {} void operator()() const { ((::cSPTransform*)&GetDefaultTransform())->operator=(*(const ::cSPTransform*)&v); } };
}
namespace Simulator {
struct StoreU64 { uint64_t* p; uint64_t v; StoreU64(uint64_t* a, uint64_t b) : p(a), v(b) {} void operator()() const { *p = v; } };
}
namespace Simulator {
struct StoreU32 { uint32_t* p; uint32_t v; StoreU32(uint32_t* a, uint32_t b) : p(a), v(b) {} void operator()() const { *p = v; } };
}
namespace Simulator {
struct StoreFloat { float* p; float v; StoreFloat(float* a, float b) : p(a), v(b) {} void operator()() const { *p = v; } };
}
namespace Simulator {
struct StoreByte { uint8_t* p; uint8_t v; StoreByte(uint8_t* a, uint8_t b) : p(a), v(b) {} void operator()() const { *p = v; } };
}
namespace Simulator {
struct StoreNullObject { StoreNullObject(int) {} void operator()() const { GetDefaultObject() = 0; } };
}
namespace Simulator {
struct StoreNullKey { StoreNullKey(int) {} void operator()() const { GetDefaultKey() = ResourceKeyValue(); } };
}
namespace Simulator {
uint64_t sFruitDefault;        // 0x0167bab8
}
namespace Simulator {
uint32_t sSeqIdDefault;        // 0x0167bac0
}
namespace Simulator {
uint32_t sSeqIndexDefault;     // 0x0167bac4
}
namespace Simulator {
uint32_t sSizeBracketDefault;  // 0x0167bac8
}
namespace Simulator {
float sBaseRadiusDefault;      // 0x0167badc
}
namespace Simulator {
float sCanopyRadiusDefault;    // 0x0167bae0
}
namespace Simulator {
float sHeightDefault;          // 0x0167bae4
}
namespace Simulator {
uint8_t sRemovedDefault;       // 0x0167bae8
}
namespace Simulator {
void SetDefault_00aff980(Attribute* pAttr);
}
namespace Simulator {
void SetDefault_00aff9a0(Attribute* pAttr);
}
namespace Simulator {
void SetDefault_00aff9c0(Attribute* pAttr);
}
namespace Simulator {
bool Read_00b02540(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
struct Tag_mTransform;
}
namespace Simulator {
struct Tag_mFruit;
}
namespace Simulator {
struct Tag_mSeq;
}
namespace Simulator {
struct Tag_mKey;
}
namespace Simulator {
AttrSlot cPlant_sAttributes[12];   // 0x0167b578
}
namespace Simulator {
#define FLOAT_ATTR Read4<float>, CB_FUN_00ac88f0, CB_ParseFloat, CB_FormatFloat, AlwaysValid<float>, ::Simulator::ToXmlFloat
}
namespace Simulator {
#define SHORT_ATTR ::Simulator::ReadInt32, CB_WriteUint32Value, CB_ParseULong, CB_FormatInt32, AlwaysValid<Tag_mSeq>, ::Simulator::ToXmlUint32
}
namespace Simulator {
#define ADD2(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&cPlant_sAttributes[IDX] = a; }
}
// ---- items of slice s01315a50 end

// ---- items of slice s0134f690 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00692ca0();      // 0x00692ca0  Simulator::Attribute::DefaultOffset
extern "C" void FUN_00ae3310();                    // 0x00ae3310
extern "C" void FUN_00ac87c0();                    // 0x00ac87c0
extern "C" void FUN_00ac87f0();                    // 0x00ac87f0
extern "C" void FUN_00694c10();                    // 0x00694c10
struct SimAttribute {
    const char* mName;          // +0x00
    u32         mHash;          // +0x04
    u32         mOffset;        // +0x08  offsetof(cPlanet, member)
    u32         mBaseA;         // +0x0c  left to the runtime base initialiser
    u32         mBaseB;         // +0x10
    u32         mBaseC;         // +0x14
    u32         mDefaultLow;    // +0x18
    u32         mDefaultHigh;   // +0x1c
    void*       mFnDefault;     // +0x20  Simulator::Attribute::DefaultOffset
    void*       mFnSave;        // +0x24
    void*       mFnLoad;        // +0x28
    void*       mFnParse;       // +0x2c
    void*       mFnEdit;        // +0x30
    void*       mFnUI;          // +0x34
    void*       mFnExtra;       // +0x38
};
SimAttribute gPlanetAttributes[12];   // 0x01578890
// ---- items of slice s0134f690 end

// ---- items of slice s00b03820 begin (TODO(rewrite): local stubs, replace by canonical classes)

struct TinyCopyT {
    __forceinline void Copy(const void* src) { ((RefRecordOps*)this)->Assign(src); }  // 0x00b01cb0 (thiscall, 1 arg)
};
struct BigElem   { void Ctor(void* src); };                        // 0x00b03680 (thiscall, 1 arg)
struct BigElemD  { void Dtor(); __forceinline void Dtor2(void* src) { *(cTreeData*)this = *(const cTreeData*)src; } };  // 0x00b03740 (thiscall)
// The 0x80-byte element the range helpers at 0x00b03ca0 / 0x00b03f10 copy (same shape as
// SPCity's CElement helpers 0x00bdd5c0 / 0x00bdd600).
struct BigElem80 {
    char pad00[0x80];
    void CopyConstructFrom(const BigElem80& src);  // 0x00b03680
    __forceinline void CopyAssignFrom(const BigElem80& src) { *(cTreeData*)this = *(const cTreeData*)&src; }  // 0x00b03740
};
void  __cdecl FUN_00b02930(void*, int, int, int, void*, HeapPos);
void  __cdecl FUN_00b02a40(void*, int, int, int, void*, HeapPos);
void  __cdecl FUN_00921880(void* node, void* head);                 // eastl::RBTreeErase
struct VecRangeAssign {
    void Assign(int n, void* src);  // 0x00ac20d0: vector range assign, this in ecx, ret 8
};
struct RbCopyElem { uint32 m00; uint32 m04; };
struct RbCopyIter {
    RbCopyElem* mIterator;
    explicit RbCopyIter(RbCopyElem* const& p) : mIterator(p) {}
    RbCopyElem* base() const { return mIterator; }
};
struct RbCopyIntegralConstant {};
struct RbCopyFalseType : RbCopyIntegralConstant {};
// eastl::uninitialized_copy_impl<generic_iterator<T*>, generic_iterator<T*>>(first, last, dest, false_type)
RbCopyIter __cdecl FUN_0076ffd0(RbCopyIter first, RbCopyIter last, RbCopyIter dest, RbCopyFalseType tag);
extern "C" char g_1411b88[];
// eastl::uninitialized_copy_ptr
inline RbCopyElem* RbUninitializedCopyPtr(RbCopyElem* first, RbCopyElem* last, RbCopyElem* result)
{
    const RbCopyIter i(FUN_0076ffd0(RbCopyIter(first), RbCopyIter(last), RbCopyIter(result), RbCopyFalseType()));
    return i.base();
}
struct RbCopyVector : VecRangeAssign {
    RbCopyElem* mpBegin;               // +0x00
    RbCopyElem* mpEnd;                 // +0x04
    RbCopyElem* mpCapacity;            // +0x08
    uint32      mAllocator;            // +0x0c
    int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline void CopyConstruct(const RbCopyVector& x)
    {
        Assign(x.size(), (void*)&x.mAllocator);
        mpEnd = RbUninitializedCopyPtr(x.mpBegin, x.mpEnd, mpBegin);
    }
};
struct RbCopyContainer {
    void*        mpVtable;             // +0x00
    uint8        mFlag04;              // +0x04
    RbCopyVector mVec;                 // +0x08
    uint32       m18;                  // +0x18
    uint32       m1c;                  // +0x1c
    uint32       m20;                  // +0x20
};
typedef void (__thiscall* RefVtSlot0)(void*);
inline void RefObjCall0(void* obj)
{
    RefVtSlot0* vt = *(RefVtSlot0**)obj;
    vt[0](obj);
}
inline void RefObjCall1(void* obj)
{
    RefVtSlot0* vt = *(RefVtSlot0**)obj;
    vt[1](obj);
}
struct PoolNode {                       // carved in 0x20-byte units
    PoolNode* next;                     // +0x00
    uint32    pad04[3];                 // +0x04
    float     f10;                      // +0x10
    float     f14;                      // +0x14
    float     f18;                      // +0x18
    uint32    pad1c;                    // +0x1c
};
struct PoolIterator {
    PoolElem* mpNode;
    PoolIterator(PoolElem* node) : mpNode(node) {}
};
struct PoolOwner {
    PoolElem* begin;
    NodeBase  anchor;
    uint32    size;
    PoolNode* freeList;                 // +0x18
    uint32    pad1c;
    void*     mPoolBegin;               // +0x20
    void*     mPoolEnd;                 // +0x24
    uint32    chunkSize;                // +0x28

    PoolNode* AllocNode(const uint32* src);     // 0x00b03820
    PoolNode* AllocNodeTiny(const uint32* src); // 0x00b03880

    void release_node_chain(void* node);        // 0x00b04350
    PoolIterator Erase(PoolIterator position); // 0x00b043b0
    __forceinline void erase_tree_node(void** out, void* node) { *out = Erase(static_cast<PoolElem*>(node)).mpNode; }
    __declspec(noinline) void* rbcontainer_copy(void* src);          // 0x00b04520
};
struct RedBlackTree {
    void* begin;                        // +0x00
    void* end;                          // +0x04
    uint8 flags[0x19a810];              // +0x08..
    uint8 flag19a818;                   // +0x19a818

    void* Find(uint32* key);            // 0x00b03f90
};
void __cdecl make_heap_range(void* first, void* last, HeapPos pos);
void __cdecl FUN_00b03d20(void** first, void** last, const float* pos);
void __cdecl FUN_00b03ce0(void** first, void** last, const float* pos);
void __cdecl FUN_00b02830(void** first, void* last, int n, int holeIndex, void* top, float* pos);
// ---- items of slice s00b03820 end

// ---- items of slice s00b05980 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct S_00b027f0;
S_00b027f0* FUN_00b027f0(S_00b027f0* first, S_00b027f0* last, S_00b027f0* dst);      // move-back 0x20 elems
extern "C" void*  FUN_00b027b0(void* first, void* last, void* dst);      // construct-copy range
cSpatialEntry* SpatialEntryResetRangeWithOutput(cSpatialEntry* first, cSpatialEntry* last, cSpatialEntry* dst);      // destroy range
struct S_00b02b50;
S_00b02b50* FUN_00b02b50(S_00b02b50* a, S_00b02b50* b, S_00b02b50* c);               // move one 0x20 elem
extern "C" void   FUN_00b02710(void* a, void* b, void* c, void* d, void* e);  // tail copy w/ allocator
uint32_t g_156741c = 0x154fbfb5;                    // 0x0156741c, default orientation
uint32_t g_15673b8 = 864;                        // list capacity limit
template<class T> static inline T& At(void* p, unsigned o) { return *(T*)((char*)p + o); }
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
};
__forceinline const Vector3& ZeroVector3() { return (const Vector3&)Simulator::kDefaultOffset; }  // 0x0167af5c
typedef void  (__thiscall *F0v)(void*);
typedef int   (__thiscall *F0i)(void*);
typedef void* (__thiscall *F0p)(void*);
typedef void  (__thiscall *F1i)(void*, int);
typedef void  (__thiscall *F1p)(void*, void*);
typedef void  (__thiscall *F2)(void*, void*, int);
static inline void* VS(void* o, int off) { return *(void**)((char*)(*(void**)o) + off); }
static inline int   vc_i(void* o, int off)          { return ((F0i)VS(o, off))(o); }
static inline void* vc_p(void* o, int off)          { return ((F0p)VS(o, off))(o); }
static inline void  vc_v(void* o, int off)          { ((F0v)VS(o, off))(o); }
static inline void  vc_vi(void* o, int off, int a)  { ((F1i)VS(o, off))(o, a); }
static inline void  vc_vp(void* o, int off, void* a){ ((F1p)VS(o, off))(o, a); }
struct Bucket { void** begin; void** end; };
struct Mgr_s00b0_5980 {
    Bucket* GetBucket(uint32_t key, uint32_t kind);   // 0xb04ba0
};
struct EffectRec {
    uint32_t f00;   // +0x00
    uint32_t f04;   // +0x04
    uint32_t f08;   // +0x08
    uint32_t f0c;   // +0x0c
    void*    f10;   // +0x10  (Release at vtable+4)
    void*    f14;   // +0x14  (Release at vtable+0x38)
    uint32_t f18;   // +0x18
    uint32_t f1c;   // +0x1c
    void Reset();                          // 0xb00150
    __forceinline void copyFrom(const EffectRec& r) { ((RefRecordOps*)this)->Assign(&r); }  // 0xb01cb0
    void construct(const EffectRec&);      // 0xb01d30
};
struct RefVec {
    void* begin;   // +0
    void* end;     // +4
    void* cap;     // +8
    void* erase(void* first, void* last);                  // 0xe25bd0
    void  insertSlow(void* pos, void* value);              // 0xaea5d0
    __forceinline void  growAt(void* where, unsigned n, void* value) { ((StarVec*)this)->FUN_00babb70(where, n, value); }    // 0xbabb70
    void** FUN_00b05b40(void** pos, void** value);               // 0x00b05b40
    void*  Erase(void* pos);                              // 0x00b05d80
    void   ResizeRefs(uint32_t n);                             // 0x00b06d90
};
struct EffectVec {
    EffectRec* begin;   // +0
    EffectRec* end;     // +4
    EffectRec* cap;     // +8
    EffectRec* allocateCopy(unsigned n, EffectRec* first, EffectRec* last);  // 0xb044c0
    void destroyRange(EffectRec* first, EffectRec* last);  // 0xb006f0
    EffectVec* Assign(EffectVec* other);                                     // 0x00b05c60
    EffectRec* FUN_00b05d50(EffectRec* pos);                                       // 0x00b05d50
    void       F06190(EffectRec* pos, EffectRec* value);                     // 0x00b06190
};
struct XformObj {
    Vector3*    F05a00(Vector3* out, uint32_t index);   // 0x00b05a00
    __forceinline uint32_t Count() { return ((SimObj*)this)->curEntryBits(); }  // 0xb058f0
};
struct Tree {
    void  reset(void* a);                  // 0xb04350
    void  add(void* a, void* b, uint32_t c);   // 0xb04f70
    void  addRange(void* a, void* b, void* c); // 0xb04ed0
    int*  lowerBound(void* out, const void* key);    // 0xb02430
};
struct Interactable {
    bool InitFromDefinition(void* a, void* b, void* c);   // 0xc3fc80
    bool F06740(void* a, void* b, void* c);                // 0x00b06740
};
struct NounMgr_s00b0_5980 {
    __forceinline void RemoveNoun(void* obj) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)obj); }   // 0xb225d0
};
struct CTreeData {
    void* ctor();   // 0xb01770
};
struct Pair {
    union {
        uint64_t q;
        struct { void* a; void* b; };
    };
};
struct Rec3 { void* a; void* b; void* c; };
// The effect record as its container destroys it: Reset(), then the two smart pointers' own destructors.
template<int kReleaseSlot> struct EffectRef {
    void* mpObject;
    ~EffectRef() { if (mpObject) vc_v(mpObject, kReleaseSlot); }
    void operator=(void* pObject)
    {
        if (pObject != mpObject) {
            void* const pTemp = mpObject;
            mpObject = pObject;
            if (pTemp) vc_v(pTemp, kReleaseSlot);
        }
    }
};
struct EffectRecord {
    uint32_t        mTotal;     // +0x00
    uint32_t        mPad04;     // +0x04
    uint32_t        mKey;       // +0x08
    uint32_t        mKind;      // +0x0c
    EffectRef<4>    mpVfx;      // +0x10  (Release at vtable+4)
    EffectRef<0x38> mpField14;  // +0x14  (Release at vtable+0x38)
    uint32_t        mField18;   // +0x18
    uint32_t        mPad1c;     // +0x1c
    ~EffectRecord() { Reset(); }
    void Reset()
    {
        mTotal = 0;
        mKey = 0;
        mKind = 0;
        mpVfx = 0;
        mpField14 = 0;
        mField18 = 0;
    }
};
struct EffectRecordVec {        // eastl::vector<EffectRecord>
    EffectRecord* mpBegin;      // +0
    EffectRecord* mpEnd;        // +4
    EffectRecord* mpCapacity;   // +8
    EffectRecord* begin() { return mpBegin; }
    EffectRecord* end()   { return mpEnd; }
    EffectRecord* erase(EffectRecord* position)
    {
        if (position + 1 < mpEnd)
            FUN_00b027f0((S_00b027f0*)(position + 1), (S_00b027f0*)mpEnd, (S_00b027f0*)position);
        --mpEnd;
        mpEnd->~EffectRecord();
        return position;
    }
};
struct EffectOwner {
    char            mPad00[0x160e8];
    EffectRecordVec mEffects;   // +0x160e8
    bool FUN_00b06810(uint32_t key);
};
struct RangeScan;
struct TearDown {
    void** RemoveItem(void** slot, int flag);
};
struct ModelList {
    void FUN_00b06cd0();
};
struct cFruitObj2 { uint32_t GetSlotCount(); };   // the bucket-node view used by SPAnimalBehaviorTrees.cpp
// ---- items of slice s00b05980 end

// ---- items of slice s00b06e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cGlyphVector {
    void* mpBegin;                                           // +0x00
    void* mpEnd;                                             // +0x04
    void* mpCapacity;                                        // +0x08
    __forceinline void operator=(const cGlyphVector& other) { ((GlyphVec*)this)->assignVec(*(const GlyphVec*)&other); }  // 0x00ac44a0
};
struct cGlyphRun {
    uint32_t     mKey;                                       // +0x00
    uint8_t      mFlag;                                      // +0x04
    uint8_t      mPad05[3];                                  // +0x05 .. +0x07
    cGlyphVector mGlyphs;                                    // +0x08
    uint32_t     mPad14[2];                                  // +0x14 .. +0x1b
    uint32_t     mValue1c;                                   // +0x1c
    uint32_t     mValue20;                                   // +0x20
};
struct cBigElement {
    void*    mpVtable;                                       // +0x00
    uint8_t  mPad04[0x7c];                                   // +0x04 .. +0x7f
};
struct cBigVector {
    void* mpBegin;                                           // +0x00
    void* mpEnd;                                             // +0x04
    void* Erase(void* first, void* last);
};
// ---- items of slice s00b06e10 end

// ---- items of slice s00b07980 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<class T> inline T& At_s00b0_7980(void* p, int off) { return *(T*)((char*)p + off); }
struct Req            // param_2 (spawn request)
{
    uint32_t count;       // +0x00
    uint32_t pad4;
    uint8_t* elems;       // +0x08  array of count 0x4c-byte transforms
    uint32_t pad0c;       // +0x0c
    void*    target10;    // +0x10  object that receives the range key at +0xd4
    uint32_t pad14[3];    // +0x14
    void*    key;         // +0x20
    uint32_t pad24[3];    // +0x24
    uint32_t field30;     // +0x30
};
struct Xform
{
    uint16_t flags;
    uint16_t counter;
    Vector3  pos;
    uint32_t pad[0x4c / 4 - 5];
    Xform& operator=(const Xform&);                  // 0x537dc0 (thiscall, ret 4)
};
struct XformMsg                                      // ctor 0x434040
{
    uint16_t flags;
    uint16_t counter;
    Vector3  pos;
    uint32_t pad[10];
    XformMsg();
};
struct IVisualEffect
{
    virtual int AddRef();
    virtual int Release();
    virtual void Slot2(int);                         // +0x08
};
struct VfxRef                                        // EA::AutoRefCount<cIVisualEffect>
{
    IVisualEffect* p;
    IVisualEffect** AsPPTypeParam();                 // 0xa16f40
    __forceinline VfxRef& assign(VfxRef* p) { return *(VfxRef*)((RefPtr_s00ac_8d00*)this)->assign((RefPtr_s00ac_8d00*)p); }  // 0xac9480 (this = dst, arg = &src, ret 4)
};
struct EffectsManager
{
virtual void pv0();
virtual void pv1();
virtual void pv2();
virtual void pv3();
virtual void pv4();
virtual void pv5();
virtual void pv6();
virtual void pv7();
virtual void pv8();
virtual void pv9();
virtual void pv10();
    virtual bool CreateEffect(uint32_t a, uint32_t b, IVisualEffect** out);   // +0x2c
};
struct Model                                         // species->+0xa0
{
    uint32_t GetCount();                             // 0x4d9070 (end-begin of the vector at +0x810)
};
struct Species
{
virtual void pv0();
virtual void pv1();
virtual void pv2();
virtual void pv3();
virtual void pv4();
virtual void pv5();
    virtual const Vector3* GetPosition();            // +0x18
    __forceinline uint32_t GetKind() { return ((S*)this)->FUN_00b8f860(); }                              // 0xb8f860
    Model* GetModelWorld();  // 0xad2830 (returns [this+0xa0])
};
struct SpeciesMgr {
    Species* GetSpeciesFromID(uint32_t id);  // 0xb90410 (ret 4)
};
struct IdLookup {
    uint32_t Lookup(Req* req);                       // 0xb2b1e0 (ret 4)
};
struct XformListener
{
virtual void pv0();
virtual void pv1();
virtual void pv2();
virtual void pv3();
virtual void pv4();
virtual void pv5();
    virtual void Slot6(XformMsg*);                   // +0x18
    virtual void pv7();
    virtual void Slot8(XformMsg*);                   // +0x20
};
struct Plant                                         // object created by Mgr::NewPlant (0xb02060)
{
    virtual int AddRef();
    virtual int Release();
};
struct Item                                          // result of FUN_00afff30
{
    // +0x0c Xform, +0x10 Vector3, +0x48/+0x4c ints, +0x6c float, +0x78 int
    uint32_t pad[0xc / 4];
};
struct PlanetModel
{
    Vector3* DirectionToSurfacePosition(Vector3* out, const Vector3* in);   // 0xb815a0 (ret 8)
    __forceinline void     FUN_00b88420() { ((SP::cPlanetModel_s00b8_7dc0*)this)->Refresh(); }                                                 // 0xb88420
    __forceinline uint32_t GetAverageRadius(const Vector3* v) { return ((cPlanetModel_s00b7e840*)this)->GetAverageRadius((float*)v); }                             // 0xb7e840 (ret 4)
};
struct NounManager_s00b0_7980 {
    __forceinline void RemoveNoun(Plant* p) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)p); }  // 0xb225d0 (ret 4)
};
struct RBNode { uint32_t pad[6]; Plant* value; };    // value at +0x18
struct Range  { RBNode* begin; RBNode* end; };
struct Triple { void* key; uint32_t kind; Plant* plant; };
struct Group
{
    void Add(uint32_t* out, Triple* t, bool b);                // 0xb04f70 (ret 0xc)
    void AddRange(uint32_t* out, RBNode* first, RBNode* last); // 0xb04ed0 (ret 0xc)
};
struct EffectRec_s00b0_7980                                     // 0x20-byte record queued at manager +0x160e8
{
    uint32_t total;
    uint32_t pad04;
    void*    key;
    uint32_t kind;
    VfxRef   vfx;
    uint32_t z14, z18, pad1c;
    void Reset();                                    // 0xb00150
};
struct EffectVec_s00b0_7980
{
    void push_back(EffectRec_s00b0_7980* r);                    // 0xb06de0 (ret 4)
};
struct EffectBook                                    // *(mgr+0x16500)
{
    uint32_t pad[0x24 / 4];
    uint32_t f24, f28;
    uint32_t FUN_00703d50(float f, void* a, void* b);   // 0x703d50 (ret 0xc)
    void     Remove(uint32_t id);                       // 0x702da0 (ret 4)
};
struct Bucket_s00b0_7980 { uint32_t first, second; };
struct SlotBits {                                    // per-slot mask of a placed object (0xb04c20 result)
    char     pad00[0x48];
    uint32_t mMaskLo;                                // +0x48
    uint32_t mMaskHi;                                // +0x4c
};
struct FeatureLookup {                               // one 0x5c-byte feature entry of an effect
    uint32_t mSlotId38;                              // +0x38
    char     pad3c[0x5c - 0x3c];
};
struct FeatureVec {                                  // the feature vector at effect+0x144
    FeatureLookup* mBegin;                           // +0x00
    uint32_t Size();                                 // 0x00a70310
};
struct VfxOwner {                                    // the visual effect behind EffectRec::vfx.p
    virtual int  AddRef();                           // +0x00
    virtual int  Release();                          // +0x04
    virtual void Slot2(int);                         // +0x08
    virtual void Slot3(int);                         // +0x0c
};
struct PlantObject {                                 // a placed plant (RBNode::value)
    virtual int  AddRef();                           // +0x00
    virtual int  Release();                          // +0x04
    char     pad04[0x4c - 4];
    void*    mpKey;                                  // +0x4c
    uint32_t mField50;                               // +0x50
    uint32_t mIndex54;                               // +0x54
    Xform    mXform58;                               // +0x58
    char     padA0[0xa4 - 0x58 - sizeof(Xform)];
    void*    mpMatrixA4;                             // +0xa4  array of 0x38-byte world matrices
    char     padA8[0x19c - 0xa8];
    uint32_t* mpSlotIds;                             // +0x19c
    uint32_t* mpSlotIdsEnd;                          // +0x1a0
    char     pad1a4[0x1c4 - 0x1a4];
    VfxOwner* mpVfx;                                 // +0x1c4
    uint32_t mField1c8;                              // +0x1c8
    __forceinline uint32_t CurEntryBits() { return ((SimObj*)this)->curEntryBits(); }  // 0x00b058f0
};
struct PlantRange {                                  // the container at Mgr+0x34 (count at +0x14)
    char     pad00[0x14];
    uint32_t mCount;                                 // +0x14
    __forceinline void FindRange(Range* out, void** key) { ((PairTreeOps*)this)->Find(out, (const u32*)key); }  // 0x00b02430 (ret 8)
    void     AddRange(uint32_t* out, RBNode* first, RBNode* last);   // 0x00b04ed0 (ret 0xc)
};
struct MapNode {                                     // a node of the map at Mgr+0x8080
    char     pad00[0x18];
    void*    mpKey;                                  // +0x18
    char     pad1c[0xc];
    VfxOwner* mpValue;                               // +0x28
    char     pad2c[4];
    void*    mpField30;                              // +0x30
};
struct KeyMap {                                      // eastl::rbtree<key, AutoRefCount<...>>
    uint32_t pad00;                                  // +0x00
    void     find(MapNode** out, void** key);        // 0x00e5c780 (ret 8)
    void*    F05c30(void* out, int value);           // 0x00b05c30 (ret 8)
    MapNode* end() { return (MapNode*)((char*)this + 4); }
};
struct HolderObject {                                // a sim object holding the slot shadow at +0x64
    virtual int  AddRef();                           // +0x00
    virtual int  Release();                          // +0x04
    char     pad04[0x64 - 4];
    VfxOwner* mpField64;                             // +0x64
};
struct PtrVec { void** mBegin; void** mEnd; };       // the pointer vector at Mgr+0x16504
struct BucketObject {                                // an entry scanned in GetBucket's bucket
    char pad00[0x78];
    int  mSlot78;                                    // +0x78
};
void __cdecl FUN_00b057b0(int* b);                // 0xb057b0
struct PlantEffectVec {                              // the effect-record vector at Mgr+0x160e8
    EffectRec_s00b0_7980* mBegin;                               // +0x00
    EffectRec_s00b0_7980* mEnd;                                 // +0x04
    void FUN_00b05d50(EffectRec_s00b0_7980* rec);                     // 0x00b05d50 (ret 4)
};
struct SimEvent {                                    // the record handed to the handlers
    uint32_t mKey;                                   // +0x00  key / slot limit
    uint32_t mField04;                               // +0x04
    void*    mpTransforms;                           // +0x08  array of 0x4c-byte cSPTransform records
    uint32_t mField0c;                               // +0x0c
    void*    mpTarget;                               // +0x10  object receiving the range key
};
struct SimTarget {                                   // *SimEvent::mpTarget
    char     pad00[0xd4];
    uint32_t mRangeKey;                              // +0xd4
};
struct RecordBuilder {                               // the 0x20-byte temporary map record
    uint32_t mField00;                               // +0x00  key
    char     pad04[0x1c];
    __forceinline void* Build(void* key, void* arg) { return ((WrapperOps*)this)->Wrap((u32*)key, arg); }  // 0x00b02480 (ret 8)
    void     Reset();                                // 0x00b00150
};
struct RefCollector {                                // the 0x18-byte temporary that keeps references
    void* mpData[6];
    void Add(void* p);                               // 0x00b01d30 (ret 4)
};
struct SlotOwner {                                   // the object behind the slot shadow
    void SetShadow(uint32_t id, float z);            // 0x00a887b0 (ret 8)
};
struct O_007d4590;
struct FxPtr { FxPtr& Assign(O_007d4590*); };
struct RecordTail {                                  // EffectRec+0x14
    void  F07d4590(void* key);                       // 0x007d4590 (ret 4)
};
struct XformOps {
    Xform* Assign(const void* src);  // 0x537dc0
};
void* __cdecl translateTransform(void* out, void* src, void* xform);   // 0x6271a0
uint64_t __cdecl __allshl(uint64_t value, uint32_t count);             // 0x11e06e0
struct Mgr_s00b0_7980
{
    bool     FindExisting(Range* out, void* key, uint32_t kind, uint32_t count, Group* g);          // 0xb034f0 (ret 0x14)
    Bucket_s00b0_7980*  GetBucket(void* key, uint32_t kind);                                                    // 0xb04ba0 (ret 8)
    Plant*   NewPlant();                                                                             // 0xb02060
    __forceinline void InitBook() { ((GridOwner*)this)->Rebuild(); }  // 0xb02120
    bool     FUN_00b07980(Req* req, bool isNew, Group* destination, Group* source, Group* fallback);
    bool     FUN_00b07fa0(SimEvent* ev, bool flag, PlantRange* range, Group* group);
    bool     FUN_00b08260(uint32_t eventId, SimEvent* ev);
    __forceinline void FUN_00b06810(void* vfx) { ((EffectOwner*)this)->FUN_00b06810((uint32_t)vfx); }  // 0x00b06810 (ret 4)
    void     FUN_00b068c0(Group* group, void* key, uint32_t kind);                         // 0x00b068c0 (ret 0xc)
    void     fillSlot(SimEvent* ev);                                                 // 0x00b04aa0 (ret 4)
    SlotBits* slotAt(void* key, uint32_t a, uint32_t b);  // 0x00b04c20 (ret 0xc)

    char           pad00[0x34];
    PlantRange     mRange34;                                                         // +0x34
    char           pad4c[0x8080 - 0x4c];
    KeyMap         mMap8080;                                                         // +0x8080
    char           pad8088[0x160e8 - 0x8084];
    PlantEffectVec mEffects;                                                         // +0x160e8
    char           pad160f0[0x16500 - 0x160f0];
    EffectBook*    mpBook;                                                           // +0x16500
    PtrVec         mVec16504;                                                        // +0x16504
    char           pad1650c[0x165a0 - 0x1650c];
    Group          mGroup165a0;                                                      // +0x165a0
    char           pad165a4[0x1ba18c - 0x165a4];
    uint32_t       mMode;                                                            // +0x1ba18c
    int            mField1ba190;                                                     // +0x1ba190
};
__forceinline IdLookup* GetIdLookup(void) { return (IdLookup*)::SP::GamePlantManager(); }        // 0xb3d3b0
__forceinline SpeciesMgr* GetSpeciesMgr(void) { return (SpeciesMgr*)::SP::PlantSpeciesManager(); }      // 0xb3d420
__forceinline PlanetModel* GetPlanetModel(void) { return (PlanetModel*)::SP::PlanetModel(); }     // 0xb3d350
__forceinline NounManager_s00b0_7980* GetNounManager(void) { return (NounManager_s00b0_7980*)::SP::NounManager(); }     // 0xb3d300
RBNode* __cdecl RBTreeIncrement(RBNode* n);             // 0x921580
// ---- items of slice s00b07980 end

// ---- items of slice s00b08670 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t g_15673a4 = 50000;                // 0x015673a4 (state-2 timeout)
extern "C" uint32_t g_167b550;             // 0x0167b550 (state-4 timeout)
uint32_t g_167afa8 = 0;                    // 0x0167afa8
extern float const kOne;                   // 0x01485720
struct ResourceKey { uint32_t instanceID, typeID, groupID; };
#define CAT2_(a, b) a##b
#define CAT_(a, b) CAT2_(a, b)
#define PV virtual void CAT_(_pv, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
ResourceKey g_1567410 = { 0x6652f162, 0x00b1b104, 0 };  // 0x01567410
struct cSpatialObject
{
    PV8 PV2 PV                                         // slots 0..10
    virtual const Vector3* GetPosition();              // +0x2c
    PV2
    virtual void SetPosition(const Vector3* v);        // +0x38
    PV                                                 // slot 15 (+0x3c)
    virtual void SetF40(float v);                      // +0x40
    PV8 PV2                                            // slots 17..26
    virtual const float* GetExtents(void* tmp);        // +0x6c (min xyz, max xyz)
    virtual float GetBoundingRadius();                 // +0x70
    PV8                                                // slots 29..36
    virtual void SetModelKey(const ResourceKey* key);  // +0x94
};
struct IRefCounted { virtual int AddRef(); virtual int Release(); };
struct Target                                          // the item returned by Item::FUN_00b058a0
{
    char pad000[0x10];
    Vector3 mPos;                                      // +0x10
    char pad01c[0x6c - 0x1c];
    float mRadius;                                     // +0x6c
};
struct Item_s00b0_8670 : public IRefCounted
{
    char pad004[0x34 - 4];
    cSpatialObject mSpatial;                           // +0x34 (own vtable)
    char pad038[0x84 - 0x38];
    uint8_t mFlags84;                                  // +0x84 (0x10 = dead)
    char pad085[0xa3 - 0x85];
    bool mFlagA3;                                      // +0xa3
    bool mFlagA4;                                      // +0xa4
    bool mFlagA5;                                      // +0xa5
    char pad0a6[0x108 - 0xa6];
    IRefCounted* mpEffect;                             // +0x108
    char pad10c[0x148 - 0x10c];
    uint32_t mFlags148;                                // +0x148
    char pad14c[0x168 - 0x14c];
    uint32_t mTimer;                                   // +0x168
    int mState;                                        // +0x16c
    __forceinline Target* FUN_00b058a0() { return (Target*)((SimObj*)this)->curEntry(); }  // 0x00b058a0
};
struct AutoRef
{
    Item_s00b0_8670* mp;
    AutoRef(Item_s00b0_8670* p) : mp(p) { if (mp) mp->AddRef(); }
    ~AutoRef() { if (mp) mp->Release(); }
};
struct ItemVector
{
    Item_s00b0_8670** mpBegin;
    Item_s00b0_8670** mpEnd;
    Item_s00b0_8670** mpCapacity;
    uint32_t mAlloc[2];
    int mHeader;
    Item_s00b0_8670* mBuf[64];
    ItemVector() { mHeader = 0; mpBegin = mBuf; mpEnd = mBuf; mpCapacity = mBuf + 64; }
    ~ItemVector();                                     // 0x00ae6970
    Item_s00b0_8670** insert(Item_s00b0_8670** pos, const AutoRef& v);       // 0x00b05b40 (ret 8)
};
struct Model_s00b0_8670 {  // 0x00b452f0 (ret 0xc), 0x00b453a0 (ret 4)
    char pad[0x20];
    int mMode;
    void FUN_00b452f0(cSpatialObject* s, const Vector3* v, int flag);
    __forceinline void FUN_00b453a0(cSpatialObject* s) { ((SP::cGonzagoPhysics*)this)->EnableCreatureCollisions((SP::cSpatialObject*)s); }
};
namespace SP { cGonzagoPhysics* GonzagoPhysics(); }                         // 0x00b3d310 (mode at +0x20)
struct IReferencePoint
{
    PV8 PV4 PV2
    virtual void GetPos(Vector3* out, int flag, Vector3 v);   // +0x38
};
__forceinline IReferencePoint* __cdecl FUN_00b3d240() { return (IReferencePoint*)::SP::GameViewManager(); }               // 0x00b3d240
struct PlanetModelT
{
    void FUN_00b81630(Vector3* out, const Vector3* in);                        // 0x00b81630 (ret 8)
    Vector3* FUN_00b82b40(Vector3* out, const Vector3* in, bool flag);         // 0x00b82b40 (ret 0xc)
};
__forceinline PlanetModelT* __cdecl PlanetModel() { return (PlanetModelT*)::SP::PlanetModel(); }                   // 0x00b3d350
struct VelHolder { char pad[0xd0]; float vx, vy, vz; };   // +0xd0
struct VelOwner { char pad[0x58]; VelHolder* mp58; };      // +0x58
VelOwner* __cdecl FUN_00b53940(cSpatialObject* s);     // 0x00b53940
struct ItemRefVector                                   // eastl::vector<EA::AutoRefCount<Item>>
{
    typedef AutoRefCount<Item_s00b0_8670> value_type;
    value_type* mpBegin;
    value_type* mpEnd;
    value_type* mpCapacity;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    value_type& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; mpEnd->~value_type(); }
};
struct ItemManager
{
    typedef ItemRefVector::value_type ItemRef;
    char pad000[0x1b8f44];
    ItemRefVector mPooledItems;                        // +0x1b8f44
    char pad18f50[0x1b905c - 0x1b8f50];
    ItemRefVector mActiveItems;                        // +0x1b905c
    __forceinline ItemRef* RemoveItem(ItemRef* it, bool toPool) { return (ItemRef*)((TearDown*)this)->RemoveItem((void**)it, toPool); }   // 0x00b06a40 (ret 8)
    Item_s00b0_8670* AcquireItem();                    // 0x00b08e90
    void Update(uint32_t dt);
};
void ItemManager::Update(uint32_t dt)   // @ 0x00B08670
{
    ItemVector sorted;
    Vector3 refPos;
    FUN_00b3d240()->GetPos(&refPos, 1, ZeroVector3());

    ItemRef* it = mActiveItems.mpBegin;
    if (it != mActiveItems.mpEnd)
    {
        do
        {
            Item_s00b0_8670* item = *it;
            if (item == 0 || (item->mFlags84 & 0x10))
            {
                ++it;
                continue;
            }
            const int state = item->mState;
            switch (state)
            {
            case 1:
            {
                if (((Model_s00b0_8670*)SP::GonzagoPhysics())->mMode == 0)
                {
                    VelOwner* owner = FUN_00b53940(&item->mSpatial);
                    if (item->mFlagA5 ||
                        (owner && (owner->mp58->vx * owner->mp58->vx + owner->mp58->vy * owner->mp58->vy +
                                   owner->mp58->vz * owner->mp58->vz) < 1.1f))
                    {
                        item->mFlagA5 = false;
                        FUN_00b54200(&item->mSpatial);
                        Vector3 dir = *item->mSpatial.GetPosition();
                        dir = ((Vector3(__cdecl*)(const Vector3&))&::SP::normalized_safe)(dir);
                        const float f = (float)dt * -0.0098f;
                        dir.x = dir.x * f;
                        dir.y = dir.y * f;
                        dir.z = dir.z * f;
                        ((Model_s00b0_8670*)SP::GonzagoPhysics())->FUN_00b452f0(&item->mSpatial, &dir, 1);
                    }
                }
                else if (item->mFlagA5)
                {
                    item->mFlagA5 = false;
                }

                char extentsTmp[24];
                const float* b = item->mSpatial.GetExtents(extentsTmp);
                Vector3 center;
                center.x = (b[3] + b[0]) * 0.5f;
                center.y = (b[4] + b[1]) * 0.5f;
                center.z = (b[5] + b[2]) * 0.5f;
                Vector3 ground;
                PlanetModel()->FUN_00b81630(&ground, &center);
                Vector3 d;
                d.x = center.x - ground.x;
                d.y = center.y - ground.y;
                d.z = center.z - ground.z;
                const float dist2 = d.z * d.z + d.y * d.y + d.x * d.x;
                if (!((item->mSpatial.GetBoundingRadius() + 0.03f) < dist2))
                {
                    if (item->mState != 2)
                    {
                        item->mTimer = 0;
                        item->mState = 2;
                    }
                    Target* t = item->FUN_00b058a0();
                    if (t)
                    {
                        const float tradius = t->mRadius;
                        const float r = item->mSpatial.GetBoundingRadius() + 0.05f;
                        Vector3 v;
                        v.x = center.x - t->mPos.x;
                        v.z = center.z - t->mPos.z;
                        v.y = center.y - t->mPos.y;
                        const float len = sqrtf(v.x * v.x + v.z * v.z + v.y * v.y);
                        const float sum = r + tradius;
                        if (sum > len && len > 1.52587890625e-05f)
                        {
                            const float inv = 1.0f / len;
                            Vector3 p;
                            p.x = inv * v.x * sum + t->mPos.x;
                            p.y = v.y * inv * sum + t->mPos.y;
                            p.z = v.z * inv * sum + t->mPos.z;
                            Vector3 out;
                            const Vector3* snapped = PlanetModel()->FUN_00b82b40(&out, &p, false);
                            p = *snapped;
                            item->mSpatial.SetPosition(&p);
                        }
                    }
                }
                if (((Model_s00b0_8670*)SP::GonzagoPhysics())->mMode == 2)
                {
                    const Vector3* pos = item->mSpatial.GetPosition();
                    Vector3 surf;
                    PlanetModel()->FUN_00b81630(&surf, pos);
                    Vector3 w;
                    w.x = surf.x - pos->x;
                    w.y = surf.y - pos->y;
                    w.z = surf.z - pos->z;
                    const float wlen2 = w.x * w.x + w.z * w.z + w.y * w.y;
                    if (wlen2 > 0.1f)
                    {
                        Vector3 target = surf;
                        const float step = (float)dt * 0.0098f;
                        if (step * step < wlen2)
                        {
                            Vector3 n = ((Vector3(__cdecl*)(const Vector3&))&::Vector3_Normalize)(w);
                            target.x = step * n.x + pos->x;
                            target.y = n.y * step + pos->y;
                            target.z = n.z * step + pos->z;
                        }
                        item->mSpatial.SetPosition(&target);
                    }
                    else
                    {
                        item->mSpatial.SetPosition(&surf);
                    }
                }
                ++it;
                break;
            }
            case 2:
            {
                const Vector3* p = item->mSpatial.GetPosition();
                const float dist2 = (p->x - refPos.x) * (p->x - refPos.x) + (p->z - refPos.z) * (p->z - refPos.z) +
                                    (p->y - refPos.y) * (p->y - refPos.y);
                Item_s00b0_8670** pos = sorted.mpBegin;
                while (pos != sorted.mpEnd)
                {
                    const Vector3* q = (*pos)->mSpatial.GetPosition();
                    const float od2 = (q->x - refPos.x) * (q->x - refPos.x) + (q->z - refPos.z) * (q->z - refPos.z) +
                                      (q->y - refPos.y) * (q->y - refPos.y);
                    if (dist2 <= od2)
                        break;
                    ++pos;
                }
                {
                    AutoRef ref(item);
                    sorted.insert(pos, ref);
                }
                if (item->mTimer == 0 && item->mFlagA5)
                {
                    item->mFlagA5 = false;
                    FUN_00b54200(&item->mSpatial);
                }
                item->mTimer += dt;
                if (!(item->mFlags148 & 1) && item->mTimer > g_15673a4 && item->mpEffect == 0 && item->mState != 4)
                {
                    item->mFlagA4 = false;
                    item->mFlagA3 = false;
                    item->mSpatial.SetModelKey(&g_1567410);
                    ++it;
                    item->mState = 4;
                    break;
                }
                ++it;
                break;
            }
            case 4:
            {
                item->mTimer += dt;
                if (item->mTimer > g_167b550 && state != 5)
                {
                    IRefCounted* effect = item->mpEffect;
                    if (effect)
                    {
                        item->mpEffect = 0;
                        effect->Release();
                    }
                    ++it;
                    item->mState = 5;
                    break;
                }
                ++it;
                break;
            }
            case 5:
                it = RemoveItem(it, true);
                break;
            default:
                ++it;
                break;
            }
        } while (it != mActiveItems.mpEnd);
    }
}
struct Data9 { uint32_t d[9]; };
struct Viewer { PV4 PV2 PV virtual void* v1c(); };                    // +0x1c
struct AppObj { PV8 PV8 PV4 virtual void* v50(); };                   // +0x50
struct Camera
{
    __forceinline void GetCameraLocationInfo(Vector3* a, Vector3* b, Vector3* c, Vector3* d) const { ((const SP::cViewer*)this)->GetCameraLocationInfo((cSPVector3*)a, (cSPVector3*)b, (cSPVector3*)c, (cSPVector3*)d); }  // 0x007c3d30
};
struct SPVec;
struct ResObj
{
    virtual void AddRef();                                        // +0x00
    virtual void Release();                                       // +0x04
    PV                                                            // +0x08
    virtual ResObj* v0c(uint32_t a, uint32_t b, uint32_t c);      // +0x0c
    void FUN_00b79c30(uint32_t a1, SPVec* v, uint32_t n, float f, uint32_t one, uint32_t zero); // 0x00b79c30 (ret 24)
};
struct SPVec
{
    uint32_t* mpBegin;                                    // +0x00
    uint32_t* mpEnd;                                      // +0x04
    uint32_t* mpCapacity;                                 // +0x08
    uint32_t mPad0c;                                      // +0x0c
    uint32_t mPad10;                                      // +0x10
    uint32_t mAlloc;                                      // +0x14
    void FUN_00d01790(uint32_t n);                        // 0x00d01790 (ret 4)
    void FUN_00b98ea0(uint32_t n);                        // 0x00b98ea0 (ret 4)
    void insert(int* pos, uint32_t n, const int* v);      // 0x00b97280 (ret 12)
    void DoInsertKey(uint32_t* pos, const uint32_t& key); // 0x00b96600 (ret 8)
    void erase(uint32_t* first, uint32_t* last)           // eastl::vector::erase, inlined
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
    }
};
template <class T> const T& Min(const T& a, const T& b) { return (a < b) ? a : b; }
namespace SP { cObstacleManager* ObstacleManager(); }   // 0x00b3d3c0
void __cdecl FUN_00b062c0(uint32_t* begin, uint32_t* end, int a3);                                          // 0x00b062c0
struct cQueryMgr
{
    uint32_t FindNth(uint32_t key, uint32_t a, uint32_t b);           // 0x00b03320 (ret 0xc)
    void FUN_00b09070(uint32_t a1, float a2, SPVec* out, int a4);
};
struct ModelInst
{
    PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV2 PV      // slots 0..90
    virtual void v16c(int a);                              // +0x16c
    virtual void v170(int a);                              // +0x170
    uint32_t mField04;                                     // +0x04
    uint16_t mWord08;                                      // +0x08
    uint16_t mWord0a;                                      // +0x0a
    Vector3  mPos;                                         // +0x0c
    float    mF18;                                         // +0x18
    Data9    mData1c;                                       // +0x1c
    int32_t  mRefCount;                                    // +0x40
};
struct ModelList_s00b0_8670
{
    ModelInst** mpBegin;                                   // +0x00
    ModelInst** mpEnd;                                     // +0x04
    ModelInst** mpCapacity;                                // +0x08
    __forceinline void resize(uint32_t n) { ((RefCountVector<CountedRef, 4>*)this)->resize(n); }  // 0x00473270
};
struct ModelMgr { PV4 PV2 PV virtual void* v1c(uint32_t id); };   // +0x1c
struct cCreatureHitBoxes
{
    char pad000[0x16504];
    ModelList_s00b0_8670 mList;                                       // +0x16504
    void FUN_00b06cd0();                                   // 0x00b06cd0
    void FUN_00b091d0();
};
struct BigElem_s00b0_8670
{
    char pad000[0x08];
    Vector3 mPos;                                          // +0x08
    float   mRadius;                                       // +0x14
    char pad018[0x28 - 0x18];
    Vector3 mCmp0;                                         // +0x28
    Vector3 mCmp1;                                         // +0x34
    Vector3 mCmp2;                                         // +0x40
    char pad04c[0x19a8 - 0x4c];
};
struct cBigList
{
    char pad000[0x1e5f0];
    BigElem_s00b0_8670* mpBegin;                                      // +0x1e5f0
    BigElem_s00b0_8670* mpEnd;                                        // +0x1e5f4
    void FUN_00b09340(rw::math::fpu::Vector3Template<float, 0>* p, float radius, SPVec* out, bool full, rw::math::fpu::Vector3Template<float, 0>* filter);
};
struct FixedPool
{
    void* mpHead;                                          // +0x00
    void* mpNext;                                          // +0x04
    void* mpStart;                                         // +0x08
    void* mpEnd;                                           // +0x0c
    uint32_t mSize;                                        // +0x10
    void init(unsigned char* p, uint32_t size, uint32_t itemSize, uint32_t align, uint32_t flags);   // 0x00921260 (ret 0x14)
};
struct cEffectPool
{
    char pad000[0x2c];
    char mBuffer[0xe000];                                  // +0x2c .. +0xe02c
    cEffectPool* FUN_00b09510(int a1);
    void FUN_00b00610(int a1, FixedPool* pool);            // 0x00b00610 (ret 8)
    void FUN_00b05ba0(int a1);                             // 0x00b05ba0 (ret 4)
};
// ---- items of slice s00b08670 end

// ---- items of slice s00b0a590 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct FVec3 : Vector3 {
    FVec3() {}
    FVec3(const FVec3& o) { x = o.x; y = o.y; z = o.z; }
    FVec3& operator=(const FVec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
__forceinline const FVec3& ZeroFVec3() { return (const FVec3&)Simulator::kDefaultOffset; }  // 0x0167af5c
struct Mat3 { float m[9]; };
FVec3 g_axisVec;            // 0x0167b84c
struct Light;
struct SrcObj;
#define VPAD10(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); \
    virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7(); \
virtual void p##8(); virtual void p##9();
struct LightOwner {
    VPAD10(a) VPAD10(b) VPAD10(c) VPAD10(d) VPAD10(e) VPAD10(f) VPAD10(g) VPAD10(h) VPAD10(i)
    virtual void pad90();
    virtual void Update(Light* l, int flag);   // slot 91 (+0x16c)
};
struct SrcObj {
    virtual void AddRef();
    virtual void Release();
    uint32_t pad[3];
    Vector3 pos;          // +0x10
    float pad1c;
    Mat3 mat;          // +0x20
    uint32_t pad44[(0x70 - 0x44) / 4];
    float sizeA;       // +0x70
    float sizeB;       // +0x74
};
struct Light {
    LightOwner* owner;   // +0x00
    uint32_t flags;      // +0x04
    uint16_t dirty;      // +0x08
    uint16_t dirtyCount; // +0x0a
    Vector3 pos;            // +0x0c
    float scale;         // +0x18
    Mat3 mat;            // +0x1c
    uint32_t pad40[9];
    SrcObj* ref;         // +0x64
    uint32_t pad68;
    float radius;        // +0x6c
    Vector3 bmin;           // +0x70
    Vector3 bmax;           // +0x7c
    void Mark(uint16_t f) { dirty |= f; dirtyCount++; }
};
struct Located {
virtual void l0();
virtual void l1();
virtual void l2();
virtual void l3();
virtual void l4();
virtual void l5();
virtual void l6();
virtual void l7();
virtual void l8();
virtual void l9();
    virtual void l10();
    virtual const Vector3* GetPosition();     // +0x2c
    virtual const Quaternion* GetOrientation();  // +0x30
};
struct Avatar { uint32_t pad[0xc0 / 4]; Located loc; };
struct NounObj;
struct NounManager_s00b0_a590 {
    __forceinline Avatar* GetAvatar() { return (Avatar*)((SP::cGameNounManager*)this)->GetAvatar(); }            // 0x00b1fdb0
    __forceinline NounObj* CreateNoun(uint32_t key) { return (NounObj*)((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)key); }   // 0x00b20c60
};
struct Viewer_s00b0_a590 {
    __forceinline void GetCameraLocationInfo(Vector3* a, Vector3* b, Vector3* c, Vector3* d) { ((SP::cViewer*)this)->GetCameraLocationInfo((cSPVector3*)a, (cSPVector3*)b, (cSPVector3*)c, (cSPVector3*)d); }  // 0x007c3d30
};
struct ViewerHolder {
virtual void h0();
virtual void h1();
virtual void h2();
virtual void h3();
virtual void h4();
virtual void h5();
virtual void h6();
    virtual Viewer_s00b0_a590* GetViewer();           // +0x1c
};
struct AppSub {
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
    virtual ViewerHolder* GetHolder();     // +0x50
};
struct AimSource {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5();
virtual void m6();
virtual void m7();
virtual void m8();
virtual void m9();
virtual void m10();
virtual void m11();
virtual void m12();
virtual void m13();
    virtual Vector3* GetPoint(Vector3* out, int flag, FVec3 hint);   // +0x38
};
struct BeamArea {
    void GetEndPoints(Vector3* start, Vector3* end);   // 0x00cb8ba0
};
struct SpaceToolData_s0104_cd50 { bool HasFlag(); };
struct CPropertyList; struct CToolObject;
CPropertyList* __fastcall FUN_0104f930(CToolObject* pThis);
struct SpaceToolData {
    uint32_t pad[0x124 / 4];
    BeamArea* area;          // +0x124
    uint32_t pad2[(0x174 - 0x128) / 4];
    uint32_t flags174;
    __forceinline bool HasFlag() { return ((SpaceToolData_s0104_cd50*)this)->HasFlag(); }  // 0x0104cd50
    __forceinline void* GetStrategy() { return FUN_0104f930((CToolObject*)this); }  // 0x0104f930
};
struct Inventory {
    SpaceToolData* GetTool();     // 0x00ff3f00
};
struct SpaceGame {
    __forceinline Inventory* GetPlayerInventory() { return (Inventory*)((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }  // 0x00a1ad60
};
struct PtrVec_s00b0_a590 {
    SrcObj** begin;
    SrcObj** end;
    SrcObj** cap;
    int zero;
    SrcObj* buf[256];
};
__forceinline NounManager_s00b0_a590* __cdecl GetNounManager_s00b0_a590() { return (NounManager_s00b0_a590*)::SP::NounManager(); }       // 0x00b3d300
extern "C" SpaceGame* __cdecl SpaceGameGet();  // 0x01002bd0
__forceinline AimSource* __cdecl GetAimSource() { return (AimSource*)::SP::GameViewManager(); }           // 0x00b3d240
struct Key3 { uint32_t a, b, c; };
struct RefTarget {
    virtual void AddRef();    // +0x00
    virtual void Release();   // +0x04
};
struct RefElem {
    RefTarget* mpObject;      // +0x00
    RefElem() : mpObject(0) {}
    RefElem(RefTarget* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    RefElem(const RefElem& other) : mpObject(other.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~RefElem() { if (mpObject) mpObject->Release(); }
    RefElem& operator=(RefTarget* p) {
        RefTarget* const old = mpObject;
        if (p != old) {
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};
struct RefVec_s00b0_a590 {
    RefElem* mpBegin;   // +0x00
    RefElem* mpEnd;     // +0x04
    RefElem* mpCap;     // +0x08
    void   ResizeRefs(uint32_t n);                              // 0x00b06d90
    __declspec(noalias) void insertSlow(RefElem* pos, const RefElem* value);  // 0x00aea5d0
    void   push_back(const RefElem& value) {
        if (mpEnd < mpCap) {
            new ((void*)mpEnd++) RefElem(value);
        } else {
            insertSlow(mpEnd, &value);
        }
    }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    RefElem& operator[](uint32_t i) { return mpBegin[i]; }
};
struct U32Vec {
    uint32_t* mpBegin;   // +0x00
    uint32_t* mpEnd;     // +0x04
    uint32_t* mpCap;     // +0x08
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct SpatialC {
    VPAD10(a) VPAD10(b) VPAD10(c)
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
    virtual void SetKey(const Key3* key);   // +0x94
    char pad_04[0x4c];                      // +0x04 .. +0x4f
    uint32_t flags;                         // +0x50
};
struct ItemObj : RefTarget {
    char pad_04[0x30];    // +0x04 .. +0x33
    SpatialC spatial;     // +0x34
};
struct NounObj : RefTarget {
virtual void n02();
virtual void n03();
virtual void n04();
virtual void n05();
virtual void n06();
virtual void n07();
virtual void n08();
virtual void n09();
virtual void n10();
virtual void n11();
virtual void n12();
virtual void n13();
virtual void n14();
virtual void n15();
virtual void n16();
virtual void n17();
virtual void n18();
virtual void n19();
virtual void n20();
    virtual void Init();      // +0x54
};
struct PlanetObj;
struct PlanetModelRef_s00b0_b150 {
    char pad_00[0x24];
    PlanetObj* mpPlanet;      // +0x24
    PlanetObj* GetPlanet() { return mpPlanet; }
};
struct PlanetObj {
virtual void p00();
virtual void p01();
    virtual uint32_t GetId();   // +0x08
};
struct GlyphInfoVec { void* mpBegin; void* mpEnd; void* mpCap; };
struct PoolOwner_s00b0_a590 {
    virtual ~PoolOwner_s00b0_a590();              // slot 0 (overridden by PoolElem)
    uint8_t  mFlag_04;                 // +0x04
    uint8_t  mPad_05[3];               // +0x05
    GlyphInfoVec mGlyphs_08;           // +0x08
    uint32_t mAlloc_14;                // +0x14
    uint32_t mData_18;                 // +0x18
    uint32_t mData_1c;                 // +0x1c
    uint32_t mData_20;                 // +0x20
    PoolOwner_s00b0_a590(const PoolOwner_s00b0_a590&);       // 0x00b04520
};
struct PoolElem_s00b0_a590 : PoolOwner_s00b0_a590 {
    PoolElem_s00b0_a590(const PoolElem_s00b0_a590& o) : PoolOwner_s00b0_a590(o) {}
    virtual ~PoolElem_s00b0_a590();               // 0x007ced20
};
struct PoolVec {
    PoolElem_s00b0_a590* mpBegin;   // +0x00
    PoolElem_s00b0_a590* mpEnd;     // +0x04
    PoolElem_s00b0_a590* mpCap;     // +0x08
    PoolElem_s00b0_a590* erase(PoolElem_s00b0_a590* first, PoolElem_s00b0_a590* last);                     // 0x00b0aee0
    void insert(PoolElem_s00b0_a590* position, uint32_t n, const PoolElem_s00b0_a590* value);   // 0x00b0af40
};
extern "C" PoolElem_s00b0_a590* construct_range(PoolElem_s00b0_a590* first, PoolElem_s00b0_a590* last, PoolElem_s00b0_a590* dst);  // 0x00b05770
extern "C" void**    construct_cursor(void** out, PoolElem_s00b0_a590* first, PoolElem_s00b0_a590* last,
PoolElem_s00b0_a590* result, PoolElem_s00b0_a590* extra);              // 0x00b056e0
extern "C" void      fill_n_copy(PoolElem_s00b0_a590* dst, uint32_t n, const PoolElem_s00b0_a590* value,
PoolElem_s00b0_a590* extra);                                     // 0x00b05730
struct T_00affd00;
T_00affd00* FUN_00affd00(T_00affd00* first, T_00affd00* last, T_00affd00* out);
__forceinline PoolElem_s00b0_a590* destroy_range(PoolElem_s00b0_a590* first, PoolElem_s00b0_a590* last, PoolElem_s00b0_a590* out) { return (PoolElem_s00b0_a590*)FUN_00affd00((T_00affd00*)first, (T_00affd00*)last, (T_00affd00*)out); }
__forceinline void* __cdecl PlanetModel_s00b0_a590() { return ::SP::PlanetModel(); }                                       // 0x00b3d350
__forceinline void GetPropertyAsKey(uint32_t id, uint32_t key, uint32_t* out) { ((void(__cdecl*)(uint32_t, uint32_t, uint32_t*))&::GetPropertyAsKey_006a1250)(id, key, out); }  // 0x006a1250
__forceinline void GetPropertyAsKeyInstance(uint32_t id, uint32_t key, uint32_t* out) { ((void(__cdecl*)(uint32_t, uint32_t, uint32_t*))&::SP::GetPropertyAsKeyInstance)(id, key, out); }  // 0x006a12a0
struct BeamFlags {
    uint32_t mWord[1];
    uint32_t test(uint32_t i) const { return mWord[0] & (1u << i); }
    bool isSet(uint32_t i) const { uint32_t shifted = mWord[0] >> i; return (shifted & 1) != 0; }
    void set(uint32_t i, bool value) { if (value) mWord[0] |= (1u << i); else mWord[0] &= ~(1u << i); }
};
struct BeamMgr2 {
    uint32_t pad0[0x16504 / 4];
    Light** lightBegin;       // +0x16504
    Light** lightEnd;         // +0x16508
    uint32_t pad1[(0x1659c - 0x1650c) / 4];
    uint32_t objMask;         // +0x1659c
    uint32_t pad2[(0x1b8e10 - 0x165a0) / 4];
    int state;                // +0x1b8e10
    RefVec_s00b0_a590 items;             // +0x1b8e14
    uint32_t pad3[(0x1b8f44 - 0x1b8e20) / 4];
    RefVec_s00b0_a590 items2;            // +0x1b8f44
    uint32_t pad4[(0x1b905c - 0x1b8f50) / 4];
    U32Vec bitvec;            // +0x1b905c
    uint32_t pad5[(0x1b9174 - 0x1b9068) / 4];
    RefVec_s00b0_a590 nouns;             // +0x1b9174
    uint32_t pad6[(0x1ba18c - 0x1b9180) / 4];
    union { uint32_t mode; BeamFlags flags; };           // +0x1ba18c
    void Gather(const Vector3* pos, PtrVec_s00b0_a590* out, uint32_t mask, float radius, char flag, Vector3* extra, char flag2); // 0x00b0a0c0
    void UpdateBeams();       // 0x00b0a6f0
    void UpdateState();       // 0x00b0a590
    void Init();              // 0x00b0b150
    void RemoveAllNouns();    // 0x00b09b00
    __forceinline void FUN_00b02120() { ((GridOwner*)this)->Rebuild(); }  // 0x00b02120
    void FUN_00b06cd0();      // 0x00b06cd0
    void FUN_00b091d0();      // 0x00b091d0
};
void BeamMgr2::UpdateBeams()
{
    Viewer_s00b0_a590* viewer = ((AppSub*)::SP::App())->GetHolder()->GetViewer();
    Vector3 camPos(Simulator::kDefaultOffset.x, Simulator::kDefaultOffset.y, Simulator::kDefaultOffset.z);
    Vector3 camDir(Simulator::kDefaultOffset.x, Simulator::kDefaultOffset.y, Simulator::kDefaultOffset.z);
    if (viewer)
        viewer->GetCameraLocationInfo(&camPos, &camDir, 0, 0);

    Vector3 target(Simulator::kDefaultOffset.x, Simulator::kDefaultOffset.y, Simulator::kDefaultOffset.z);
    Vector3 second(Simulator::kDefaultOffset.x, Simulator::kDefaultOffset.y, Simulator::kDefaultOffset.z);
    Vector3* pSecond = 0;
    float radius = 20.0f;
    Vector3 scratch;
    unsigned mode = SP::GetCurrentGameMode();
    bool useCamera = false;
    if (mode == 0x1654c05) {
        radius = 25.0f;
        Avatar* av = GetNounManager_s00b0_a590()->GetAvatar();
        if (av) {
            Located* loc = &av->loc;
            const Vector3* a = ((Vector3*(__cdecl*)(Vector3*, const Vector3*, const Quaternion*))&mig59acb0::port59aed0::Rotate)(&scratch, &g_axisVec, loc->GetOrientation());
            float d = camDir.x * a->x + a->y * camDir.y + a->z * camDir.z;
            float px = camDir.x - d * a->x;
            float pz = camDir.z - a->z * d;
            float py = camDir.y - a->y * d;
            float inv = 1.0f / sqrtf(py * py + (pz * pz + px * px));
            Vector3 n(inv * px * 16.0f, py * inv * 16.0f, pz * inv * 16.0f);
            const Vector3* lp = loc->GetPosition();
            target.x = n.x + lp->x;
            target.z = lp->z + n.z;
            target.y = lp->y + n.y;
            second = *loc->GetPosition();
            pSecond = &second;
        } else {
            SpaceToolData* tool = SpaceGameGet()->GetPlayerInventory()->GetTool();
            if (tool && tool->HasFlag() && tool->GetStrategy() && tool->area) {
                Vector3 end;
                tool->area->GetEndPoints(&scratch, &end);
                target = end;
            } else {
                useCamera = true;
            }
        }
    } else if (mode == 0x1654c01) {
        useCamera = true;
    } else {
        const Vector3* r = GetAimSource()->GetPoint(&scratch, 1, ZeroFVec3());
        target = *r;
    }
    if (useCamera) {   // a point 20 units along the camera's direction
        target.x = camDir.x * 20.0f + camPos.x;
        target.y = camDir.y * 20.0f + camPos.y;
        target.z = camDir.z * 20.0f + camPos.z;
    }

    PtrVec_s00b0_a590 v;
    v.zero = 0;
    v.begin = v.buf;
    v.end = v.buf;
    v.cap = v.buf + 256;
    ((Mgr*)this)->QueryTrees((float*)&target, (void**)&v, objMask, radius, 1, (float*)pSecond, 1);

    Light** d = lightBegin;
    Light** e = lightEnd;
    SrcObj** s = v.begin;
    if (d != e) {
        do {
            if (s == v.end)
                break;
            SrcObj* src = *s;
            if (src) {
                Light* l1 = *d;
                Light** n = d + 1;
                d = n;
                if (n != e) {
                    Light* l2 = *n;
                    d = n + 1;
                    float a55 = src->sizeA * 0.55f;
                    float t = src->sizeB * 0.35f;
                    float u = src->sizeB - t;
                    float h = a55 * 0.5f;

                    l1->pos = src->pos;
                    l1->Mark(4);
                    l1->mat = src->mat;
                    l1->Mark(2);
                    {
                        Vector3 hi(h, h, t);
                        Vector3 lo(-h, -h, 0.0f);
                        l1->bmax = hi;
                        l1->bmin = lo;
                        Vector3 ext(hi.x - lo.x, hi.y - lo.y, hi.z - lo.z);
                        l1->radius = sqrtf(ext.x * ext.x + ext.y * ext.y + ext.z * ext.z);
                    }
                    if (l1->ref) {
                        SrcObj* old = l1->ref;
                        l1->ref = 0;
                        old->Release();
                    }
                    {
                        SrcObj* old = l1->ref;
                        if (src != old) {
                            src->AddRef();
                            l1->ref = src;
                            if (old) old->Release();
                        }
                    }
                    l1->flags |= 1;
                    l1->owner->Update(l1, 1);

                    float x = src->pos.x, y = src->pos.y, z = src->pos.z;
                    float inv = 1.0f / sqrtf(x * x + y * y + z * z);
                    l2->Mark(4);
                    l2->pos.x = x * inv * t + src->pos.x;
                    l2->pos.y = src->pos.y + y * inv * t;
                    l2->pos.z = src->pos.z + z * inv * t;
                    l2->mat = src->mat;
                    l2->Mark(2);
                    {
                        Vector3 hi(a55, a55, u);
                        Vector3 lo(-a55, -a55, 0.0f);
                        l2->bmax = hi;
                        l2->bmin = lo;
                        Vector3 ext(hi.x - lo.x, hi.y - lo.y, hi.z - lo.z);
                        l2->radius = sqrtf(ext.x * ext.x + ext.y * ext.y + ext.z * ext.z);
                    }
                    if (l2->ref) {
                        SrcObj* old = l2->ref;
                        l2->ref = 0;
                        old->Release();
                    }
                    {
                        SrcObj* old = l2->ref;
                        if (src != old) {
                            src->AddRef();
                            l2->ref = src;
                            if (old) old->Release();
                        }
                    }
                    l2->flags |= 1;
                    l2->owner->Update(l2, 1);
                    d = n + 1;
                    s++;
                    continue;
                }
            } else {
                s++;
                continue;
            }
            e = lightEnd;
        } while (d != e);
    }
    while (d != lightEnd) {
        Light* l = *d;
        l->flags &= ~1u;
        l->mat = (const Mat3&)Simulator::kDefaultRotation;
        l->scale = 1.0f;
        l->pos = ZeroFVec3();
        l->dirty = 0;
        l->dirtyCount = 0;
        SrcObj* r = l->ref;
        if (r) {
            l->ref = 0;
            r->Release();
        }
        l->owner->Update(l, 0);
        d++;
    }
    if (v.begin && v.begin[-1])
        operator delete[](v.begin);
}
static void destroy_values(PoolElem_s00b0_a590* first, PoolElem_s00b0_a590* last)
{
    while (first < last) {
        first->~PoolElem_s00b0_a590();
        ++first;
    }
}
// ---- items of slice s00b0a590 end

// ---- items of slice s00b0b3d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void operator delete(void* p);                                           // 0x00f47380
void* __cdecl operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
struct PaintHandlerBase {                                // the message handler base (vtable 0x013eb384)
    PaintHandlerBase() {}
    virtual ~PaintHandlerBase() {}
    virtual bool HandleMessage(unsigned int id, void* msg);
    virtual int AddRef();
    virtual int Release();
};
// EA::Messaging::AutoHandler with its inline bodies: its header declares the constructor and destructor without them,
// and retail has both inline in PaintMgr
struct PaintAutoHandler {
    EA::Messaging::Server*   mpServer;                   // +0x00
    EA::Messaging::IHandler* mpHandler;                  // +0x04
    unsigned int*            mpIdArray;                  // +0x08
    unsigned int             mnIdArrayCount;             // +0x0c
    int                      mnPriority;                 // +0x10
    PaintAutoHandler() : mpServer(0), mpHandler(0), mpIdArray(0), mnIdArrayCount(0), mnPriority(0) {}
    ~PaintAutoHandler() {
        EA::Messaging::Server* server = mpServer;
        if (server) {
            mpServer = 0;
            EA::Messaging::RemoveHandler(server, mpHandler, mpIdArray, mnIdArrayCount, mnPriority);
        }
    }
};
struct PaintPoolA {                                      // fixed_map with an inline node pool
    char   mData[0xc];                                   // +0x00
    void*  mpChain;                                      // +0x0c
    char   mNodes[0x804c - 0x10];                        // +0x10
    PaintPoolA();                                        // 0x00b05a80
    ~PaintPoolA() { ReleaseChain(mpChain); }
    __forceinline void ReleaseChain(void* chain) { ((PoolOwner*)this)->release_node_chain(chain); }  // 0x00b04350 (ret 4)
};
struct PaintPoolB {                                      // fixed_map with an inline node pool
    char   mData[0xc];                                   // +0x00
    void*  mpChain;                                      // +0x0c
    char   mNodes[0xe068 - 0x10];                        // +0x10
    PaintPoolB();                                        // 0x00b05ae0
    ~PaintPoolB() { WalkChain(mpChain); }
    void WalkChain(void* chain);                         // 0x00b04420 (ret 4)
};
struct __declspec(align(8)) Scatter_s00b0_b3d0 {
    char mData[0x19a0];                                  // +0x0000
    Scatter_s00b0_b3d0();
    Scatter_s00b0_b3d0(const Scatter_s00b0_b3d0&);
    ~Scatter_s00b0_b3d0();
    void AssignFrom(const Scatter_s00b0_b3d0&);                     // 0x00b0a3f0 (ret 4)
};
struct ScatterE_s00b0_b3d0 {
    uint32_t mKey;                                       // +0x0000
    Scatter_s00b0_b3d0  mPayload;                                   // +0x0008 (8-byte aligned)
};
void* __cdecl ScatterCopyRange(void* first, void* last, void* dest);        // 0x00b096e0
void* __cdecl ScatterFillRange(void* first, void* last, void* dest);        // 0x00b048f0
void* __cdecl ScatterCopyBackward(ScatterE_s00b0_b3d0* first, ScatterE_s00b0_b3d0* last, ScatterE_s00b0_b3d0* dest); // 0x00b0a530
struct ScatterVec {                                      // sp_vector<ScatterE, 256>
    ScatterE_s00b0_b3d0* mpBegin;                                   // +0x0000
    ScatterE_s00b0_b3d0* mpEnd;                                     // +0x0004
    ScatterE_s00b0_b3d0* mpCap;                                     // +0x0008
    void*     mPad0c;                                    // +0x000c
    ScatterE_s00b0_b3d0* mpInline;                                  // +0x0010
    void*     mPad14;                                    // +0x0014
    char      mBuf[0x19a800];                            // +0x0018
    ScatterVec() {
        char* p = mBuf;
        mpBegin = mpEnd = mpInline = (ScatterE_s00b0_b3d0*)p;
        mpCap = mpBegin + 256;
    }
    ~ScatterVec() {
        DestroyElements(mpBegin, mpEnd);
        if (mpBegin && mpBegin != mpInline)
            operator delete(mpBegin);
    }
    ScatterE_s00b0_b3d0* Insert(ScatterE_s00b0_b3d0* pos, const ScatterE_s00b0_b3d0& v);  // 0x00b0c110 (ret 8)
    void InsertGrow(ScatterE_s00b0_b3d0* pos, const ScatterE_s00b0_b3d0& v);   // 0x00b0bfa0 (ret 8)
    void DestroyElements(ScatterE_s00b0_b3d0* first, ScatterE_s00b0_b3d0* last);  // 0x00b051f0 (ret 8)
};
struct ScatterBase {
    ScatterBase();                                       // 0x007cef40
    virtual ~ScatterBase();                              // 0x007ced20
};
struct Elem24 : ScatterBase {
    char mRest[0x20];                                    // +0x0004
};
struct Elem24Vec {
    Elem24* mpBegin;                                     // +0x0000
    Elem24* mpEnd;                                       // +0x0004
    Elem24* mpCap;                                       // +0x0008
    __forceinline void InsertN(Elem24* pos, unsigned int count, const Elem24& v) { ((PoolVec*)this)->insert((PoolElem_s00b0_a590*)pos, count, (const PoolElem_s00b0_a590*)&v); }  // 0x00b0af40 (ret 0xc)
    __forceinline void DestroyRange(Elem24* first, Elem24* last) { ((PoolVec*)this)->erase((PoolElem_s00b0_a590*)first, (PoolElem_s00b0_a590*)last); }  // 0x00b0aee0 (ret 8)
    void Clear() { DestroyRange(mpBegin, mpEnd); }
    void Resize(unsigned int n);                         // 0x00b0bd10 (ret 4)
    void DestroyStorage();                               // 0x00b002a0 (MoreSmallFunctions.cpp)
};
struct PaintItemVec : Elem24Vec {
    char    mPad0c[8];                                   // +0x000c
    PaintItemVec() { mpBegin = 0; mpEnd = 0; mpCap = 0; }
    ~PaintItemVec() { DestroyStorage(); }
};
struct cStarRecordVector_s00ae_6970 { void Destroy(); };  // 0x00ae6970, defined in SPGonzago/SmallFunctions.cpp
template <int N>
struct RefVec_s00b0_b3d0 {                               // inline vector of N references
    void** mpBegin;                                      // +0x00
    void** mpEnd;                                        // +0x04
    void** mpCap;                                        // +0x08
    char   mPad0c[8];                                    // +0x0c
    void*  mpAlloc;                                      // +0x14
    void*  mBuf[N];                                      // +0x18
    RefVec_s00b0_b3d0() : mpAlloc(0) {
        void** p = mBuf;
        mpBegin = p;
        mpEnd = p;
        mpCap = p + N;
    }
    ~RefVec_s00b0_b3d0() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); }
};
struct SpatialVec {
    void*    mpBegin;                                    // +0x00
    void*    mpEnd;                                      // +0x04
    void*    mpCap;                                      // +0x08
    char     mPad0c[8];                                  // +0x0c
    uint32_t mFlag;                                      // +0x14
    char     mBuf[0x400];                                // +0x18 inline buffer
    SpatialVec() : mFlag(0) {
        char* p = mBuf;
        mpBegin = p;
        mpEnd = p;
        mpCap = p + sizeof(mBuf);
    }
    ~SpatialVec() {
        ResetRange(mpBegin, mpEnd);
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete(mpBegin);
    }
    __forceinline void ResetRange(void* first, void* last) { ((void (__thiscall*)(void*, void*, void*))SpatialEntryResetRange)(this, first, last); }  // 0x00b006f0 (ret 8)
};
struct EntVec {
    void*    mpBegin;                                    // +0x00
    void*    mpEnd;                                      // +0x04
    void*    mpCap;                                      // +0x08
    char     mPad0c[8];                                  // +0x0c
    void*    mpAlloc;                                    // +0x14
    char     mBuf[0x80];                                 // +0x18 inline buffer
    EntVec() : mpAlloc(0) {
        char* p = mBuf;
        mpBegin = p;
        mpEnd = p;
        mpCap = p + sizeof(mBuf);
    }
    ~EntVec() {
        DestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete(mpBegin);
    }
    void DestroyValues(void* first, void* last);         // 0x005f3680 (ret 8)
};
struct PaintItemBase {
    virtual void AddRef();
    virtual void Release();
    char mGameData[0x30];                                // +0x04
};
struct PaintItem : PaintItemBase, SP::cSpatialObject {   // the spatial object is at +0x34
};
struct PaintItemRefs;
struct PaintMode {
    union {
        uint32_t mAll;
        struct {
            uint32_t mbEnabled : 1;                      // tested by BeamMgr2::Init
            uint32_t mbInitialized : 1;                  // set by BeamMgr2::Init
        };
    };
    enum Flag { kEnabled = 1, kStateChanged = 4, kFruitDrops = 8, kFruitRegrows = 0x20 };
    void Set(Flag flag, bool on) { if (on) mAll |= flag; else mAll &= ~flag; }
    PaintMode() : mAll(0) {}
};
struct PaintHandle {
    uint32_t mValue;
    PaintHandle() : mValue(0) {}
};
// SP::cGonzagoSubsystem under the global name src/game defines its constructor and destructor by
// (SPGonzago/cGonzagoSubsystem.h); PaintMgr stores its own two vtables over the base's.
struct IPaintSubsystem {
    virtual void InitGonzagoSubsystem() = 0;
};
struct PaintSubsystemRefCount {
    virtual void DeleteSelf() = 0;
    int mnRefCount;                                      // +0x04
};
struct cGonzagoSubsystem : IPaintSubsystem, PaintSubsystemRefCount {
    cGonzagoSubsystem();                                 // 0x00b5b960
    ~cGonzagoSubsystem();                                // 0x00b5b9a0
    SP::eGameMode mPreModeTransitionState;               // +0x0c
    SP::eGameMode mPostModeTransitionState;              // +0x10
    SP::eGameMode mCurrentTransition;                    // +0x14
    int mCurrentTransitionPhase;                         // +0x18
};
struct PaintMgr : PaintHandlerBase, cGonzagoSubsystem {
    PaintAutoHandler mAutoHandler;                       // +0x0020
    PaintPoolA mPoolA;                                   // +0x0034
    PaintPoolB mPoolB;                                   // +0x8080
    SpatialVec mSpatial;                                 // +0x160e8
    SP::cHierGrid* mpGrid;                               // +0x16500
    EntVec   mEnt;                                       // +0x16504
    uint32_t mObjMask;                                   // +0x1659c
    PaintPoolA mPoolC;                                   // +0x165a0
    char     mPad1e5ec[4];                               // +0x1e5ec
    ScatterVec mScatter;                                 // +0x1e5f0
    char     mPad1b8e08[8];                              // +0x1b8e08
    int      mState;                                     // +0x1b8e10
    RefVec_s00b0_b3d0<0x40> mVec1;                       // +0x1b8e14
    int32_t  mCurrentKey;                                // +0x1b8f2c
    PaintItemVec mItems;                                 // +0x1b8f30
    RefVec_s00b0_b3d0<0x40> mVec3;                       // +0x1b8f44
    RefVec_s00b0_b3d0<0x40> mTrackedItems;               // +0x1b905c
    RefVec_s00b0_b3d0<0x400> mVec5;                      // +0x1b9174
    PaintMode mMode;                                     // +0x1ba18c
    PaintHandle mUnk1ba190;                              // +0x1ba190

    PaintMgr();                                          // 0x00b0bdb0
    virtual ~PaintMgr();                                 // 0x00b0bb50
    void GatherItemsInRadius(const cSPVector3* center, float radius, PaintItemRefs* out);  // 0x00b06bd0
    void LoadGameModeProperties(SP::eGameMode mode);     // 0x00b01db0
};
// ---- items of slice s00b0b3d0 end

// ---- items of slice s00c6f6e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int gVisiblePlanetReadWriteSerializers[30];            // 0x01578ba0
float DAT_015787f0[3] = { 0.0f, 0.0f, 1.0f };            // default rotation axis
typedef unsigned char  uchar;
struct cSpatialObject_s00c8_84f0 { void* Cast_00c884f0(unsigned int type) const; };  // 0x00c884f0
void* __cdecl FUN_00b18460(void* id);                 // 0xb18460  (class-id dispatch)
void* __cdecl FUN_00b18590(void* a, void* b);         // 0xb18590  SP::cGameData::Write
void* __cdecl FUN_00c88a90(void* a, void* b);         // 0xc88a90  Simulator::cSpatialObject::Write
void* __cdecl FUN_00b18600(void* a, void* b);         // 0xb18600  SP::cGameData::Read
void* __cdecl FUN_00c88b00(void* a, void* b);         // 0xc88b00  Simulator::cSpatialObject::Read
void* __cdecl FUN_00692f90(void* a, void* b, void* c, void* d); // 0x692f90 cVarListSerializer::cVarListSerializer
void* __cdecl FUN_00692900(void* a, void* b);         // 0x692900 cVarListSerializer::Serialize
void* __cdecl FUN_00693e10(void* a, void* b);         // 0x693e10 cVarListSerializer::Read
void* __cdecl FUN_00b18460(void* self, unsigned type); // 0xb18460  cGameData::Cast
struct Orbit { uint w[0x1a]; void Recalc(); };   // cEllipticalOrbit, 0x68 bytes
Orbit gDefaultOrbit = { { 1 } };                     // 0x015b4500
struct WorldObj { void Func70860(); };           // the b8de30 result
struct NameRow { void* col0; void* col1; void* col2; };
extern NameRow g_NameRows[];                     // 0x01578750 (0xc-byte rows)
struct PlanetRecord {
    uchar   pad_000[0x18];
    void*   mName_18;          // 0x18  (eastl::wstring begin)
    uchar   pad_01c[0x0c];
    int     mType_28;          // 0x28  ePlanetType
    int     mFlags_2c;         // 0x2c
    Orbit   mOrbit_30;         // 0x30  cEllipticalOrbit
    bool    mRotationIsNull_98; // 0x98
    uchar   pad_099[0x3];
    Vector3    mRotationAxis_9c;  // 0x9c
    float   mRotationPeriod_a8; // 0xa8
    char    mRingType_ac;      // 0xac

    WorldObj* GetWorld();      // 0x00b8de30 (thiscall; retail returns the owning WorldObj)
};
struct SimPlanet {
    uchar        pad_000[0x13c];
    PlanetRecord* mRecord_13c;   // 0x13c
    uchar        pad_140[0x54];
    int          mTechLevel_194; // 0x194

    int   GetPlanetType() const;                 // 0x00c70880
    void* GetOrbit() const;                      // 0x00c708a0
    void  SetOrbit(void* pOrbit);                // 0x00c708c0
    bool  IsRotationNull() const;                // 0x00c708f0
    void  SetRotationNull(bool val);             // 0x00c70910
    void* GetRotationAxis() const;               // 0x00c70930
    void  SetRotationAxis(Vector3* axis);           // 0x00c70950
    float GetRotationPeriod() const;             // 0x00c70980
    void  SetRotationPeriod(float v);            // 0x00c709b0

    void* GetNameRow(bool wantCol0) const;       // 0x00c707f0
    void  Func70860();                           // 0x00c70860
};
struct VarListSerializer {
    uchar mData_000[0xa14];
    VarListSerializer(const void* obj, void* desc, unsigned count); // 0x692f90
    __forceinline bool Serialize(void* pArchive) { return ((SP::cVarListSerializer*)this)->Serialize(*(SP::cIObjectDatabaseOStream*)pArchive); }  // 0x00692900
    bool Read(void* pArchive);                                    // 0x693e10
    int GetFields(struct FieldVec& out);                          // 0x00695960
};
struct GameDataPart { bool Write(void* pArchive); bool Read(void* pArchive); };     // 0xb18590 / 0xb18600
struct SpatialObjPart { bool Write(void* pArchive); bool Read(void* pArchive); };   // 0xc88a90 / 0xc88b00
struct VisiblePlanet {
    uchar mSpatial_000[0xd4];   // 0x00..0xd4 cSpatialObject
    uchar mGameData_d4[0x44];   // 0xd4..    cGameData

    void* Cast(unsigned type);                       // 0x00c6fec0
    bool  Write(void* pArchive);                     // 0x00c6ff00
    void* Cast2(unsigned type);                      // 0x00c6ffd0
    bool  Write2(void* pArchive);                    // 0x00c70010
    bool  Read(void* pArchive);                      // 0x00c70090
};
// ---- items of slice s00c6f6e0 end

// 0x00ac0d80 moved to src/game/SPEditors/_at_00ee0000.cpp (needed visible by 0x00eef330)
int* __cdecl FUN_00ac0d80(int* first, int* last, int* key);

// @ 0x00aff240
float SP::cTreeData::GetFruitHeight() const
{
    return *(const float*)&mGridId * 0.25f;
}

// @ 0x00aff250
uint32_t cKeyedValue::GetValue(uint32_t nKey)
{
    switch (nKey) {
    case 0x29c388a:
        return mField18;
    case 0x3a8be428:
        return mField14;
    case 0x6d60a1cc:
        return mField1c;
    }
    return 0;
}

// @ 0x00aff280
void Simulator::cFruit::Initialize()
{
    mpVtbl00 = gVtblFruit;
    mpVtbl04 = gVtblFruit04;
    mSub34.mpVtbl = gVtblFruit34;
    mDecal.mpVtbl = gVtblFruit130;
    mnKey158 = 0x6d60a1cc;
    mField15c = 0xffffffff;
    mField160 = 0xffffffff;
    mField150 = 0;
    mField154 = 0;
    mField164 = 0xffffffff;
    mField168 = 0;
    mDecal.Init();
    Finish();
}

// @ 0x00aff330
void* Simulator::cFruit::Cast(uint32_t nType)
{
    switch (nType) {
    case 0x2c9cc8e:
        return this;
    }
    void* pObject = mDecal.Cast(nType);
    if (pObject != 0)
        return pObject;
    return CastBase(nType);
}

// @ 0x00aff370
void Simulator::cFruit::Reset()
{
    ResetState();
    mField150 = 0xffffffff;
    mField154 = 0;
    mField164 = 0xffffffff;
    mnKey158 = 0x6d60a1cc;
    mField15c = 0xffffffff;
    mField160 = 0xffffffff;
    mField168 = 0;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
namespace EA { namespace IO { bool WriteUint64(EA::IO::IStream *, unsigned __int64 const *, unsigned int, int); } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); } }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
void * translateTransform(void *, void *, void *);
struct cSpatialEntry;
cSpatialEntry * SpatialEntryResetRangeWithOutput(cSpatialEntry *, cSpatialEntry *, cSpatialEntry *);
namespace SP { void * FruitManager(); }
namespace SP { class cIModelManager; }
namespace SP { SP::cIModelManager * ModelManager(); }
struct ScatterE;
ScatterE * CopyBackwardScatterE(ScatterE const *, ScatterE *, ScatterE *);
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
namespace SP { class cSPSpaceTrading; }
namespace SP { SP::cSPSpaceTrading * SpaceTrading(); }
void * DoFreeNodes(void *, void *, void *);
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }
struct Vec50Obj { void Erase(int); };

struct il2c_vc0_s00aff400 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00aff400 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" unsigned char g_01567860[];
struct C_00692f90_s00aff400 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);
struct C_00c3fb00_s00aff400 { int FUN_00c3fb00(unsigned int); };
// @ 0x00aff400
bool Simulator::cFruit::Write(cOutStream* pStream)
{
    int t1009, t1013;
    int v_l2584;
    int t1015;
    int v_l2580[645];
    unsigned char t1027;
    t1009 = (int)((il2c_vc0_s00aff400*)pStream)->s8();
    t1013 = t1009;
    il2c_vc1_s00aff400* __restrict rq1 = (il2c_vc1_s00aff400*)t1009;
    v_l2584 = 46779534;
    t1015 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1015, (unsigned int const *)((unsigned int)&v_l2584), 1, 0);
    t1027 = (unsigned char)((unsigned char)((int)((C_00c3fb00_s00aff400*)(int)this)->FUN_00c3fb00((unsigned int)pStream)));
    ((C_00692f90_s00aff400*)&v_l2580)->FUN_00692f90((unsigned int)this, (unsigned int)g_01567860, 27790630);
    if (t1027 != 0) {
        if ((unsigned char)((int)((SP::cVarListSerializer*)((int)&v_l2580))->Serialize(*(SP::cIObjectDatabaseOStream*)pStream)) != (unsigned char)0) {
            return true;
        }
    }
    return false;
}

// @ 0x00aff520
void* Simulator::cFruit::CastOther(uint32_t nType)
{
    switch (nType) {
    case 0x2e9688e:
        return this;
    }
    void* pObject = CastVariant(nType);
    if (pObject != 0)
        return pObject;
    return mSub34.Cast(nType);
}

// @ 0x00aff550
float Simulator::cFruit::GetObstacleValue()
{
    cObstacleMgr* pManager = GetObstacleMgr();
    uint64_t nKey = pManager->MakeKey(mField50, mField4c, mField54);
    cObstacle* pObstacle = pManager->FindById(nKey);
    if (pObstacle != 0)
        return pObstacle->mField44;
    return 0.0f;
}

struct il2c_vc0_s00aff5e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00aff5e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" unsigned char g_0167b858[];
struct C_00692900_s00aff5e0 { int FUN_00692900(unsigned int); };
struct C_00692f90_s00aff5e0 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);
struct C_00b18590_s00aff5e0 { int FUN_00b18590(unsigned int); };
// @ 0x00aff5e0
bool cFruitGameData::WriteData(cOutStream* pStream)
{
    int t1009, t1013;
    int v_l2584;
    int t1015;
    int v_l2580[645];
    unsigned char t1027;
    t1009 = (int)((il2c_vc0_s00aff5e0*)pStream)->s8();
    t1013 = t1009;
    il2c_vc1_s00aff5e0* __restrict rq1 = (il2c_vc1_s00aff5e0*)t1009;
    v_l2584 = 48851086;
    t1015 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1015, (unsigned int const *)((unsigned int)&v_l2584), 1, 0);
    t1027 = (unsigned char)((unsigned char)((int)((C_00b18590_s00aff5e0*)(int)this)->FUN_00b18590((unsigned int)pStream)));
    ((C_00692f90_s00aff5e0*)&v_l2580)->FUN_00692f90((unsigned int)this, (unsigned int)g_0167b858, 27790630);
    if (t1027 != 0) {
        if ((unsigned char)((int)((SP::cVarListSerializer*)((C_00692900_s00aff5e0*)((int)&v_l2580)))->Serialize(*(SP::cIObjectDatabaseOStream*)pStream)) != (unsigned char)0) {
            return true;
        }
    }
    return false;
}

// @ 0x00aff700
void Simulator::cFruit::AddTime(int32_t nUnused, int32_t nDelta)
{
    if ((int32_t)mnTimer > 0)
        mnTimer -= nDelta;
}

// @ 0x00aff760
struct Obj_s00aff760 {
    int FUN_00aff760(eastl::vector<SP::cField, eastl::sp_vector_allocator>& fields);
};
int Obj_s00aff760::FUN_00aff760(eastl::vector<SP::cField, eastl::sp_vector_allocator>& fields)
{
    SP::cVarListSerializer ser(this, (SP::cDataSerializerGeneric*)g_1567a80, 0x1a80d26);
    return ((::VarListSerializer*)&ser)->GetFields(*(::FieldVec*)&fields);
}

// @ 0x00aff7c0
const char* __stdcall FUN_00aff7c0(int)
{
    return "cTreeData";
}

// @ 0x00aff7e0
bool LoadRotation(cOutStream* pStream, RotSerial* pRotation)
{
    pRotation->Load(pStream->GetIO()->GetStream());
    return true;
}

// @ 0x00aff810
bool SaveRotation(cOutStream* pStream, RotSerial* pRotation)
{
    pRotation->Save(pStream->GetIO()->GetStream());
    return true;
}

struct il2c_vc0_s00aff870 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00aff870 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" void __cdecl FUN_0093ab10(...);
// @ 0x00aff870
bool WriteUint64Value(cOutStream* pStream, const uint64_t* pValue)
{
    int v_l8[2];
    int t1003 = (int)((il2c_vc0_s00aff870*)pStream)->s8();
    il2c_vc1_s00aff870* __restrict rq1 = (il2c_vc1_s00aff870*)t1003;
    (v_l8[0]) = *(int*)(char*)pValue;
    (v_l8[1]) = *(int*)((char*)pValue + 4);
    int t1010 = t1003;
    int t1012 = (int)rq1->s6();
    EA::IO::WriteUint64((EA::IO::IStream *)t1012, (unsigned __int64 const *)((unsigned int)&v_l8), 1, 0);
    return true;
}

// @ 0x00aff8b0
void WriteVector2Value(cValueHost* pHost)
{
    cVector2* pValue = (cVector2*)pHost->mpfnGet(pHost);
    *pValue = gDefaultVector2;
}

// @ 0x00aff930
void WriteVector3Value(cValueHost* pHost)
{
    cVector3* pValue = (cVector3*)pHost->mpfnGet(pHost);
    static cZeroVector3 sDefault;
    *pValue = reinterpret_cast<cVector3&>(sDefault);
}

// @ 0x00aff9e0
void WriteByteValue(cValueHost* pHost)
{
    uint8_t* pValue = (uint8_t*)pHost->mpfnGet(pHost);
    *pValue = gDefaultByte;
}

// @ 0x00affae0
void WriteVector3Value2(cValueHost* pHost)
{
    cVector3* pValue = (cVector3*)pHost->mpfnGet(pHost);
    static cZeroVector3 sDefault;
    *pValue = reinterpret_cast<cVector3&>(sDefault);
}

// @ 0x00affb30
void WriteVector3Value3(cValueHost* pHost)
{
    cVector3* pValue = (cVector3*)pHost->mpfnGet(pHost);
    static cZeroVector3 sDefault;
    *pValue = reinterpret_cast<cVector3&>(sDefault);
}

// @ 0x00affb80
void WriteVector3Value4(cValueHost* pHost)
{
    cVector3* pValue = (cVector3*)pHost->mpfnGet(pHost);
    static cZeroVector3 sDefault;
    *pValue = reinterpret_cast<cVector3&>(sDefault);
}

// @ 0x00affc90
void __stdcall DestroyItemRange(cSerializeItem* pBegin, cSerializeItem* pEnd)
{
    while (pBegin < pEnd) {
        pBegin->Destroy(0);
        ++pBegin;
    }
}

// @ 0x00affcc0
cSerializeItem* DestroyItemRangeInto(cSerializeItem* pBegin, cSerializeItem* pEnd, cSerializeItem* pOut)
{
    while (pBegin != pEnd) {
        pBegin->Destroy(0);
        ++pBegin;
        ++pOut;
    }
    return pOut;
}

// @ 0x00affde0
void cTransform::SetPosition(const cVector3* pPosition)
{
    mPosition = *pPosition;
    mnFlags |= 4;
    ++mnVersion;
}

// @ 0x00affe10
uint32_t CountItemBits(const cPtrVector* pVector)
{
    if (pVector == 0)
        return 0;
    uint32_t nCount = (uint32_t)(pVector->mpEnd - pVector->mpBegin);
    uint32_t nSum = 0;
    for (uint32_t i = 0; i < nCount; ++i)
        nSum += CountBits(pVector->mpBegin[i]->mnField48);
    return nSum;
}

// @ 0x00afff30
void* VectorAt(const cPtrVector* pVector, uint32_t nIndex)
{
    if (pVector == 0)
        return 0;
    if (nIndex < (uint32_t)(pVector->mpEnd - pVector->mpBegin))
        return pVector->mpBegin[nIndex];
    return 0;
}

// @ 0x00afffa0
void SP::cSpatialObjectView::Update(uint32_t nA, uint32_t nB)
{
    if (mpData->mbActive == 0)
        return;
    if (GetObject() == 0) {
        if (!mpData->IsActive())
            return;
    }
    HandleSimulationUpdate(nA, nB);
}

// @ 0x00b00000
float RandomRange()
{
    if (gRangeMin == -1.0f || gRangeMax == -1.0f)
        return -1.0f;
    double range = gRangeMax - gRangeMin;
    double offset = ::SP::sMathRandom.RandomDoubleUniform() * range;
    if (offset >= range)
        offset = range;
    else if (offset < 0.0)
        offset = 0.0;
    return (float)(offset + gRangeMin);
}

// @ 0x00b00080
void cStateObject::SetState(int32_t nState, bool bForce)
{
    if (!bForce && nState == (int32_t)mnState)
        return;
    switch (nState) {
    case 0:
        mbFlagA4 = 1;
        mbFlagA3 = 1;
        break;
    case 1:
        break;
    case 2:
        mField168 = 0;
        break;
    case 3:
        mbFlagA5 = 1;
        break;
    case 4:
        mbFlagA4 = 0;
        mbFlagA3 = 0;
        mSub.SetData((uint8_t*)&g_1567410);
        break;
    case 5:
    case 6:
        if (mpObject108 != 0) {
            cRefObject* pObject = mpObject108;
            mpObject108 = 0;
            pObject->Release();
        }
        break;
    default:
        return;
    }
    mnState = nState;
}

struct il2c_vc0_s00b00150 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1_s00b00150 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc2_s00b00150 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc3_s00b00150 {
    virtual void s0(); virtual void s1();
};
// @ 0x00b00150
void cSplitSerializer::Reset()
{
    int t1002 = (int)this;
    int t1004 = 0;
    *(int*)t1002 = t1004;
    *(int*)((char*)t1002 + 8) = t1004;
    *(int*)((char*)t1002 + 12) = t1004;
    int* lq1 = (int*)((char*)t1002 + 16);
    int t1005 = *lq1;
    if (t1005 != t1004) {
        *(int*)((char*)t1002 + 16) = t1004;
        ((il2c_vc0_s00b00150*)t1005)->s1();
    }
    int t1011 = *(int*)((char*)t1002 + 20);
    if (t1011 != t1004) {
        *(int*)((char*)t1002 + 20) = t1004;
        ((il2c_vc1_s00b00150*)t1011)->s14();
    }
    *(int*)((char*)t1002 + 24) = t1004;
    int* lq2 = (int*)((char*)t1002 + 20);
    int t1016 = *lq2;
    if (t1016 != t1004) {
        ((il2c_vc2_s00b00150*)t1016)->s14();
    }
    int t1021 = *(int*)((char*)t1002 + 16);
    if (t1021 != t1004) {
        ((il2c_vc3_s00b00150*)t1021)->s1();
        return;
    }
}

struct il2c_vc0_s00b001b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
extern "C" unsigned char g_0145c6b0[];
struct C_007cd950_s00b001b0 { void FUN_007cd950(unsigned int); };
struct C_007cd960_s00b001b0 { int FUN_007cd960(); };
// @ 0x00b001b0
void cFruitEditorData::OnCreated()
{
    char* il2c_r0;
    int t1005 = (int)EA::Messaging::GetServer();
    int t1009 = 0;
    il2c_r0 = (char*)this + 32;
    *(int*)il2c_r0 = t1005;
    *(int*)(il2c_r0 + 4) = (int)this;
    *(int*)(il2c_r0 + 8) = (int)g_0145c6b0;
    *(int*)(il2c_r0 + 12) = 4;
    *(int*)(il2c_r0 + 16) = t1009;
    if (*(int*)il2c_r0 != t1009) {
        if (*(int*)(il2c_r0 + 4) != t1009) {
            do {
                ((il2c_vc0_s00b001b0*)t1005)->s9((int)this, *(int*)((char*)t1009 + (int)g_0145c6b0));
                t1009 = t1009 + 4;
            } while ((unsigned int)t1009 < 16);
        }
    }
    ((C_007cd950_s00b001b0*)(*(int*)&mpCreatureData))->FUN_007cd950(51365100);
    ((C_007cd960_s00b001b0*)(*(int*)&mpCreatureData))->FUN_007cd960();
    mnFlags |= 40;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00b00220 {
    virtual void s0();
};
struct il2c_vc1_s00b00220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
};
struct il2c_vc2_s00b00220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc3_s00b00220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
    virtual void s37(int);
};
struct il2c_vc4_s00b00220 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0156741c[];
extern "C" unsigned char g_0167af58[];
extern "C" unsigned char g_0167af5c[];
// @ 0x00b00220
cFruit* CreateFruit()
{
    int t1006 = (int)((SP::cGameNounManager*)((int)SP::NounManager()))->CreateNoun((EA::COM::ClassId)46779537);
    if (t1006 != 0) {
        ((il2c_vc0_s00b00220*)t1006)->s0();
        *(int*)((char*)t1006 + 332) = (int)(*(int*)g_0167af58);
        *(int*)g_0167af58 = (int)((int)(*(int*)g_0167af58) + 1);
        ((il2c_vc1_s00b00220*)t1006)->s23();
        *(unsigned char*)((char*)t1006 + 165) = 1;
        _ReadWriteBarrier();
        int t1024 = t1006 + 52;
        *(unsigned char*)((char*)t1006 + 171) = 0;
        ((il2c_vc2_s00b00220*)t1024)->s14((int)g_0167af5c);
        ((il2c_vc3_s00b00220*)t1024)->s37((int)g_0156741c);
        ((il2c_vc4_s00b00220*)t1006)->s1();
        t1006 = t1006;
    }
    return (cFruit*)t1006;
}

// @ 0x00b002e0
void SetObjectValue(cValueHost* pHost)
{
    AutoRefCount<cRefObject>* pValue =
        (AutoRefCount<cRefObject>*)pHost->mpfnGet(pHost);
    static AutoRefCount<cRefObject> sDefault;
    *pValue = sDefault.mpObject;
}

// @ 0x00b00350
void WriteVector3Value5(cValueHost* pHost)
{
    cVector3* pValue = (cVector3*)pHost->mpfnGet(pHost);
    static cVector3 const sDefault;
    *pValue = sDefault;
}

struct il2c_vc0_s00b00390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00b00390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00b00390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(int);
};
struct il2c_vc3_s00b00390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00b00390
void WriteItemList(cSerializeMgr* pMgr, const cSerializeItemList* pList)
{
    int x8;
    int t1010 = (*(int*)((char*)pList + 4) - *(int*)pList) >> 7;
    int t1011 = (int)((il2c_vc0_s00b00390*)pMgr)->s8();
    int t1015 = t1011;
    il2c_vc1_s00b00390* __restrict rq1 = (il2c_vc1_s00b00390*)t1011;
    *(int*)&(x8) = t1010;
    int t1017 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1017, (unsigned int const *)((unsigned int)&x8), 1, 0);
    int t1024 = *(int*)pList;
    int t1025 = *(int*)((char*)pList + 4);
    if (t1024 != t1025) {
        do {
            ((il2c_vc2_s00b00390*)t1024)->s4((int)pMgr);
            t1024 = t1024 - (-128);
        } while (t1024 != t1025);
    }
    ((il2c_vc3_s00b00390*)pMgr)->s7();
}

// @ 0x00b00400
bool ReadItemList(cSerializeMgr* pMgr, const cSerializeItemList* pList)
{
    cSerializeItem* pItem = pList->mpBegin;
    cSerializeItem* pEnd = pList->mpEnd;
    for (; pItem != pEnd; ++pItem) {
        cSerializeItem* pReadItem = pItem;
        if (pReadItem != 0)
            pReadItem->ReadItem(pMgr);
    }
    return true;
}

struct il2c_vc0_s00b00450 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00b00450 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00b00450 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00b00450 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00b00450 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00b00450
void WriteRotationList(cSerializeMgr* pMgr, const cRotList* pList)
{
    int x8;
    int t1015, t1018, t1022, t1024, t1031, t1032;
    t1015 = (*(int*)((char*)pList + 4) - *(int*)(int)pList) / 56;
    t1018 = (int)((il2c_vc0_s00b00450*)(int)pMgr)->s8();
    t1022 = t1018;
    il2c_vc1_s00b00450* __restrict rq1 = (il2c_vc1_s00b00450*)t1018;
    *(int*)&(x8) = t1015;
    t1024 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1024, (unsigned int const *)((int)&x8), 1, 0);
    t1031 = *(int*)(int)pList;
    t1032 = *(int*)((char*)pList + 4);
    if (t1031 != t1032) {
        do {
            ((BasisM*)t1031)->Save((void *)((int)((il2c_vc3_s00b00450*)((int)((il2c_vc2_s00b00450*)(int)pMgr)->s8()))->s6()));
            t1031 = t1031 + 56;
        } while (t1031 != t1032);
    }
    ((il2c_vc4_s00b00450*)(int)pMgr)->s7();
    return;
}

// @ 0x00b004e0
bool ReadTreeItems(cSerializeMgr* pMgr, const cRBTree* pTree)
{
    for (cRBNode* pNode = pTree->mAnchor.mpParent;
         pNode != (cRBNode*)&pTree->mAnchor; pNode = RBTreeIncrement(pNode)) {
        cSerializeItem* pReadItem = pNode->mpItem;
        if (pReadItem != 0)
            pReadItem->ReadItem(pMgr);
    }
    return true;
}

// @ 0x00b00520
bool WriteTreeClumps(TreeClumpArchive* archive, cTreeClumpVector* pVector)
{
    cTreeClumpData* end = (cTreeClumpData*)pVector->mpEnd;
    for (cTreeClumpData* cur = (cTreeClumpData*)pVector->mpBegin; cur != end; ++cur) {
        if (cur->mBody != 0)
            archive->AddChild(cur->mBody, &gTreeClumpType, gTreeClumpName);
    }
    return true;
}

// @ 0x00b00560
extern "C" void __fastcall FUN_00b00560(char* self, int edx_unused)
{
    cTreeClump* pBegin = *(cTreeClump**)(self);
    cTreeClump* pEnd = *(cTreeClump**)(self + 4);
    if ((unsigned int)pBegin < (unsigned int)pEnd) {
        do {
            pBegin->v08(0);
            pBegin = (cTreeClump*)((char*)pBegin + 0x80);
        } while ((unsigned int)pBegin < (unsigned int)pEnd);
    }
    char* pStorage = *(char**)(self);
    if (pStorage != 0) {
        if (*(int*)(pStorage - 4) != 0)
            operator delete[](pStorage);
    }
}

// @ 0x00b006f0
void __stdcall SpatialEntryResetRange(cSpatialEntry* pFirst, cSpatialEntry* pLast)
{
    for (; pFirst < pLast; ++pFirst) {
        pFirst->mpVtbl = 0;
        pFirst->mField08 = 0;
        pFirst->mField0c = 0;
        _ReadWriteBarrier();

        IEntryRef* pRef0 = pFirst->mpRef0;
        if (pRef0 != nullptr) {
            pFirst->mpRef0 = nullptr;
            pRef0->Release();
        }
        IEntryRef* pRef1 = pFirst->mpRef1;
        if (pRef1 != nullptr) {
            pFirst->mpRef1 = nullptr;
            pRef1->Reset();
        }
        pFirst->mField18 = 0;
        _ReadWriteBarrier();
        if (pFirst->mpRef1 != nullptr)
            pFirst->mpRef1->Reset();
        if (pFirst->mpRef0 != nullptr)
            pFirst->mpRef0->Release();
    }
}

// @ 0x00b00820
void InsertionSortByDistance_Positioned(cPositionedObject** pFirst, cPositionedObject** pLast, const Vec3* pReference)
{    if (pFirst == pLast)
        return;

    for (cPositionedObject** pCur = pFirst + 1; pCur != pLast; ++pCur) {
        cPositionedObject* pValue = *pCur;
        cPositionedObject** pSlot = pCur;
        if (pCur != pFirst) {
            float dx1 = pReference->mX - pValue->mX;
            float dy1 = pReference->mY - pValue->mY;
            float dz1 = pReference->mZ - pValue->mZ;
            float dist1 = dx1 * dx1;
            dist1 += dy1 * dy1;
            dist1 += dz1 * dz1;
            do {
                cPositionedObject* pPrev = pSlot[-1];
                float dx2 = pReference->mX - pPrev->mX;
                float dy2 = pReference->mY - pPrev->mY;
                float dz2 = pReference->mZ - pPrev->mZ;
                if (dx2 * dx2 + dy2 * dy2 + dz2 * dz2 > dist1) {
                    *pSlot = pPrev;
                    --pSlot;
                } else {
                    break;
                }
            } while (pSlot != pFirst);
        }
        *pSlot = pValue;
    }}

void InsertionSortByDistance_Positioned_FromRange(cPositionedObject** pFirst, cPositionedObject** pLast, const Vec3* pReference); // 0x00b008f0, the old view for the callers
// orders objects by their squared distance from a reference point held by pointer
struct NearerTo_b008f0 {
    const Vec3* mpP;
    bool operator()(const cPositionedObject* a, const cPositionedObject* b) const
    {
        const float ay = mpP->mY - a->mY, ax = mpP->mX - a->mX, az = mpP->mZ - a->mZ;
        const float bx = mpP->mX - b->mX, by = mpP->mY - b->mY, bz = mpP->mZ - b->mZ;
        return az * az + (ax * ax + ay * ay) < bx * bx + by * by + bz * bz;
    }
};
// @ 0x00b008f0
void InsertionSortSimple_b008f0(cPositionedObject** first, cPositionedObject** last, NearerTo_b008f0 compare)
{
    // eastl::insertion_sort_simple (unguarded)
    for (cPositionedObject** current = first; current != last; ++current) {
        cPositionedObject** end = current;
        cPositionedObject** prev = current;
        cPositionedObject* const temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}

// @ 0x00b009b0
void InsertionSortByDistance_Node(cNode** pFirst, cNode** pLast, float refX, float refY, float refZ)
{    if (pFirst == pLast)
        return;

    for (cNode** pCur = pFirst + 1; pCur != pLast; ++pCur) {
        cNode* pValue = *pCur;
        cNode** pSlot = pCur;
        if (pCur != pFirst) {
            float dx1 = refX - pValue->mX;
            float dy1 = refY - pValue->mY;
            float dz1 = refZ - pValue->mZ;
            float dist1 = dy1 * dy1;
            dist1 += dx1 * dx1;
            dist1 += dz1 * dz1;
            do {
                cNode* pPrev = pSlot[-1];
                float dx2 = refX - pPrev->mX;
                float dy2 = refY - pPrev->mY;
                float dz2 = refZ - pPrev->mZ;
                if (dx2 * dx2 + dy2 * dy2 + dz2 * dz2 > dist1) {
                    *pSlot = pPrev;
                    --pSlot;
                } else {
                    break;
                }
            } while (pSlot != pFirst);
        }
        *pSlot = pValue;
    }}


// @ 0x00b00cd0
template cPositionedObject* const& eastl::median<cPositionedObject*, cNearestObjectFirst>(cPositionedObject* const&, cPositionedObject* const&, cPositionedObject* const&, cNearestObjectFirst);

// @ 0x00b00f50
template cNode* const& eastl::median<cNode*, cNearestNodeFirst>(cNode* const&, cNode* const&, cNode* const&, cNearestNodeFirst);

// @ 0x00b011f0
template cSortPoint* const& eastl::median<cSortPoint*, cNearestPointFirst>(cSortPoint* const&, cSortPoint* const&, cSortPoint* const&, cNearestPointFirst);

struct il2c_vc0_s00b01470 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00b01470 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
};
struct il2c_vc2_s00b01470 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
};
struct il2c_vc3_s00b01470 {
    virtual void s0(); virtual void s1();
};
// @ 0x00b01470
cSpatialEntry* SpatialEntryResetRangeWithOutput(cSpatialEntry* pFirst, cSpatialEntry* pLast, cSpatialEntry* pOut)
{
    if ((*(int*)&pFirst) != (int)pLast) {
        int t1007 = 0;
        do {
            *(int*)((char*)((*(int*)&pFirst))) = t1007;
            *(int*)((char*)((*(int*)&pFirst)) + 8) = t1007;
            *(int*)((char*)((*(int*)&pFirst)) + 12) = t1007;
            int* lq1 = (int*)((char*)((*(int*)&pFirst)) + 16);
            int t1008 = *lq1;
            if (t1008 != t1007) {
                *(int*)((char*)((*(int*)&pFirst)) + 16) = t1007;
                ((il2c_vc0_s00b01470*)t1008)->s1();
            }
            int t1014 = *(int*)((char*)((*(int*)&pFirst)) + 20);
            if (t1014 != t1007) {
                *(int*)((char*)((*(int*)&pFirst)) + 20) = t1007;
                ((il2c_vc1_s00b01470*)t1014)->s14();
            }
            *(int*)((char*)((*(int*)&pFirst)) + 24) = t1007;
            int* lq2 = (int*)((char*)((*(int*)&pFirst)) + 20);
            int t1020 = *lq2;
            if (t1020 != t1007) {
                ((il2c_vc2_s00b01470*)t1020)->s14();
            }
            int t1026 = *(int*)((char*)((*(int*)&pFirst)) + 16);
            if (t1026 != t1007) {
                ((il2c_vc3_s00b01470*)t1026)->s1();
            }
            (*(int*)&pFirst) = (int)((*(int*)&pFirst) + 32);
            (*(int*)&pOut) = (int)((*(int*)&pOut) + 32);
        } while ((*(int*)&pFirst) != (int)pLast);
        return (cSpatialEntry*)(*(int*)&pOut);
    }
    return (cSpatialEntry*)((int)((*(int*)&pOut)));
}

// @ 0x00b014f0
__declspec(noinline) void HeapInsertPositioned(cPositionedObject** ppHeap, int nRoot, int nIndex, cPositionedObject* pValue, const Vec3* pReference)
{
    int parent = (nIndex - 1) >> 1;
    if (nIndex > nRoot) {
        float x = pReference->mX, y = pReference->mY, z = pReference->mZ;
        float dx = x - pValue->mX, dy = y - pValue->mY, dz = z - pValue->mZ;
        float distance = (dz * dz + dy * dy) + dx * dx;
        for (; nIndex > nRoot; parent = (nIndex - 1) >> 1) {
            cPositionedObject* object = ppHeap[parent];
            float ex = x - object->mX, ey = y - object->mY, ez = z - object->mZ;
            if (!(distance > ((ex * ex) + ey * ey) + ez * ez))
                break;
            ppHeap[nIndex] = object;
            nIndex = parent;
        }
    }
    ppHeap[nIndex] = pValue;
}

// Declarations the functions below use (from s00b00520.cpp).
namespace port_00b015c0 {
namespace SP {
namespace EA {
namespace Swarm {
struct Op {
    char  pad[0x10];
    float x, y, z;                           // +0x10, +0x14, +0x18
};
}}}}

namespace port_00b015c0 {
namespace SP {
namespace EA {
namespace Swarm {
// @ 0x00b015c0
void FUN_00b015c0(Op** first, int top, int pos, Op* value, float x, float y, float z)
{
    int parent = (pos - 1) >> 1;
    if (pos > top) {
        float dx = x - value->x, dy = y - value->y, dz = z - value->z;
        float dv = (dz * dz + dy * dy) + dx * dx;
        for (; pos > top; parent = (pos - 1) >> 1) {
            Op* pv = first[parent];
            float ex = x - pv->x, ey = y - pv->y, ez = z - pv->z;
            if (!(dv > (ey * ey + ex * ex) + ez * ez))
                break;
            first[pos] = pv;
            pos = parent;
        }
    }
    first[pos] = value;
}
}}}}

// @ 0x00b01690
void FUN_00b01690(void** arr, int root, int hole, const f32* key, f32 kx, f32 ky, f32 kz)
{
    int parent = (hole - 1) >> 1;
    if (hole > root) {
        f32 dx = kx - key[0], dy = ky - key[1], dz = kz - key[2];
        f32 distance = (dz * dz + dy * dy) + dx * dx;
        for (; hole > root; parent = (hole - 1) >> 1) {
            const f32* object = (const f32*)arr[parent];
            f32 ex = kx - object[0], ey = ky - object[1], ez = kz - object[2];
            if (!(distance > ((ex * ex) + ez * ez) + ey * ey))
                break;
            arr[hole] = (void*)object;
            hole = parent;
        }
    }
    arr[hole] = (void*)key;
}

extern "C" char g_13ec458, g_145c678, g_145c668;   // vtables (base RefCount, cTreeData primary and secondary)
// @ 0x00b01770
__declspec(noinline) Simulator_cTreeData::Simulator_cTreeData()
{
    *(void* volatile*)&this->vtbl8 = (void*)&g_13ec458;
    this->f08 = 0;
    *(void* volatile*)&this->vtbl = &g_145c678;
    *(void* volatile*)&this->vtbl8 = &g_145c668;
    this->f0c = 0;
    this->f0e = 0;
    this->f10 = Simulator::kDefaultOffset.x;
    this->f14 = Simulator::kDefaultOffset.y;
    this->f18 = Simulator::kDefaultOffset.z;
    this->f1c = 1.0f;
    M3(&this->m20[0])->Assign(&Simulator::kDefaultRotation);
    this->f48 = 0;
    this->f4c = 0;
    this->f50 = 0;
    *(volatile u32*)&this->f54 = 0;
    *(volatile u32*)&this->f58 = 0x6d60a1cc;
    *(volatile u32*)&this->f5c = 0;
    this->f60 = 0;
    this->f64 = 0;
    this->f68 = 0;
    this->f7c = 0;
    this->f6c = 0.0f;
    this->f70 = 0.0f;
    this->f74 = 0.0f;
    this->f78 = 0xffffffff;
}

extern "C" char g_145c6d0[];   // 0x0145c6d0 Simulator::cFruitView vtable
struct FruitOwnerSub {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42();
    virtual void* IsVisible();                   // +0xac
};
struct FruitOwner {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual FruitOwner* Cast(u32 type);          // +0x0c
    char pad04[0x30];
    FruitOwnerSub mSub;                          // +0x34
};
struct FruitViewBase {
    __forceinline void ConstructSpatialObjectView() { ((Simulator::cSpatialObjectView*)this)->Simulator::cSpatialObjectView::cSpatialObjectView(); }  // 0x00e92af0
};
struct FruitView {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08();
    virtual void SetOwner(void* owner);          // +0x24
};

// @ 0x00b01890
void* cFruitViewFactory::Create(void* owner)
{
    FruitOwner* obj = owner ? ((FruitOwner*)owner)->Cast(0x02c9cc8e) : 0;
    FruitView* view = 0;
    if (obj->mSub.IsVisible()) {
        u8* o = (u8*)operator new[](0x38, "Simulator/cFruitView", 0, 0, 0, 0);
        if (o != 0) {
            ((FruitViewBase*)o)->ConstructSpatialObjectView();
            *(void**)o = g_145c6d0;
            *(u32*)(o + 0x34) = 0;
            view = (FruitView*)o;
        } else {
            view = 0;
        }
        view->SetOwner(owner);
    }
    return view;
}

struct il2c_vc0_s00b01910 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0145c4d0[];
extern "C" unsigned char g_0145c4f0[];
extern "C" unsigned char g_0145c5b4[];
extern "C" unsigned char g_0145c5c8[];
struct C_00c3f9b0_s00b01910 { void FUN_00c3f9b0(); };
struct il2c_m1_00b01910 {
    __forceinline void f_s00b01910(int t1004) {
        ((SP::cInteractionTarget*)((int)this))->SP::cInteractionTarget::cInteractionTarget();
        *(int*)((char*)(t1004)) = (int)((int)g_0145c5c8);
        *(int*)((char*)(t1004) + 4) = (int)((int)g_0145c5b4);
        *(int*)((char*)(t1004) + 52) = (int)((int)g_0145c4f0);
        *(int*)((char*)((int)this)) = (int)((int)g_0145c4d0);
    }
};
// @ 0x00b01910
Simulator_cFruit::Simulator_cFruit()
{
    int t1004 = (int)this;
    ((C_00c3f9b0_s00b01910*)this)->FUN_00c3f9b0();
    ((il2c_m1_00b01910*)((int)(t1004 + 304)))->f_s00b01910(t1004);
    *(int*)((char*)t1004 + 328) = 0;
    ((Op_s00c3_f9a0*)t1004)->M3f9a0(4);
    int t1019 = (-1);
    *(int*)((char*)t1004 + 136) = 6;
    char* op1 = (char*)t1004 + 132;
    *(int*)op1 |= 512;
    *(unsigned char*)((char*)t1004 + 165) = (unsigned char)(0);
    *(int*)((char*)t1004 + 344) = 1835049420;
    *(int*)((char*)t1004 + 348) = t1019;
    *(int*)((char*)t1004 + 352) = t1019;
    *(int*)((char*)t1004 + 356) = t1019;
    *(int*)((char*)t1004 + 336) = t1019;
    *(int*)((char*)t1004 + 340) = 0;
    *(int*)((char*)t1004 + 360) = 0;
    if (*(int*)((char*)t1004 + 364) != 6) {
        int t1020 = *(int*)&m130;
        if (t1020 != 0) {
            *(int*)&m130 = 0;
            ((il2c_vc0_s00b01910*)t1020)->s1();
        }
        *(int*)((char*)t1004 + 364) = 6;
    }
    int t1027 = t1004;
}

// @ 0x00b019d0
void cFruitOps1::Enable(void* arg)
{
    FUN_00c3ff10(arg);
    mFlags148 |= 2;
    mbFlagA5 = 1;
    mState = 3;
}

// @ 0x00b01a00
void cFruitOps2::Disable(void* arg)
{
    FUN_00c3fad0(arg);
    mFlags148 &= 0xfffffffd;
    if (mState != 2) {
        mState168 = 0;
        mState = 2;
    }
}

// @ 0x00b01a40
Simulator_cFruitGroup::~Simulator_cFruitGroup()
{
    vtbl = g_145c748;
    vtbl4 = g_145c738;
    vtbl34 = g_145c71c;
    f4c = 0;
    f54 = 0;
    _ReadWriteBarrier();
    void* p1 = f1d0;
    if (p1 != 0) {
        vcall0(p1, 4);
    }
    void* p2 = f1c4;
    if (p2 != 0) {
        vcall0(p2, 4);
    }
    u32* a = f19c;
    if (a != 0 && a[-1] != 0) {
        operator delete[](a);
    }
    u32* b = fa4;
    if (b != 0 && b[-1] != 0) {
        operator delete[](b);
    }
    void* p3 = fa0;
    if (p3 != 0) {
        vcall0(p3, 4);
    }
    ((Op*)&vtbl34)->M0520();
    ((Op*)this)->M184c0();
}

// @ 0x00b01b50
void cFruitGroupOps_s00b0_1690::SetEffect(u32 mode, u8 force)
{
    struct Effect {
        virtual void AddRef() = 0;
        virtual void Release() = 0;
        virtual void Start(int transition) = 0;
        virtual void Stop(int hard) = 0;
        virtual void v10() = 0;
        virtual void v14() = 0;
        virtual void SetTransform(const XformMsg& transform) = 0;
    };
    struct Effects {
        virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0;
        virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0;
        virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0;
        virtual bool CreateVisualEffect(u32 instanceId, u32 groupId, Effect** out) = 0;
    };
    struct EffectRef {
        Effect* p;
        __forceinline void Clear() { Effect* old = p; if (old) { p = 0; old->Release(); } }
        __forceinline Effect** AsPPTypeParam() { Clear(); return &p; }
    };
    struct Group {
        char pad00[0x5c];
        Vector3 mPosition;
        f32 mScale;
        Simulator::Matrix3 mOrientation;
        char pad90[0x1cc - 0x90];
        u32 mMode;
        EffectRef mEffect;
    };
    Group* self = (Group*)this;
    if (self->mMode == mode && force == 0)
        return;
    if (mode > 2)
        return;
    self->mMode = mode;
    if (self->mEffect.p) {
        self->mEffect.p->Stop(1);
        self->mEffect.Clear();
    }
    switch (self->mMode) {
    case 1:
        ((Effects*)::SP::EffectsManager())->CreateVisualEffect(gPlanetEffectKeys[0].instanceId, gPlanetEffectKeys[0].groupId, self->mEffect.AsPPTypeParam());
        break;
    case 2:
        ((Effects*)::SP::EffectsManager())->CreateVisualEffect(gPlanetEffectKeys[1].instanceId, gPlanetEffectKeys[1].groupId, self->mEffect.AsPPTypeParam());
        break;
    }
    if (self->mEffect.p) {
        XformMsg transform;
        ((::cSPTransform&)transform).SetTranslation((const cSPVector3&)self->mPosition);
        ((::cSPTransform&)transform).SetRotation((const cSPMatrix3&)self->mOrientation);
        ((::cSPTransform&)transform).SetScale(self->mScale * 1.5f);
        self->mEffect.p->SetTransform(transform);
        self->mEffect.p->Start(0);
    }
}

// @ 0x00b01cb0
void* RefRecordOps::Assign(const void* src)
{
    const RefRecordOps* pSrc = static_cast<const RefRecordOps*>(src);
    mpRefA = 0;
    mpRefB = 0;
    mField00 = pSrc->mField00;
    mField08 = pSrc->mField08;
    mField0c = pSrc->mField0c;
    RefCountedA* pNewA = pSrc->mpRefA;
    _ReadWriteBarrier();
    RefCountedA* pOldA = mpRefA;
    if (pNewA != pOldA) {
        if (pNewA != 0)
            pNewA->AddRef();
        mpRefA = pNewA;
        if (pOldA != 0)
            pOldA->Release();
    }
    RefCountedB* pNewB = pSrc->mpRefB;
    RefCountedB* pOldB = mpRefB;
    if (pNewB != pOldB) {
        if (pNewB != 0)
            pNewB->AddRef();
        mpRefB = pNewB;
        if (pOldB != 0)
            pOldB->Release();
    }
    mField18 = pSrc->mField18;
    return this;
}

struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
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
};

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00b01d30
extern "C" int __fastcall FUN_00b01d30(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1020;
    int t1024;
    int t1025;
    int t1028;
    int t1034;
    int t1038;
    int t1040;
    t1004 = (int)((int)(self));
    t1006 = (int)((int)(a4));
    t1007 = (int)(*(int*)((char*)(t1006)));
    *(int*)((char*)(hs_bind(t1004))) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)(t1006) + 8));
    *(int*)((char*)(t1004) + 8) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)(t1006) + 12));
    *(int*)((char*)(t1004) + 12) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)(t1006) + 16));
    t1011 = (int)(*(int*)((char*)(t1004) + 16));
    if (t1010 != t1011) {
        if (t1010 != (int)0) {
            t1014 = (int)(t1010);
            ((il2c_vc0*)(t1014))->s0();
        }
        *(int*)((char*)(t1004) + 16) = (int)(t1010);
        if (t1011 != (int)0) {
            t1020 = (int)(t1011);
            ((il2c_vc1*)(t1020))->s1();
        }
    }
    t1024 = (int)(*(int*)((char*)(t1006) + 20));
    t1025 = (int)(*(int*)((char*)(t1004) + 20));
    if (t1024 != t1025) {
        if (t1024 != (int)0) {
            t1028 = (int)(t1024);
            ((il2c_vc2*)(t1028))->s13();
        }
        *(int*)((char*)(t1004) + 20) = (int)(t1024);
        if (t1025 != (int)0) {
            t1034 = (int)(t1025);
            ((il2c_vc3*)(t1034))->s14();
        }
    }
    t1038 = (int)(*(int*)((char*)(t1006) + 24));
    *(int*)((char*)(t1004) + 24) = (int)(t1038);
    t1040 = (int)(t1004);
    return (int)(t1040);
}
// Reads of a property that must have the given type; `value` stays as it is when the list has no such property.
static __forceinline bool ReadBoolProperty(SP::cPropertyList* list, unsigned int id, bool& value)
{
    const EA::Variant* property;
    if (list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeBool) {
        value = *property->GetBool();
        return true;
    }
    return false;
}
static __forceinline bool ReadIntProperty(SP::cPropertyList* list, unsigned int id, int& value)
{
    const EA::Variant* property;
    if (list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeInt32) {
        value = *property->GetInt();
        return true;
    }
    return false;
}
static __forceinline bool ReadFloatProperty(SP::cPropertyList* list, unsigned int id, float& value)
{
    const EA::Variant* property;
    if (list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeFloat) {
        value = *property->GetFloat();
        return true;
    }
    return false;
}

// Loads the fruit settings of a game mode from its property list: whether there is fruit at all, whether it drops and
// regrows (Mgr::UpdateFruit tests these flags), how it is picked, and the times that belong to it. The level editor
// takes the settings of the current mode.
// @ 0x00b01db0
void PaintMgr::LoadGameModeProperties(SP::eGameMode mode)
{
    if (mode == SP::kLevelEditMode)
        mode = SP::GetCurrentGameMode();
    const EA::AutoRefCount<SP::cPropertyList> list((SP::cPropertyList*)((GameModeMgr*)SP::GameModeManager())->Fn1(mode, true));

    bool enabled = false;
    if (list) {
        ReadBoolProperty(list, 0x3337809, enabled);
        {
            bool drops = false;
            ReadBoolProperty(list, 0x33385cd, drops);
            mMode.Set(PaintMode::kFruitDrops, drops);
        }
        {
            bool regrows = false;
            ReadBoolProperty(list, 0x62978be, regrows);
            mMode.Set(PaintMode::kFruitRegrows, regrows);
        }

        const int oldState = mState;
        int state = 0;
        if (ReadIntProperty(list, 0x339ddf2, state) && (state <= -1 || state >= 2))
            state = 0;
        mState = state;
        if (oldState != state)
            mMode.mAll |= PaintMode::kStateChanged;

        ReadFloatProperty(list, 0x302aa89, gRangeMin);
        ReadFloatProperty(list, 0x302aa8f, gRangeMax);
        float seconds;
        if (ReadFloatProperty(list, 0x302aa93, seconds))
            g_15673a4 = (uint32_t)X87RoundToInt64(seconds * 1000.0f);
        if (ReadFloatProperty(list, 0x302aa9b, seconds))
            g_167b550 += (uint32_t)X87RoundToInt64(seconds * 1000.0f) + g_15673a4;
        ReadFloatProperty(list, 0x302aa97, gElementTimerBase);
    }
    mMode.Set(PaintMode::kEnabled, enabled);
}

struct il2c_vc0_s00b02060 {
    virtual void s0();
};
struct il2c_vc1_s00b02060 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00b02060 {
    virtual void s0();
};
struct il2c_vc3_s00b02060 {
    virtual void s0(); virtual void s1();
};
struct C_00b20c60_s00b02060 { int FUN_00b20c60(unsigned int); };
// @ 0x00b02060
void* NounCreator::GetOrCreate()
{
    int t1008;
    int t1006 = 0;
    do {
        if ((unsigned int)((*(int*)((char*)this + 1806712) - *(int*)((char*)this + 1806708)) >> 2) > 0) {
            int t1010 = *(int*)((char*)(((int)(*(volatile int*)((char*)this + 1806712)))) - 4);
            if (t1010 != 0) {
                ((il2c_vc0_s00b02060*)t1010)->s0();
                t1006 = t1010;
            }
            *(int*)((char*)this + 1806712) += (-4);
            int t1017 = *(volatile int*)((char*)this + 1806712);
            int t1018 = *(int*)t1017;
            if (t1018 != 0) {
                ((il2c_vc1_s00b02060*)t1018)->s1();
            }
        } else {
            int t1029 = (int)((SP::cGameNounManager*)((C_00b20c60_s00b02060*)((int)SP::NounManager())))->CreateNoun((EA::COM::ClassId)48851090);
            if (t1029 == 0) {
                break;
            }
            ((il2c_vc2_s00b02060*)t1029)->s0();
            t1006 = t1029;
        }
        if (t1006 != 0) {
            ((il2c_vc3_s00b02060*)t1006)->s1();
        }
    } while (0);
    return (void*)t1006;
}

namespace {
// A box that starts empty (smallest corner at +FLT_MAX, largest at -FLT_MAX).
struct GridBounds : cSPBoundingBox {
    __forceinline GridBounds() {
        const cSPVector3 low(FLT_MAX, FLT_MAX, FLT_MAX);
        mMin = low;
        const cSPVector3 high(-FLT_MAX, -FLT_MAX, -FLT_MAX);
        mMax = high;
    }
};
}
static __forceinline const float& LargerExtent(const float& a, const float& b) { return a > b ? a : b; }
static __forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
// One end of the height range of a terrain (a factor of its largest height).
enum HeightLimit { kLowestHeight, kHighestHeight };
static __forceinline float HeightLimitOf(const SP::cTerrainMapSet& maps, HeightLimit limit)
{
    switch (limit) {
        case kLowestHeight: return maps.mHeightRange.x;
        default: return maps.mHeightRange.y;
    }
}
// The number of halvings after which a size, rounded up, reaches zero.
static __forceinline int LevelCount(float size)
{
    unsigned int cells = SseCeilToInt(size);
    int levels = 0;
    while (cells != 0) {
        cells >>= 1;
        ++levels;
    }
    return levels;
}
// Rebuilds the hierarchical grid of the planet: its box is the cube around the planet with the highest terrain and 50
// units to spare, and its levels follow from the cube's size.
// @ 0x00b02120
void GridOwner::Rebuild()
{
    PaintMgr* const self = (PaintMgr*)this;
    if (!SP::ActiveTerrainSphere() || !((SP::cITerrainSphere*)SP::ActiveTerrainSphere())->GetMapSet())
        return;

    const SP::cTerrainMapSet* const maps = ((SP::cITerrainSphere*)SP::ActiveTerrainSphere())->GetMapSet();
    const float radius = maps->mRadius + maps->mMaxHeight * HeightLimitOf(*maps, kHighestHeight) + 50.0f;
    GridBounds box;
    const cSPVector3& center = (const cSPVector3&)Simulator::kDefaultOffset;
    box.mMin.x = center.x - radius;
    box.mMin.y = center.y - radius;
    box.mMin.z = center.z - radius;
    box.mMax.x = center.x + radius;
    box.mMax.y = center.y + radius;
    box.mMax.z = center.z + radius;
    const cSPVector3 size = Difference(box.mMax, box.mMin);
    const float extent = LargerExtent(size.z, LargerExtent(size.y, size.x));

    if (!self->mpGrid->mGrids.empty())
        self->mpGrid->Shutdown();
    if (box.IsEmpty())
        return;

    const float width = extent * 2.0f;
    const float largest = width * 9.999999f, smallest = width * 0.01f;
    const int minLevel = LevelCount(smallest);
    const int maxLevel = LevelCount(largest);
    int low = 0, high = 7;
    if (minLevel > low)
        low = minLevel;
    if (maxLevel < high)
        high = maxLevel;
    if (high < low)
        high = low;
    self->mpGrid->Init(box.mMin, extent, low, high);
}

struct HierGridRebuild_s00b0_2350 { __forceinline void Rebuild() { ((GridOwner*)this)->Rebuild(); } };  // 0x00b02120 (thiscall)
struct HierGridCreateEntry_s00b0_2350 { u32 Create(float, u32, u32); };  // 0x00703d50 (thiscall)
struct HierGridRemoveEntry_s00b0_2350 { void Remove(u32); };             // 0x00702da0 (thiscall)

// @ 0x00b02350
void GridEntryOps::SetEntry(int add, void* pTree)
{
    u8* obj = (u8*)pTree;
    u8* pSelf = (u8*)this;
    if (obj != 0) {
        u8* grid = *(u8**)(pSelf + 0x16500);
        if (grid != 0) {
            u32 nUsed = *(u32*)(grid + 0x24);
            if (nUsed == *(u32*)(grid + 0x28))
                ((HierGridRebuild_s00b0_2350*)pSelf)->Rebuild();
            if ((u8)add != 0) {
                if (*(int*)(obj + 0x78) != -1)
                    return;
                u8* g2 = *(u8**)(pSelf + 0x16500);
                u32 nUsed2 = *(u32*)(g2 + 0x24);
                if (nUsed2 == *(u32*)(g2 + 0x28))
                    return;
                u32 key = ((HierGridCreateEntry_s00b0_2350*)g2)->Create(*(float*)(obj + 0x6c), (u32)(obj + 16), (u32)obj);
                *(u32*)(obj + 0x78) = key;
                return;
            }
            int idx = *(int*)(obj + 0x78);
            if (idx >= 0) {
                u8* g3 = *(u8**)(pSelf + 0x16500);
                u32 nUsed3 = *(u32*)(g3 + 0x24);
                if (nUsed3 != *(u32*)(g3 + 0x28))
                    ((HierGridRemoveEntry_s00b0_2350*)g3)->Remove((u32)idx);
                *(u32*)(obj + 0x78) = 0xffffffff;
            }
        }
    }
}

// @ 0x00b023d0
void TreeApplyOps::Apply(void* key, u32 id, u32 arg)
{
    if (key == 0 || id == 0xffffffff) {
        return;
    }
    u8* self = (u8*)this;
    u32 idv = id;
    RBF(self + 0x8080)->find(&id, (const u32*)&key);
    if ((void*)id == (void*)(self + 0x8084)) {
        return;
    }
    u8* node = (u8*)id;
    if (*(u32*)(node + 0x30) == 0) {
        return;
    }
    if (*(u32*)(node + 0x18) <= idv) {
        return;
    }
    ((TreeApplyTarget*)*(u32*)(node + 0x2c))->SetKey(idv, *(float*)&arg);
}

// eastl::rbtree::lower_bound of the trees with a 64-bit key. Its body is visible here because Find's callers rely on
// the key staying unchanged.
struct KeyTree_s00b0_2430 {
    u32 mCompare;                       // +0x00
    u8* mpAnchorRight;                  // +0x04, the anchor
    u8* mpAnchorLeft;                   // +0x08
    u8* mpAnchorParent;                 // +0x0c
    __declspec(noinline) void* LowerBound(u8** out, const u64* key)   // 0x00a057f0
    {
        u8* position = (u8*)&mpAnchorRight;
        u8* node = mpAnchorParent;
        if (node != 0) {
            const u64 k = *key;
            do {
                if (!(*(const u64*)(node + 0x10) < k)) {
                    position = node;
                    node = *(u8**)(node + 4);
                } else {
                    node = *(u8**)node;
                }
            } while (node != 0);
        }
        *out = position;
        return out;
    }
};
// @ 0x00b02430
void* PairTreeOps::Find(void* out, const u32* key)
{    u8* self = (u8*)this;
    u8* first = (u8*)(self + 4);
    u8* node = *(u8**)(self + 0xc);
    if (node != 0) {
        u64 k = *(const u64*)key;
        do {
            if (k < *(const u64*)(node + 0x10)) {
                first = node;
                node = *(u8**)(node + 4);
            } else {
                node = *(u8**)node;
            }
        } while (node != 0);
    }
    u8*& lower = ((u8**)out)[0];
    u8*& upper = ((u8**)out)[1];
    u8* position;
    lower = *(u8**)((KeyTree_s00b0_2430*)this)->LowerBound(&position, (const u64*)key);
    upper = first;
    return out;
}

// @ 0x00b02480
void* WrapperOps::Wrap(u32* src, void* inner)
{
    u8* self = (u8*)this;
    *(u32*)self = *src;
    ((RefRecordCtorStruct*)(self + 8))->Construct2(inner);
    return self;
}

// The function-local static of SP::GetDefaultValue<cSPTransform>: its init guard and the value itself.
struct DefaultTransform {
    u16 mFlags;                  // +0x00 (0x0167bb50)
    u16 mFlags2;                 // +0x02
    f32 mPosition[3];            // +0x04
    f32 mScale;                  // +0x10
    char mRotation[0x24];        // +0x14 (Matrix3)
};
u32 gDefaultTransformInitFlags;                          // 0x0167bb88
DefaultTransform gDefaultTransform;                      // 0x0167bb50
// @ 0x00b024a0
void* GetDefaultValue_A(void)
{
    if ((gDefaultTransformInitFlags & 1) == 0) {
        gDefaultTransformInitFlags |= 1;
        gDefaultTransform.mPosition[0] = Simulator::kDefaultOffset.x;
        gDefaultTransform.mFlags = 0;
        gDefaultTransform.mFlags2 = 0;
        gDefaultTransform.mPosition[1] = Simulator::kDefaultOffset.y;
        gDefaultTransform.mPosition[2] = Simulator::kDefaultOffset.z;
        gDefaultTransform.mScale = 1.0f;
        M3(gDefaultTransform.mRotation)->Assign(&Simulator::kDefaultRotation);
    }
    return &gDefaultTransform;
}

// @ 0x00b02520
void FUN_00b02520(void* obj)
{
    void* t = (*(void*(*)(void*))(*(void**)((char*)obj + 0x20)))(obj);
    void* d = GetDefaultValue_A();
    ((cSPTransform*)t)->operator=(*(const cSPTransform*)d);
}

// @ 0x00b02750
u8* LowerBoundRecords(u8* first, u8* last, const u32* key, unsigned char)
{    i32 n = (i32)(last - first) / 0x19a8;
    while (n > 0) {
        i32 half = n >> 1;
        u8* mid = first + half * 0x19a8;
        if (*(u32*)mid < *key) {
            first = mid + 0x19a8;
            n -= half + 1;
        } else {
            n = half;
        }
    }
    return first;
}

// the distance comparator: a Vector3 (memberwise copy ctor) and a squared-distance less-than
struct Vec3_00b02930 {
    float x, y, z;
    Vec3_00b02930(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_00b02930(const Vec3_00b02930& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3_00b02930 operator-(const Vec3_00b02930& v) const { return Vec3_00b02930(x - v.x, y - v.y, z - v.z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
// @ 0x00b02830
void __cdecl FUN_00b02830(void** first, void* last, int n, int holeIndex, void* top, float* pos)
{
    cNearestObjectFirst compare = { (const cSortPoint*)pos };
    int child = 2 * holeIndex + 2;
    for (; child < n; child = 2 * child + 2) {
        if (compare((cPositionedObject*)first[child], (cPositionedObject*)first[child - 1]))
            --child;
        first[holeIndex] = first[child];
        holeIndex = child;
    }
    if (child == n) {
        first[holeIndex] = first[child - 1];
        holeIndex = child - 1;
    }
    HeapInsertPositioned((cPositionedObject**)first, (int)last, holeIndex, (cPositionedObject*)top, (const Vec3*)pos);
}

struct Node_00b02930 {
    char mPad[0x10];
    Vec3_00b02930 mPos;        // +0x10
    const Vec3_00b02930& GetPosition() const { return mPos; }
};
struct DistCmp_00b02930 {
    Vec3_00b02930 mPos;
    bool operator()(const Node_00b02930* a, const Node_00b02930* b) const
        { return (mPos - a->GetPosition()).SquaredLength() < (mPos - b->GetPosition()).SquaredLength(); }
};
void __cdecl PromoteHeap_00b02930(Node_00b02930** first, int topPosition, int position, Node_00b02930* value, DistCmp_00b02930 compare); // 0x00b015c0
// @ 0x00b02930
void __cdecl FUN_00b02930(Node_00b02930** first, int topPosition, int heapSize, int position, Node_00b02930* value, DistCmp_00b02930 compare)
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
    PromoteHeap_00b02930(first, topPosition, position, value, compare);
}


struct PlainNode_00b02a40 {
    Vec3_00b02930 mPos;        // +0x00
    const Vec3_00b02930& GetPosition() const { return mPos; }
};
struct PlainDistCmp_00b02a40 {
    Vec3_00b02930 mPos;
    bool operator()(const PlainNode_00b02a40* a, const PlainNode_00b02a40* b) const
        { return (mPos - a->GetPosition()).SquaredLength() < (mPos - b->GetPosition()).SquaredLength(); }
};
void __cdecl FUN_00b01690(PlainNode_00b02a40** first, int topPosition, int position, PlainNode_00b02a40* value, PlainDistCmp_00b02a40 compare); // 0x00b01690
// @ 0x00b02a40
void __cdecl FUN_00b02a40(PlainNode_00b02a40** first, int topPosition, int heapSize, int position, PlainNode_00b02a40* value, PlainDistCmp_00b02a40 compare)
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
    FUN_00b01690(first, topPosition, position, value, compare);
}

// @ 0x00b02b90
void cFruitGroupSlots::GetFruitPos(float* out, int idx)
{
    void* r2 = ((Op_s00b0_2830*)SP::PlantSpeciesManager())->M90410(&this->p5c);        // GetSpeciesFromID
    cModelWorld* mw = (cModelWorld*)((Op_s00b0_2830*)r2)->M2830();  // GetModelWorld
    // Read the slot index and X coordinate before looking up the model pieces.
    const int index = static_cast<volatile int&>(idx);
    const float x = f10;
    _ReadWriteBarrier();
    void* pieces = mw->mpPieces;
    struct Position { float x, y, z; };
    struct FruitTransform {
        uint16 a, b;
        Position pos;
        float scale;
        float matrix[9];
    } tmp;
    void* dst = (char*)pieces + index * 0x38;
    tmp.a = mW0;
    tmp.b = mW1;
    tmp.pos.x = x;
    tmp.pos.y = f14;
    tmp.pos.z = f18;
    tmp.scale = f1c;
    ((RwMatrix33*)tmp.matrix)->Assign(*(const RwMatrix33*)this->mTransform);
    ((PickSrc*)&tmp)->Accumulate(*(const PickSrc*)dst);
    *(Position*)out = tmp.pos;
}

struct R_s00b02c40 {
    static void __cdecl FUN_00f47380(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00b02c40 {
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
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90(); virtual void s91();
    virtual void s92(int, unsigned char);
};
extern "C" unsigned char g_0145c6d0[];
// @ 0x00b02c40
cFruitView* cFruitView::ScopedDtor(uint8 del)
{
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_0145c6d0;
    _ReadWriteBarrier();
    int t1003 = *(int*)((char*)t1002 + 52);
    if (t1003 != 0) {
        int t1004 = *(int*)((char*)t1003 + 64);
        if (t1004 > 1) {
            *(int*)((char*)t1003 + 64) = (t1004 - 1);
        } else {
            unsigned char t1012 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1003 + 4) >> 31) & (unsigned char)1);
            ((il2c_vc0_s00b02c40*)*(int*)t1003)->s92(t1003, (unsigned char)t1012);
        }
    }
    ((Simulator::cSpatialObjectView*)t1002)->~cSpatialObjectView();
    if ((unsigned char)((unsigned char)del & 1) != 0) {
        R_s00b02c40::FUN_00f47380(t1002);
    }
    return (cFruitView*)t1002;
}

struct FruitXform_00b02ca0 {
    uint16 mFlags;
    uint16 mModificationCount;
    cSPVector3 mTranslation;
    float mScale;
    rw::math::fpu::Matrix33Template<float, 0> mRotation;
    void Init() { mFlags = 0; mModificationCount = 0; mTranslation.x = Simulator::kDefaultOffset.x; mTranslation.y = Simulator::kDefaultOffset.y; mTranslation.z = Simulator::kDefaultOffset.z; mScale = kOne; mRotation.Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&Simulator::kDefaultRotation); }
};
template <int N>
struct FruitFixedVec_00b02ca0 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32 mAllocator[2];
    uint32 mOverflow;
    char mBuffer[N];
    void Init() { mpEnd = mpBegin = mBuffer; mOverflow = 0; mpCapacity = mpBegin + N; }
};
// @ 0x00b02ca0
void* __fastcall cFruitGroup_Ctor(cFruitGroup* self)
{
    ((Op_s00b0_2830*)self)->M18660();
    ((SP::cInteractionTarget*)&self->targetVtbl)->SP::cInteractionTarget::cInteractionTarget();
    self->targetVtbl = gVtblFruitGroup;
    self->vtbl00 = gVtblFruitGroup2;
    self->vtbl04 = gVtblFruitGroup3;
    self->m4c = -1;
    self->m50 = 0x3a8be428;
    self->m54 = 0;
    ((FruitXform_00b02ca0*)&self->m58)->Init();
    self->m90 = 0;
    self->m94 = 0;
    self->m98 = 0;
    self->m9c = 0;
    self->ma0 = 0;
    ((FruitFixedVec_00b02ca0<0xe0>*)&self->ma4)->Init();
    ((FruitFixedVec_00b02ca0<0x10>*)&self->m19c)->Init();
    self->m1c4 = 0;
    self->m1c8 = 0;
    self->m1cc = 0;
    self->m1d0 = 0;
    return self;
}

extern "C" const float g_1485548;                       // 0x01485548 (kAvoidRadiusScale = 1.5f)

struct EffectTransform_s00b0_7310;
struct EffectVisual_s00b0_7310 {
    virtual void AddRef();
    virtual void Release();
    virtual void Start(int hardStart);               // +0x08
    virtual void Stop(int hardStop);                 // +0x0c
    virtual void Slot4();
    virtual void Slot5();
    virtual void SetTransform(const EffectTransform_s00b0_7310& transform);   // +0x18
};
struct EffectTransform_s00b0_7310 : XformMsg {
    f32& Scale() const { return (f32&)pad[0]; }
    Simulator::Matrix3& Rotation() const { return (Simulator::Matrix3&)pad[1]; }
    void SetOffset(const Vector3& offset) { pos = offset; flags |= 4; ++counter; }
    void SetRotation(const Simulator::Matrix3& rotation) { Rotation() = rotation; flags |= 2; ++counter; }
    void SetScale(f32 scale) { Scale() = scale; ++counter; }
};

// @ 0x00b02dd0
void __fastcall cFruitGroup_SetGameDataOwner(cFruitGroup* self)
{
    ((Op*)self)->M8550(0);
    struct Effects {
        virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0;
        virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0;
        virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0;
        virtual bool CreateVisualEffect(u32 instanceId, u32 groupId, void** out) = 0;
    };
    float one = kOne;
    self->m4c = -1;
    self->m54 = 0;
    *(Simulator::Matrix3*)self->mRot = Simulator::kDefaultRotation;
    self->f68 = one;
    *(Vector3*)&self->f5c = ZeroVector3();
    XformMsg& ownTransform = (XformMsg&)self->m58;
    ownTransform.flags = 0;
    ownTransform.counter = 0;
    self->m90 = 0;
    self->m50 = 0x3a8be428;
    if (self->m1cc != 0) {
        self->m1cc = 0;
        void* old;
        if (self->m1d0 != 0) {
            ((EffectVisual_s00b0_7310*)self->m1d0)->Stop(1);
            old = self->m1d0;
            if (old != 0) {
                self->m1d0 = 0;
                ((EffectVisual_s00b0_7310*)old)->Release();
            }
        }
        switch (self->m1cc) {
        case 1: {
            Effects* em = (Effects*)::SP::EffectsManager();
            old = self->m1d0;
            if (old != 0) {
                self->m1d0 = 0;
                ((EffectVisual_s00b0_7310*)old)->Release();
            }
            em->CreateVisualEffect(gPlanetEffectKeys[0].instanceId, gPlanetEffectKeys[0].groupId, &self->m1d0);
            break;
        }
        case 2: {
            Effects* em = (Effects*)::SP::EffectsManager();
            old = self->m1d0;
            if (old != 0) {
                self->m1d0 = 0;
                ((EffectVisual_s00b0_7310*)old)->Release();
            }
            em->CreateVisualEffect(gPlanetEffectKeys[1].instanceId, gPlanetEffectKeys[1].groupId, &self->m1d0);
            break;
        }
        }
        if (self->m1d0 != 0) {
            EffectTransform_s00b0_7310 transform;
            const EffectTransform_s00b0_7310& own = *(const EffectTransform_s00b0_7310*)&self->m58;
            transform.SetOffset(own.pos);
            transform.SetRotation(own.Rotation());
            transform.SetScale(own.Scale() * g_1485548);
            ((EffectVisual_s00b0_7310*)self->m1d0)->SetTransform(transform);
            ((EffectVisual_s00b0_7310*)self->m1d0)->Start(0);
        }
    }
    {
        void* p = self->m1d0;
        if (p != 0) {
            self->m1d0 = 0;
            ((EffectVisual_s00b0_7310*)p)->Release();
        }
    }
}

// @ 0x00b02fa0
// cFruitGroup::UpdateFruitForCreatureTree: places the fruit of each slot on the creature that stands for the plant.
void __fastcall FUN_00b02fa0(cFruitGroup* self)
{
    void* owner = 0;
    cModelHolder* const holder = (cModelHolder*)((SgEntryList*)::SP::GamePlantManager())->FUN_00b2a690(self->m50, self->m4c, self->m54);
    if (holder != 0)
        owner = holder->mpChild;

    if (owner == 0 && !self->mHasModel)
        return;
    if (owner != 0)
        self->m90 |= cFruitGroup::kHasModel;
    else
        self->m90 &= ~cFruitGroup::kHasModel;

    cSpeciesProfile* const profile = (cSpeciesProfile*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)::SP::GetSpeciesManagerInstance())->GetPlantProfile(*(const EA::ResourceMan::Key*)&self->m94);
    if (profile == 0 || (uint32)((Model_s004d_9070*)profile)->GetCount() <= 0)
        return;

    for (uint32 slot = 0, count = (uint32)((Model_s004d_9070*)profile)->GetCount(); slot < count; ++slot) {
        Simulator::cSPTransform& target = ((Simulator::cSPTransform*)self->ma4)[slot];
        if (self->m1c8 == 0)
            continue;

        Simulator::cSPTransform transform;
        if (owner != 0) {
            cCreature* const creature = (cCreature*)((Op_s00c3_e790*)owner)->Mc3e790();
            if (creature != 0 && creature->mpModel != 0) {
                const uint32* const pieces = *(const uint32**)((Op_s00b0_2830*)profile)->Md9010(creature);
                uint32 piece = pieces[slot];
                cCreatureModel* const model = creature->mpModel;
                if (!((uint32)(creature->mpModel->mpElemEnd - creature->mpModel->mpElemBegin) > piece))
                    piece = 0;
                const cPieceElem& elem = model->mpElemBegin[piece];
                Simulator::Matrix3 rotation;
                transform.SetRotation((const Simulator::Matrix3&)*::SP::Matrix3FromQuaternion((RwMatrix33*)&rotation, (const rw::math::fpu::QuaternionTemplate<float, 0>&)elem.quat));
                transform.SetTranslation((const Simulator::Vector3&)elem.x * (1.0f / creature->mpModel->scale));
            }
        } else {
            transform = ((const Simulator::cSPTransform*)profile->mpTransforms)[slot];
            transform.SetTranslation(Simulator::Vector3(transform.mOffset));
        }

        if (transform.mOffset.x != Simulator::kDefaultOffset.x || transform.mOffset.y != Simulator::kDefaultOffset.y || transform.mOffset.z != Simulator::kDefaultOffset.z) {
            cFruitModelMap& models = ((cFruitTreeRoot*)SP::FruitManager())->mModels;
            void* found;
            models.find(&found, (const uint32&)self->m1c8);
            cFruitTreeNode* const model = (cFruitTreeNode*)found;
            if ((void*)model != (void*)&models.mEndNode) {
                const uint32 index = ((const uint32*)self->m19c)[slot];
                if (model->mpSlots != 0 && model->key > index) {
                    cSPTransform_s00b0_2830 placed;
                    translateTransform(&placed, &transform, &self->m58);
                    (Simulator::cSPTransform&)model->mpSlots[index] = (const Simulator::cSPTransform&)placed;
                }
            }
            target = transform;
        }
    }
}

// eastl::distance and the walk of an rbtree iterator, over the range that 0x00b02430 returns
struct cFruitTreeIterator {
    cFruitTreeNode* mpNode;
    cFruitTreeIterator() {}
    cFruitTreeIterator(const cFruitTreeIterator& o) : mpNode(o.mpNode) {}
    cFruitTreeIterator& operator++() { mpNode = (cFruitTreeNode*)::RBTreeIncrement((::RBNode*)mpNode); return *this; }
    bool operator!=(const cFruitTreeIterator& o) const { return mpNode != o.mpNode; }
};
struct cFruitTreeRange { cFruitTreeIterator first, second; };
inline uint32 FruitTreeDistance(cFruitTreeIterator first, cFruitTreeIterator last)
{
    uint32 n = 0;
    while (first != last) {
        ++first;
        ++n;
    }
    return n;
}

// @ 0x00b03320
uint32 cFruitGroupOps::FindNth(uint32 a, uint32 b, uint32 c) // a=m58, b=m50, c=m54
{
    uint64 key = ((uint64)a << 32) | b; // species key above m58
    uint32 result = 0;
    cFruitTreeRange range;
    ((PairTreeOps*)&mLookup)->Find(&range, (const u32*)&key);
    cFruitTreeIterator it = range.first;
    uint32 n = FruitTreeDistance(range.first, range.second);
    _ReadWriteBarrier(); // retail tests c < n even when the range is empty
    if (c < n) {
        for (uint32 k = 0; k < c; ++k)
            ++it;
        result = it.mpNode->key;
    }
    return result;
}

static inline uint32 CountSetBits(uint32 value)
{
    value = value - (value >> 1 & 0x55555555);
    value = (value >> 2 & 0x33333333) + (value & 0x33333333);
    return ((value >> 4) + value & 0x0f0f0f0f) * 0x01010101 >> 24;
}

// @ 0x00b033b0
void cFruitGroup::FillSlots(cFruitGroup* group)
{
    cFruitGroup* plant = (cFruitGroup*)((cFruitGroupOps*)this)->FindNth(group->m58, group->m50, group->m54);
    if (plant == 0)
        return;
    // the high half of the mask holds the slots that exist
    for (uint32 slot = 0, count = CountSetBits((uint32)(group->mUsedSlots >> 32)); slot < count; ++slot) {
        if (!group->IsSlotUsed(slot)) {
            group->UseSlot(slot);
            const uint32 model = (uint32)plant->m1c8;
            const uint32 index = ((const uint32*)plant->m19c)[slot];
            ((cFruitTreeRoot*)SP::FruitManager())->SetFruitVisibility(model, index, 1.0f);
        }
    }
}

static inline uint32 RangeDistance_b034f0(uint32 first, uint32 last)
{
    uint32 n = 0;
    while (first != last) {
        first = (uint32)::RBTreeIncrement((::RBNode*)first);
        ++n;
    }
    return n;
}
// @ 0x00b034f0
bool Mgr_s00b0_7980::FindExisting(Range* pOut, void* key, uint32_t kind, uint32_t count, Group* g)
{
    uint32* out = (uint32*)pOut;
    uint32& key0 = *(uint32*)&key;
    void* owner = g;
    bool result = false;
    RangePair_b034f0 tmp;
    RangePair_b034f0& range = *(RangePair_b034f0*)out;
    range = *(RangePair_b034f0*)((PairTreeOps*)owner)->Find(&tmp, &key0);
    const uint32 n = RangeDistance_b034f0(range.first, range.second);
    if (n > 0 && n == count)
        result = true;
    return result;
}

// @ 0x00b03550
void RegNodeThunk::M3550()
{
    ((RegNodeThunk*)((char*)this - 4))->M001b0();
    if ((g_regNodeGuard & 1) == 0) {
        g_regNodeGuard |= 1;
        ((cRegNode*)&g_regNode)->Construct(0);
        g_regNode.vtbl = gVtblRegNodeSdtor;
        atexit(FUN_013c1e60);
    }
    if (!((SP::cBaseCOMFactory*)&g_regNode)->IsRegistered())
        ((cSerializerLazy*)&g_regNode)->Initialize();
}

struct il2c_vc0_s00b035b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00b035b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00b035b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00b035b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00b035b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00b035b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc6_s00b035b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
struct il2c_vc7_s00b035b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc8_s00b035b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" unsigned char g_0179c807[];
extern "C" void __cdecl FUN_0093aa70(...);
extern "C" void __cdecl FUN_0093ab10(...);
// @ 0x00b035b0
void __cdecl FUN_00b035b0(cOutStream* ar, cSaveTreeHdr* hdr)
{
    int t1007, t1015, t1022, t1027, t1030, t1031, t1033, t1035, t1038, t1044, t1048, t1049, t1056, t1062, t1066, t1072;
    t1007 = *(int*)((char*)hdr + 20);
    {
        int x8;
        int v_l8[2];
        il2c_vc1_s00b035b0* __restrict rq1 = (il2c_vc1_s00b035b0*)((int)((il2c_vc0_s00b035b0*)(int)ar)->s8());
        *(int*)&(x8) = t1007;
        t1015 = (int)rq1->s6();
        EA::IO::WriteUint32((EA::IO::IStream *)t1015, (unsigned int const *)((int)&x8), 1, 0);
        t1022 = *(int*)((char*)(((int)((int)hdr + 4))) + 4);
        if (t1022 != ((int)((int)hdr + 4))) {
            do {
                t1027 = (int)((il2c_vc2_s00b035b0*)(int)ar)->s8();
                t1030 = *(int*)((char*)t1022 + 20);
                t1031 = *(int*)((char*)t1022 + 16);
                il2c_vc3_s00b035b0* __restrict rq2 = (il2c_vc3_s00b035b0*)t1027;
                (v_l8[1]) = t1030;
                (v_l8[0]) = t1031;
                t1033 = t1027;
                t1035 = (int)rq2->s6();
                t1038 = (int)&v_l8;
                EA::IO::WriteUint64((EA::IO::IStream *)t1035, (unsigned __int64 const *)t1038, 1, 0);
                t1044 = (int)ar;
                ((il2c_vc4_s00b035b0*)t1044)->s7();
                t1048 = *(int*)((char*)t1022 + 24);
                t1049 = 0;
                if (t1048 != 0) {
                    t1049 = (int)((il2c_vc5_s00b035b0*)t1048)->s3((int)g_0179c807);
                }
                t1056 = (int)ar;
                ((il2c_vc6_s00b035b0*)t1056)->s11(t1049);
                t1062 = (int)ar;
                ((il2c_vc7_s00b035b0*)t1062)->s7();
                t1066 = (int)RBTreeIncrement((RBNode *)t1022);
                t1022 = t1066;
            } while (t1022 != ((int)((int)hdr + 4)));
        }
    }
    t1072 = (int)ar;
    ((il2c_vc8_s00b035b0*)t1072)->s7();
    return;
}

// @ 0x00b03680
__declspec(noinline) cTreeData::cTreeData(void* src)
{
    cTreeData* p = (cTreeData*)src;
    *(void* volatile*)&this->vtbl1 = (void*)&g_13ec458;  // base-subobject vtable store kept by retail
    this->m08 = 0;
    this->vtbl0 = gVtblTreeData;
    this->vtbl1 = gVtblTreeData2;
    this->m0c = p->m0c;
    this->m0e = p->m0e;
    this->tx = p->tx;
    this->ty = p->ty;
    this->tz = p->tz;
    this->scale = p->scale;
    ((RwMatrix33*)this->rot)->Assign(*(const RwMatrix33*)p->rot);
    this->m48 = p->m48;
    this->m4c = p->m4c;
    this->m50 = p->m50;
    this->m54 = p->m54;
    this->m58 = p->m58;
    this->m5c = p->m5c;
    this->m60 = p->m60;
    this->m64 = p->m64;
    this->mp68 = p->mp68;
    if (this->mp68 != 0)
        ((void(__thiscall*)(void*))(*(void***)this->mp68)[0])(this->mp68);
    this->f6c = p->f6c;
    this->f70 = p->f70;
    this->f74 = p->f74;
    this->m78 = p->m78;
    this->m7c = p->m7c;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00b03740 {
    virtual void s0();
};
struct il2c_vc1_s00b03740 {
    virtual void s0(); virtual void s1();
};
// @ 0x00b03740
cTreeData& cTreeData::operator=(cTreeData const& rhs)
{
    int t1006 = (int)this;
    ((cSPTransform*)(t1006 + 12))->operator=(*(cSPTransform const*)((int)((int)&rhs) + 12));
    *(int*)((char*)t1006 + 72) = *(int*)((char*)((int)((int)&rhs)) + 72);
    _ReadWriteBarrier();
    *(int*)((char*)t1006 + 76) = *(int*)((char*)((int)((int)&rhs)) + 76);
    _ReadWriteBarrier();
    *(int*)((char*)t1006 + 80) = *(int*)((char*)((int)((int)&rhs)) + 80);
    _ReadWriteBarrier();
    *(int*)((char*)t1006 + 84) = *(int*)((char*)((int)((int)&rhs)) + 84);
    _ReadWriteBarrier();
    *(int*)((char*)t1006 + 88) = *(int*)((char*)((int)((int)&rhs)) + 88);
    _ReadWriteBarrier();
    *(int*)((char*)t1006 + 92) = *(int*)((char*)((int)((int)&rhs)) + 92);
    _ReadWriteBarrier();
    *(int*)((char*)t1006 + 96) = *(int*)((char*)((int)((int)&rhs)) + 96);
    _ReadWriteBarrier();
    *(int*)((char*)t1006 + 100) = *(int*)((char*)((int)((int)&rhs)) + 100);
    _ReadWriteBarrier();
    int t1020 = *(int*)((char*)((int)((int)&rhs)) + 104);
    int t1021 = *(int*)((char*)t1006 + 104);
    if (t1020 != t1021) {
        if (t1020 != 0) {
            ((il2c_vc0_s00b03740*)t1020)->s0();
        }
        *(int*)((char*)t1006 + 104) = t1020;
        if (t1021 != 0) {
            ((il2c_vc1_s00b03740*)t1021)->s1();
        }
    }
    *(float*)((char*)t1006 + 108) = (float)(*(float*)((char*)((int)((int)&rhs)) + 108));
    *(float*)((char*)t1006 + 112) = (float)(*(float*)((char*)((int)((int)&rhs)) + 112));
    *(float*)((char*)t1006 + 116) = (float)(*(float*)((char*)((int)((int)&rhs)) + 116));
    _ReadWriteBarrier();
    *(int*)((char*)t1006 + 120) = *(int*)((char*)((int)((int)&rhs)) + 120);
    _ReadWriteBarrier();
    *(unsigned char*)((char*)t1006 + 124) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)((int)((int)&rhs)) + 124));
    return *(cTreeData*)t1006;
}

struct S_00b037e0 { char d[0x80]; };
struct R_00b037e0 { S_00b037e0* p; };
struct I_00b037e0 {
    S_00b037e0* p;
    S_00b037e0& operator*() const { return *p; }
    I_00b037e0& operator++() { ++p; return *this; }
    bool operator!=(const I_00b037e0& o) const { return p != o.p; }
};

// @ 0x00b037e0
R_00b037e0* __cdecl FUN_00b037e0(R_00b037e0* out, I_00b037e0 begin, I_00b037e0 end, S_00b037e0* value)
{    out->p = value;
    for (; begin != end; ++begin, ++out->p) {
        if (out->p != 0)
            ((cTreeData*)out->p)->cTreeData::cTreeData((void*)&*begin);
    }
    return out;
}

// eastl::pair<const uint64_t, AutoRefCount<IRefCounted>>: what a pool node holds
struct RefMultimapValue {
    uint64_t first;
    AutoRefCount<IRefCounted> second;
    __forceinline RefMultimapValue(const uint64_t& key, const AutoRefCount<IRefCounted>& object) : first(key), second(object) {}
};
inline void* operator new(size_t, RefMultimapValue* place) { return place; }

// @ 0x00b03820
PoolNode* PoolOwner::AllocNode(const uint32* src)
{
    PoolNode* node = freeList;
    if (node != 0) {
        freeList = node->next;
    } else {
        node = (PoolNode*)operator new[](chunkSize, g_13f09b4, 0, 0,
                                       kEastlAllocFile, 0xd1);
    }
    ::new ((RefMultimapValue*)&node->f10) RefMultimapValue(*(const RefMultimapValue*)src);
    return node;
}

// @ 0x00b03880
PoolNode* PoolOwner::AllocNodeTiny(const uint32* src)
{
    PoolNode* node = freeList;
    if (node != 0) {
        freeList = node->next;
    } else {
        node = (PoolNode*)operator new[](chunkSize, g_13f09b4, 0, 0,
                                       kEastlAllocFile, 0xd1);
    }
    uint32* d = (uint32*)&node->f10;
    if (d != 0) {
        d[0] = src[0];
        ((TinyCopyT*)((char*)d + 8))->Copy(&src[2]);
    }
    return node;
}

// @ 0x00b038e0
template cPositionedObject** eastl::get_partition<cPositionedObject*, cNearestObjectFirst>(cPositionedObject**, cPositionedObject**, cPositionedObject*, cNearestObjectFirst);

// points sorted by their squared distance from a position the comparator holds by value
struct SortPoint {
    float x, y, z;
    SortPoint(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    SortPoint(const SortPoint& v) : x(v.x), y(v.y), z(v.z) {}
    SortPoint operator-(const SortPoint& v) const { return SortPoint(x - v.x, y - v.y, z - v.z); }
    float SquaredLength() const { return x * x + (y * y + z * z); } // this grouping fixes the add order
};
struct IsPointCloser {
    SortPoint mPosition;
    bool operator()(const SortPoint* a, const SortPoint* b) const
        { return (mPosition - *a).SquaredLength() < (mPosition - *b).SquaredLength(); }
};
// @ 0x00b03b50
SortPoint** __cdecl sort_partition_c(SortPoint** first, SortPoint** last, SortPoint* pivotValue, IsPointCloser compare)
{
    // eastl::get_partition
    for (;; ++first) {
        while (compare(*first, pivotValue))
            ++first;
        --last;
        while (compare(pivotValue, *last))
            --last;
        if (first >= last)
            return first;
        SortPoint* const temp(*first);
        *first = *last;
        *last = temp;
    }
}

// @ 0x00b03ca0
BigElem80* __cdecl construct_range_big(BigElem80* first, BigElem80* last, BigElem80* dest)
{
    while (first != last) {
        if (dest != 0)
            ((cTreeData*)dest)->cTreeData::cTreeData((void*)&*first);
        ++first;
        ++dest;
    }
    return dest;
}

// @ 0x00b03d70
void __cdecl make_heap_range(void* first, void* last, HeapPos pos)
{
    int n = (int)(((char*)last - (char*)first) >> 2);
    if (n < 2)
        return;
    int i = ((n - 2) >> 1) + 1;
    do {
        --i;
        FUN_00b02930(first, i, n, i, *(void**)((char*)first + i * 4), pos);
    } while (i != 0);
}

// @ 0x00b03dd0
void __cdecl sort_heap_range(void** first, void** last, HeapPos position)
{
    GonzagoHeap::sort<void*>(first, last, position, FUN_00b02930);
}

// @ 0x00b03e40
void __cdecl make_heap_range2(void* first, void* last, HeapPos pos)
{
    int n = (int)(((char*)last - (char*)first) >> 2);
    if (n < 2)
        return;
    int i = ((n - 2) >> 1) + 1;
    do {
        --i;
        FUN_00b02a40(first, i, n, i, *(void**)((char*)first + i * 4), pos);
    } while (i != 0);
}

// @ 0x00b03ea0
void __cdecl sort_heap_range2(void** first, void** last, HeapPos position)
{
    GonzagoHeap::sort<void*>(first, last, position, FUN_00b02a40);
}

// @ 0x00b03f10
__declspec(noinline) BigElem80* __cdecl copy_range_big(BigElem80* first, BigElem80* last, BigElem80* dest)
{
    while (first != last) {
        dest->CopyAssignFrom(*first);
        ++first;
        ++dest;
    }
    return dest;
}

// @ 0x00b03f50
void* __cdecl destroy_range_big2(void* first, void* last, void* cursor)
{
    if (last != first) {
        do {
            last = (char*)last - 0x80;
            cursor = (char*)cursor - 0x80;
            ((BigElemD*)cursor)->Dtor2(last);
        } while (last != first);
    } else {
        cursor = cursor;
    }
    return cursor;
}

// @ 0x00b03f90
void* RedBlackTree::Find(uint32* key)
{
    void* last = end;
    void* r = LowerBoundRecords((unsigned char*)begin, (unsigned char*)last, key, flag19a818);
    if (r == last || *key < *(uint32*)r || r == (char*)r + 0x19a8)
        r = last;
    return r;
}

// @ 0x00b03fd0 ??$WriteVector@U?$List@U?$Object@U?$Record@$0IA@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$CBU?$Record@$0IA@@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteVector<List<Object<Record<128> > > >(Writer*, const char*, const List<Object<Record<128> > >::Vector*);
}  // namespace ContainerWriter

// @ 0x00b04120 ??$WriteVector@U?$Map@IU?$Object@U?$AlignedRecord@$0BJKA@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$CBU?$Pair@IU?$AlignedRecord@$0BJKA@@ContainerWriter@@@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteVector<Map<unsigned, Object<AlignedRecord<6560> > > >(Writer*, const char*, const Map<unsigned, Object<AlignedRecord<6560> > >::Vector*);
}  // namespace ContainerWriter

// @ 0x00b04270
class cScatter { public: cScatter(); };
cScatter::cScatter()
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    t1001 = (int)this;
    t1002 = (int)((int)0);
    *(int*)((char*)(t1001) + 32) = (int)(t1002);
    *(int*)((char*)(t1001) + 36) = (int)(t1002);
    *(int*)((char*)(t1001) + 40) = (int)(t1002);
    *(int*)((char*)(t1001) + 44) = (int)(t1002);
    *(int*)((char*)(t1001) + 48) = (int)(t1002);
    *(int*)((char*)(t1001) + 52) = (int)(t1002);
    *(int*)((char*)(t1001) + 56) = (int)(t1002);
    *(int*)((char*)(t1001) + 60) = (int)(t1002);
    *(int*)((char*)(t1001) + 64) = (int)(t1002);
    *(int*)((char*)(t1001) + 88) = (int)(t1002);
    _ReadWriteBarrier();
    t1003 = (int)(t1001 + (int)92);
    *(int*)((char*)(t1001) + 68) = (int)(t1003);
    *(int*)((char*)(t1001) + 72) = (int)(t1003);
    _ReadWriteBarrier();
    t1004 = (int)(t1003 + (int)64);
    *(int*)((char*)(t1001) + 76) = (int)(t1004);
    *(int*)((char*)(t1001) + 176) = (int)(t1002);
    _ReadWriteBarrier();
    t1005 = (int)(t1001 + (int)180);
    *(int*)((char*)(t1001) + 156) = (int)(t1005);
    *(int*)((char*)(t1001) + 160) = (int)(t1005);
    _ReadWriteBarrier();
    t1006 = (int)(t1005 + (int)64);
    *(int*)((char*)(t1001) + 164) = (int)(t1006);
    *(int*)((char*)(t1001) + 264) = (int)(t1002);
    _ReadWriteBarrier();
    t1007 = (int)(t1001 + (int)268);
    *(int*)((char*)(t1001) + 244) = (int)(t1007);
    *(int*)((char*)(t1001) + 248) = (int)(t1007);
    _ReadWriteBarrier();
    t1008 = (int)(t1007 + (int)64);
    *(int*)((char*)(t1001) + 252) = (int)(t1008);
    *(int*)((char*)(t1001) + 364) = (int)(t1002);
    _ReadWriteBarrier();
    t1009 = (int)(t1001 + (int)368);
    *(int*)((char*)(t1001) + 344) = (int)(t1009);
    *(int*)((char*)(t1001) + 348) = (int)(t1009);
    _ReadWriteBarrier();
    t1010 = (int)(t1009 + (int)2048);
    *(int*)((char*)(t1001) + 352) = (int)(t1010);
    _ReadWriteBarrier();
    t1011 = (int)(t1001 + (int)2440);
    *(int*)((char*)(t1001) + 2416) = (int)(t1011);
    *(int*)((char*)(t1001) + 2420) = (int)(t1011);
    *(int*)((char*)(t1001) + 2436) = (int)(t1002);
    _ReadWriteBarrier();
    t1012 = (int)(t1011 + (int)2048);
    *(int*)((char*)(t1001) + 2424) = (int)(t1012);
    *(int*)((char*)(t1001) + 4508) = (int)(t1002);
    _ReadWriteBarrier();
    t1013 = (int)(t1001 + (int)4512);
    *(int*)((char*)(t1001) + 4488) = (int)(t1013);
    *(int*)((char*)(t1001) + 4492) = (int)(t1013);
    _ReadWriteBarrier();
    t1014 = (int)(t1013 + (int)2048);
    *(int*)((char*)(t1001) + 4496) = (int)(t1014);
}

// @ 0x00b04350
void PoolOwner::release_node_chain(void* node)
{
    PoolElem* pNode = static_cast<PoolElem*>(node);
    while (pNode != 0) {
        release_node_chain(pNode->mpLink0_00);
        PoolElem* next = pNode->mpLink1_04;
        void* ref = pNode->mPayload_18.mpTarget_00;
        if (ref != 0)
            RefObjCall1(ref);
        if ((void*)pNode >= mPoolBegin && (void*)pNode < mPoolEnd) {
            pNode->mpLink0_00 = (PoolElem*)freeList;
            freeList = (PoolNode*)pNode;
        } else {
            operator delete[](pNode);
        }
        pNode = next;
    }
}

// @ 0x00b043b0 ?Erase@PoolOwner@@QAE?AUPoolIterator@@U2@@Z
PoolIterator PoolOwner::Erase(PoolIterator position)
{
    --size;
    PoolElem* node = position.mpNode;
    position.mpNode = (PoolElem*)::RBTreeIncrement((::RBNode*)node);
    FUN_00921880(node, &anchor);
    node->mPayload_18.Reset();
    if (node >= mPoolBegin && node < mPoolEnd) {
        node->mpLink0_00 = reinterpret_cast<PoolElem*>(freeList);
        freeList = reinterpret_cast<PoolNode*>(node);
    } else {
        operator delete[](node);
    }
    return position;
}

// 0x00b04420: not byte-exact; the byte-exact version is the lifted one in match/slices/s00b04420/s00b04420.cpp
void __cdecl node_free_walk(void* self, void* node)
{
    while (node != 0) {
        node_free_walk(self, *(void**)node);
        void* next = *(void**)((char*)node + 4);
        *(uint32*)((char*)node + 0x18) = 0;
        *(uint32*)((char*)node + 0x20) = 0;
        *(uint32*)((char*)node + 0x24) = 0;
        void* a = *(void**)((char*)node + 0x28);
        if (a != 0) {
            *(uint32*)((char*)node + 0x28) = 0;
            void* vt = *(void**)a;
            (*(void(__thiscall**)(void*))(*(uint32*)vt + 4))(a);
        }
        void* b = *(void**)((char*)node + 0x2c);
        if (b != 0) {
            *(uint32*)((char*)node + 0x2c) = 0;
            void* vt = *(void**)b;
            (*(void(__thiscall**)(void*))(*(uint32*)vt + 0x38))(b);
        }
        *(uint32*)((char*)node + 0x30) = 0;
        void* c = *(void**)((char*)node + 0x2c);
        if (c != 0) {
            void* vt = *(void**)c;
            (*(void(__thiscall**)(void*))(*(uint32*)vt + 0x38))(c);
        }
        void* d = *(void**)((char*)node + 0x28);
        if (d != 0) {
            void* vt = *(void**)d;
            (*(void(__thiscall**)(void*))(*(uint32*)vt + 4))(d);
        }
        if (node >= *(void**)((char*)self + 0x20) && node < *(void**)((char*)self + 0x24)) {
            *(void**)node = *(void**)((char*)self + 0x18);
            *(void**)((char*)self + 0x18) = node;
        } else {
            operator delete[](node);
        }
        node = next;
    }
}

// @ 0x00b04420
// lifted byte-exact from s00b04420; local vtables kept under stand-in names
struct il2c_vc0_s00b04420 { virtual void s0(); virtual int s1(); };
struct il2c_vc1_s00b04420 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual int s14();
};
struct il2c_vc2_s00b04420 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual int s14();
};
struct il2c_vc3_s00b04420 { virtual void s0(); virtual int s1(); };
__declspec(noinline) void PaintPoolB::WalkChain(void* chain)
{
    char* self = (char*)this;
    int a4 = (int)chain;
    int t1002;
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1019;
    int t1024;
    int t1029;
    int t1034;
    t1002 = (int)((int)(a4));
    int& t1002_r = t1002;
    t1004 = (int)((int)0);
    t1006 = (int)((int)(self));
    if (t1002_r != t1004) {
        do {
            t1008 = (int)(*(int*)((char*)(t1002_r)));
            t1009 = (int)(t1006);
            ((PaintPoolB*)(t1009))->WalkChain((void*)(t1008));
            t1013 = (int)(*(int*)((char*)(t1002_r) + 4));
            *(int*)((char*)(t1002_r) + 24) = (int)(t1004);
            *(int*)((char*)(t1002_r) + 32) = (int)(t1004);
            *(int*)((char*)(t1002_r) + 36) = (int)(t1004);
            t1014 = (int)(*(int*)((char*)(t1002_r) + 40));
            if (t1014 != t1004) {
                *(int*)((char*)(t1002_r) + 40) = (int)(t1004);
                ((il2c_vc0_s00b04420*)(t1014))->s1();
            }
            t1019 = (int)(*(int*)((char*)(t1002_r) + 44));
            if (t1019 != t1004) {
                *(int*)((char*)(t1002_r) + 44) = (int)(t1004);
                ((il2c_vc1_s00b04420*)(t1019))->s14();
            }
            *(int*)((char*)(t1002_r) + 48) = (int)(t1004);
            t1024 = (int)(*(int*)((char*)(t1002_r) + 44));
            if (t1024 != t1004) {
                ((il2c_vc2_s00b04420*)(t1024))->s14();
            }
            t1029 = (int)(*(int*)((char*)(t1002_r) + 40));
            if (t1029 != t1004) {
                ((il2c_vc3_s00b04420*)(t1029))->s1();
            }
            do {
                if ((unsigned int)(t1002_r) >= (unsigned int)*(int*)((char*)(t1006) + 32)) {
                    if ((unsigned int)(t1002_r) < (unsigned int)*(int*)((char*)(t1006) + 36)) {
                        t1034 = (int)(*(int*)((char*)(t1006) + 24));
                        *(int*)((char*)(t1002_r)) = (int)(t1034);
                        *(int*)((char*)(t1006) + 24) = (int)(t1002_r);
                        break;
                    }
                }
                operator delete[]((void*)t1002_r);
            } while (0);
            t1002_r = (int)(t1013);
        } while (t1013 != t1004);
    }
    return;
}

// @ 0x00b04520
void* PoolOwner::rbcontainer_copy(void* src)
{
    RbCopyContainer* self = (RbCopyContainer*)this;
    const RbCopyContainer& x = *(const RbCopyContainer*)src;
    self->mpVtable = (void*)g_1411b88;
    self->mFlag04 = x.mFlag04;
    self->mVec.CopyConstruct(x.mVec);
    self->m1c = x.m1c;
    self->m20 = x.m20;
    return this;
}

// @ 0x00b04590
void __cdecl sort_by_distance(void** first, void** last, const float* pos, int)
{
    FUN_00b03ce0(first, last, pos);
    for (void** it = first; it < last; ++it) {
        void* const pa = *it;
        void* const pb = *first;
        float ax = pos[0] - *(float*)((char*)pa + 0x5c);
        float ay = pos[1] - *(float*)((char*)pa + 0x60);
        float az = pos[2] - *(float*)((char*)pa + 0x64);
        float bx = pos[0] - *(float*)((char*)pb + 0x5c);
        float by = pos[1] - *(float*)((char*)pb + 0x60);
        float bz = pos[2] - *(float*)((char*)pb + 0x64);
        if (ax * ax + ay * ay + az * az < bx * bx + by * by + bz * bz) {
            *it = pb;
            FUN_00b02830(first, 0, (int)(last - first), 0, pa, (float*)pos);
        }
    }
    FUN_00b03d20(first, last, pos);
}

struct R_s00b048f0 {
    static void __cdecl FUN_00f47380(...);
};
struct il2c_vc0_s00b048f0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc1_s00b048f0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc2_s00b048f0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc3_s00b048f0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00b048f0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00b048f0 {
    virtual void s0(); virtual void s1();
};
// @ 0x00b048f0
int FUN_00b048f0(int cur, int end, int out)
{
    if (cur != (int)end) {
        int t1005 = cur + 4496;
        do {
            int t1006 = *(int*)((char*)t1005 + 4);
            int t1007 = *(int*)t1005;
            if ((unsigned int)t1007 < t1006) {
                do {
                    ((il2c_vc0_s00b048f0*)t1007)->s2(0);
                    t1007 = t1007 - (-128);
                } while ((unsigned int)t1007 < t1006);
            }
            int t1014 = *(int*)t1005;
            if (t1014 != 0) {
                if (*(int*)((char*)t1014 - 4) != 0) {
                    R_s00b048f0::FUN_00f47380(t1014);
                }
            }
            int t1019 = *(int*)((char*)t1005 - 2068);
            int t1020 = *(int*)((char*)t1005 - 2072);
            if ((unsigned int)t1020 < t1019) {
                do {
                    ((il2c_vc1_s00b048f0*)t1020)->s2(0);
                    t1020 = t1020 - (-128);
                } while ((unsigned int)t1020 < t1019);
            }
            int t1027 = *(int*)((char*)t1005 - 2072);
            if (t1027 != 0) {
                if (*(int*)((char*)t1027 - 4) != 0) {
                    R_s00b048f0::FUN_00f47380(t1027);
                }
            }
            int t1031 = *(int*)((char*)t1005 - 4140);
            int t1032 = *(int*)((char*)t1005 - 4144);
            if ((unsigned int)t1032 < t1031) {
                do {
                    ((il2c_vc2_s00b048f0*)t1032)->s2(0);
                    t1032 = t1032 - (-128);
                } while ((unsigned int)t1032 < t1031);
            }
            int t1039 = *(int*)((char*)t1005 - 4144);
            if (t1039 != 0) {
                if (*(int*)((char*)t1039 - 4) != 0) {
                    R_s00b048f0::FUN_00f47380(t1039);
                }
            }
            int t1043 = *(int*)((char*)t1005 - 4240);
            int t1044 = *(int*)((char*)t1005 - 4244);
            if ((unsigned int)t1044 < t1043) {
                do {
                    int t1045 = *(int*)t1044;
                    if (t1045 != 0) {
                        ((il2c_vc3_s00b048f0*)t1045)->s1();
                    }
                    t1044 = t1044 + 4;
                } while ((unsigned int)t1044 < t1043);
            }
            int t1051 = *(int*)((char*)t1005 - 4244);
            if (t1051 != 0) {
                if (*(int*)((char*)t1051 - 4) != 0) {
                    R_s00b048f0::FUN_00f47380(t1051);
                }
            }
            int t1055 = *(int*)((char*)t1005 - 4328);
            int t1056 = *(int*)((char*)t1005 - 4332);
            if ((unsigned int)t1056 < t1055) {
                do {
                    int t1057 = *(int*)t1056;
                    if (t1057 != 0) {
                        ((il2c_vc4_s00b048f0*)t1057)->s1();
                    }
                    t1056 = t1056 + 4;
                } while ((unsigned int)t1056 < t1055);
            }
            int t1063 = *(int*)((char*)t1005 - 4332);
            if (t1063 != 0) {
                if (*(int*)((char*)t1063 - 4) != 0) {
                    R_s00b048f0::FUN_00f47380(t1063);
                }
            }
            int t1067 = *(int*)((char*)t1005 - 4416);
            int t1068 = *(int*)((char*)t1005 - 4420);
            if ((unsigned int)t1068 < t1067) {
                do {
                    int t1069 = *(int*)t1068;
                    if (t1069 != 0) {
                        ((il2c_vc5_s00b048f0*)t1069)->s1();
                    }
                    t1068 = t1068 + 4;
                } while ((unsigned int)t1068 < t1067);
            }
            int t1075 = *(int*)((char*)t1005 - 4420);
            if (t1075 != 0) {
                if (*(int*)((char*)t1075 - 4) != 0) {
                    R_s00b048f0::FUN_00f47380(t1075);
                }
            }
            out = (int)(out + 6568);
            cur = (int)(cur + 6568);
            t1005 = t1005 + 6568;
        } while (cur != (int)end);
    }
    return out;
}

// A species seen through its vtable: slot 6 (+0x18) returns the species' resource key.
struct SpeciesVtbl {
    void* mSlots_00[6];                                                          // +0x00
    const Simulator::ResourceKeyValue* (__thiscall* GetKey)(Species* species);   // +0x18
};
struct SpeciesWithVtbl {
    const SpeciesVtbl* mpVtbl_00;                                                // +0x00
};

// @ 0x00b04aa0
void SimObj::fillSlot(SimEnt* ent)
{
    uint key  = ent->mId_20;
    uint local = key;
    bool flag = (ent->mFlags_30 & 1) != 0;
    if (ent->mpSub_08 == 0 && !flag)
        return;

    uint* tail  = (uint*)this->mpTreeHead_1e5f4;
    uint* found = (uint*)rbtree_find(this->mpTreeRoot_1e5f0, tail, &local,
                                     this->mbFlag_1b8e08);
    uint* sel;
    if (found != tail && key >= *found && found != found + 0x66a)
        sel = found;
    else
        sel = tail;
    if (sel == (uint*)this->mpTreeHead_1e5f4)
        return;

    uint32_t p = ((IdLookup*)::SP::GamePlantManager())->Lookup((Req*)ent);
    if (!p)
        return;
    Species* sp = ((SpeciesMgr*)::SP::PlantSpeciesManager())->GetSpeciesFromID(p);
    if (!sp)
        return;
    Simulator::ResourceKeyValue* slot;
    switch (sp->GetKind()) {
    case 0x6d60a1cc:
        slot = (Simulator::ResourceKeyValue*)&sel[0x10];
        break;
    case 0x3a8be428:
        slot = (Simulator::ResourceKeyValue*)&sel[0xa];
        break;
    case 0x29c388a:
        slot = (Simulator::ResourceKeyValue*)&sel[0xd];
        break;
    default:
        return;
    }
    if (!slot)
        return;
    if (flag) {
        *slot = Simulator::ResourceKeyValue();
        return;
    }
    const SpeciesVtbl* vtbl = ((SpeciesWithVtbl*)sp)->mpVtbl_00;
    *slot = *vtbl->GetKey(sp);
}

// @ 0x00b04ba0
void* SimObj::findSlot(uint id, int species)
{
    uint8_t flag = this->mbFlag_1b8e08;
    // The entry table lives at +0x1e5f0; its begin/end pointers are the search bounds.
    void*   root = *(void**)((char*)this + 0x1e5f0);
    void*   head = *(void**)((char*)this + 0x1e5f4);
    uint* lower = (uint*)LowerBoundRecords((unsigned char*)root, (unsigned char*)head, &id, flag);
    uint* rfirst;
    uint* rsecond;
    if (lower == (uint*)head || id < *lower) {
        rfirst = lower;
        rsecond = lower;
    } else {
        rfirst = lower;
        rsecond = lower + 0x66a;
    }
    uint* n = rfirst != rsecond ? rfirst : (uint*)head;
    if (n != (uint*)head) {
        switch ((uint)species) {
        case 0x029c388a: return (char*)n + 0xa4;
        case 0x3a8be428: return (char*)n + 0x4c;
        case 0x6d60a1cc: return (char*)n + 0xfc;
        }
    }
    return 0;
}

// @ 0x00b04c20
void* SimObj::slotAt(uint id, int species, uint idx)
{
    int* v = (int*)this->findSlot(id, species);
    if (v != 0 && idx < (uint)((v[1] - v[0]) >> 2))
        return *(void**)(v[0] + idx * 4);
    return 0;
}

// @ 0x00b04c50
void VVec::reserve(uint n)
{
    if (n > (uint)(mpCap_08 - mpBegin_00)) {
        VElem* mem;
        if (n != 0)
            mem = static_cast<VElem*>(operator new[](n * 0x38, g_13f09b4, 0, 0,
                                                 kEastlAllocFile, 0xd1));
        else
            mem = 0;
        ((void(__cdecl*)(void*, void*, void*))&::SP::vect_copy)(mpBegin_00, mpEnd_04, mem);
        if (mpBegin_00) {
            int* blk = (int*)mpBegin_00 - 1;
            if (*blk != 0)
                operator delete[](mpBegin_00);
        }
        int oldn = (int)(mpEnd_04 - mpBegin_00);
        mpBegin_00 = mem;
        mpEnd_04   = mem + oldn;
        mpCap_08   = mem + n;
    }
}

// @ 0x00b04e00
void __cdecl FUN_00b04e00(SP::cIObjectDatabaseIStream* pObj, int* vec)
{
    int count;
    int last = vec[1];
    int first = vec[0];
    memcpy((void*)first, (const void*)last, (unsigned int)(vec[1] - last));
    int n = -((last - first) >> 2);
    int twice = n + n;
    vec[1] += twice + twice;
    count = 0;
    EA::IO::IStream* stream = pObj->GetRecord()->GetStream();
    EA::IO::ReadInt32(stream, &count, 1, 0);
    ((SPUIntVec*)vec)->reserve(count);
    int i = 0;
    if ((unsigned int)count > 0) {
        do {
            int value;
            EA::IO::IStream* stream2 = pObj->GetRecord()->GetStream();
    EA::IO::ReadInt32(stream2, &value, 1, 0);
            int* slot = (int*)vec[1];
            if ((unsigned int)slot < (unsigned int)vec[2]) {
                vec[1] = (int)(slot + 1);
                if (slot)
                    *slot = value;
            } else {
                ((SPUIntVec*)vec)->DoInsertValue((uint*)slot, (const uint*)&value);
            }
            ++i;
        } while ((unsigned int)i < (unsigned int)count);
    }
    pObj->IsGood();
}

// @ 0x00b04ed0
__forceinline void PoolOwner_s00b0_47b0::release_node_chain(void* p) { ((PoolOwner*)this)->release_node_chain(p); }

void RBTree::eraseRange(int* pOut, void* pFirst, void* pLast)
{
    PoolElem* head = (PoolElem*)&this->mAnchor_04;
    if ((PoolElem*)pFirst != (PoolElem*)this->mAnchor_04.mpLeft_00 || pLast != head) {
        PoolElem* cur = (PoolElem*)pFirst;
        PoolElem* last = (PoolElem*)pLast;
        while (cur != last) {
            --this->mnSize_14;
            PoolElem* next = (PoolElem*)RBTreeIncrement(cur);
            RBTreeErase(cur, head);
            void* target = cur->mPayload_18.mpTarget_00;
            if (target) {
                (*(void(__thiscall**)(void*))(*(int*)target + 4))(target);
            }
            if (cur >= (PoolElem*)this->mpPoolBegin_20 && cur < (PoolElem*)this->mpPoolEnd_24) {
                cur->mpLink0_00 = (PoolElem*)this->mpFree_18;
                this->mpFree_18 = (int*)cur;
            } else {
                operator delete[](cur);
            }
            cur = next;
        }
        *pOut = (int)cur;
        return;
    }
    release_node_chain(this->mAnchor_04.mpParent_08);
    this->mAnchor_04.mpRight_04 = (NodeBase*)head;
    this->mAnchor_04.mpLeft_00 = (NodeBase*)head;
    this->mAnchor_04.mpParent_08 = 0;
    this->mAnchor_04.mColor_0c = 0;
    this->mnSize_14 = 0;
    *pOut = (int)head;
}

// @ 0x00b05000
void* RBTree::copyNode(PoolElem* src, PoolElem* parent)
{
    PoolElem* node = (PoolElem*)((PoolOwner*)this)->AllocNodeTiny(&src->mKeyA_10);
    node->mpLink0_00 = 0;
    node->mpLink1_04 = 0;
    node->mpParent_08 = parent;
    node->mColor_0c   = src->mColor_0c;

    if (src->mpLink0_00)
        node->mpLink0_00 = (PoolElem*)copyNode(src->mpLink0_00, node);

    PoolElem* s    = src->mpLink1_04;
    PoolElem* prev = node;
    while (s) {
        PoolElem* dst = (PoolElem*)this->mpFree_18;
        if (dst) {
            this->mpFree_18 = (int*)dst->mpLink0_00;
        } else {
            const uint stride = mnStride_28;
            dst = (PoolElem*)operator new[](stride, g_13f09b4, 0, 0,
                                        kEastlAllocFile, 0xd1);
        }
        uint32_t* const key = &dst->mKeyA_10;
        if (key) {
            const uint32_t sourceKey = s->mKeyA_10;
            const Payload* const sourcePayload = &s->mPayload_18;
            *key = sourceKey;
            reinterpret_cast<Payload*>(reinterpret_cast<char*>(key) +
                offsetof(PoolElem, mPayload_18) - offsetof(PoolElem, mKeyA_10))->CopyFrom(sourcePayload);
        }
        dst->mpLink0_00  = 0;
        dst->mpLink1_04  = 0;
        dst->mpParent_08 = prev;
        const uint8_t color = s->mColor_0c;
        dst->mColor_0c = color;
        prev->mpLink1_04 = dst;
        if (s->mpLink0_00)
            dst->mpLink0_00 = (PoolElem*)copyNode(s->mpLink0_00, dst);
        s    = s->mpLink1_04;
        prev = dst;
    }
    return node;
}

struct b051f0_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct b051f0_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct b051f0_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct b051f0_vc3 {
    virtual void s0();
    virtual void s1();
};
struct b051f0_vc4 {
    virtual void s0();
    virtual void s1();
};
struct b051f0_vc5 {
    virtual void s0();
    virtual void s1();
};


extern "C" int __cdecl FUN_00f47380(...);
// @ 0x00b051f0
__declspec(noinline) void ScatterVec::DestroyElements(ScatterE_s00b0_b3d0* first, ScatterE_s00b0_b3d0* last)
{
    int a4 = (int)first;
    int a8 = (int)last;
    int t1000;
    int t1001;
    int t1004;
    int t1007;
    int t1008;
    int t1013;
    int t1014;
    int t1016;
    int t1017;
    int t1020;
    int t1023;
    int t1026;
    int t1027;
    int t1030;
    int t1033;
    int t1036;
    int t1037;
    int t1040;
    int t1043;
    int t1046;
    int t1047;
    int t1053;
    int t1056;
    int t1057;
    int t1063;
    int t1066;
    int t1067;
    t1000 = (int)((int)(a4));
    t1001 = (int)((int)(a8));
    if ((unsigned int)(t1000) < (unsigned int)(t1001)) {
        t1004 = (int)(t1001 - t1000);
        t1007 = (int)(t1000 + (int)4496);
        t1008 = (int)(t1004 - (int)1);
        t1013 = (unsigned int)((unsigned int)(t1008) / (unsigned int)6568);
        t1014 = (int)((int)(t1013) + (int)1);
        do {
            t1016 = (int)(*(int*)((char*)(t1007) + 4));
            t1017 = (int)(*(int*)((char*)(t1007)));
            if ((unsigned int)(t1017) < (unsigned int)(t1016)) {
                do {
                    t1020 = (int)(t1017);
                    ((b051f0_vc0*)(t1020))->s2((int)((int)0));
                    t1017 = (int)(t1017 - (int)(-128));
                } while ((unsigned int)(t1017) < (unsigned int)(t1016));
            }
            t1023 = (int)(*(int*)((char*)(t1007)));
            if (t1023 != (int)0) {
                if ((int)*(int*)((char*)(t1023) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1023));
                }
            }
            t1026 = (int)(*(int*)((char*)(t1007) - 2068));
            t1027 = (int)(*(int*)((char*)(t1007) - 2072));
            if ((unsigned int)(t1027) < (unsigned int)(t1026)) {
                do {
                    t1030 = (int)(t1027);
                    ((b051f0_vc1*)(t1030))->s2((int)((int)0));
                    t1027 = (int)(t1027 - (int)(-128));
                } while ((unsigned int)(t1027) < (unsigned int)(t1026));
            }
            t1033 = (int)(*(int*)((char*)(t1007) - 2072));
            if (t1033 != (int)0) {
                if ((int)*(int*)((char*)(t1033) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1033));
                }
            }
            t1036 = (int)(*(int*)((char*)(t1007) - 4140));
            t1037 = (int)(*(int*)((char*)(t1007) - 4144));
            if ((unsigned int)(t1037) < (unsigned int)(t1036)) {
                do {
                    t1040 = (int)(t1037);
                    ((b051f0_vc2*)(t1040))->s2((int)((int)0));
                    t1037 = (int)(t1037 - (int)(-128));
                } while ((unsigned int)(t1037) < (unsigned int)(t1036));
            }
            t1043 = (int)(*(int*)((char*)(t1007) - 4144));
            if (t1043 != (int)0) {
                if ((int)*(int*)((char*)(t1043) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1043));
                }
            }
            t1046 = (int)(*(int*)((char*)(t1007) - 4240));
            t1047 = (int)(*(int*)((char*)(t1007) - 4244));
            if ((unsigned int)(t1047) < (unsigned int)(t1046)) {
                do {
                    t1008 = (int)(*(int*)((char*)(t1047)));
                    if (t1008 != (int)0) {
                        ((b051f0_vc3*)(t1008))->s1();
                    }
                    t1047 = (int)(t1047 + (int)4);
                } while ((unsigned int)(t1047) < (unsigned int)(t1046));
            }
            t1053 = (int)(*(int*)((char*)(t1007) - 4244));
            if (t1053 != (int)0) {
                if ((int)*(int*)((char*)(t1053) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1053));
                }
            }
            t1056 = (int)(*(int*)((char*)(t1007) - 4328));
            t1057 = (int)(*(int*)((char*)(t1007) - 4332));
            if ((unsigned int)(t1057) < (unsigned int)(t1056)) {
                do {
                    t1008 = (int)(*(int*)((char*)(t1057)));
                    if (t1008 != (int)0) {
                        ((b051f0_vc4*)(t1008))->s1();
                    }
                    t1057 = (int)(t1057 + (int)4);
                } while ((unsigned int)(t1057) < (unsigned int)(t1056));
            }
            t1063 = (int)(*(int*)((char*)(t1007) - 4332));
            if (t1063 != (int)0) {
                if ((int)*(int*)((char*)(t1063) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1063));
                }
            }
            t1066 = (int)(*(int*)((char*)(t1007) - 4416));
            t1067 = (int)(*(int*)((char*)(t1007) - 4420));
            if ((unsigned int)(t1067) < (unsigned int)(t1066)) {
                do {
                    t1008 = (int)(*(int*)((char*)(t1067)));
                    if (t1008 != (int)0) {
                        ((b051f0_vc5*)(t1008))->s1();
                    }
                    t1067 = (int)(t1067 + (int)4);
                } while ((unsigned int)(t1067) < (unsigned int)(t1066));
            }
            t1000 = (int)(*(int*)((char*)(t1007) - 4420));
            if (t1000 != (int)0) {
                if ((int)*(int*)((char*)(t1000) - 4) != (int)0) {
                    t1000 = (int)FUN_00f47380((unsigned int)(t1000));
                }
            }
            t1007 = (int)(t1007 + (int)6568);
            t1014 = (int)(t1014 - (int)1);
        } while (t1014 != (int)0);
    }
    return;
}

// @ 0x00b05410
void FUN_00b05410(int first, int last, int depthLimit, int compareArg)
{
    uint span = (uint)(last - first);
    while ((int)(span & 0xfffffffc) > 0x70 && depthLimit > 0) {
        cNearestObjectFirst cmp;
        cmp.mpReference = (const cSortPoint*)compareArg;
        int* mid = (int*)&eastl::median(*(cPositionedObject**)first,
                                     *(cPositionedObject**)(first + (((last - first) >> 2) / 2) * 4),
                                     *(cPositionedObject**)(last - 4), cmp);
        int i = (int)sort_partition_a((void*)first, (void*)last, (void*)*mid, compareArg);
        int next = depthLimit - 1;
        FUN_00b05410(i, last, next, compareArg);
        depthLimit = next;
        span = (uint)(i - first);
        last = i;
    }
    if (depthLimit == 0)
        sort_by_distance((void**)first, (void**)last, (const float*)last, compareArg);
}

struct S_00b056e0 { char d[0x24]; };
struct R_00b056e0 { S_00b056e0* p; };
struct I_00b056e0 {
    S_00b056e0* p;
    S_00b056e0& operator*() const { return *p; }
    I_00b056e0& operator++() { ++p; return *this; }
    bool operator!=(const I_00b056e0& o) const { return p != o.p; }
};

// @ 0x00b056e0
R_00b056e0* FUN_00b056e0(R_00b056e0* out, I_00b056e0 first, I_00b056e0 last, S_00b056e0* obj)
{    out->p = obj;
    for (; first != last; ++first, ++out->p) {
        int* p = (int*)out->p;
        if (p) {
            ((PoolOwner*)p)->rbcontainer_copy(&*first);
            *p = (int)g_145c660;
        }
    }
    return out;
}

// @ 0x00b05730
void FUN_00b05730(int* p, uint n, int src, void*)
{
    int* d = p;
    while (n > 0) {
        if (d) {
            ((PoolOwner*)d)->rbcontainer_copy((void*)src);
            *d = (int)g_145c660;
        }
        --n;
        d = (int*)((char*)d + 0x24);
    }
}

// @ 0x00b05770
int* FUN_00b05770(int* srcBegin, int* srcEnd, int* dest, int)
{
    while (srcBegin != srcEnd) {
        if (dest) {
            ((PoolOwner*)dest)->rbcontainer_copy(srcBegin);
            *dest = (int)g_145c660;
        }
        srcBegin = (int*)((char*)srcBegin + 0x24);
        dest     = (int*)((char*)dest + 0x24);
    }
    return dest;
}

// @ 0x00b057b0
void FUN_00b057b0(int* pVec)
{
    unsigned int sn = (unsigned int)((pVec[1] - pVec[0]) >> 2);
    unsigned int i = 0;
    if (sn <= 0) {
        ;
    } else {
        do {
            SlottedObj* obj = ((SlottedObj**)pVec[0])[i];
            void* sub = obj->mpSub_68;
            if (sub) {
                obj->mpSub_68 = 0;
                (*(void(__thiscall**)(void*))(*(int*)sub + 4))(sub);
            }
            ++i;
            obj->mFlag_7c = 1;
        } while (i < sn);
    }
    ((VVec*)pVec)->erase((void*)pVec[0], (void*)pVec[1]);
}

// @ 0x00b05800
void SimObj::reset()
{
    if (this->mFlags_148 & 1) {
        void* tmp = (void*)this;
        void* mgr = FUN_00b3d440_arg(&tmp);
        remove_1st((char*)mgr + 0x1b905c);
    }
    this->mA_150 = 0xffffffff;
    this->mB_154 = 0;
    this->mE_164 = 0xffffffff;
    this->mId_158 = 0x6d60a1cc;
    this->mSel_15c = 0xffffffff;
    this->mIdx_160 = 0xffffffff;
    this->mF_168 = 0;
    _ReadWriteBarrier();
    {
        int* sub = (int*)this->mpSub_108;
        if (sub) {
            this->mpSub_108 = 0;
            (*(void(__thiscall**)(int*))(sub[0] + 4))(sub);
        }
    }
    this->mG_16c = 6;
    this->mSub_130.Init();
    this->Finish();
}

// @ 0x00b058a0
void* SimObj::curEntry()
{
    uint pitch = this->mId_158;
    uint key   = this->mSel_15c;
    uint idx   = this->mIdx_160;
    SimObj* mgr = (SimObj*)SP::FruitManager();
    return mgr->slotAt(key, pitch, idx);
}

// @ 0x00b058f0
uint SimObj::curEntryBits()
{
    uint idx   = this->mKeyIdx_54;
    uint id50  = this->mKeyPitch_50;
    uint sel4c = this->mKeyId_4c;
    uint r = 0;
    SimObj* mgr = (SimObj*)SP::FruitManager();
    SlotVec* a = (SlotVec*)mgr->findSlot(sel4c, id50);
    if (a && idx < (uint)(a->mpEnd_04 - a->mpBegin_00)) {
        SubObj48* e = (SubObj48*)a->mpBegin_00[idx];
        if (e)
            r = popcount32((uint)(e->mBits_48 >> 32));
    }
    return r;
}

extern "C" unsigned char g_0167af5c[];
extern "C" unsigned char g_0167af60[];
extern "C" unsigned char g_0167af64[];
// @ 0x00b05a00
Vector3* XformObj::F05a00(Vector3* out, uint32_t index)
{
    int v_l56[14];
    *(float*)(char*)out = (float)(float)(*(float*)g_0167af5c);
    *(float*)((char*)out + 4) = (float)(float)(*(float*)g_0167af60);
    *(float*)((char*)out + 8) = (float)(float)(*(float*)g_0167af64);
    if ((unsigned int)index < (unsigned int)((int)((SimObj*)(int)this)->curEntryBits())) {
        int t1017 = (int)&v_l56;
        translateTransform((void *)t1017, (void *)(*(int*)((char*)this + 164) + ((((int)index * 8) - (int)index) * 8)), (void *)((int)this + 88));
        *(int*)(char*)out = (v_l56[1]);
        *(int*)((char*)out + 4) = (v_l56[2]);
        int* hs_p1 = (int*)((char*)out + 8);
        *hs_p1 = (v_l56[3]);
    }
    return (Vector3*)out;
}

// @ 0x00b05c60
EffectVec* EffectVec::Assign(EffectVec* other)
{
    typedef VectorCopy::Iterator<EffectRec> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_00b02710(EffectRec*, EffectRec*, EffectRec*, VectorCopy::Tag); // 0x00b02710

    if (other != this) {
        const unsigned n = other->end - other->begin;
        if (n > unsigned(cap - begin)) {
            EffectRec* data = allocateCopy(n, other->begin, other->end);
            destroyRange(begin, end);
            if (VectorCopy::ownsStorage(begin))
                operator delete[](begin);
            begin = data;
            cap = data + n;
        } else if (n > unsigned(end - begin)) {
            FUN_00b027f0((S_00b027f0*)other->begin, (S_00b027f0*)(other->begin + (end - begin)), (S_00b027f0*)begin);
            EffectRec* dest = end;
            EffectRec* last = other->end;
            EffectRec* first = other->begin + (end - begin);
            _ReadWriteBarrier();
            UninitializedCopy_00b02710(first, last, dest, VectorCopy::Tag());
        } else {
            EffectRec* tail = (EffectRec*)FUN_00b027f0((S_00b027f0*)other->begin, (S_00b027f0*)other->end, (S_00b027f0*)begin);
            destroyRange(tail, end);
        }
        end = begin + n;
    }
    return this;
}

// @ 0x00b05d80
void* RefVec::Erase(void* pos)
{
    if ((char*)pos + 4 < (char*)end) {
        copy_refs_005f4e10((char*)pos + 4, end, pos);
    }
    end = (char*)end - 4;
    void* v = *(void**)end;
    if (v != 0) {
        int cnt = At<int>(v, 0x40);
        if (cnt > 1) {
            At<int>(v, 0x40) = cnt - 1;
        } else {
            void* inner = *(void**)v;
            typedef void (__thiscall *F2b)(void*, void*, bool);
            ((F2b)VS(inner, 0x170))(inner, v, ((At<uint32_t>(v, 4) >> 31) & 1) != 0);
        }
    }
    return pos;
}

// ---------------------------------------------------------------------------
// s00aeabe0: FUN_00b05de0.  IStream is renamed to dodge the header class.
// IRefCounted and AutoRefCount are the ones already declared above.
// ---------------------------------------------------------------------------
typedef AutoRefCount<IRefCounted> Ref;
struct RefVector {
    Ref* mpBegin;       // +0x00
    Ref* mpEnd;         // +0x04
    Ref* mpCapacity;    // +0x08
    void DoInsertValueEnd(Ref* where, const Ref& value);   // 0x00aea5d0
    void* Erase(Ref* first, Ref* last);                    // 0x00e25bd0
    void Reserve(unsigned int n);                          // 0x00d01790
    void push_back(const Ref& value) {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) Ref(value);
        } else {
            DoInsertValueEnd(mpEnd, value);
        }
    }
};
struct IA { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual EA::IO::IStream* GetB(); };
struct IStream_s00b05de0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Done();                                                    // vt+0x1c
    virtual IA* GetA();                                                     // vt+0x20
    virtual void v9();
    virtual void Fetch(unsigned int id, IRefCounted** out, int flag);       // vt+0x28
};

// @ 0x00b05de0
extern "C" void __cdecl FUN_00b05de0(IStream_s00b05de0* s, RefVector* v)
{
    v->Erase(v->mpBegin, v->mpEnd);
    int count = 0;
    void* b = s->GetA()->GetB();
    EA::IO::ReadInt32((EA::IO::IStream*)b, &count, 1, 0);
    v->Reserve(count);
    for (unsigned int i = 0; i < (unsigned int)count; ++i) {
        Ref r;
        s->Fetch(0x2c9cc8e, &r.mpObject, 0);
        v->push_back(r);
    }
    s->Done();
}

// eastl::multimap<uint64_t, AutoRefCount<IRefCounted>> with a node pool: the tree PoolOwner allocates for
struct RefMultimapNode : NodeBase {
    RefMultimapValue mValue;                                     // +0x10
};
struct RefMultimapIterator {
    RefMultimapNode* mpNode;
    explicit RefMultimapIterator(RefMultimapNode* node) : mpNode(node) {}
    RefMultimapIterator(const RefMultimapIterator& other) : mpNode(other.mpNode) {}
};
struct RefMultimapDuplicateKeys {};                              // eastl::false_type
struct RefMultimap : PoolOwner {
    RefMultimapIterator DoInsertValue(const RefMultimapValue& value, RefMultimapDuplicateKeys);  // 0x00b04f70
    __forceinline RefMultimapIterator insert(const RefMultimapValue& value) { return DoInsertValue(value, RefMultimapDuplicateKeys()); }
    void clear()
    {
        release_node_chain(anchor.mpParent_08);
        anchor.mpLeft_00 = &anchor;
        anchor.mpRight_04 = &anchor;
        anchor.mpParent_08 = 0;
        anchor.mColor_0c = 0;
        size = 0;
    }
};

// @ 0x00b04f70
__declspec(noinline) RefMultimapIterator RefMultimap::DoInsertValue(const RefMultimapValue& value, RefMultimapDuplicateKeys)
{
    NodeBase* current = anchor.mpParent_08;
    NodeBase* parent = &anchor;
    while (current) {
        parent = current;
        current = value.first < static_cast<RefMultimapNode*>(current)->mValue.first ? current->mpRight_04 : current->mpLeft_00;
    }
    const int side = (parent == &anchor || value.first < static_cast<RefMultimapNode*>(parent)->mValue.first) ? 0 : 1;
    RefMultimapNode* const node = (RefMultimapNode*)AllocNode((const uint32*)&value);
    RBTreeInsert(node, parent, &anchor, side);
    ++size;
    return RefMultimapIterator(node);
}

// @ 0x00b05fa0
void FUN_00b05fa0(IStream_s00b05de0* stream, RefMultimap* map)
{
    map->clear();
    int32_t count = 0;
    EA::IO::IStream* const countStream = stream->GetA()->GetB();
    EA::IO::ReadInt32(countStream, &count, 1, 0);
    for (uint32_t i = 0; i < (uint32_t)count; i++) {
        Ref object;
        uint64_t key;
        EA::IO::IStream* const keyStream = stream->GetA()->GetB();
        EA::IO::ReadUint64(keyStream, &key, 1, 0);
        stream->Done();
        stream->Fetch(0x2e9688e, object.AsPPTypeParam(), 0);
        stream->Done();
        map->insert(RefMultimapValue(key, object));
    }
    stream->Done();
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00b01d30_s00b06190 { void FUN_00b01d30(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00b06190 {
    __forceinline void f_s00b06190() {
        int t1057;
        t1057 = (int)(*(int*)((char*)this));
        if (t1057 != (int)0) {
            if ((int)*(int*)((char*)(t1057) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1057));
            }
        }
    }
};
// @ 0x00b06190
void EffectVec::F06190(EffectRec* pos, EffectRec* value)
{
    int t1003, t1004, t1008, t1013, t1026, t1062, t1028, t1063, t1035, t1036, t1049, t1050, t1064;
    t1003 = (int)this;
    t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        t1008 = (int)value;
        if ((unsigned int)value >= (unsigned int)pos) {
            if ((unsigned int)value < t1004) {
                t1008 = (int)value + 32;
            }
        }
        if (t1004 != 0) {
            ((RefRecordOps*)t1004)->Assign((void const *)(((int)(t1004 + (-32)))));
        }
        t1013 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00b02b50)(pos, (unsigned int)(t1013 + (-32)), t1013);
        ((C_00b01d30_s00b06190*)pos)->FUN_00b01d30(t1008);
        *(int*)((char*)t1003 + 4) += 32;
        return;
    }
    t1026 = (t1004 - *(int*)t1003) >> 5;
    if ((unsigned int)t1026 > 0) {
        t1062 = t1026 + t1026;
    } else {
        t1062 = 1;
    }
    if (t1062 != 0) {
        t1028 = t1062 * 32;
        t1063 = (int)operator new[]((unsigned int)t1028, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1063 = 0;
    }
    t1035 = *(int*)t1003;
    t1036 = (int)((int(__cdecl*)(...))&FUN_00b027b0)(t1035, pos, t1063);
    SpatialEntryResetRangeWithOutput((cSpatialEntry *)t1035, (cSpatialEntry *)pos, (cSpatialEntry *)t1063);
    if (t1036 != 0) {
        ((RefRecordOps*)t1036)->Assign((void const *)value);
    }
    t1050 = t1036 + 32;
    t1049 = *(int*)((char*)t1003 + 4);
    t1064 = (int)((int(__cdecl*)(...))&FUN_00b027b0)(pos, t1049, t1050);
    SpatialEntryResetRangeWithOutput((cSpatialEntry *)pos, (cSpatialEntry *)t1049, (cSpatialEntry *)t1050);
    ((il2c_m1_00b06190*)t1003)->f_s00b06190();
    *(int*)t1003 = t1063;
    *(int*)((char*)t1003 + 4) = t1064;
    *(int*)((char*)t1003 + 8) = ((t1062 * 32) + t1063);
}

struct SavedTreeBase {
    virtual void AddRef();
    virtual void Release();
    void* mObjectVtable;                             // +0x04
    uint32_t mRefCount;                              // +0x08
};
struct SavedTree : SavedTreeBase {                   // cTreeData as the old save format holds it, by value
    Simulator::cSPTransform mTransform;              // +0x0c
    uint64_t mFruit;                                 // +0x48
    uint32_t mSeqId;                                 // +0x50
    uint32_t mSeqIndex;                              // +0x54
    uint32_t mSizeBracket;                           // +0x58
    ResourceKey mSpeciesKey;                         // +0x5c
    AutoRefCount<IRefCounted> mpInteracting;         // +0x68
    float mBaseRadius;                               // +0x6c
    float mCanopyRadius;                             // +0x70
    float mHeight;                                   // +0x74
    int mGridId;                                     // +0x78
    bool mbAllowFruit;                               // +0x7c
};
struct SavedTreeVector {
    SavedTree* mpBegin;
    SavedTree* mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    const SavedTree& operator[](uint32_t n) const { return mpBegin[n]; }
};
struct TreeRefVector : RefVec {
    AutoRefCount<SavedTree>* mpBegin() const { return (AutoRefCount<SavedTree>*)begin; }
    AutoRefCount<SavedTree>* mpEnd() const { return (AutoRefCount<SavedTree>*)end; }
    uint32_t size() const { return (uint32_t)(mpEnd() - mpBegin()); }
    AutoRefCount<SavedTree>& operator[](uint32_t n) { return mpBegin()[n]; }
    void resize(uint32_t n)
    {
        if (n > size()) {
            SavedTree* pNull = 0;
            growAt(mpEnd(), n - size(), &pNull);
        } else
            erase(mpBegin() + n, mpEnd());
    }
};

// @ 0x00b065c0
void FUN_00b065c0(RefVec* out, RefVec* src)
{
    const SavedTreeVector& saved = *(const SavedTreeVector*)out;
    TreeRefVector& trees = *(TreeRefVector*)src;
    trees.resize(saved.size());
    for (uint32_t i = 0, n = saved.size(); i < n; ++i) {
        const SavedTree& from = saved[i];
        void* mem = operator new[](sizeof(SavedTree), "Simulator/cTreeData_BackwardsCompatibility", 0, 0, 0, 0);
        SavedTree* to = (SavedTree*)new (mem) Simulator_cTreeData;
        trees[i] = to;
        to->mTransform = from.mTransform;
        to->mFruit = from.mFruit;
        to->mSeqId = from.mSeqId;
        to->mSeqIndex = from.mSeqIndex;
        to->mSizeBracket = from.mSizeBracket;
        to->mpInteracting = from.mpInteracting;
        to->mSpeciesKey = from.mSpeciesKey;
        to->mBaseRadius = from.mBaseRadius;
        to->mCanopyRadius = from.mCanopyRadius;
        to->mHeight = from.mHeight;
        to->mbAllowFruit = from.mbAllowFruit;
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00b06740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
};
struct il2c_vc1_s00b06740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
    virtual void s37(int);
};
struct il2c_vc2_s00b06740 {
    virtual void s0();
};
struct il2c_vc3_s00b06740 {
    virtual void s0();
};
struct il2c_vc4_s00b06740 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0156741c[];
struct C_00aea5d0_s00b06740 { void FUN_00aea5d0(unsigned int, unsigned int); };
struct C_00c3fc80_s00b06740 { int FUN_00c3fc80(unsigned int, unsigned int, unsigned int); };
// @ 0x00b06740
bool Interactable::F06740(void* a, void* b, void* c)
{
    int t1004 = (int)this;
    if ((unsigned char)((int)((C_00c3fc80_s00b06740*)t1004)->FUN_00c3fc80((unsigned int)a, (unsigned int)b, (unsigned int)c)) != (unsigned char)0) {
        ((il2c_vc0_s00b06740*)t1004)->s23();
        ((il2c_vc1_s00b06740*)((t1004 + 52)))->s37((int)g_0156741c);
        if (*(int*)((char*)t1004 + 364) != 2) {
            *(int*)((char*)t1004 + 360) = 0;
            *(int*)((char*)t1004 + 364) = 2;
        }
        *(int*)((char*)t1004 + 328) |= 1;
        _ReadWriteBarrier();
        *(int*)&(c) = t1004;
        ((il2c_vc2_s00b06740*)t1004)->s0();
        int t1033 = (int)SP::FruitManager() + 1806428;
        int t1032 = *(int*)((char*)t1033 + 4);
        if ((unsigned int)t1032 < (unsigned int)*(int*)((char*)t1033 + 8)) {
            *(int*)((char*)t1033 + 4) = (t1032 + 4);
            if (t1032 != 0) {
                *(int*)t1032 = t1004;
                ((il2c_vc3_s00b06740*)t1004)->s0();
            }
        } else {
            ((C_00aea5d0_s00b06740*)t1033)->FUN_00aea5d0(t1032, (unsigned int)&c);
            t1004 = (int)c;
        }
        if (t1004 != 0) {
            ((il2c_vc4_s00b06740*)t1004)->s1();
        }
        return true;
    }
    return false;
}

// @ 0x00b06810
bool EffectOwner::FUN_00b06810(uint32_t key)
{
    bool bFound = false;
    for (EffectRecord* it = mEffects.begin(); it != mEffects.end(); ++it) {
        if (it->mpVfx.mpObject && it->mpVfx.mpObject == (void*)key) {
            mEffects.erase(it);
            bFound = true;
            break;
        }
    }
    return bFound;
}

struct FruitEffect {                                  // the object a pooled fruit keeps at +0x1c4
    virtual void AddRef();
    virtual void Release();
    virtual void Slot08();
    virtual void Stop(int bImmediate);               // +0x0c
};
struct FruitHandleVector {
    void** mpBegin;
    void** mpEnd;
    void clear()
    {
        void** const first = mpBegin;
        void** const last = mpEnd;
        memcpy(first, last, (int)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
    }
};
struct PooledFruit {
    virtual void AddRef();
    virtual void Release();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3c();
    virtual void Slot40();
    virtual void Reset();                            // +0x44
    char pad04[0x19c - 0x04];
    FruitHandleVector mHandles;                      // +0x19c
    char pad1a4[0x1c4 - 0x1a4];
    AutoRefCount<FruitEffect> mpEffect;              // +0x1c4
};
struct FruitTreeNode {
    FruitTreeNode* mpRight;
    FruitTreeNode* mpLeft;
    FruitTreeNode* mpParent;
    uint32_t mColor;
    uint64_t mKey;                                   // +0x10
    AutoRefCount<PooledFruit> mpFruit;               // +0x18
};
struct FruitTreeIterator {
    FruitTreeNode* mpNode;
    FruitTreeIterator() {}
    FruitTreeIterator(FruitTreeNode* p) : mpNode(p) {}
    FruitTreeIterator(const FruitTreeIterator& x) : mpNode(x.mpNode) {}
    FruitTreeIterator& operator++() { mpNode = (FruitTreeNode*)::RBTreeIncrement((::RBNode*)mpNode); return *this; }
    FruitTreeNode* operator->() const { return mpNode; }
    bool operator!=(const FruitTreeIterator& x) const { return mpNode != x.mpNode; }
};
struct FruitTreeRange {
    FruitTreeIterator first;
    FruitTreeIterator second;
    FruitTreeRange(const FruitTreeIterator& a, const FruitTreeIterator& b) : first(a), second(b) {}
};
struct FruitTree {                                   // eastl::multimap<uint64_t, AutoRefCount<cFruit>>
    uint32_t mCompare;
    FruitTreeNode* mpAnchorRight;                    // +0x04, the anchor
    FruitTreeNode* mpAnchorLeft;                     // +0x08
    FruitTreeNode* mpAnchorParent;
    uint32_t mAnchorColor;
    uint32_t mnSize;                                 // +0x14
    FruitTreeIterator begin() { return FruitTreeIterator(mpAnchorLeft); }
    FruitTreeIterator end() { return FruitTreeIterator((FruitTreeNode*)&mpAnchorRight); }
    __declspec(noalias) FruitTreeRange equal_range(const uint64_t& key);                                  // 0x00b02430
    FruitTreeIterator erase(FruitTreeIterator first, FruitTreeIterator last);         // 0x00b04ed0
};
struct FruitPoolList : RefVec {
    __declspec(noalias) void DoInsertValue(void* position, const AutoRefCount<PooledFruit>& value);   // 0x00aea5d0
    int size() const { return (int)((void**)end - (void**)begin); }
    void push_back(const AutoRefCount<PooledFruit>& p)
    {
        if (end < cap) {
            AutoRefCount<PooledFruit>* pSlot = (AutoRefCount<PooledFruit>*)end;
            end = pSlot + 1;
            if (pSlot)
                new (pSlot) AutoRefCount<PooledFruit>(p);
        } else
            DoInsertValue(end, p);
    }
};

struct RangeScan {
    char pad000[0x1b9174];
    FruitPoolList mFruitPool;                        // +0x1b9174
    void FUN_00b068c0(void* range, uint64_t key);
};

// @ 0x00b068c0
void RangeScan::FUN_00b068c0(void* range, uint64_t key)
{
    FruitTree& tree = *(FruitTree*)range;
    if (tree.mnSize == 0)
        return;
    FruitTreeRange found(tree.begin(), tree.end());
    if (key != 0)
        found = tree.equal_range(key);
    for (FruitTreeIterator it = found.first; it != found.second; ++it) {
        AutoRefCount<PooledFruit> pFruit = it->mpFruit;
        if (pFruit) {
            if (pFruit->mpEffect) {
                pFruit->mpEffect->Stop(1);
                pFruit->mpEffect.Reset();
            }
            pFruit->mHandles.clear();
        }
        if ((uint32_t)mFruitPool.size() < g_15673b8) {
            pFruit->Reset();
            mFruitPool.push_back(pFruit);
        } else
            ((SP::cGameNounManager*)::SP::NounManager())->RemoveNoun((SP::cGameData*)(void*)pFruit);
    }
    tree.erase(found.first, found.second);
}

struct il2c_vc0_s00b06a40 {
    virtual void s0();
};
struct il2c_vc1_s00b06a40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00b06a40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00b06a40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc4_s00b06a40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(float);
};
struct il2c_vc5_s00b06a40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc6_s00b06a40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc7_s00b06a40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc8_s00b06a40 {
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
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90();
    virtual void s91(int, int);
};
struct il2c_vc9_s00b06a40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(float);
};
struct il2c_vc10_s00b06a40 {
    virtual void s0();
};
struct il2c_vc11_s00b06a40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc12_s00b06a40 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0167af5c[];
extern "C" void __cdecl FUN_006782c0(...);
struct C_00aea5d0_s00b06a40 { void FUN_00aea5d0(unsigned int, unsigned int); };
struct il2c_m1_00b06a40 {
    __forceinline int f_s00b06a40(int t1007, int& v_l4, int t1006) {
        int t1072;
        int t1077;
        t1072 = (int)(*(int*)((char*)this + 4));
        if ((unsigned int)(t1072) < (unsigned int)*(int*)((char*)this + 8)) {
            *(int*)((char*)((int)this) + 4) = (int)(((int)(t1072 + (int)4)));
            if (t1072 != t1007) {
                *(int*)((char*)(t1072)) = (int)(t1006);
                t1077 = (int)(t1006);
                ((il2c_vc10_s00b06a40*)(t1077))->s0();
            }
        } else {
            ((C_00aea5d0_s00b06a40*)((int)this))->FUN_00aea5d0((unsigned int)(t1072), (unsigned int)(((int)((int)&v_l4))));
            t1006 = (int)(v_l4);
        }
        return t1006;
    }
};
// @ 0x00b06a40
void** TearDown::RemoveItem(void** slot, int flag)
{
    int t1011;
    int t1050;
    int t1099;
    int t1006 = *(int*)(char*)slot;
    int t1007 = 0;
    int v_l4 = t1006;
    if (t1006 != t1007) {
        ((il2c_vc0_s00b06a40*)t1006)->s0();
        char* op2 = (char*)t1006 + 340;
        *(int*)op2 = t1007;
        int t1015 = (-1);
        *(int*)((char*)t1006 + 344) = 1835049420;
        *(int*)((char*)t1006 + 348) = t1015;
        *(int*)((char*)t1006 + 352) = t1015;
        *(int*)((char*)t1006 + 356) = t1015;
        char* op1 = (char*)t1006 + 264;
        int t1016 = *(int*)op1;
        if (t1016 != t1007) {
            *(int*)((char*)t1006 + 264) = t1007;
            ((il2c_vc1_s00b06a40*)t1016)->s1();
            *(int*)((char*)t1006 + 364) = 6;
        } else {
            *(int*)((char*)t1006 + 364) = 6;
        }
        char* op3 = (char*)t1006 + 328;
        *(int*)op3 &= (-3);
        int t1022 = *(int*)((char*)t1006 + 264);
        if (t1022 != t1007) {
            *(int*)((char*)t1006 + 264) = t1007;
            ((il2c_vc2_s00b06a40*)t1022)->s1();
        }
        int t1030 = t1006 + 52;
        ((il2c_vc3_s00b06a40*)t1030)->s14((int)g_0167af5c);
        *(unsigned char*)((char*)t1006 + 165) = 1;
        *(unsigned char*)((char*)t1006 + 169) = (unsigned char)((unsigned char)t1007);
        ((il2c_vc4_s00b06a40*)t1030)->s16((float)1);
        if (((int)((il2c_vc5_s00b06a40*)t1030)->s43()) != 0) {
            *(int*)((char*)((int)((il2c_vc6_s00b06a40*)t1030)->s43()) + 4) &= (-2);
            int t1057 = (int)((il2c_vc7_s00b06a40*)t1030)->s43();
            ((il2c_vc8_s00b06a40*)(((int)(*(int*)t1057))))->s91(t1057, t1007);
        }
        if ((unsigned char)flag != (unsigned char)t1007) {
            ((il2c_vc9_s00b06a40*)t1030)->s16((float)1);
            t1006 = ((il2c_m1_00b06a40*)((int)((int)this + 1806148)))->f_s00b06a40(t1007, v_l4, t1006);
        }
    }
    int t1086 = (int)slot + 4;
    int t1085 = *(int*)((char*)this + 1806432);
    if ((unsigned int)t1086 < t1085) {
        CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const *)t1086, (EA::AutoRefCount<EA::COM::IUnknown32> const *)t1085, (EA::AutoRefCount<EA::COM::IUnknown32> *)slot);
    }
    *(int*)((char*)this + 1806432) += (-4);
    int t1090 = *(volatile int*)((char*)this + 1806432);
    int t1091 = *(int*)t1090;
    if (t1091 != t1007) {
        ((il2c_vc11_s00b06a40*)t1091)->s1();
    }
    if (t1006 != t1007) {
        ((il2c_vc12_s00b06a40*)t1006)->s1();
    }
    return (void**)(int)slot;
}

struct PaintItemRefs {                                   // eastl::vector<EA::AutoRefCount<PaintItem>>
    typedef EA::AutoRefCount<PaintItemBase> value_type;
    value_type* mpBegin;                                 // +0x00
    value_type* mpEnd;                                   // +0x04
    value_type* mpCapacity;                              // +0x08
    value_type* erase(value_type* first, value_type* last);                                    // 0x00e25bd0
    __declspec(noalias) void DoInsertValue(value_type* position, const value_type& value);     // 0x00aea5d0
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const value_type& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) value_type(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

// @ 0x00b06bd0
void PaintMgr::GatherItemsInRadius(const cSPVector3* center, float radius, PaintItemRefs* out)
{
    out->clear();
    float radiusSq = radius * radius;
    for (void** it = mTrackedItems.mpBegin; it != mTrackedItems.mpEnd; ++it) {
        PaintItem* item = static_cast<PaintItem*>(*it);
        const cSPVector3& position = item->GetPosition();
        float dx = position.x - center->x;
        float dy = position.y - center->y;
        float dz = position.z - center->z;
        float distanceSq = dx * dx;
        distanceSq += dy * dy;
        distanceSq += dz * dz;
        if (distanceSq < radiusSq)
            out->push_back(item);
    }
}

// @ 0x00b06cd0
struct il2c_vc0_s00b06cd0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00b06cd0 {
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
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91(int, int);
};
struct il2c_vc2_s00b06cd0 {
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
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92(int, unsigned char);
};

template<class HsT> __forceinline HsT& hs_bind_s00b06cd0(HsT& x) { HsT& r = x; return r; }
void ModelList::FUN_00b06cd0()
{
    int t1003;
    int t1004;
    int t18;
    int t1008;
    int t1009;
    int t1015;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1032;
    int t1033;
    unsigned char t1034;
    t1003 = (int)this;
    t1004 = (int)(*(int*)((char*)(t1003) + 91396));
    if (t1004 != (int)*(int*)((char*)(t1003) + 91400)) {
        t18 = (int)((int)0);
        do {
            t1008 = (int)(*(int*)((char*)(t1004)));
            if (t1008 != t18) {
                t1009 = (int)(*(int*)((char*)(hs_bind_s00b06cd0(t1008)) + 100));
                if (t1009 != t18) {
                    *(int*)((char*)(t1008) + 100) = (int)(t18);
                    ((il2c_vc0_s00b06cd0*)(t1009))->s1();
                }
                *(int*)((char*)(t1008) + 4) &= (int)(-2);
                t1015 = (int)(*(int*)((char*)(t1008)));
                ((il2c_vc1_s00b06cd0*)(t1015))->s91((int)(t1008), (int)(t18));
            }
            t1021 = (int)(*(int*)((char*)(t1003) + 91400));
            t1022 = (int)(t1004 + (int)4);
            if ((unsigned int)(t1022) < (unsigned int)(t1021)) {
                copy_refs_005f4e10((void*)t1022, (void*)t1021, (void*)t1004);
            }
            *(int*)((char*)(t1003) + 91400) += (int)(-4);
            t1026 = (int)(*(volatile int*)((char*)(t1003) + 91400));
            t1027 = (int)(*(int*)((char*)(t1026)));
            if (t1027 != t18) {
                t1028 = (int)(*(int*)((char*)(t1027) + 64));
                if (t1028 > (int)1) {
                    t1029 = (int)(t1028 - (int)1);
                    *(int*)((char*)(t1027) + 64) = (int)(t1029);
                } else {
                    t1030 = (int)(*(int*)((char*)(t1027)));
                    t1032 = (int)(*(int*)((char*)(t1027) + 4));
                    t1033 = (int)((unsigned int)(t1032) >> (int)31);
                    t1034 = (unsigned char)((unsigned char)(t1033) & (unsigned char)1);
                    ((il2c_vc2_s00b06cd0*)(t1030))->s92((int)(t1027), (unsigned char)(t1034));
                }
            }
        } while (t1004 != (int)*(int*)((char*)(t1003) + 91400));
    }
}

struct BigVec_s00b0_7050 {
    typedef BigElem80 Value;
    Value* mpBegin;
    Value* mpEnd;
    Value* mpCapacity;

    Value* AllocateAndCopy(unsigned n, Value* first, Value* last);   // 0x00b053b0
    void DestroyRange(Value* first, Value* last);                    // 0x00affc90
    __forceinline static void Free(void* data) { operator delete[](data); }  // 0x00f47380
    static Value* Copy(Value* first, Value* last, Value* dest);      // 0x00b03f10
    static VectorAssignment::Iterator<Value> UninitializedCopy(
        Value* first, Value* last, Value* dest, VectorAssignment::CopyTag); // 0x00b037e0
    BigVec_s00b0_7050& Assign(const BigVec_s00b0_7050& x);
};

// @ 0x00b07050
BigVec_s00b0_7050& BigVec_s00b0_7050::Assign(const BigVec_s00b0_7050& x)
{
    return VectorAssignment::assign(*this, x);
}

struct BigElem80;
BigElem80* __cdecl copy_range_big(BigElem80* first, BigElem80* last, BigElem80* dest);  // 0x00b03f10
// @ 0x00b07140
void* cBigVector::Erase(void* first, void* last)
{
    void* oldEnd = mpEnd;
    cBigElement* p = (cBigElement*)copy_range_big((BigElem80*)last, (BigElem80*)oldEnd, (BigElem80*)first);
    cBigElement* end = (cBigElement*)mpEnd;
    cBigElement* cur = p;
    if (p < end) {
        do {
            ((void (__thiscall*)(cBigElement*, int))((void**)cur->mpVtable)[2])(cur, 0);
            cur = (cBigElement*)((char*)cur + 0x80);
        } while (cur < end);
    }
    mpEnd = (void*)((char*)mpEnd + (((char*)last - (char*)first) >> 7) * -0x80);
    return first;
}

// @ 0x00b07190
// eastl::vector<cTreeData>::DoInsertValue
void TreeVec_s00b0_a310::InsertAt(cTreeData *pWhere, const Simulator_cTreeData *pSrc)
{
    int t1004 = (int)mpEnd;
    if (t1004 != (int)mpCap) {
        const cTreeData *pValue = (const cTreeData *)pSrc;
        if (pValue >= pWhere && (unsigned int)pValue < (unsigned int)t1004)
            pValue = (const cTreeData *)((int)pSrc + 128);
        new ((void *)t1004) cTreeData((void *)(t1004 - 128));
        destroy_range_big2(pWhere, (void *)((int)mpEnd - 128), mpEnd);
        *pWhere = *pValue;
        mpEnd = (cTreeData *)((int)mpEnd + 128);
        return;
    }
    int t1062;
    int t1026 = (int)(t1004 - (int)mpBegin) >> 7;
    if ((unsigned int)t1026 > 0)
        t1062 = t1026 + t1026;
    else
        t1062 = 1;
    int t1063;
    if (t1062 != 0)
        t1063 = (int)operator new(t1062 * 128, g_13f09b4, 0, 0, kEastlAllocFile, 209);
    else
        t1063 = 0;
    cTreeData *t1035 = mpBegin;
    int t1040 = (int)construct_range_big((BigElem80 *)t1035, (BigElem80 *)pWhere, (BigElem80 *)t1063);
    DestroyItemRangeInto((cSerializeItem *)t1035, (cSerializeItem *)pWhere, (cSerializeItem *)t1063);
    new ((void *)t1040) cTreeData((void *)pSrc);
    int t1050 = t1040 + 128;
    int t1049 = (int)mpEnd;
    int t1064 = (int)construct_range_big((BigElem80 *)pWhere, (BigElem80 *)t1049, (BigElem80 *)t1050);
    DestroyItemRangeInto((cSerializeItem *)pWhere, (cSerializeItem *)t1049, (cSerializeItem *)t1050);
    if (mpBegin && ((int *)mpBegin)[-1])
        operator delete[](mpBegin);
    int t1066 = t1062 * 128 + t1063;
    mpBegin = (cTreeData *)t1063;
    mpEnd = (cTreeData *)t1064;
    mpCap = (cTreeData *)t1066;
}

// @ 0x00b072d0
void __cdecl CopyGlyphRuns(cGlyphRun* dst, cGlyphRun* end, const cGlyphRun* src)
{
    if (dst != end) {
        do {
            dst->mFlag = src->mFlag;
            dst->mGlyphs = src->mGlyphs;
            dst->mValue1c = src->mValue1c;
            dst->mValue20 = src->mValue20;
            ++dst;
        } while (dst != end);
    }
}

// Items of slice s00b07310: the 56-byte transform records and the scale constant.
struct Xf56_s00b0_7310 { char d[0x38]; };
struct cSPTransform;
cSPTransform* FUN_00f339d0(cSPTransform* first, cSPTransform* last, cSPTransform* dest);  // 0x00f339d0
__forceinline Xf56_s00b0_7310* FUN_00f339d0(Xf56_s00b0_7310* first, Xf56_s00b0_7310* last, Xf56_s00b0_7310* dest) { return (Xf56_s00b0_7310*)FUN_00f339d0((cSPTransform*)first, (cSPTransform*)last, (cSPTransform*)dest); }
// @ 0x00b07310
void __fastcall cFruitGroup_Reset(cFruitGroup* self)
{
    float one = kOne;
    int& slot = (int&)self->m4c;
    slot = -1;
    uint32& index = (uint32&)self->m54;
    index = 0;
    *(Simulator::Matrix3*)self->mRot = Simulator::kDefaultRotation;
    self->f68 = one;
    *(Vector3*)&self->f5c = ZeroVector3();
    *(uint16*)&self->m58 = 0;
    *(uint16*)((char*)self + 0x5a) = 0;
    self->m90 = 0;
    self->m50 = 0x3a8be428;
    if (self->m1cc != 0) {
        self->m1cc = 0;
        void* old;
        if (self->m1d0 != 0) {
            ((EffectVisual_s00b0_7310*)self->m1d0)->Stop(1);
            old = self->m1d0;
            if (old != 0) {
                self->m1d0 = 0;
                ((void(__thiscall*)(void*))*(void**)(*(int*)old + 4))(old);
            }
        }
        switch (self->m1cc) {
        case 1: {
            void* em = (void*)::SP::EffectsManager();
            old = self->m1d0;
            if (old != 0) {
                self->m1d0 = 0;
                ((void(__thiscall*)(void*))*(void**)(*(int*)old + 4))(old);
            }
            ((void(__thiscall*)(void*, u32, u32, void*))*(void**)(*(int*)em + 0x2c))
                (em, gPlanetEffectKeys[0].instanceId, gPlanetEffectKeys[0].groupId, &self->m1d0);
            break;
        }
        case 2: {
            void* em = (void*)::SP::EffectsManager();
            old = self->m1d0;
            if (old != 0) {
                self->m1d0 = 0;
                ((void(__thiscall*)(void*))*(void**)(*(int*)old + 4))(old);
            }
            ((void(__thiscall*)(void*, u32, u32, void*))*(void**)(*(int*)em + 0x2c))
                (em, gPlanetEffectKeys[1].instanceId, gPlanetEffectKeys[1].groupId, &self->m1d0);
            break;
        }
        }
        if (self->m1d0 != 0) {
            EffectTransform_s00b0_7310 transform;
            const EffectTransform_s00b0_7310& own = *(const EffectTransform_s00b0_7310*)&self->m58;
            transform.SetOffset(own.pos);
            transform.SetRotation(own.Rotation());
            transform.SetScale(own.Scale() * g_1485548);
            ((EffectVisual_s00b0_7310*)self->m1d0)->SetTransform(transform);
            ((EffectVisual_s00b0_7310*)self->m1d0)->Start(0);
        }
    }
    {
        void* p = self->m1d0;
        if (p != 0) {
            self->m1d0 = 0;
            ((void(__thiscall*)(void*))*(void**)(*(int*)p + 4))(p);
        }
    }
    {
        Xf56_s00b0_7310* first = (Xf56_s00b0_7310*)self->ma4;
        Xf56_s00b0_7310*& end = (Xf56_s00b0_7310*&)self->ma8;
        Xf56_s00b0_7310* last = end;
        FUN_00f339d0(last, last, first);
        end -= last - first;
    }
    {
        int*& end = (int*&)self->m1a0;
        int* first = (int*)self->m19c;
        int* last = end;
        memcpy(first, last, (u32)((char*)end - (char*)last));
        end -= last - first;
    }
    {
        void* p = At<void*>(self, 0x2c);
        if (p != 0) {
            At<void*>(self, 0x2c) = 0;
            ((void(__thiscall*)(void*))*(void**)(*(int*)p + 4))(p);
        }
    }
}

// What 0x00b07560 calls, under the names the definitions have.
class IRefCountPtr {
public:
    SP::cTreeData* mpObject;
    IRefCountPtr(EA::COM::IRefCount* pObject);            // 0x00572660
    ~IRefCountPtr() { if (mpObject) mpObject->Release(); }
};
struct P;
struct W00e1c7f0 { void FUN_00e1c7f0(const P& value); };  // 0x00e1c7f0: push_back of a vector of AutoRefCount
struct Record56Vector { void DoInsertValue(::cSPTransform* position, const ::cSPTransform& value); };   // 0x00423960
uint SmearBits(uint value);                               // 0x00aff160

struct FruitTransforms {                                  // vector of cSPTransform
    ::cSPTransform* mpBegin;
    ::cSPTransform* mpEnd;
    ::cSPTransform* mpCapacity;
    __forceinline void push_back(const ::cSPTransform& value)
    {
        if (mpEnd < mpCapacity) {
            ::cSPTransform* const slot = mpEnd++;
            if (slot)
                ((cSPTransform_s00e7_2430*)slot)->copyFrom((int)&value);
        } else {
            ((Record56Vector*)this)->DoInsertValue(mpEnd, value);
        }
    }
};
struct FruitIds {                                         // vector of unsigned int
    uint* mpBegin;
    uint* mpEnd;
    uint* mpCapacity;
    __forceinline void push_back(const uint& value)
    {
        if (mpEnd < mpCapacity) {
            uint* const slot = mpEnd++;
            if (slot)
                *slot = value;
        } else {
            ((SPUIntVec*)this)->DoInsertValue(mpEnd, &value);
        }
    }
};
// A tree as the simulator keeps it: Simulator_cTreeData with the types SP::cTreeData gives its members.
struct StoredTree {
    void*          mpVtbl00;
    void*          mpVtbl04;
    uint32         mRefCount;
    ::cSPTransform mTransform;                            // +0x0c
    uint32         mPad44;
    uint32         mFruit[2];                             // +0x48  one bit for each fruit; [1]: the ones it can carry
    uint32         mSeqId;                                // +0x50
    uint32         mSeqIndex;                             // +0x54
    uint32         mSizeBracket;                          // +0x58
    Vector3        mSpeciesKey;                           // +0x5c
    uint32         mPad68;
    float          mBaseRadius;                           // +0x6c
    float          mCanopyRadius;                         // +0x70
    float          mHeight;                               // +0x74
    int            mSlot;                                 // +0x78
};
struct StoredTrees { StoredTree** mpBegin; StoredTree** mpEnd; StoredTree** mpCapacity; };
struct TreeModel {
    uint8_t         mPad000[0x6b8];
    ::cSPTransform* mpFruitTransforms;                    // +0x6b8
    uint32 GetFruitCount() { return ((Model_s004d_9070*)this)->GetCount(); }
};
struct TreeSpecies : Species {
    uint8_t mPad04[0x94 - 4];
    float   mBaseRadius;                                  // +0x94
    float   mCanopyRadius;                                // +0x98
    float   mHeight;                                      // +0x9c
};
// The tree in the world, that the simulator's data is made from.
struct WorldTree {
    uint8_t         mPad000[0x4c];
    uint32          mSeqId;                               // +0x4c
    uint32          mSizeBracket;                         // +0x50
    uint32          mSeqIndex;                            // +0x54
    ::cSPTransform  mTransform;                           // +0x58
    uint32          mPad090;
    Vector3         mSpeciesKey;                          // +0x94
    uint32          mPad0a0;
    FruitTransforms mFruitTransforms;                     // +0xa4
    uint8_t         mPad0b0[0x19c - 0xb0];
    FruitIds        mFruitIds;                            // +0x19c
    uint8_t         mPad1a8[0x1c4 - 0x1a8];
    void*           mpOwner;                              // +0x1c4  AutoRefCount
    uint32          mPad1c8[2];
    XformListener*  mpTransformListener;                  // +0x1d0
};
struct TreePlacer {
    bool PlaceTree(WorldTree* tree, TreeSpecies* species, const ::cSPTransform& transform, bool isNew,
                   bool isFullSize, uint* lastFruitId, void* owner);
};
template <class T> __forceinline const T& LargerOf(const T& a, const T& b) { return a < b ? b : a; }

// ---- supporting types for 0x00b06e10 ----
// The rotation as three rows: retail builds each row of the identity in a temporary first and then copies it.
struct RotationRow_s00b06e10 {
    float x, y, z;
    RotationRow_s00b06e10() {}
    __forceinline explicit RotationRow_s00b06e10(const float (&row)[3]) { x = row[0]; y = row[1]; z = row[2]; }
};
struct RotationValue_s00b06e10 { RotationRow_s00b06e10 mRows[3]; };
struct SavedTransform_s00b06e10 {
    uint16_t                mFlags;                          // +0x00
    uint16_t                mModificationCount;              // +0x02
    Simulator::Vector3      mTranslation;                    // +0x04
    float                   mScale;                          // +0x10
    RotationValue_s00b06e10 mRotation;                       // +0x14

    __forceinline SavedTransform_s00b06e10() : mFlags(0), mModificationCount(0), mTranslation(Simulator::kDefaultOffset), mScale(kOne)
    {
        mRotation.mRows[0] = RotationRow_s00b06e10(Simulator::kDefaultRotation.m[0]);
        mRotation.mRows[1] = RotationRow_s00b06e10(Simulator::kDefaultRotation.m[1]);
        mRotation.mRows[2] = RotationRow_s00b06e10(Simulator::kDefaultRotation.m[2]);
    }
    SavedTransform_s00b06e10(const SavedTransform_s00b06e10& other)
        : mFlags(other.mFlags), mModificationCount(other.mModificationCount), mTranslation(other.mTranslation), mScale(other.mScale)
    {
        ((Simulator::Matrix3*)&mRotation)->Assign(*(const Simulator::Matrix3*)&other.mRotation);
    }
};
struct TransformVector_s00b06e10 {
    SavedTransform_s00b06e10* mpBegin;                       // +0x00
    SavedTransform_s00b06e10* mpEnd;                         // +0x04
    SavedTransform_s00b06e10* mpCapacity;                    // +0x08

    __forceinline void clear() { erase(mpBegin, mpEnd); }
    __forceinline SavedTransform_s00b06e10* erase(SavedTransform_s00b06e10* first, SavedTransform_s00b06e10* last)
    {
        ::FUN_00f339d0((::cSPTransform*)last, (::cSPTransform*)mpEnd, (::cSPTransform*)first);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void reserve(uint32_t n) { ((VVec*)this)->reserve(n); }
    __forceinline void push_back(const SavedTransform_s00b06e10& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) SavedTransform_s00b06e10(value);
        else
            ((Record56Vector*)this)->DoInsertValue((::cSPTransform*)mpEnd, *(const ::cSPTransform*)&value);
    }
};
struct ReadStream_s00b06e10 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool EndRead();                                  // +0x1c
    virtual IAVIStream* GetIO();                             // +0x20
};

// @ 0x00b06e10
namespace Simulator {
// Reads a saved list of transforms: the count, then each one.
bool Read_00b06e10(ISerializerReadStream* readStream, void* data)
{
    ReadStream_s00b06e10* const stream = (ReadStream_s00b06e10*)readStream;
    TransformVector_s00b06e10* const transforms = (TransformVector_s00b06e10*)data;
    transforms->clear();
    uint32_t count = 0;
    EA::IO::IStream* const countStream = stream->GetIO()->GetStream();
    EA::IO::ReadInt32(countStream, (int32_t*)&count, 1, 0);
    transforms->reserve(count);
    for (uint32_t i = 0; i < count; ++i) {
        SavedTransform_s00b06e10 transform;
        ((::BasisM*)&transform)->Load(stream->GetIO()->GetStream());
        transforms->push_back(transform);
    }
    return stream->EndRead();
}
}  // namespace Simulator

// @ 0x00b07560
// Puts a tree on the planet's surface and gives it its fruit.  A new tree is also added to the simulator's data; for
// any other the data is looked up and updated.
bool TreePlacer::PlaceTree(WorldTree* tree, TreeSpecies* species, const ::cSPTransform& transform, bool isNew,
                           bool isFullSize, uint* lastFruitId, void* owner)
{
    TreeModel* model = species ? (TreeModel*)species->GetModelWorld() : 0;
    struct PlanetModel* planet = (struct PlanetModel*)SP::PlanetModel();
    if (!model || !planet || !(model->GetFruitCount() > 0))
        return false;

    tree->mTransform = transform;
    uint32 sizeBracket = species->GetKind();
    tree->mSizeBracket = sizeBracket;
    SimObj* const simulator = (SimObj*)this;
    cKeyedValue* fruitCounts = 0;
    void* node = ((RedBlackTree*)&simulator->mpTreeRoot_1e5f0)->Find(&tree->mSeqId);
    if (node != simulator->mpTreeHead_1e5f4)
        fruitCounts = (cKeyedValue*)((char*)node + 8);
    StoredTrees* trees = (StoredTrees*)simulator->findSlot(tree->mSeqId, sizeBracket);

    Vector3 position(transform.mTranslation.x, transform.mTranslation.y, transform.mTranslation.z);
    Vector3 surface;
    position = *planet->DirectionToSurfacePosition(&surface, &position);
    tree->mTransform.SetTranslation((const cSPVector3&)position);
    *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)&tree->mpOwner = (EA::UTFWinControls::IWinText*)owner;

    FruitTransforms& fruitTransforms = tree->mFruitTransforms;
    ((VVec&)fruitTransforms).reserve(model->GetFruitCount());
    FruitIds& fruitIds = tree->mFruitIds;
    ((SPUIntVec&)fruitIds).reserve(model->GetFruitCount());

    StoredTree* stored = 0;
    if (isNew) {
        if (trees) {
            {
                IRefCountPtr added((EA::COM::IRefCount*)new ("Simulator/cTreeData", 0, 0, 0, 0) Simulator_cTreeData);
                ((W00e1c7f0*)trees)->FUN_00e1c7f0(*(const P*)&added);
            }
            stored = trees->mpEnd[-1];
            stored->mFruit[0] = 0;
            stored->mFruit[1] = 0;
            stored->mSeqId = tree->mSeqId;
            stored->mSeqIndex = tree->mSeqIndex;
            stored->mSizeBracket = tree->mSizeBracket;
            stored->mSpeciesKey = *species->GetPosition();
            stored->mFruit[1] |= SmearBits((uint)(1ui64 << LargerOf((int)model->GetFruitCount() - 1, 0)));
            stored->mTransform = tree->mTransform;
            if (isFullSize)
                stored->mTransform.SetScale(1.0f);
            stored->mBaseRadius = species->mBaseRadius * tree->mTransform.mScale;
            stored->mCanopyRadius = species->mCanopyRadius * tree->mTransform.mScale;
            stored->mHeight = species->mHeight * tree->mTransform.mScale;
            ((GridEntryOps*)this)->SetEntry(true, stored);
        }
    } else {
        stored = (StoredTree*)VectorAt((const cPtrVector*)trees, tree->mSeqIndex);
        if (stored) {
            ((cTransform*)stored)->SetPosition((const cVector3*)&position);
            if (!isFullSize)
                stored->mTransform = tree->mTransform;
            ((GridEntryOps*)this)->SetEntry(true, stored);
        }
    }

    int maxFruit = 0;
    int fruitCount = 0;
    planet->FUN_00b88420();
    uint32 surfaceFlags = planet->GetAverageRadius(&position);
    if (stored && (surfaceFlags & 0x18000000)) {
        stored->mFruit[0] = 0;
        stored->mFruit[1] = 0;
    } else {
        maxFruit = fruitCounts ? fruitCounts->GetValue(tree->mSizeBracket) : 0;
        fruitCount = CountItemBits((const cPtrVector*)trees);
    }

    for (uint32 i = 0, count = model->GetFruitCount(); i < count; ++i) {
        fruitTransforms.push_back(model->mpFruitTransforms[i]);
        ++*lastFruitId;
        uint fruitId = *lastFruitId;
        fruitIds.push_back(fruitId);
        if (stored && isNew && fruitCount < maxFruit) {
            *(uint64_t*)stored->mFruit |= 1ui64 << i;
            ++fruitCount;
        }
    }
    return true;
}

// eastl::multimap<uint64_t, AutoRefCount<cFruit>>: iterator, range, and the calls this function makes
struct PlantTreeIterator_s00b0_7fa0 {
    RefMultimapNode* mpNode;
    PlantTreeIterator_s00b0_7fa0() {}
    PlantTreeIterator_s00b0_7fa0(const PlantTreeIterator_s00b0_7fa0& other) : mpNode(other.mpNode) {}
    PlantTreeIterator_s00b0_7fa0& operator++() { mpNode = (RefMultimapNode*)RBTreeIncrement((RBNode*)mpNode); return *this; }
    RefMultimapValue* operator->() const { return &mpNode->mValue; }
    bool operator!=(const PlantTreeIterator_s00b0_7fa0& other) const { return mpNode != other.mpNode; }
};
struct PlantTree_s00b0_7fa0 {
    PlantTreeIterator_s00b0_7fa0 erase(PlantTreeIterator_s00b0_7fa0 first, PlantTreeIterator_s00b0_7fa0 last);     // 0x00b04ed0
};
struct PlantSlotVector_s00b0_7fa0 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    uint32_t& operator[](int i) { return mpBegin[i]; }
};
struct PlantTreeRange_s00b0_7fa0 {
    PlantTreeIterator_s00b0_7fa0 first;
    PlantTreeIterator_s00b0_7fa0 second;
};
__forceinline uint32_t PlantTreeDistance(PlantTreeIterator_s00b0_7fa0 first, PlantTreeIterator_s00b0_7fa0 last)
{
    uint32_t count = 0;
    while (first != last) {
        ++first;
        ++count;
    }
    return count;
}

// @ 0x00b07980
bool Mgr_s00b0_7980::FUN_00b07980(Req* req, bool isNew, Group* destination, Group* source, Group* fallback)
{
    struct Placement { ::cSPTransform transform; uint32_t extra[5]; };

    bool result = false;
    const uint32_t mode = mMode;
    const bool enabled = (mode & 1) != 0;
    bool active;
    if (!enabled || !(active = ((mode >> 1) & 1) != 0))
        return false;

    Placement* placements = (Placement*)req->elems;
    void* key = req->key;
    uint32_t count = req->count;

    uint32_t id = ((IdLookup*)::SP::GamePlantManager())->Lookup(req);
    if (id) {
        TreeSpecies* species = (TreeSpecies*)((SpeciesMgr*)::SP::PlantSpeciesManager())->GetSpeciesFromID(id);
        if (species && species->GetKind() != 0x3a8be428) {
            result = true;

            uint32_t kindValue = species->GetKind();
            const uint64_t treeKey = ((uint64_t)kindValue << 32) | (uint32_t)key;
            void* lowKey = (void*)(uint32_t)treeKey;
            uint32_t kind = (uint32_t)(treeKey >> 32);
            TreeModel* model = (TreeModel*)species->GetModelWorld();

            VfxRef vfx;
            vfx.p = 0;
            if (isNew && model && (unsigned)model->GetFruitCount() > 0 && count > 0) {
                EffectsManager* em = (EffectsManager*)::SP::EffectsManager();
                if (em->CreateEffect(gPlanetBeamEffectKey.instanceId, gPlanetBeamEffectKey.groupId, vfx.AsPPTypeParam())) {
                    EffectRec_s00b0_7980 rec;
                    rec.vfx.p = 0;
                    rec.z14 = 0; rec.z18 = 0;
                    rec.total = model->GetFruitCount() * count;
                    rec.key = lowKey;
                    rec.kind = kind;
                    rec.vfx.assign(&vfx);
                    vfx.p->Slot2(0);
                    ((EffectVec_s00b0_7980*)&mEffects)->push_back(&rec);
                    rec.Reset();
                }
            }

            PlantTreeRange_s00b0_7fa0 range;
            range.first.mpNode = 0;
            range.second.mpNode = 0;
            Group* sourceGroup;
            bool found = FindExisting((Range*)&range, lowKey, kind, count, source);
            sourceGroup = source;
            if (!found) {
                if (fallback) {
                    found = FindExisting((Range*)&range, lowKey, kind, count, fallback);
                    sourceGroup = fallback;
                }
            }

            if (found) {
                // Reposition the trees in this sequence and transfer them to the active group.
                Bucket_s00b0_7980* bucket = (Bucket_s00b0_7980*)((SimObj*)this)->findSlot((uint)key, species->GetKind());
                int lastFruitId = -1;
                uint32_t i = 0;
                PlantTreeIterator_s00b0_7fa0 it = range.first;
                if (it != range.second) {
                    do {
                        if (i >= count)
                            break;
                        StoredTree* stored = (StoredTree*)VectorAt((const cPtrVector*)bucket, i);
                        WorldTree* tree = (WorldTree*)(IRefCounted*)it->second;
                        tree->mSeqIndex = i;
                        ::cSPTransform* transform = &tree->mTransform;
                        *transform = placements[i].transform;
                        Vector3 position;
                        const cSPVector3& pos = placements[i].transform.mTranslation;
                        position.x = pos.x;
                        position.y = pos.y;
                        position.z = pos.z;
                        Vector3 surfacePosition;
                        Vector3* surface = ((struct PlanetModel*)::SP::PlanetModel())->DirectionToSurfacePosition(&surfacePosition, &position);
                        position = *surface;
                        transform->mTranslation = (const cSPVector3&)*surface;
                        transform->mFlags |= cSPTransform::kHasTranslation;
                        ++transform->mModificationCount;
                        XformListener*& listener = tree->mpTransformListener;
                        if (listener) {
                            XformMsg message;
                            listener->Slot8(&message);
                            message.flags |= 4;
                            message.counter++;
                            message.pos = position;
                            listener->Slot6(&message);
                        }

                        GetPlanetModel()->FUN_00b88420();
                        uint32_t surfaceFlags = ((cPlanetModel_s00b7e840*)::SP::PlanetModel())->GetAverageRadius((float*)&position);
                        if ((surfaceFlags & 0x18000000) && stored) {
                            stored->mFruit[0] = 0;
                            stored->mFruit[1] = 0;
                        }

                        bool keepStoredTransform = !isNew;
                        if (stored && !keepStoredTransform)
                            stored->mTransform = *transform;
                        ((VfxRef*)&tree->mpOwner)->assign(&vfx);

                        uint32_t j = 0;
                        uint32_t fruitCount = model->GetFruitCount();
                        for (; j < fruitCount; ++j) {
                            ++lastFruitId;
                            tree->mFruitIds.mpBegin[j] = lastFruitId;
                        }

                        if (stored) {
                            EffectBook* book = mpBook;
                            if (book) {
                                if (book->f24 == book->f28)
                                    InitBook();
                                if (stored->mSlot == -1) {
                                    EffectBook* currentBook = mpBook;
                                    if (currentBook->f24 != currentBook->f28)
                                        stored->mSlot = currentBook->FUN_00703d50(stored->mBaseRadius, &stored->mTransform.mTranslation, stored);
                                }
                            }
                        }
                        if (sourceGroup != fallback) {
                            ((RefMultimap*)destination)->insert(RefMultimapValue(treeKey, (IRefCounted*)tree));
                        }
                        ++it;
                        ++i;
                    } while (it != range.second);
                }
                if (sourceGroup != fallback)
                    ((PlantTree_s00b0_7fa0*)sourceGroup)->erase(range.first, range.second);
            } else {
                // No sequence has the requested number of trees. Create one tree per placement.
                int lastFruitId = -1;
                Bucket_s00b0_7980* bucket = (Bucket_s00b0_7980*)((SimObj*)this)->findSlot((uint)key, species->GetKind());
                bool isEmpty = !bucket || bucket->first == bucket->second;
                uint32_t i = 0;
                if (count > 0) {
                    do {
                        {
                            WorldTree* tree = (WorldTree*)((NounCreator*)this)->GetOrCreate();
                            AutoRefCount<IRefCounted> object((IRefCounted*)tree);
                            tree->mSeqId = (uint32_t)key;
                            tree->mSeqIndex = i;
                            const Vector3* speciesKey = species->GetPosition();
                            tree->mSpeciesKey = *speciesKey;
                            if (((TreePlacer*)this)->PlaceTree(tree, species, placements[i].transform, isEmpty, !isNew,
                                                                (uint*)&lastFruitId, vfx.p)) {
                                ((RefMultimap*)destination)->insert(RefMultimapValue(treeKey, object));
                            } else {
                                ((SP::cGameNounManager*)::SP::NounManager())->RemoveNoun((SP::cGameData*)tree);
                            }
                        }
                        ++i;
                    } while (i < count);
                }
            }
            if (vfx.p)
                vfx.p->Release();
        }
    }
    return result;
}

// @ 0x00b07fa0
bool Mgr_s00b0_7980::FUN_00b07fa0(SimEvent* ev, bool flag, PlantRange* range, Group* group)
{
    bool result = false;
    if (range->mCount == 0)
        return false;

    Req* req = (Req*)ev;
    const uint32_t model = (uint32_t)req->key;
    const uint32_t flags = req->field30;
    const uint32_t id = ((IdLookup*)::SP::GamePlantManager())->Lookup(req);
    if (id) {
        Species* species = ((SpeciesMgr*)::SP::PlantSpeciesManager())->GetSpeciesFromID(id);
        if (species) {
            const uint32_t kind = ((S*)species)->FUN_00b8f860();
            const uint64_t key = ((uint64_t)kind << 32) | model;
            int index = -1;
            PlantTreeRange_s00b0_7fa0 found;
            ((PairTreeOps*)range)->Find(&found, (const u32*)&key);
            const uint32_t count = PlantTreeDistance(found.first, found.second);
            if (count > 0) {
                result = true;
                for (PlantTreeIterator_s00b0_7fa0 it = found.first; it != found.second; ++it) {
                    AutoRefCount<IRefCounted> object(it->second);
                    PlantObject* plant = (PlantObject*)(IRefCounted*)object;
                    if (flag)
                        ((EffectOwner*)this)->FUN_00b06810((uint32_t)plant->mpVfx);
                    if (plant->mpVfx) {
                        plant->mpVfx->Slot3(1);
                        VfxOwner* effect = plant->mpVfx;
                        if (effect) {
                            plant->mpVfx = 0;
                            effect->Release();
                        }
                    }
                    plant->mIndex54 = ++index;
                    plant->mField1c8 = 0;
                    PlantSlotVector_s00b0_7fa0& slotIds = *(PlantSlotVector_s00b0_7fa0*)&plant->mpSlotIds;
                    const int slots = slotIds.size();
                    for (int i = 0; i < slots; ++i)
                        slotIds[i] = 0xffffffff;
                    if (!(flags & 1))
                        ((RefMultimap*)group)->insert(RefMultimapValue(key, object));
                }

                if (!(flags & 1)) {
                    ((PlantTree_s00b0_7fa0*)range)->erase(found.first, found.second);
                } else {
                    // the request carries pit objects: drop the slot shadows and the queued effects
                    ((RangeScan*)this)->FUN_00b068c0(range, key);
                    for (void** p = mVec16504.mBegin; p != mVec16504.mEnd; ++p) {
                        VfxOwner*& shadow = ((HolderObject*)*p)->mpField64;
                        VfxOwner* old = shadow;
                        if (old) {
                            shadow = 0;
                            old->Release();
                        }
                    }
                    Bucket_s00b0_7980* bucket = (Bucket_s00b0_7980*)((SimObj*)this)->findSlot(model, ((S*)species)->FUN_00b8f860());
                    if (bucket) {
                        for (BucketObject** p = (BucketObject**)bucket->first; p != (BucketObject**)bucket->second; ++p) {
                            BucketObject* item = *p;
                            EffectBook* grid = item ? mpBook : 0;
                            if (grid) {
                                if (grid->f24 == grid->f28)
                                    ((GridOwner*)this)->Rebuild();
                                const int slot = item->mSlot78;
                                if (slot >= 0) {
                                    EffectBook* book = mpBook;
                                    if (book->f24 != book->f28)
                                        book->Remove(slot);
                                    item->mSlot78 = -1;
                                }
                            }
                        }
                        FUN_00b057b0((int*)bucket);
                    }
                }
            }
        }
    }
    return result;
}

struct RBNodeBase_s00b0_8260 {
    RBNodeBase_s00b0_8260* mpRight;
    RBNodeBase_s00b0_8260* mpLeft;
    RBNodeBase_s00b0_8260* mpParent;
    char mColor;
};
struct NoInit_s00b0_8260 {};
struct PlantEffect_s00b0_8260 {                      // the record in Mgr+0x160e8 and in the map at Mgr+0x8080
    uint32_t mCount;                                 // +0x00
    uint64_t mKey;                                   // +0x08
    VfxOwner* mpEffect;                              // +0x10
    void*    mpTarget;                               // +0x14
    void*    mpTransforms;                           // +0x18
    PlantEffect_s00b0_8260() : mCount(0), mKey(0), mpEffect(0), mpTarget(0), mpTransforms(0) {}
    explicit PlantEffect_s00b0_8260(NoInit_s00b0_8260) {}
    ~PlantEffect_s00b0_8260();                                               // 0x00b00150
    PlantEffect_s00b0_8260& operator=(const PlantEffect_s00b0_8260& other);  // 0x00b01d30
};
struct PlantEffectPair_s00b0_8260 {
    uint32_t first;                                  // +0x00
    PlantEffect_s00b0_8260 second;                   // +0x08
    PlantEffectPair_s00b0_8260(const uint32_t& key, const PlantEffect_s00b0_8260& effect);   // 0x00b02480
};
struct PlantEffectNode_s00b0_8260 : RBNodeBase_s00b0_8260 {
    PlantEffectPair_s00b0_8260 mValue;               // +0x10
};
struct PlantEffectIterator_s00b0_8260 {
    PlantEffectNode_s00b0_8260* mpNode;
    PlantEffectIterator_s00b0_8260() {}
    explicit PlantEffectIterator_s00b0_8260(PlantEffectNode_s00b0_8260* node) : mpNode(node) {}
    PlantEffectIterator_s00b0_8260(const PlantEffectIterator_s00b0_8260& other) : mpNode(other.mpNode) {}
    PlantEffectPair_s00b0_8260* operator->() const { return &mpNode->mValue; }
    bool operator!=(const PlantEffectIterator_s00b0_8260& other) const { return mpNode != other.mpNode; }
};
struct PlantEffectInsert_s00b0_8260 {
    PlantEffectIterator_s00b0_8260 first;
    bool second;
};
struct PlantEffectMap_s00b0_8260 {
    uint32_t mCompare;                               // +0x00
    RBNodeBase_s00b0_8260 mAnchor;                   // +0x04
    PlantEffectIterator_s00b0_8260 end() { return PlantEffectIterator_s00b0_8260((PlantEffectNode_s00b0_8260*)&mAnchor); }
    PlantEffectIterator_s00b0_8260 find(const uint32_t& key);                                 // 0x00e5c780
    PlantEffectInsert_s00b0_8260 insert(const PlantEffectPair_s00b0_8260& value);          // 0x00b05c30
    PlantEffectIterator_s00b0_8260 erase(PlantEffectIterator_s00b0_8260 position);         // 0x00b043b0
};
struct PlantSlotIds_s00b0_8260 {
    uint32_t* mpBegin;
    uint32_t& operator[](uint32_t i) { return mpBegin[i]; }
};
struct PlantFeature_s00b0_8260 {
    char     pad00[0x38];
    void*    mpOwner;                                // +0x38
    char     pad3c[0x5c - 0x3c];
};
struct PlantFeatureVector_s00b0_8260 {
    PlantFeature_s00b0_8260* mpBegin;
    uint32_t size() { return ((FeatureVec*)this)->Size(); }
};
// @ 0x00b08260
bool Mgr_s00b0_7980::FUN_00b08260(uint32_t eventId, SimEvent* ev)
{
    bool result = false;
    bool isNew = false;
    switch (eventId) {
    case 0x2f3fc35: {
        void* target = ev->mpTarget;
        void* transforms = ev->mpTransforms;
        if (transforms) {
            if (((BeamFlags*)&mMode)->isSet(0) && ((BeamFlags*)&mMode)->isSet(1)) {
                const uint32_t count = ev->mKey;
                bool matched = false;
                PlantEffect_s00b0_8260 effect;
                {
                    uint32_t key = (uint32_t)target;
                    PlantEffectIterator_s00b0_8260 found = ((PlantEffectMap_s00b0_8260&)mMap8080).find(key);
                    if (found != ((PlantEffectMap_s00b0_8260&)mMap8080).end()) {
                        matched = true;
                        PlantEffect_s00b0_8260& known = found->second;
                        if (known.mCount == count)
                            known.mpTransforms = transforms;
                        effect = known;
                    }
                }
                for (PlantEffect_s00b0_8260* queued = (PlantEffect_s00b0_8260*)mEffects.mBegin; queued != (PlantEffect_s00b0_8260*)mEffects.mEnd; ++queued) {
                    if (matched)
                        break;
                    VfxOwner* visual = queued->mpEffect;
                    if (visual) {
                        PlantFeatureVector_s00b0_8260& features = *(PlantFeatureVector_s00b0_8260*)((char*)visual + 0x144);
                        for (uint32_t i = 0, featureCount = features.size(); i < featureCount; ++i) {
                            if (features.mpBegin[i].mpOwner == target) {
                                matched = true;
                                ((FxPtr*)&queued->mpTarget)->Assign((O_007d4590*)target);
                                if (count == queued->mCount)
                                    queued->mpTransforms = transforms;
                                effect = *queued;
                                uint32_t key = (uint32_t)target;
                                PlantEffectInsert_s00b0_8260 inserted = ((PlantEffectMap_s00b0_8260&)mMap8080).insert(PlantEffectPair_s00b0_8260(key, effect));
                                ((EffectVec*)&mEffects)->FUN_00b05d50((EffectRec*)queued);
                                break;
                            }
                        }
                    }
                }
                if (matched) {
                    if (count == effect.mCount) {
                        // put the plants of this effect on the transforms of the event
                        Range plants;
                        ((PairTreeOps*)&mRange34)->Find(&plants, (const u32*)&effect.mKey);
                        RBNode* it = plants.begin;
                        while (it != plants.end) {
                            PlantObject* plant = (PlantObject*)it->value;
                            if (plant) {
                                plant->mField1c8 = (uint32_t)target;
                                SlotBits* bits = slotAt(plant->mpKey, plant->mField50, plant->mIndex54);
                                for (uint32_t i = 0, slots = ((SimObj*)plant)->curEntryBits(); i < slots; ++i) {
                                    const uint32_t slot = plant->mpSlotIds[i];
                                    if (slot < count) {
                                        char placed[sizeof(cSPTransform)];
                                        translateTransform(placed, &((cSPTransform*)plant->mpMatrixA4)[i], &plant->mXform58);
                                        *(cSPTransform*)&((cTreeSlot*)transforms)[slot] = *(const cSPTransform*)placed;
                                        if (bits && (*(uint64_t*)&bits->mMaskLo & (1ULL << i)) == 0)
                                            ((SlotOwner*)target)->SetShadow((*(PlantSlotIds_s00b0_8260*)&plant->mpSlotIds)[i], 0.0f);
                                    }
                                }
                                it = RBTreeIncrement(it);   // only past a plant, as in retail
                            }
                        }
                    } else {
                        ((SimTarget*)target)->mRangeKey = effect.mCount;
                    }
                }
            }
        } else {
            // the object went away: drop its map entry
            PlantEffectNode_s00b0_8260* node;
            {
                uint32_t key = (uint32_t)target;
                PlantEffectIterator_s00b0_8260 found = ((PlantEffectMap_s00b0_8260&)mMap8080).find(key);
                node = found.mpNode;
            }
            if (node != ((PlantEffectMap_s00b0_8260&)mMap8080).end().mpNode) {
                VfxOwner* visual = node->mValue.second.mpEffect;
                if (visual)
                    visual->Slot3(1);
                PlantEffectIterator_s00b0_8260 next = ((PlantEffectMap_s00b0_8260&)mMap8080).erase(PlantEffectIterator_s00b0_8260(node));
            }
        }
        result = true;
        break;
    }
    case 0x25630b7:
    case 0x477c00d:
        isNew = true;
        // fall through
    case 0x2e9977e: {
        void* transforms = ev->mpTransforms;
        ((SimObj*)this)->fillSlot((SimEnt*)ev);
        if (transforms)
            FUN_00b07980((Req*)ev, isNew, (Group*)&mRange34, &mGroup165a0, mField1ba190 > 0 ? (Group*)&mRange34 : 0);
        else
            FUN_00b07fa0(ev, isNew, &mRange34, &mGroup165a0);
        result = true;
        break;
    }
    }
    return result;
}

// Retail has one body behind each of these: it forwards to the definition of that body.
__declspec(noinline) PlantEffect_s00b0_8260::~PlantEffect_s00b0_8260() { ((EffectRecord*)this)->~EffectRecord(); }
__declspec(noinline) PlantEffectPair_s00b0_8260::PlantEffectPair_s00b0_8260(const uint32_t& key, const PlantEffect_s00b0_8260& effect)
    : second(NoInit_s00b0_8260())
{
    ((WrapperOps*)this)->Wrap((u32*)&key, (void*)&effect);
}
__declspec(noinline) PlantEffectInsert_s00b0_8260 PlantEffectMap_s00b0_8260::insert(const PlantEffectPair_s00b0_8260& value)
{
    PlantEffectInsert_s00b0_8260 result;
    ((KeyMap*)this)->F05c30(&result, (int)&value);
    return result;
}
__declspec(noinline) PlantEffectIterator_s00b0_8260 PlantEffectMap_s00b0_8260::erase(PlantEffectIterator_s00b0_8260 position)
{
    return PlantEffectIterator_s00b0_8260((PlantEffectNode_s00b0_8260*)((PoolOwner*)this)->Erase(PoolIterator((PoolElem*)position.mpNode)).mpNode);
}

// @ 0x00b08e90
// Takes an item from the pool; when the pool is empty, reuses the active item farthest from the camera.
Item_s00b0_8670* ItemManager::AcquireItem()
{
    ItemRef result;
    if (mPooledItems.size() > 0)
    {
        result = mPooledItems.back();
        mPooledItems.pop_back();
    }
    else
    {
        Camera* cam = (Camera*)((Viewer*)((AppObj*)::SP::App())->v50())->v1c();
        Vector3 camPos = ZeroVector3();
        Vector3 camUp = ZeroVector3();
        if (cam)
            cam->GetCameraLocationInfo(&camPos, &camUp, 0, 0);
        ItemRef* farthest = mActiveItems.mpEnd;
        float farthestDistSq = 0.0f;
        for (ItemRef *it = mActiveItems.mpBegin, *end = mActiveItems.mpEnd; it != end; ++it)
        {
            Item_s00b0_8670* item = *it;
            if (item && item->mState != 3 && !(item->mFlags148 & 1) && !item->mpEffect)
            {
                const Vector3* pos = item->mSpatial.GetPosition();
                float dx = pos->x - camPos.x;
                float dy = pos->y - camPos.y;
                float dz = pos->z - camPos.z;
                float distSq = dx * dx + dy * dy + dz * dz;
                if (distSq > farthestDistSq)
                {
                    farthest = it;
                    farthestDistSq = distSq;
                }
            }
        }
        if (farthest != mActiveItems.mpEnd)
        {
            result = *farthest;
            RemoveItem(farthest, false);
        }
    }
    if (result)
    {
        result->mSpatial.SetF40(1.0f);
        if (SP::GonzagoPhysics())
            SP::GonzagoPhysics()->EnableCreatureCollisions((SP::cSpatialObject*)&result->mSpatial);
    }
    return result;
}

struct QueryResultVec : SPVec {
    void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity) {
            uint32_t* const pSlot = mpEnd++;
            if (pSlot)
                *pSlot = value;
        } else
            DoInsertKey(mpEnd, value);
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct QueryObject {
    char pad000[0x50];
    uint32_t mTypeId;                                // +0x50
    char pad054[0x5c - 0x54];
    uint32_t mGroupIndex;                            // +0x5c
    char pad060[0x88 - 0x60];
    int mKind;                                       // +0x88
};
template <int N> struct FixedQueryVec : SPVec {      // eastl::fixed_vector<cGameData*, N>
    uint32_t mBuffer[N];
    FixedQueryVec() { mAlloc = 0; mpBegin = mBuffer; mpEnd = mpBegin; mpCapacity = mpBegin + N; }
    ~FixedQueryVec()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
};

// @ 0x00b09070
void cQueryMgr::FUN_00b09070(uint32_t a1, float a2, SPVec* out, int a4)
{
    ((QueryResultVec*)out)->clear();
    FixedQueryVec<256> found;
    ((ResObj*)SP::ObstacleManager())->FUN_00b79c30(a1, &found, 6, a2, 1, 0);
    out->FUN_00d01790(found.size());
    for (uint32_t *it = found.mpBegin, *end = found.mpEnd; it != end; ++it) {
        const QueryObject* pObject = (const QueryObject*)*it;
        uint32_t kind;
        switch (pObject->mKind) {
        case 0: kind = 0x3a8be428; break;
        case 1: kind = 0x29c388a; break;
        case 2: kind = 0x6d60a1cc; break;
        default: continue;
        }
        uint32_t result = ((cFruitGroupOps*)this)->FindNth(kind, pObject->mTypeId, pObject->mGroupIndex);
        if (result)
            ((QueryResultVec*)out)->push_back(result);
    }
    if (a4)
        FUN_00b062c0(out->mpBegin, out->mpEnd, a4);
}

extern "C" void __cdecl FUN_00eb9968(...);
struct il2c_vc0_s00b091d0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc1_s00b091d0 {
    virtual void s0();
};
struct il2c_vc2_s00b091d0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int);
};
struct il2c_vc3_s00b091d0 {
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
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92(int, unsigned char);
};
struct il2c_vc4_s00b091d0 {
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
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91(int, int);
};
struct il2c_vc5_s00b091d0 {
    virtual void s0();
    virtual void s1();
};
extern "C" unsigned char g_0167af5c[];
extern "C" unsigned char g_0167af60[];
extern "C" unsigned char g_0167af64[];
extern "C" unsigned char g_0167afa8[];
extern "C" unsigned char g_0167b554[];
// @ 0x00b091d0
void cCreatureHitBoxes::FUN_00b091d0()
{
    int t1002;
    int t1005;
    int t1011;
    int t1032;
    int t10;
    int t1038;
    int t1047;
    int t1051;
    unsigned char t1052;
    int t1055;
    int t1060;
    float t1061;
    int t1063;
    int t1065;
    int t1069;
    int t1070;
    int t1071;
    int t1072;
    int t1073;
    int t1075;
    int t1004 = (int)this + 91396;
    if ((unsigned int)(*(int*)((char*)this + 91400) - *(int*)((char*)this + 91396) >> 2) > 0) {
        ((ModelList*)this)->FUN_00b06cd0();
    }
    int t1017 = (int)((il2c_vc0_s00b091d0*)(int)SP::ModelManager())->s7((int)&FUN_00eb9968);
    if (t1017 != 0) {
        ((il2c_vc1_s00b091d0*)t1017)->s0();
    }
    ((RefCountVector<CountedRef, 4>*)t1004)->resize(20);
    int t1033 = 0;
    int t33 = *(int*)((char*)t1004 + 4) - *(int*)(char*)t1004 >> 2;
    if ((unsigned int)t33 > 0) {
        do {
            int t1037 = *(int*)(char*)t1004 + t1033 * 4;
            if (*(int*)((char*)*(int*)(char*)t1004 + t1033 * 4) == 0) {
                int t1042 = (int)((il2c_vc2_s00b091d0*)t1017)->s3(48763760, *(int*)g_0167afa8, 16);
                int t1045 = *(int*)(char*)t1037;
                if (t1042 != t1045) {
                    if (t1042 != 0) {
                        *(int*)((char*)t1042 + 64) += 1;
                    }
                    *(int*)(char*)t1037 = t1042;
                    if (t1045 != 0) {
                        if (*(int*)((char*)t1045 + 64) > 1) {
                            *(int*)((char*)t1045 + 64) = *(int*)((char*)t1045 + 64) - 1;
                        } else {
                            ((il2c_vc3_s00b091d0*)*(int*)(char*)t1045)->s92(t1045, (unsigned char)(unsigned char)((unsigned char)(int)((unsigned int)*(int*)((char*)t1045 + 4) >> 31) & (unsigned char)1));
                        }
                    }
                }
                int t1062 = *(int*)((char*)*(int*)(char*)t1004 + t1033 * 4) + 8;
                memcpy((void*)(t1062 + 20), (const void*)(int)g_0167b554, 36);
                *(float*)((char*)t1062 + 16) = 1.0f;
                *(int*)((char*)t1062 + 4) = *(int*)g_0167af5c;
                *(int*)((char*)t1062 + 8) = *(int*)g_0167af60;
                *(int*)((char*)t1062 + 12) = *(int*)g_0167af64;
                *(unsigned short*)(char*)t1062 = 0;
                *(unsigned short*)((char*)t1062 + 2) = 0;
                *(int*)((char*)*(int*)((char*)*(int*)(char*)t1004 + t1033 * 4) + 4) &= -2;
                int t1077 = *(int*)((char*)*(int*)(char*)t1004 + t1033 * 4);
                ((il2c_vc4_s00b091d0*)*(int*)(char*)t1077)->s91(t1077, 0);
            }
            t1033 = t1033 + 1;
        } while ((unsigned int)t1033 < t33);
    }
    if (t1017 != 0) {
        ((il2c_vc5_s00b091d0*)t1017)->s1();
        return;
    }
}

// @ 0x00b09340
void cBigList::FUN_00b09340(rw::math::fpu::Vector3Template<float, 0>* p, float radius, SPVec* out, bool full, rw::math::fpu::Vector3Template<float, 0>* filter)
{
    struct Key {
        uint32_t mInstanceId;
        uint32_t mTypeId;
        uint32_t mGroupId;
        bool operator==(const Key& other) const
        {
            return mInstanceId == other.mInstanceId && mTypeId == other.mTypeId && mGroupId == other.mGroupId;
        }
    };
    struct PointList : SPVec {
        __forceinline void push_back(const cSortPoint* const& value)
        {
            if (mpEnd < mpCapacity)
                ::new ((void*)mpEnd++) const cSortPoint*(value);
            else
                DoInsertKey(mpEnd, (const uint32_t&)value);
        }
    };
    struct PointSorter {
        static __forceinline void Sort(cSortPoint** first, cSortPoint** last, cNearestPointFirst compare)
        {
            eastl::sort(first, last, compare);
        }
    };

    const int n = (int)(mpEnd - mpBegin);
    if (n == 0)
    {
        ((QueryResultVec*)out)->clear();
        return;
    }

    out->FUN_00d01790(Min(n, 0x20));

    const Key* key = (const Key*)filter;
    for (BigElem_s00b0_8670 *e = mpBegin, *end = mpEnd; e != end; ++e)
    {
        if (key == 0 || *key == (const Key&)e->mCmp0 || *key == (const Key&)e->mCmp1 || *key == (const Key&)e->mCmp2)
        {
            const cSortPoint& point = (const cSortPoint&)e->mPos;
            const float reach = e->mRadius + radius;
            const cSortPoint delta = SortSubtract(point, *p);
            if (SortPointLengthSquared(delta) < reach * reach)
                ((PointList*)out)->push_back(&point);
        }
    }

    if (full)
        PointSorter::Sort((cSortPoint**)out->mpBegin, (cSortPoint**)out->mpEnd, cNearestPointFirst(p->x, p->y, p->z));
}

// @ 0x00b09510
cEffectPool* cEffectPool::FUN_00b09510(int a1)
{
    FixedPool pool;
    pool.mpHead = 0;
    pool.init((unsigned char*)mBuffer, 0xe000, 0x38, 8, 0);
    pool.mpStart = mBuffer;
    pool.mpEnd = (char*)pool.mpStart + 0xe000;
    pool.mSize = 0x38;
    FUN_00b00610(a1, &pool);
    FUN_00b05ba0(a1);
    return this;
}

// @ 0x00b09570
// byte-exact lift from s00b09570_lifted.cpp (Scatter copy ctor)
struct C_00b07050_s00b09570 { __forceinline void FUN_00b07050(unsigned int a) { ((BigVec_s00b0_7050*)this)->Assign(*(const BigVec_s00b0_7050*)a); } };
struct C_01011cc0_s00b09570 { __forceinline void FUN_01011cc0(unsigned int a) { ((VecAutoRef*)this)->assign(*(const VecAutoRef*)a); } };
extern "C" int __fastcall FUN_00b09570(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1063;
    t1003 = (int)((int)(self));
    t1005 = (int)((int)(a4));
    t1006 = (int)((int)0);
    *(float*)((char*)(t1003)) = (float)(*(float*)((char*)(t1005)));
    *(float*)((char*)(t1003) + 4) = (float)(*(float*)((char*)(t1005) + 4));
    *(float*)((char*)(t1003) + 8) = (float)(*(float*)((char*)(t1005) + 8));
    *(float*)((char*)(t1003) + 12) = (float)(*(float*)((char*)(t1005) + 12));
    t1007 = (int)(*(int*)((char*)(t1005) + 16));
    *(int*)((char*)(t1003) + 16) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)(t1005) + 20));
    *(int*)((char*)(t1003) + 20) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)(t1005) + 24));
    *(int*)((char*)(t1003) + 24) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)(t1005) + 28));
    *(int*)((char*)(t1003) + 28) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)(t1005) + 32));
    *(int*)((char*)(t1003) + 32) = (int)(t1011);
    t1012 = (int)(*(int*)((char*)(t1005) + 36));
    *(int*)((char*)(t1003) + 36) = (int)(t1012);
    t1013 = (int)(*(int*)((char*)(t1005) + 40));
    *(int*)((char*)(t1003) + 40) = (int)(t1013);
    t1014 = (int)(*(int*)((char*)(t1005) + 44));
    *(int*)((char*)(t1003) + 44) = (int)(t1014);
    t1015 = (int)(*(int*)((char*)(t1005) + 48));
    *(int*)((char*)(t1003) + 48) = (int)(t1015);
    t1016 = (int)(*(int*)((char*)(t1005) + 52));
    *(int*)((char*)(t1003) + 52) = (int)(t1016);
    t1017 = (int)(*(int*)((char*)(t1005) + 56));
    *(int*)((char*)(t1003) + 56) = (int)(t1017);
    t1018 = (int)(*(int*)((char*)(t1005) + 60));
    *(int*)((char*)(t1003) + 60) = (int)(t1018);
    t1019 = (int)(*(int*)((char*)(t1005) + 64));
    *(int*)((char*)(t1003) + 64) = (int)(t1019);
    t1020 = (int)(t1003 + (int)68);
    t1021 = (int)(t1020 + (int)24);
    *(int*)((char*)(t1020)) = (int)(t1021);
    *(int*)((char*)(t1020) + 4) = (int)(t1021);
    t1022 = (int)(t1005 + (int)68);
    t1023 = (int)(t1021 + (int)64);
    *(int*)((char*)(t1020) + 20) = (int)(t1006);
    *(int*)((char*)(t1020) + 8) = (int)(t1023);
    ((C_01011cc0_s00b09570*)(t1020))->FUN_01011cc0((unsigned int)(t1022));
    t1027 = (int)(t1003 + (int)156);
    t1028 = (int)(t1027 + (int)24);
    *(int*)((char*)(t1027)) = (int)(t1028);
    *(int*)((char*)(t1027) + 4) = (int)(t1028);
    t1029 = (int)(t1028 + (int)64);
    *(int*)((char*)(t1027) + 8) = (int)(t1029);
    t1030 = (int)(t1005 + (int)156);
    *(int*)((char*)(t1027) + 20) = (int)(t1006);
    ((C_01011cc0_s00b09570*)(t1027))->FUN_01011cc0((unsigned int)(t1030));
    t1034 = (int)(t1003 + (int)244);
    t1035 = (int)(t1034 + (int)24);
    *(int*)((char*)(t1034)) = (int)(t1035);
    *(int*)((char*)(t1034) + 4) = (int)(t1035);
    t1036 = (int)(t1005 + (int)244);
    t1037 = (int)(t1035 + (int)64);
    *(int*)((char*)(t1034) + 20) = (int)(t1006);
    *(int*)((char*)(t1034) + 8) = (int)(t1037);
    ((C_01011cc0_s00b09570*)(t1034))->FUN_01011cc0((unsigned int)(t1036));
    *(float*)((char*)(t1003) + 332) = (float)(*(float*)((char*)(t1005) + 332));
    t1041 = (int)(t1003 + (int)344);
    t1042 = (int)(t1041 + (int)24);
    *(float*)((char*)(t1003) + 336) = (float)(*(float*)((char*)(t1005) + 336));
    *(int*)((char*)(t1041)) = (int)(t1042);
    *(int*)((char*)(t1041) + 4) = (int)(t1042);
    t1043 = (int)(t1042 + (int)2048);
    *(int*)((char*)(t1041) + 20) = (int)(t1006);
    *(int*)((char*)(t1041) + 8) = (int)(t1043);
    t1044 = (int)(t1005 + (int)344);
    ((C_00b07050_s00b09570*)(t1041))->FUN_00b07050((unsigned int)(t1044));
    t1048 = (int)(t1003 + (int)2416);
    t1049 = (int)(t1048 + (int)24);
    *(int*)((char*)(t1048)) = (int)(t1049);
    *(int*)((char*)(t1048) + 4) = (int)(t1049);
    t1050 = (int)(t1005 + (int)2416);
    t1051 = (int)(t1049 + (int)2048);
    *(int*)((char*)(t1048) + 20) = (int)(t1006);
    *(int*)((char*)(t1048) + 8) = (int)(t1051);
    ((C_00b07050_s00b09570*)(t1048))->FUN_00b07050((unsigned int)(t1050));
    t1055 = (int)(t1003 + (int)4488);
    t1056 = (int)(t1055 + (int)24);
    *(int*)((char*)(t1055)) = (int)(t1056);
    *(int*)((char*)(t1055) + 4) = (int)(t1056);
    t1057 = (int)(t1056 + (int)2048);
    t1058 = (int)(t1005 + (int)4488);
    *(int*)((char*)(t1055) + 20) = (int)(t1006);
    *(int*)((char*)(t1055) + 8) = (int)(t1057);
    ((C_00b07050_s00b09570*)(t1055))->FUN_00b07050((unsigned int)(t1058));
    t1063 = (int)(t1003);
    return (int)(t1063);
}

// ---- F09740 / Place from slice s00b09570 (landed by hand: the module spells the callees differently)
struct ModelStateOps {
    void SetModelState(int nState, bool bFlag);  // 0x00c3f8b0 (ret 8, this in ecx)
};
struct RefVec;
void FUN_00b065c0(RefVec* pDst, RefVec* pSrc);

extern "C" char g_1567428[];

extern "C" unsigned char g_01567428[];
struct C_00692f90_s00b09740 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10_s00b09740 { bool FUN_00693e10(unsigned int); };
struct C_00b07140_s00b09740 { void FUN_00b07140(unsigned int, unsigned int); };
struct il2c_m1_00b09740 {
    __forceinline void f_s00b09740(int t1003) {
        int t1014;
        int t1017;
        int t1021;
        int t1022;
        t1014 = (int)(*(int*)((char*)this));
        if (t1014 != (int)*(int*)((char*)this + 4)) {
            t1017 = (int)(t1003 + (int)68);
            ::FUN_00b065c0((RefVec*)this, (RefVec*)t1017);
            t1021 = (int)(*(int*)((char*)((int)this) + 4));
            t1022 = (int)(*(int*)((char*)((int)this)));
            ((C_00b07140_s00b09740*)((int)this))->FUN_00b07140((unsigned int)(t1022), (unsigned int)(t1021));
        }
    }
};
struct il2c_m2_00b09740 {
    __forceinline void f_s00b09740(int t1003) {
        int t1027;
        int t1029;
        int t1033;
        int t1034;
        t1027 = (int)(*(int*)((char*)this));
        if (t1027 != (int)*(int*)((char*)this + 4)) {
            t1029 = (int)(t1003 + (int)156);
            ::FUN_00b065c0((RefVec*)this, (RefVec*)t1029);
            t1033 = (int)(*(int*)((char*)((int)this) + 4));
            t1034 = (int)(*(int*)((char*)((int)this)));
            ((C_00b07140_s00b09740*)((int)this))->FUN_00b07140((unsigned int)(t1034), (unsigned int)(t1033));
        }
    }
};
struct il2c_m3_00b09740 {
    __forceinline void f_s00b09740(int t1003) {
        int t1039;
        int t1041;
        int t1045;
        int t1046;
        t1039 = (int)(*(int*)((char*)this));
        if (t1039 != (int)*(int*)((char*)this + 4)) {
            t1041 = (int)(t1003 + (int)244);
            ::FUN_00b065c0((RefVec*)this, (RefVec*)t1041);
            t1045 = (int)(*(int*)((char*)((int)this) + 4));
            t1046 = (int)(*(int*)((char*)((int)this)));
            ((C_00b07140_s00b09740*)((int)this))->FUN_00b07140((unsigned int)(t1046), (unsigned int)(t1045));
        }
    }
};
// @ 0x00b09740
char Scatter::F09740(u32 pStream)
{
    int v_l2580[645];
    ((C_00692f90_s00b09740*)&v_l2580)->FUN_00692f90((unsigned int)this, (unsigned int)g_01567428, 27790630);
    bool t1013 = ((C_00693e10_s00b09740*)&v_l2580)->FUN_00693e10(pStream);
    if (t1013 != 0) {
        ((il2c_m1_00b09740*)((int)((int)this + 344)))->f_s00b09740((int)this);
        ((il2c_m2_00b09740*)((int)((int)this + 2416)))->f_s00b09740((int)this);
        ((il2c_m3_00b09740*)((int)((int)this + 4488)))->f_s00b09740((int)this);
    }
    return t1013;
}

struct HavokSystem { void FUN_00b5a260(void* p2, void* p3); };   // SPGonzago/_at_00b50000.cpp
#include "SP/MathHelpers.h"
struct FruitIdVector_s00b0_9830 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    uint32_t& operator[](uint32_t i) { return *(mpBegin + i); }
};
struct FruitTransform_s00b0_9830 {
    int mFlags;             // +0x00
    Vector3 mPosition;      // +0x04
    float mScale;           // +0x10
    float mRotation[9];     // +0x14
};
struct FruitOrientation_s00b0_9830 {
    float x, y, z, w;
    FruitOrientation_s00b0_9830(const rw::math::fpu::QuaternionTemplate<float, 0>& other) : x(other.x), y(other.y), z(other.z), w(other.w) {}
};
struct FruitModel_s00b0_9830 {
    LightOwner* mpWorld;                      // +0x00
    uint32_t mFlags;                          // +0x04
    ::cSPTransform mTransform;                // +0x08
};
struct FruitSpatial_s00b0_9830 {
    VPAD10(a)
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3();
    virtual void SetPosition(const Vector3* position);                          // +0x38
    virtual void SetOrientation(const FruitOrientation_s00b0_9830* rotation);   // +0x3c
    VPAD10(c) VPAD10(d)
    virtual void e0();
    virtual void SetModelKey(const ResourceKey* key);                           // +0x94
    virtual const ResourceKey* GetModelKey();                                   // +0x98
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual FruitModel_s00b0_9830* GetModel();                                  // +0xac
};
struct Fruit_s00b0_9830 : RefTarget {
    VPAD10(a) VPAD10(b)
    virtual void c0();
    virtual void Reset();                     // +0x5c
    char pad004[0x34 - 4];
    FruitSpatial_s00b0_9830 mSpatial;         // +0x034
    char pad038[0xa3 - 0x38];
    bool mFlagA3;                             // +0x0a3
    bool mFlagA4;                             // +0x0a4
    char pad0a5[0xa9 - 0xa5];
    bool mFlagA9;                             // +0x0a9
    bool mFlagAA;                             // +0x0aa
    bool mFlagAB;                             // +0x0ab
    char pad0ac[0x150 - 0xac];
    int m150;                                 // +0x150
    int pad154;                               // +0x154
    uint32_t m158;                            // +0x158
    int m15c;                                 // +0x15c
    int m160;                                 // +0x160
    char pad164[0x16c - 0x164];
    int mState;                               // +0x16c
    __forceinline void SetState(int state) { if (mState != state) mState = state; }
};
struct FruitRef_s00b0_9830 : RefElem {
    Fruit_s00b0_9830* operator->() const { return (Fruit_s00b0_9830*)mpObject; }
    operator Fruit_s00b0_9830*() const { return (Fruit_s00b0_9830*)mpObject; }
    void operator=(Fruit_s00b0_9830* fruit) { RefElem::operator=(fruit); }
};
struct FruitVector_s00b0_9830 {
    RefElem* mpBegin;
    RefElem* mpEnd;
    RefElem* mpCap;
    __declspec(noalias) void insertSlow(RefElem* pos, const RefElem* value);    // 0x00aea5d0
    void push_back(const RefElem& value)
    {
        if (mpEnd < mpCap)
            new ((void*)mpEnd++) RefElem(value);
        else
            insertSlow(mpEnd, &value);
    }
};
struct FruitManager_s00b0_9830 : ItemManager {
    FruitVector_s00b0_9830& GetActiveFruit() { return (FruitVector_s00b0_9830&)mActiveItems; }
};
struct FruitGroup_s00b0_9830 {
    char pad000[0x4c];
    uint32_t m4c;                             // +0x04c
    int m50;                                  // +0x050
    uint32_t m54;                             // +0x054
    FruitTransform_s00b0_9830 mTransform;     // +0x058
    char pad090[0xa4 - 0x90];
    FruitTransform_s00b0_9830* mpTransforms;  // +0x0a4
    char pad0a8[0x19c - 0xa8];
    FruitIdVector_s00b0_9830 mFruitIds;       // +0x19c
    char pad1a8[0x1c8 - 0x1a8];
    void* mpTree;                             // +0x1c8
};
struct FruitTreeEntry_s00b0_9830 {
    char pad00[0x48];
    uint64_t mUsedSlots;                      // +0x48
};
struct FruitTreeVector_s00b0_9830 {
    FruitTreeEntry_s00b0_9830** mpBegin;
    FruitTreeEntry_s00b0_9830** mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct AudioSystem_s00b0_9830 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual unsigned int GetListener();       // +0x20
};
void* translateTransform(void*, void*, void*);                                                         // 0x006271a0
extern "C" void* GetSystemAT() throw(...);                                                             // 0x00a206f0
extern "C" void __cdecl Start3dSoundByName_00571f80(unsigned int, unsigned int, float, float, float) throw(...);   // 0x00571f80
typedef void (TreeApplyOps::*ApplyScale_s00b0_9830)(void* key, u32 id, float scale);
// @ 0x00b09830
Scatter *Mgr::Place(u32 index, int *pOut)
{
    FruitGroup_s00b0_9830* const group = (FruitGroup_s00b0_9830*)this;
    FruitRef_s00b0_9830 fruit;
    if ((bool&)pOut) {   // the second argument is a flag: place a new fruit
        Fruit_s00b0_9830* item = (Fruit_s00b0_9830*)((ItemManager*)SP::FruitManager())->AcquireItem();
        if (item) {
            fruit = item;
            ((FruitManager_s00b0_9830*)SP::FruitManager())->GetActiveFruit().push_back(fruit);
            fruit->Reset();
            fruit->SetState(1);

            FruitTransform_s00b0_9830 transform;
            translateTransform(&transform, &group->mpTransforms[index], &group->mTransform);
            FruitSpatial_s00b0_9830* const spatial = &fruit->mSpatial;
            spatial->SetPosition(&transform.mPosition);
            rw::math::fpu::QuaternionTemplate<float, 0> rotation;
            FruitOrientation_s00b0_9830 orientation(*rw::math::fpu::QuaternionFromMatrix33(
                &rotation, (const rw::math::fpu::Matrix33Template<float, 0>*)transform.mRotation, 0.0f));
            spatial->SetOrientation(&orientation);
            fruit->mFlagA9 = true;
            fruit->mFlagAB = false;
            fruit->mFlagA4 = true;
            fruit->mFlagA3 = true;
            if (!FUN_00b53940((cSpatialObject*)spatial))
                ((HavokSystem*)SP::GonzagoPhysics())->FUN_00b5a260(spatial, 0);
            FUN_00b54200(spatial);
            FUN_00b54230(spatial, 0);

            const ResourceKey& defaultKey = (const ResourceKey&)g_156741c;
            const ResourceKey* key = spatial->GetModelKey();
            if (key->instanceID != defaultKey.instanceID || key->typeID != defaultKey.typeID || key->groupID != defaultKey.groupID)
                spatial->SetModelKey(&defaultKey);
            FruitModel_s00b0_9830* model = spatial->GetModel();
            if (model) {
                uint32_t& flags = model->mFlags;
                flags |= 1;
                model->mpWorld->Update((Light*)model, 1);
                model->mTransform = (const ::cSPTransform&)transform;
                ((ModelStateOps*)(Fruit_s00b0_9830*)fruit)->SetModelState(1, false);
            }
            fruit->m158 = group->m50;
            fruit->m15c = group->m4c;
            fruit->m160 = group->m54;
            fruit->m150 = -1;
        }
    }

    {
        const uint32_t tree = group->m54;
        const int type = group->m50;
        const uint32_t id = group->m4c;
        SimObj* manager = (SimObj*)SP::FruitManager();
        FruitTreeVector_s00b0_9830* trees = (FruitTreeVector_s00b0_9830*)manager->findSlot(id, type);
        if (trees && tree < trees->size()) {
            FruitTreeEntry_s00b0_9830* entry = trees->mpBegin[tree];
            if (entry)
                entry->mUsedSlots &= ~(1ULL << index);
        }
    }

    (((TreeApplyOps*)SP::FruitManager())->*(ApplyScale_s00b0_9830)&TreeApplyOps::Apply)(group->mpTree, group->mFruitIds[index], 0.0f);
    AudioSystem_s00b0_9830* audio = (AudioSystem_s00b0_9830*)GetSystemAT();
    Start3dSoundByName_00571f80(0xbd19551a, audio ? audio->GetListener() : 0, group->mTransform.mPosition.x, group->mTransform.mPosition.y, group->mTransform.mPosition.z);
    return (Scatter*)(Fruit_s00b0_9830*)fruit;
}

struct il2c_vc0_s00b09b00 {
    virtual void s0(); virtual void s1();
};
extern "C" void __cdecl FUN_006782c0(...);
struct C_00b06cd0_s00b09b00 { void FUN_00b06cd0(); };
// @ 0x00b09b00
void Mgr::RemoveAllNouns()
{
    int t1011;
    int t1004 = *(int*)&mpTreesEnd;
    if (t1004 != *(int*)&mPad1b8e1c) {
        int t1006 = t1004 + 4;
        do {
            int t1007 = *(int*)t1004;
            ((SP::cGameNounManager*)(((int)SP::NounManager())))->RemoveNoun((SP::cGameData *)t1007);
            int t1015 = *(int*)&mPad1b8e1c;
            if ((unsigned int)t1006 < t1015) {
                CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const *)t1006, (EA::AutoRefCount<EA::COM::IUnknown32> const *)t1015, (EA::AutoRefCount<EA::COM::IUnknown32> *)t1004);
            }
            *(int*)&mPad1b8e1c += (-4);
            int t1019 = *(volatile int*)&mPad1b8e1c;
            int t1020 = *(int*)t1019;
            if (t1020 != 0) {
                ((il2c_vc0_s00b09b00*)t1020)->s1();
            }
        } while (t1004 != *(int*)&mPad1b8e1c);
    }
    *(int*)((char*)this + 1810828) &= (-17);
    *(int*)&mPad165a0 = 0;
    ((ModelList*)((C_00b06cd0_s00b09b00*)this))->FUN_00b06cd0();
}

struct C_00b03320_s00b09b80 { int FUN_00b03320(unsigned int, unsigned int, unsigned int); };
struct C_00b058f0_s00b09b80 { int FUN_00b058f0(); };
// @ 0x00b09b80
Scatter *Mgr::PlaceIndexed(Scatter *pTreeRaw, u32 index, u32 pExtra)
{
    unsigned __int64 t1, t2;
    unsigned __int64 t3;
    t1 = (unsigned __int64)((unsigned __int64)1 << (int)index);
    t2 = (unsigned __int64)(t1 & (unsigned __int64)*(unsigned __int64*)((char*)pTreeRaw + 72));
    t3 = (unsigned __int64)(t2 >> 32);
    int t1013 = t3;
    if (((int)(t2 | t1013)) == 0) {
        return (Scatter *)((int)(((int)(t2 | t1013))));
    }
    int t1021 = (int)this;
    int t1022 = 0;
    int t1023 = (int)((C_00b03320_s00b09b80*)t1021)->FUN_00b03320((unsigned int)(((int)(*(int*)((char*)pTreeRaw + 88)))), (unsigned int)(((int)(*(int*)((char*)pTreeRaw + 80)))), (unsigned int)(((int)(*(int*)((char*)pTreeRaw + 84)))));
    if (t1023 != 0) {
        if ((unsigned int)index < (unsigned int)((int)((SimObj*)((C_00b058f0_s00b09b80*)t1023))->curEntryBits())) {
            t1022 = ((int)((Mgr*)t1023)->Place((unsigned int)index, (int *)pExtra));
        }
    }
    return (Scatter *)(t1022);
}

// ---- the fruit trees near the camera, for 0x00b09bf0
extern float g_floatEpsilon;                        // 0x01471064 = 0.5f
namespace s00b09bf0 {
struct CellTree {                                     // a cTreeData
    char mPad00[0x48];
    union {
        u64 mFruitBits;                             // +0x48
        struct { u32 mPlaced; u32 mCapacity; };     // one bit a spot: those with a fruit, those there are
    };
    u32 mGroupB;                                    // +0x50
    u32 mGroupC;                                    // +0x54
    u32 mGroupA;                                    // +0x58
};
struct TreeList {
    CellTree** mpBegin;
    CellTree** mpEnd;
    CellTree** mpCapacity;
    int mAllocator[2];
    u32 size() const { return mpEnd - mpBegin; }
    CellTree** end() const { return mpEnd; }
    bool empty() const { return mpBegin == end(); }
    CellTree*& operator[](u32 i) { return mpBegin[i]; }
};
struct TreeCell {
    char mPad00[0x9c];
    TreeList mTreesA;                               // +0x9c
    char mPadB0[0xf4 - 0xb0];
    TreeList mTreesB;                               // +0xf4
    char mPad108[0x14c - 0x108];
    float mFallTime;                                // +0x14c
    float mGrowTime;                                // +0x150
};
struct TreeCells {                                  // eastl::fixed_vector<TreeCell*, 64>
    TreeCell** mpBegin;
    TreeCell** mpEnd;
    TreeCell** mpCapacity;
    int mAllocator[2];
    u32 mHeader;
    TreeCell* mBuffer[64];
    TreeCells()
    {
        mHeader = 0;
        mpEnd = mpBegin = mBuffer;
        mpCapacity = mpBegin + 64;
    }
    ~TreeCells() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    int size() const { return mpEnd - mpBegin; }
    TreeCell*& operator[](int i) { return mpBegin[i]; }
};
struct TreeGroup {
    char mPad00[0x19c];
    u32* mpSpots;                                   // +0x19c
    char mPad1a0[0x1c8 - 0x1a0];
    void* mpModel;                                  // +0x1c8
};
struct SelfSeededRandom : EA::Random::RandomLinearCongruential {
    SelfSeededRandom() { SetSeed(0xffffffff); }
};
struct FruitFlags {
    char mPad00[0x1ba18c];
    u32 mFlags;                                     // +0x1ba18c
};
struct GameViewer {                                 // the application's object at slot 20
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06();
    virtual SP::cViewer* GetViewer();               // +0x1c
};
struct Application {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06();
    virtual void s07(); virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual GameViewer* GetGameViewer();            // +0x50
};
__forceinline bool TestFlag(u32 flags, u32 bit) { return (flags >> bit) & 1; }
__forceinline u32 GetFirstBit(u32 x)                // eastl::GetFirstBit
{
    if (x) {
        u32 n = 1;
        if ((x & 0x0000ffff) == 0) { n += 16; x >>= 16; }
        if ((x & 0x000000ff) == 0) { n += 8; x >>= 8; }
        if ((x & 0x0000000f) == 0) { n += 4; x >>= 4; }
        if ((x & 0x00000003) == 0) { n += 2; x >>= 2; }
        return n - (x & 1);
    }
    return 32;
}
__forceinline double ClampToUnit(double x)
{
    if (x >= 1.0)
        x = 1.0;
    else if (x < -1.0)
        x = -1.0;
    return x;
}
}  // namespace s00b09bf0

// Grows a fruit on a random tree near the camera, and lets one fall, each at its own random intervals.
// @ 0x00b09bf0
void Mgr::UpdateFruit(u32 elapsedMS)
{
    using namespace s00b09bf0;
    enum { kFruitFalls = 3, kFruitGrows = 5 };
    const float dt = elapsedMS * 0.001f;
    static SelfSeededRandom random;                 // 0x0167bbe0
    TreeCells cells;
    if (TestFlag(((FruitFlags*)this)->mFlags, kFruitFalls) || TestFlag(((FruitFlags*)this)->mFlags, kFruitGrows)) {
        SP::cViewer* viewer = ((Application*)::SP::App())->GetGameViewer()->GetViewer();
        FVec3 cameraPosition(ZeroFVec3()), cameraDirection(ZeroFVec3());
        if (viewer) {
            viewer->GetCameraLocationInfo((cSPVector3*)&cameraPosition, (cSPVector3*)&cameraDirection, 0, 0);
            Vector3 position;
            ((struct PlanetModel*)::SP::PlanetModel())->DirectionToSurfacePosition(&position, (const Vector3*)&cameraPosition);
            ((cBigList*)this)->FUN_00b09340((rw::math::fpu::Vector3Template<float, 0>*)&position, 200.0f, (SPVec*)&cells, false, 0);
        }
    }

    if (TestFlag(((FruitFlags*)this)->mFlags, kFruitGrows)) {
        for (int i = 0, n = cells.size(); i < n; ++i) {
            TreeCell* cell = cells[i];
            cell->mGrowTime -= dt;
            if (cell->mGrowTime < 0.0f) {
                random.SetSeed(0xffffffff);
                cell->mGrowTime = (float)(ClampToUnit(::SP::sMathRandom.RandomDoubleUniform() * 2.0 - 1.0) + gElementTimerBase);
                TreeList& trees = random.RandomDoubleUniform() < g_floatEpsilon ? cell->mTreesA : cell->mTreesB;
                if (!trees.empty()) {
                    const u32 count = trees.size();
                    for (u32 left = count; left; ) {
                        --left;
                        CellTree* tree = trees[random.RandomUint32Uniform(count)];
                        const u32 placed = tree->mPlaced;
                        const u64 bits = tree->mFruitBits;
                        if (placed < (u32)(bits >> 32)) {
                            const u32 spot = GetFirstBit((placed + 1) & ~placed);
                            tree->mFruitBits = bits | (u64)1 << spot;
                            TreeGroup* group = (TreeGroup*)((cFruitGroupOps*)this)->FindNth(tree->mGroupA, tree->mGroupB, tree->mGroupC);
                            if (group) {
                                const u32& fruit = group->mpSpots[spot];
                                (((TreeApplyOps*)SP::FruitManager())->*(ApplyScale_s00b0_9830)&TreeApplyOps::Apply)(group->mpModel, fruit, 1.0f);
                                break;
                            }
                        }
                    }
                }
            }
        }
    }

    if (TestFlag(((FruitFlags*)this)->mFlags, kFruitFalls)) {
        for (int i = 0, n = cells.size(); i < n; ++i) {
            TreeCell* cell = cells[i];
            cell->mFallTime -= dt;
            if (cell->mFallTime < 0.0f) {
                random.SetSeed(0xffffffff);
                cell->mFallTime = RandomRange();
                const double which = random.RandomDoubleUniform();
                TreeList* pTrees = &cell->mTreesA;
                if (!(which < g_floatEpsilon))
                    pTrees = &cell->mTreesB;
                TreeList& trees = *pTrees;
                const u32 count = trees.size();
                for (u32 left = count; left; ) {
                    --left;
                    CellTree* tree = trees[random.RandomUint32Uniform(count)];
                    if (tree->mPlaced) {
                        PlaceIndexed((Scatter*)tree, GetFirstBit(tree->mPlaced), 1);
                        break;
                    }
                }
            }
        }
    }
}

extern "C" unsigned char g_01567a80[];
struct C_00692f90_s00b0a040 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10_s00b0a040 { bool FUN_00693e10(unsigned int); };
struct C_00b06cd0_s00b0a040 { void FUN_00b06cd0(); };
// @ 0x00b0a040
char Mgr::SerializeMgr(u32 pStream)
{
    int v_l2580[645];
    int t1005 = (int)this + (-4);
    ((C_00692f90_s00b0a040*)&v_l2580)->FUN_00692f90((unsigned int)t1005, (unsigned int)g_01567a80, 27790630);
    bool t1015 = ((C_00693e10_s00b0a040*)&v_l2580)->FUN_00693e10(pStream);
    mFlagsB &= (-3);
    *(int*)((char*)this + 1810828) = 5000;
    unsigned char* hs_p1 = (unsigned char*)((char*)this + 1810824);
    if ((unsigned char)((unsigned char)*hs_p1 & 16) != 0) {
        ((cCreatureHitBoxes*)t1005)->FUN_00b091d0();
        return t1015;
    }
    ((ModelList*)((C_00b06cd0_s00b0a040*)t1005))->FUN_00b06cd0();
    return t1015;
}

struct TreeResults : SPVec {
    uint32_t buf[256];
};

// @ 0x00b0a0c0
void Mgr::QueryTrees(float *pPos, void **ppVec, u32 mask, float radius, int sort, float *pSortPos, int needFruit)
{
    if (((SP::cHierGrid *)mpGrid)->mGrids.empty())
        return;
    {
        Vector3 org;
        ((struct PlanetModel*)SP::PlanetModel())->DirectionToSurfacePosition(&org, (const Vector3*)pPos);
        TreeResults local;
        {
            int zero = 0;
            local.mAlloc = 0;
            local.mpBegin = local.buf;
            local.mpEnd = local.buf;
            local.mpCapacity = local.buf + 256;
            local.insert((int *)local.mpBegin, 0x100, &zero);
        }
        int n = ((SP::cHierGrid *)mpGrid)->SphereRangeQuery(radius, *(const cSPVector3 *)&org, 0x100, (void **)local.mpBegin);
        local.FUN_00b98ea0((uint32_t)n);
        SPVec *pVec = (SPVec *)ppVec;
        pVec->erase(pVec->mpBegin, pVec->mpEnd);
        pVec->FUN_00d01790((uint32_t)n);
        for (int i = 0; i < n; i++) {
            TreeData *e = (TreeData*)local.mpBegin[i];
            if (e->mSkip != 0)
                continue;
            u32 kind;
            u32 key = e->mSeedZ;
            if (key != 0x29c388a) {
                if (key != 0x3a8be428)
                    kind = key == 0x6d60a1cc ? 4 : 1;
                else kind = 1;
            } else kind = 2;
            if ((mask & kind) == 0)
                continue;
            if ((u8)needFruit != 0 && e->mFruitLo == 0)
                continue;
            float dx = pPos[0] - e->mPosX;
            float dy = pPos[1] - e->mPosY;
            float dz = pPos[2] - e->mPosZ;
            float r = e->mCanopyR + radius;
            if (!(dz * dz + dy * dy + dx * dx < r * r))
                continue;
            if (pVec->mpEnd < pVec->mpCapacity) {
                uint32_t *pSlot = pVec->mpEnd;
                pVec->mpEnd = pSlot + 1;
                if (pSlot != 0)
                    *pSlot = (uint32_t)e;
            } else {
                ((SPVec4<TreeData*>*)pVec)->DoInsertKey4((TreeData**)pVec->mpEnd, e);
            }
        }
        if ((u8)sort != 0) {
            uint32_t *end = pVec->mpEnd, *begin = pVec->mpBegin;
            if ((u32)(end - begin) > 1) {
                float *p = (pSortPos != 0) ? pSortPos : (float*)&org;
                cNearestNodeFirst nearest(p[0], p[1], p[2]);
                eastl::sort((cNode**)begin, (cNode**)end, nearest);
            }
        }
        if (local.mpBegin != 0 && local.mpBegin[-1] != 0)
            operator delete[](local.mpBegin);
    }
}

// @ 0x00b0a3f0
// byte-exact lift from s00b0a3f0.cpp (Scatter::AssignFrom)
struct C_00b07050_s00b0_a3f0 { __forceinline void FUN_00b07050(unsigned int a) { ((BigVec_s00b0_7050*)this)->Assign(*(const BigVec_s00b0_7050*)a); } };
struct C_01011cc0_s00b0_a3f0 { __forceinline void FUN_01011cc0(unsigned int a) { ((VecAutoRef*)this)->assign(*(const VecAutoRef*)a); } };
template<class HsT> __forceinline HsT& hs_bind_s00b0_a3f0(HsT& x) { HsT& r = x; return r; }
extern "C" int __fastcall FUN_00b0a3f0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1031;
    int t1032;
    int t1036;
    int t1037;
    int t1041;
    int t1042;
    int t1046;
    int t1047;
    int t1052;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1004)));
    *(int*)((char*)(hs_bind_s00b0_a3f0(t1002))) = (int)(t1005);
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    *(int*)((char*)(t1002) + 4) = (int)(t1006);
    t1007 = (int)(*(int*)((char*)(t1004) + 8));
    *(int*)((char*)(t1002) + 8) = (int)(t1007);
    *(float*)((char*)(t1002) + 12) = (float)(*(float*)((char*)(t1004) + 12));
    t1008 = (int)(*(int*)((char*)(t1004) + 16));
    *(int*)((char*)(t1002) + 16) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)(t1004) + 20));
    *(int*)((char*)(t1002) + 20) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)(t1004) + 24));
    *(int*)((char*)(t1002) + 24) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)(t1004) + 28));
    *(int*)((char*)(t1002) + 28) = (int)(t1011);
    t1012 = (int)(*(int*)((char*)(t1004) + 32));
    *(int*)((char*)(t1002) + 32) = (int)(t1012);
    t1013 = (int)(*(int*)((char*)(t1004) + 36));
    *(int*)((char*)(t1002) + 36) = (int)(t1013);
    t1014 = (int)(*(int*)((char*)(t1004) + 40));
    *(int*)((char*)(t1002) + 40) = (int)(t1014);
    t1015 = (int)(*(int*)((char*)(t1004) + 44));
    *(int*)((char*)(t1002) + 44) = (int)(t1015);
    t1016 = (int)(*(int*)((char*)(t1004) + 48));
    *(int*)((char*)(t1002) + 48) = (int)(t1016);
    t1017 = (int)(*(int*)((char*)(t1004) + 52));
    *(int*)((char*)(t1002) + 52) = (int)(t1017);
    t1018 = (int)(*(int*)((char*)(t1004) + 56));
    *(int*)((char*)(t1002) + 56) = (int)(t1018);
    t1019 = (int)(*(int*)((char*)(t1004) + 60));
    *(int*)((char*)(t1002) + 60) = (int)(t1019);
    t1020 = (int)(*(int*)((char*)(t1004) + 64));
    t1021 = (int)(t1004 + (int)68);
    t1022 = (int)(t1002 + (int)68);
    *(int*)((char*)(t1002) + 64) = (int)(t1020);
    ((C_01011cc0_s00b0_a3f0*)(t1022))->FUN_01011cc0((unsigned int)(t1021));
    t1026 = (int)(t1004 + (int)156);
    t1027 = (int)(t1002 + (int)156);
    ((C_01011cc0_s00b0_a3f0*)(t1027))->FUN_01011cc0((unsigned int)(t1026));
    t1031 = (int)(t1004 + (int)244);
    t1032 = (int)(t1002 + (int)244);
    ((C_01011cc0_s00b0_a3f0*)(t1032))->FUN_01011cc0((unsigned int)(t1031));
    *(float*)((char*)(t1002) + 332) = (float)(*(float*)((char*)(t1004) + 332));
    t1036 = (int)(t1004 + (int)344);
    t1037 = (int)(t1002 + (int)344);
    *(float*)((char*)(t1002) + 336) = (float)(*(float*)((char*)(t1004) + 336));
    ((C_00b07050_s00b0_a3f0*)(t1037))->FUN_00b07050((unsigned int)(t1036));
    t1041 = (int)(t1004 + (int)2416);
    t1042 = (int)(t1002 + (int)2416);
    ((C_00b07050_s00b0_a3f0*)(t1042))->FUN_00b07050((unsigned int)(t1041));
    t1046 = (int)(t1004 + (int)4488);
    t1047 = (int)(t1002 + (int)4488);
    ((C_00b07050_s00b0_a3f0*)(t1047))->FUN_00b07050((unsigned int)(t1046));
    t1052 = (int)(t1002);
    return (int)(t1052);
}

// @ 0x00b0a310
void __cdecl Stream::ReadTreeRefVector(Stream *pStream, TreeVec_s00b0_a310 *pVec)
{
    pVec->Erase(pVec->mpBegin, pVec->mpEnd);
    u32 count = 0;
    Stream *pOuter = pStream->GetOuter();
    void *pIO = pOuter->GetIO();
    EA::IO::ReadInt32((EA::IO::IStream*)pIO, (int*)&count, 1, 0);
    pVec->Reserve(count);
    for (u32 i = 0; i < count; i++) {
        Simulator_cTreeData tmp;
        ((F1p_s00b0_9570)VS_s00b0_9570(&tmp, 0x14))(&tmp, pStream);
        cTreeData *pEnd = pVec->mpEnd;
        if (pEnd < pVec->mpCap) {
            pVec->mpEnd = pEnd + 1;
            if (pEnd != 0)
                new (pEnd) cTreeData(&tmp);
        } else {
            pVec->InsertAt(pEnd, &tmp);
        }
        tmp.vtbl = gVtblTreeData;
        tmp.vtbl8 = gVtblTreeData2;
        if (tmp.f68 != 0)
            vcall0((void *)tmp.f68, 4);
    }
    pStream->EndRead();
}

// 0x00b0a3f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00b0a3f0/s00b0a3f0.cpp
Scatter &Scatter::AssignFrom(const Scatter &src)
{
    mX = src.mX;
    mY = src.mY;
    mZ = src.mZ;
    mSpread = src.mSpread;
    mFlag40 = src.mFlag40;
    mSmall0 = src.mSmall0;
    mSmall1 = src.mSmall1;
    mSmall2 = src.mSmall2;
    mTimerA = src.mTimerA;
    mTimerB = src.mTimerB;
    mBig0 = src.mBig0;
    mBig1 = src.mBig1;
    mBig2 = src.mBig2;
    return *this;
}

// @ 0x00b0a530
ScatterE *CopyBackwardScatterE(const ScatterE *pFirst, ScatterE *pLast, ScatterE *pOut)
{
    if (pLast != pFirst) {
        do {
            pLast--;
            pOut--;
            pOut->mKey = pLast->mKey;
            pOut->mBody.AssignFrom(pLast->mBody);
        } while (pLast != pFirst);
    }
    return pOut;
}

// @ 0x00b0a590
void BeamMgr2::UpdateState()
{
    if (state != 0 && state != 1)
        state = 0;
    ((Mgr*)this)->RemoveAllNouns();
    if (state == 0) {
        ((RefVec*)&items)->ResizeRefs(gBeamItemReserve);
        for (uint32_t i = 0, n = items.size(); i < n; ++i) {
            if (items[i].mpObject == 0) {
                items[i] = ((ItemObj*(__thiscall*)(BeamMgr2*))&::CreateFruit)(this);
                SpatialC* p = &((ItemObj*)items[i].mpObject)->spatial;
                Key3 key;
                key.a = 0xb5bc5ab6;
                key.b = 0x00e6bce5;
                key.c = 0;
                p->SetKey(&key);
                p = &((ItemObj*)items[i].mpObject)->spatial;
                p->flags |= 0x80;
            }
        }
    }
    if (state == 1) {
        if (flags.test(4)) {
            flags.set(4, false);
            objMask = 0;
            ((ModelList*)this)->FUN_00b06cd0();
        }
        flags.set(4, flags.test(0));
        if (flags.test(4)) {
            objMask = 6;
            ((cCreatureHitBoxes*)this)->FUN_00b091d0();
        }
    }
}

// @ 0x00b0aee0
PoolElem_s00b0_a590* PoolVec::erase(PoolElem_s00b0_a590* first, PoolElem_s00b0_a590* last)
{    PoolElem_s00b0_a590* const pEnd = mpEnd;
    PoolElem_s00b0_a590* const position = (PoolElem_s00b0_a590*)FUN_00b06500((GlyphElem*)last, (GlyphElem*)pEnd, (GlyphElem*)first);
    destroy_values(position, mpEnd);
    mpEnd -= last - first;
    return first;
}

// @ 0x00b0af40
void PoolVec::insert(PoolElem_s00b0_a590* position, uint32_t n, const PoolElem_s00b0_a590* value)
{
    if (n <= (uint32_t)(mpCap - mpEnd)) {
        if (n != 0) {
            const PoolElem_s00b0_a590 temp = *value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            PoolElem_s00b0_a590* const pEnd = mpEnd;
            if (n < nExtra) {
                construct_cursor((void**)&value, mpEnd - n, mpEnd, mpEnd, position);
                mpEnd += n;
                FUN_00b06550((GlyphElem*)position, (GlyphElem*)(pEnd - n), (GlyphElem*)pEnd);
                CopyGlyphRuns((cGlyphRun*)position, (cGlyphRun*)(position + n), (const cGlyphRun*)&temp);
            } else {
                fill_n_copy(mpEnd, n - nExtra, &temp, position);
                mpEnd += n - nExtra;
                construct_cursor((void**)&position, position, pEnd, mpEnd, position);
                mpEnd += nExtra;
                CopyGlyphRuns((cGlyphRun*)position, (cGlyphRun*)pEnd, (const cGlyphRun*)&temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        uint32_t nGrowSize = nPrevSize ? nPrevSize * 2 : 1;
        const uint32_t nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        PoolElem_s00b0_a590* const pNewData = nNewSize
            ? (PoolElem_s00b0_a590*)operator new[](nNewSize * 0x24, "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
            : 0;
        PoolElem_s00b0_a590* pNewEnd = construct_range(mpBegin, position, pNewData);
        destroy_range(mpBegin, position, pNewData);
        fill_n_copy(pNewEnd, n, value, pNewEnd);
        PoolElem_s00b0_a590* const tail = pNewEnd + n;
        pNewEnd = construct_range(position, mpEnd, tail);
        destroy_range(position, mpEnd, tail);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCap = pNewData + nNewSize;
    }
}

// @ 0x00b0b150
void BeamMgr2::Init()
{
    if (!(mode & 1))
        return;
    if (!flags.isSet(1)) {
        FUN_00b02120();
        PlanetObj* p = ::SP::PlanetModel() ? ((PlanetModelRef_s00b0_b150*)::SP::PlanetModel())->GetPlanet() : 0;
        if (p && p->GetId()) {
            uint32_t id = p->GetId();
            GetPropertyAsKey(id, 0x463cda3, &g_156741c);
            GetPropertyAsKey(id, 0x463d9ba, &g_1567410.instanceID);
            uint32_t tmp = 0;
            GetPropertyAsKeyInstance(id, 0x463cdb4, &tmp);
            gPlanetBeamEffectKey.instanceId = tmp;
            gPlanetBeamEffectKey.groupId = 0;
        }
        for (uint32_t i = items2.size(); i < gMinPlanetItemCount; ++i) {
            items2.push_back(RefElem(((ItemObj*(__thiscall*)(BeamMgr2*))&::CreateFruit)(this)));
        }
        for (uint32_t i = nouns.size(); i < g_15673b8; ++i) {
            RefElem ref((NounObj*)::SP::NounManager()->CreateNoun((EA::COM::ClassId)0x2e96892));
            NounObj* nw = (NounObj*)ref.mpObject;
            nw->Init();
            nouns.push_back(ref);
        }
        if ((uint32_t)(bitvec.mpCap - bitvec.mpBegin) < 0x40) {
            uint32_t* nb = (uint32_t*)operator new[](0x100, "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
            memcpy(nb, bitvec.mpBegin, (char*)bitvec.mpEnd - (char*)bitvec.mpBegin);
            if (bitvec.mpBegin && ((int*)bitvec.mpBegin)[-1] != 0)
                operator delete[](bitvec.mpBegin);
            uint32_t cnt = bitvec.size();
            bitvec.mpBegin = nb;
            bitvec.mpEnd = nb + cnt;
            bitvec.mpCap = nb + 0x40;
        }
    }
    if (flags.isSet(2) || !flags.isSet(1))
        UpdateState();
    flags.set(1, true);
    flags.set(2, false);
}

// @ 0x00b0bb50
PaintMgr::~PaintMgr()
{
    delete mpGrid;
    mItems.Clear();
}

// @ 0x00b0bd10
void Elem24Vec::Resize(unsigned int n)
{
    if (n > (unsigned int)(mpEnd - mpBegin)) {
        Elem24 tmp;
        InsertN(mpEnd, n - (unsigned int)(mpEnd - mpBegin), tmp);
    } else {
        DestroyRange(mpBegin + n, mpEnd);
    }
}

// @ 0x00b0bdb0
PaintMgr::PaintMgr() : mObjMask(0), mState(0), mCurrentKey(-1)
{
    mMode.mbEnabled = 0;
    mMode.mbInitialized = 0;
    mpGrid = new ("Simulator/HierGrid", 0, 0, 0, 0) SP::cHierGrid;
    mItems.Resize(1);
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00b09570_s00b0bfa0 { void FUN_00b09570(unsigned int); };
extern "C" int __cdecl FUN_00b096e0(...);
struct C_00b0a3f0_s00b0bfa0 { void FUN_00b0a3f0(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00b0bfa0 {
    __forceinline void f_s00b0bfa0() {
        int t1069;
        t1069 = (int)(*(int*)((char*)this));
        if (t1069 != (int)0) {
            if (t1069 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1069));
            }
        }
    }
};
// @ 0x00b0bfa0
void ScatterVec::InsertGrow(ScatterE_s00b0_b3d0* pos, const ScatterE_s00b0_b3d0& v)
{
    int t1074, t1038, t1075, t1045, t1050, t1061, t1062, t1077;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)&v;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 6568);
            }
        }
        if (t1004 != 0) {
            *(int*)t1004 = (int)(((int)(*(int*)((char*)t1004 - 6568))));
            ((C_00b09570_s00b0bfa0*)(((int)(t1004 + 8))))->FUN_00b09570((unsigned int)(((int)(t1004 + (-6560)))));
        }
        int t1014 = *(int*)((char*)t1003 + 4);
        CopyBackwardScatterE((ScatterE const *)pos, (ScatterE *)(t1014 + (-6568)), (ScatterE *)t1014);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        ((C_00b0a3f0_s00b0bfa0*)(((int)((int)pos + 8))))->FUN_00b0a3f0((unsigned int)(pa8 + 8));
        *(int*)((char*)t1003 + 4) += 6568;
        return;
    }
    int t1036 = (t1004 - *(int*)t1003) / 6568;
    if (t1036 != 0) {
        t1074 = t1036 + t1036;
    } else {
        t1074 = 1;
    }
    if (t1074 != 0) {
        t1038 = t1074 * 6568;
        t1075 = (int)operator new[]((unsigned int)t1038, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1075 = 0;
    }
    t1045 = *(int*)t1003;
    t1050 = (int)FUN_00b096e0(t1045, pos, t1075);
    ((void(__cdecl*)(...))&FUN_00b048f0)(t1045, pos, t1075);
    if (t1050 != 0) {
        *(int*)t1050 = *(int*)((char*)&v);
        ((C_00b09570_s00b0bfa0*)(((int)(t1050 + 8))))->FUN_00b09570((unsigned int)((int)&v + 8));
    }
    t1062 = t1050 + 6568;
    t1061 = *(int*)((char*)t1003 + 4);
    t1077 = (int)FUN_00b096e0(pos, t1061, t1062);
    ((void(__cdecl*)(...))&FUN_00b048f0)(pos, t1061, t1062);
    ((il2c_m1_00b0bfa0*)t1003)->f_s00b0bfa0();
    *(int*)t1003 = t1075;
    *(int*)((char*)t1003 + 4) = t1077;
    *(int*)((char*)t1003 + 8) = ((t1074 * 6568) + t1075);
}

// @ 0x00b0c110
ScatterE_s00b0_b3d0* ScatterVec::Insert(ScatterE_s00b0_b3d0* pos, const ScatterE_s00b0_b3d0& v)
{
    unsigned int index = (unsigned int)(pos - mpBegin);
    if (pos == mpEnd && mpEnd != mpCap) {
        ScatterE_s00b0_b3d0* p = mpEnd;
        mpEnd = p + 1;
        new (p) ScatterE_s00b0_b3d0(v);
    } else {
        InsertGrow(pos, v);
    }
    return mpBegin + index;
}

static __forceinline void UnloadNouns(cNounList &list)
{
    typedef EA::AutoRefCount<EA::COM::IUnknown32> NounRef;
    cNoun **first = list.mBegin;
    while (first != list.mEnd) {
        cNoun *item = *first;
        SP::NounManager()->RemoveNoun((SP::cGameData*)item);
        if (first + 1 < list.mEnd)
            CopyImpl::do_copy((NounRef*)(first + 1), (NounRef*)list.mEnd, (NounRef*)first);
        --list.mEnd;
        cNoun *noun = *list.mEnd;
        if (noun)
            noun->Release();
    }
}

static __forceinline void EraseEffects(cEffectList &list, cEffect *first, cEffect *last)
{
    cEffect *dest = first;
    for (cEffect *it = last, *end = list.mEnd; it != end; ++it, ++dest)
        ((C_00b01d30_s00b06190*)dest)->FUN_00b01d30((unsigned)it);
    ((SpatialVec*)&list)->ResetRange(dest, list.mEnd);
    list.mEnd -= last - first;
}

static __forceinline void EraseRecords(cPlanetRecordTable &table, cPlanetRecord *first, cPlanetRecord *last)
{
    cPlanetRecord *dest = first;
    for (cPlanetRecord *it = last, *end = table.mEnd; it != end; ++it, ++dest) {
        dest->mKey = it->mKey;
        ((C_00b0a3f0_s00b0bfa0*)&dest->mData)->FUN_00b0a3f0((unsigned)&it->mData);
    }
    ((ScatterVec*)&table)->DestroyElements((ScatterE_s00b0_b3d0*)dest, (ScatterE_s00b0_b3d0*)table.mEnd);
    table.mEnd -= last - first;
}

static __forceinline void ReleaseTracked(cTrackedTree &tracked)
{
    // Release callbacks can change the live collection. Walk a snapshot.
    __declspec(align(8)) cTrackedTree copy(tracked);
    for (cTrackedTreeNode *it = (cTrackedTreeNode*)copy.mpAnchorEnd; it != copy.End(); it = it->Next()) {
        cSlotObject *const& object = it->mpObject;
        if (object)
            object->ReleaseRef(true);
    }
    ((PaintPoolB*)&tracked)->WalkChain(tracked.mpRoot);
    tracked.Reset();
    ((PaintPoolB*)&copy)->WalkChain(copy.mpRoot);
}

static __forceinline void ReleaseEffects(cEffectList &list)
{
    if (list.mBegin == list.mEnd) return;
    SpatialVec effects;
    ((EffectVec*)&effects)->Assign((EffectVec*)&list);
    for (cEffect *it = (cEffect*)effects.mpBegin; it != effects.mpEnd; ++it) {
        cSlotObject *const& object = it->mpObject;
        if (object)
            object->ReleaseRef(true);
    }
    EraseEffects(list, list.mBegin, list.mEnd);
}

static __forceinline bool PlanetFlag(unsigned flags, unsigned bit) { return (flags >> bit) & 1; }

static __forceinline void ReleasePlanetRecords(cPlanetRecordTable &table, cPlanetRecord *limit)
{
    cPlanetRecord *it = table.mBegin;
    cPlanetRecord *end = limit;
    cPlanetRecordTable *owner = &table;
    for (; it != end; ++it) {
        cPlanetObjectData &data = it->mData;
        FUN_00b057b0((int*)&data.mSubA);
        FUN_00b057b0((int*)&data.mSubB);
        FUN_00b057b0((int*)&data.mSubC);
    }
    cPlanetRecordTable& records = *owner;
    EraseRecords(records, records.mBegin, records.mEnd);
}

// @ 0x00b0c190
void cPlanetManager::Unload(bool bUnloadRecords)
{
    mpCurrentKey = (const cObjectKey*)-1;
    if (PlanetFlag(mFlags, 1)) {
        mpHierGrid->Shutdown();
        ((RangeScan*)this)->FUN_00b068c0(&mContainerA, 0);
        ((RangeScan*)this)->FUN_00b068c0(&mContainerB, 0);
        if (mTracked.mCount != 0)
            ReleaseTracked(mTracked);
        ReleaseEffects(mEffects);
        for (cSlotObject **it = mTrackedObjects.mBegin; it != mTrackedObjects.mEnd;)
            it = (cSlotObject**)((TearDown*)this)->RemoveItem((void**)it, 1);
        UnloadNouns(mNouns);
        UnloadNouns(mExtraNouns);
        ((Mgr*)this)->RemoveAllNouns();
        mFlags &= ~2u;
    }
    if (bUnloadRecords) {
        ReleasePlanetRecords(mRecords, mRecords.mEnd);
    }
}

// @ 0x00b0c520
void cPlanetManager::SetCurrentKey(const cObjectKey* pKey)
{
    if (mpCurrentKey != pKey) {
        if (pKey != &sNullKey) {
            ((PaintMgr*)this)->LoadGameModeProperties((SP::eGameMode)(int)pKey);
            if (mFlags & 1) {
                RefreshFromSelection();
                mpCurrentKey = pKey;
                return;
            }
            Unload(false);
        }
        mpCurrentKey = pKey;
    }
}

// @ 0x00b0c570
cPlanetRecord* cPlanetRecordTable::Insert(cPlanetRecord* pPos, const uint* pKey)
{
    cPlanetRecord* pEnd = mEnd;
    cPlanetRecord* pFound;
    if (pPos == pEnd || *pKey >= pPos->mKey)
        pFound = (cPlanetRecord*)LowerBoundRecords((unsigned char*)pPos, (unsigned char*)pEnd, pKey, mbSorted);
    else
        pFound = (cPlanetRecord*)LowerBoundRecords((unsigned char*)mBegin, (unsigned char*)pPos, pKey, mbSorted);
    if (pFound == pEnd || *pKey < pFound->mKey)
        pFound = (cPlanetRecord*)((ScatterVec*)this)->Insert((ScatterE_s00b0_b3d0*)pFound, *(const ScatterE_s00b0_b3d0*)pKey);
    return pFound;
}

// @ 0x00b0c5d0
void cKeyChangeNotifier::Shutdown()
{
    cPlanetManager* pOwner = Owner();
    pOwner->Unload(true);
    if (pOwner->mHandlerId != 0) {
        int nHandler = pOwner->mHandlerId;
        pOwner->mHandlerId = 0;
        RemoveHandler(nHandler, pOwner->mHandlerKey[0], pOwner->mHandlerKey[1],
                      pOwner->mHandlerKey[2], pOwner->mHandlerKey[3]);
    }
    pOwner->mpWorld->Shutdown();
}

// @ 0x00c6fec0
void* VisiblePlanet::Cast(unsigned type)
{
    if (type != 0x3275872) {
        void* r = ((cGameData_s00b1_8460*)((uchar*)this + 0xd4))->AsInterface(type);
        if (r == 0) return ((const cSpatialObject_s00c8_84f0*)this)->Cast_00c884f0(type);
        return r;
    }
    return this;
}

// @ 0x00c6ff00
bool VisiblePlanet::Write(void* pArchive)
{
    bool b = ((GameDataPart*)mGameData_d4)->Write(pArchive) && ((SpatialObjPart*)this)->Write(pArchive);
    VarListSerializer ser(this, gPlanetAttributes, 0x1a80d26);
    return b && ser.Serialize(pArchive);
}

// @ 0x00c6ffd0
void* VisiblePlanet::Cast2(unsigned type)
{
    if (type != 0x44462a6) {
        void* r = ((cGameData_s00b1_8460*)((uchar*)this + 0xd4))->AsInterface(type);
        if (r == 0) return ((const cSpatialObject_s00c8_84f0*)this)->Cast_00c884f0(type);
        return r;
    }
    return this;
}

// @ 0x00c70010
bool VisiblePlanet::Write2(void* pArchive)
{
    bool b = ((GameDataPart*)mGameData_d4)->Write(pArchive) && ((SpatialObjPart*)this)->Write(pArchive);
    VarListSerializer ser(this, gVisiblePlanetReadWriteSerializers, 0x1a80d26);
    if (b && ser.Serialize(pArchive)) return true;
    return false;
}

// @ 0x00c70090
bool VisiblePlanet::Read(void* pArchive)
{
    bool b = ((GameDataPart*)mGameData_d4)->Read(pArchive) && ((SpatialObjPart*)this)->Read(pArchive);
    VarListSerializer ser(this, gVisiblePlanetReadWriteSerializers, 0x1a80d26);
    if (b && ser.Read(pArchive)) return true;
    return false;
}

// @ 0x00c707f0
void* SimPlanet::GetNameRow(bool wantCol0) const
{
    PlanetRecord* r = mRecord_13c;
    if (!r) return wantCol0 ? g_NameRows[0].col0 : g_NameRows[0].col1;
    char t = r->mRingType_ac;
    if (t < 0) return 0;
    int i = (int)t;
    if (r->mType_28 == 1) return g_NameRows[i].col2;
    return wantCol0 ? g_NameRows[i].col0 : g_NameRows[i].col1;
}

// @ 0x00c70860
void SimPlanet::Func70860()
{
    mRecord_13c->GetWorld()->Func70860();
}

// @ 0x00c70880
__declspec(noinline) int SimPlanet::GetPlanetType() const
{
    return mRecord_13c ? mRecord_13c->mType_28 : 2;
}

// @ 0x00c708a0
void* SimPlanet::GetOrbit() const
{
    if (mRecord_13c) return (uchar*)mRecord_13c + 0x30;
    return &gDefaultOrbit;
}

// @ 0x00c708c0
void SimPlanet::SetOrbit(void* pOrbit)
{
    if (!mRecord_13c) return;
    mRecord_13c->mOrbit_30 = *(Orbit*)pOrbit;
    mRecord_13c->mOrbit_30.Recalc();
}

// @ 0x00c708f0
bool SimPlanet::IsRotationNull() const
{
    return mRecord_13c ? mRecord_13c->mRotationIsNull_98 : true;
}

// @ 0x00c70910
void SimPlanet::SetRotationNull(bool val)
{
    if (mRecord_13c) mRecord_13c->mRotationIsNull_98 = val;
}

// @ 0x00c70930
void* SimPlanet::GetRotationAxis() const
{
    if (mRecord_13c) return (uchar*)mRecord_13c + 0x9c;
    return DAT_015787f0;
}

// @ 0x00c70950
void SimPlanet::SetRotationAxis(Vector3* axis)
{
    if (!mRecord_13c) return;
    mRecord_13c->mRotationAxis_9c = *axis;
}

// @ 0x00c70980
float SimPlanet::GetRotationPeriod() const
{
    return mRecord_13c ? mRecord_13c->mRotationPeriod_a8 : 1.0f;
}

// @ 0x00c709b0
void SimPlanet::SetRotationPeriod(float v)
{
    if (mRecord_13c) mRecord_13c->mRotationPeriod_a8 = v;
}

// ---- migrated from slice s00c709d0: Simulator::cVisiblePlanet / SP::cPlanet helpers
// Stand-in types carry the slice address as a suffix so they cannot be confused with the
// canonical header classes.  Their member offsets are the retail ones and are what the
// byte-exact functions below were compiled against.
#define SqrtF_s00c709d0(x) ((float)sqrt((double)(x)))
struct IntVec_s00c709d0 { int* begin; int* end; int* cap; int size() const { return end - begin; } bool empty() const { return begin == end; } };
struct MinMax_s00c709d0 { float mn, mx; };
namespace EA { namespace Random { class RandomLinearCongruential; } }
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
extern "C" { uint32_t g_01693f08, g_01693f0c, g_01693f10; }
struct SimSingleton; extern SimSingleton* g_SimSingleton;   // 0x0167a60c
extern "C" float g_f_013f1cac, g_f_01486110, g_f_01472568, g_f_013ef550, g_f_01472410;
struct PropertyT_s00c709d0 {
    uint32_t mData[4];
    uint8_t mFlags;
    uint8_t pad11;
    uint16_t mType;
    __forceinline uint32_t* GetUInt_0041ea00() { return (uint32_t*)((EA::Variant*)this)->GetUint32(); }
};
struct PropMgr_s00c709d0 {
    virtual void q00(); virtual void q04(); virtual void q08(); virtual void q0c();
    virtual void q10(); virtual void q14(); virtual void q18(); virtual void q1c();
    virtual void q20();
    virtual bool GetProperty_0041ea70(uint32_t id, PropertyT_s00c709d0*& out);
    virtual void q28();
    virtual void GetByKey_2c(void* a, uint32_t id, void** out);
};
struct RefObj_s00c709d0 { virtual int AddRef(); virtual int Release(); };
struct PropertyUser_s00c709d0 {
    virtual void r00(); virtual void r04(); virtual void r08(); virtual void r0c();
    virtual void r10(); virtual void r14(); virtual void r18(); virtual void r1c();
    virtual void r20();
    virtual bool GetProperty_0041ea70(uint32_t id, PropertyT_s00c709d0*& out);
};
struct ArtifactEntry_s00c709d0 {
    uint32_t mKey; uint32_t mData04[3]; short mId; uint16_t mData12; uint32_t mData14[6];
};
struct Slot_s00b8_dac0 { bool FUN_b8dac0(); };
struct PlanetData_s00c709d0 {
    __forceinline void* GetCommContext_00ce6950() { return ((cStarRecordRef_s00ce_6950*)this)->GetCommContext(); }
    __forceinline IntVec_s00c709d0& GetCivs() { return *(IntVec_s00c709d0*)&mp15C; }     // +0x15c, the planet's cCivData
    virtual int AddRef(); virtual int Release();
    char pad_08[0x28 - 4];
    uint32_t mField28, mField2C;
    char pad_2d[0x44 - 0x30];
    float mPosX, mPosY, mPosZ;
    char pad_50[0x98 - 0x50];
    uint8_t mField98;
    char pad_99[0xb0 - 0x99];
    float mB0, mB4, mB8;
    uint32_t* mpBC; uint32_t* mpC0;
    char pad_c4[0xd0 - 0xc4];
    uint32_t* mpD0; uint32_t* mpD4;
    char pad_d8[0x124 - 0xd8];
    int mField124;
    char pad_128[0x134 - 0x128];
    ArtifactEntry_s00c709d0* mpArtifactsBegin;
    ArtifactEntry_s00c709d0* mpArtifactsEnd;
    char pad_13c[0x15c - 0x13c];
    uint32_t mp15C, mp160;
    char pad_164[0x170 - 0x164];
    uint32_t mp170, mp174;
    __forceinline void* fn_00b8dec0(int i) { return (void*)((cPlanetModel_s00b8_d190*)this)->getItems(i); } void* fn_00b8de30();
    __forceinline void fn_00b8df80(int i) { ((cPlanetModel_s00b8_d190*)this)->FUN_00b8df80(i); } void fn_00b8dfe0(int i);
    __forceinline int fn_00b8dab0() { return ((SimCivObject_c7_s00b8_dab0*)this)->GetRecordType(); } void* fn_00b8dad0();
    __forceinline bool fn_00b8dac0() { return ((Slot_s00b8_dac0*)this)->FUN_b8dac0(); } __forceinline int fn_00b8da70() { return ((cPlanetModel_s00b8_d190*)this)->FUN_00b8da70(); }
    __forceinline void fn_00b8d920(int b) { ((cPlanetModel_s00b8_d190*)this)->SetGenerated(b != 0); } __forceinline void fn_00b8d910() { ((cPlanetModel_s00b8_d190*)this)->FUN_00b8d910(); }
    void fn_00b8dde0(int a, int b);
};
struct cCivData_s00c709d0 {
    IntVec_s00c709d0* GetCities_005c65e0();
    void EraseCity_00ff1fb0(int idx);
    int GetAccessFlags_00ff0420();
};
struct Sim { bool Head(); };
struct SimSingleton_s00c709d0 {
    SimSingleton_s00c709d0* FUN_00ae5c30_ctor();
    __forceinline bool FUN_00ae4180_00(int id) { return ((Ns00ae3ed0::cGameplayMarkerView_s00ae3ed0*)this)->HasMarker(id); }
};
struct NodeBB9_s00c709d0 { int fn_00bb9ae0(); };
struct StarMgr_s00c709d0 {
    __forceinline void* GetEmpireByID_00ba9370(void* avatar) { return (void*)((cStarManager_s00ba_8830*)this)->GetEmpireByID((unsigned int)avatar); }
    __forceinline void* FUN_00ba6dc0(int id) { return (void*)((BannerList*)this)->FUN_00ba6dc0(id); }
};
struct Empire_s00c709d0 { __forceinline int GetHomePlanet_00c31730() { return (int)cEmpireGetHomePlanet((cEmpire*)this); } };
struct CS { void FUN_00c7e280(void*); };
struct PropHolder_s00c709d0 { __forceinline void FUN_00c7e280(void* self) { ((CS*)this)->FUN_00c7e280(self); } };
struct RefSlot_s00c709d0 { void* p; __forceinline void FUN_00c70110(void* v) { ((P_00c70110*)this)->assign((O_00c70110*)v); } };
struct AutoRef_s00c709d0 { void* p; void FUN_00b5f950(void* v); };
struct Wrapper { void Func(); };
struct NounObj_s00c709d0 : RefObj_s00c709d0 {
    void FUN_00c3f160(void* a, float b); __forceinline void FUN_00c3f1b0(float a, float b) { ((HitSphere_s00ca6630*)this)->SetRange(a, b); }
    __forceinline void FUN_00c3f2d0(void* p) { ((IObj_s00c3_f2d0*)this)->DoF3d2((RefObj3*)p); }
    char pad_04[0x240 - 4];
    float mField240;
};
struct StarRef_s00c709d0 {
    virtual int AddRef(); virtual int Release();
    char pad_08[0x44 - 4];
    float mPosX, mPosY, mPosZ;
};
struct BitWord_s00c709d0 {
    uint32_t mWord[1];
    void Set(uint32_t mask) { mWord[0] |= mask; }
};
struct NodeHead_s00c709d0 {
    virtual void n00(); virtual void n04(); virtual void n08(); virtual void n0c();
    virtual void n10(); virtual void n14(); virtual void n18(); virtual void n1c();
    virtual void n20(); virtual void n24(); virtual void n28(); virtual void n2c();
    virtual void n30(); virtual void n34(); virtual void n38(int a); virtual void n3c();
    virtual void n40(); virtual void n44(); virtual void n48(); virtual void n4c();
    virtual void n50(); virtual void n54(); virtual void n58(); virtual void n5c();
    virtual void n60(); virtual void n64(); virtual void n68(); virtual void n6c();
    virtual void n70(); virtual void n74(); virtual void n78(); virtual void n7c();
    virtual void n80(); virtual void n84(); virtual void n88(); virtual void n8c();
    virtual void n90(); virtual void n94(); virtual void n98(); virtual void n9c();
    virtual void na0(); virtual void na4(); virtual void na8();
    virtual void* naC();
    virtual void nb0(); virtual void nb4(); virtual void nb8(); virtual void nbc();
    virtual void nc0();
    char pad_04[0xd4 - 4];
};
struct NodeData_s00c709d0 { char pad_d4[0x108 - 0xd4]; };                          // the cGameData part
struct NodeSlot_s00c709d0 { void* mpObject; void Set(void* p) { ((P_00c70110*)this)->assign((O_00c70110*)p); } };  // 0x00c70110
struct Node0AC_s00c709d0 : NodeHead_s00c709d0, NodeData_s00c709d0, NodeSlot_s00c709d0 {};
template <class T> struct RefMember_s00c709d0 {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
typedef RefMember_s00c709d0<NounObj_s00c709d0> NounRef_s00c709d0;
typedef RefMember_s00c709d0<Node0AC_s00c709d0> NodeRef_s00c709d0;
struct VPlanetHead_s00c709d0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual int v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    char pad_68[0x68 - 4];
    void* mp68;
    char pad_6c[0xa6 - 0x6c];
    uint8_t mFieldA6;
    char pad_a7[0xd4 - 0xa7];
};
struct VPlanetData_s00c709d0 {                 // +0xd4, the cGameData part
    void* mpGD_vptr;
    char pad_d8[0x100 - 0xd8];
    void* mp100;
    char pad_104[0x108 - 0x104];
    void* mpCommon;
    char pad_10c[0x13c - 0x10c];
};
struct VPlanet : VPlanetHead_s00c709d0, VPlanetData_s00c709d0 {
    PlanetData_s00c709d0* mpPlanet;
    uint32_t mField140;
    char pad_144[0x154 - 0x144];
    void* mp154;
    uint32_t mField158;
    char pad_15c[0x184 - 0x15c];
    float mField184;
    NounRef_s00c709d0 mp188; NodeRef_s00c709d0 mp18c;
    char pad_190[0x1bc - 0x190];
    union { uint32_t mField1BC; BitWord_s00c709d0 mFlags1BC; };
    char pad_1c0[0x1c4 - 0x1c0];
    uint32_t mField1C4;
    float FUN_00c709d0();
    void FUN_00c70a00(float f);
    float FUN_00c70a20();
    void FUN_00c70a50(float f);
    int FUN_00c70a70();
    void FUN_00c70aa0(float f);
    bool HasColony(int a, int b); bool FUN_00c70b50();
    void SetNumDefenderUFOs(int v);
    int FUN_00c70c10(); int FUN_00c70c90();
    bool HasAnimalSpecies(uint32_t* key);
    bool FUN_00c70d40(uint32_t* key);
    int FUN_00c70d70(uint32_t* key);
    int FUN_00c70e00();
    void FUN_00c70fb0();
    int SpiceToPickup(int a);
    PlanetData_s00c709d0* FUN_00c71040(int a);
    int FUN_00c710c0(); int FUN_00c71120();
    void FUN_00c711e0(int id); void FUN_00c71370(int id);
    void FUN_00c713c0(int a); void FUN_00c713f0();
    bool FUN_00c71400(int i);
    VPlanet* PlanetFlagSet(int i, char on);
    float FUN_00c71470();
    void FUN_00c71560(uint32_t mask);
    void FUN_00c71680();
    void FUN_00c71750(PlanetData_s00c709d0* p);
    void FUN_00c71910();
    void FUN_00c719d0(int mode);
    void* FUN_00c71570();
    __forceinline int FUN_00c70880() { return ((SimPlanet*)this)->GetPlanetType(); }
    void fn_00c8b2e0();
};
// free calls used by the migrated helpers
__forceinline void* StarManager_00b3d2a0_s00c709d0() { return ::SP::StarManager(); }
__forceinline void* MessageServer_0067dcc0_s00c709d0() { return ::SP::MessageServer(); }
void* __stdcall TerraformingManager_00b3d430_s00c709d0(void* p);
struct TerraformingMgr_s00c709d0 { void F670(); };
struct NounMgr_s00c709d0 {
    __forceinline void* GetAvatar() { return ((SP::cGameNounManager*)this)->GetAvatar(); } void* FUN_00c716d0(); void* FUN_00c716f0();
    __forceinline void FUN_00b225d0(void* p) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)p); }
};
__forceinline void* FUN_00b3d420_s00c709d0() { return ::SP::PlantSpeciesManager(); }
void FUN_00fc20e0_s00c709d0(void* out, float a, float b);
bool FUN_00c70150_00_s00c709d0(PlanetData_s00c709d0* pd, int a, int b);
int FUN_00c705c0_00_s00c709d0(PlanetData_s00c709d0* pd, int a);
struct SimCivObject_c7;
void SimCivObject_SetPlanetTechLevel(SimCivObject_c7* self, int level);
__forceinline void SetPlanetTechLevel_00c706d0_s00c709d0(PlanetData_s00c709d0* pd, int v) { SimCivObject_SetPlanetTechLevel((SimCivObject_c7*)pd, v); }
__forceinline void* operator_new_00f473a0_s00c709d0(int size, const char* file, int a, int b, int c, int d) { return ::operator new[]((unsigned int)size, file, a, (unsigned int)b, (const char*)c, d); }
void* GetProfile_004df550_s00c709d0(void* mgr, uint32_t* key);
class cPlanetRef_s00b8_dae0;
namespace SP { class cSPSpaceTrading_s0103_c3a0 { public: void ChooseNPCSpices(cPlanetRef_s00b8_dae0* planet, bool bForce); }; }
struct SpaceTrading_s00c709d0 { __forceinline void ChooseNPCSpices_0103ca40(PlanetData_s00c709d0* p, int a) { ((SP::cSPSpaceTrading_s0103_c3a0*)this)->ChooseNPCSpices((cPlanetRef_s00b8_dae0*)p, a != 0); } };
__forceinline SpaceTrading_s00c709d0* FUN_00b3d3d0_00_s00c709d0() { return (SpaceTrading_s00c709d0*)::SP::SpaceTrading(); }
__forceinline void FUN_00b96f40_00_s00c709d0(PlanetData_s00c709d0* p, int a) { FUN_00b96f40((int)p, a); }
void FUN_00c3f2d0_00_s00c709d0(void* o, void* p);
void FUN_00c3f1b0_00_s00c709d0(void* o, float a, float b);
void* FUN_00c7e280_00_s00c709d0(void* p);
void* FUN_00c716d0_00_s00c709d0(void* mgr);
void* FUN_00c716f0_00_s00c709d0(void* mgr);
void FUN_00c70110_00_s00c709d0(void* pp, void* val);
void FUN_00c3f160_00_s00c709d0(void* o, void* p);
void FUN_00b225d0_00_s00c709d0(void* mgr, void* p);
void FUN_00571d90_00_s00c709d0(void* o);
void FUN_007d44a0_00_s00c709d0(void* o);
struct HasAccess_s00c709d0 { int GetAccessFlags_00ff0420(); };
struct SpeciesKey_s00c709d0 { uint32_t instance, type, group; };
struct SpeciesKeyVector_s00c709d0 {
    SpeciesKey_s00c709d0* begin; SpeciesKey_s00c709d0* end; SpeciesKey_s00c709d0* capacity;
    int size() const { return end - begin; }
};
struct PlantSpeciesManager_s00c709d0 { void* GetSpeciesFromID_00b90410(const SpeciesKey_s00c709d0* key); };
struct PropListRef_s00c709d0 {
    RefObj_s00c709d0* mpObject;
    PropListRef_s00c709d0() : mpObject(0) {}
    ~PropListRef_s00c709d0() { if (mpObject) mpObject->Release(); }
    void Reset() { if (mpObject) { RefObj_s00c709d0* p = mpObject; mpObject = 0; p->Release(); } }
};

// Declarations migrated with the cPlanet_s00c8_30f0 helpers from _at_00c709d0_b.cpp.
struct cKey3;

struct MinMax { float mn, mx; };
struct IntVec { int* begin; int* end; int* cap; };

struct ArtifactEntry {
    uint32_t mKey;
    uint32_t mData04[3];
    short mId;
    uint16_t mData12;
    uint32_t mData14[6];
};

struct PlanetData {
    __forceinline void* GetCommContext_00ce6950() { return ((cStarRecordRef_s00ce_6950*)this)->GetCommContext(); }  // 0x00ce6950
    virtual int AddRef();          // +0x0
    virtual int Release();         // +0x4
    char pad_08[0x28 - 4];
    uint32_t mField28;             // +0x28
    uint32_t mField2C;             // +0x2c
    char pad_2d[0x44 - 0x30];
    float mPosX;                   // +0x44
    float mPosY;                   // +0x48
    float mPosZ;                   // +0x4c
    char pad_50[0x98 - 0x50];
    uint8_t mField98;              // +0x98
    char pad_99[0xb0 - 0x99];
    float mB0;                     // +0xb0
    float mB4;                     // +0xb4
    float mB8;                     // +0xb8
    uint32_t* mpBC;                // +0xbc
    uint32_t* mpC0;                // +0xc0
    char pad_c4[0xd0 - 0xc4];
    uint32_t* mpD0;                // +0xd0
    uint32_t* mpD4;                // +0xd4
    char pad_d8[0x124 - 0xd8];
    int mField124;                 // +0x124
    char pad_128[0x134 - 0x128];
    ArtifactEntry* mpArtifactsBegin;  // +0x134
    ArtifactEntry* mpArtifactsEnd;    // +0x138
    char pad_13c[0x15c - 0x13c];
    uint32_t mp15C;               // +0x15c
    uint32_t mp160;               // +0x160
    char pad_164[0x170 - 0x164];
    uint32_t mp170;               // +0x170
    uint32_t mp174;               // +0x174

    __forceinline void* fn_00b8dec0(int i) { return (void*)((cPlanetModel_s00b8_d190*)this)->getItems(i); }
    void* fn_00b8de30();
    void  fn_00b8df80(int i);
    void* fn_00b8dad0();
    bool  fn_00b8dac0();
    int   fn_00b8da70();
    void  fn_00b8d920(int b);    void  fn_00b8d910();
};

struct cPlanet_s00c8_30f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual int  v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();

    char pad_68[0x68 - 4];
    void* mp68;                    // +0x68
    char pad_6c[0xa6 - 0x6c];
    uint8_t mFieldA6;              // +0xa6
    char pad_a7[0xd4 - 0xa7];      // +0xd4 cGameData subobject
    void* mpGD_vptr;               // +0xd4
    char pad_d8[0x100 - 0xd8];
    void* mp100;                   // +0x100
    char pad_104[0x108 - 0x104];
    void* mpCommon;                // +0x108
    char pad_10c[0x13c - 0x10c];
    PlanetData* mpPlanet;          // +0x13c
    uint32_t mField140;            // +0x140
    char pad_144[0x154 - 0x144];
    void* mp154;                   // +0x154
    uint32_t mField158;            // +0x158
    char pad_15c[0x184 - 0x15c];
    float mField184;               // +0x184
    void* mp188;                   // +0x188
    void* mp18c;                   // +0x18c
    char pad_190[0x1bc - 0x190];
    uint32_t mField1BC;            // +0x1bc
    char pad_1c0[0x1c4 - 0x1c0];
    uint32_t mField1C4;            // +0x1c4

    float GetAtmosphereScore();
    void  FUN_00c70a00(float f);
    float GetTemperatureScore();
    void  FUN_00c70a50(float f);
    int   FUN_00c70a70();
    void  FUN_00c70aa0(float f);
    bool  HasColony(int a, int b);    bool  FUN_00c70b50();
    void  SetNumDefenderUFOs(int v);
    int   FUN_00c70c10();
    int   FUN_00c70c90();
    bool  HasAnimalSpecies(uint32_t* key);
    bool  FUN_00c70d40(uint32_t* key);
    int   FUN_00c70d70(uint32_t* key);
    int   GetTechLevel();
    void  FUN_00c70fb0();
    int   SpiceToPickup(int a);
    PlanetData* FUN_00c71040(int a);
    int   FUN_00c710c0();
    int   FUN_00c71120();
    void  FUN_00c711e0(int id);
    void  FUN_00c71370(int id);
    void  FUN_00c713c0(int a);
    void  FUN_00c713f0();
    bool  FUN_00c71400(int i);
    cPlanet_s00c8_30f0* PlanetFlagSet(int i, char on);
    float FUN_00c71470();
    void  FUN_00c71560(uint32_t mask);
    void  FUN_00c71680();
    void  FUN_00c71750(PlanetData* p);
    void  FUN_00c71910();
    void  FUN_00c719d0(int mode);
    void* FUN_00c71570();
    __forceinline int   FUN_00c70880() { return ((SimPlanet*)this)->GetPlanetType(); }
    void  fn_00c8b2e0();
};


class TerraformingManager { public: int PlanetTerraformDist(void* pPlanet); };   // SPGonzago/SPUISpace.cpp
namespace SP { class cTerraformingManager; cTerraformingManager* TerraformingManager(); }

namespace SP { void CalculateWaterScoreRange(void* out, float a, float b); }
struct SimCivObject_c7;
struct WorldObject_c7;
bool   SimCivObject_IsHomePlanetOfPlayer(SimCivObject_c7* self, WorldObject_c7* pObj, char flag);
int    SimCivObject_Func705c0(SimCivObject_c7* self, int amount);

// @ 0x00c709d0
float cPlanet_s00c8_30f0::GetAtmosphereScore()
{    return mpPlanet != 0 ? mpPlanet->mB0 : 0.5f;}

// @ 0x00c70a00
void cPlanet_s00c8_30f0::FUN_00c70a00(float f) { mpPlanet->mB0 = f; }

// @ 0x00c70a20
float cPlanet_s00c8_30f0::GetTemperatureScore()
{    return mpPlanet != 0 ? mpPlanet->mB4 : 0.5f;}

// @ 0x00c70a50
void cPlanet_s00c8_30f0::FUN_00c70a50(float f) { mpPlanet->mB4 = f; }

// @ 0x00c70a70
int cPlanet_s00c8_30f0::FUN_00c70a70()
{
    if (mpPlanet != 0 && mpPlanet->mB8 >= 0.0f) return 1;
    return 0;
}

// @ 0x00c70aa0
void cPlanet_s00c8_30f0::FUN_00c70aa0(float f)
{
    if (mpPlanet != 0) {
        MinMax mm;
        SP::CalculateWaterScoreRange(&mm, mpPlanet->mB0, mpPlanet->mB4);
        f = SseClamp(f, mm.mn, mm.mx);
        mpPlanet->mB8 = f;
    }
}

// @ 0x00c70b20
bool cPlanet_s00c8_30f0::HasColony(int a, int b)
{
    if (a == 0) return false;
    PlanetData* pd = mpPlanet;
    return SimCivObject_IsHomePlanetOfPlayer((SimCivObject_c7*)pd, (WorldObject_c7*)a, (char)b);
}

// @ 0x00c70b50
bool VPlanet::FUN_00c70b50()
{
    PlanetData_s00c709d0* pd = mpPlanet;
    NodeBB9_s00c709d0* o = (NodeBB9_s00c709d0*)pd->fn_00b8de30();
    if (o->fn_00bb9ae0() == 5) {
        Empire_s00c709d0* emp = (Empire_s00c709d0*)((cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID((unsigned int)((NounMgr_s00c709d0*)o)->GetAvatar());
        if (emp->GetHomePlanet_00c31730() == (int)pd)
            return true;
        return false;
    }
    return false;
}

// @ 0x00c70bc0
void cPlanet_s00c8_30f0::SetNumDefenderUFOs(int v) { if (mpPlanet != 0) mpPlanet->mField124 = v; }

// @ 0x00c70c10
int VPlanet::FUN_00c70c10()
{
    int n = reinterpret_cast<SpeciesKeyVector_s00c709d0*>(&mpPlanet->mpD0)->size();
    if (n > 0) {
        int idx = ((RandomLCG*)&::SP::sMathRandom)->RandomUint32Uniform(n);
        SpeciesKey_s00c709d0* key = reinterpret_cast<SpeciesKey_s00c709d0*>(mpPlanet->mpD0) + idx;
        if (key->instance != g_01693f08 || key->type != g_01693f0c || key->group != g_01693f10)
            return (int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)::SP::GetSpeciesManagerInstance())->GetProfile(*(const EA::ResourceMan::Key*)key);
    }
    return 0;
}

// @ 0x00c70c90
int VPlanet::FUN_00c70c90()
{
    int n = reinterpret_cast<SpeciesKeyVector_s00c709d0*>(&mpPlanet->mpBC)->size();
    if (n > 0) {
        int idx = ((RandomLCG*)&::SP::sMathRandom)->RandomUint32Uniform(n);
        SpeciesKey_s00c709d0* key = reinterpret_cast<SpeciesKey_s00c709d0*>(mpPlanet->mpBC) + idx;
        if (key->instance != g_01693f08 || key->type != g_01693f0c || key->group != g_01693f10)
            return (int)reinterpret_cast<PlantSpeciesManager_s00c709d0*>(::SP::PlantSpeciesManager())->GetSpeciesFromID_00b90410(key);
    }
    return 0;
}

// @ 0x00c70d10
bool cPlanet_s00c8_30f0::HasAnimalSpecies(uint32_t* key)
{
    PlanetData* pd = mpPlanet;
    uint32_t* last = pd->mpD4;
    return (uint32_t*)::FUN_00ac0d80((int*)pd->mpD0, (int*)last, (int*)key) != last;
}

// @ 0x00c70d40
bool cPlanet_s00c8_30f0::FUN_00c70d40(uint32_t* key)
{
    PlanetData* pd = mpPlanet;
    uint32_t* last = pd->mpC0;
    return (uint32_t*)::FUN_00ac0d80((int*)pd->mpBC, (int*)last, (int*)key) != last;
}

struct il2c_vr_s00c70d70 { __forceinline int d4_s00c70d70() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00c70d70() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00c70d70
int VPlanet::FUN_00c70d70(uint32_t* key)
{
    int t1005;
    int t1002 = *(int*)&mpPlanet;
    if (t1002 == 0) {
        return (-1);
    }
    int t1013 = (((il2c_vr_s00c70d70*)((char*)t1002 + 208))->d4_s00c70d70()) / 12;
    int t1015 = 0;
    if (t1013 > 0) {
        int t1018 = *(int*)(char*)key;
        int t1019 = *(int*)((char*)t1002 + 208);
        do {
            if (*(int*)t1019 == t1018) {
                if (*(int*)((char*)t1019 + 4) == *(int*)((char*)key + 4)) {
                    if (*(int*)((char*)t1019 + 8) == *(int*)((char*)key + 8)) {
                        return t1015;
                    }
                }
            }
            t1015 = t1015 + 1;
            t1019 = t1019 + 12;
        } while (t1015 < t1013);
    }
    t1015 = (-1);
    return t1015;
}

// @ 0x00c70e00
int cPlanet_s00c8_30f0::GetTechLevel()
{
    PlanetData* pd = mpPlanet;
    if (pd != 0) return ((::SimCivObject_c7_s00b8_dab0*)pd)->GetRecordType();
    return 1;
}

struct Position_00c70e20 { float x, y, z; };
static __forceinline float Length_00c70e20(const Position_00c70e20& v) { return (float)sqrt((double)(v.x * v.x + v.y * v.y + v.z * v.z)); }
// Holds a reference to a star record.
struct StarPtr_00c70e20 {
    StarRef_s00c709d0* mpObject;
    StarPtr_00c70e20() : mpObject(0) {}
    ~StarPtr_00c70e20()
    {
        if (mpObject)
            mpObject->Release();
    }
    StarPtr_00c70e20& operator=(StarRef_s00c709d0* pObject)
    {
        if (pObject != mpObject) {
            StarRef_s00c709d0* const pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    const Position_00c70e20& Position() const { return *(const Position_00c70e20*)&mpObject->mPosX; }
};

// @ 0x00c70e20
// The distance of a planet or moon: from what it orbits, or from its star (0: least, 1: of the parent, 2: greatest).
float __cdecl FUN_00c70e20(PlanetData_s00c709d0* pd, int mode)
{
    if (((Slot_s00b8_dac0*)pd)->FUN_b8dac0()) {
        StarPtr_00c70e20 parent;
        parent = (StarRef_s00c709d0*)((BannerList*)::SP::StarManager())->FUN_00ba6dc0(((cPlanetModel_s00b8_d190*)pd)->FUN_00b8da70());
        switch (mode) {
        case 0: return Length_00c70e20(parent.Position()) - Length_00c70e20(*(const Position_00c70e20*)&pd->mPosX);
        case 1: return Length_00c70e20(parent.Position());
        case 2: return Length_00c70e20(parent.Position()) + Length_00c70e20(*(const Position_00c70e20*)&pd->mPosX);
        }
    }
    return Length_00c70e20(*(const Position_00c70e20*)&pd->mPosX);
}

// @ 0x00c70fb0
void cPlanet_s00c8_30f0::FUN_00c70fb0()
{
    PlanetData* pd = mpPlanet;
    ((class TerraformingManager*)::SP::TerraformingManager())->PlanetTerraformDist(pd);
    _ReadWriteBarrier();
}

// @ 0x00c70fd0
int cPlanet_s00c8_30f0::SpiceToPickup(int a)
{
    if (mp154 == 0) return 0;
    PlanetData* pd = mpPlanet;
    return SimCivObject_Func705c0((SimCivObject_c7*)pd, a);
}

// @ 0x00c710c0
int cPlanet_s00c8_30f0::FUN_00c710c0()
{
    IntVec& v = *(IntVec*)&mpPlanet->mp15C;
    return (int)(v.end - v.begin);
}

// @ 0x00c71120
int cPlanet_s00c8_30f0::FUN_00c71120()
{
    IntVec& v = *(IntVec*)&mpPlanet->mp170;
    return (int)(v.end - v.begin);
}

static __forceinline SimSingleton* GetSimSingleton_s00c709d0()
{
    if (g_SimSingleton == 0) {
        void* mem = operator_new_00f473a0_s00c709d0(0xc8, "Simulator/SimSingleton", 0, 0, 0, 0);
        g_SimSingleton = (SimSingleton*)(mem ? ((SimSingleton_s00c709d0*)mem)->FUN_00ae5c30_ctor() : 0);
    }
    return g_SimSingleton;
}
static __forceinline void NotifyIfNoCivs_s00c709d0(PlanetData_s00c709d0*& mpPlanet)
{
    if (mpPlanet->GetCivs().empty() && !((Sim*)GetSimSingleton_s00c709d0())->Head()) {
        void* ms = MessageServer_0067dcc0_s00c709d0();
        ((void(__thiscall*)(void*, uint32_t, int, int, int))(*(void***)ms)[6])(ms, 0x43f2583, 0, 0, 0);
        SetPlanetTechLevel_00c706d0_s00c709d0(mpPlanet, 1);
    }
}

// @ 0x00c711e0
// SP::cPlanet::RemoveCity: takes the city from the civilization that has it.  A civilization without cities goes as well.
void VPlanet::FUN_00c711e0(int id)
{
    int i = 0, n = mpPlanet->GetCivs().size();
    for (; i < n; ++i) {
        PlanetData_s00c709d0* const pd  = mpPlanet;
        cCivData_s00c709d0*         civ = (cCivData_s00c709d0*)pd->fn_00b8dec0(i);
        IntVec_s00c709d0&           cities  = *civ->GetCities_005c65e0();
        const int                   nCities = cities.size();
        for (int j = 0; j < nCities; ++j) {
            if (id == cities.begin[j]) {
                civ->EraseCity_00ff1fb0(j);
                if (cities.empty() && !((SimSingleton_s00c709d0*)GetSimSingleton_s00c709d0())->FUN_00ae4180_00(((HasAccess_s00c709d0*)civ)->GetAccessFlags_00ff0420()))
                    mpPlanet->fn_00b8df80(i);
                NotifyIfNoCivs_s00c709d0(mpPlanet);
                return;
            }
        }
    }
    NotifyIfNoCivs_s00c709d0(mpPlanet);
}

// @ 0x00c71160
// SP::RemoveArtifact: drops the first artifact with this key and id by moving the last one over it.
void __cdecl RemoveArtifact_00c71160(PlanetData* planet, const uint32_t* key, int id)
{
    int count = planet->mpArtifactsEnd - planet->mpArtifactsBegin;
    _ReadWriteBarrier();
    int i = 0;
    if (count > 0) {
        const uint32_t keyValue = *key;
        ArtifactEntry* entry = planet->mpArtifactsBegin;
        do {
            if (entry->mKey == keyValue && entry->mId == (short)id) {
                planet->mpArtifactsBegin[i] = planet->mpArtifactsEnd[-1];
                --planet->mpArtifactsEnd;
                return;
            }
            ++i;
            ++entry;
        } while (i < count);
    }
}

// @ 0x00c71370
void cPlanet_s00c8_30f0::FUN_00c71370(int id)
{
    PlanetData* pd = mpPlanet;
    int n = (int)(pd->mp174 - pd->mp170) >> 2;
    int i = 0;
    _ReadWriteBarrier();
    if (n > 0) {
        uint32_t* e = (uint32_t*)pd->mp170;
        do {
            if (*e == (uint32_t)id) { ((::cPlanetModel_s00b8_d190*)mpPlanet)->FUN_00b8dfe0(i); return; }
            ++i; ++e;
        } while (i < n);
    }
}

// @ 0x00c713c0
void cPlanet_s00c8_30f0::FUN_00c713c0(int a) { if (mpPlanet != 0) ((::cPlanetModel_s00b8_d190*)mpPlanet)->FUN_00b8dde0((cKey3*)a, 0); }

struct cBioElemSort { unsigned int SortBanners(); };              // 0x00b8de30, a planet record's star

// @ 0x00c713f0
void cPlanet_s00c8_30f0::FUN_00c713f0()
{
    ((SP::cGameNounManager*)((cBioElemSort*)mp68)->SortBanners())->GetAvatar();
}

// @ 0x00c71400
bool cPlanet_s00c8_30f0::FUN_00c71400(int i)
{
    if ((unsigned)i < 5) {
        uint32_t bit = 1u << (i & 0x1f);
        return (mField1BC & bit) ? true : false;
    }
    return false;
}

// @ 0x00c71430
cPlanet_s00c8_30f0* cPlanet_s00c8_30f0::PlanetFlagSet(int i, char on)
{
    if ((unsigned)i < 5) {
        uint32_t bit = 1u << (i & 0x1f);
        if (on) mField1BC |= bit;
        else    mField1BC &= ~bit;
    }
    return this;
}

// @ 0x00c71470
float cPlanet_s00c8_30f0::FUN_00c71470()
{
    PlanetData* pd = mpPlanet;
    float v = 0.0f;
    if (pd == 0 || pd->mField28 != 0) {
        void* a = mp18c;
        if (a != 0 && ((Node0AC_s00c709d0*)a)->naC() != 0) {
            void* r = ((Node0AC_s00c709d0*)mp18c)->naC();
            char* p = (char*)r + 8;
            v = *(float*)(p + 0x10);
        } else {
            void* b = mp188;
            if (b != 0 && ((Node0AC_s00c709d0*)((char*)b + 0x70))->naC() != 0) {
                void* r = ((Node0AC_s00c709d0*)((char*)mp188 + 0x70))->naC();
                char* p = (char*)r + 8;
                v = *(float*)(p + 0x10);
            }
        }
    }
    return v;
}

// @ 0x00c71560
void cPlanet_s00c8_30f0::FUN_00c71560(uint32_t mask) { mpPlanet->mField2C &= mask; }

#include "Simulator/cSpatialObject.h"
struct SpatialObjS_s00b308f0 { SpatialObjS_s00b308f0(); };         // 0x00c89630 cSpatialObject::cSpatialObject
extern "C" char g_1472414[];
extern "C" char g_1472428[];
extern "C" char g_1472480[];

// @ 0x00c71570
// Simulator::cVisiblePlanet::cVisiblePlanet: the two base constructors, then the three vtables.
void* cPlanet_s00c8_30f0::FUN_00c71570()
{
    ((SpatialObjS_s00b308f0*)this)->SpatialObjS_s00b308f0::SpatialObjS_s00b308f0();
    ((SP::cGameData_s00b1_81d0*)((char*)this + 0xd4))->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0();
    *(void**)this = g_1472480;
    *(void**)((char*)this + 0xd4) = g_1472428;
    *(void**)((char*)this + 0xd8) = g_1472414;
    mpCommon = 0;
    _ReadWriteBarrier();
    mFieldA6 = 0;
    return this;
}

// @ 0x00c71680
void cPlanet_s00c8_30f0::FUN_00c71680()
{
    void* p = mpCommon;
    if (p != 0) {
        mpCommon = 0;
        ((void(__thiscall*)(void*))(*(void***)p)[0xc0 / 4])(p);
    }
    void* q = mp100;
    if (q != 0) {
        mp100 = 0;
        ((void(__thiscall*)(void*))(*(void***)q)[4 / 4])(q);
    }
    ((Simulator::cSpatialObject*)this)->sub_b2e0();
}

struct il2c_ro_s00c71750 {
    virtual void s0() throw();
    virtual void s1() throw();
};
struct il2c_rp0_s00c71750 {
    int p;
    __forceinline il2c_rp0_s00c71750() : p(0) {}
    __forceinline il2c_rp0_s00c71750(int q) : p(q) { if (p) ((il2c_ro_s00c71750*)p)->s0(); }
    __forceinline il2c_rp0_s00c71750(const il2c_rp0_s00c71750& o) : p(o.p) { if (p) ((il2c_ro_s00c71750*)p)->s0(); }
    __forceinline ~il2c_rp0_s00c71750() { if (p) ((il2c_ro_s00c71750*)p)->s1(); }
    __forceinline il2c_rp0_s00c71750& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro_s00c71750*)q)->s0(); p = q; if (old) ((il2c_ro_s00c71750*)old)->s1(); } return *this; }
    __forceinline il2c_rp0_s00c71750& operator=(const il2c_rp0_s00c71750& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((il2c_ro_s00c71750*)q)->s0(); p = q; if (old) ((il2c_ro_s00c71750*)old)->s1(); } return *this; }
};
struct il2c_vc2_s00c71750 {
    virtual void s0(); virtual void s1();
};
struct il2c_gm4_s00c71750 { void m(unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm4_s00c71750::*il2c_gp4_s00c71750)(unsigned int, unsigned int, unsigned int);
struct il2c_vc5_s00c71750 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc6_s00c71750 {
    virtual void s0(); virtual void s1();
};
struct C_00b8dad0_s00c71750 { int FUN_00b8dad0(); };
// @ 0x00c71750
void VPlanet::FUN_00c71750(PlanetData_s00c709d0* p)
{
    int t1034;
    float t1035;
    int t1066, t1077, t1084;
    int t1004 = (int)p;
    int t1006 = (int)this;
    *(il2c_rp0_s00c71750*)&mpPlanet = t1004;
    mField140 = ((int)((cStarRecordRef_s00ce_6950*)t1004)->GetCommContext());
    unsigned char t1025 = (unsigned char)((int)(unsigned char)((unsigned char)*(unsigned char*)((char*)t1004 + 44) & (unsigned char)33) != (int)((unsigned char)0));
    if (((int)((SimCivObject_c7_s00b8_dab0*)t1004)->GetRecordType()) == 5) {
        if (t1025 != 0) {
            ((cPlanetModel_s00b8_d190*)mpPlanet)->SetGenerated(false);
        }
    }
    switch ((unsigned int)(*(int*)((char*)t1004 + 40))) {
      case 0:
        t1034 = *(int*)&mpPlanet;
        if (t1034 != 0) {
            *(unsigned char*)((char*)t1034 + 152) = 1;
        }
        t1035 = (float)(1.0f);
        mField184 = (float)t1035;
        break;
      case 1:
        t1035 = (float)(1.0f);
        mField184 = (float)t1035;
        break;
      case 2:
      case 3:
      case 4:
      case 5:
        mField184 = (float)(float)(5.0f);
        ((SP::cSPSpaceTrading_s0103_c3a0*)SP::SpaceTrading())->ChooseNPCSpices((cPlanetRef_s00b8_dae0*)t1004, false);
    }
    if (((int)((SimCivObject_c7_s00b8_dab0*)t1004)->GetRecordType()) >= 2) {
        if (((int)((SimCivObject_c7_s00b8_dab0*)t1004)->GetRecordType()) <= 5) {
            if (((int)(*(int*)((char*)t1004 + 348))) == *(int*)((char*)t1004 + 352)) {
                if (((int)(*(int*)((char*)t1004 + 368))) == *(int*)((char*)t1004 + 372)) {
                    if (t1025 == 0) {
                        ((void(__cdecl*)(...))&FUN_00b96f40)(t1004, (unsigned int)((int)((SimCivObject_c7_s00b8_dab0*)t1004)->GetRecordType()));
                    }
                }
            }
        }
    }
    ((cPlanetModel_s00b8_d190*)mpPlanet)->FUN_00b8d910();
    if ((int)mpPlanet != 0) {
        int x4;
        *(int*)&(x4) = 0;
        t1066 = (int)SP::PropertyManager();
        if ((int)x4 != 0) {
            int r1069 = (int)x4;
            *(int*)&(x4) = 0;
            if (r1069 != 0) {
                ((il2c_vc2_s00c71750*)r1069)->s1();
            }
        }
        t1077 = *(int*)t1066;
        t1084 = t1066;
        (((il2c_gm4_s00c71750*)t1084)->*(*(il2c_gp4_s00c71750*)&(*(int*)((char*)t1077 + 44))))((int)(((int)(*(int*)((char*)(((int)((C_00b8dad0_s00c71750*)mpPlanet)->FUN_00b8dad0())))))), 55416826, (int)(((int)((int)&x4))));
        if ((int)x4 != 0) {
            int v_l4;
            if ((unsigned char)((int)((il2c_vc5_s00c71750*)(int)x4)->s9(93109109, (int)(((int)((int)&v_l4))))) != (unsigned char)0) {
                if (*(unsigned short*)((char*)v_l4 + 18) == 10) {
                    mField1C4 = (int)(((int)(*(int*)((int)((EA::Variant*)v_l4)->GetUint32()))));
                }
            }
            if ((int)x4 != 0) {
                ((il2c_vc6_s00c71750*)x4)->s1();
            }
        }
    }
}

// @ 0x00c71910
void VPlanet::FUN_00c71910()
{
    if (mp154 != 0)
        ((PropHolder_s00c709d0*)mp154)->FUN_00c7e280(this);
    if (mpPlanet != 0) {
        PropListRef_s00c709d0 props;
        PropMgr_s00c709d0* pm = (PropMgr_s00c709d0*)::SP::PropertyManager();
        props.Reset();
        pm->GetByKey_2c(*(void**)mpPlanet->fn_00b8dad0(), 0x34d97fa, (void**)&props.mpObject);
        if (props.mpObject) {
            PropertyT_s00c709d0* prop;
            if (((PropertyUser_s00c709d0*)props.mpObject)->GetProperty_0041ea70(0x58cbb75, prop) && prop->mType == 10)
                mField1C4 = *prop->GetUInt_0041ea00();
        }
    }
}

#include "EA/AutoRefCount.h"
struct cVisibleModel_s00c719d0 {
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
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void SetTransformOwner(int owner);              // +0x38
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void* GetOwner();                               // +0xac
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual int Release();                                  // +0xc0
    char mPad004[0xd4 - 0x04];
    char mGameData[0x108 - 0xd4];                           // +0xd4
    P_00c70110 mPlanet;                                     // +0x108
};
struct cSphere_s00c719d0 {
    virtual int AddRef();
    virtual int Release();
    char mPad004[0x240 - 0x04];
    float mField240;                                        // +0x240
};
typedef EA::AutoRefCount<cVisibleModel_s00c719d0> VisibleModelRef_s00c719d0;
typedef EA::AutoRefCount<cSphere_s00c719d0> SphereRef_s00c719d0;

inline void SetFlags_s00c719d0(uint32_t& flags, uint32_t bits) { flags |= bits; }
// a planet's game-data base, at +0xd4 behind its first base
struct cPlanetFirstBase_s00c719d0 { virtual void v00(); char mPad004[0xd4 - 0x04]; };
struct cPlanetGameData_s00c719d0 { virtual void v00(); };
struct cPlanetBases_s00c719d0 : cPlanetFirstBase_s00c719d0, cPlanetGameData_s00c719d0 {};
// @ 0x00c719d0
void VPlanet::FUN_00c719d0(int mode)
{
    int old = (int)mField158;
    if (old == mode) return;
    bool handled = false;
    if (mode == 3) {
        if (old == 2) {
            if ((*(VisibleModelRef_s00c719d0*)&mp18c)) {
                OwnerHandle* const owner = (OwnerHandle*)(*(VisibleModelRef_s00c719d0*)&mp18c)->GetOwner();
                if (owner != 0)
                    owner->Notify();
            }
            handled = true;
        }
    } else if (mode == 2 && old == 3) {
        if ((*(VisibleModelRef_s00c719d0*)&mp18c)) {
            Wrapper* const owner = (Wrapper*)(*(VisibleModelRef_s00c719d0*)&mp18c)->GetOwner();
            if (owner != 0) {
                owner->Func();
                handled = true;
            }
        }
    }
    mField158 = mode;
    SetFlags_s00c719d0(mField1BC, 4);
    if (handled) return;
    if (mode != 0 && mode != 3) {
        cVisibleModel_s00c719d0* const previous = (*(VisibleModelRef_s00c719d0*)&mp18c);
        if (!previous) {
            ((RefSlot_s00c709d0*)&(*(VisibleModelRef_s00c719d0*)&mp18c))->FUN_00c70110(((NounMgr_s00c709d0*)::SP::NounManager())->FUN_00c716d0());
            (*(VisibleModelRef_s00c719d0*)&mp18c)->SetTransformOwner(v2c());
            cVisibleModel_s00c719d0* const model = (*(VisibleModelRef_s00c719d0*)&mp18c);
            model->mPlanet.assign((O_00c70110*)this);
            if (previous && previous != model) previous->Release();
        }
    } else if ((*(VisibleModelRef_s00c719d0*)&mp18c)) {
        ::SP::NounManager()->RemoveNoun((SP::cGameData*)&(*(VisibleModelRef_s00c719d0*)&mp18c)->mGameData);
        (*(VisibleModelRef_s00c719d0*)&mp18c).Reset();
    }
    if (mode == 1) {
        if (!(*(SphereRef_s00c719d0*)&mp188) && (mpPlanet == 0 || mpPlanet->mField28 != 0)) {
            ((AutoRef_s00c709d0*)&(*(SphereRef_s00c719d0*)&mp188))->FUN_00b5f950(((NounMgr_s00c709d0*)::SP::NounManager())->FUN_00c716f0());
            ((NounObj_s00c709d0*)(*(SphereRef_s00c719d0*)&mp188).get())->FUN_00c3f160((void*)v2c(), mField184 * g_f_01486110);
            ((NounObj_s00c709d0*)(*(SphereRef_s00c719d0*)&mp188).get())->FUN_00c3f1b0(g_f_013f1cac, g_f_01472410);
            (*(SphereRef_s00c719d0*)&mp188)->mField240 = FUN_00c70880() == 1 ? g_f_01472568 : g_f_013ef550;
            ((IObj_s00c3_f2d0*)(*(SphereRef_s00c719d0*)&mp188).get())->DoF3d2((RefObj3*)static_cast<cPlanetGameData_s00c719d0*>((cPlanetBases_s00c719d0*)this));
        }
    } else if ((*(SphereRef_s00c719d0*)&mp188)) {
        ::SP::NounManager()->RemoveNoun((SP::cGameData*)(*(SphereRef_s00c719d0*)&mp188).get());
        (*(SphereRef_s00c719d0*)&mp188).Reset();
    }
}

// ---- migrated from slice s00c71bf0: SP::cPlanet / cVisiblePlanet helpers
// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1472414[];
extern "C" char g_1472428[];
extern "C" char g_1472480[];
extern "C" float g_01693efc_s00c71bf0, g_01693f00_s00c71bf0, g_01693f04_s00c71bf0;
extern "C" { float g_016944e0; }
float g_floatEpsilon = 0.5f;                             // 0x01471064
extern "C" float g_0147256c, g_015787fc, g_01578c18;
extern "C" void* g_bgSimManager_016dda8c;
extern "C" void* g_dummyMat_016944bc;
extern "C" void* g_dummyVec_015787e4;
extern uint32_t k_placespicestorage;  // 0x016941dc
struct IntVec2_s00c71bf0 { int* begin; int* end; int* cap; };
struct MinMax_s00c71bf0 { float mn, mx; };
struct CtorScratch_s00c71bf0 { float f0, f1, f2, f3, f4, f5, f6, f7, f8; };
struct Mat3_s00c71bf0 {
    float f0, f1, f2, f3, f4, f5, f6, f7, f8;
    void Matrix3_Assign_0041cb40(void* src);
};
struct Vec3_s00c71bf0 { float x, y, z; };
struct Quat4_s00c71bf0 { float x, y, z, w; };
struct SPTransform_s00c71bf0 {
    uint16_t mFlags; uint16_t mModCount;
    Vec3_s00c71bf0 mTranslation;
    float mScale;
    Mat3_s00c71bf0 mRotation;
    void* cSPTransform_BackTransformPoint_004ff6d0(void* p);
    void SetRotation(const Mat3_s00c71bf0& m)    { mRotation = m; ++mModCount; mFlags |= 2; }
    void SetScale(float s)                       { mScale = s; ++mModCount; }
    void SetTranslation(const Vec3_s00c71bf0& t) { mTranslation = t; mFlags |= 4; ++mModCount; }
};
namespace SP { struct cDataSerializerGeneric_s00c71bf0; }
struct PlanetSerializationInfo_s00c71bf0 {
    uint32_t mId; uint32_t mDataSize; bool mbSerialized;
    void* mpBinderContext;
    SP::cDataSerializerGeneric_s00c71bf0* mpSerializer;
};
struct SerBuf_s00c71bf0 {
    PlanetSerializationInfo_s00c71bf0 mDataSerializationInfos[128];
    int mSerializableVarCount; int mSerializedVarCount;
    uint32_t mSignature; void* mpObject;
    SP::cDataSerializerGeneric_s00c71bf0* mpSerializerList;
    SerBuf_s00c71bf0(const void*, SP::cDataSerializerGeneric_s00c71bf0*, uint32_t);
    bool Read(void* stream);
};
struct PlanetData_s00c71bf0 {
    virtual int AddRef(); virtual int Release();
    char pad_08[0x28 - 4];
    uint32_t mField28, mField2C;
    char pad_30[0x98 - 0x30];
    uint8_t mField98;
    char pad_99[0x9c - 0x99];
    float m9C, mA0, mA4, mA8;
    char pad_ac[0xb0 - 0xac];
    float mB0, mB4, mB8;
    char pad_c4[0xd0 - 0xbc];
    uint32_t* mpD0; uint32_t* mpD4;
    char pad_d8[0x124 - 0xd8];
    int mField124;
    char pad_128[0x15c - 0x128];
    eastl::vector<SP::cCivData*, eastl::sp_vector_allocator> civs;   // +0x15c
    uint32_t mp170, mp174;
    void* fn_00b8de30(); __forceinline SP::cCivData* GetCiv(int i) { return (SP::cCivData*)((cPlanetModel_s00b8_d190*)this)->getItems(i); }
    __forceinline void fn_00b8df80(int i) { ((cPlanetModel_s00b8_d190*)this)->FUN_00b8df80(i); } void fn_00b8dfe0(int i);
    __forceinline int fn_00b8dab0() { return ((SimCivObject_c7_s00b8_dab0*)this)->GetRecordType(); } void* fn_00b8dad0();
    __forceinline bool fn_00b8dac0() { return ((Slot_s00b8_dac0*)this)->FUN_b8dac0(); } void* fn_00b8da70();
    __forceinline void fn_00b8d910() { ((cPlanetModel_s00b8_d190*)this)->FUN_00b8d910(); } __forceinline void fn_00b8d920(int b) { ((cPlanetModel_s00b8_d190*)this)->SetGenerated(b != 0); }
    void fn_00b8dde0(int a, int b);
    void* fn_00b8d8e0(void* out);
    __forceinline bool fn_00b8e040(uint32_t key) { return ((cPlanetModel_s00b8_d190*)this)->FUN_00b8e040(key); }
};
struct PlanetSimObject_s00c71bf0;
struct HasSlots_s00c71bf0 {
    virtual void h00(); virtual void h04(); virtual void h08(); virtual void h0c();
    virtual void h10(); virtual void h14(); virtual void h18(); virtual void h1c();
    virtual void h20(); virtual void h24(); virtual void h28(); virtual void h2c();
    virtual void h30(); virtual void h34(); virtual void h38(); virtual void h3c();
    virtual void h40(); virtual void h44(); virtual void h48();
    virtual void* h4c();
};
struct CPlanet {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual int v2c();
    virtual void* v30();
    virtual void v34(); virtual void v38();
    virtual void v3c(void* p);
    char pad_04[0xa6 - 4];
    uint8_t mFieldA6;
    char pad_a7[0xd4 - 0xa7];
    void* mpGDvptr;
    char pad_d8[0x108 - 0xd8];
    void* mpCommon;
    char pad_10c[0x138 - 0x10c];
    void* mp138;
    PlanetData_s00c71bf0* mpPlanet;
    uint32_t mField140, mField144;
    char pad_148[0x154 - 0x148];
    PlanetSimObject_s00c71bf0* mp154;
    uint32_t mField158;
    void* mStr15C; void* mStr160; void* mStr164;
    char pad_168[0x16c - 0x168];
    uint32_t mField16C;
    char pad_170[0x184 - 0x170];
    float mField184;
    void* mp188; void* mp18c;
    char pad_190[0x1b8 - 0x190];
    uint8_t mField1B8;
    char pad_1b9[0x1bc - 0x1b9];
    uint32_t mField1BC;
    void FUN_00c71bf0(void* out);
    float FUN_00c71d30();
    void SetWaterScore(float f);
    void* FUN_00c71e30();
    cEmpire* GetEmpire() { return (cEmpire*)FUN_00c71e30(); }
    void* FUN_00c71e70();
    void UpdatePlanetSpiceProduction(float fSeconds);
    PlanetData_s00c71bf0* GetPlanetRecord() const { return mpPlanet; }
    bool FUN_00c72370();
    void FUN_00c723d0();
    void FUN_00c72450(int a, int b);
    void* FUN_00c72470(int free);
    void* ctor_00c725a0();
    void FUN_00c72770(float f);
    void* FUN_00c729b0(void* out, uint32_t* key);
    void FUN_00c72a10(void* v, uint32_t tail);
    void FUN_00c72a70(void* pos, void* value);
    bool FUN_00c72b80(void* p);
    void fn_00c8a420();
};
// free calls used by the migrated helpers
namespace SP { void* GetActivePlanet(); class cEmpire; cEmpire* GetPlayerEmpire(); }
__forceinline void* cSPLivingUniverse_GetActivePlanet_01021260() { return ::SP::GetActivePlanet(); }
__forceinline void* cSPLivingUniverse_GetPlayerEmpire_01021300() { return ::SP::GetPlayerEmpire(); }
__forceinline void* NounManager_00b3d300_s00c71bf0() { return ::SP::NounManager(); }
void* NounManager_CreateNoun_00b20c60(void* mgr, uint32_t id);
struct StarMgrT_s00c71bf0 { __forceinline void* cStarManager_GetEmpireByID_00ba9370(void* id) { return (void*)((cStarManager_s00ba_8830*)this)->GetEmpireByID((unsigned int)id); } };
struct EmpireT_s00c71bf0 { __forceinline void* cEmpire_GetHomePlanet_00c31730() { return (void*)cEmpireGetHomePlanet((cEmpire*)this); } };
void* FUN_00ba6dc0_00_s00c71bf0(void* sm);
void FUN_00b3d3d0_00_s00c71bf0(void* p, int a);
void cGameData_dtor_00b184c0_s00c71bf0(void* p);
struct GameDataT_s00c71bf0 { void cGameData_ctor_00b18660(); };
struct SpatialT_s00c71bf0 { void cSpatialObject_ctor_00c89630(); };
void FUN_00c8a420_00_s00c71bf0(void* p);
__forceinline void operator_delete_00f47380_s00c71bf0(void* p) { ::operator delete[](p); }
__forceinline void* operator_new_00f473a0_s00c71bf0(int size, const char* file, int a, int b, int c, int d) { return ::operator new[]((unsigned int)size, file, a, (unsigned int)b, (const char*)c, d); }
void FUN_00c7e280_00_s00c71bf0(void* p);
void FUN_00c82f00_00_s00c71bf0(void* p);
float* Matrix3FromQuaternion_0059c190(void* out, void* q);
void* FUN_00453b20_00_s00c71bf0(void* out, void* vec, float z);
namespace SP { extern "C" void* GetSpaceEconomyTuning() throw(...); }
__forceinline void* StarManager_00b3d2a0_s00c71bf0() { return ::SP::StarManager(); }
void FUN_00fc20e0_s00c71bf0(void* out, float a, float b);
void* DoFreeNodes(void* a, void* b, void* c);
__forceinline void* FUN_00ba2e50_s00c71bf0(void* begin, void* end, void* key, int policy) { return ((void*(__cdecl*)(void*, void*, void*, int))(void*(__cdecl*)(int, int, unsigned int*))&::eastl_lower_bound)(begin, end, key, policy); }
namespace SP {
struct cSPSpaceColonyTuning { int GetMaxSpicePerColony(); };   // 0x01029900
}
void* FUN_01029790();                                           // the space stage's colony tuning
float __stdcall FUN_01005c60(unsigned int);                     // 0x01005c60 a trait's multiplier
__forceinline void* SpaceGameGet_01002bd0_s00c71bf0() { return ::SpaceGameGet(); }
struct CivT_s00c71bf0 { float FUN_00bf6fa0_00(int a); };
void WString_Assign_00423650_s00c71bf0(void* self, void* begin, void* end);
struct PlanetSimObject_s00c71bf0 {
    virtual void AddRef(); virtual void Release(); virtual void v08();
    virtual PlanetSimObject_s00c71bf0* Cast(uint32_t type);
    __forceinline void FUN_00c7e280(CPlanet* planet) { ((CS*)this)->FUN_00c7e280(planet); }
    void FUN_00c82f00();
};
struct PlanetNounManager_s00c71bf0 { __forceinline PlanetSimObject_s00c71bf0* CreateNoun(uint32_t type) { return (PlanetSimObject_s00c71bf0*)((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)type); } };
inline PlanetSimObject_s00c71bf0* CastPlanetSim_s00c71bf0(PlanetSimObject_s00c71bf0* n) {
    return n ? n->Cast(0x3572e6c) : 0;
}
inline void AssignPlanetSim_s00c71bf0(PlanetSimObject_s00c71bf0*& dst, PlanetSimObject_s00c71bf0* r) {
    PlanetSimObject_s00c71bf0* old = dst;
    if (r != old) {
        if (r != 0) r->AddRef();
        dst = r;
        if (old != 0) old->Release();
    }
}
struct PlanetEmpireIDView_s00c7_1e30 {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c();
    virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c();
    virtual void p40(); virtual void p44(); virtual void p48();
    virtual uint32_t GetEmpireID() const;
};
namespace SP {
class cEmpire_s00c71bf0;
class cStarManager_s00c71bf0 {
public:
    __forceinline cEmpire_s00c71bf0* GetEmpireByID(unsigned int empireID) const { return (cEmpire_s00c71bf0*)((cStarManager_s00ba_8830*)this)->GetEmpireByID(empireID); }
};
}
__forceinline SP::cStarManager_s00c71bf0* GetPlanetStarManager_s00c7_1e30() { return (SP::cStarManager_s00c71bf0*)::SP::StarManager(); }
struct SgFlags_s00c71f00 { uint32_t mBits; uint32_t Test(uint32_t mask) const { return mBits & mask; } };
extern SP::cDataSerializerGeneric_s00c71bf0 gPlanetSerializerList_s00c71bf0;
struct PlanetReadBases_s00c71bf0 {
    bool ReadGameData(void* stream); bool ReadSpatial(void* stream);
};
struct PlanetReadStarManager_s00c71bf0 {
    void* FindPlanet(void* id); void RegisterPlanet(void* planet);
};
PlanetReadStarManager_s00c71bf0* GetPlanetReadStarManager_s00c71bf0();

// 0x00c71f00
float __cdecl CalculateSpice(float income, float currentSpice, float seconds, char isHomeworld, char useTraitBonus, char hasSpiceStorage, float starMultiplier, int cityCount, char ignoreCap);

// declarations used by FUN_00c71e30 (from _at_00c71bf0.cpp)
namespace SP {
class cEmpire;
class cStarManager {
public:
    __forceinline cEmpire* GetEmpireByID(unsigned int empireID) const { return (cEmpire*)((cStarManager_s00ba_8830*)this)->GetEmpireByID(empireID); }
};
cStarManager* StarManager();  // 0x00b3d2a0
}

// @ 0x00c71da0
void CPlanet::SetWaterScore(float f)
{
    PlanetData_s00c71bf0* pd = mpPlanet;
    if (pd != 0 && pd->mB8 >= 0.0f) {
        MinMax mm;
        SP::CalculateWaterScoreRange(&mm, pd->mB0, pd->mB4);
        float scale = SseClamp(f, mm.mn, mm.mx);
        mpPlanet->mB8 = scale;
    }
}

// @ 0x00c71e30
void* CPlanet::FUN_00c71e30()
{
    if (mpPlanet != 0 && mpPlanet->fn_00b8dab0() == 5) {
        return (void*)((cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(
            reinterpret_cast<PlanetEmpireIDView_s00c7_1e30*>(&mpGDvptr)->GetEmpireID());
    }
    return 0;
}

// @ 0x00c71e70
void* CPlanet::FUN_00c71e70()
{
    if (mp154 == 0) {
        PlanetNounManager_s00c71bf0* mgr = (PlanetNounManager_s00c71bf0*)NounManager_00b3d300_s00c71bf0();
        PlanetSimObject_s00c71bf0* noun = mgr->CreateNoun(0x3572e72);
        AssignPlanetSim_s00c71bf0(mp154, CastPlanetSim_s00c71bf0(noun));
        mp154->FUN_00c7e280(this);
        mp154->FUN_00c82f00();
    }
    return mp154;
}

// Which of the tuning's three spice multipliers a star's planets use: 0 for red stars, 1 for yellow, 2 for blue.
static inline int GetSpiceTierForStar(int starType)
{
    switch (starType) {
    case SP::kTypeYellow: case SP::kTypeBinaryGG: case SP::kTypeBinaryGM:
        return 1;
    case SP::kTypeBlueGiant: case SP::kTypeBinaryOO: case SP::kTypeBinaryOG: case SP::kTypeBinaryOM:
        return 2;
    case SP::kTypeRedDwarf: case SP::kTypeBinaryMM:
        return 0;
    }
    return 0;
}

// @ 0x00c72030
// The spice that a civilization would make on the active planet in 3600 seconds (an hour).
float __cdecl FUN_00c72030(void* civ)
{
    CPlanet* planet = (CPlanet*)SP::GetActivePlanet();
    float starMultiplier = ((SP::cSPSpaceEconomyTuning*)SP::GetSpaceEconomyTuning())->GetSpiceMultiplier(
        GetSpiceTierForStar(((C_00801920*)planet->mpPlanet->fn_00b8de30())->Get()));

    cEmpire* empire = planet->GetEmpire();
    bool isPlayerHomeworld = empire != 0 && planet->GetPlanetRecord() == (void*)cEmpireGetHomePlanet(empire)
                             && empire == (cEmpire*)SP::GetPlayerEmpire();
    bool isPlayerEmpire = empire != 0 && empire == (cEmpire*)SP::GetPlayerEmpire();

    int cityCount = 1;
    if (!planet->GetPlanetRecord()->civs.empty())
        cityCount = (int)planet->GetPlanetRecord()->GetCiv(0)->mCities.size();

    return CalculateSpice(((CivT_s00c71bf0*)civ)->FUN_00bf6fa0_00(0), 0.0f, 3600.0f, isPlayerHomeworld,
                                  isPlayerEmpire, 0, starMultiplier, cityCount, 1);
}

// @ 0x00c72190
void CPlanet::UpdatePlanetSpiceProduction(float fSeconds)
{
    if (mField1B8 != 0)
        return;

    float starMultiplier = ((SP::cSPSpaceEconomyTuning*)SP::GetSpaceEconomyTuning())->GetSpiceMultiplier(
        GetSpiceTierForStar(((C_00801920*)mpPlanet->fn_00b8de30())->Get()));

    cEmpire* empire = GetEmpire();
    bool isHomeworld = empire != 0 && GetPlanetRecord() == (void*)cEmpireGetHomePlanet(empire);
    // retail asks for the home world a second time
    bool isHomeworldAgain = isHomeworld && GetPlanetRecord() == (void*)cEmpireGetHomePlanet(empire);
    bool hasSpiceStorage = GetPlanetRecord()->fn_00b8e040(k_placespicestorage);

    for (int i = 0, civCount = (int)mpPlanet->civs.size(); i < civCount; ++i) {
        SP::cCivData* civ = GetPlanetRecord()->GetCiv(i);
        for (int j = 0, cityCount = (int)civ->mCities.size(); j < cityCount; ++j) {
            SP::cCityData* city = civ->mCities[j];
            city->IncSpiceProduction(CalculateSpice(
                (float)city->GetFinalIncome(), city->GetSpiceProduction(), fSeconds, isHomeworldAgain, isHomeworld,
                hasSpiceStorage, starMultiplier, cityCount, 0));
        }
    }
}

// @ 0x00c72370
bool CPlanet::FUN_00c72370()
{
    return FUN_00c71e30() == ::SP::GetPlayerEmpire();
}

// @ 0x00c723d0
__declspec(noinline) void CPlanet::FUN_00c723d0()
{
    void* p = mp138;
    if (p != 0) {
        void* inner = *(void**)p;
        ((void(__thiscall*)(void*, void*, int))(*(void***)inner)[0x16c / 4])(inner, p, 0);
        void** slot = (void**)((char*)mp138 + 0x64);
        void* q = *slot;
        if (q != 0) {
            *slot = 0;
            ((void(__thiscall*)(void*))(*(void***)q)[1])(q);
        }
        p = mp138;
        if (p != 0) {
            mp138 = 0;
            int rc = *(int*)((char*)p + 0x40);
            if (rc > 1) {
                *(int*)((char*)p + 0x40) = rc - 1;
            } else {
                bool f = (bool)(((*(unsigned*)((char*)p + 4)) >> 31) & 1);
                void* inner2 = *(void**)p;
                ((void(__thiscall*)(void*, void*, bool))(*(void***)inner2)[0x170 / 4])(inner2, p, f);
            }
        }
    }
}

// @ 0x00c72450
void CPlanet::FUN_00c72450(int a, int b)
{
    FUN_00c723d0();
    *(RefPtr*)((char*)this + 0x138) = (Counted_s0047_8930*)a;
    (void)b;
}

// The serializer attributes and the base-class halves of the planet's deleting destructor and reader.
extern "C" void __fastcall FUN_00c8a420(void* spatialObject);       // 0x00c8a420
extern "C" char g_14725d8[];
extern "C" char g_1472580[];
extern "C" char g_1472570[];
extern "C" wchar_t g_1667bac[];

// @ 0x00c72470
void* CPlanet::FUN_00c72470(int free)
{
    *(void**)this = g_1472480;
    *(void**)((char*)this + 0xd4) = g_1472428;
    *(void**)((char*)this + 0xd8) = g_1472414;
    _ReadWriteBarrier();
    void* q = mpCommon;
    if (q != 0) ((void(__thiscall*)(void*))(*(void***)q)[0xc0 / 4])(q);
    ((SP::cGameData_s00b1_81d0*)((char*)this + 0xd4))->DtorBody();
    FUN_00c8a420(this);
    if (free & 1) ::operator delete[](this);
    return this;
}

struct NameString_s00c725a0 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity;
    void Init(wchar_t* p) { mpCapacity = p + 1; mpBegin = p; mpEnd = p; }
};
extern "C" void* __cdecl Matrix33FromAxisAngle(void* out, const void* axis, float angle);   // 0x00453b20

// @ 0x00c725a0
void* CPlanet::ctor_00c725a0()
{
    char* self = (char*)this;
    ((SpatialObjS_s00b308f0*)self)->SpatialObjS_s00b308f0::SpatialObjS_s00b308f0();
    ((SP::cGameData_s00b1_81d0*)(self + 0xd4))->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0();
    *(void**)self = g_14725d8;
    *(void**)(self + 0xd4) = g_1472580;
    *(void**)(self + 0xd8) = g_1472570;
    *(uint32_t*)(self + 0x108) = 0;
    CtorScratch_s00c71bf0 local;
    void* m = Matrix33FromAxisAngle(&local, &g_dummyVec_015787e4, 0.0f);
    ((rw::math::fpu::Matrix33Template<float, 0>*)(self + 0x10c))->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)m);
    *(uint32_t*)(self + 0x130) = 0;
    *(uint32_t*)(self + 0x134) = 0;
    *(uint32_t*)(self + 0x138) = 0;
    *(uint32_t*)(self + 0x13c) = 0;
    *(uint32_t*)(self + 0x144) = 0;
    *(float*)(self + 0x148) = ((float*)gZeroVec3)[0];
    *(float*)(self + 0x14c) = ((float*)gZeroVec3)[1];
    *(float*)(self + 0x150) = ((float*)gZeroVec3)[2];
    *(uint32_t*)(self + 0x154) = 0;
    *(uint32_t*)(self + 0x158) = 0;
    ((NameString_s00c725a0*)(self + 0x15c))->Init(g_1667bac);
    *(uint32_t*)(self + 0x170) = 0;
    *(uint32_t*)(self + 0x174) = 0;
    *(uint32_t*)(self + 0x178) = 0;
    *(float*)(self + 0x184) = 0.0f;
    *(uint32_t*)(self + 0x188) = 0;
    *(uint32_t*)(self + 0x18c) = 0;
    _ReadWriteBarrier();
    *(uint8_t*)(self + 0x190) = 1;
    ((SP::cGonzagoTimer*)(self + 0x198))->SP::cGonzagoTimer::cGonzagoTimer();
    *(uint8_t*)(self + 0x1b8) = 0;
    *(uint32_t*)(self + 0x1bc) = 0;
    *(uint32_t*)(self + 0x1c0) = 0;
    _ReadWriteBarrier();
    *(uint8_t*)(self + 0xa6) = 0;
    *(uint32_t*)(self + 0x1c4) = 0xffd3d3d3;
    return self;
}

// The rotation of the planet model: quaternions kept as an axis part and a scalar part.
struct Axis_s00c72770 {
    float x, y, z;
    Axis_s00c72770(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Axis_s00c72770(const Axis_s00c72770& a) : x(a.x), y(a.y), z(a.z) {}
};
struct Orientation_s00c72770 {
    float x, y, z, w;
    Orientation_s00c72770(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    Orientation_s00c72770(const Axis_s00c72770& a, float aw) : x(a.x), y(a.y), z(a.z), w(aw) {}
};
static __forceinline Axis_s00c72770 ScaledBy(const Axis_s00c72770& a, const float& s) { return Axis_s00c72770(s * a.x, s * a.y, s * a.z); }
static __forceinline Axis_s00c72770 Times(float s, const Axis_s00c72770& a) { return Axis_s00c72770(s * a.x, s * a.y, s * a.z); }
static __forceinline Axis_s00c72770 SumOf(const Axis_s00c72770& a, const Axis_s00c72770& b)
{
    Axis_s00c72770 sum(a);
    sum.x += b.x;
    sum.y += b.y;
    sum.z += b.z;
    return sum;
}
static __forceinline Axis_s00c72770 CrossOf(const Axis_s00c72770& a, const Axis_s00c72770& b)
{
    return Axis_s00c72770(b.z * a.y - b.y * a.z, b.x * a.z - b.z * a.x, b.y * a.x - b.x * a.y);
}
static __forceinline float DotOf(const Axis_s00c72770& a, const Axis_s00c72770& b)
{
    float sum = a.y * b.y;
    sum += a.z * b.z;
    sum += a.x * b.x;
    return sum;
}
static __forceinline Orientation_s00c72770 ProductOf(const Orientation_s00c72770& a, const Orientation_s00c72770& b)
{
    const Axis_s00c72770 av(a.x, a.y, a.z);
    const Axis_s00c72770 bv(b.x, b.y, b.z);
    const Axis_s00c72770 cross = CrossOf(av, bv);
    const Axis_s00c72770 v = SumOf(SumOf(Times(a.w, bv), ScaledBy(av, b.w)), cross);
    return Orientation_s00c72770(v.x, v.y, v.z, b.w * a.w - DotOf(av, bv));
}
static __forceinline Orientation_s00c72770 TurnAround(const Axis_s00c72770& axis, float angle)
{
    const float s = sinf(angle * 0.5f);
    const float c = cosf(angle * 0.5f);
    return Orientation_s00c72770(axis.x * s, axis.y * s, axis.z * s, c);
}
static __forceinline Orientation_s00c72770 NormalizedOf(const Orientation_s00c72770& q)
{
    const float s = 1.0f / sqrtf(q.w * q.w + q.x * q.x + q.y * q.y + q.z * q.z);
    return Orientation_s00c72770(ScaledBy((const Axis_s00c72770&)q, s), q.w * s);
}
struct Oriented_s00c72770 {                                                  // how the planet's own vtable is called here
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual const Orientation_s00c72770& GetOrientation();                   // +0x30
    virtual void v34(); virtual void v38();
    virtual void SetOrientation(const Orientation_s00c72770& q);             // +0x3c
};
struct SimManager_s00c72770 { uint32_t mPad00[5]; float mTimeScale; };       // +0x14
static __forceinline float RotationPeriodOf(const PlanetData_s00c71bf0* data) { return data ? data->mA8 : 1.0f; }

// @ 0x00c72770
void CPlanet::FUN_00c72770(float f)
{
    const PlanetData_s00c71bf0* const data = mpPlanet;
    Oriented_s00c72770* const self = (Oriented_s00c72770*)this;
    const bool rotates = data && !data->mField98;
    if (!rotates) {
        self->SetOrientation((const Orientation_s00c72770&)g_015787fc);
        return;
    }

    float turn = f / RotationPeriodOf(data);
    turn *= g_016944e0;
    const float angle = turn * ((const SimManager_s00c72770*)g_bgSimManager_016dda8c)->mTimeScale;
    self->SetOrientation(NormalizedOf(ProductOf(TurnAround((const Axis_s00c72770&)data->m9C, angle), self->GetOrientation())));
}

// @ 0x00c729b0
void* CPlanet::FUN_00c729b0(void* out, uint32_t* key)
{
    unsigned char t1015;
    int t1003 = (int)key;
    int t1005 = *(int*)&pad_04;
    int t1007 = (int)((void* (__cdecl*)(int, int, int, int))(void* (__cdecl*)(int, int, unsigned int*))&::eastl_lower_bound)(*(int*)(char*)this, t1005, t1003, *(unsigned char*)((char*)this + 20));
    if (t1007 != t1005) {
        int t1011 = *(int*)t1003;
        int t1012 = *(int*)t1007;
        if (t1011 != t1012) {
            t1015 = (unsigned char)((unsigned int)t1011 < t1012);
        } else {
            t1011 = *(int*)((char*)t1003 + 8);
            int t1013 = *(int*)((char*)t1007 + 8);
            if (t1011 != t1013) {
                t1015 = (unsigned char)((unsigned int)t1011 < t1013);
            } else {
                t1015 = (unsigned char)((unsigned int)*(int*)((char*)t1003 + 4) < (unsigned int)(*(int*)((char*)t1007 + 4)));
            }
        }
        if (t1015 == 0) {
            int t1016 = (int)out;
            *(int*)t1016 = t1007;
            *(int*)((char*)t1016 + 4) = (t1007 + 16);
            return (void*)t1016;
        }
    }
    int t1020 = (int)out;
    *(int*)t1020 = t1007;
    *(int*)((char*)t1020 + 4) = t1007;
    return (void*)t1020;
}

// @ 0x00c72a10
void CPlanet::FUN_00c72a10(void* v, uint32_t tail)
{
    wchar_t** p = (wchar_t**)v;
    if (p[0] != p[1]) {
        if (p != (wchar_t**)((char*)this + 0x15c))
            ((eastl::basic_string<wchar_t, eastl::allocator>*)((char*)this + 0x15c))->assign(p[0], p[1]);
        mField16C = 0;
        return;
    }
    mField16C = tail;
    if (mStr15C != mStr160) {
        *(uint16_t*)mStr15C = 0;
        mStr160 = mStr15C;
    }
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00c72a70 {
    __forceinline void f_s00c72a70() {
        int t1043;
        t1043 = (int)(*(int*)((char*)this));
        if (t1043 != (int)0) {
            FUN_00f47380((unsigned int)(t1043));
        }
    }
};
// @ 0x00c72a70
void CPlanet::FUN_00c72a70(void* p2, void* p3)
{
    int t1023, t1028;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)p3;
        if ((unsigned int)p3 >= (unsigned int)p2) {
            if ((unsigned int)p3 < t1004) {
                t1008 = (int)p3 + 8;
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 8;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
        }
        int t1011 = *(int*)((char*)t1003 + 4);
        int t1012 = t1011 + (-8);
        if (t1012 != (int)p2) {
            do {
                t1012 = t1012 - 8;
                t1011 = t1011 - 8;
                *(int*)t1011 = *(int*)t1012;
                *(int*)((char*)t1011 + 4) = *(int*)((char*)t1012 + 4);
            } while (t1012 != (int)p2);
        }
        *(int*)(char*)p2 = (int)(((int)(*(int*)t1008)));
        *(int*)((char*)p2 + 4) = (int)(((int)(*(int*)((char*)t1008 + 4))));
        *(int*)((char*)t1003 + 4) += 8;
        return;
    }
    int t1022 = (t1004 - *(int*)t1003) >> 3;
    if ((unsigned int)t1022 > 0) {
        t1023 = t1022 + t1022;
    } else {
        t1023 = 1;
    }
    if (t1023 != 0) {
        int t1024 = (t1023 * 8);
        t1028 = (int)operator new[]((unsigned int)t1024, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1028 = 0;
    }
    int t1031 = (int)DoFreeNodes((void *)(((int)(*(int*)t1003))), (void *)p2, (void *)t1028);
    if (t1031 != 0) {
        *(int*)t1031 = (int)(((int)(*(int*)(char*)p3)));
        *(int*)((char*)t1031 + 4) = (int)(((int)(*(int*)((char*)p3 + 4))));
    }
    int t1042 = (int)DoFreeNodes((void *)p2, (void *)(((int)(*(int*)((char*)t1003 + 4)))), (void *)(t1031 + 8));
    ((il2c_m1_00c72a70*)t1003)->f_s00c72a70();
    *(int*)t1003 = t1028;
    *(int*)((char*)t1003 + 4) = t1042;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1028 + (t1023 * 8))));
}

struct cStarManager_s00c72b80 { void FUN_00badab0(void* planet); };   // 0x00badab0
struct Strm;
struct C_00b18600 { void Read(Strm* stream); };                        // 0x00b18600 cGameData::Read
struct C_00c88b00 { void Read(Strm* stream); };                        // 0x00c88b00 cSpatialObject::Read

// @ 0x00c72b80
bool CPlanet::FUN_00c72b80(void* p)
{
    char* self = (char*)this;
    // Both base readers return whether they succeeded.
    typedef bool (C_00b18600::*ReadGameDataFn)(Strm*);
    typedef bool (C_00c88b00::*ReadSpatialFn)(Strm*);
    bool ok = (((C_00b18600*)(self + 0xd4))->*reinterpret_cast<ReadGameDataFn>(&C_00b18600::Read))((Strm*)p)
        && (((C_00c88b00*)self)->*reinterpret_cast<ReadSpatialFn>(&C_00c88b00::Read))((Strm*)p);
    SP::cVarListSerializer buf(this, (SP::cDataSerializerGeneric*)gPlanetAttributes, 0x1a80d26);
    ok = ok && buf.Serialize(*(SP::cIObjectDatabaseIStream*)p);
    if (ok) {
        void* newP = (void*)((BannerList*)::SP::StarManager())->FUN_00ba6dc0(*(unsigned*)(self + 0x140));
        void* oldP = *(void**)(self + 0x13c);
        if (newP != oldP) {
            if (newP != 0) ((void(__thiscall*)(void*))(*(void***)newP)[0])(newP);
            *(void**)(self + 0x13c) = newP;
            if (oldP != 0) ((void(__thiscall*)(void*))(*(void***)oldP)[1])(oldP);
        }
        ((cStarManager_s00c72b80*)::SP::StarManager())->FUN_00badab0(self);
        FUN_00c72a10(self + 0x15c, *(uint32_t*)(self + 0x16c));
    }
    return ok;
}

// @ 0x00c71f00
// The spice a city makes in `seconds`, from its income; never more than the colony can still store, unless ignoreCap is set.
float __cdecl CalculateSpice(float income, float currentSpice, float seconds, char isHomeworld, char useTraitBonus,
                             char hasSpiceStorage, float starMultiplier, int cityCount, char ignoreCap)
{
    float cap = (float)((SP::cSPSpaceColonyTuning*)FUN_01029790())->GetMaxSpicePerColony();
    float spice = ((SP::cSPSpaceEconomyTuning*)SP::GetSpaceEconomyTuning())->GetSpiceProductionMultiplier() * income * 0.0166666675f;
    if (isHomeworld != 0)
        spice = ((SP::cSPSpaceEconomyTuning*)SP::GetSpaceEconomyTuning())->GetSpiceProductionHomeworldMultiplier() * spice;
    else if (cityCount > 4)
        spice = (4.5f / (float)cityCount) * spice;
    spice = spice * seconds;
    if (hasSpiceStorage != 0)
        cap = ((SP::cSPSpaceEconomyTuning*)SP::GetSpaceEconomyTuning())->GetSpiceProductionStorageMultiplier() * cap;
    if (useTraitBonus != 0 && ((SgFlags_s00c71f00*)&((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->mTraitBonusFlags)->Test(1 << SP::cSPSimulatorSpaceGame::kTraitSpiceSavant))
        spice = ((float(__thiscall*)(void*, int))FUN_01005c60)(SpaceGameGet(), SP::cSPSimulatorSpaceGame::kTraitSpiceSavant) * spice;
    spice = ((cPlayerPropertySource*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetPropertyComponent(0xcde375c9)
            * spice * starMultiplier;
    if (ignoreCap == 0 && (spice + currentSpice) > cap)
        spice = cap - currentSpice;
    return spice;
}

struct il2c_vc0_s00c72c60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
extern "C" unsigned char g_014726b0[];
extern "C" unsigned char g_014726c0[];
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00b8dab0_s00c72c60 { int FUN_00b8dab0(); };
struct C_00ba9370_s00c72c60 { int FUN_00ba9370(unsigned int); };
// @ 0x00c72c60
void SP::cPlanet::AddDebugInfo(eastl::basic_string<char, eastl::allocator> * str)
{
    int t1019, t1025;
    int t1005 = (int)((AvatarNameObj_s00ec_dba0*)*(int*)((char*)this + 316))->GetName();
    int t1010 = (int)((eastl::basic_string_s005f_8fe0<char>*)str)->append_sprintf((const char*)g_014726c0, *(int*)t1005);
    int t1013 = *(int*)((char*)this + 316);
    if (t1013 != 0) {
        t1010 = (int)((SimCivObject_c7_s00b8_dab0*)((C_00b8dab0_s00c72c60*)t1013))->GetRecordType();
        if (t1010 == 5) {
            t1010 = (int)((C_00ba9370_s00c72c60*)(((int)SP::StarManager())))->FUN_00ba9370((unsigned int)(((il2c_vc0_s00c72c60*)(((int)this + 212)))->s19()));
            if (t1010 != 0) {
                t1010 = (int)((eastl::basic_string_s005f_8fe0<char>*)str)->append_sprintf((const char*)g_014726b0, cEmpireDebugArchetype((::cEmpire*)t1010));
            }
        }
    }
}

// @ 0x00c72ce0
void SP::cVisiblePlanet::AddDebugInfo(eastl::basic_string<char, eastl::allocator> * str)
{
    ((eastl::basic_string_s005f_8fe0<char>*)str)->append_sprintf("\nVisiblePlanet");
}

// eastl lower_bound over the 0xb0-byte scanned-planet records.
// Its body is visible here so cl knows it writes no memory: FUN_00c72d70 then keeps the end pointer
// it read before the call.
// @ 0x00c72540
extern "C" uint32_t* FUN_00c72540(uint32_t* begin, uint32_t* end, uint32_t* key)
{
    int n = (int)((char*)end - (char*)begin) / 0xb0;
    if (n > 0) {
        const uint32_t value = *key;
        do {
            int half = n >> 1;
            uint32_t* mid = (uint32_t*)((char*)begin + (size_t)half * 0xb0);
            if (*mid < value) {
                begin = (uint32_t*)((char*)mid + 0xb0);
                n = n - half - 1;
            } else {
                n = half;
            }
        } while (n > 0);
    }
    return begin;
}

inline int* EaMap::LowerBound(const int& k) { return (int*)((void* (__cdecl*)(void*, void*, void*, int))FUN_00c72540)(begin, end, (void*)&k, mCmp14); }

// @ 0x00c72d70
bool PlanetCls::FUN_00c72d70(int key)
{
    int* r = mScanned.FindRecord(key);
    if (r != mScanned.End())
        return *(char*)((char*)r + 0xaa) != 0;
    return false;
}

// @ 0x00c72dd0
void PlanetCls::FUN_00c72dd0(int v)
{
    EaVec* vec = &mPData->mVecE4;
    int* cur = (int*)vec->end;
    if (cur < (int*)vec->cap) {
        vec->end = cur + 1;
        if (cur != 0) {
            *cur = v;
            return;
        }
    } else {
        ((VecH_00b96600*)vec)->Push(cur, &v);
    }
}

// A noun as the save data sees it: the name and the description come from its interface at +0x34.
struct cNamedInterface {
    virtual void v00();
    virtual const wchar_t* GetName();                              // +0x04
    virtual void v08();
    virtual const wchar_t* GetDescription();                       // +0x0c
};
struct cNamedCity {
    char mPad00[0x34];
    cNamedInterface mNamed;                                        // +0x34
};
struct cNounPointers {                                             // eastl::vector of nouns
    void** mpBegin;
    void** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    void* operator[](int i) const { return mpBegin[i]; }
};
struct cCivilizationView {
    char mPad00[0xb0];
    cNounPointers mVehicles;                                       // +0xb0
};
struct cSaveDataVector {                                           // eastl::vector with the 8-byte allocator
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    int mAllocator[2];
    cSaveDataVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cSaveDataVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    void push_back(void* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) (void*)(value);
        else
            ((SPVec4<Boid_s00dd_be40*>*)this)->DoInsertKey4((Boid_s00dd_be40**)mpEnd, (Boid_s00dd_be40* const&)value);
    }
};
struct cNameText {                                                 // eastl::basic_string<wchar_t>
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    cNameText(const wchar_t* text) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(text, text + Length(text)); }
    ~cNameText() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
    static uint32_t Length(const wchar_t* text)
    {
        const wchar_t* end = text;
        while (*end)
            ++end;
        return (uint32_t)(end - text);
    }
    static wchar_t* Copy(const wchar_t* first, const wchar_t* last, wchar_t* to)
    {
        memcpy(to, first, (size_t)(last - first) * sizeof(wchar_t));
        return to + (last - first);
    }
    void AllocateSelf(uint32_t n)
    {
        if (n > 1) {
            mpBegin = (wchar_t*)operator new[](n * sizeof(wchar_t), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = g_1667bac;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    void RangeInitialize(const wchar_t* first, const wchar_t* last)
    {
        AllocateSelf((uint32_t)(last - first) + 1);
        mpEnd = Copy(first, last, mpBegin);
        *mpEnd = 0;
    }
    const cWString* AsText() const { return (const cWString*)this; }
};

// @ 0x00c72e10
// Makes the save data of a civilization, its cities and its vehicles, and adds it to the planet's record.
void PlanetCls::AddCiv(cCivilizationView* pCiv)
{
    cSaveDataVector vehicleData;
    const int vehicleCount = pCiv->mVehicles.size();
    for (int i = 0; i < vehicleCount; ++i) {
        void* const vehicle = pCiv->mVehicles[i];
        SP::cSpatialSnapshot* const memory = (SP::cSpatialSnapshot*)operator new[](0x14, "Simulator/cVehicleData", 0, 0, 0, 0);
        void* const data = memory ? memory->Init((SP::cNoun*)vehicle) : 0;
        ((cVehicle_s00a1_10b0*)vehicle)->SetVehicleData((int)data);
        vehicleData.push_back(data);
    }

    const cNounPointers& cities = *(const cNounPointers*)((CivView*)pCiv)->FUN_00bef6c0();
    cSaveDataVector cityData;
    for (int i = 0, cityCount = cities.size(); i < cityCount; ++i) {
        cNamedCity* const city = (cNamedCity*)cities[i];
        CityDataOps* const memory = (CityDataOps*)operator new[](0xc4, "Simulator/cCityData", 0, 0, 0, 0);
        cTextHolder* const data = (cTextHolder*)(memory ? memory->Init((int)city) : 0);
        data->SetText40(cNameText(city->mNamed.GetName()).AsText());
        data->SetText50(cNameText(city->mNamed.GetDescription()).AsText());
        ((cCity_s00bd_81d0*)city)->SetCityData((int)data);
        Any* const added = ((Any_s00bd_81f0*)city)->Bd81f0();
        cityData.push_back(added);
    }

    CivDataOps* const memory = (CivDataOps*)operator new[](0x50, "Simulator/cCivData", 0, 0, 0, 0);
    void* const civData = memory ? memory->Init(pCiv, &vehicleData, &cityData) : 0;
    ((O_00b8eec0*)mPData)->push((unsigned int)civData);
    const int count = pCiv->mVehicles.size();
    for (int i = 0; i < count; ++i)
        ((cVehicle_s00c9_eae0*)pCiv->mVehicles[i])->SetCivData((int)civData);
}

// @ 0x00c731a0
void FUN_00c731a0(void* self, char b2, void* p3, uint16_t w4, char b5, int d6, int d7, int d8, char b9)
{
    char* s = (char*)self;
    struct Entry {
        int      f00;   // +0x00
        int      f04;   // +0x04
        int      f08;   // +0x08
        int      f0c;   // +0x0c
        uint16_t f10;   // +0x10
        char     f12;   // +0x12
        char     pad13; // +0x13
        float    f14;   // +0x14
        int      f18;   // +0x18
        int      f1c;   // +0x1c
        int      f20;   // +0x20
        int      f24;   // +0x24
        char     f28;   // +0x28
        char     pad29[3];
    };
    Entry local;
    local.f1c = 0;
    local.f20 = 0;
    local.f24 = 0;
    local.f14 = 0.0f;
    local.f18 = 0;
    local.f28 = (char)((1 << ((b9 != 0) + 3)) | (b5 ? 2 : 0) | 0x20);
    local.f00 = *(int*)p3;
    local.f04 = d6;
    local.f08 = d7;
    local.f0c = d8;
    local.f10 = w4;
    local.f12 = b2;

    int* vec = (int*)(s + 0x134);
    if ((unsigned)vec[1] < (unsigned)vec[2]) {
        int* slot = (int*)vec[1];
        vec[1] = (int)((char*)slot + 0x2c);
        if (slot != 0) {
            ((VecSlot_00ac9200*)slot)->Insert(&local);
        }
    } else {
        ((VecBase_00acb810*)vec)->GrowInsert((void*)vec[1], &local);
    }
}

// @ 0x00c73250
bool PlanetCls::Explored()
{
    return ((PlanetCls*)((SP::cTerrainEditor*)::SP::NounManager())
                ->GetCurrentTerrainSphere())
        ->FUN_00c72d70((int)((cStarRecordRef_s00ce_6950*)mPData)->GetCommContext());
}

// @ 0x00c73270
void PlanetCls::FUN_00c73270(int* key)
{
    EaVec* vec = &mPData->mVecBC;
    int* cur = (int*)vec->end;
    if (cur < (int*)vec->cap) {
        vec->end = cur + 3;
        if (cur != 0) {
            cur[0] = key[0];
            cur[1] = key[1];
            cur[2] = key[2];
            return;
        }
    } else {
        ((VecH_004e3e10*)vec)->GrowAndAppend(cur, key);
    }
}

// @ 0x00c732c0
void PlanetCls::FUN_00c732c0(int* key)
{
    EaVec* vec = &mPData->mVecD0;
    int* cur = (int*)vec->end;
    if (cur < (int*)vec->cap) {
        vec->end = cur + 3;
        if (cur != 0) {
            cur[0] = key[0];
            cur[1] = key[1];
            cur[2] = key[2];
            return;
        }
    } else {
        ((VecH_004e3e10*)vec)->GrowAndAppend(cur, key);
    }
}

// @ 0x00c73310
void PlanetCls::FUN_00c73310()
{
    EaVec3* v = (EaVec3*)&mPData->mVecBC;
    v->erase(v->begin, v->end);
}

// @ 0x00c73330
void PlanetCls::FUN_00c73330()
{
    EaVec3* v = (EaVec3*)&mPData->mVecD0;
    v->erase(v->begin, v->end);
}

// @ 0x00c73350
int PlanetCls::FUN_00c73350(int* key)
{
    char* s = (char*)this;
    int local[2];
    ((PlanetMap_00c729b0*)this)->find_00c729b0(&local[0], key);
    unsigned cur = (unsigned)local[0];
    if (cur == (unsigned)local[1])
        cur = *(unsigned*)(s + 4);
    unsigned end = *(unsigned*)(s + 4);
    if (cur != end) {
        if ((char*)cur + 0x10 < (char*)end)
            copy_705250((void*)((char*)cur + 0x10), (void*)end, (void*)cur);
        *(int*)(s + 4) -= 0x10;
        return 1;
    }
    return 0;
}

struct il2c_vc0_s00c733b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00c733b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00c733b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc3_s00c733b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc4_s00c733b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00c733b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00c733b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc7_s00c733b0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_01693efc[];
extern "C" unsigned char g_01693f00[];
extern "C" unsigned char g_01693f04[];
struct C_00533500_s00c733b0 { void FUN_00533500(unsigned int, unsigned int); };
struct C_00b225d0_s00c733b0 { void FUN_00b225d0(unsigned int); };
struct C_00c8b2e0_s00c733b0 { void FUN_00c8b2e0(); };
// @ 0x00c733b0
void PlanetCls::FUN_00c733b0()
{
    int t1004 = *(int*)&m188;
    int t1005 = 0;
    if (t1004 != t1005) {
        ((SP::cGameNounManager*)((C_00b225d0_s00c733b0*)((int)SP::NounManager())))->RemoveNoun((SP::cGameData *)t1004);
        int t1013 = *(int*)&m188;
        if (t1013 != t1005) {
            *(int*)&m188 = t1005;
            ((il2c_vc0_s00c733b0*)t1013)->s1();
        }
    }
    int t1019 = *(int*)&m154;
    if (t1019 != t1005) {
        ((SP::cGameNounManager*)((C_00b225d0_s00c733b0*)((int)SP::NounManager())))->RemoveNoun((SP::cGameData *)t1019);
        int t1027 = *(int*)&m154;
        if (t1027 != t1005) {
            *(int*)&m154 = t1005;
            ((il2c_vc1_s00c733b0*)t1027)->s1();
        }
    }
    int t1033 = *(int*)&m18c;
    if (t1033 != t1005) {
        ((SP::cGameNounManager*)((C_00b225d0_s00c733b0*)((int)SP::NounManager())))->RemoveNoun((SP::cGameData *)(t1033 + 212));
        int t1042 = *(int*)&m18c;
        if (t1042 != t1005) {
            *(int*)&m18c = t1005;
            ((il2c_vc2_s00c733b0*)t1042)->s48();
        }
    }
    int t1048 = *(int*)&m1c0;
    if (t1048 != t1005) {
        *(int*)&m1c0 = t1005;
        ((il2c_vc3_s00c733b0*)t1048)->s48();
    }
    int t1054 = *(int*)&mPData;
    if (t1054 != t1005) {
        *(int*)&mPData = t1005;
        ((il2c_vc4_s00c733b0*)t1054)->s1();
    }
    m148 = (int)(*(int*)g_01693efc);
    m14c = (int)(*(int*)g_01693f00);
    m150 = (int)(*(int*)g_01693f04);
    int* lq1 = (int*)((char*)this + 316);
    int t1063 = *lq1;
    if (t1063 != t1005) {
        *(int*)&mPData = t1005;
        ((il2c_vc5_s00c733b0*)t1063)->s1();
    }
    int t1070 = (int)this + 368;
    int t1072 = *(int*)t1070;
    if (t1072 != (int)m174) {
        do {
            ((il2c_vc6_s00c733b0*)*(int*)t1072)->s3(1);
            t1072 = t1072 + 4;
        } while (t1072 != (int)m174);
    }
    ((C_00533500_s00c733b0*)t1070)->FUN_00533500((unsigned int)*(int*)t1070, (unsigned int)*(int*)((char*)t1070 + 4));
    ((CPlanet*)this)->FUN_00c723d0();
    int t1089 = *(int*)&m100;
    if (t1089 != t1005) {
        *(int*)&m100 = t1005;
        ((il2c_vc7_s00c733b0*)t1089)->s1();
    }
    ((C_00c8b2e0_s00c733b0*)this)->FUN_00c8b2e0();
}

// @ 0x00c73520
void** PlanetCls::FUN_00c73520(void** out)
{
    out[0] = 0; out[1] = 0; out[2] = 0;
    ComCtxRef* p = mPData;

    for (int i = 0, n = (int*)p->mCivVec.end - (int*)p->mCivVec.begin; i < n; ++i) {
        void*& civ = ((void**)p->mCivVec.begin)[i];
        PtrPair* cities = (PtrPair*)((CivData_005c65e0*)civ)->GetCities();
        int m = cities->end - cities->begin;
        for (int j = 0; j < m; ++j) {
            int* src = cities->begin + j;
            if (out[1] < out[2]) {
                int* d = (int*)out[1];
                out[1] = d + 1;
                if (d) *d = *src;
            } else {
                ((VecH_00b96600*)out)->Push(out[1], src);
            }
        }
    }
    return out;
}

// @ 0x00c735e0
int* PlanetCls::FUN_00c735e0(int* key)
{
    int t1013;
    int v_l8[2];
    int t28;
    int t27;
    int t1007 = *(int*)&mpVtbl;
    int t25 = *(int*)&mPad04;
    int t26 = (int)LowerBoundId((void*)t1007, (void*)t25, (void*)key, (unsigned char)(*(unsigned char*)((char*)this + 20)));
    if (t26 == t25 || (t1013 = (int)(*(int*)(char*)key), (unsigned int)t1013 < (unsigned int)*(int*)t26)) {
        int t1014 = *(int*)(char*)key;
        (v_l8[0]) = t1014;
        (*(unsigned char*)&v_l8[1]) = 0;
        do {
            if (t26 != t25) {
                if ((unsigned int)t1014 < (unsigned int)*(int*)t26) {
                    t28 = (int)&v_l8;
                    t27 = t1007;
                    t26 = (int)LowerBoundId((void*)t27, (void*)t26, (void*)t28, (unsigned char)(*(unsigned char*)((char*)this + 20)));
                    break;
                }
            }
            t28 = (int)&v_l8;
            t27 = t26;
            t26 = (int)LowerBoundId((void*)t27, (void*)t25, (void*)t28, (unsigned char)(*(unsigned char*)((char*)this + 20)));
        } while (0);
        if (t26 == t25 || (unsigned int)t1014 < (unsigned int)*(int*)t26) {
            t26 = (int)((V_00c72d00*)(int)this)->ins((E_00c72d00 *)t26, *(E_00c72d00 const*)((int)&v_l8));
        }
    }
    return (int*)(t26 + 4);
}

struct il2c_vc0_s00c73680 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc1_s00c73680 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc2_s00c73680 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00c73680 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00c73680 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00c73680 {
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
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90(); virtual void s91();
    virtual void s92(int, unsigned char);
};
extern "C" unsigned char g_01472570[];
extern "C" unsigned char g_01472580[];
extern "C" unsigned char g_014725d8[];
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00c8a420_s00c73680 { void FUN_00c8a420(); };
// @ 0x00c73680
void PlanetCls::FUN_00c73680()
{
    int t1008;
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_014725d8;
    *(int*)((char*)(((int)(t1002 + 212)))) = (int)g_01472580;
    *(int*)((char*)t1002 + 216) = (int)g_01472570;
    ((Vec50Obj*)(((int)SP::StarManager())))->Erase((int)t1002);
    ((PlanetCls*)t1002)->FUN_00c733b0();
    int t1016 = *(int*)((char*)t1002 + 448);
    if (t1016 != 0) {
        ((il2c_vc0_s00c73680*)t1016)->s48();
    }
    ((SP::cGonzagoTimer*)(((int)(t1002 + 408))))->SP::cGonzagoTimer::~cGonzagoTimer();
    int t1026 = *(int*)((char*)t1002 + 396);
    if (t1026 != 0) {
        ((il2c_vc1_s00c73680*)t1026)->s48();
    }
    int t1032 = *(int*)((char*)t1002 + 392);
    if (t1032 != 0) {
        ((il2c_vc2_s00c73680*)t1032)->s1();
    }
    ((RefVecObj*)(((int)(t1002 + 368))))->FUN_004b5440();
    int t1042 = *(int*)((char*)t1002 + 348);
    if (((*(int*)((char*)t1002 + 356) - t1042) & (-2)) > 2) {
        if (t1042 != 0) {
            ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1042));
        }
    }
    int t1049 = *(int*)((char*)t1002 + 340);
    if (t1049 != 0) {
        ((il2c_vc3_s00c73680*)t1049)->s1();
    }
    int t1055 = *(int*)((char*)t1002 + 316);
    if (t1055 != 0) {
        ((il2c_vc4_s00c73680*)t1055)->s1();
    }
    int t1061 = *(int*)((char*)t1002 + 312);
    if (t1061 != 0) {
        int t1062 = *(int*)((char*)t1061 + 64);
        if (t1062 > 1) {
            *(int*)((char*)t1061 + 64) = (t1062 - 1);
            ((SP::cGameData_s00b1_81d0*)(t1002 + 212))->DtorBody();
            ((C_00c8a420_s00c73680*)t1002)->FUN_00c8a420();
            return;
        }
        unsigned char t1076 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1061 + 4) >> 31) & (unsigned char)1);
        ((il2c_vc5_s00c73680*)*(int*)t1061)->s92(t1061, (unsigned char)t1076);
    }
    ((SP::cGameData_s00b1_81d0*)(t1002 + 212))->DtorBody();
    ((C_00c8a420_s00c73680*)t1002)->FUN_00c8a420();
}

// ---- helpers for 0x00c737a0 ----
struct V3_; struct cSPColorRGB;
struct PtrVec2;
struct PAggC_s00a1_6a90 { void SetMethod(int); };                 // 0x00a16a90, sets the star's empire
struct cSList_s00fc_c200 { void SetField18(int); };               // 0x00fcc200, sets a civilization's color
struct ICivilization_s00be_bdd0 { void Fn_00bebdd0(const V3_&); };   // 0x00bebdd0
struct CT { void FUN_00ac8e90(); };                               // 0x00ac8e90
struct cMembersT { PtrVec2* FUN_00c8e810(); };                    // 0x00c8e810
namespace S00be4c00 { struct cRaidBeh; struct cSlotVec; void __fastcall FUN_00be5700(cRaidBeh*, void*, cSlotVec*); }   // 0x00be5700
extern "C" void* __fastcall cEmpireFUN_00c30c80(cEmpire*) throw(...);   // 0x00c30c80
extern "C" int __fastcall FUN_00b21340(char*, int, int, int, struct il2c_w1_s00b21340, int, int);   // 0x00b21340
namespace Simulator { struct tGameDataVectorT; } Simulator::tGameDataVectorT* CreateGameDataVector();   // 0x00cd7d10
extern "C" void Fn_00d3d420(class cLogHolder*);                   // 0x00d3d420
extern "C" void FUN_00acdff0();                                   // 0x00acdff0
extern "C" void FUN_00ae72d0();                                   // 0x00ae72d0
extern "C" void FUN_00b1e500();                                   // 0x00b1e500
void FUN_00ff9520();                                              // 0x00ff9520
int GetUniverseContext();                                         // 0x01021080
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); class cEmpire; cEmpire* GetPlayerEmpire(); void* CastingManager(); void __cdecl SetPoliticalIDForPlanetRecord(void* planet, uint32_t id); }   // 0x010212a0, 0x01021300, 0x00b3d480
namespace NewOwner {
template <int N> struct Slots : Slots<N - 1> { virtual void Slot(Slots<N>*); };
template <> struct Slots<0> {};
struct OwnedNoun : Slots<18> { virtual void SetPoliticalID(int id); };   // +0x48
struct OwnedNouns {
    OwnedNoun** mpBegin;
    OwnedNoun** mpEnd;
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
};
struct NounList { bool mDirty; OwnedNouns mNouns; };
struct EmpireData {                                               // SP::cEmpire
    int mPad00[4];
    int mArchetype;                                               // +0x10
};
struct CivilizationData : OwnedNoun {                             // SP::cCivilization
    char mPad04[0x40 - 4];
    int  mArchetype;                                              // +0x40
    char mPad44[0xc4 - 0x44];
    cSPColorRGB_s00c3_2980 mColor;                                             // +0xc4
};
struct CityNoun : OwnedNoun {                                     // SP::cCity
    virtual void Slot4C(); virtual void Slot50(); virtual void Slot54(); virtual void Slot58(); virtual void Slot5C(); virtual void Slot60(); virtual void Slot64(); virtual void Slot68();
    virtual void Slot6C(); virtual void Slot70(); virtual void Slot74(); virtual void Slot78(); virtual void Slot7C(); virtual void Slot80(); virtual void Slot84(); virtual void Slot88();
    virtual void SetIsPlayers(int players);                       // +0x8c
    char  mPad04[0x324 - 4];
    void* mpWalls;                                                // +0x324
};
struct CityRecord { void FUN_0097d160(int id); };               // 0x0097d160, sets its civilization
struct TurretVector {                                             // eastl::fixed_vector of references, 32 of them
    OwnedNoun** mpBegin;
    OwnedNoun** mpEnd;
    OwnedNoun** mpCapacity;
    int         mOverflow;
    void*       mpPool;
    int         mPad14;
    OwnedNoun*  mBuffer[32];
    __forceinline TurretVector() : mpPool(mBuffer)
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mBuffer + 32;
    }
    __forceinline ~TurretVector()
    {
        OwnedNoun** const last = mpEnd;
        for (OwnedNoun** it = mpBegin; it < last; ++it)
            if (*it)
                (*(void (__thiscall**)(void*))(*(char**)*it + 4))(*it);
        if (mpBegin && (void*)mpBegin != mpPool)
            operator delete[](mpBegin);
    }
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
};
struct RecordData { char mPad000[0x15c]; void** mpCitiesBegin; void** mpCitiesEnd; };   // +0x15c, SP::cPlanetRecord
typedef NounList* (__thiscall* GetNounsCall)(void* manager, void* create, void* clear, void* add, void* isType, uint32_t type);
__forceinline const OwnedNouns& GetNouns(void* add, uint32_t type)
{
    void* const manager = SP::NounManager();
    return ((GetNounsCall)&FUN_00b21340)(manager, (void*)CreateGameDataVector, (void*)Fn_00d3d420, add, &FUN_00b1e500, type)->mNouns;
}
}

// @ 0x00c737a0
// Gives a planet to another empire: its star, its cities, and all that stands on it if it is the active planet.
void __cdecl SP::SetPoliticalIDForPlanetRecord(void* planet, uint32_t id)
{
    using namespace NewOwner;
    RecordData* const record = (RecordData*)planet;
    ((PAggC_s00a1_6a90*)((cBioElemSort*)record)->SortBanners())->SetMethod(id);
    EmpireData* const empire = (EmpireData*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(id);
    uint32_t i = 0;
    const uint32_t count = record->mpCitiesEnd - record->mpCitiesBegin;
    for (; i != count; ++i) {
        void* const data = (void*)((::cPlanetModel_s00b8_d190*)record)->getItems(i);
        const int old = ((EA::ResourceMan::DatabasePackedFile*)data)->EA::ResourceMan::DatabasePackedFile::GetAccessFlags();
        if (old == (int)id)
            continue;
        ((CityRecord*)data)->FUN_0097d160(id);
        if (empire)
            ((cSList_s00fc_c200*)data)->SetField18(SP::cSPIdentity::GetIDColorIDFromColor((const cSPColorRGB&)((SP::cEmpire_s00c3_2980*)empire)->GetColor()));
        if ((void*)record != SP::GetActivePlanetRecord() || GetUniverseContext() != 0)
            continue;

        SP::cCivilization* const present = SP::NounManager()->GetCivilizationById(id);
        if (present)
            SP::NounManager()->RemoveNoun((SP::cGameData*)present);
        CivilizationData* const civilization = (CivilizationData*)SP::NounManager()->GetCivilizationById(old);
        if (civilization) {
            civilization->SetPoliticalID(id);
            if (empire) {
                civilization->mArchetype = empire->mArchetype;
                ((cCivilization_s00be_f8f0*)civilization)->SetColor((const V3_&)((SP::cEmpire_s00c3_2980*)empire)->GetColor());
                ((ICivilization_s00be_bdd0*)civilization)->Fn_00bebdd0(*(const V3_*)((char*)cEmpireFUN_00c30c80((::cEmpire*)empire) + 0x504));
                ((cCivilization_s00bf_1ba0*)civilization)->FUN_00bf1f40(((Empire_s00bc_e4c0*)empire)->FUN_00bce4c0());
                ((CT*)SP::CastingManager())->FUN_00ac8e90();
            }
        }

        const OwnedNouns& cities = GetNouns(&FUN_00acdff0, 0x18c43e8);
        int j = 0;
        const int cityCount = cities.size();
        for (; j < cityCount; ++j) {
            CityNoun* const city = (CityNoun*)cities.mpBegin[j];
            city->SetPoliticalID(id);
            if (empire && (void*)empire == SP::GetPlayerEmpire())
                city->SetIsPlayers(1);
            else
                city->SetIsPlayers(0);
            const OwnedNouns& members = *(const OwnedNouns*)((cMembersT*)city)->FUN_00c8e810();
            const int memberCount = members.size();
            for (int m = 0; m < memberCount; ++m) {
                members.mpBegin[m]->SetPoliticalID(id);
                ((SP::cCombatant*)((char*)members.mpBegin[m] + 0x120))->TimedStop();
            }
            TurretVector turrets;
            ((void (__thiscall*)(void*, void*))&S00be4c00::FUN_00be5700)(city, &turrets);
            const int turretCount = turrets.size();
            for (int t = 0; t < turretCount; ++t) {
                turrets.mpBegin[t]->SetPoliticalID(id);
                ((SP::cCombatant*)((char*)turrets.mpBegin[t] + 0x588))->TimedStop();
            }
            ((ICivilization_s00be_bdd0*)city->mpWalls)->Fn_00bebdd0((const V3_&)civilization->mColor);
        }

        const OwnedNouns& others = GetNouns(&FUN_00ae72d0, 0x18c6de8);
        const int otherCount = others.size();
        for (int o = 0; o < otherCount; ++o)
            others.mpBegin[o]->SetPoliticalID(id);
        void* const planetGame = ((SP::cGameNounManager*)::SpaceGameGet())->GetAvatar();
        if (planetGame)
            ((void (__thiscall*)(void*))&FUN_00ff9520)(planetGame);
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00accbb0(...);
struct tGameDataVectorT; tGameDataVectorT* FUN_00b21080();
struct Owner; struct Src; void FUN_00b236c0(Owner* o, Src* s);
extern "C" unsigned char g_014655ec[];
extern "C" unsigned char g_018c6d19[];
extern "C" unsigned char g_018c816a[];
struct C_00b21340_s00c73b60 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00c73b60
void PlanetCls::FUN_00c73b60()
{
    int t1014, t1018, t1019, t1025, t1026, t1027, t1029, t1031, t1035, t1040, t1041, t1047, t1048, t1049, t1050, t1054, t1056, t1059;
    ((cPlanetModel_s00b8_d190*)(*(int*)&mPData))->UpdateTerrain();
    ((cPlanetModel_s00b8_d190*)(*(int*)&mPData))->FUN_00b8df20();
    t1014 = (int)SP::NounManager();
    t1018 = t1014;
    t1019 = (int)((C_00b21340_s00c73b60*)t1018)->FUN_00b21340((unsigned int)((int)&FUN_00b21080), (unsigned int)((int)&Fn_00d3d420), (unsigned int)((int)&FUN_00b236c0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)g_018c816a);
    t1025 = t1019 + 4;
    t1026 = (*(int*)((char*)t1025 + 4) - *(int*)t1025) >> 2;
    t1027 = 0;
    if (t1026 > 0) {
        do {
            t1029 = *(int*)((char*)*(int*)t1025 + t1027*4);
            t1031 = (int)((cCivilization_s00be_f6c0*)t1029)->GetTribes();
            if (*(int*)t1031 != *(int*)((char*)t1031 + 4) || (t1035 = (int)(*(int*)((char*)t1029 + 176)), t1035 != *(int*)((char*)t1029 + 180))) {
                AddCiv((cCivilizationView*)t1029);
            }
            t1027 = t1027 + 1;
        } while (t1027 < t1026);
    }
    t1040 = t1014;
    t1041 = (int)((C_00b21340_s00c73b60*)t1040)->FUN_00b21340((unsigned int)((int)&CreateGameDataVector), (unsigned int)((int)&Fn_00d3d420), (unsigned int)((int)&FUN_00accbb0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)g_018c6d19);
    t1047 = t1041 + 4;
    t1048 = (*(int*)((char*)t1047 + 4) - *(int*)t1047) >> 2;
    t1049 = 0;
    if (t1048 > 0) {
        do {
            t1050 = (int)operator new[](24, (char const *)g_014655ec, 0, 0, (char const *)0, 0);
            if (t1050 != 0) {
                t1054 = *(int*)((char*)*(int*)t1047 + t1049*4);
                t1056 = (int)new ((void*)t1050) SP::cTribeData_s00fe_ff80((SP::cTribe_s00fe_ff80*)t1054);
                _ReadWriteBarrier();
                t1059 = t1056;
            } else {
                _ReadWriteBarrier();
                t1059 = 0;
            }
            ((C_00c8ea30*)*(int*)((char*)*(int*)t1047 + t1049*4))->Set((int)t1059);
            union { void (O_00b8ef00::*f)(unsigned int); int (O_00b8ef00::*m)(unsigned int); } u = { &O_00b8ef00::push };
            t1041 = (((O_00b8ef00*)(*(int*)&mPData))->*u.m)((unsigned int)t1059);
            t1049 = t1049 + 1;
        } while (t1049 < t1048);
    }
    return;
}

// @ 0x00c73cb0
void* PlanetCls::FUN_00c73cb0(void* key)
{
    return (char*)mScanned.find(&key) + 0x20;
}

// @ 0x00c73cd0
void* PlanetCls::FUN_00c73cd0(void* key)
{
    return (char*)mScanned.find(&key) + 0x68;
}

// eastl::vector_map::find over a planet's scanned-key map (equal_range, inlined)
inline ScanEntry* FindScanEntry(const EaMap& map, const Key12& key)
{
    ScanEntry* const end = static_cast<ScanEntry*>(map.end);
    ScanEntry* const lower = static_cast<ScanEntry*>(
        ((void* (__cdecl*)(void*, void*, void*, unsigned char))(void* (__cdecl*)(int, int, unsigned int*))&::eastl_lower_bound)(
            map.begin, map.end, const_cast<Key12*>(&key), map.mCmp14));
    ScanEntry* upper;
    if (lower == end || KeyLess(&key, lower))
        upper = lower;
    else
        upper = lower + 1;
    return lower != upper ? lower : end;
}

// @ 0x00c73cf0
void PlanetCls::FUN_00c73cf0(int flag)
{
    if (mPData == 0) return;
    void* starKey = mPData->GetCommContext();
    PlanetCls* s = (PlanetCls*)((NounMgr*)NounManager())->GetCurrentTerrainSphere();
    ScanNode* node = (ScanNode*)s->mScanned.find(&starKey);
    EaMap& scanned = node->mMaps[0];
    for (Key12* key = (Key12*)mPData->mVecBC.begin; key != (Key12*)mPData->mVecBC.end; ++key) {
        ScanEntry* const end = static_cast<ScanEntry*>(scanned.end);
        ScanEntry* entry = FindScanEntry(scanned, *key);
        if (entry == end || !entry->mbScanned) {
            *(char*)scanned.insert(key) = 1;
            void* e = FUN_00ba57f0(key, 2);
            if ((char)flag) ((Notifier*)FUN_00b3d4f0(e))->Notify();
        }
    }
    for (Key12* key = (Key12*)mPData->mVecD0.begin; key != (Key12*)mPData->mVecD0.end; ++key) {
        ScanEntry* const end = static_cast<ScanEntry*>(scanned.end);
        ScanEntry* entry = FindScanEntry(scanned, *key);
        if (entry == end || !entry->mbScanned) {
            NotifyScannedCreatureSpecies(key, flag);
            *(char*)scanned.insert(key) = 1;
            void* e = FUN_00ba5650(key, 2);
            if ((char)flag) ((Notifier*)FUN_00b3d4f0(e))->Notify();
        }
    }
}

// @ 0x00c73ea0
char PlanetCls::SetSpeciesAsScanned(void* key)
{
    void* local[2];
    local[0] = mPData->GetCommContext();
    PlanetCls* s = (PlanetCls*)((NounMgr*)NounManager())->GetCurrentTerrainSphere();
    ScanNode* node = (ScanNode*)s->mScanned.find(&local[0]);
    EaMap* m = &node->mMaps[0];
    m->find(&local[0], key);
    ScanEntry* cur = (ScanEntry*)local[0];
    if (cur == (ScanEntry*)local[1]) cur = (ScanEntry*)m->end;
    ScanEntry* end = (ScanEntry*)m->end;
    if (cur != end) return cur->mbScanned;
    return 0;
}

// @ 0x00c73f10
char PlanetCls::IsSpeciesScanned(void* key)
{
    void* local[2];
    local[0] = mPData->GetCommContext();
    PlanetCls* s = (PlanetCls*)((NounMgr*)NounManager())->GetCurrentTerrainSphere();
    ScanNode* node = (ScanNode*)s->mScanned.find(&local[0]);
    EaMap* m = &node->mMaps[1];
    m->find(&local[0], key);
    ScanEntry* cur = (ScanEntry*)local[0];
    if (cur == (ScanEntry*)local[1]) cur = (ScanEntry*)m->end;
    ScanEntry* end = (ScanEntry*)m->end;
    if (cur != end) return cur->mbScanned;
    return 0;
}

// @ 0x00c73f80
void PlanetCls::FUN_00c73f80(void* key)
{
    void* k;
    k = mPData->GetCommContext();
    PlanetCls* s = (PlanetCls*)((NounMgr*)NounManager())->GetCurrentTerrainSphere();
    ScanNode* node = (ScanNode*)s->mScanned.find(&k);
    EaMap* m = &node->mMaps[1];
    if (!IsSpeciesScanned(key))
        ((Notifier*)FUN_00b3d4f0(FUN_00ba57f0(key, 2)))->Notify();
    *(char*)m->insert(key) = 1;
}

// @ 0x00c741a0
char PlanetCls::FUN_00c741a0(void* key)
{
    void* local[2];
    local[0] = mPData->GetCommContext();
    PlanetCls* s = (PlanetCls*)((NounMgr*)NounManager())->GetCurrentTerrainSphere();
    ScanNode* node = (ScanNode*)s->mScanned.find(&local[0]);
    EaMap* m = &node->mMaps[2];
    m->find(&local[0], key);
    ScanEntry* cur = (ScanEntry*)local[0];
    if (cur == (ScanEntry*)local[1]) cur = (ScanEntry*)m->end;
    ScanEntry* end = (ScanEntry*)m->end;
    if (cur != end) return cur->mbScanned;
    return 0;
}

// Declarations the functions below use (from _at_00c70000.cpp).
using SP::cGameNounManager;


struct WKey;


namespace SP {
class cGameNounManager;
}

namespace SP {
::SP::cGameNounManager* NounManager();
}

class  cGameNounManager;

// @ 0x00c74210
void PlanetCls::FUN_00c74210(void* key)
{
    void* k;
    k = ((cStarRecordRef_s00ce_6950*)mPData)->GetCommContext();
    PlanetCls* s = (PlanetCls*)((NounMgr*)SP::NounManager())->GetCurrentTerrainSphere();
    ScanNode* node = (ScanNode*)s->mScanned.find(&k);
    EaMap* m = &node->mMaps[2];
    if (!FUN_00c741a0(key))
        ((Notifier*)FUN_00b3d4f0(FUN_00ba57f0(key, 2)))->Notify();
    *(char*)((VBlk*)m)->FindOrAdd2((WKey const*)key) = 1;
}

// Declarations the functions below use (from _at_00c70000.cpp).
struct WKey;

// ---- items of slice s00c73cb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void* eastl_lower_bound_00ba2e50(void* b, void* e, void* k, unsigned char c) { return eastl_lower_bound(b, e, k, c); }

struct ArtifactResObj : NewOwner::Slots<38> {
    virtual Key12* GetKey();
};
struct ArtifactNoun : NewOwner::OwnedNoun {
    char mPad04[0x34 - 4];
    ArtifactResObj mResource;
};

// @ 0x00c74280
void PlanetCls::FUN_00c74280()
{
    void* context = mPData->GetCommContext();
    PlanetCls* planet = (PlanetCls*)((NounMgr*)SP::NounManager())->GetCurrentTerrainSphere();
    ScanNode* node = (ScanNode*)planet->mScanned.find(&context);
    EaMap& scanned = node->mMaps[2];

    const NewOwner::OwnedNouns& artifacts = NewOwner::GetNouns(&FUN_00ae72d0, 0x18c6de8);
    const int count = artifacts.size();
    for (int i = 0; i < count; ++i) {
        Key12* key = static_cast<ArtifactNoun*>(artifacts.mpBegin[i])->mResource.GetKey();
        context = mPData->GetCommContext();
        PlanetCls* sphere = (PlanetCls*)((NounMgr*)SP::NounManager())->GetCurrentTerrainSphere();
        ScanNode* scan = (ScanNode*)sphere->mScanned.find(&context);
        EaMap& map = scan->mMaps[2];
        void* end = map.end;
        ScanEntry* entry = FindScanEntry(map, *key);
        if (entry == end || !entry->mbScanned) {
            ((Notifier*)FUN_00b3d4f0(ba5650::FUN_00ba57f0((int*)static_cast<ArtifactNoun*>(artifacts.mpBegin[i])->mResource.GetKey(), 2)))->Notify();
        }
        Key12* found = static_cast<ArtifactNoun*>(artifacts.mpBegin[i])->mResource.GetKey();
        *static_cast<char*>(scanned.insert(found)) = 1;
    }
}

// @ 0x00c74400
char PlanetCls::FUN_00c74400(void* key)
{
    void* local[2];
    local[0] = mPData->GetCommContext();
    PlanetCls* s = (PlanetCls*)((NounMgr*)NounManager())->GetCurrentTerrainSphere();
    ScanNode* node = (ScanNode*)s->mScanned.find(&local[0]);
    EaMap* m = &node->mMaps[3];
    m->find(&local[0], key);
    ScanEntry* cur = (ScanEntry*)local[0];
    if (cur == (ScanEntry*)local[1]) cur = (ScanEntry*)m->end;
    ScanEntry* end = (ScanEntry*)m->end;
    if (cur != end) return cur->mbScanned;
    return 0;
}

// Declarations the functions below use (from _at_00c70000.cpp).
struct WKey;

// @ 0x00c74470
void PlanetCls::FUN_00c74470(void* key)
{
    void* k;
    k = ((cStarRecordRef_s00ce_6950*)mPData)->GetCommContext();
    PlanetCls* s = (PlanetCls*)((NounMgr*)SP::NounManager())->GetCurrentTerrainSphere();
    ScanNode* node = (ScanNode*)s->mScanned.find(&k);
    EaMap* m = &node->mMaps[3];
    if (!FUN_00c74400(key))
        ((Notifier*)FUN_00b3d4f0(FUN_00ba57f0(key, 2)))->Notify();
    *(char*)((VBlk*)m)->FindOrAdd2((WKey const*)key) = 1;
}

// Declarations the functions below use (from _at_00c70000.cpp).
extern "C" void* LowerBoundId(void* b, void* e, void* k, unsigned char c) throw(...);

struct Planet_s00cf_4660 : PlanetCls { __declspec(noinline) bool Known(unsigned* key); };
__forceinline char PlanetCls::FUN_00c744e0(unsigned* key) { return ((Planet_s00cf_4660*)this)->Known(key); }

// @ 0x00c744e0
bool Planet_s00cf_4660::Known(unsigned* key)
{    void* k;
    k = ((cStarRecordRef_s00ce_6950*)mPData)->GetCommContext();
    PlanetCls* s = (PlanetCls*)((NounMgr*)SP::NounManager())->GetCurrentTerrainSphere();
    ScanNode* node = (ScanNode*)s->mScanned.find(&k);
    EaMap* __restrict m = &node->mMaps[4];
    struct Pair {
        char* first;
        char* second;
        Pair(char* f, char* s_) : first(f), second(s_) {}
    };
    struct Helper {
        static Pair equal_range(EaMap* __restrict map, unsigned* keyPtr) {
            char* it = (char*)LowerBoundId(map->begin, map->end, keyPtr, map->mCmp14);
            if (it == (char*)map->end || *keyPtr < *(unsigned*)it)
                return Pair(it, it);
            return Pair(it, it + 8);
        }
    };
    Pair pairIts = Helper::equal_range(m, key);
    char* cur = (pairIts.first != pairIts.second) ? pairIts.first : (char*)m->end;
    if (cur != (char*)m->end)
        return *(bool*)(cur + 4);
    return 0;}

// @ 0x00c74550
char PlanetCls::FUN_00c74550(unsigned* key)
{
    char r = FUN_00c744e0(key);
    if (r == 0) {
        SP::cCivilization* y = ((SP::cGameNounManager*)::SP::NounManager())->GetCivilizationById(*key);
        void* x = ::ba5650::FUN_00ba5a60((::ba5650::TelemetryObject*)y, 1);
        ((Notifier*)FUN_00b3d4f0(x))->Notify();
    }
    void* k;
    k = mPData->GetCommContext();
    PlanetCls* s = (PlanetCls*)((NounMgr*)::SP::NounManager())->GetCurrentTerrainSphere();
    ScanNode* node = (ScanNode*)s->mScanned.find(&k);
    char* mp = (char*)node + 0x68;
    *(char*)((PlanetCls*)mp)->FUN_00c735e0((int*)key) = 1;
    return r;
}

// @ 0x00c745d0
void PlanetCls::FUN_00c745d0(char flag, void* key)
{
    ComCtxRef* pd = mPData;
    if (pd != 0) {
        EaVec* vec = flag ? &pd->mVecBC : &pd->mVecD0;
        void* end = vec->end;
        void* e = FUN_00ac0d80(vec->begin, end, key);
        if (e != end)
            ((VecEraser*)vec)->eraseElem(e);
        void* k;
        k = mPData->GetCommContext();
        PlanetCls* s = (PlanetCls*)((NounMgr*)NounManager())->GetCurrentTerrainSphere();
        ScanNode* node = (ScanNode*)s->mScanned.find(&k);
        char* mp = (char*)node + 8;
        ((PlanetCls*)mp)->FUN_00c73350((int*)key);
    }
}

// @ 0x00c74650
void PlanetCls::FUN_00c74650()
{
    void* k;
    k = ((cStarRecordRef_s00ce_6950*)mPData)->GetCommContext();
    PlanetCls* s = (PlanetCls*)((NounMgr*)SP::NounManager())->GetCurrentTerrainSphere();
    ScanNode* node = (ScanNode*)s->mScanned.find(&k);
    node->mFlagA2 = 1;
}

// @ 0x00c74690
void PlanetCls::FUN_00c74690(void* key, char b2, char b3)
{
    void* k;
    k = mPData->GetCommContext();
    PlanetCls* s = (PlanetCls*)((NounMgr*)NounManager())->GetCurrentTerrainSphere();
    ScanNode* node = (ScanNode*)s->mScanned.find(&k);
    EaMap* m = &node->mMaps[0];
    if (b3 != 0 && b2 != 0) {
        if (!SetSpeciesAsScanned(key)) {
            unsigned t = *(unsigned*)((char*)key + 4);
            void* e = 0;
            if (t != 0x2b978c46) {
                if (t == 0x438f6347)
                    e = FUN_00ba57f0(key, 2);
            } else {
                e = FUN_00ba5650(key, 2);
            }
            if (e) ((Notifier*)FUN_00b3d4f0(e))->Notify();
        }
    }
    *(char*)m->insert(key) = b2;
}

// @ 0x00c74730
void PlanetCls::FUN_00c74730(void* k1, void* k2)
{
    unsigned* a1 = (unsigned*)k1;
    unsigned* a2 = (unsigned*)k2;
    if (a2[0] != a1[0] || a2[1] != a1[1] || a2[2] != a1[2]) {
        EaVec* vec = &mPData->mVecD0;
        void* last = vec->end;
        void* e = FUN_00ac0d80(vec->begin, last, a1);
        if (e != last) {
            ((unsigned*)e)[0] = a2[0];
            ((unsigned*)e)[1] = a2[1];
            ((unsigned*)e)[2] = a2[2];
        }
        if (SetSpeciesAsScanned(a1)) {
            void* k;
            k = ((cStarRecordRef_s00ce_6950*)mPData)->GetCommContext();
            PlanetCls* s = (PlanetCls*)((NounMgr*)NounManager())->GetCurrentTerrainSphere();
            ScanNode* node = (ScanNode*)s->mScanned.find(&k);
            EaMap* maps = node->mMaps;
            *(char*)maps->insert(a2) = 1;
        }
        {
            void* k;
            k = ((cStarRecordRef_s00ce_6950*)mPData)->GetCommContext();
            PlanetCls* s = (PlanetCls*)((NounMgr*)NounManager())->GetCurrentTerrainSphere();
            ScanNode* node = (ScanNode*)s->mScanned.find(&k);
            EaMap* maps = node->mMaps;
            ((PlanetCls*)maps)->FUN_00c73350((int*)a1);
        }
    }
}

// @ 0x01317720
namespace Simulator {
void InitPlantAttributes()
{
    cSPTransform defaultTransform;
    ADD2(0,  "mTransform", 0x05668f36, 0xc, ((Simulator::ReadFunction_t)::LoadRotation), ((Simulator::WriteFunction_t)::SaveRotation), ((Simulator::ReadTextFunction_t)::NoOp), CB_ClearBuffer,
              AlwaysValid<Tag_mTransform>, ::Simulator::ToXmlObjectPtr, ((Simulator::SetDefaultFunction_t)::FUN_00b02520), StoreTransform(defaultTransform))
    ADD2(1,  "mFruit", 0x05668f38, 0x48, ::Simulator::ReadUint64, ((Simulator::WriteFunction_t)::WriteUint64Value), CB_ParseInt64_00692fd0, CB_FormatUInt64,
              ::SP::AlwaysTrue, ::Simulator::ToXmlInt64, ((Simulator::SetDefaultFunction_t)::WriteVector2Value), StoreU64(&sFruitDefault, 0))
    ADD2(2,  "mSeqId", 0x05810db9, 0x50, SHORT_ATTR, ::SetDefault_00aff8d0, StoreU32(&sSeqIdDefault, 0))
    ADD2(3,  "mSeqIndex", 0x05810dba, 0x54, SHORT_ATTR, ::SetDefault_00aff8f0, StoreU32(&sSeqIndexDefault, 0))
    ADD2(4,  "mSizeBracket", 0x05810dbb, 0x58, SHORT_ATTR, ::SetDefault_00aff910,
              StoreU32(&sSizeBracketDefault, 0x6d60a1cc))
    ADD2(5,  "mpWhoIsInteractingWithMe", 0x05810dbc, 0x68, Read_00b02540, ((Simulator::WriteFunction_t)::FUN_00bca960), ((Simulator::ReadTextFunction_t)::NoOp),
              CB_ClearBuffer, ((Simulator::ValidateFunction_t)::Simulator::Valid_00b6f550), ::Simulator::ToXmlObjectPtr, ((Simulator::SetDefaultFunction_t)::SetObjectValue), StoreNullObject(0))
    ADD2(6,  "mSpeciesKey", 0x05810dbe, 0x5c, ((Simulator::ReadFunction_t)::ReadKey_00ae3430), ::Simulator::WriteKey, CB_ParseColorRGB, CB_FormatColorRGB,
              AlwaysValid<Tag_mKey>, ::Simulator::ToXmlResourceKey, ((Simulator::SetDefaultFunction_t)::WriteVector3Value), StoreNullKey(0))
    ADD2(7,  "mBaseRadius", 0x05810dbf, 0x6c, FLOAT_ATTR, SetDefault_00aff980, StoreFloat(&sBaseRadiusDefault, 0.0f))
    ADD2(8,  "mCanopyRadius", 0x0595fd21, 0x70, FLOAT_ATTR, SetDefault_00aff9a0, StoreFloat(&sCanopyRadiusDefault, 0.0f))
    ADD2(9,  "mHeight", 0x0595fdff, 0x74, FLOAT_ATTR, SetDefault_00aff9c0, StoreFloat(&sHeightDefault, 0.0f))
    ADD2(10, "mbRemoved", 0x06abf15d, 0x7c, BOOL_ATTR, ((Simulator::SetDefaultFunction_t)::WriteByteValue), StoreByte(&sRemovedDefault, 0))
    // "field_name" sentinel: a static record (id -1, no callbacks) built in place at table slot 11.
    new (&cPlant_sAttributes[11]) Attribute("field_name", 0xffffffff, (void*)0, 0, 0, 0, 0, 0);
}
}  // namespace Simulator

#define PA_FN(T, F) (T)&F
#define ADDP(IDX, NAME, HASH, OFF, R, W, RT, WT, V, X) { Simulator::Attribute a(NAME, HASH, OFF, \
    PA_FN(Simulator::ReadFunction_t, R), PA_FN(Simulator::WriteFunction_t, W), \
    PA_FN(Simulator::ReadTextFunction_t, RT), PA_FN(Simulator::WriteTextFunction_t, WT), \
    PA_FN(Simulator::ValidateFunction_t, V), PA_FN(Simulator::ToXmlFunction_t, X)); \
    *(Simulator::Attribute*)&gPlanetAttributes[IDX] = a; }

// @ 0x0134f690
void RegisterPlanetAttributes()
{
    ADDP(0, "mpPlanetSim", 0x35d9760, 0x154, ::FUN_00c724d0, ::FUN_00bca960, ::NoOp, ClearBuffer, ::Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr)
    ADDP(1, "mpVisiblePlanet", 0x4457f99, 0x18c, ::FUN_00c72500, ::FUN_00bdd350, ::NoOp, ClearBuffer, ::Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr)
    ADDP(2, "mParent", 0x30d5fd2, 0x1c0, ::FUN_00c3b930, ::FUN_00bdd350, ::NoOp, ClearBuffer, ::Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr)
    ADDP(3, "mOrbitedPlanetLastKnownPosition", 0x37d2e7b, 0x148, ::Simulator::ReadInt32x3, Simulator::WriteInt32x3, ParseVector3, FormatVector3, ::SP::AlwaysTrue, ::Simulator::ToXmlInt32x3)
    ADDP(4, "mTimeSinceLastColonyPlaced", 0x57a58cf, 0x198, ::Simulator::ReadTimer, ::Simulator::WriteTimer, ::NoOp, ClearBuffer, FUN_00ae3310, Simulator::ToXmlObjectPtr)
    ADDP(5, "mPlanetFlags", 0x35d5a50, 0x1bc, ::FUN_00b72e30, ::FUN_00b74a40, ::NoOp, ClearBuffer, ::SP::AlwaysTrue, Simulator::ToXmlObjectPtr)
    ADDP(6, "mPlanetKey", 0x355f943, 0x140, Simulator::ReadInt32, WriteUint32Value, ParseULong, FormatInt32, ::SP::AlwaysTrue, Simulator::ToXmlUint32)
    ADDP(7, "mNumSpecializedBehaviorUFOs", 0x519a04c, 0x108, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, ::SP::AlwaysTrue, Simulator::ToXmlInt32)
    ADDP(8, "mImpostorModel", 0x3742a6e, 0x15c, FUN_00ac87c0, FUN_00ac87f0, F_01397890_12_2, FUN_00694c10, ::SP::AlwaysTrue, ::Simulator::ToXmlInt32x4)
    ADDP(9, "mEffectScript", 0x3742a83, 0x16c, Simulator::ReadInt32, WriteUint32Value, ParseULong, FormatInt32, ::SP::AlwaysTrue, Simulator::ToXmlUint32)
    ADDP(10, "mPlanetScale", 0x3741dd7, 0x184, Simulator::ReadInt32, FUN_00ac88f0, ParseFloat, FormatFloat, ::SP::AlwaysTrue, ::Simulator::ToXmlFloat)
    ADDP(11, "mStarterWorldID", 0x3742ea6, 0x144, Simulator::ReadInt32, WriteUint32Value, ParseULong, FormatInt32, ::SP::AlwaysTrue, Simulator::ToXmlUint32)
}

#undef ADDP
#undef PA_FN

// ---- civ/city helper functions from slice s00c6f6e0 (landed by hand: stubs spelled with the _c7 suffix)
static void* vc_c7(void* obj, int off) { return ((void**)*(void**)obj)[off / 4]; }
struct CivData_c7;
struct CityData_c7;
struct WorldObject_c7 {                    // the `b8de30`/`b8dab0`/`b8dad0` result
    uchar      pad_000[0x3c];
    void**     mpVec3c_3c;              // 0x3c  vector<X*>::begin
    void**     mpVec3c_40;              // 0x40  vector<X*>::end
    uchar      pad_044[0x40];
    int        mPlayerID_84;            // 0x84
    void  Func70860();                  // 0xb8de30 -> later vtable call
    int   GetType();                    // 0xbb9ae0
    void  SetSomething(void* a);        // 0xbb9b90
};
struct CivData_c7 {
    CityData_c7** mpCities_00;             // 0x00 begin
    CityData_c7** mpCities_04;             // 0x04 end
    uchar      pad_008[0x84 - 8];
    int        mOwner_84;               // 0x84

    CityData_c7** GetCities() const;            // 0x5c65e0
    int        GetOwnerMaybe() const;        // 0xff0420
};
struct CityData_c7 {
    int  GetNumBuildings() const;            // 0xff0870
    int  GetNumTurrets() const;              // 0xff0760
    float GetValue() const;                  // 0xfd9410
    void AddValue(float v) const;            // 0xff0350
    int  GetPercent() const;                 // 0xff0400
};
struct SimCivObject_c7 {
    uchar        pad_000[0x15c];
    CivData_c7**    mpCivBegin_15c;        // 0x15c  eastl vector<cCivData*>::begin
    CivData_c7**    mpCivEnd_160;          // 0x160  eastl vector<cCivData*>::end
    uchar        pad_164[0x30];
    int          mTechLevel_194;        // 0x194

    __forceinline int GetRecordType() { return ((SimCivObject_c7_s00b8_dab0*)this)->GetRecordType(); }   // 0xb8dab0
    void*      GetKeyMaybe();                                // 0xb8dad0 (int[3] key)
    __forceinline void*      GetSubObject(int index) { return (void*)((cPlanetModel_s00b8_d190*)this)->getItems(index); }                      // 0xb8dec0
    WorldObject_c7* GetWorldObj();                              // 0xb8de30
    __forceinline void       RebuildCivs() { ((cPlanetModel_s00b8_d190*)this)->UpdateTerrain(); }                                // 0xb8de60
    __forceinline void       RebuildCivs2() { ((cPlanetModel_s00b8_d190*)this)->FUN_00b8df20(); }                               // 0xb8df20

    bool  IsHomePlanetOfPlayer(WorldObject_c7* pObj);           // 0x00c70150
    bool  AnyCityHasBuildings();                             // 0x00c70260
    int   CountBuildings();                                  // 0x00c702f0
    void  GetTurretAndBuildingCounts(int* pBuildings, int* pTurrets); // 0x00c70380
    int   CountCities();                                     // 0x00c70420
    int   GetPercentMaybe();                                 // 0x00c70470
    bool  Func704a0(int a, int b, int c, float amount);      // 0x00c704a0
    int   Func705c0(int amount);                             // 0x00c705c0
    void  SetPlanetTechLevel(int level);                     // 0x00c706d0
};
extern float  DAT_013f4fd0_c7;                            // 4294967296.0f (uint->float bias)
extern void*  DAT_0167a60c_c7;                            // SimSingleton singleton
void* __cdecl FUN_00ae5c30_c7(void* a);                     // 0xae5c30  SimSingleton::SimSingleton
void* __cdecl FUN_00ae3740_c7(void* a);                     // 0xae3740
void* __cdecl FUN_00f473a0_c7(int a, const char* tag, int b, int c, int d, int e); // 0xf473a0 operator new
void* __cdecl FUN_00aea720_c7(void* a, void* b, void* c); // 0xaea720 SpaceTool::RemoveMatching
void* __cdecl FUN_00aeab40_c7(void* a, void* b);         // 0xaeab40  SpaceTool::RemoveByKey

namespace SP { void* GetCommManager(); }

void* __cdecl FUN_00ba9370_c7(void* a);                  // 0xba9370  cStarManager::GetEmpireByID
void* __cdecl FUN_00bb9ae0_c7(void* a);                  // 0xbb9ae0
void* __cdecl FUN_00c35810_c7(void* a, void* b);         // 0xc35810
struct ListArg;
void __cdecl FUN_00c8b5e0_c7(ListArg* a);                // 0xc8b5e0
int GetUniverseContext();                                // 0x1021080
namespace SP { unsigned int GetPlayerEmpireID(); }       // 0x1021090
namespace SP { void* GetActivePlanet(); }                // 0x1021260
namespace SP { class cEmpire; cEmpire* GetPlayerEmpire(); }  // 0x1021300
struct SimSingleton; extern SimSingleton* g_SimSingleton;  // 0x0167a60c
void* __cdecl FUN_00ae5c30(void* a);                     // 0xae5c30  SimSingleton::SimSingleton

// @ 0x00c70150
bool SimCivObject_IsHomePlanetOfPlayer(SimCivObject_c7* self, WorldObject_c7* pObj, char flag) {
    if (self->GetRecordType() != 5) return false;
    int i = 0, count = self->mpCivEnd_160 - self->mpCivBegin_15c;
    for (; i < count; ++i) {
        CivData_c7* civ = self->mpCivBegin_15c[i];
        const int player = pObj->mPlayerID_84;
        if (civ->GetOwnerMaybe() == player) {
            IntVec_s00c709d0& cities = *((cCivData_s00c709d0*)civ)->GetCities_005c65e0();
            const int size = cities.size();
            for (int j = 0; j < size; ++j) {
                if (!flag) return true;
                CityData_c7* const& city = ((CityData_c7**)cities.begin)[j];
                if (city->GetNumBuildings() > 1)
                    return true;
            }
        }
    }
    if (!GetUniverseContext() && ((Sim*)GetSimSingleton_s00c709d0())->Head())
        return true;
    return false;
}

// @ 0x00c70260
bool SimCivObject_AnyCityHasBuildings(SimCivObject_c7* self) {
    int n = (int)(self->mpCivEnd_160 - self->mpCivBegin_15c);
    for (int i = 0; i < n; ++i) {
        WorldObject_c7* pObj = (WorldObject_c7*)self->GetSubObject(i);
        int m = (int)(pObj->mpVec3c_40 - pObj->mpVec3c_3c);
        for (int j = 0; j < m; ++j) {
            CityData_c7* pCity = (CityData_c7*)pObj->mpVec3c_3c[j];
            if (pCity->GetValue() >= 1.0f) return true;
        }
    }
    return false;
}

// @ 0x00c702f0
int SimCivObject_CountBuildings(SimCivObject_c7* self) {
    struct PtrVec { CityData_c7** b; CityData_c7** e; CityData_c7*& operator[](int k) { return b[k]; } };
    int total = 0;
    int i = 0;
    int n = (int)(self->mpCivEnd_160 - self->mpCivBegin_15c);
    for (; i < n; ++i) {
        PtrVec& v = *(PtrVec*)self->mpCivBegin_15c[i]->GetCities();
        int m = (int)(v.e - v.b);
        for (int j = 0; j < m; ++j)
            total += v[j]->GetNumBuildings();
    }
    return total;
}

// @ 0x00c70380
void GetTurretAndBuildingCounts(SimCivObject_c7* self, int* pBuildings, int* pTurrets) {
    struct PartVec {
        CityData_c7** mpBegin;
        CityData_c7** mpEnd;
        CityData_c7** mpCapacity;
        int size() const { return (int)(mpEnd - mpBegin); }
        CityData_c7*& operator[](int n) { return mpBegin[n]; }
    };
    for (int i = 0, nDesigns = (int)(self->mpCivEnd_160 - self->mpCivBegin_15c); i < nDesigns; ++i) {
        CivData_c7* const pCiv = self->mpCivBegin_15c[i];
        PartVec& parts = *(PartVec*)pCiv->GetCities();
        const int nParts = parts.size();
        for (int j = 0; j < nParts; ++j) {
            *pBuildings = *pBuildings + parts[j]->GetNumBuildings();
            *pTurrets = *pTurrets + parts[j]->GetNumTurrets();
        }
    }
}

struct C_005c65e0 { int FUN_005c65e0(); };

// @ 0x00c70420
extern "C" int __cdecl FUN_00c70420(int a4)
{
    int t1001;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    t1001 = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1001) + 352));
    t1006 = (int)(t1005 - (int)*(int*)((char*)(t1001) + 348));
    t1007 = (int)((int)0);
    t1008 = (int)(t1006 >> (int)2);
    t1009 = (int)((int)0);
    if (t1008 > (int)0) {
        do {
            t1010 = (int)(*(int*)((char*)(t1001) + 348));
            t1011 = (int)(*(int*)((char*)(t1010) + (t1009)*4));
            t1014 = (int)((C_005c65e0*)(t1011))->FUN_005c65e0();
            t1015 = (int)(*(int*)((char*)(t1014) + 4));
            t1016 = (int)(t1015 - (int)*(int*)((char*)(t1014)));
            t1009 = (int)(t1009 + (int)1);
            t1017 = (int)(t1016 >> (int)2);
            t1007 = (int)(t1007 + t1017);
        } while (t1009 < t1008);
    }
    t1020 = (int)(t1007);
    return (int)(t1020);
}

// @ 0x00c70470
int SimCivObject_GetPercentMaybe(SimCivObject_c7* self) {
    int d = (int)((char*)self->mpCivEnd_160 - (char*)self->mpCivBegin_15c);
    unsigned n = (unsigned)(d >> 2);
    if (n <= 1 && n != 0)
        return ((CityData_c7*)self->mpCivBegin_15c[0])->GetPercent();
    return 0;
}

inline bool operator==(const ResourceKey& a, const ResourceKey& b)
{
    return a.instanceID == b.instanceID && a.typeID == b.typeID && a.groupID == b.groupID;
}
// @ 0x00c704a0
bool SimCivObject_Func704a0(SimCivObject_c7* self, ResourceKey key, float amount) {
    if (key == *(const ResourceKey*)self->GetKeyMaybe()) {
        for (int i = 0, n = self->mpCivEnd_160 - self->mpCivBegin_15c; i < n; ++i) {
            WorldObject_c7* pObj = (WorldObject_c7*)self->GetSubObject(i);
            int m = pObj->mpVec3c_40 - pObj->mpVec3c_3c;
            for (int j = 0; j < m; ++j) {
                CityData_c7* pCity = (CityData_c7*)pObj->mpVec3c_3c[j];
                if (amount > 0.0f) {
                    float take = pCity->GetValue();
                    if (take > amount)
                        take = amount;
                    pCity->AddValue(-take);
                    amount -= take;
                }
            }
        }
    }
    return true;
}

// @ 0x00c705c0
int SimCivObject_Func705c0(SimCivObject_c7* self, int amount) {
    if (SP::GetPlayerEmpire() == 0)
        return 0;
    SP::GetPlayerEmpireID();
    float budget = (float)(unsigned int)amount;
    float spent = 0.0f;
    for (int i = 0, n = self->mpCivEnd_160 - self->mpCivBegin_15c; i < n; ++i) {
        WorldObject_c7* pObj = (WorldObject_c7*)self->GetSubObject(i);
        int m = pObj->mpVec3c_40 - pObj->mpVec3c_3c;
        for (int j = 0; j < m; ++j) {
            CityData_c7* pCity = (CityData_c7*)pObj->mpVec3c_3c[j];
            float take = pCity->GetValue();
            spent += take;
            if (budget > 0.0f) {
                if (take > budget)
                    take = budget;
                pCity->AddValue(-take);
                budget -= take;
            }
        }
    }
    return (int)spent;
}

// @ 0x00c706d0
__declspec(noinline) void SimCivObject_SetPlanetTechLevel(SimCivObject_c7* self, int level) {
    WorldObject_c7* pWorld = (WorldObject_c7*)self->GetWorldObj();
    SimPlanet* pActive = (SimPlanet*)SP::GetActivePlanet();
    if (pActive != 0 && pActive->mRecord_13c != (PlanetRecord*)self) pActive = 0;

    if (self->mTechLevel_194 == 5 && level != 5) {
        void* pAvatar = ((SP::cGameNounManager*)pWorld)->GetAvatar();
        void* pMgr = ((void* (__stdcall*)(void*))&::SP::StarManager)(pAvatar);
        void* pEmpire = ((void* (__thiscall*)(void*))FUN_00ba9370_c7)(pMgr);
        if (pEmpire != 0)
            ((void (__thiscall*)(void*, void*))FUN_00c35810_c7)(pEmpire, self);
        void* pCtx1 = ((cStarRecordRef_s00ce_6950*)self)->GetCommContext();
        ((void (__thiscall*)(void*))FUN_00aeab40_c7)(
            ((void* (__stdcall*)(void*))&::SP::GetCommManager)(pCtx1));
        ((void (__thiscall*)(void*, void*, void*))FUN_00aea720_c7)(
            ((void* (__stdcall*)(void*))&::SP::GetCommManager)(pAvatar),
            ((cStarRecordRef_s00ce_6950*)self)->GetCommContext(),
            0);
    }
    self->mTechLevel_194 = level;
    if (level == 1 || level == 0) {
        ((cPlanetModel_s00b8_d190*)self)->UpdateTerrain();
        ((cPlanetModel_s00b8_d190*)self)->FUN_00b8df20();
    }
    if (pActive != 0) {
        if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
            void* pMsg = (void*)::SP::MessageServer();
            ((void (__thiscall*)(void*, int, int, int, int))vc_c7(pMsg, 0x18))(pMsg, 0x490d429, 0, 0, 0);
        }
    }
    FUN_00c8b5e0_c7((ListArg*)pWorld);
    if (((int (__thiscall*)(void*))FUN_00bb9ae0_c7)(pWorld) < 2) {
        int x[3] = { 0, 0, 0 };
        ((MC_s00bb_9b90*)pWorld)->f_00bb9b90(*(V3_*)x);
    }
}

// ===========================================================================
// Simulator cOrnament
// ===========================================================================

// base sub-object stubs whose only observable behaviour here is their ctor
struct GameDataBase {
    void ctor();  // 0xb18660
};
struct SpatialBase  { void ctor(); };              // 0xc89630
struct CombatantBase{ void ctor(); };              // 0xbfd4e0
struct IntTargetBase{ void ctor(); };              // 0xac03d0

// ---- InitTreeSpawnerAttributes from slice s01317d30 (landed by hand: attribute macros renamed *_T3)
namespace Simulator {
AttrSlot cTreeSpawner_sAttributes[17];   // 0x01567428

// Callbacks (all outside this slice), by address.
bool Read_00b04d20(ISerializerReadStream*, void*);
bool Validate_00b1fbf0();

// Per-field set-default callbacks.
void SetDefault_00affa00(Attribute*);
void SetDefault_00affa20(Attribute*);
void SetDefault_00affa40(Attribute*);
void SetDefault_00affa60(Attribute*);
void SetDefault_00affa80(Attribute*);
void SetDefault_00affaa0(Attribute*);
void SetDefault_00affac0(Attribute*);

// Class statics written between the records (unguarded).
float    sDefault_0167baec;
uint32_t sDefault_0167baf0;
uint32_t sDefault_0167baf4;
uint32_t sDefault_0167baf8;
uint32_t sDefault_0167bafc;
float    sDefault_0167bb00;
float    sDefault_0167bb04;
extern uint32_t sDefault_0167bb30;   // 4 bytes written after the third species key
extern uint32_t sDefault_0167bb10;
extern uint32_t sDefault_0167bb20;

// Guarded 12-byte function-local defaults: three zeroed ResourceKeys and one Vector3 copy.
struct Triple { uint32_t a, b, c; };
// The default of each guarded attribute is a function-local static of a class with an empty constructor.
template <class Attr> __forceinline ResourceKeyValue& DefaultKeyOf() { static ResourceKeyValue key; return key; }
template <class Attr> __forceinline Vector3& DefaultVectorOf() { static Vector3 value; return value; }
struct Tag_mPosition; struct Tag_mLargeSpecies; struct Tag_mMediumSpecies; struct Tag_mSmallSpecies;
template <class Attr> struct StoreDefaultKey { const ResourceKeyValue& v; StoreDefaultKey(const ResourceKeyValue& x) : v(x) {} void operator()() const { DefaultKeyOf<Attr>() = v; } };
template <class Attr> struct StoreDefaultVector { const Vector3& v; StoreDefaultVector(const Vector3& x) : v(x) {} void operator()() const { DefaultVectorOf<Attr>() = v; } };

#define VEC3_ATTR_T3  ::Simulator::ReadInt32x3, ::Simulator::WriteInt32x3, CB_ParseVector3, CB_FormatVector3, AlwaysValid<Vector3>, ::Simulator::ToXmlInt32x3
#define FLOAT_ATTR_T3 Read4<float>, CB_FUN_00ac88f0, CB_ParseFloat, CB_FormatFloat, AlwaysValid<float>, ::Simulator::ToXmlFloat
#define UINT_ATTR_T3  Read4<uint32_t>, Write4<uint32_t>, CB_ParseULong, CB_FormatInt32, AlwaysValid<Tag_mSeq>, ::Simulator::ToXmlUint32
#define INT_ATTR_T3   ::Simulator::ReadInt32, CB_WriteUint32Value, CB_ParseLong, CB_FormatUInt32, ::SP::AlwaysTrue, ::Simulator::ToXmlInt32
#define KEY_ATTR_T3   ((Simulator::ReadFunction_t)::ReadKey_00ae3430), ::Simulator::WriteKey, CB_ParseColorRGB, CB_FormatColorRGB, AlwaysValid<Tag_mKey>, ::Simulator::ToXmlResourceKey
#define TREES_ATTR_T3 Read_00b04d20, ((Simulator::WriteFunction_t)::FUN_00aca730), ((Simulator::ReadTextFunction_t)::NoOp), CB_ClearBuffer, ((Simulator::ValidateFunction_t)::Simulator::Valid_00b6f860), ((Simulator::ToXmlFunction_t)::FUN_00c6c390)
#define DEPR_ATTR_T3  ((Simulator::ReadFunction_t)&::Stream::ReadTreeRefVector), ((Simulator::WriteFunction_t)::WriteItemList), ((Simulator::ReadTextFunction_t)::NoOp), CB_ClearBuffer, ((Simulator::ValidateFunction_t)::ReadItemList), ((Simulator::ToXmlFunction_t)&::ContainerWriter::WriteVector< ::ContainerWriter::List< ::ContainerWriter::Object< ::ContainerWriter::Record<128> > > >)

#define ADD3(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&cTreeSpawner_sAttributes[IDX] = a; }

// Retail has one body behind this template: it forwards to the definition of that body.
template<typename T> bool Read4(ISerializerReadStream* pStream, void* pData) { return ::Simulator::ReadInt32(pStream, pData); }

// @ 0x01317d30
void InitTreeSpawnerAttributes()
{
    ADD3(0,  "mPosition", 0x056690e8, 0x0, VEC3_ATTR_T3, ((Simulator::SetDefaultFunction_t)::WriteVector3Value5), StoreDefaultVector<Tag_mPosition>(Simulator::kDefaultOffset))
    ADD3(1,  "mRadius", 0x056690e9, 0xc, FLOAT_ATTR_T3, SetDefault_00affa00, StoreFloat(&sDefault_0167baec, 0.0f))
    ADD3(2,  "mSeqId", 0x056690ea, 0x10, UINT_ATTR_T3, SetDefault_00affa20, StoreU32(&sDefault_0167baf0, 0))
    ADD3(3,  "mMaxLargeTreeFruit", 0x05669d6b, 0x14, INT_ATTR_T3, SetDefault_00affa40, StoreU32(&sDefault_0167baf4, 0))
    ADD3(4,  "mMaxMediumTreeFruit", 0x05669d6c, 0x18, INT_ATTR_T3, SetDefault_00affa60, StoreU32(&sDefault_0167baf8, 0))
    ADD3(5,  "mMaxSmallTreeFruit", 0x05669d6d, 0x1c, INT_ATTR_T3, SetDefault_00affa80, StoreU32(&sDefault_0167bafc, 0))
    ADD3(6,  "mDropRate", 0x06288473, 0x14c, FLOAT_ATTR_T3, SetDefault_00affaa0, StoreFloat(&sDefault_0167bb00, -1.0f))
    ADD3(7,  "mRegrowRate", 0x06288a5e, 0x150, FLOAT_ATTR_T3, SetDefault_00affac0, StoreFloat(&sDefault_0167bb04, -1.0f))
    ADD3(8, "mLargeSpecies", 0x062d70cf, 0x20, KEY_ATTR_T3, ((Simulator::SetDefaultFunction_t)::WriteVector3Value2), StoreDefaultKey<Tag_mLargeSpecies>(ResourceKeyValue()))
    ADD3(9, "mMediumSpecies", 0x062d832b, 0x2c, KEY_ATTR_T3, ((Simulator::SetDefaultFunction_t)::WriteVector3Value3), StoreDefaultKey<Tag_mMediumSpecies>(ResourceKeyValue()))
    ADD3(10, "mSmallSpecies", 0x062d70d8, 0x38, KEY_ATTR_T3, ((Simulator::SetDefaultFunction_t)::WriteVector3Value4), StoreDefaultKey<Tag_mSmallSpecies>(ResourceKeyValue()))
    ADD3(11, "mLargeTrees", 0x06abf140, 0x44, TREES_ATTR_T3)
    ADD3(12, "mMediumTrees", 0x06abf141, 0x9c, TREES_ATTR_T3)
    ADD3(13, "mSmallTrees", 0x06abf142, 0xf4, TREES_ATTR_T3)
    ADD3(14, "mDeprecated_LargeTrees", 0x056690eb, 0x158, DEPR_ATTR_T3)
    ADD3(15, "mDeprecated_MediumTrees", 0x056690ec, 0x970, DEPR_ATTR_T3)
    ADD3(16, "mDeprecated_SmallTrees", 0x056690ed, 0x1188, DEPR_ATTR_T3)
}
#undef ADD3
}  // namespace Simulator

// Declarations the functions below use (from s00b00520.cpp).
namespace port_00b00a80 {
struct Vec3 { float x, y, z; };
}

namespace port_00b00a80 {
struct PositionedObject {
    char pad00[0x10];
    Vec3 mPosition;             // +0x10
};
}

namespace port_00b00a80 {
// orders objects by their squared distance from a reference point held by value
struct NearerTo {
    Vec3 mPoint;
    bool operator()(const PositionedObject* a, const PositionedObject* b) const
    {
        const Vec3& pa = a->mPosition;
        const Vec3& pb = b->mPosition;
        const float ax = mPoint.x - pa.x, ay = mPoint.y - pa.y, az = mPoint.z - pa.z;
        const float bx = mPoint.x - pb.x, by = mPoint.y - pb.y, bz = mPoint.z - pb.z;
        return az * az + (ax * ax + ay * ay) < bx * bx + by * by + bz * bz;
    }
};
}

namespace port_00b00a80 {
// @ 0x00b00a80
void InsertionSortSimple(PositionedObject** first, PositionedObject** last, NearerTo compare)
{
    // eastl::insertion_sort_simple (unguarded)
    for (PositionedObject** current = first; current != last; ++current) {
        PositionedObject** end = current;
        PositionedObject** prev = current;
        PositionedObject* const temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}
}

// the copies of eastl::sort and its helpers that retail compiled for these two orders

// @ 0x00b00b40
template void eastl::insertion_sort<cSortPoint*, cNearestPointFirst>(cSortPoint**, cSortPoint**, cNearestPointFirst);

// @ 0x00b00c10
template void eastl::insertion_sort_simple<cSortPoint*, cNearestPointFirst>(cSortPoint**, cSortPoint**, cNearestPointFirst);

// @ 0x00b047b0
template void eastl::partial_sort<cSortPoint*, cNearestPointFirst>(cSortPoint**, cSortPoint**, cSortPoint**, cNearestPointFirst);

// @ 0x00b055c0
template void eastl::quick_sort_impl<cSortPoint*, cNearestPointFirst>(cSortPoint**, cSortPoint**, int, cNearestPointFirst);

// @ 0x00b06420
template void eastl::sort<cSortPoint*, cNearestPointFirst>(cSortPoint**, cSortPoint**, cNearestPointFirst);

// @ 0x00b03a20
template cNode** eastl::get_partition<cNode*, cNearestNodeFirst>(cNode**, cNode**, cNode*, cNearestNodeFirst);

// @ 0x00b04670
template void eastl::partial_sort<cNode*, cNearestNodeFirst>(cNode**, cNode**, cNode**, cNearestNodeFirst);

// @ 0x00b054a0
template void eastl::quick_sort_impl<cNode*, cNearestNodeFirst>(cNode**, cNode**, int, cNearestNodeFirst);

// @ 0x00b06340
template void eastl::sort<cNode*, cNearestNodeFirst>(cNode**, cNode**, cNearestNodeFirst);

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_0167b578[];

struct GO_00aff190 {
    void Serialize_00aff190(void* stream);
};

// @ 0x00aff190
void GO_00aff190::Serialize_00aff190(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_0167b578, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_0167b578[];

struct GO_00aff1d0 {
    void Serialize_00aff1d0(void* stream);
};

// @ 0x00aff1d0
void GO_00aff1d0::Serialize_00aff1d0(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_0167b578, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
}

// @ 0x00b05980
// bit count of the node selected by the index at +0x54
uint32_t cFruitObj2::GetSlotCount()
{
    uint32_t index = At<uint32_t>(this, 0x54);
    uint32_t kind  = At<uint32_t>(this, 0x50);
    uint32_t key   = At<uint32_t>(this, 0x4c);
    uint32_t result = 0;
    Mgr_s00b0_5980* mgr = (Mgr_s00b0_5980*)::SP::FruitManager();
    Bucket* b = (Bucket*)((SimObj*)mgr)->findSlot(key, kind);
    if (b != 0) {
        if (index < (uint32_t)(((char*)b->end - (char*)b->begin) >> 2)) {
            void* node = ((void**)b->begin)[index];
            if (node != 0) {
                uint32_t v = At<uint32_t>(node, 0x48);
                v = v - ((v >> 1) & 0x55555555);
                v = ((v >> 2) & 0x33333333) + (v & 0x33333333);
                v = (v + (v >> 4)) & 0x0F0F0F0F;
                result = (v * 0x01010101) >> 24;
            }
        }
    }
    return result;
}

// @ 0x00b05d50
// erase one 0x20-byte effect record
EffectRec* EffectVec::FUN_00b05d50(EffectRec* pos)
{
    if (pos + 1 < end) {
        FUN_00b027f0((S_00b027f0*)(pos + 1), (S_00b027f0*)end, (S_00b027f0*)pos);
    }
    end = (EffectRec*)((char*)end - 0x20);
    ((cSplitSerializer*)end)->Reset();
    return pos;
}
