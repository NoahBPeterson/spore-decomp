// src/game/SPGonzago/SPNest.cpp -- migrated from slice(s) s01347830, s00c6a4d0, s00c6a430, s00c6a270, s00c69be0, s00c69a70, s00c69a00, s00c699a0, s0134d380, s00c6b660, s00c6e710, s00c6c630, s00c6a550, s00c69300 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPNest.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/ResourceMan/Key.h"
#include "write_typed_value.h"
#include "game/types.h"
// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1471ba0[];
extern "C" char g_1471b8c[];
extern "C" char g_1471ac8[];
extern "C" char g_1471aac[];
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include "SP/cGameData.h"
#include "SP/cHerd.h"
#include "SP/cPlanetModel.h"
#include "SP/cNest.h"
#include "SP/cEgg.h"
#include "SP/cVarListSerializer.h"
#include <math.h>
#include "SP/cSpatialObject.h"
#include "SP/cInteractionTarget.h"
#include "SP/cCombatant.h"
#include "SP/cGonzagoTimer.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "Simulator/cSpatialObject.h"
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetProfile(EA::ResourceMan::Key const&);  // 0x004df550
}; }
namespace SP {
struct cCityData {  // defined in SPGonzago/SPClassGetters.cpp
    int GetSize() const;  // 0x00a1ad10
}; }
struct S96600 {  // defined in SPGonzago/_at_00b90000.cpp
    void fn(unsigned int*, unsigned int*);  // 0x00b96600
};
struct VObj3;
struct VSink;
bool FUN_00c6bce0(VSink*, VObj3**);  // 0x00c6bce0
struct cGameData_s00b1_8460 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsInterface(unsigned int) const;  // 0x00b18460
};
struct V_00d01790 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void f(unsigned int);  // 0x00d01790
};
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteInt32x3(Simulator::ISerializerWriteStream*, void*); }  // 0x00ac88c0
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
void FormatColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695080
void FormatVector3(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695010
void FormatVector2(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fe0
void FormatFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fc0
void FormatBool8(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fa0
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694f00
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ee0
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace Simulator { bool ToXmlResourceKey(void*, char const*, int); }  // 0x00ae5720
namespace Simulator { bool ToXmlInt32x3(void*, char const*, int); }  // 0x00acbba0
namespace Simulator { bool ToXmlFloat(void*, char const*, int); }  // 0x00acbb80
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
namespace Simulator { bool ToXmlBool(void*, char const*, int); }  // 0x0057ce00
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810
void ParseColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693150
void ParseVector3(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930f0
void ParseFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930b0
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
namespace eastl { class allocator; }
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692ff0
struct cInteractionTarget {  // defined in SPGonzago/InteractionTarget.cpp
    void FUN_00ac0450();  // 0x00ac0450
    void FUN_00ac0520();  // 0x00ac0520
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Random {
struct RandomLinearCongruential {  // defined in UTFSpore_Win32/EARandom.cpp
    unsigned int RandomUint32Uniform(unsigned int);  // 0x00a68fb0
}; } }
namespace SP {
struct cGameData_s00b1_81d0 {  // defined in SPGonzago/SPGameData.cpp
    void DtorBody();  // 0x00b184c0
}; }
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
void UnregisterCell(void*, int);  // 0x00b530e0
namespace SP { float GetCreatureScaleForBrainLevel(unsigned int) throw(...); }  // 0x00c0b440
class cAvatar;
extern "C" double GetRecomputedZoom(cAvatar*) throw(...);  // 0x00d2e800

// ---- items of slice s00c69300 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
typedef unsigned int  u32;
struct cPlanetModel {
    void SnapB();                 // 0x00b82970
};
struct cCreatureModeStrategy {
    bool HasCreatureTutorialOccurred();   // 0x00d38980
};
struct cVec3 {
    float mX;                     // 0x00
    float mY;                     // 0x04
    float mZ;                     // 0x08
};
u32 __stdcall SP_PlanetModel(u32 a, u32 b, u32 c);            // 0x00b3d350
extern "C" cCreatureModeStrategy* __stdcall CreatureModeStrategy(u32 key) throw(...);  // 0x00d38840
static inline bool VT_2C_0(void* p)
{
    return ((bool (__thiscall*)(void*))(*(void***)p)[11])(p);
}
struct cObjectBase {
};
struct cObject {
    void* Cast(int type);         // 0x00c69db0
};
struct cHerd {
    u8     mPad0000[0x15c];
    int    mState15c;             // 0x15c
    u8     mPad0160[0x208 - 0x160];
    u8     mFlag208;              // 0x208
    u8     mPad0209[0x20c - 0x209];
    cVec3  mTarget20c;            // 0x20c

    void SetTarget(const cVec3* v);   // 0x00c69ff0
    bool ShouldActivate();            // 0x00c6a030
};
// ---- items of slice s00c69300 end

// ---- items of slice s00c6a550 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl FUN_00c6a100(void* egg);                     // 0x00c6a100 egg effect refresh
extern "C" void* __cdecl FUN_00401090();                              // returns the species manager
extern "C" void* __stdcall FUN_00b3d4c0(void* a, int b, int c);
extern "C" int   __cdecl FUN_00ba3f90(void* a, int b, int c);
extern "C" void* __cdecl PlanetModel();                               // 0x00b3d350
extern "C" void* __cdecl TerraformingManager();                       // 0x00b3d430
extern "C" void* __cdecl NounManager();                               // 0x00b3d300
extern "C" void* __stdcall FUN_00b18460(int id);
extern "C" void* __cdecl FUN_00d51660();                              // 0x00d51660
extern "C" void* __cdecl FUN_00c099e0(void* a, int b, int c, int d, int e);
extern "C" void  __cdecl FUN_00bc97f0(int a, int key, float f, int b);
extern "C" void* __cdecl FUN_00d99500(void* noun);
extern "C" void  __cdecl FUN_00c02c20(void* a, int b);
extern "C" void  __cdecl FUN_00ae2e40(void* stream, const void* key);
extern "C" int   __cdecl FUN_00c0b770(void* o);
extern "C" void* __cdecl FUN_00c04590(void* o);
extern "C" void* __cdecl FUN_00c884f0(void* spatial, int id);         // AsInterface thunk
extern "C" void* __cdecl FUN_00ac0320(void* it, int id);              // AsInterface thunk
extern "C" void* __cdecl FUN_00c0bbd0(void* creature);                // GetSpeciesProfile
extern "C" void* __cdecl FUN_00b1fdb0(void* nounManager);             // GetAvatar
extern "C" void  __cdecl FUN_00c09fa0(void* pos, int key, int count, float f, void* herd);  // SpawnHerdAnimals
extern "C" char  __cdecl FindClosestWater(void* planet, const void* pos, float dist, void* out);  // 0xb8bb70
extern "C" void* __cdecl FUN_00b7f190(void* planet, void* out, const void* pos);  // BuildSurfaceOrientation
extern "C" void* __cdecl FUN_00b7f250(void* planet, void* out, const void* p1, const void* p2);  // BuildSurfaceOrientation2
extern "C" void  __cdecl FUN_007c3d30(void* viewer, void* a, void* b, void* c, void* d);  // GetCameraLocationInfo
extern "C" void* __cdecl FUN_00c89160(void* so, const void* ext, int flag);   // SetLocalExtents
static const float gHalf = 0.5f;              // 0x01471064  0.5f
extern float gEpsilon;           // 0x014718ec  1.52587890625e-05f
extern float gZeroF;             // 0x01485378  0.0f
static const float gFiveF = 5.0f;             // 0x01486110  5.0f
extern float gWaterSearchDist;   // 0x01582e8c  100.0f
extern float g_01582f5c;            // 0x01582f5c  50.0f
float gViewerOrigin[3];   // 0x01693e50..0x01693e58
int gViewerGuard = 0;       // 0x01693e4c
extern SP::cDataSerializerGeneric gEggSerializerList; // 0x015778f0
#pragma warning(disable : 4100)

namespace EA {
namespace IO {
bool WriteUint32(void* sink, const void* src, int count, int flags);       // 0x0093aa70
}
}
struct cSpeciesMgr {
void* GetAvatarProfile();                       // 0x4df420
};
u32 gViewerData[3];     // 0x01693e40..0x01693e48
namespace SP {
struct Vec3 { float x, y, z; };
}
namespace SP {
struct Quat { float x, y, z, w; };
}
namespace SP {
// the planet model's surface helpers, called with the model as this
struct PlanetModelSurface {
    Vec3* DirectionToSurfacePosition(Vec3* out, const Vec3* dir);   // 0x00b815a0
    void* BuildSurfaceOrientation(Quat* out, const Vec3* pos);      // 0x00b7f190
};
}
namespace SP {
struct cSPTimerStub { };
}
namespace SP {
class ThisStubs
{
  public:
    void A();   // 0x00b18660 cGameData ctor
    void B();   // 0x00c89630 cSpatialObject ctor
    void C();   // 0x00ac03d0 cInteractionTarget ctor
    void E();   // 0x00c8a420 cSpatialObject dtor-ish
    void I();   // 0x00bbc3f0 TerraformingManager footstep
    bool WriteGameData(void* stream);   // 0x00b18590
    bool WriteSpatial(void* stream);    // 0x00c88a90
    bool WriteCombatant(void* stream);  // 0x00bfc4a0
};
}
namespace SP {
class IOStream
{
  public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual void v1c();
    virtual void* GetWriter();          // +0x20
};
}
namespace SP {
class IWriter
{
  public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual void* GetSink();            // +0x18
    virtual void  Finish();             // +0x1c
};
}
namespace SP {
class ISpatial
{
  public:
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
    virtual const Vec3* GetPosition();          // +0x2c
virtual void v30();
virtual void v34();
    virtual void SetPosition(const Vec3*);      // +0x38 (ret 4)
    virtual void SetOrientation(const Quat*);   // +0x3c (ret 4)
    virtual void SetScale(float);               // +0x40 (ret 4)
virtual void v44();
    virtual void SetLocalExtents(const void*);  // +0x48
};
}
namespace SP {
class cVarListSerializer_s00c6_a550
{
  public:
    bool Serialize(IOStream* stream);
    unsigned char mData[0xa14];
};
}
namespace SP {
class RefObj
{
  public:
    virtual void AddRef();              // +0x00
    virtual void Release();             // +0x04
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual bool IsValid();             // +0x2c
};
}
namespace SP {
class cEgg_s00c6_a550 : public RefObj
{
  public:
    enum EggState { kWell = 0, kCrack1 = 1, kCrack2 = 2, kHatched = 3, kBroken = 4, kReadyToHatch = 5, kLaid = 6 };

    bool Write(IOStream* stream);               // 0xc6a550 (ret 4)
    void SetState(EggState state);              // 0xc6a670 (ret 4)
    __declspec(noinline) bool StateStep();      // 0xc6a6e0
    void Update(int dt);                        // 0xc6b040 (ret 4)

    ISpatial* Spatial() { return reinterpret_cast<ISpatial*>(reinterpret_cast<char*>(this) + 0x34); }

    unsigned char pad004[0x154 - 4];
    u32 mCombatDamageState;                     // 0x154
    unsigned char pad158[0x1e8 - 0x158];
    EggState mState;                            // 0x1e8
    u8 effectShouldUpdate;                      // 0x1ec
    unsigned char pad1ed[0x3];
    int mTimeToHatch;                           // 0x1f0
    RefObj* mpHerd;                             // 0x1f4
    unsigned char mBrokenTimer[0x20];           // 0x1f8
    RefObj* mpToHatch;                          // 0x218
    RefObj* mpWhoIsInteractingWithMe;           // 0x21c
    float mEffectScale;                         // 0x220
};
}
namespace SP {
class cNest_s00c6_a550
{
  public:
    cNest_s00c6_a550();                                    // 0xc6a870
    ~cNest_s00c6_a550();                                   // 0xc6a970
    void RemoveOwner();                         // 0xc6a9c0
    void MoveNest(const Vec3& pos);             // 0xc6aab0 (ret 4)
    void AddFootprint();                        // 0xc6ab90
    bool LoadModel(void* modelWorld);           // 0xc6b410 (ret 4)
    void* AsInterface(int id);                  // 0xc6b390 (ret 4)
    bool CanSpawn();                            // 0xc6aa50

    ISpatial* Spatial() { return reinterpret_cast<ISpatial*>(reinterpret_cast<char*>(this) + 0x34); }

    unsigned char pad000[0x2c];
    RefObj* mpOwner2c;                          // 0x2c
    unsigned char pad030[0xd0 - 0x30];
    void* mp0d0;                                // 0xd0
    unsigned char pad0d4[0x120 - 0xd4];
    u8 mbShowPlacement;                         // 0x120
    unsigned char pad121[0x124 - 0x121];
    void* mp124;                                // 0x124
    RefObj* mpOwner128;                         // 0x128
    void* mpFootprint12c;                       // 0x12c
};
}
namespace SP {
// eastl vector of pointers, as the herd keeps its animals and eggs
struct PtrVec_s00c6_c760
{
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    void* erase(void** first, void** last);             // 0x00e25bd0
    void DoInsertValue(void** pos, void* const* value); // 0x00aea5d0
};
// the part of the species archetype the herd reads
struct HerdArchetype_s00c6_c760
{
    unsigned char pad000[0x504];
    Vec3 mTerritoryCenter;                              // 0x504
    unsigned char pad510[0x554 - 0x510];
    Vec3 mSize;                                         // 0x554
};
class cHerd_s00c6_a550 : public RefObj
{
  public:
    void* GetProfileForGeneration(unsigned gen);        // 0xc6abf0 (ret 4)
    void  OnAnimalRemoved(void* animal);                // 0xc6b440 (ret 4)
    void  FindWateringHole();                           // 0xc6b5b0
    void  SpawnAnimalsIfUnderfilled();                  // 0xc6b540
    float FUN_00c69f80();                               // 0xc69f80 (baby fraction)
    void  SetEnabled(u8 on);                            // 0xc6ace0 (ret 4)
    bool  UnbrokenEggsInNest();                         // 0xc6ac40
    int   ClearLocationStatus(int i);                   // 0xc6ac90 (ret 4)
    int   GetHerdAnimalFlag();                          // 0xc6aa10
    bool  Write(IOStream* stream);                      // 0xc6c760 (ret 4)
    void* AddEggInNest(const Vec3* pos, const Quat* rot, bool broken, int state, void* toHatch); // 0xc6cf10 (ret 0x14)

    unsigned char pad004[0x40 - 4];
    union {
        PtrVec_s00c6_c760 mHerd;                // 0x40
        struct {
            void** mpHerdBegin;                 // 0x40
            void** mpHerdEnd;                   // 0x44
        };
    };
    unsigned char pad04c[0x54 - 0x4c];
    union {
        PtrVec_s00c6_c760 mEggs;                // 0x54
        struct {
            void** mpListBegin;                 // 0x54
            void** mpListEnd;                   // 0x58
        };
    };
    unsigned char pad060[0x98 - 0x60];
    Vec3 mTerritoryCenter;                      // 0x98
    union {
        u32 mSpeciesKey;                        // 0xa4
        HerdArchetype_s00c6_c760* mpArchetype;  // 0xa4
    };
    int mEvolvedKeysBegin;                       // 0xa8
    int mEvolvedKeysEnd;                         // 0xac
    unsigned char pad0b0[0xf4 - 0xb0];
    int mHead;                                  // 0xf4
    int mTail;                                  // 0xf8
    u8 mbEggStatusChanged;                      // 0xfc
    unsigned char pad0fd[0x108 - 0xfd];
    float mNumBabies;                           // 0x108
    unsigned char pad10c[0x15c - 0x10c];
    int mLocationState;                         // 0x15c
    void* mpNest;                               // 0x160
    RefObj* mCreaturePersonality;               // 0x164
    unsigned char pad168[0x190 - 0x168];
    u8 mbEnabled;                               // 0x190
    u8 mb191;                                   // 0x191
    unsigned char pad192[0x194 - 0x192];
    void* mpEggLayer;                           // 0x194
    u8 mbEggLayerChanged;                       // 0x198
    unsigned char pad199[0x1e0 - 0x199];
    int* mValidLocations;                       // 0x1e0
    unsigned char pad1e4[0x1f4 - 0x1e4];
    u8* mLocationStatus;                        // 0x1f4
    u8* mLocationStatusEnd;                     // 0x1f8
    unsigned char pad1fc[0x20c - 0x1fc];
    Vec3 mWateringHolePosition;                 // 0x20c
};
}
namespace SP {
class cNearNoun
{
  public:
    const Vec3* GetPosition();                  // 0xc6acc0
    void SetEnabled();                          // 0xc6ad30

    unsigned char pad000[0x54];
    void** mpListBegin;                         // 0x54
    void** mpListEnd;                           // 0x58
    unsigned char pad05c[0x160 - 0x5c];
    void* mp160;                                // 0x160
    unsigned char pad164[0x190 - 0x164];
    u8  mb190;                                  // 0x190
    unsigned char pad191[0x218 - 0x191];
    u8  mb218;                                  // 0x218
};
}
namespace SP {
struct AnimalNoun
{
    unsigned char pad000[0xc0];
    void* mpC0;                                 // 0xc0
    unsigned char padC4[0x135 - 0xc4];
    u8  mb135;                                  // 0x135
    unsigned char pad136[0x590 - 0x136];
    float mF590;                                // 0x590
    unsigned char pad594[0xb20 - 0x594];
    u32 mSpeciesKey;                            // 0xb20
    unsigned char padB24[0xb4c - 0xb24];
    void* mpB4c;                                // 0xb4c
    unsigned char padB50[0xb58 - 0xb50];
    u32 mFlagsB58;                              // 0xb58
    unsigned char padB5c[0xb5e - 0xb5c];
    u8  mbB5e;                                  // 0xb5e

    ISpatial* spatialC0() { return reinterpret_cast<ISpatial*>(reinterpret_cast<char*>(this) + 0xc0); }
};
}
extern "C" bool  __cdecl FUN_00c8a550(void* so, void* modelWorld) throw(...);     // cSpatialObject::LoadModel
// ---- items of slice s00c6a550 end

// ---- items of slice s00c6e710 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef          int   s32;
void* __cdecl FUN_00b20c60(void* self, u32 id);  // 0x00b20c60 cGameNounManager::CreateNoun
void  __cdecl FUN_00b225d0(void* self, void* noun); // 0x00b225d0 cGameNounManager::RemoveNoun
void* __cdecl FUN_00b20e40(void* self, void*, void*); // 0x00b20e40 cGameNounManager::CreateDebugNoun
void* __cdecl FUN_00b5f950(void* self, void*);    // 0x00b5f950 AutoRefCount::operator=<IWinText>
void  __cdecl FUN_00b06d90(void* self, u32 n);    // 0x00b06d90 RefVec::resize
void  __cdecl FUN_00babb70(void* end, u32 n, void* value); // 0x00babb70 vector::insert(end,n,value)
void* __cdecl FUN_00e25bd0(void* a, void* b);     // 0x00e25bd0 eastl::vector::erase
float __cdecl FUN_00c6a180(float x);              // 0x00c6a180 herd-scale helper
void  __cdecl FUN_00b18400(void* self, int, void*, void*, void*); // 0x00b18400 cGameData::Init
void* __cdecl FUN_00b9a750(u32 id, void* a, int b, int c, void* out); // 0x00b9a750 create-object helper
void* __cdecl FUN_00401090(u32 a, u32 b);         // 0x00401090 GetSetting9
void* __cdecl FUN_004e0050(void* self, u32 a);    // 0x004e0050 SpeciesManager::GetSpeciesArchetype
void* __cdecl FUN_00c6e200(void* self, void*, int); // 0x00c6e200 cHerd::UpdateFromArchetype
void  __cdecl FUN_004e3e10(void* self, void* value); // 0x004e3e10 vector<Key>::DoInsertValue
float __cdecl FUN_00b7ef70(void* self, void* pos);  // 0x00b7ef70 cPlanetModel::GetRadiusAt
extern const u8 kAxisPermutations[24] = {0,1,2,0, 1,2,0,0, 2,0,1,0, 0,1,2,0, 2,0,1,0, 1,2,0,0};   // 0x014718b8 component order per dominant axis
// ---- items of slice s00c6e710 end

// ---- items of slice s00c6b660 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __fastcall FUN_00c6b5b0(void* ecxHerd);            // 0x00c6b5b0 SP::cHerd::FindWateringHole
extern "C" void* __cdecl FUN_0093c5a0(void* out, int name, int n);  // 0x0093c5a0 EA::ConvertToString16
extern "C" void  __cdecl FUN_0056e2d0(void* dst, const void* src);  // 0x0056e2d0 eastl::wstring copy ctor
extern "C" void  __cdecl FUN_00579a90(void* self, int n);           // 0x00579a90 eastl::wstring::range_initialize
extern "C" char  __cdecl FUN_00ac8050(void* ser, int nameChar, void* elem);   // 0x00ac8050 write list<ref>
extern u8    gUnknownFlag;  // 0x015d8b55
namespace SP {
class RefObj_s00c6_b660
{
  public:
    virtual void AddRef();              // +0x00
    virtual void Release();             // +0x04
    virtual bool IsValid();             // +0x2c
};
}
namespace SP {
class ISpatial_s00c6_b660
{
  public:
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
    virtual const Vec3* GetPosition();          // +0x2c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
    virtual Vec3 GetDirection();                // +0x5c
};
}
struct GuardVector;
namespace SP {
class cHerd_s00c6_b660
{
  public:
    cHerd_s00c6_b660();                             // 0x00c6c110
    ~cHerd_s00c6_b660();                            // 0x00c6bde0
    // 0x00c6b660
    GuardVector GuardLocation(int index);  // 0x00c6b660 (SP::cHerd::GuardLocation)
    // 0x00c6b8e0
    int ClaimEmptyGuardLocation(float unused, Vec3* out);
    // 0x00c6ba20
    void SetPosition(const Vec3* pos);  // 0x00c6ba20 (SP::cHerd::SetPosition)
    // 0x00c6bdc0
    Vec3* GetWateringHolePosition();  // 0x00c6bdc0 (SP::cHerd::GetWateringHolePosition)

    ISpatial_s00c6_b660* NestSpatial() { return reinterpret_cast<ISpatial_s00c6_b660*>(mpNest); }
    const Vec3* OwnPosition() { return reinterpret_cast<const Vec3*>(this); }

    unsigned char pad000[0x34];
    Vec3 mInitialPosition;               // 0x34
    unsigned char pad040[0x54 - 0x40];
    void** mpEggsBegin;                  // 0x54
    void** mpEggsEnd;                    // 0x58
    unsigned char pad05c[0x80 - 0x5c];
    int   mCurrentFeedingGrounds;        // 0x80  (= -1)
    u8    mb084;                         // 0x84
    u8    mbShouldEvolve;                // 0x85  (= 1)
    unsigned char pad086[0x94 - 0x86];
    float mDNAEvolutionThreshold;        // 0x94
    unsigned char pad098[0xa4 - 0x98];
    void* mpSpeciesProfile;              // 0xa4
    unsigned char pad0a8[0x108 - 0xa8];
    float mTerritoryRadius;              // 0x108
    int   mNumGuardsPerLocation;         // 0x10c
    int   mNumGuards;                    // 0x110  (= 1)
    float mGuardMinRadius;               // 0x114  (= 10.0f)
    float mGuardMaxRadius;               // 0x118  (= 15.0f)
    unsigned char pad11c[0x120 - 0x11c];
    int   mNumGuardLocations;            // 0x120
    int   mActivateBrainLevel;           // 0x124
    unsigned char pad128[0x130 - 0x128];
    unsigned char mGonzagoTimer130[0x20];// 0x130
    float mScaleMultiplier;              // 0x150
    float mHitpointOverride;             // 0x154
    float mDamageMultiplier;             // 0x158
    unsigned char pad15c[0x160 - 0x15c];
    void* mpNest;                        // 0x160
    RefObj_s00c6_b660* mpHerdMom;                   // 0x164
    unsigned char pad168[0x190 - 0x168];
    u8    mbExtinction;                  // 0x190
    u8    mbBestFriends;                 // 0x191
    u8    mbTransientHerd;               // 0x192
    void* mpEggLayer;                    // 0x194
    u8    mbEggsInNest;                  // 0x198
    unsigned char pad199[0x1a0 - 0x199];
    unsigned char mGonzagoTimer1a0[0x20];// 0x1a0
    unsigned char mChangeFeedingGrounds[0x20]; // 0x1c0
    int*  mValidLocationsBegin;          // 0x1e0
    int*  mValidLocationsEnd;            // 0x1e4
    int*  mValidLocationsCap;            // 0x1e8
    unsigned char pad1ec[0x1f4 - 0x1ec];
    u8*   mLocationStatusBegin;          // 0x1f4
    u8*   mLocationStatusEnd;            // 0x1f8
    u8*   mLocationStatusCap;            // 0x1fc
    unsigned char pad200[0x208 - 0x200];
    u8    mbCheckedForWateringHole;      // 0x208
    unsigned char pad209[0x20c - 0x209];
    Vec3  mWateringHolePosition;         // 0x20c
};  // namespace SP
}
// ---- items of slice s00c6b660 end

// ---- helpers for the moved cHerd_s00c6_b660 methods (Claim/SetPosition/ctor)
extern "C" void* __cdecl FUN_00b3d3c0();                 // 0x00b3d3c0 planet pre-step
extern "C" void  __fastcall FUN_00b88420(void* planet);  // 0x00b88420
extern "C" void  __fastcall FUN_00b18660(void* gameData);// 0x00b18660 cGameData ctor
extern "C" void  __fastcall FUN_00b63890(void* timer);   // 0x00b63890 cGonzagoTimer ctor
extern "C" void  __fastcall FUN_00926640(void* self);    // 0x00926640 FixedAllocatorBase dtor
extern float gOneF;        // 0x01485720  1.0f
extern float gSixtyFourF;  // 0x0140f334  64.0f
extern float gInv64F;      // 0x0140e968  1/64
extern float gTenF;        // 0x01473c70  10.0f
extern float gFifteenF;    // 0x014007f4  15.0f
extern float gFLTMax;      // 0x014718e8  FLT_MAX
struct PlanetM_s00c6b660 {
    void* __thiscall FUN_00b7ee70(void* out, const void* dir);   // 0x00b7ee70 ret 8
    float __thiscall FUN_00b7e840(const void* pos);              // 0x00b7e840 ret 4
};
struct NestM_s00c6b660 { void* __thiscall FUN_00c6aab0(const void* pos); }; // 0x00c6aab0
struct FixedAllocatorBaseM_s00c6b660 {
    void* __thiscall FUN_00926720(u32 objectSize, u32 alignment, u32 maxObjects,
                                  u32 objectSize2, int flag, void* alloc, void* free,
                                  const char* name);             // 0x00926720 ctor ret 0x20
};

// ---- moved from slice s00c6b660 (0x00c6b660)
extern float gAngleStep;             // 0x01693eac  2*pi / segment (runtime-init)
extern float gSurfaceUpSeed[3];      // 0x01693ea0.. (runtime-init)
extern float gHalfF;                 // 0x01471064  0.5f
float __cdecl FUN_00572a10(float lo, float hi);                 // 0x00572a10 RandomFloatRange
struct GuardNest {
    char pad000[0x34];
    SP::ISpatial_s00c6_b660 mSpatial;                               // +0x34
};
struct GuardVector {
    float x, y, z;
    GuardVector() {}
    GuardVector(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    GuardVector(const GuardVector& v) { x = v.x; y = v.y; z = v.z; }
    GuardVector& operator=(const GuardVector& v) { x = v.x; y = v.y; z = v.z; return *this; }
    GuardVector& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
inline GuardVector GuardScaled(const GuardVector& v, const float& s) { return GuardVector(v.x * s, v.y * s, v.z * s); }
inline GuardVector GuardSum(const GuardVector& a, const GuardVector& b) { return GuardVector(a.x + b.x, b.y + a.y, b.z + a.z); }
inline float GuardLength(const GuardVector& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
inline GuardVector GuardNormalized(const GuardVector& v) { return GuardScaled(v, 1.0f / GuardLength(v)); }
inline void GuardSinCos(float angle, float& s, float& c)
{
    s = (float)sin(angle);
    c = (float)cos(angle);
}
struct GuardQuaternion {
    float x, y, z, w;
    GuardQuaternion() {}
    GuardQuaternion(const GuardVector& unit, float angle)
    {
        float s, c;
        GuardSinCos(angle * gHalf, s, c);
        GuardVector v(unit);
        v *= s;
        x = v.x;
        y = v.y;
        z = v.z;
        w = c;
    }
};
GuardVector __cdecl FUN_0059aed0(const GuardVector& v, const GuardQuaternion& rotation); // 0x0059aed0 rotates v
struct PlanetM_c6b660 {
    GuardQuaternion __thiscall FUN_00b7f190(const GuardVector& position);  // 0x00b7f190 orientation on the surface
    GuardVector __thiscall FUN_00b815a0(const GuardVector& position);      // 0x00b815a0 position on the surface
};

inline SP::ISpatial_s00c6_b660* GuardSpatial(SP::cHerd_s00c6_b660* herd) { return &((GuardNest*)herd->mpNest)->mSpatial; }
inline const GuardVector* GuardAnchor(SP::cHerd_s00c6_b660* herd)
{
    GuardNest* const nest = (GuardNest*)herd->mpNest;
    if (nest)
        return (const GuardVector*)nest->mSpatial.GetPosition();
    return (const GuardVector*)&herd->mInitialPosition;
}
// @ 0x00c6b660
GuardVector SP::cHerd_s00c6_b660::GuardLocation(int index)
{
    if (index == 0)
        return *GuardAnchor(this);

    const float low = mGuardMinRadius, high = mGuardMaxRadius;
    const float radius = FUN_00572a10(low, high);
    const float angle = (float)(index - 1) * gAngleStep / (float)(mNumGuardsPerLocation - 1);
    const GuardQuaternion turn(GuardNormalized(*GuardAnchor(this)), angle);

    GuardVector offset;
    if (mpNest)
        offset = FUN_0059aed0((const GuardVector&)GuardSpatial(this)->GetDirection(), turn);
    else {
        const GuardQuaternion orientation = ((PlanetM_c6b660*)PlanetModel())->FUN_00b7f190(*GuardAnchor(this));
        GuardVector direction;
        direction = FUN_0059aed0(*(const GuardVector*)gSurfaceUpSeed, orientation);
        offset = FUN_0059aed0(direction, turn);
    }
    offset *= radius;

    const GuardVector location = ((PlanetM_c6b660*)PlanetModel())->FUN_00b815a0(GuardSum(offset, *GuardAnchor(this)));
    return location;
}

struct PlanetC_c6b8e0 {
    GuardVector __thiscall FUN_00b7ee70(const GuardVector& position);     // 0x00b7ee70
    u32         __thiscall FUN_00b7e840(const GuardVector& position);     // 0x00b7e840 surface flags
};
// @ 0x00c6b8e0
int SP::cHerd_s00c6_b660::ClaimEmptyGuardLocation(float unused, SP::Vec3* out)
{
    (void)unused;
    FUN_00b3d3c0();
    void* const planet = PlanetModel();
    FUN_00b88420(planet);

    const int count = (int)(mLocationStatusEnd - mLocationStatusBegin);
    for (int i = 0; i < count; ++i) {
        if (mLocationStatusBegin[i] != 0)
            continue;

        const GuardVector location = GuardLocation(i);
        int& slot = mValidLocationsBegin[i];
        if (slot == 1) {
            slot = 0;
            if (0.65f > GuardLength(((PlanetC_c6b8e0*)planet)->FUN_00b7ee70(location)) && (((PlanetC_c6b8e0*)planet)->FUN_00b7e840(location) & 0x98000000) == 0)
                slot = 2;
        }
        if (slot == 2) {
            mLocationStatusBegin[i] = 1;
            *out = (const Vec3&)location;
            return i;
        }
        if (i == 0) {
            slot = 2;
            mLocationStatusBegin[0] = 1;
            *out = (const Vec3&)location;
            return 0;
        }
    }
    return -1;
}

// @ 0x00c6ba20
void SP::cHerd_s00c6_b660::SetPosition(const SP::Vec3* pos)
{
    float px = pos->x, py = pos->y, pz = pos->z;
    float ax = (px < 0.0f) ? -px : px;
    float ay = (py < 0.0f) ? -py : py;
    float az = (pz < 0.0f) ? -pz : pz;

    int q0, q1;
    u32 axis;
    if (az >= ax && az >= ay) {
        q0 = (int)((px / pz + gOneF) * gSixtyFourF);
        q1 = (int)((py / az + gOneF) * gSixtyFourF);
        axis = (pz < 0.0f) ? 1u : 0u;
    } else if (ax >= ay) {
        q0 = (int)((pz / py + gOneF) * gSixtyFourF);
        q1 = (int)((px / ay + gOneF) * gSixtyFourF);
        axis = (py < 0.0f) ? 5u : 4u;
    } else {
        q0 = (int)((py / px + gOneF) * gSixtyFourF);
        q1 = (int)((pz / ax + gOneF) * gSixtyFourF);
        axis = (px < 0.0f) ? 3u : 2u;
    }
    if (q0 == 0x80) q0 = 0x7f;
    if (q1 == 0x80) q1 = 0x7f;

    float v = ((float)q0 + gHalf) * gInv64F - gOneF;
    float w = ((float)q1 + gHalf) * gInv64F - gOneF;
    float inv = 1.0f / (float)sqrt(v * v + w * w + gOneF);
    float sgn = (axis & 1) ? -inv : inv;

    const u8* perm = kAxisPermutations + (axis >> 1) * 4;
    SP::Vec3 dir;
    ((float*)&dir)[perm[0]] = sgn * v;
    ((float*)&dir)[perm[1]] = inv * w;
    ((float*)&dir)[perm[2]] = sgn;

    void* pm = PlanetModel();
    float radius = FUN_00b7ef70(pm, &dir);
    dir.x *= radius; dir.y *= radius; dir.z *= radius;

    if (mpNest)
        ((NestM_s00c6b660*)mpNest)->FUN_00c6aab0(&dir);
    mInitialPosition.x = dir.x;
    mInitialPosition.y = dir.y;
    mInitialPosition.z = dir.z;
}

// @ 0x00c6c110
SP::cHerd_s00c6_b660::cHerd_s00c6_b660()
{
    FUN_00b18660(this);
    *(void**)this = (void*)0x1471c10;
    *(void**)((char*)this + 4) = (void*)0x1471c00;

    char* p = (char*)this;
    *(void**)(p + 0x40) = 0; *(void**)(p + 0x44) = 0; *(void**)(p + 0x48) = 0;
    mInitialPosition.x = 0.0f; mInitialPosition.y = 0.0f; mInitialPosition.z = 0.0f;
    *(void**)(p + 0x54) = 0; *(void**)(p + 0x58) = 0; *(void**)(p + 0x5c) = 0;
    *(void**)(p + 0x68) = 0; *(void**)(p + 0x6c) = 0; *(void**)(p + 0x70) = 0;
    *(u8*)(p + 0x7c) = 0;
    mCurrentFeedingGrounds = -1;
    mb084 = 0;
    *(void**)(p + 0x88) = 0; *(void**)(p + 0x8c) = 0; *(void**)(p + 0x90) = 0;
    mbShouldEvolve = 1;
    mDNAEvolutionThreshold = gFLTMax;
    *(void**)(p + 0x98) = 0; *(void**)(p + 0x9c) = 0; *(void**)(p + 0xa0) = 0;
    mpSpeciesProfile = 0;
    *(void**)(p + 0xbc) = 0;
    *(void**)(p + 0xa8) = p + 0xc0; *(void**)(p + 0xac) = p + 0xc0; *(void**)(p + 0xb0) = p + 0xf0;
    *(float*)(p + 0x108) = 0.0f;
    *(void**)(p + 0x110) = (void*)1;
    *(void**)(p + 0xf0) = 0; *(void**)(p + 0xf4) = 0; *(void**)(p + 0xf8) = 0;
    *(u8*)(p + 0xfc) = 0;
    *(void**)(p + 0x100) = 0; *(void**)(p + 0x104) = 0; *(void**)(p + 0x10c) = 0;
    mGuardMinRadius = gTenF;
    mGuardMaxRadius = gFifteenF;
    *(u8*)(p + 0x128) = 1;
    *(void**)(p + 0x11c) = 0; *(void**)(p + 0x120) = 0; *(void**)(p + 0x124) = (void*)5;
    *(void**)(p + 0x12c) = 0;
    FUN_00b63890(p + 0x130);

    *(float*)(p + 0x150) = 0.0f; *(float*)(p + 0x154) = 0.0f; *(float*)(p + 0x158) = 0.0f;
    *(void**)(p + 0x15c) = 0; *(void**)(p + 0x160) = 0; *(void**)(p + 0x164) = 0;

    char localAlloc[0x20];
    ((FixedAllocatorBaseM_s00c6b660*)localAlloc)->FUN_00926720(0xc, 4, 8, 0, -1, (void*)0x6abeb0, (void*)0xf47410, "Simulator/list");
    char* head = p + 0x168;
    for (int i = 0; i < 8; ++i)
        *(u32*)(head + 8 + i * 4) = *(u32*)(localAlloc + i * 4);
    *(void**)head = head;
    *(void**)(head + 4) = head;
    FUN_00926640(localAlloc);

    *(u8*)(p + 0x190) = 0; *(u8*)(p + 0x191) = 0; *(u8*)(p + 0x192) = 0;
    *(void**)(p + 0x194) = 0; *(u8*)(p + 0x198) = 0;
    FUN_00b63890(p + 0x1a0);
    FUN_00b63890(p + 0x1c0);

    *(void**)(p + 0x1e0) = 0; *(void**)(p + 0x1e4) = 0; *(void**)(p + 0x1e8) = 0;
    *(void**)(p + 0x1f4) = 0; *(void**)(p + 0x1f8) = 0; *(void**)(p + 0x1fc) = 0;
    mbCheckedForWateringHole = 0;
    mWateringHolePosition.x = gViewerOrigin[0];
    mWateringHolePosition.y = gViewerOrigin[1];
    mWateringHolePosition.z = gViewerOrigin[2];
}

// ---- items of slice s0134d380 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0134_d380; 
}
typedef eastl::string8_s0134_d380 string8_s0134_d380;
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
typedef void  (*ReadTextFunction_t)(const string8_s0134_d380&, void*);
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
void* DefaultOffset(Attribute* pAttr);   // 0x00692ca0: pAttr->pCurrentObject + pAttr->offset
}
namespace Simulator {
struct Attribute
{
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
        offsetFunction = DefaultOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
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
struct Vec3Default { float x, y, z; };
}
namespace Simulator {
float sDNAEvolutionThresholdDefault = 0.0f;   // 0x01693e3c
}
namespace Simulator {
float sHerdDefaultVec3[3];             // 0x01693e40
}
namespace Simulator {
unsigned int sHerdDefaultVec3Guard = 0;   // 0x01693e4c
}
namespace Simulator {
void SetDefault_00c6a0e0(Attribute* pAttr);  // 0x00c6a0e0
}
namespace Simulator {
void SetDefault_00c6ae30(Attribute* pAttr);  // 0x00c6ae30
}
namespace Simulator {
}
namespace Simulator {
extern "C" bool FUN_00ac8750(ISerializerReadStream* pStream, void* pData) throw(...);  // 0x00ac8750
}
namespace Simulator {
bool Read_00acdf10(ISerializerReadStream* pStream, void* pData);  // 0x00acdf10
}
namespace Simulator {
extern "C" bool ReadKey_00ae3430(ISerializerReadStream* pStream, void* pData) throw(...);  // 0x00ae3430
}
namespace Simulator {
bool Read_00ae3470(ISerializerReadStream* pStream, void* pData);  // 0x00ae3470
}
namespace Simulator {
bool Read_00b20510(ISerializerReadStream* pStream, void* pData);  // 0x00b20510
}
namespace Simulator {
bool Read_00b6e3a0(ISerializerReadStream* pStream, void* pData);  // 0x00b6e3a0
}
namespace Simulator {
bool Read_00c41210(ISerializerReadStream* pStream, void* pData);  // 0x00c41210
}
namespace Simulator {
bool Read_00c6a080(ISerializerReadStream* pStream, void* pData);  // 0x00c6a080
}
namespace Simulator {
}
namespace Simulator {
bool Read_00c6cd50(ISerializerReadStream* pStream, void* pData);  // 0x00c6cd50
}
namespace Simulator {
bool Read_00c6ce30(ISerializerReadStream* pStream, void* pData);  // 0x00c6ce30
}
namespace Simulator {
bool Read_00c95780(ISerializerReadStream* pStream, void* pData);  // 0x00c95780
}
namespace Simulator {
}
namespace Simulator {
extern "C" bool FUN_00ac8780(ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00ac8780
}
namespace Simulator {
}
namespace Simulator {
extern "C" bool FUN_00ac88f0(ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00ac88f0
}
namespace Simulator {
extern "C" bool FUN_00aca730(ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00aca730
}
namespace Simulator {
bool Write_00ae3450(ISerializerWriteStream* pStream, void* pData);  // 0x00ae3450
}
namespace Simulator {
bool Write_00ae3490(ISerializerWriteStream* pStream, void* pData);  // 0x00ae3490
}
namespace Simulator {
extern "C" bool FUN_00bca960(ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00bca960
}
namespace Simulator {
extern "C" bool FUN_00c40e80(ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00c40e80
}
namespace Simulator {
bool Write_00c46470(ISerializerWriteStream* pStream, void* pData);  // 0x00c46470
}
namespace Simulator {
bool Write_00c6a0b0(ISerializerWriteStream* pStream, void* pData);  // 0x00c6a0b0
}
namespace Simulator {
bool Write_00c6adc0(ISerializerWriteStream* pStream, void* pData);  // 0x00c6adc0
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
extern "C" void ParseVector2_006930d0(const string8_s0134_d380& text, void* pData) throw(...);  // 0x006930d0
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
void ReadText_00c2e4e0(const string8_s0134_d380& text, void* pData);  // 0x00c2e4e0
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
bool Validate_00ae3310();  // 0x00ae3310
}
namespace Simulator {
}
namespace Simulator {
extern "C" bool FUN_00b6f550() throw(...);  // 0x00b6f550
}
namespace Simulator {
extern "C" bool FUN_00b6f860() throw(...);  // 0x00b6f860
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
bool ToXml_00c41b00(void* pData, const char* pName, int depth);  // 0x00c41b00
}
namespace Simulator {
bool ToXml_00c6c0f0(void* pData, const char* pName, int depth);  // 0x00c6c0f0
}
namespace Simulator {
bool ToXml_00c6c390(void* pData, const char* pName, int depth);  // 0x00c6c390
}
namespace Simulator {
bool ToXml_00c6c4e0(void* pData, const char* pName, int depth);  // 0x00c6c4e0
}
namespace Simulator {
bool ToXml_00c6c630(void* pData, const char* pName, int depth);  // 0x00c6c630
}
namespace Simulator {
struct AttrStorage { char data[sizeof(Attribute)]; };
}
namespace Simulator {
AttrStorage cHerd_sAttributes[43];   // 0x01577bc8
}
// ---- items of slice s0134d380 end

// ---- items of slice s00c699a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Component_s00c6_99a0 {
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
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual bool IsBlocked();  // slot 0x58
};
struct Object_s00c6_99a0 {
    char pad000[0xc0];
    Component_s00c6_99a0 mComponent;  // +0xc0
    char pad0c4[0xb20 - 0xc4];
    int mOwnerId;                     // +0xb20

};
struct Target_s00c6_99a0 {
    char pad00[0xa4];
    int mOwnerId;  // +0xa4
};
struct Manager_s00c6_99a0 {
};
int IsRegistered_s00c6_99a0(Object_s00c6_99a0* obj);  // 0x00d99500
extern "C" Manager_s00c6_99a0* DramaManagerInstance() throw(...);          // 0x00d51660
// ---- items of slice s00c699a0 end

// ---- items of slice s00c69a00 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Base00_s00c6_9a00 {
    char pad00[0x34];
    void* Cast(unsigned int type);  // 0x00b18460
};
struct Base34_s00c6_9a00 {
    char pad00[0x108 - 0x34];
    void* Cast(unsigned int type);  // 0x00c884f0
};
struct Base108_s00c6_9a00 {
    char pad00[0x120 - 0x108];
};
struct Base120_s00c6_9a00 {
    char pad00[4];
    void* Cast(unsigned int type);  // 0x00bfc380
};
struct Object_s00c6_9a00 : Base00_s00c6_9a00, Base34_s00c6_9a00, Base108_s00c6_9a00, Base120_s00c6_9a00 {
    void* Cast(unsigned int type);
};
// ---- items of slice s00c69a00 end

// ---- items of slice s00c6a270 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefObj_s00c6_a270 {
    virtual int AddRef();
    virtual int Release();
};
struct RefPtr_s00c6_a270 {
    IRefObj_s00c6_a270* mp;

    RefPtr_s00c6_a270() : mp(0) {}
};
struct Member1f8_s00c6_a270 {
    char pad00[0x20];
    Member1f8_s00c6_a270();  // 0x00b63890
};
struct Base00a_s00c6_a270 { virtual void v00(); };
struct Base00b_s00c6_a270 { virtual void v00(); };
struct Base00_s00c6_a270 : Base00a_s00c6_a270, Base00b_s00c6_a270 {
    char pad08[0x34 - 8];
    Base00_s00c6_a270();  // 0x00b18660
};
struct Base34_s00c6_a270 {
    virtual void v00();
    char pad38[0x88 - 0x38];
    int m88;               // +0x88
    char pad8c[0xa5 - 0x8c];
    bool ma5;              // +0xa5
    char pada6[0xc4 - 0xa6];
    EA::ResourceMan::Key mKey;  // +0xc4
    char padd0[0x108 - 0xd0];
    Base34_s00c6_a270();  // 0x00c89630 (leaves mKey to the derived class)
};
struct Base108_s00c6_a270 {
    virtual void v00();
    char pad04[0x120 - 0x10c];
    Base108_s00c6_a270();  // 0x00ac03d0
};
struct Base120_s00c6_a270 {
    virtual void v00();
    char pad04[0x1e8 - 0x124];
    Base120_s00c6_a270();  // 0x00bfd4e0
};
struct Object_s00c6_a270 : Base00_s00c6_a270, Base34_s00c6_a270, Base108_s00c6_a270, Base120_s00c6_a270 {
    int m1e8;                       // +0x1e8
    bool m1ec;                      // +0x1ec
    int m1f0;                       // +0x1f0
    RefPtr_s00c6_a270 mpRef1f4;     // +0x1f4
    Member1f8_s00c6_a270 m1f8;      // +0x1f8
    RefPtr_s00c6_a270 mpRef218;     // +0x218
    RefPtr_s00c6_a270 mpRef21c;     // +0x21c
    float m220;                     // +0x220

    virtual void v00();
    Object_s00c6_a270();
};
// ---- items of slice s00c6a270 end

// ---- items of slice s00c6a430 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefObj_s00c6_a430 {
    virtual int AddRef();
    virtual int Release();
};
struct RefPtr_s00c6_a430 {
    IRefObj_s00c6_a430* mp;

    ~RefPtr_s00c6_a430() { if (mp) mp->Release(); }
};
struct Member1f8_s00c6_a430 {
    char pad00[0x20];
    ~Member1f8_s00c6_a430();  // 0x00b638b0
};
struct Base00a_s00c6_a430 { virtual void v00(); };
struct Base00b_s00c6_a430 { virtual void v00(); };
struct Base00_s00c6_a430 : Base00a_s00c6_a430, Base00b_s00c6_a430 {
    char pad08[0x34 - 8];
    ~Base00_s00c6_a430();  // 0x00b184c0
};
struct Base34_s00c6_a430 {
    virtual void v00();
    char pad04[0x108 - 0x38];
    ~Base34_s00c6_a430();  // 0x00c8a420
};
struct Base108_s00c6_a430 {
    virtual void v00();
    char pad04[0x120 - 0x10c];
    ~Base108_s00c6_a430();  // 0x00ac0520
};
struct Base120_s00c6_a430 {
    virtual void v00();
    char pad04[0x1f4 - 0x124];
    ~Base120_s00c6_a430();  // 0x00bfcd00
};
struct Object_s00c6_a430 : Base00_s00c6_a430, Base34_s00c6_a430, Base108_s00c6_a430, Base120_s00c6_a430 {
    RefPtr_s00c6_a430 mpRef1f4;     // +0x1f4
    Member1f8_s00c6_a430 m1f8;      // +0x1f8
    RefPtr_s00c6_a430 mpRef218;     // +0x218
    RefPtr_s00c6_a430 mpRef21c;     // +0x21c

    virtual void v00();
    ~Object_s00c6_a430();
};
// ---- items of slice s00c6a430 end

// ---- items of slice s00c6a4d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class RefObj_c6a4d0
{
  public:
    virtual void AddRef();   // +0x00
    virtual void Release();  // +0x04
};
class SpatialObject_c6a4d0
{
  public:

  private:
    unsigned char mBytes[0xd4];
};
class InteractionTarget_c6a4d0
{
  public:

  private:
    unsigned char mBytes[0x18];
};
class Combatant_c6a4d0
{
  public:

  private:
    unsigned char mBytes[0xc8];
};
class Egg_c6a4d0
{
  public:
    void Shutdown();

  private:
    unsigned char beforeRef2c[0x2c];
    RefObj_c6a4d0* mpRef2c;                              // +0x2c
    unsigned char afterRef2c[0x34 - 0x30];               // cGameData retail size 0x34
    SpatialObject_c6a4d0 mSpatialObject;                 // +0x34
    InteractionTarget_c6a4d0 mInteractionTarget;         // +0x108
    Combatant_c6a4d0 mCombatant;                         // +0x120
    unsigned char beforeHerd[0x1f4 - 0x120 - 0xc8];
    RefObj_c6a4d0* mpHerd;                               // +0x1f4
    unsigned char beforeToHatch[0x218 - 0x1f8];
    RefObj_c6a4d0* mpToHatch;                            // +0x218
    RefObj_c6a4d0* mpWhoIsInteractingWithMe;             // +0x21c
};
// ---- items of slice s00c6a4d0 end

// ---- items of slice s01347830 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0134_7830; 
}
typedef eastl::string8_s0134_7830 string8_s0134_7830;
namespace Simulator {
struct Attribute_s0134_7830;
}
namespace Simulator {
typedef void  (*ReadTextFunction_t_s0134_7830)(const string8_s0134_7830&, void*);
}
namespace Simulator {
typedef void* (*OffsetFunction_t_s0134_7830)(Attribute_s0134_7830*);
}
namespace Simulator {
typedef void  (*SetDefaultFunction_t_s0134_7830)(Attribute_s0134_7830*);
}
namespace Simulator {
void* DefaultOffset(Attribute_s0134_7830* pAttr);   // 0x00692ca0: pAttr->pCurrentObject + pAttr->offset
}
namespace Simulator {
void* StaticOffset(Attribute_s0134_7830* pAttr);    // 0x011874d0: (void*)pAttr->offset (class statics)
}
namespace Simulator {
struct Attribute_s0134_7830
{
    // Member attribute: offset is relative to the current object.
    Attribute_s0134_7830(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t_s0134_7830 pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t_s0134_7830 pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = DefaultOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    // Static attribute: the offset field holds the static's address; no ToXml callback.
    Attribute_s0134_7830(const char* pName, uint32_t nID, void* pStatic,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t_s0134_7830 pReadText, WriteTextFunction_t pWriteText,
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
    /* 1Ch */ SetDefaultFunction_t_s0134_7830 setDefaultFunction;
    /* 20h */ OffsetFunction_t_s0134_7830 offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t_s0134_7830 readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
}
namespace Simulator {
template<typename T> bool Read4(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
template<typename T> bool Write4(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
template<typename T> void ReadTextInt(const string8_s0134_7830& text, void* pData);
}
namespace Simulator {
template<typename T> bool AlwaysValid();
}
namespace Simulator {
bool Read_00ac8750_s0134_7830(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00ac8780_s0134_7830(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
extern "C" bool FUN_00ac88f0(ISerializerWriteStream* pStream, void* pData) throw(...);
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
void ReadText_00c2e4e0(const string8_s0134_7830& text, void* pData);
}
namespace Simulator {
}
namespace Simulator {
void WriteText_00694fa0_s0134_7830(char* pBuffer, void* pData);
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
bool ToXml_0057ce00_s0134_7830(void* pData, const char* pName, int depth);
}
namespace Simulator {
}
namespace Simulator {
struct AttrSlot { uint32_t d[15]; };
}
namespace Simulator {
#define INT_ATTR   Read4<int>, Write4<int>, ReadText_00692ff0_s0134_7830, WriteText_00694ee0_s0134_7830, AlwaysValid<int>, ToXml_0057cde0_s0134_7830
}
namespace Simulator {
#define FLOAT_ATTR Read4<float>, FUN_00ac88f0, ReadText_006930b0_s0134_7830, WriteText_00694fc0_s0134_7830, AlwaysValid<float>, ToXml_00acbb80_s0134_7830
}
namespace Simulator {
#define BOOL_ATTR  Read_00ac8750_s0134_7830, Write_00ac8780_s0134_7830, ReadTextInt<bool>, WriteText_00694fa0_s0134_7830, AlwaysValid<bool>, ToXml_0057ce00_s0134_7830
}
namespace Simulator {
bool Read_00b20540(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00b02540(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
extern AttrSlot cEgg_sAttributes[6];         // 0x015778f0
}
namespace Simulator {
#define ADD_EGG(IDX, ...)   { Attribute_s0134_7830 a(__VA_ARGS__); *(Attribute_s0134_7830*)&cEgg_sAttributes[IDX] = a; }
}
// ---- items of slice s01347830 end

// @ 0x00c699a0
int CanTarget_s00c6_99a0(Object_s00c6_99a0* obj, Target_s00c6_99a0* target)
{
    if (IsRegistered_s00c6_99a0(obj) && ((SP::cSPCreatureBase*)obj)->IsAdult() && !obj->mComponent.IsBlocked() &&
        obj->mOwnerId == target->mOwnerId && ((Object_s00c6_99a0*)((SP::cCityData*)DramaManagerInstance())->GetSize()) != obj)
        return 1;
    return 0;
}

// @ 0x00c69a00
void* Object_s00c6_9a00::Cast(unsigned int type)
{
    if (type == 0xee3f516e || type == 0x02a0349a)
        return this;
    if (type != 0x102a041a) {
        if (void* p = Base00_s00c6_9a00::Cast(type))
            return p;
        if (void* p = Base120_s00c6_9a00::Cast(type))
            return p;
        return Base34_s00c6_9a00::Cast(type);
    }
    return static_cast<Base108_s00c6_9a00*>(this);
}

// ---- moved from slice s00c69a70 (0x00c69a70)
namespace mig_c69a70 {
// Serializer tables of the two objects (each a data blob in retail, not a readable pointer).
extern char kSpatialObjectSerializerList[];  // 0x0157a1f8
extern char kEggSerializerList[];            // 0x015778f0
using SP::cVarListSerializer;
using SP::cDataSerializerGeneric;
typedef eastl::vector<SP::cField, eastl::sp_vector_allocator> tFieldVector;
// SP::cGameData as cEgg stores it in retail: 0x34 bytes, with GetFieldValues the base implementation.
class cGameData_m69a70 {
  public:
   int GetFieldValues(tFieldVector &fields);  // 0x00b18420
  private:
   unsigned char mGameData[0x34];
};
class cSpatialObject_m69a70 {
  private:
   unsigned char mSpatialObject[0xd4];
};
class cEgg_m69a70 : public cGameData_m69a70 {
  public:
   int GetFieldValues(tFieldVector &fields);
  private:
   cSpatialObject_m69a70 mSpatialObject;  // +0x34
};

// @ 0x00c69a70
int cEgg_m69a70::GetFieldValues(tFieldVector &fields)
{
  int count = cGameData_m69a70::GetFieldValues(fields);
  cVarListSerializer spatialSerializer(&mSpatialObject,
                                      reinterpret_cast<cDataSerializerGeneric *>(kSpatialObjectSerializerList),
                                      cVarListSerializer::kSignature);
  count += spatialSerializer.GetFields(fields);
  cVarListSerializer eggSerializer(this,
                                   reinterpret_cast<cDataSerializerGeneric *>(kEggSerializerList),
                                   cVarListSerializer::kSignature);
  return eggSerializer.GetFields(fields) + count;
}
}  // namespace mig_c69a70

// ---- moved from slice s00c69420 (0x00c69af0, 0x00c69c60, 0x00c69d00, 0x00c69ee0)
namespace mig_c69420 {
#define VF69420(obj, slot) (*(void**)((char*)*(void**)(obj) + (slot) * 4))
typedef unsigned int u32_69420;
extern "C" char g_1577820[];    // 0x01577820 serializer table
extern "C" char g_15778f0[];    // 0x015778f0 serializer table
extern "C" char g_1577a98[];    // 0x01577a98 serializer table
bool __cdecl EA_IO_ReadInt32(void* io, void* p, u32_69420 count, int flags);
bool __cdecl EA_IO_WriteUint32(void* io, const void* p, u32_69420 count, int flags);
bool __cdecl EA_IO_ReadBool(void* io, char* p);
struct cVarListSerializer_69420 {
    u32_69420 mData[0xa14 / 4];
    void __thiscall Construct(void* obj, void* data, int id);
    char __thiscall Serialize(void* s);
    char __thiscall Deserialize(void* s);
};
struct cGameData_69420 {
    char __thiscall Write(void* s);
    char __thiscall Read(void* s);
};
struct cSpatialObject_69420 {
    char __thiscall Write(void* s);
    char __thiscall Read(void* s);
};
struct cCombatant_69420 {
    char __thiscall Read(void* s);
};
struct cSimObject_69420 {
    char pad0[0x34];
    char mSpatial[0xa4 - 0x34];
    char mA4;
    char mA5;
    char padA6[0x1d0 - 0xa6];
    void* mpTree;
    int  mTreeMode;
    char ReadCombat(void* s);
    char WriteSimple(void* s);
    char ReadSimple(void* s);
};
#define MEMBER69420(T, off) ((T*)((char*)this + (off)))

// @ 0x00c69af0
char cSimObject_69420::ReadCombat(void* s)
{
    void* x = ((void*(__thiscall*)(void*))VF69420(s, 8))(s);
    void* w = ((void*(__thiscall*)(void*))VF69420(x, 6))(x);
    int ver;
    EA_IO_ReadInt32(w, &ver, 1, 0);
    char ok = ((cGameData_69420*)this)->Read(s);
    ok = (MEMBER69420(cSpatialObject_69420, 0x34)->Read(s) && ok) ? 1 : 0;
    ok = (MEMBER69420(cCombatant_69420, 0x120)->Read(s) && ok) ? 1 : 0;
    cVarListSerializer_69420 vl;
    vl.Construct(this, g_15778f0, 0x1a80d26);
    if (ok && vl.Deserialize(s) != 0) {
        mA5 = 0;
        return 1;
    }
    mA5 = 0;
    return 0;
}
}  // namespace mig_c69420

// @ 0x00c69bc0
u32 __stdcall SP_CreatePlanetAndSnap(u32 a, u32 b)
{
    cPlanetModel* model = (cPlanetModel*)SP_PlanetModel(a, b, 0);
    model->SnapB();
    return a;
}

// ---- moved from slice s00c69be0 (0x00c69be0)
namespace mig_c69be0 {
extern "C" char g_1577a98[];
extern "C" char g_157a1f8[];
// 0x00b18420 cGameData::GetFieldValues (ret 4)
struct FnB18420_be0 { int __thiscall f(void* pData); };
// cVarListSerializer stack image (0xa14 bytes); only the two calls this function makes are named.
struct CVarListSer_be0 {
    uint32_t mPad00[0x14 / 4];
    void ctor(void* pOwner, void* pFields, int nFlags);
    int  GetFields(void* pOut);
};
class cNest_be0 {
  public:
   int WriteAsText(void* pData);
};

// @ 0x00c69be0
int cNest_be0::WriteAsText(void* pData)
{
    uint8_t serA[0xa14];
    uint8_t serB[0xa14];
    int n = ((FnB18420_be0*)this)->f(pData);
    ((CVarListSer_be0*)serA)->ctor((char*)this + 0x34, (void*)g_157a1f8, 0x1a80d26);
    n += ((CVarListSer_be0*)serA)->GetFields(pData);
    ((CVarListSer_be0*)serB)->ctor(this, (void*)g_1577a98, 0x1a80d26);
    n += ((CVarListSer_be0*)serB)->GetFields(pData);
    return n;
}
}  // namespace mig_c69be0

// ---- moved from slice s00c69420 (0x00c69c60, 0x00c69d00)
namespace mig_c69420 {
// @ 0x00c69c60
char cSimObject_69420::WriteSimple(void* s)
{
    u32_69420 ver;
    void* x = ((void*(__thiscall*)(void*))VF69420(s, 8))(s);
    void* (__thiscall* f6)(void*) = (void*(__thiscall*)(void*))VF69420(x, 6);
    ver = 0x1b92b27;
    void* w = f6(x);
    EA_IO_WriteUint32(w, &ver, 1, 0);
    bool ok = ((cGameData_69420*)this)->Write(s) != 0 &&
              MEMBER69420(cSpatialObject_69420, 0x34)->Write(s) != 0;
    cVarListSerializer_69420 vl;
    vl.Construct(this, g_1577a98, 0x1a80d26);
    if (ok && vl.Serialize(s) != 0)
        return 1;
    return 0;
}

// @ 0x00c69d00
char cSimObject_69420::ReadSimple(void* s)
{
    void* x = ((void*(__thiscall*)(void*))VF69420(s, 8))(s);
    void* w = ((void*(__thiscall*)(void*))VF69420(x, 6))(x);
    int ver;
    EA_IO_ReadInt32(w, &ver, 1, 0);
    bool ok = ((cGameData_69420*)this)->Read(s) != 0 &&
              MEMBER69420(cSpatialObject_69420, 0x34)->Read(s) != 0;
    cVarListSerializer_69420 vl;
    vl.Construct(this, g_1577a98, 0x1a80d26);
    if (ok && vl.Deserialize(s) != 0)
        return 1;
    return 0;
}
}  // namespace mig_c69420

// @ 0x00c69db0
void* cObject::Cast(int type)
{
    if (type == (int)0xee3f516e)
        return this;
    if (type == (int)0x52aa6117)
        return this;
    return ((cGameData_s00b1_8460*)this)->AsInterface(type);
}

// @ 0x00c69e30
int SP_ObjectCheck(void* p)
{
    if (p != 0) {
        if (VT_2C_0(p))
            return 1;
    }
    return 0;
}

// ---- moved from slice s00c69420 (0x00c69ee0)
namespace mig_c69420 {
struct cSpeciesManager_69420 {
    void* __thiscall GetProfile(void* key);                            // 0x004df550 ret 4
    char __thiscall GetReplacementKey(void* key, u32_69420 id, void* out); // 0x004df7d0 ret 0xc
};
void __cdecl FUN_00ba5df0(void* key, void* other);                     // 0x00ba5df0
struct cSpeciesObject_69420 {
    char pad0[0x88];
    u32_69420  mId;                                                    // +0x88
    char pad8c[0x98 - 0x8c];
    u32_69420  mKey[3];                                                // +0x98
    char Validate();
};

// @ 0x00c69ee0
char cSpeciesObject_69420::Validate()
{
    u32_69420* key = mKey;
    if (key[0]) {
        if (!((cSpeciesManager_69420*)FUN_00401090())->GetProfile(key)) {
            struct K3 { u32_69420 v[3]; };
            K3 rk = { { 0, 0, 0 } };
            u32_69420* repl = rk.v;
            if (((cSpeciesManager_69420*)FUN_00401090())->GetReplacementKey(key, mId, repl)) {
                FUN_00ba5df0(key, repl);
                *(K3*)key = rk;
            } else {
                return 0;
            }
        }
    }
    return 1;
}
}  // namespace mig_c69420

// ---- moved from slice s00c69f80 (0x00c69f80)
struct cSpeciesProfile_s00c69f80;
struct cSpeciesArchetype_s00c69f80 { char pad[0x364]; float mValue; };
struct cSPEditorSpeciesManager_s00c69f80 {
    const cSpeciesProfile_s00c69f80* GetAvatarProfile();                 // 0x004df420
    cSpeciesArchetype_s00c69f80* GetSpeciesArchetype(unsigned a, unsigned b); // 0x004e0050
};
extern float g_1582f58;                                                  // 0x01582f58
struct cSpeciesRef {
    char pad[0x88];
    unsigned mId;                                                        // +0x88
    char pad2[0xa4 - 0x8c];
    const cSpeciesProfile_s00c69f80* mpProfile;                          // +0xa4
    char pad3[0xf0 - 0xa8];
    unsigned mArg;                                                       // +0xf0
    float GetValue();
};

// @ 0x00c69f80
float cSpeciesRef::GetValue()
{
    float v = (mpProfile == ((cSPEditorSpeciesManager_s00c69f80*)FUN_00401090())->GetAvatarProfile()) ? 0.0f : g_1582f58;
    if (mId) {
        cSpeciesArchetype_s00c69f80* a = ((cSPEditorSpeciesManager_s00c69f80*)FUN_00401090())->GetSpeciesArchetype(mId, mArg);
        if (a)
            v = a->mValue;
    }
    return v;
}

// @ 0x00c69ff0
void cHerd::SetTarget(const cVec3* v)
{
    mFlag208 = 1;
    mTarget20c = *v;
}

// @ 0x00c6a030
bool cHerd::ShouldActivate()
{
    if (mState15c == 9) {
        if (SP::GetCurrentGameMode() == SP::kCreatureMode) {
            cCreatureModeStrategy* strategy = CreatureModeStrategy(0x7aee5ee7);
            return strategy->HasCreatureTutorialOccurred() == false;
        }
        return false;
    }
    return true;
}

// ---- moved from slice s00c69420 (0x00c6a180)
extern "C" char* g_15d976c;      // 0x015d976c begin of the tuning float list
extern "C" char* g_15d9770;      // 0x015d9770 end of the tuning float list
extern "C" float g_150c8cc;      // 0x0150c8cc
extern "C" float g_150c8dc;      // 0x0150c8dc
extern float g_1485720;          // 0x01485720  1.0f

// @ 0x00c6a180
float __cdecl PickScaledValue(float dt)
{
    float thr = g_150c8cc * g_150c8dc * dt;
    dt = 0.0f;
    const float* begin = (const float*)g_15d976c;
    unsigned n = (unsigned)((const float*)g_15d9770 - begin);
    for (unsigned i = 0; i < n; ++i) {
        float x = begin[i];
        if (gEpsilon > dt || thr >= x)
            dt = x;
    }
    if (gEpsilon > dt)
        dt = g_1485720;
    return dt;
}

// ---- moved from slice s00c69420 (0x00c6a100)
struct cSnapSub_s00c6a100 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a();
    virtual SP::Vec3* GetPosition();                          // +0x2c
    virtual void v0c(); virtual void v0d();
    virtual void GetUp(SP::Vec3* out);                        // +0x38
    virtual void SetOrientation(void* q);                     // +0x3c
};
struct cPlanetModel_s00c6a100 {
    void __thiscall SnapB(SP::Vec3* out, SP::Vec3* in, char flag);   // 0x00b82970 ret 0xc
    void* __thiscall BuildSurfaceOrientation(void* out, SP::Vec3* up); // 0x00b7f190 ret 8
};

// @ 0x00c6a100
void __cdecl SnapToPlanet(char* obj)
{
    *(u32*)(obj + 0x84) |= 0x4000;
    cSnapSub_s00c6a100* sub = (cSnapSub_s00c6a100*)(obj + 0x34);
    obj[0xa5] = 1;
    cPlanetModel_s00c6a100* pm = (cPlanetModel_s00c6a100*)PlanetModel();
    SP::Vec3 v;
    SP::Vec3* pos = sub->GetPosition();
    ((cPlanetModel_s00c6a100*)PlanetModel())->SnapB(&v, pos, 0);
    sub->GetUp(&v);
    SP::Quat q;
    sub->SetOrientation(pm->BuildSurfaceOrientation(&q, &v));
}

// @ 0x00c6a270
Object_s00c6_a270::Object_s00c6_a270()
: m1e8(0), m1ec(true), m1f0(10000), m220(1.0f)
{
    m88 = 5;
    mKey = EA::ResourceMan::Key(0xa76cd528, 0, 0);
    ma5 = false;
}

// @ 0x00c6a430
Object_s00c6_a430::~Object_s00c6_a430()
{
}

// @ 0x00c6a4d0
void Egg_c6a4d0::Shutdown()
{
    if (RefObj_c6a4d0* p = mpHerd) {
        mpHerd = 0;
        p->Release();
    }
    if (RefObj_c6a4d0* p = mpToHatch) {
        mpToHatch = 0;
        p->Release();
    }
    if (RefObj_c6a4d0* p = mpWhoIsInteractingWithMe) {
        mpWhoIsInteractingWithMe = 0;
        p->Release();
    }
    if (RefObj_c6a4d0* p = mpRef2c) {
        mpRef2c = 0;
        p->Release();
    }
    ((Simulator::cSpatialObject*)&mSpatialObject)->sub_b2e0();
    ((SP::cCombatant*)&mCombatant)->ReleaseSlots();
    ((cInteractionTarget*)&mInteractionTarget)->FUN_00ac0450();
}

// @ 0x00c6a550
namespace SP {
bool SP::cEgg_s00c6_a550::Write(SP::IOStream* stream)
{
    IWriter* __restrict writer = static_cast<IWriter*>(stream->GetWriter());
    u32 tag = 0x2a0349a;
    void* sink = writer->GetSink();
    EA::IO::WriteUint32(sink, &tag, 1, 0);
    bool ok = reinterpret_cast<ThisStubs*>(this)->WriteGameData(stream)
        && reinterpret_cast<ThisStubs*>((char*)this + 0x34)->WriteSpatial(stream)
        && reinterpret_cast<ThisStubs*>((char*)this + 0x120)->WriteCombatant(stream);
    if (mpHerd != 0 && mpHerd->IsValid()) {
        RefObj* previous = mpHerd;
        if (previous != 0) {
            mpHerd = 0;
            previous->Release();
        }
    }
    if (mpToHatch != 0 && mpToHatch->IsValid()) {
        RefObj* previous = mpToHatch;
        if (previous != 0) {
            mpToHatch = 0;
            previous->Release();
        }
    }
    SP::cVarListSerializer ser(this, &gEggSerializerList,
        SP::cVarListSerializer::kSignature);
    if (ok && ser.Serialize(*reinterpret_cast<SP::cIObjectDatabaseOStream*>(stream)))
        return true;
    return false;
}
}  // namespace SP

// @ 0x00c6a670
namespace SP {
void SP::cEgg_s00c6_a550::SetState(SP::cEgg_s00c6_a550::EggState state)
{
    RefObj* herd = mpHerd;
    mState = state;
    effectShouldUpdate = 1;
    if (herd)
        *(u8*)((char*)herd + 0xfc) = 1;
    if (state != kWell)
        FUN_00c6a100(this);
    if (state == kBroken || state == kHatched) {
        ((SP::cSPTimer*)mBrokenTimer)->Restart();
        UnregisterCell((char*)this + 0x34, 0);
    }
    if (state == kBroken)
        mCombatDamageState = 2;
}
}  // namespace SP

// @ 0x00c6a6e0
namespace SP {
bool SP::cEgg_s00c6_a550::StateStep()
{
    switch (mState) {
    case kWell:
    case kLaid:
        SetState(kCrack1);
        return mState == kBroken;
    case kCrack1:
        SetState(kCrack2);
        return mState == kBroken;
    case kCrack2:
        SetState(kBroken);
        return mState == kBroken;
    default:
        return 0;
    }
}
}  // namespace SP

struct NestVec3 {
    float x, y, z;
    NestVec3(const NestVec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct NestExtents { NestVec3 mMin; NestVec3 mMax; };
struct SpatialExtents { void* SetLocalExtents(const void* extents, float scale); };   // 0x00c89160

// @ 0x00c6a7f0
namespace SP {
void __fastcall FUN_00c6a7f0(void* ecx_this, void* edx, const float* ext, float scale)
{
    NestExtents box = *(const NestExtents*)ext;
    box.mMax.z += fabsf(box.mMin.z);
    box.mMin.z = 0.0f;
    ((SpatialExtents*)ecx_this)->SetLocalExtents(&box, scale);
    *(float*)((char*)ecx_this + 0x5c) = *(float*)((char*)ecx_this + 0x4c) * gHalf;
}
}  // namespace SP

// @ 0x00c6a870
namespace SP {
SP::cNest_s00c6_a550::cNest_s00c6_a550()
{
    ((ThisStubs*)this)->A();                          // cGameData ctor
    ((ThisStubs*)((char*)this + 0x34))->B();          // cSpatialObject ctor
    ((ThisStubs*)((char*)this + 0x108))->C();         // cInteractionTarget ctor
    mbShowPlacement = 0;
    mp124 = 0;
    *(void**)this = (void*)g_1471ba0;
    *(void**)((char*)this + 4) = (void*)g_1471b8c;
    *(void**)((char*)this + 0x34) = (void*)g_1471ac8;
    *(void**)((char*)this + 0x108) = (void*)g_1471aac;
    _ReadWriteBarrier();
    mpOwner128 = 0;
    mpFootprint12c = 0;
}
}  // namespace SP

// @ 0x00c6a970
namespace SP {
SP::cNest_s00c6_a550::~cNest_s00c6_a550()
{
    *(void**)this = (void*)g_1471ba0;
    *(void**)((char*)this + 4) = (void*)g_1471b8c;
    *(void**)((char*)this + 0x34) = (void*)g_1471ac8;
    *(void**)((char*)this + 0x108) = (void*)g_1471aac;
    _ReadWriteBarrier();
    if (mpOwner128)
        mpOwner128->Release();
    ((::cInteractionTarget*)((char*)this + 0x108))->FUN_00ac0520();         // cInteractionTarget dtor-ish
    ((ThisStubs*)((char*)this + 0x34))->E();          // cSpatialObject dtor-ish
    ((SP::cGameData_s00b1_81d0*)this)->DtorBody();                          // cGameData dtor
}
}  // namespace SP

// @ 0x00c6a9c0
namespace SP {
void SP::cNest_s00c6_a550::RemoveOwner()
{
    if (mpOwner128) {
        RefObj* o = mpOwner128;
        mpOwner128 = 0;
        o->Release();
    }
    ((::cInteractionTarget*)((char*)this + 0x108))->FUN_00ac0450();         // cInteractionTarget clear
    if (mpOwner2c) {
        RefObj* o = mpOwner2c;
        mpOwner2c = 0;
        o->Release();
    }
    ((Simulator::cSpatialObject*)((char*)this + 0x34))->sub_b2e0();          // cSpatialObject clear
}
}  // namespace SP

// @ 0x00c6aa10
namespace SP {
u8 __fastcall FUN_00c6aa10(void* ecx_this, void* edx)
{
    void* h = *(void**)((char*)ecx_this + 0xf4);
    if (h)
        return *(u8*)((char*)h + 0x84);
    return 0;
}
}  // namespace SP

// @ 0x00c6aa50
namespace SP {
bool SP::cNest_s00c6_a550::CanSpawn()
{
    cHerd_s00c6_a550* h = (cHerd_s00c6_a550*)mpOwner128;
    int prof = (int)((cSpeciesMgr*)FUN_00401090())->GetAvatarProfile();
    if (h->mSpeciesKey != (u32)prof && !((cHerd_s00c6_a550*)mpOwner128)->mb191 &&
        !((cHerd_s00c6_a550*)mpOwner128)->mbEnabled) {
        void* p = FUN_00b3d4c0((char*)((cHerd_s00c6_a550*)mpOwner128) + 0x98, 0, 0);
        if (((int(__thiscall*)(void*))FUN_00ba3f90)(p) != 4)
            return false;
    }
    return true;
}
}  // namespace SP

// @ 0x00c6aab0
namespace SP {
void SP::cNest_s00c6_a550::MoveNest(const Vec3& pos)
{
    ISpatial* sp = Spatial();
    const Vec3* cur = sp->GetPosition();
    if (cur->x == pos.x && cur->y == pos.y && cur->z == pos.z)
        return;
    if (mpFootprint12c) {
        if (PlanetModel() && *(void**)((char*)PlanetModel() + 0x24)) {
            void* pm = *(void**)((char*)PlanetModel() + 0x24);
            ((void(__thiscall*)(void*, void*, int))((void**)*(void***)pm)[0x58 / 4])(pm, mpFootprint12c, 0);
            mpFootprint12c = 0;
        }
    }
    Vec3 surfPos;
    sp->SetPosition(((PlanetModelSurface*)PlanetModel())->DirectionToSurfacePosition(&surfPos, &pos));
    Quat orient;
    ((PlanetModelSurface*)PlanetModel())->BuildSurfaceOrientation(&orient, sp->GetPosition());
    sp->SetOrientation(&orient);
    mbShowPlacement = 1;
}
}  // namespace SP

// ---- moved from slice s00c6ab90 (0x00c6ab90), C++ lifted from retail's machine code by lift2il; byte-exact.
namespace mig_c6ab90 {
struct il2c_vc0_c6ab90 {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual int s21(int, int);
};
struct C_00b3d350_c6ab90 { int FUN_00b3d350(); };
int __cdecl FUN_00b3d430(...);
struct C_00bbc3f0_c6ab90 { void FUN_00bbc3f0(); };

// @ 0x00c6ab90
void __fastcall FUN_00c6ab90(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1016;
    int t1020;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 300) == (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 208));
        if (t1003 != (int)0) {
            if ((int)*(int*)((char*)(t1003) + 144) != (int)0) {
                t1006 = (int)((C_00b3d350_c6ab90*)((int)(self)))->FUN_00b3d350();
                t1007 = (int)(*(int*)((char*)(t1006) + 36));
                if (t1007 != (int)0) {
                    t1008 = (int)(*(int*)((char*)(t1002) + 208));
                    t1009 = (int)(*(int*)((char*)(t1008) + 144));
                    t1012 = (int)(t1008 + (int)8);
                    t1016 = (int)((il2c_vc0_c6ab90*)(t1007))->s21((int)(t1012), (int)(t1009));
                    *(int*)((char*)(t1002) + 300) = (int)(t1016);
                }
                t1003 = (int)FUN_00b3d430();
                if (t1003 != (int)0) {
                    t1020 = (int)(t1003);
                    ((C_00bbc3f0_c6ab90*)(t1020))->FUN_00bbc3f0();
                    return;
                }
            }
        }
    }
    return;
}
}  // namespace mig_c6ab90

namespace SP {
void SP::cNest_s00c6_a550::AddFootprint()
{
    mig_c6ab90::FUN_00c6ab90((char*)this, 0);
}
}  // namespace SP

// @ 0x00c6abf0
namespace SP {
void* SP::cHerd_s00c6_a550::GetProfileForGeneration(unsigned gen)
{
    void* profile = 0;
    unsigned count = (unsigned)((mEvolvedKeysEnd - mEvolvedKeysBegin) / 0xc);
    if (gen < count) {
        _ReadWriteBarrier();
        const void* key = (const void*)(mEvolvedKeysBegin + gen * 0xc);
        profile = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)FUN_00401090())->GetProfile((*(EA::ResourceMan::Key const*)(key)));
    }
    return profile;
}
}

// @ 0x00c6ac40
namespace SP {
bool SP::cHerd_s00c6_a550::UnbrokenEggsInNest()
{
    int n = (int)(mLocationStatusEnd - mLocationStatus);
    int i = 0;
    if (i < n) {
        _ReadWriteBarrier();
        u8* base = mLocationStatus;
        do {
            if (base[i] == 0) {
                int v = mValidLocations[i];
                if (v == 1 || v == 2)
                    return true;
            }
        } while (++i < n);
    }
    return false;
}
}  // namespace SP

// @ 0x00c6ac90
namespace SP {
int SP::cHerd_s00c6_a550::ClearLocationStatus(int i)
{
    if (i >= 0 && i < mLocationStatusEnd - mLocationStatus) {
        _ReadWriteBarrier();
        mLocationStatus[i] = 0;
    }
    return i;
}
}  // namespace SP

// @ 0x00c6acc0
namespace SP {
const SP::Vec3* SP::cNearNoun::GetPosition()
{
    if (mp160 != 0) {
        ISpatial* sp = (ISpatial*)((char*)mp160 + 0x34);
        return sp->GetPosition();
    }
    return (const Vec3*)((char*)this + 0x34);
}
}  // namespace SP

// @ 0x00c6ace0
namespace SP {
void SP::cHerd_s00c6_a550::SetEnabled(u8 on)
{
    u8* self = (u8*)this;
    self[0x218] = on;
    if (mpNest)
        *(u8*)((char*)mpNest + 0xa9) = on;
    if (on) {
        void** it = mpListBegin;
        void** end = mpListEnd;
        while (it != end)
            *(u8*)((char*)*it++ + 0x1ec) = 1;
    }
}
}  // namespace SP

// @ 0x00c6ad30
namespace SP {
void SP::cNearNoun::SetEnabled()
{
    if (mb190 == 0) {
        mb190 = 1;
        if (mp160)
            *(u8*)((char*)mp160 + 0x120) = 1;
    }
}
}  // namespace SP

// @ 0x00c6ad60
namespace SP {
void __fastcall FUN_00c6ad60(void* ecx_this, void* edx)
{
    cHerd_s00c6_a550* self = (cHerd_s00c6_a550*)ecx_this;
    void* h = (void*)self->mSpeciesKey;
    if (!h)
        return;
    if (self->mLocationState == 0 && *(float*)((char*)h + 0x590) > gZeroF && self->mpNest != 0) {
        self->mLocationState = 4;
        return;
    }
    if (self->mLocationState == 4) {
        float f = *(float*)((char*)h + 0x590);
        if (gEpsilon > f)
            self->mLocationState = 0;
    }
}
}  // namespace SP

// @ 0x00c6adc0
namespace SP {
extern "C" void __cdecl FUN_00c6adc0(void* obj, void** vec) throw(...)
{
    int elementCount = (int)((char*)vec[1] - (char*)vec[0]) / 0xc;
    IOStream* stream = (IOStream*)obj;
    IWriter* __restrict writer = (IWriter*)stream->GetWriter();
    int count = elementCount;
    void* sink = writer->GetSink();
    EA::IO::WriteUint32(sink, &count, 1, 0);
    for (char* p = (char*)vec[0], *end = (char*)vec[1]; p != end; p += 0xc)
        FUN_00ae2e40(obj, p);
    (*(void(__thiscall**)(void*))(*(char**)obj + 0x1c))(obj);
}
}  // namespace SP

// @ 0x00c6ae30
namespace SP {
extern "C" void __cdecl FUN_00c6ae30(void* obj) throw(...)
{
    struct Cb { char pad[0x20]; u32* (__cdecl* fn)(void*); };
    u32* out = ((Cb*)obj)->fn(obj);
    if ((gViewerGuard & 1) == 0)
        gViewerGuard |= 1;
    out[0] = gViewerData[0];
    out[1] = gViewerData[1];
    out[2] = gViewerData[2];
}
}  // namespace SP

// @ 0x00c6ae70
namespace SP {
void** __cdecl FUN_00c6ae70(void** first, void** last, void** out, char (__cdecl* pred)(void*))
{
    while (first != last) {
        if (!pred(*first)) {
            void* src = *first;
            void* dst = *out;
            if (src != dst) {
                if (src)
                    (*(void(__thiscall**)(void*))(*(char**)src))(src);
                *out = src;
                if (dst)
                    (*(void(__thiscall**)(void*))(*(char**)dst + 4))(dst);
            }
            ++out;
        }
        ++first;
    }
    return out;
}
}  // namespace SP

// @ 0x00c6af40
namespace SP {
int __cdecl FUN_00c6af40(AnimalNoun* a, void* herdPtr)
{
    cHerd_s00c6_a550* herd = (cHerd_s00c6_a550*)herdPtr;
    if (a && !a->mbB5e && ((bool(__thiscall*)(void*))FUN_00c0b770)(a)
        && !(bool)((a->mFlagsB58 >> 8) & 1) && a->mSpeciesKey == herd->mSpeciesKey) {
        if ((bool)((a->mFlagsB58 >> 9) & 1)) {
            const Vec3* p1 = ((cNearNoun*)((void*(__thiscall*)(void*))FUN_00c04590)(a))->GetPosition();
            const Vec3* p2 = a->spatialC0()->GetPosition();
            float dx = p2->x - p1->x;
            float dy = p2->y - p1->y;
            float dz = p2->z - p1->z;
            float d2 = dx * dx;
            d2 += dy * dy;
            d2 += dz * dz;
            if (!(d2 < g_01582f5c * g_01582f5c))
                return 0;
        }
        return 1;
    }
    return 0;
}
}  // namespace SP

// @ 0x00c6b040
namespace SP {
void SP::cEgg_s00c6_a550::Update(int dt)
{
    if (mTimeToHatch <= 0)
        return;
    if (mTimeToHatch == 0x7fffffff)
        return;
    if (mpHerd && *(u8*)((char*)mpHerd + 0x190))
        return;
    int remaining = mTimeToHatch - dt;
    mTimeToHatch = remaining < 0 ? 0 : remaining;
    if (mTimeToHatch != 0)
        return;

    mState = kHatched;
    effectShouldUpdate = 1;
    if (mpHerd)
        *(u8*)((char*)mpHerd + 0xfc) = 1;
    FUN_00c6a100(this);
    ((SP::cSPTimer*)mBrokenTimer)->Restart();
    UnregisterCell((char*)this + 0x34, 0);

    if (mpToHatch) {
        void* planet = PlanetModel();
        ISpatial* sp = Spatial();
        const Vec3* pos = sp->GetPosition();
        Vec3 v;
        v.x = pos->x;
        v.y = pos->y;
        v.z = pos->z;
        void* app = SP::App();
        void* mgr = (*(void*(__thiscall**)(void*))(*(char**)app + 0x50))(app);
        void* viewer = (*(void*(__thiscall**)(void*))(*(char**)mgr + 0x1c))(mgr);
        Vec3 cam;
        cam.x = gViewerOrigin[0];
        cam.y = gViewerOrigin[1];
        cam.z = gViewerOrigin[2];
        if (viewer) {
            float zero = 0.0f;
            FUN_007c3d30(viewer, &cam, &zero, &zero, &zero);
        }
        void* node = FUN_00d51660();
        int parent = (*(int(__thiscall**)(void*))(*(char**)node + 0x1c))(node);
        Quat orient;
        if (parent == 0) {
            Vec3 dir;
            dir.x = cam.x - v.x;
            dir.y = cam.y - v.y;
            dir.z = cam.z - v.z;
            Vec3 n;
            SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)&n, (rw::math::fpu::Vector3Template<float, 0> const*)&dir);
            *(Quat*)&orient = *(Quat*)FUN_00b7f250(planet, &orient, &v, &n);
        } else {
            ISpatial* isp = (ISpatial*)((char*)parent + 0xc0);
            const Vec3* ip = isp->GetPosition();
            Vec3 dir;
            dir.x = ip->x - v.x;
            dir.y = ip->y - v.y;
            dir.z = ip->z - v.z;
            Vec3 n;
            SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)&n, (rw::math::fpu::Vector3Template<float, 0> const*)&dir);
            *(Quat*)&orient = *(Quat*)FUN_00b7f250(planet, &orient, &v, &n);
        }
        void* hatch = mpToHatch;
        ISpatial* tgt = (ISpatial*)((char*)hatch + 0xc0);
        (*(void(__thiscall**)(ISpatial*, const Vec3*, const Quat*))(*(char**)tgt + 0x44))(tgt, &v, &orient);
        *(u32*)((char*)hatch + 0xb58) &= ~0x800;
        *(u8*)((char*)hatch + 0x135) = 1;
        FUN_00bc97f0(0, 0x1000000, gFiveF, 0);
        return;
    }

    void* herd = mpHerd;
    u32 key = *(u32*)((char*)herd + 0xa4);
    const Vec3* pos = Spatial()->GetPosition();
    void* egg = FUN_00c099e0((void*)pos, 0, 0, (int)herd, key);
    (void)egg;
    FUN_00bc97f0(0, 0x1000000, gFiveF, 0);
}
}  // namespace SP

// @ 0x00c6b350
namespace SP {
void __fastcall FUN_00c6b350(void* ecx_this, void* edx, int a1, int a2, int a3, int a4, int a5)
{
    void* egg = (char*)ecx_this - 0x120;
    if (((cEgg_s00c6_a550*)egg)->StateStep() != 0)
        *(int*)((char*)ecx_this + 0x34) = 2;
}
}  // namespace SP

// @ 0x00c6b390
namespace SP {
void* SP::cNest_s00c6_a550::AsInterface(int id)
{
    if (id == 0x40ce1b1) {
        void* avatar = ((void*(__thiscall*)(void*))FUN_00b1fdb0)(NounManager());
        if (avatar) {
            int mine = mpOwner128 ? (int)((cHerd_s00c6_a550*)mpOwner128)->mSpeciesKey : 0;
            if (mine == (int)((void*(__thiscall*)(void*))FUN_00c0bbd0)(avatar))
                return this;
        }
        return 0;
    }
    if (id == 0x1b92b27)
        return this;
    void* p = FUN_00b18460(id);
    if (!p) {
        p = ((void*(__thiscall*)(void*, int))FUN_00c884f0)((char*)this + 0x34, id);
        if (!p)
            p = ((void*(__thiscall*)(void*, int))FUN_00ac0320)((char*)this + 0x108, id);
    }
    return p;
}
}  // namespace SP

// @ 0x00c6b410
// cNest's LoadModel override is reached through its cSpatialObject sub-object, so the incoming ecx is
// the cSpatialObject (cNest + 0x34); AddFootprint is the cNest method at ecx - 0x34.  Call the byte-exact
// AddFootprint body directly (as a __thiscall, with only ecx set) rather than the thin SP:: wrapper: the
// wrapper takes a dummy __fastcall edx argument whose zero setup would add two bytes here.
bool __fastcall LoadModel(void* spatialThis, void* edx, SP::cIModelWorld * modelWorld)
{
    bool ok = ((bool(__thiscall*)(void*, void*))FUN_00c8a550)(spatialThis, modelWorld);
    if (ok)
        ((void(__thiscall*)(char*))mig_c6ab90::FUN_00c6ab90)((char*)spatialThis - 0x34);
    return ok;
}

// @ 0x00c6b440
namespace SP {
void SP::cHerd_s00c6_a550::OnAnimalRemoved(void* animal)
{
    if (mCreaturePersonality == animal) {
        if (mCreaturePersonality)
            *(u32*)((char*)(*(void**)((char*)mCreaturePersonality + 0xb4c)) + 0x5fc) &= 0xffbfffff;
        if (mCreaturePersonality) {
            RefObj* o = mCreaturePersonality;
            mCreaturePersonality = 0;
            o->Release();
        }
        for (int i = 0; i < mpHerdEnd - mpHerdBegin; ++i) {
            void* elem = mpHerdBegin[i];
            void* a = FUN_00d99500(elem);
            if (a != animal && ((char(__cdecl*)(AnimalNoun*, void*))FUN_00c6af40)((AnimalNoun*)a, this)) {
                RefObj* cur = mCreaturePersonality;
                if ((RefObj*)a != cur) {
                    if (a)
                        (*(void(__thiscall**)(void*))(*(char**)a))(a);
                    mCreaturePersonality = (RefObj*)a;
                    if (cur)
                        (*(void(__thiscall**)(void*))(*(char**)cur + 4))(cur);
                }
                *(u32*)((char*)(*(void**)((char*)mCreaturePersonality + 0xb4c)) + 0x5fc) |= 0x400000;
                break;
            }
        }
    }
    if (mpEggLayer == animal) {
        ((void(__thiscall*)(void*, int))FUN_00c02c20)(animal, 0);
        if (mpEggLayer) {
            RefObj* o = (RefObj*)mpEggLayer;
            mpEggLayer = 0;
            o->Release();
        }
    }
}
}  // namespace SP

// @ 0x00c6b540
namespace SP {
void SP::cHerd_s00c6_a550::SpawnAnimalsIfUnderfilled()
{
    if (mbEnabled)
        return;
    int count = mHead - (int)(mpHerdEnd - mpHerdBegin) - mTail;
    if (count <= 0)
        return;
    const Vec3* pos;
    if (void* nest = mpNest)
        pos = ((ISpatial*)((char*)nest + 0x34))->GetPosition();
    else
        pos = (const Vec3*)((char*)this + 0x34);
    FUN_00c09fa0((void*)pos, (int)mSpeciesKey, count, FUN_00c69f80(), this);
}
}  // namespace SP

// @ 0x00c6b5b0
namespace SP {
void SP::cHerd_s00c6_a550::FindWateringHole()
{
    void* planet = PlanetModel();
    Vec3 out;
    out.x = gViewerOrigin[0];
    out.y = gViewerOrigin[1];
    out.z = gViewerOrigin[2];
    float dist = mNumBabies > gEpsilon ? mNumBabies : gWaterSearchDist;
    const Vec3* pos;
    if (mpNest)
        pos = ((ISpatial*)((char*)mpNest + 0x34))->GetPosition();
    else
        pos = (const Vec3*)((char*)this + 0x34);
    if (((char(__thiscall*)(void*, const void*, float, void*))FindClosestWater)(planet, pos, dist, &out))
        mWateringHolePosition = out;
}
}  // namespace SP

// @ 0x00c6bd10
void** __cdecl FUN_00c6bd10(void** first, void** last, char (__cdecl* pred)(void*))
{
    for (; first != last; ++first) {
        if (pred(*first))
            break;
    }
    if (first != last)
        return SP::FUN_00c6ae70(first + 1, last, first, pred);
    return first;
}

struct NestRef_c6bd60 { virtual void v0(); virtual void Release(); };
struct NestNode_c6bd60 { NestNode_c6bd60* mpNext; NestNode_c6bd60* mpPrev; NestRef_c6bd60* mpRef; };
struct NestList_c6bd60 { NestNode_c6bd60* mpNext; NestNode_c6bd60* mpPrev; char pad08[0x10]; NestNode_c6bd60* mpFree; };

// @ 0x00c6bd60
void __fastcall FUN_00c6bd60(void* self)
{
    NestList_c6bd60* list = (NestList_c6bd60*)self;
    NestNode_c6bd60* node = list->mpNext;
    while (node != (NestNode_c6bd60*)list) {
        NestNode_c6bd60* cur = node;
        node = node->mpNext;
        if (cur->mpRef)
            cur->mpRef->Release();
        cur->mpNext = list->mpFree;
        list->mpFree = cur;
    }
}

// @ 0x00c6bdc0
SP::Vec3* SP::cHerd_s00c6_b660::GetWateringHolePosition()
{
    if (!mbCheckedForWateringHole) {
        mbCheckedForWateringHole = 1;
        FUN_00c6b5b0(this);
    }
    return &mWateringHolePosition;
}

// ---- moved from slice s00c6b660 (0x00c6bde0)
extern "C" char g_1471c00[];
extern "C" char g_1471c10[];
void __cdecl FUN_00f47380(void* p);                     // 0x00f47380 operator delete
void __fastcall FUN_00b638b0(void* timer);              // 0x00b638b0 cGonzagoTimer dtor
void __fastcall FUN_00ae6970(void* vec);                // 0x00ae6970 eastl/sp_vector dtor
void __fastcall FUN_00b184c0(void* gameData);           // 0x00b184c0 cGameData dtor

// @ 0x00c6bde0
SP::cHerd_s00c6_b660::~cHerd_s00c6_b660()
{
    void* vt0 = (void*)g_1471c10;
    void* vt1 = (void*)g_1471c00;
    *(void**)this = vt0;
    *(void* volatile*)((char*)this + 4) = vt1;
    void* a = *(void* volatile*)&mLocationStatusBegin;
    if (a && *(int*)((char*)a - 4) != 0)
        FUN_00f47380(a);
    void* b = *(void**)((char*)this + 0x1e0);
    if (b && *(int*)((char*)b - 4) != 0)
        FUN_00f47380(b);
    FUN_00b638b0((char*)this + 0x1c0);
    FUN_00b638b0((char*)this + 0x1a0);
    if (mpEggLayer) {
        void* m = mpEggLayer;
        (*(void(__thiscall**)(void*))(*(char**)m + 4))(m);
    }
    {
        char* listBase = (char*)this + 0x168;
        FUN_00c6bd60(listBase);
        FUN_00926640(listBase + 8);
    }
    if (mpHerdMom) {
        void* m = mpHerdMom;
        (*(void(__thiscall**)(void*))(*(char**)m + 4))(m);
    }
    if (mpNest) {
        void* m = mpNest;
        (*(void(__thiscall**)(void*))(*(char**)m + 4))(m);
    }
    FUN_00b638b0((char*)this + 0x130);
    void* c = *(void**)((char*)this + 0xa8);
    if (c && *(int*)((char*)c - 4) != 0)
        FUN_00f47380(c);
    void* d = *(void**)((char*)this + 0x68);
    if (d && *(int*)((char*)d - 4) != 0)
        FUN_00f47380(d);
    FUN_00ae6970((char*)this + 0x54);
    FUN_00ae6970((char*)this + 0x40);
    FUN_00b184c0(this);
}

// @ 0x00c6bf20 ??$WriteTypedValue@U?$ValueType@$$BY01M@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPAY01$$CBMPB_W@Z
template bool ContainerWriter::WriteTypedValue<ContainerWriter::Vector2Type>(ContainerWriter::Writer*, const char*, const ContainerWriter::Vector2Type::Value*, const wchar_t*);

extern "C" unsigned char g_013f58ac[];

// 16-byte game string, built as in 0x00c19b60: ctor = empty range, dtor frees a heap block longer than one char.
struct WStrTmp {
    wchar_t* begin;
    wchar_t* end;
    wchar_t* cap;
    void*    alloc;
    __forceinline WStrTmp()
    {
        begin = 0;
        end = 0;
        cap = 0;
        ((void (__thiscall*)(void*, int))FUN_00579a90)(this, 0);
    }
    __forceinline ~WStrTmp()
    {
        if (((char*)cap - (char*)begin & ~1) > 2 && begin)
            operator delete[](begin);
    }
};

// Function-scope copy of that string: copy construction only.
struct WStrKey {
    wchar_t* begin;
    wchar_t* end;
    wchar_t* cap;
    void*    alloc;
    __forceinline WStrKey(const WStrTmp& other)
    {
        ((void (__thiscall*)(void*, const void*))FUN_0056e2d0)(this, &other);
    }
};

// @ 0x00c6c390
extern "C" u8 __cdecl FUN_00c6c390(void** serializer, int name, void** list) throw(...)
{
    bool ok = true;
    if (list[0] != list[1]) {
        WStrKey key = name != 0 ? ((WStrTmp (__cdecl*)(int, int))FUN_0093c5a0)(name, -1) : WStrTmp();
        void** writer = *(void** volatile*)&serializer;
        const wchar_t* nm = key.begin;
        _ReadWriteBarrier();
        if (nm != key.end)
            (*(void(__thiscall**)(void**, const wchar_t*))(*(char**)writer))(writer, nm);
        else
            (*(void(__thiscall**)(void**, const wchar_t*))(*(char**)writer))(writer, (const wchar_t*)g_013f58ac);
        char* it = (char*)list[0];
        char* end = (char*)list[1];
        for (; it != end; it += 4)
            ok = ok && FUN_00ac8050(writer, 0, it) != 0;
        if (nm != key.end)
            (*(void(__thiscall**)(void**, const wchar_t*))(*(char**)writer + 4))(writer, nm);
        else
            (*(void(__thiscall**)(void**, const wchar_t*))(*(char**)writer + 4))(writer, (const wchar_t*)g_013f58ac);
        if (((char*)key.cap - (char*)nm & ~1) > 2 && nm)
            operator delete[]((void*)nm);
    }
    return ok;
}

// @ 0x00c6c4e0 ??$WriteVector@U?$List@U?$TypedValue@U?$ValueType@$$BY02I@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$BY02$$CBI@0@@Z
namespace ContainerWriter {
template bool WriteVector<List<TypedValue<KeyType> > >(Writer*, const char*, const List<TypedValue<KeyType> >::Vector*);
}  // namespace ContainerWriter

// @ 0x00c6c630 ??$WriteVector@U?$List@U?$Unwritten@U?$Record@$03@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$CBU?$Record@$03@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteVector<List<Unwritten<Record<4> > > >(Writer*, const char*, const List<Unwritten<Record<4> > >::Vector*);
}  // namespace ContainerWriter

extern "C" SP::cDataSerializerGeneric gHerdSerializerList;  // 0x01577bc8
// @ 0x00c6c760
bool SP::cHerd_s00c6_a550::Write(SP::IOStream* stream)
{
    SP::IWriter* __restrict writer = static_cast<SP::IWriter*>(stream->GetWriter());
    u32 tag = 0x52aa6117;
    void* sink = writer->GetSink();
    EA::IO::WriteUint32(sink, &tag, 1, 0);
    bool ok = reinterpret_cast<SP::ThisStubs*>(this)->WriteGameData(stream);
    mHerd.erase(FUN_00c6bd10(mHerd.mpBegin, mHerd.mpEnd, (char (__cdecl*)(void*))SP_ObjectCheck), mHerd.mpEnd);
    if (mpEggLayer != 0 && static_cast<RefObj*>(mpEggLayer)->IsValid()) {
        RefObj* previous = static_cast<RefObj*>(mpEggLayer);
        if (previous != 0) {
            mpEggLayer = 0;
            previous->Release();
        }
    }
    if (mCreaturePersonality != 0 && mCreaturePersonality->IsValid()) {
        RefObj* previous = mCreaturePersonality;
        if (previous != 0) {
            mCreaturePersonality = 0;
            previous->Release();
        }
    }
    mEggs.erase(FUN_00c6bd10(mEggs.mpBegin, mEggs.mpEnd, (char (__cdecl*)(void*))SP_ObjectCheck), mEggs.mpEnd);
    if (mpArchetype != 0)
        mTerritoryCenter = mpArchetype->mTerritoryCenter;
    SP::cVarListSerializer ser(this, &gHerdSerializerList, 0x1a80d26);
    if (ok && ser.Serialize(*reinterpret_cast<SP::cIObjectDatabaseOStream*>(stream)))
        return true;
    return false;
}

// @ 0x00c6c8c0
void __cdecl RemoveOwner()
{
}

// @ 0x00c6cbf0
void __cdecl FUN_00c6cbf0()
{
}

extern "C" void __cdecl ReadInt32_00c6ce30(void* io, void* dst, int count, int ver); // 0x0093a780
extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned n);
struct IntVec_s00c6_ce30 {
    int* begin;
    int* end;
    int* cap;
    int* erase(int* first, int* last) {
        memmove(first, last, (size_t)((char*)end - (char*)last));
        end -= (last - first);
        return first;
    }
    void clear() { erase(begin, end); }
    void push_back(int v) {
        if (end < cap) {
            int* p = end++;
            if (p) *p = v;
        } else {
            ((::S96600*)this)->fn((unsigned int*)end, (unsigned int*)&v);
        }
    }
};
struct IoStream_s00c6ce30 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14();
    virtual void* GetStream();                      // +0x18
};
struct Reader_s00c6ce30 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18();
    virtual void Done();                            // +0x1c
    virtual IoStream_s00c6ce30* GetIO();            // +0x20
};

// @ 0x00c6ce30
extern "C" void __cdecl FUN_00c6ce30(void* pstream, IntVec_s00c6_ce30* vec) throw(...)
{
    Reader_s00c6ce30* stream = (Reader_s00c6ce30*)pstream;
    vec->clear();
    uint32_t count = 0;
    void* io = stream->GetIO()->GetStream();
    ReadInt32_00c6ce30(io, &count, 1, 0);
    ((V_00d01790*)vec)->f(count);
    for (uint32_t i = 0; i < count; ++i) {
        int value;
        void* io2 = stream->GetIO()->GetStream();
        ReadInt32_00c6ce30(io2, &value, 1, 0);
        vec->push_back(value);
    }
    stream->Done();
}

// ---- moved from slice s00c6d0f0 (0x00c6d0f0)
namespace mig_c6d0f0 {
struct Vec3 { float x, y, z; };
struct Quat { float x, y, z, w; };
struct cSpeciesProfile_s00c6d0f0 {
    uint32_t pad[0x554 / 4];
    float mSize[3];                                    // +0x554
};
struct EggRegistry {
    void FUN_00b45410(void* p);                        // thiscall ret 4
};
class cEgg_c6d0f0 {
  public:
    uint32_t pad[0x34 / 4];
    uint32_t m34[(0x84 - 0x34) / 4];
    uint32_t mFlags;                                   // +0x84
    uint8_t pad88[0xa5 - 0x88];
    uint8_t mB5;                                       // +0xa5
};
struct ObjList { void** mpBegin; void** mpEnd; };
class cGameNounManager_s00c6d0f0 {
  public:
    uint32_t pad[0x5c / 4];
    ObjList mList;                                     // +0x5c
    ObjList* GetList();                                // 0x00b1f9c0
    void* GetAvatar();                                 // 0x00b1fdb0
};
class cPlanetModel_c6d0f0 {
  public:
    Quat* BuildSurfaceOrientation(Quat* out, const Vec3* pos, const Vec3* dir);   // 0x00b7f250
    Vec3* MakeRandomWorldPosition(Vec3* out, const Vec3* center, float minR, float maxR); // 0x00b81780
    Vec3* FUN_00b82970(Vec3* out, const Vec3* in, int flag);                      // ret 12
};
class cHerd_c6d0f0 {
  public:
    virtual int AddRef();
    virtual int Release();
    char pad04[0xa4 - 4];
    cSpeciesProfile_s00c6d0f0* mpSpeciesProfile;       // +0xa4
    void AddAvatarEggsInNest(const Vec3* nestPos);
    cEgg_c6d0f0* AddEggInNest(const Vec3* pos, const Quat* orient, bool isAvatar, int kind, void* owner); // 0x00c6cf10
};
cGameNounManager_s00c6d0f0* __cdecl NounManager();     // 0x00b3d300
cPlanetModel_c6d0f0* __cdecl PlanetModel();            // 0x00b3d350
Vec3* __cdecl FUN_0059aed0(Vec3* out, const Vec3* v, const Quat* q); // 0x0059aed0
float __cdecl FUN_00c0b440(int g);                     // 0x00c0b440
float __cdecl FUN_00d2e800(int a);                     // 0x00d2e800
EggRegistry* __cdecl FUN_00b3d310();                   // 0x00b3d310
extern int DAT_0169e370;                                // 0x0169e370
extern float DAT_015778b4;                              // 0x015778b4
extern float DAT_015778b8, DAT_015778bc, DAT_015778c0;  // 0x015778b8
extern float DAT_015778c4, DAT_015778c8, DAT_015778cc;  // 0x015778c4
extern Vec3 DAT_01693ea0;                               // 0x01693ea0
extern float DAT_01693eac;                              // 0x01693eac
__forceinline Quat AxisAngle_c6d0f0(float ax, float ay, float az, float angle)
{
    float half = angle * 0.5f;
    float s = (float)sin(half);
    float c = (float)cos(half);
    Quat q;
    q.x = ax * s; q.y = ay * s; q.z = az * s; q.w = c;
    return q;
}
__forceinline Quat Mul_c6d0f0(const Quat& a, const Quat& b)
{
    Quat r;
    float cx = b.z * a.y - b.y * a.z;
    float cy = a.z * b.x - b.z * a.x;
    float cz = b.y * a.x - a.y * b.x;
    r.x = (a.w * b.x + b.w * a.x) + cx;
    r.y = (b.y * a.w + b.w * a.y) + cy;
    r.z = (b.z * a.w + b.w * a.z) + cz;
    r.w = b.w * a.w - ((b.x * a.x + b.z * a.z) + b.y * a.y);
    return r;
}

// @ 0x00c6d0f0
void cHerd_c6d0f0::AddAvatarEggsInNest(const Vec3* nestPos)
{
    ObjList* list = NounManager()->GetList();
    int count = (int)(list->mpEnd - list->mpBegin) + 1;
    int i = 0;
    float spacing = 1.0f;
    if (cSpeciesProfile_s00c6d0f0* prof = mpSpeciesProfile) {
        float len = sqrtf((prof->mSize[0] * prof->mSize[0] + prof->mSize[1] * prof->mSize[1]) + prof->mSize[2] * prof->mSize[2]);
        float k = FUN_00c0b440(DAT_0169e370);
        spacing = FUN_00d2e800(0) * k * len;
    }
    Quat q1 = AxisAngle_c6d0f0(DAT_015778b8, DAT_015778bc, DAT_015778c0, DAT_015778b4);
    Quat q2 = AxisAngle_c6d0f0(DAT_015778c4, DAT_015778c8, DAT_015778cc, DAT_015778b4);
    Quat q = Mul_c6d0f0(q1, q2);
    Vec3 rtmp;
    Vec3 rotated = *FUN_0059aed0(&rtmp, nestPos, &q);
    Quat surf;
    PlanetModel()->BuildSurfaceOrientation(&surf, nestPos, &rotated);
    Vec3 atmp;
    Vec3 axis = *FUN_0059aed0(&atmp, &DAT_01693ea0, &surf);
    float inv = 1.0f / sqrtf(axis.y * axis.y + (axis.z * axis.z + axis.x * axis.x));
    float rx = inv * axis.x, ry = axis.y * inv, rz = axis.z * inv;
    float pinv = 1.0f / sqrtf((nestPos->x * nestPos->x + nestPos->y * nestPos->y) + nestPos->z * nestPos->z);
    float px = pinv * nestPos->x, py = nestPos->y * pinv, pz = pinv * nestPos->z;
    int ring = 1;
    int idx = 0;
    int cap = 6;
    for (; i < count; ++i) {
        Vec3 pos = *nestPos;
        bool isAvatar = false;
        if (i > 0) {
            if (idx >= cap) {
                ++ring;
                cap += 6;
                idx = 0;
            }
            float dist = (float)ring * spacing;
            double h = (double)idx * DAT_01693eac / cap * 0.5;
            float s = (float)sin(h);
            float c = (float)cos(h);
            ++idx;
            float X = s * px, Y = py * s, Z = pz * s, W = c;
            float YY = Y * Y;
            float XY = Y * X;
            float ZY = Z * Y;
            float WY = W * Y;
            pos.x = (((WY + Z * X) * rz + (XY - W * Z) * ry) * 2.0f + (1.0f - (Z * Z + YY) * 2.0f) * rx) * dist + pos.x;
            pos.y = (((W * Z + XY) * rx + (ZY - W * X) * rz) * 2.0f + (1.0f - (Z * Z + X * X) * 2.0f) * ry) * dist + pos.y;
            pos.z = (((W * X + ZY) * ry + (Z * X - WY) * rx) * 2.0f + (1.0f - (X * X + YY) * 2.0f) * rz) * dist + pos.z;
        }
        cPlanetModel_c6d0f0* pm = PlanetModel();
        Vec3 tmp;
        Vec3* rnd = pm->MakeRandomWorldPosition(&tmp, &pos, 2.0f, 5.0f);
        Vec3 dir;
        dir.x = rnd->x - pos.x; dir.y = rnd->y - pos.y; dir.z = rnd->z - pos.z;
        Quat orient;
        pm->BuildSurfaceOrientation(&orient, &pos, &dir);
        void* owner;
        if (i == 0) {
            owner = NounManager()->GetAvatar();
            isAvatar = true;
        } else {
            owner = list->mpBegin[i - 1];
        }
        Vec3 surfPos;
        PlanetModel()->FUN_00b82970(&surfPos, &pos, 0);
        cEgg_c6d0f0* egg = AddEggInNest(&surfPos, &orient, isAvatar, 5, owner);
        egg->mFlags |= 0x4000;
        egg->mB5 = 1;
        FUN_00b3d310()->FUN_00b45410(&egg->m34[0]);
    }
}
}  // namespace mig_c6d0f0

struct NounManagerStub_s00c6_cf10 {
    void* CreateNoun(u32 id);                                       // 0x00b20c60
};
struct RandomGlobalStub_s00c6_cf10 {
};
extern "C" int sTuning_150c8d8;                                           // 0x0150c8d8
extern "C" RandomGlobalStub_s00c6_cf10 g_1601760;                   // 0x01601760
extern "C" u32 g_169e370;                                           // 0x0169e370
#pragma float_control(precise, off, push)
// @ 0x00c6cf10
void* SP::cHerd_s00c6_a550::AddEggInNest(const SP::Vec3* pos, const SP::Quat* rot, bool bFixedHatchTime, int state, void* toHatch)
{
    NounManagerStub_s00c6_cf10* mgr = (NounManagerStub_s00c6_cf10*)SP::NounManager();
    mbEggLayerChanged = 1;
    mbEggStatusChanged = 1;
    SP::cEgg_s00c6_a550* egg = (SP::cEgg_s00c6_a550*)mgr->CreateNoun(0x2a034cd);
    if (egg)
        egg->AddRef();
    SP::RefObj* oldHerd = egg->mpHerd;
    if (static_cast<SP::RefObj*>(this) != oldHerd) {
        AddRef();
        egg->mpHerd = this;
        if (oldHerd)
            oldHerd->Release();
    }
    void** end = mEggs.mpEnd;
    if (end < mEggs.mpCap) {
        mEggs.mpEnd = end + 1;
        if (end) {
            *end = egg;
            if (egg)
                egg->AddRef();
        }
    } else {
        mEggs.DoInsertValue(end, (void* const*)&egg);
    }
    SP::ISpatial* spatial = egg->Spatial();
    egg->effectShouldUpdate = 1;
    spatial->SetPosition(pos);
    spatial->SetOrientation(rot);
    egg->mState = (SP::cEgg_s00c6_a550::EggState)state;
    if (bFixedHatchTime)
        FUN_00c6a100(egg);
    egg->mTimeToHatch = sTuning_150c8d8;
    if (toHatch) {
        SP::RefObj* oldToHatch = egg->mpToHatch;
        SP::RefObj* newToHatch = (SP::RefObj*)toHatch;
        if (newToHatch != oldToHatch) {
            newToHatch->AddRef();
            egg->mpToHatch = newToHatch;
            if (oldToHatch)
                oldToHatch->Release();
        }
        egg->mTimeToHatch = bFixedHatchTime ? 2500 : (int)(((EA::Random::RandomLinearCongruential*)&g_1601760)->RandomUint32Uniform(1000) + 2500);
    }
    const SP::Vec3* size = &mpArchetype->mSize;
    float scale = FUN_00c6a180((float)sqrt((double)(size->x * size->x + size->y * size->y + size->z * size->z)));
    if ((void*)mpArchetype == ((cSpeciesMgr*)FUN_00401090())->GetAvatarProfile())
        scale = (float)(SP::GetCreatureScaleForBrainLevel(g_169e370) * GetRecomputedZoom(0) * scale);
    egg->mEffectScale = scale;
    spatial->SetScale(scale);
    egg->Release();
    return egg;
}
#pragma float_control(pop)

// @ 0x00c6e710
void __fastcall FUN_00c6e710(void* self, void* /*edx*/, u32 count)
{
  char* p = (char*)self;
  void* mgr = SP::NounManager();
  s32 cur = (s32)(*(u32**)(p + 0x58) - *(u32**)(p + 0x54)) >> 2;
  u32 i = count;
  (void)cur;

  if (cur < (s32)count) {
    char* arche = *(char**)(p + 0xa4);
    float scale = FUN_00c6a180(
        *(float*)(arche + 0x554) * *(float*)(arche + 0x554) +
        *(float*)(arche + 0x558) * *(float*)(arche + 0x558) +
        *(float*)(arche + 0x55c) * *(float*)(arche + 0x55c));
    (void)scale;
    FUN_00b06d90(p + 0x54, count);
    if (cur < (s32)count) {
      u32 idx = (u32)cur;
      do {
        char* noun = (char*)FUN_00b20c60(mgr, 0x02a034cd);
        if (noun != 0) {
          ((void(__thiscall*)(void*))(*(void***)noun)[0 / 4])(noun);
        }
        // +0x1f4 = ref to owning herd
        void* oldHerd = *(void**)(noun + 0x1f4);
        if (p != oldHerd) {
          ((void(__thiscall*)(void*))(*(void***)p)[0 / 4])(p);
          *(void**)(noun + 0x1f4) = p;
          if (oldHerd != 0) {
            ((void(__thiscall*)(void*))(*(void***)oldHerd)[4 / 4])(oldHerd);
          }
        }
        // +0x220 = egg scale; +0x34 = transform whose vtable slot 0x40 sets it
        *(float*)(noun + 0x220) = scale;
        ((void(__thiscall*)(void*, float))(*(void***)(noun + 0x34))[0x40 / 4])(noun + 0x34, scale);
        u32* vec = *(u32**)(p + 0x54);
        void* oldSlot = (void*)vec[idx];
        if (noun != oldSlot) {
          ((void(__thiscall*)(void*))(*(void***)noun)[0 / 4])(noun);
          vec[idx] = (u32)noun;
          if (oldSlot != 0) {
            ((void(__thiscall*)(void*))(*(void***)oldSlot)[4 / 4])(oldSlot);
          }
        }
        ((void(__thiscall*)(void*))(*(void***)noun)[4 / 4])(noun);
        cur++;
        idx++;
      } while (cur < (s32)count);
      return;
    }
  } else if ((s32)count < cur) {
    do {
      char* noun = *(char**)(*(u32**)(p + 0x54) + i * 4);
      // +0x1f4 herd-ref, +0x218 secondary ref
      void* r1 = *(void**)(noun + 0x1f4);
      if (r1 != 0) {
        *(u32*)(noun + 0x1f4) = 0;
        ((void(__thiscall*)(void*))(*(void***)r1)[4 / 4])(r1);
      }
      void* r2 = *(void**)(noun + 0x218);
      if (r2 != 0) {
        *(u32*)(noun + 0x218) = 0;
        ((void(__thiscall*)(void*))(*(void***)r2)[4 / 4])(r2);
      }
      FUN_00b225d0(mgr, noun);
      i++;
    } while ((s32)i < cur);
    u32* vec = *(u32**)(p + 0x54);
    u32* end = *(u32**)(p + 0x58);
    if ((u32)((end - vec) >> 2) < count) {
      u32 n = count - (u32)((end - vec) >> 2);
      u32 zero = 0;
      FUN_00babb70(end, n, &zero);
      return;
    }
    FUN_00e25bd0(vec + count, end);
  }
}

// @ 0x00c6e8f0
u8 __fastcall FUN_00c6e8f0(void* self, void* /*edx*/, void* def, void* keys, char* owner)
{
  char* p = (char*)self;
  float p0, p1, p2;
  float* src = (float*)((owner != 0) ? owner : (p + 0x34));
  p0 = src[0]; p1 = src[1]; p2 = src[2];
  float a0 = (p0 < 0.0f) ? -p0 : p0;
  float a1 = (p1 < 0.0f) ? -p1 : p1;
  float a2 = (p2 < 0.0f) ? -p2 : p2;

  // Choose the dominant axis and quantise the other two into [0,127].
  s32 q0, q1; u32 axis;
  if (a0 >= a2 && a1 >= a2) {
    q0 = (s32)((p0 / p2 + 1.0f) * 64.0f);
    q1 = (s32)((p1 / p2 + 1.0f) * 64.0f);
    axis = (p2 < 0.0f) ? 1u : 0u;
  } else if (a0 >= a1) {
    q0 = (s32)((p2 / p1 + 1.0f) * 64.0f);
    q1 = (s32)((p0 / a1 + 1.0f) * 64.0f);
    axis = (p1 < 0.0f) ? 5u : 4u;
  } else {
    q0 = (s32)((p1 / p0 + 1.0f) * 64.0f);
    q1 = (s32)((p2 / a0 + 1.0f) * 64.0f);
    axis = (p0 < 0.0f) ? 3u : 2u;
  }
  if (q0 == 0x80) q0 = 0x7f;
  if (q1 == 0x80) q1 = 0x7f;

  // Turn the quantised pair back into a unit direction on the chosen axis.
  u32 off = (axis >> 1) * 4;
  const u8* perm = kAxisPermutations + off;
  float c0 = (float)q0;
  float c1 = (float)q1;
  float v = (c0 + 0.5f) * 0.015625f - 1.0f;
  float w = (c1 + 0.5f) * 0.015625f - 1.0f;
  float inv = 1.0f / (float)sqrtf(v * v + w * w + 1.0f);
  float sgn = (axis & 1) ? -v : v;
  float dir[4];
  dir[perm[0]] = sgn * inv;
  dir[perm[1]] = w * inv;
  dir[perm[2]] = sgn;
  (void)sgn;
  // Re-normalise the two quantised components by the unit length.
  dir[0] = v * inv;
  dir[1] = w * inv;

  // Scale the orientation vector by the planet radius at that direction.
  float local[3];
  local[0] = dir[0];
  local[1] = dir[1];
  local[2] = dir[2];
  void* pm = SP::PlanetModel();
  float radius = FUN_00b7ef70(pm, local);
  local[0] = local[0] * radius;
  local[1] = local[1] * radius;
  local[2] = local[2] * radius;

  extern u8 FUN_00b18400_ret(void);
  u8 ok = ((u8(__thiscall*)(void*, void*, void*, void*))FUN_00b18400)(
      self, def, keys, local);
  if (ok == 0) return ok;

  void* defv = def;
  *(float*)(p + 0x34) = local[0];
  *(float*)(p + 0x38) = local[1];
  *(float*)(p + 0x3c) = local[2];
  *(u32*)(p + 0x8c) = 0;
  *(u32*)(p + 0xf0) = 0;

  char* k = (char*)keys;
  if (k != 0) {
    *(u32*)(p + 0xf4) = *(u32*)(k + 0xc);
    *(u32*)(p + 0x15c) = *(u32*)(k + 0x10);
    if (*(u32*)(k + 0x14) == 0 && defv != 0) {
      void* nm = SP::NounManager();
      void* dbg = FUN_00b20e40(nm, defv, local);
      FUN_00b5f950(p + 0x160, dbg);
    }
    *(u32*)(p + 0x8c) = *(u32*)k;
    if (*(float*)(k + 0x18) > 0.0f) *(float*)(p + 0x150) = *(float*)(k + 0x18);
    if (*(float*)(k + 0x1c) > 0.0f) *(float*)(p + 0x154) = *(float*)(k + 0x1c);
    if (*(float*)(k + 0x20) > 0.0f) *(float*)(p + 0x158) = *(float*)(k + 0x20);
    if (*(float*)(k + 0x24) > 0.0f) *(float*)(p + 0x108) = *(float*)(k + 0x24);
    u32 v0 = *(u32*)(k + 0x28);
    u32 v1 = *(u32*)(k + 0x2c);
    *(u32*)(p + 0x120) = v0;
    *(u32*)(p + 0x124) = v1;
    if (v0 == 0 && v1 == 0) *(u32*)(p + 0x124) = 5;
  }

  // Build the object from the definition view.
  u32 defArg = *(u32*)((char*)def + 8);
  u32 idA = *(u32*)(p + 0x8c);
  u8 localFlag = 0;
  void* obj = FUN_00b9a750(idA, (void*)defArg, 0, 0, &localFlag);
  *(void**)(p + 0xa4) = obj;
  void* arch = FUN_004e0050(FUN_00401090(defArg, 0), 0);
  FUN_00c6e200(self, arch, 0);
  if (*(void**)(p + 0xa4) == 0) return 0;

  char* o = *(char**)(p + 0xa4);
  *(u32*)(p + 0x98) = *(u32*)(o + 0x504);
  *(u32*)(p + 0x9c) = *(u32*)(o + 0x508);
  *(u32*)(p + 0xa0) = *(u32*)(o + 0x50c);
  *(u32*)(p + 0x88) = *(u32*)((char*)def + 8);
  ((void(__thiscall*)(void*))(*(void***)p)[0x54 / 4])(p);
  void* dbg = *(void**)(p + 0x160);
  *(u8*)(p + 0x218) = 0;
  if (dbg != 0) *(u8*)((char*)dbg + 0xa9) = 0;

  // Append the archetype key list to the mKeys vector at +0xa8.
  char* src2 = *(char**)(p + 0xa4);
  u32* beg = *(u32**)(p + 0xa8);
  u32* end = *(u32**)(p + 0xac);
  src2 += 0x504;
  if ((u32)end < *(u32*)(p + 0xb0)) {
    *(u32*)(p + 0xac) = (u32)(end + 3);
    if (end != 0) {
      end[0] = *(u32*)(src2 + 0);
      end[1] = *(u32*)(src2 + 4);
      end[2] = *(u32*)(src2 + 8);
    }
  } else {
    FUN_004e3e10(p + 0xa8, src2);
  }
  (void)beg;

  char* keyList = (char*)keys;
  u32 n = (u32)((*(u32**)(keyList + 0x3c8) - *(u32**)(keyList + 0x3c4)) >> 2);
  u32 idx = 0;
  if (n > 0) {
    do {
      u32 kA = *(u32*)(p + 0x88);
      u32 kB = *(u32*)(p + 0x8c);
      u8 flag2 = 0;
      void* obj2 = FUN_00b9a750(kB, (void*)kA, (int)(idx + 1), *(u32*)(p + 0xa4), &flag2);
      if (obj2 == 0) {
        *(u8*)(p + 0x85) = 0;
        break;
      }
      u32* e2 = *(u32**)(p + 0xac);
      char* s3 = (char*)obj2 + 0x504;
      if ((u32)e2 < *(u32*)(p + 0xb0)) {
        *(u32*)(p + 0xac) = (u32)(e2 + 3);
        if (e2 != 0) {
          e2[0] = *(u32*)(s3 + 0);
          e2[1] = *(u32*)(s3 + 4);
          e2[2] = *(u32*)(s3 + 8);
        }
      } else {
        FUN_004e3e10(p + 0xa8, s3);
      }
      idx++;
    } while (idx < n);
  }
  return 1;
}

// @ 0x0134cf40
namespace Simulator {
void InitEggAttributes()
{
    ADD_EGG(0, "mState",       0x5268a36e, 0x1e8, Read4<int>, Write4<int>, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32, AlwaysValid<int>, Simulator::ToXmlInt32)
    ADD_EGG(1, "mpHerd",       0xd2afa598, 0x1f4, Read_00b20540, FUN_00bca960, ReadText_00c2e4e0, (void (__cdecl*)(char*, void*))&ClearBuffer, FUN_00b6f550, Simulator::ToXmlObjectPtr)
    ADD_EGG(2, "mTimeToHatch", 0xf301c18b, 0x1f0, Read4<int>, Write4<int>, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32, AlwaysValid<int>, Simulator::ToXmlInt32)
    ADD_EGG(3, "mBrokenTimer", 0xd301c1ab, 0x1f8, Read_00ae3470, Write_00ae3490, ReadText_00c2e4e0, (void (__cdecl*)(char*, void*))&ClearBuffer, Validate_00ae3310, Simulator::ToXmlObjectPtr)
    ADD_EGG(4, "mpToHatch",    0x5301c42e, 0x218, Read_00b02540, FUN_00bca960, ReadText_00c2e4e0, (void (__cdecl*)(char*, void*))&ClearBuffer, FUN_00b6f550, Simulator::ToXmlObjectPtr)
    ADD_EGG(5, "mEffectScale", 0x7301c22a, 0x220, Read4<float>, FUN_00ac88f0, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseFloat, (void (__cdecl*)(char*, void*))&FormatFloat, AlwaysValid<float>, Simulator::ToXmlFloat)
}
}  // namespace Simulator

// @ 0x0134d380
namespace Simulator {
void InitHerdAttributes()
{
    {
        Attribute a("mHerd", 0x021e6db2, 0x040,
                  Read_00acdf10, FUN_00aca730, ReadText_00c2e4e0, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  FUN_00b6f860, ToXml_00c6c390);
        *(Attribute*)&cHerd_sAttributes[0] = a;
    }
    {
        Attribute a("mEggs", 0x52689e83, 0x054,
                  Read_00c6cd50, FUN_00aca730, ReadText_00c2e4e0, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  FUN_00b6f860, ToXml_00c6c390);
        *(Attribute*)&cHerd_sAttributes[1] = a;
    }
    {
        Attribute a("mOwnedByAvatar", 0x021e6dae, 0x084,
                  FUN_00ac8750, FUN_00ac8780, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
                  SP::AlwaysTrue, Simulator::ToXmlBool);
        *(Attribute*)&cHerd_sAttributes[2] = a;
    }
    {
        Attribute a("mArchetype", 0x030bbb5d, 0x088,
                  Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatInt32,
                  SP::AlwaysTrue, Simulator::ToXmlUint32);
        *(Attribute*)&cHerd_sAttributes[3] = a;
    }
    {
        Attribute a("mArchetypeGroup", 0x04894af5, 0x08c,
                  Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatInt32,
                  SP::AlwaysTrue, Simulator::ToXmlUint32);
        *(Attribute*)&cHerd_sAttributes[4] = a;
    }
    {
        Attribute a("mScheduleIndex", 0x04ea45ca, 0x090,
                  Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatInt32,
                  SP::AlwaysTrue, Simulator::ToXmlUint32);
        *(Attribute*)&cHerd_sAttributes[5] = a;
    }
    {
        Attribute a("mOwnerSpeciesKey", 0x03f64453, 0x098,
                  ReadKey_00ae3430, Write_00ae3450, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseColorRGB, (void (__cdecl*)(char*, void*))&FormatColorRGB,
                  SP::AlwaysTrue, Simulator::ToXmlResourceKey);
        *(Attribute*)&cHerd_sAttributes[6] = a;
    }
    {
        Attribute a("mGeneration", 0x039a2b58, 0x0f0,
                  Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatInt32,
                  SP::AlwaysTrue, Simulator::ToXmlUint32);
        *(Attribute*)&cHerd_sAttributes[7] = a;
    }
    {
        Attribute a("mEvolvedSpeciesProfileKeys", 0x9493bd27, 0x0a8,
                  Read_00c95780, Write_00c6adc0, ReadText_00c2e4e0, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  SP::AlwaysTrue, ToXml_00c6c4e0);
        *(Attribute*)&cHerd_sAttributes[8] = a;
    }
    {
        Attribute a("mInitialShortfall", 0x03fe8d35, 0x0f8,
                  Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
                  SP::AlwaysTrue, Simulator::ToXmlInt32);
        *(Attribute*)&cHerd_sAttributes[9] = a;
    }
    {
        Attribute a("mScaleMultiplier", 0x03fe8d8b, 0x150,
                  Simulator::ReadInt32, FUN_00ac88f0, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseFloat, (void (__cdecl*)(char*, void*))&FormatFloat,
                  SP::AlwaysTrue, Simulator::ToXmlFloat);
        *(Attribute*)&cHerd_sAttributes[10] = a;
    }
    {
        Attribute a("mHitpointOverride", 0x03fe8e9c, 0x154,
                  Simulator::ReadInt32, FUN_00ac88f0, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseFloat, (void (__cdecl*)(char*, void*))&FormatFloat,
                  SP::AlwaysTrue, Simulator::ToXmlFloat);
        *(Attribute*)&cHerd_sAttributes[11] = a;
    }
    {
        Attribute a("mDamageMultiplier", 0x03fe8eb3, 0x158,
                  Simulator::ReadInt32, FUN_00ac88f0, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseFloat, (void (__cdecl*)(char*, void*))&FormatFloat,
                  SP::AlwaysTrue, Simulator::ToXmlFloat);
        *(Attribute*)&cHerd_sAttributes[12] = a;
    }
    {
        Attribute a("mTargetHerdSize", 0x021e6db0, 0x0f4,
                  Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
                  SP::AlwaysTrue, Simulator::ToXmlInt32);
        *(Attribute*)&cHerd_sAttributes[13] = a;
    }
    {
        Attribute a("mbEggStatusChanged", 0x021e6dad, 0x0fc,
                  FUN_00ac8750, FUN_00ac8780, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
                  SP::AlwaysTrue, Simulator::ToXmlBool);
        *(Attribute*)&cHerd_sAttributes[14] = a;
    }
    {
        Attribute a("mNumGuards", 0x12689e6f, 0x100,
                  Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatInt32,
                  SP::AlwaysTrue, Simulator::ToXmlUint32);
        *(Attribute*)&cHerd_sAttributes[15] = a;
    }
    {
        Attribute a("mRespawnRate", 0x0320d9e2, 0x11c,
                  Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatInt32,
                  SP::AlwaysTrue, Simulator::ToXmlUint32);
        *(Attribute*)&cHerd_sAttributes[16] = a;
    }
    {
        Attribute a("mCreaturePersonality", 0x52ae4e7b, 0x15c,
                  Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
                  SP::AlwaysTrue, Simulator::ToXmlInt32);
        *(Attribute*)&cHerd_sAttributes[17] = a;
    }
    {
        Attribute a("mpNest", 0xd2aa6604, 0x160,
                  (bool (__cdecl*)(ISerializerReadStream*, void*))&FUN_00c6bce0, FUN_00bca960, ReadText_00c2e4e0, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  FUN_00b6f550, Simulator::ToXmlObjectPtr);
        *(Attribute*)&cHerd_sAttributes[18] = a;
    }
    {
        Attribute a("mpEggLayer", 0x12ae4eca, 0x194,
                  Read_00b20510, FUN_00bca960, ReadText_00c2e4e0, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  FUN_00b6f550, Simulator::ToXmlObjectPtr);
        *(Attribute*)&cHerd_sAttributes[19] = a;
    }
    {
        Attribute a("mpHerdMom", 0x73d72126, 0x164,
                  Read_00b20510, FUN_00bca960, ReadText_00c2e4e0, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  FUN_00b6f550, Simulator::ToXmlObjectPtr);
        *(Attribute*)&cHerd_sAttributes[20] = a;
    }
    {
        Attribute a("mbEggsInNest", 0x021e6db1, 0x198,
                  FUN_00ac8750, FUN_00ac8780, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
                  SP::AlwaysTrue, Simulator::ToXmlBool);
        *(Attribute*)&cHerd_sAttributes[21] = a;
    }
    {
        Attribute a("mValidLocations", 0x32689ec8, 0x1e0,
                  Read_00c6ce30, Write_00c46470, ReadText_00c2e4e0, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  SP::AlwaysTrue, ToXml_00c6c630);
        *(Attribute*)&cHerd_sAttributes[22] = a;
    }
    {
        Attribute a("mbEnabled", 0xd2ae8fdc, 0x218,
                  FUN_00ac8750, FUN_00ac8780, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
                  SP::AlwaysTrue, Simulator::ToXmlBool);
        *(Attribute*)&cHerd_sAttributes[23] = a;
    }
    {
        Attribute a("mTerritoryRadius", 0x0403e2b1, 0x108,
                  Simulator::ReadInt32, FUN_00ac88f0, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseFloat, (void (__cdecl*)(char*, void*))&FormatFloat,
                  SP::AlwaysTrue, Simulator::ToXmlFloat);
        *(Attribute*)&cHerd_sAttributes[24] = a;
    }
    {
        Attribute a("mActivateBrainLevel", 0x0403e2b2, 0x120,
                  Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
                  SP::AlwaysTrue, Simulator::ToXmlInt32);
        *(Attribute*)&cHerd_sAttributes[25] = a;
    }
    {
        Attribute a("mDeactivateBrainLevel", 0x0403e2b3, 0x124,
                  Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
                  SP::AlwaysTrue, Simulator::ToXmlInt32);
        *(Attribute*)&cHerd_sAttributes[26] = a;
    }
    {
        Attribute a("mbCheckedForWateringHole", 0x04cfbbf9, 0x208,
                  FUN_00ac8750, FUN_00ac8780, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
                  SP::AlwaysTrue, Simulator::ToXmlBool);
        *(Attribute*)&cHerd_sAttributes[27] = a;
    }
    {
        Attribute a("mWateringHolePosition", 0x041fa3ba, 0x20c,
                  Read_00b6e3a0, Simulator::WriteInt32x3, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseVector3, (void (__cdecl*)(char*, void*))&FormatVector3,
                  SP::AlwaysTrue, Simulator::ToXmlInt32x3);
        *(Attribute*)&cHerd_sAttributes[28] = a;
    }
    {
        Attribute a("mbCheckedForForests", 0x04cfcaee, 0x07c,
                  FUN_00ac8750, FUN_00ac8780, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
                  SP::AlwaysTrue, Simulator::ToXmlBool);
        *(Attribute*)&cHerd_sAttributes[29] = a;
    }
    {
        Attribute a("mCurrentFeedingGrounds", 0x04cfe14e, 0x080,
                  Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatInt32,
                  SP::AlwaysTrue, Simulator::ToXmlUint32);
        *(Attribute*)&cHerd_sAttributes[30] = a;
    }
    {
        Attribute a("mChangeFeedingGroundsTimer", 0x04cfe1f5, 0x1c0,
                  Read_00ae3470, Write_00ae3490, ReadText_00c2e4e0, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  Validate_00ae3310, Simulator::ToXmlObjectPtr);
        *(Attribute*)&cHerd_sAttributes[31] = a;
    }
    {
        Attribute a("mFeedingGrounds", 0x04cfcaf6, 0x068,
                  Read_00c41210, FUN_00c40e80, ReadText_00c2e4e0, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  SP::AlwaysTrue, ToXml_00c41b00);
        *(Attribute*)&cHerd_sAttributes[32] = a;
    }
    {
        Attribute a("mNumGuardLocations", 0x04447955, 0x10c,
                  Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
                  SP::AlwaysTrue, Simulator::ToXmlInt32);
        *(Attribute*)&cHerd_sAttributes[33] = a;
    }
    {
        Attribute a("mNumGuardsPerLocation", 0x04447959, 0x110,
                  Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
                  SP::AlwaysTrue, Simulator::ToXmlInt32);
        *(Attribute*)&cHerd_sAttributes[34] = a;
    }
    {
        Attribute a("mGuardMinMaxRadius", 0x04447971, 0x114,
                  Read_00c6a080, Write_00c6a0b0, ParseVector2_006930d0, (void (__cdecl*)(char*, void*))&FormatVector2,
                  SP::AlwaysTrue, ToXml_00c6c0f0);
        *(Attribute*)&cHerd_sAttributes[35] = a;
    }
    {
        Attribute a("mEggIndex", 0x1368374c, 0x12c,
                  Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
                  SP::AlwaysTrue, Simulator::ToXmlInt32);
        *(Attribute*)&cHerd_sAttributes[36] = a;
    }
    {
        Vec3Default tmp = { 0.0f, 0.0f, 0.0f };
        sHerdDefaultVec3[0] = tmp.x;
        sHerdDefaultVec3[1] = tmp.y;
        sHerdDefaultVec3[2] = tmp.z;
        if (!(sHerdDefaultVec3Guard & 1))
            sHerdDefaultVec3Guard |= 1;
        Attribute a("mInitialPosition", 0x1368374d, 0x034,
                  Read_00b6e3a0, Simulator::WriteInt32x3, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseVector3, (void (__cdecl*)(char*, void*))&FormatVector3,
                  SP::AlwaysTrue, Simulator::ToXmlInt32x3,
                  SetDefault_00c6ae30);
        *(Attribute*)&cHerd_sAttributes[37] = a;
    }
    {
        sDNAEvolutionThresholdDefault = 3.402823466e+38f;
        Attribute a("mDNAEvolutionThreshold", 0x0517a7b0, 0x094,
                  Simulator::ReadInt32, FUN_00ac88f0, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseFloat, (void (__cdecl*)(char*, void*))&FormatFloat,
                  SP::AlwaysTrue, Simulator::ToXmlFloat,
                  SetDefault_00c6a0e0);
        *(Attribute*)&cHerd_sAttributes[38] = a;
    }
    {
        Attribute a("mbShouldEvolve", 0x0517ad97, 0x085,
                  FUN_00ac8750, FUN_00ac8780, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
                  SP::AlwaysTrue, Simulator::ToXmlBool);
        *(Attribute*)&cHerd_sAttributes[39] = a;
    }
    {
        Attribute a("mbBestFriends", 0x342dfbf3, 0x191,
                  FUN_00ac8750, FUN_00ac8780, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
                  SP::AlwaysTrue, Simulator::ToXmlBool);
        *(Attribute*)&cHerd_sAttributes[40] = a;
    }
    {
        Attribute a("mbExtinction", 0xf42dfbf4, 0x190,
                  FUN_00ac8750, FUN_00ac8780, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
                  SP::AlwaysTrue, Simulator::ToXmlBool);
        *(Attribute*)&cHerd_sAttributes[41] = a;
    }
    {
        Attribute a("mbTransientHerd", 0x05c82085, 0x192,
                  FUN_00ac8750, FUN_00ac8780, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
                  SP::AlwaysTrue, Simulator::ToXmlBool);
        *(Attribute*)&cHerd_sAttributes[42] = a;
    }
}
}  // namespace Simulator

// globals this file uses, with the values the game starts with
float gZeroF = 0.0f;  // 0x01485378
namespace Simulator { AttrSlot cEgg_sAttributes[6]; }  // 0x015778f0
u8 gUnknownFlag = 0;  // 0x015d8b55
extern "C" u32 g_169e370 = 0;  // 0x0169e370
extern "C" int sTuning_150c8d8 = 60000;  // 0x0150c8d8

// ---- moved from slice s00c6d7c0 (0x00c6e200)
#include <string.h>
#include "sse_helpers.h"

extern "C" float __cdecl RandomFloatRange(float lo, float hi);  // 0x00572a10
extern "C" u8* g_15d96fc;    // 0x015d96fc species-key array begin
extern "C" u8* g_15d9700;    // 0x015d9700 species-key array end

namespace SP {
struct Vector2_s00c6e200 { float x, y; };
float __cdecl RandomInRange(const Vector2_s00c6e200* range);   // 0x004df2d0
}

struct cByteVector_s00c6e200 {
    u8* mpBegin; u8* mpEnd; u8* mpCapacity; u32 mAllocator[2];
    void Insert(u8* end, int n, const u8* val);   // 0x005151b0
    int size() const { return (int)(mpEnd - mpBegin); }
    void erase(u8* first, u8* last)
    {
        const size_t n = (size_t)((char*)mpEnd - (char*)last);
        memcpy(first, last, n);
        mpEnd -= last - first;
    }
};
struct cIntVector_s00c6e200 {
    int* mpBegin; int* mpEnd; int* mpCapacity; u32 mAllocator[2];
    void PushN(int count, const int* val);   // 0x00c6e0c0
};

struct cHerdArchetype_s00c6e200 {
    char pad0[0x2f0];
    float mTargetSizeMin;      // +0x2f0
    float mTargetSizeMax;      // +0x2f4
    float mBabyMin;            // +0x2f8
    float mBabyMax;            // +0x2fc
    char pad300[0x314 - 0x300];
    float mRespawnValue;       // +0x314
    SP::Vector2_s00c6e200 mSpeedRange;  // +0x318
    char pad320[0x338 - 0x320];
    float mSizeScale;          // +0x338
    char pad33c[0x344 - 0x33c];
    float mScaleValue;         // +0x344
    char pad348[0x35c - 0x348];
    float mCallTimerDefault;   // +0x35c
    float mBabyFrac;           // +0x360
    char pad364[0x36c - 0x364];
    int   mSizeTarget;         // +0x36c
    int   mMaxSize;            // +0x370
    float mScaleA;             // +0x374
    float mScaleB;             // +0x378
    char pad37c[0x38c - 0x37c];
    int   mPersonality;        // +0x38c
    char pad390[0x3d8 - 0x390];
    int   mRespawnSpecies;     // +0x3d8
    int   mMinCount;           // +0x3dc
    int   mMaxCount;           // +0x3e0
};

namespace SP {
class cHerd_s00c6e200 {
public:
    virtual int AddRef();    // +0x00
    virtual int Release();   // +0x04
    char pad00[0x8c];                       // -> 0x90
    int   mArchetypeVariance;               // +0x90
    float mMovementSpeed;                   // +0x94
    char pad98[0xf4 - 0x98];                // -> 0xf4
    int   mTargetHerdSize;                  // +0xf4
    int   mEggGoal;                         // +0xf8
    char padfc[0x100 - 0xfc];               // -> 0x100
    u32   mEggStatus;                       // +0x100
    int   mNumGuards;                       // +0x104
    float mCallTimer;                       // +0x108
    int   mSizeTarget;                      // +0x10c
    u32   mMaxSize;                         // +0x110
    float mScaleMultiplierA;                // +0x114
    float mScaleMultiplierB;                // +0x118
    u32   mRespawnRate;                     // +0x11c
    char pad120[0x128 - 0x120];             // -> 0x128
    bool  mbOkayToRespawn;                  // +0x128
    char pad129[0x12c - 0x129];             // -> 0x12c
    int   mRespawnSpecies;                  // +0x12c
    char pad130[0x150 - 0x130];             // -> 0x150
    float mHerdSizeScale;                   // +0x150
    char pad154[0x158 - 0x154];             // -> 0x158
    float mScaleMultiplierC;                // +0x158
    int   mCreaturePersonality;             // +0x15c
    char pad160[0x1e0 - 0x160];             // -> 0x1e0
    cIntVector_s00c6e200  mEmotionVector;    // +0x1e0
    cByteVector_s00c6e200 mGenderVector;     // +0x1f4

    void UpdateFromArchetype(int pArchetype, char bForce);   // 0x00c6e200
    void FUN_00c6ad60();                                     // 0x00c6ad60
};
}

static inline const float& HerdMinRef_s00c6e200(const float& a, const float& b) { return (b > a) ? a : b; }
static inline const int& HerdMaxI_s00c6e200(const int& a, const int& b) { return (a < b) ? b : a; }
static inline const int& HerdMinI_s00c6e200(const int& a, const int& b) { return (b < a) ? b : a; }

// @ 0x00c6e200
void SP::cHerd_s00c6e200::UpdateFromArchetype(int pArchetype, char bForce)
{
    if (pArchetype == 0)
        return;
    cHerdArchetype_s00c6e200* arch = (cHerdArchetype_s00c6e200*)pArchetype;

    if (bForce || mTargetHerdSize == 0) {
        float roll = RandomFloatRange(arch->mTargetSizeMin, arch->mTargetSizeMax);
        mTargetHerdSize = SseRoundToInt(roll);
    }
    if (bForce || mHerdSizeScale == 0.0f)
        mHerdSizeScale = arch->mSizeScale;
    if (bForce || mScaleMultiplierC == 0.0f)
        mScaleMultiplierC = arch->mScaleValue;
    if (bForce || mCallTimer == 0.0f)
        mCallTimer = arch->mCallTimerDefault;

    mMovementSpeed = RandomInRange(&arch->mSpeedRange);

    mRespawnSpecies = arch->mRespawnSpecies;
    if (mRespawnSpecies == -1) {
        u32 n = (u32)((g_15d9700 - g_15d96fc) / 0xc);
        mRespawnSpecies = (int)((EA::Random::RandomLinearCongruential*)&g_1601760)->RandomUint32Uniform(n);
    }

    mSizeTarget = arch->mSizeTarget;
    mMaxSize = (u32)arch->mMaxSize;
    mScaleMultiplierA = arch->mScaleA;
    mScaleMultiplierB = arch->mScaleB;

    if (bForce || mCallTimer > 0.0f) {
        mScaleMultiplierA = HerdMinRef_s00c6e200(mCallTimer, mScaleMultiplierA);
        mScaleMultiplierB = HerdMinRef_s00c6e200(mCallTimer, mScaleMultiplierB);
    }

    if (bForce || mCreaturePersonality == 0) {
        mCreaturePersonality = arch->mPersonality;
        FUN_00c6ad60();
    }

    {
        u32 n = (u32)((arch->mMaxCount - arch->mMinCount) >> 2);
        mArchetypeVariance = (int)((EA::Random::RandomLinearCongruential*)&g_1601760)->RandomUint32Uniform(n);
    }
    mEggStatus = (u32)X87RoundToInt64((float)mTargetHerdSize * arch->mBabyFrac);

    float babyRoll = RandomFloatRange(arch->mBabyMin, arch->mBabyMax);
    int lo = SseRoundToInt(babyRoll);
    {
        mEggGoal = lo;
        int zero = 0;
        int hi = mTargetHerdSize - 1;
        mEggGoal = HerdMinI_s00c6e200(mEggGoal, HerdMaxI_s00c6e200(hi, zero));
    }

    float respawnRoll = arch->mRespawnValue * 0.5f;
    mRespawnRate = (u32)SseRoundToInt(respawnRoll);

    {
        cByteVector_s00c6e200& v = mGenderVector;
        u32 count = (u32)mSizeTarget;
        u8 zero = 0;
        if (count > (u32)(v.mpEnd - v.mpBegin))
            v.Insert(v.mpEnd, (int)(count - (u32)(v.mpEnd - v.mpBegin)), &zero);
        else
            v.erase(v.mpBegin + count, v.mpEnd);
    }

    {
        int one = 1;
        mEmotionVector.PushN(mSizeTarget, &one);
    }
}
