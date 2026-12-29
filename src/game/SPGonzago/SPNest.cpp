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
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoPhysics.h"
#include "SP/cViewer.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cHerd.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cSPCreatureAnimal.h"
#include "SP/cPlanetModel.h"
#include "SP/cNest.h"
#include "SP/cStarRecord.h"
#include "SP/cCityData.h"
#include "SP/cEgg.h"
#include "SP/cVarListSerializer.h"
#include <math.h>
#include "sse_helpers.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include "SP/cSpatialObject.h"
#include "nSPBehaviorTree/Stimuli.h"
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
namespace SP { struct cSpeciesProfile_s004d_f2d0; struct cSpeciesArchetype_s004d_f2d0; }
namespace SP { class cSPEditorSpeciesManager; cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetAvatarProfile();  // 0x004df420
    SP::cSpeciesArchetype_s004d_f2d0* GetSpeciesArchetype(unsigned int, unsigned int);  // 0x004e0050
    bool GetReplacementKey(EA::ResourceMan::Key const&, unsigned int, EA::ResourceMan::Key&);  // 0x004df7d0
    SP::cSpeciesProfile_s004d_f2d0* GetProfile(EA::ResourceMan::Key const&);  // 0x004df550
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
class RandomLinearCongruential {  // defined in UTFSpore_Win32/EARandom.cpp
  public:
    unsigned int RandomUint32Uniform(unsigned int);  // 0x00a68fb0
    double RandomDoubleUniform();                    // 0x009360d0
}; } }
struct RefVec { void ResizeRefs(unsigned int n); };                                  // 0x00b06d90
struct StarVec { void FUN_00babb70(void* pos, unsigned int n, const void* value); };  // 0x00babb70
struct KeyVector { void DoInsertValue(EA::ResourceMan::Key* pos, EA::ResourceMan::Key const& value); };  // 0x004e3e10
struct cCursorByteVec { void Insert(unsigned char* pos, unsigned int n, unsigned char const& value); };  // 0x005151b0
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
namespace SP {
struct cGameData_s00b1_81d0 {  // defined in SPGonzago/SPGameData.cpp
    cGameData_s00b1_81d0();  // 0x00b18660
    void DtorBody();  // 0x00b184c0
    bool Init(void*, int, int);  // 0x00b18400
    void VtableSlot40(int);      // 0x00b183f0
}; }
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
void UnregisterCell(void*, int);  // 0x00b530e0
namespace SP { float GetCreatureScaleForBrainLevel(unsigned int) throw(...); }  // 0x00c0b440
class cAvatar;
struct COps_s00c0_4590 { void* FUN_00c04590(); };   // 0x00c04590
struct CreatureBase { void FUN_00c02c20(int state); };   // 0x00c02c20
extern "C" double GetRecomputedZoom(cAvatar*) throw(...);  // 0x00d2e800

// ---- items of slice s00c69300 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
typedef unsigned int  u32;
struct cPlanetModel {
    void SnapB(u32 a, u32 b, int c);   // 0x00b82970
};
struct cCreatureModeStrategy {
    bool HasCreatureTutorialOccurred(u32 key);   // 0x00d38980
};
struct cVec3 {
    float mX;                     // 0x00
    float mY;                     // 0x04
    float mZ;                     // 0x08
};
namespace SP { extern "C" void* CreatureModeStrategy() throw(...); }  // 0x00d38840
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
__declspec(noinline) void __cdecl SnapToPlanet(char* obj);             // 0x00c6a100
extern "C" void* __stdcall FUN_00b3d4c0(void* a, int b, int c);
extern "C" int   __cdecl FUN_00ba3f90(void* a, int b, int c);
extern "C" SP::cSPCreatureAnimal* __cdecl FUN_00c099e0(const cSPVector3* position, SP::cSpeciesProfile* profile, int age, SP::cHerd* herd, bool isAvatar, bool useVignette);
extern "C" void  __cdecl FUN_00ae2e40(void* stream, const void* key);
extern "C" void  __cdecl FUN_00c09fa0(void* pos, int key, int count, float f, void* herd);  // SpawnHerdAnimals
extern "C" void* __cdecl FUN_00c89160(void* so, const void* ext, int flag);   // SetLocalExtents
static const float gHalf = 0.5f;              // 0x01471064  0.5f
extern float gEpsilon;           // 0x014718ec  1.52587890625e-05f
extern float gZeroF;             // 0x01485378  0.0f
static const float gFiveF = 5.0f;             // 0x01486110  5.0f
float gWaterSearchDist = 100.0f;   // 0x01582e8c
extern float g_01582f5c;            // 0x01582f5c  50.0f
float gViewerOrigin[3];   // 0x01693e50..0x01693e58
int gViewerGuard = 0;       // 0x01693e4c
#pragma warning(disable : 4100)

namespace EA {
namespace IO {
class IStream;
bool ReadInt32(IStream* stream, int* data, unsigned int count, int endian);          // 0x0093a780
bool WriteUint32(IStream* stream, const unsigned int* data, unsigned int count, int endian);   // 0x0093aa70
}
}
u32 gViewerData[3];     // 0x01693e40..0x01693e48
namespace SP {
struct Vec3 { float x, y, z; };
}
namespace SP {
struct Quat { float x, y, z, w; };
}
struct Vec3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> PlanetQuat;
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    float GetRadiusAt(unsigned int coords);                                                       // 0x00b7ef70
    PlanetQuat* BuildSurfaceOrientation(PlanetQuat* out, const Vec3* up);                         // 0x00b7f190
    PlanetQuat* BuildSurfaceOrientation2(PlanetQuat* out, const Vec3* a, const Vec3* b);          // 0x00b7f250
};
struct SVector3;
struct cPlanetModel_s00b8_bb70 {  // defined in SPGonzago/SPPlanetModel.cpp
    bool FindClosestWater(const SVector3* origin, float distance, SVector3* out);                 // 0x00b8bb70
};
namespace SP {
class cPlanetModel_s00b8_7dc0 {  // defined in SPGonzago/SPPlanetModel.cpp
  public:
    void Refresh();                                                                               // 0x00b88420
};
}
struct cSPVector3;
namespace SP {
// the planet model's surface helpers, called with the model as this
struct PlanetModelSurface {
    Vec3* DirectionToSurfacePosition(Vec3* out, const Vec3* dir);   // 0x00b815a0
};
}
namespace SP {
struct cSPTimerStub { };
}
extern "C" void __fastcall FUN_00c8a420(void* spatial) throw(...);   // 0x00c8a420
namespace SP {
class ThisStubs
{
  public:
    void A();   // 0x00b18660 cGameData ctor
    void B();   // 0x00c89630 cSpatialObject ctor
    void C();   // 0x00ac03d0 cInteractionTarget ctor
    void I();   // 0x00bbc3f0 TerraformingManager footstep
    bool WriteGameData(void* stream);   // 0x00b18590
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
    virtual EA::IO::IStream* GetSink();  // +0x18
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
    virtual void SetPositionAndOrientation(const cSPVector3*, const PlanetQuat*);   // +0x44 (ret 8)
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
struct cSpeciesRef;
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
// counted pointer, as the herd's lists hold their animals and eggs
template <class T> struct HerdPtr {
    T* mpObject;
    explicit HerdPtr(T* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    HerdPtr(const HerdPtr& other) : mpObject(other.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~HerdPtr() { if (mpObject) mpObject->Release(); }
    void Copy(const HerdPtr& other) { mpObject = other.mpObject; if (mpObject) mpObject->AddRef(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
// eastl vector of pointers, as the herd keeps its animals and eggs
struct PtrVec_s00c6_c760
{
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    int size() const { return (int)(mpEnd - mpBegin); }
    void* erase(void** first, void** last);             // 0x00e25bd0
    void resize(unsigned int count)
    {
        if (count > (unsigned int)(mpEnd - mpBegin)) {
            void* const none = 0;
            ((StarVec*)this)->FUN_00babb70(mpEnd, count - (unsigned int)(mpEnd - mpBegin), &none);
        } else {
            erase(mpBegin + count, mpEnd);
        }
    }
    __declspec(noalias) void DoInsertValue(void** pos, void* const* value); // 0x00aea5d0
    template <class T> void push_back(const HerdPtr<T>& value)
    {
        void** const end = mpEnd;
        if (end < mpCap) {
            mpEnd = end + 1;
            if (end)
                ((HerdPtr<T>*)end)->Copy(value);
        } else {
            DoInsertValue(end, (void* const*)&value);
        }
    }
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
    void  SetEnabled(u8 on);                            // 0xc6ace0 (ret 4)
    bool  UnbrokenEggsInNest();                         // 0xc6ac40
    int   ClearLocationStatus(int i);                   // 0xc6ac90 (ret 4)
    int   GetHerdAnimalFlag();                          // 0xc6aa10
    bool  Write(IOStream* stream);                      // 0xc6c760 (ret 4)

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
    int mCreaturePersonality;                   // 0x15c
    void* mpNest;                               // 0x160
    RefObj* mpHerdMom;                          // 0x164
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
void* __cdecl FUN_00b20e40(void* self, void*, void*); // 0x00b20e40 cGameNounManager::CreateDebugNoun
void* __cdecl FUN_00b5f950(void* self, void*);    // 0x00b5f950 AutoRefCount::operator=<IWinText>

float __cdecl PickScaledValue(float x);           // 0x00c6a180 herd-scale helper
void* __cdecl FUN_00b9a750(u32 id, void* a, int b, int c, void* out); // 0x00b9a750 create-object helper
void* __cdecl FUN_00c6e200(void* self, void*, int); // 0x00c6e200 cHerd::UpdateFromArchetype
extern const u8 kAxisPermutations[24] = {0,1,2,0, 1,2,0,0, 2,0,1,0, 0,1,2,0, 2,0,1,0, 1,2,0,0};   // 0x014718b8 component order per dominant axis
// ---- items of slice s00c6e710 end

// ---- items of slice s00c6b660 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA { eastl::basic_string<wchar_t, eastl::allocator>* ConvertToString16(eastl::basic_string<wchar_t, eastl::allocator>* out, const char* src, unsigned int count); }  // 0x0093c5a0
extern "C" void  __cdecl FUN_0056e2d0(void* dst, const void* src);  // 0x0056e2d0 eastl::wstring copy ctor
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
// The parts of the herd the constructor below builds: each one has the inlined constructor retail shows.
struct HerdGameData                                     // SP::cGameData, 0x34 bytes
{
    void* mVTable;                       // +0x00
    void* mSerializableVTable;           // +0x04
    unsigned char pad008[0x34 - 0x08];
    HerdGameData();
};
struct HerdPosition : Vec3
{
    HerdPosition() {}
    HerdPosition(float fX, float fY, float fZ) { x = fX; y = fY; z = fZ; }
};
template <typename T> struct HerdVector                 // eastl::vector with the 8 byte retail allocator
{
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    unsigned char mAllocator[8];
    HerdVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct HerdSpeciesKey
{
    u32 mInstance, mType, mGroup;
    HerdSpeciesKey() : mInstance(0), mType(0), mGroup(0) {}
};
struct HerdKeyList                                      // spstl::sp_fixed_vector<Key, 4>
{
    HerdSpeciesKey* mpBegin;
    HerdSpeciesKey* mpEnd;
    HerdSpeciesKey* mpCapacity;
    unsigned char mAllocator[8];
    u32 mPoolName;
    u32 mBuffer[4 * 3];
    HerdKeyList()
    {
        mPoolName = 0;
        mpBegin = (HerdSpeciesKey*)mBuffer;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 4;
    }
};
struct HerdMinMax
{
    float mMin, mMax;
    HerdMinMax(float low, float high) : mMin(low), mMax(high) {}
};
struct HerdTimer                                        // SP::cGonzagoTimer
{
    u32 mData[8];
    HerdTimer();
};
template <typename T> struct HerdRef                    // EA::AutoRefCount
{
    T* mpObject;
    HerdRef() : mpObject(0) {}
    operator T*() const { return mpObject; }
};
struct HerdListPool { u32 mData[8]; };                  // EA::Allocator::FixedAllocatorBase
struct HerdListAllocator : HerdListPool                 // spstl::block_allocator<ListNode, 8>
{
    HerdListAllocator();
    ~HerdListAllocator();
};
struct HerdFollowerList                                 // eastl::list with that allocator
{
    void* mpNext;
    void* mpPrev;
    HerdListPool mAllocator;
    HerdFollowerList(const HerdListPool& allocator = HerdListAllocator()) : mAllocator(allocator)
    {
        mpNext = this;
        mpPrev = this;
    }
};
class cHerd_s00c6_b660 : public HerdGameData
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
    void Shutdown();                 // 0x00c6c8c0 (SP::cHerd::Shutdown)

    ISpatial_s00c6_b660* NestSpatial() { return reinterpret_cast<ISpatial_s00c6_b660*>((void*)mpNest); }
    const Vec3* OwnPosition() { return reinterpret_cast<const Vec3*>(this); }

    HerdPosition mInitialPosition;       // 0x34
    HerdVector<void*> mHerd;             // 0x40
    HerdVector<void*> mEggs;             // 0x54
    void* mFeedingGroundsBegin;          // 0x68
    void* mFeedingGroundsEnd;            // 0x6c
    void* mFeedingGroundsCap;            // 0x70
    unsigned char pad074[0x7c - 0x74];
    bool  mbCheckedForForests;           // 0x7c
    int   mCurrentFeedingGrounds;        // 0x80
    bool  mOwnedByAvatar;                // 0x84
    bool  mbShouldEvolve;                // 0x85
    u32   mArchetype;                    // 0x88
    u32   mArchetypeGroup;               // 0x8c
    u32   mScheduleIndex;                // 0x90
    float mDNAEvolutionThreshold;        // 0x94
    HerdSpeciesKey mOwnerSpeciesKey;     // 0x98
    HerdRef<void> mpOwnerSpecies;        // 0xa4
    HerdKeyList mEvolvedSpeciesProfileKeys; // 0xa8
    u32   mGeneration;                   // 0xf0
    int   mTargetHerdSize;               // 0xf4
    int   mInitialShortfall;             // 0xf8
    bool  mbEggStatusChanged;            // 0xfc
    u32   mNumGuards;                    // 0x100
    int   mNumBabies;                    // 0x104
    float mTerritoryRadius;              // 0x108
    int   mNumGuardLocations;            // 0x10c
    int   mNumGuardsPerLocation;         // 0x110
    HerdMinMax mGuardMinMaxRadius;       // 0x114
    u32   mRespawnRate;                  // 0x11c
    int   mActivateBrainLevel;           // 0x120
    int   mDeactivateBrainLevel;         // 0x124
    bool  mbOkayToRespawn;               // 0x128
    int   mEggIndex;                     // 0x12c
    HerdTimer mCallTimer;                // 0x130
    float mScaleMultiplier;              // 0x150
    float mHitpointOverride;             // 0x154
    float mDamageMultiplier;             // 0x158
    int   mCreaturePersonality;          // 0x15c
    HerdRef<void> mpNest;                // 0x160
    HerdRef<RefObj_s00c6_b660> mpHerdMom; // 0x164
    HerdFollowerList mBabyFollowers;     // 0x168
    bool  mbExtinction;                  // 0x190
    bool  mbBestFriends;                 // 0x191
    bool  mbTransientHerd;               // 0x192
    HerdRef<void> mpEggLayer;            // 0x194
    bool  mbEggsInNest;                  // 0x198
    unsigned char pad19c[0x1a0 - 0x19c];
    HerdTimer mRespawnTimer;             // 0x1a0
    HerdTimer mChangeFeedingGroundsTimer; // 0x1c0
    HerdVector<int> mValidLocations;     // 0x1e0
    HerdVector<u8> mLocationStatus;      // 0x1f4
    bool  mbCheckedForWateringHole;      // 0x208
    HerdPosition mWateringHolePosition;  // 0x20c
};
}
// ---- items of slice s00c6b660 end

// ---- helpers for the moved cHerd_s00c6_b660 methods (Claim/SetPosition/ctor)
extern "C" void FUN_00926640() throw(...);               // 0x00926640 FixedAllocatorBase dtor (register argument)
extern float const kOne;    // 0x01485720  1.0f
extern float gFLTMax;      // 0x014718e8  FLT_MAX

// ---- moved from slice s00c6b660 (0x00c6b660)
float gAngleStep;                    // 0x01693eac  2*pi / segment (runtime-init)
float gSurfaceUpSeed[3];      // 0x01693ea0.. (runtime-init)
extern float gHalfF;                 // 0x01471064  0.5f
float RandomRange(float lo, float hi);                           // 0x00572a10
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
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { __declspec(noalias) cVec3 Rotate(const cVec3& v, const cQuat& rotation); } } // 0x0059aed0 rotates v
typedef GuardVector (__cdecl* GuardRotate)(const GuardVector&, const GuardQuaternion&);
struct PlanetM_c6b660 {
    GuardVector __thiscall FUN_00b815a0(const GuardVector& position);      // 0x00b815a0 position on the surface
};

inline SP::ISpatial_s00c6_b660* GuardSpatial(SP::cHerd_s00c6_b660* herd) { return &((GuardNest*)herd->mpNest.mpObject)->mSpatial; }
inline const GuardVector* GuardAnchor(SP::cHerd_s00c6_b660* herd)
{
    GuardNest* const nest = (GuardNest*)herd->mpNest.mpObject;
    if (nest)
        return (const GuardVector*)nest->mSpatial.GetPosition();
    return (const GuardVector*)&herd->mInitialPosition;
}
// @ 0x00c6b660
GuardVector SP::cHerd_s00c6_b660::GuardLocation(int index)
{
    if (index == 0)
        return *GuardAnchor(this);

    const float low = mGuardMinMaxRadius.mMin, high = mGuardMinMaxRadius.mMax;
    const float radius = RandomRange(low, high);
    const float angle = (float)(index - 1) * gAngleStep / (float)(mNumGuardLocations - 1);
    const GuardQuaternion turn(GuardNormalized(*GuardAnchor(this)), angle);

    GuardVector offset;
    if (mpNest)
        offset = ((GuardRotate)&mig59acb0::port59aed0::Rotate)((const GuardVector&)GuardSpatial(this)->GetDirection(), turn);
    else {
        GuardQuaternion orientation;
        ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation((PlanetQuat*)&orientation, (const ::Vec3*)GuardAnchor(this));
        GuardVector direction;
        direction = ((GuardRotate)&mig59acb0::port59aed0::Rotate)(*(const GuardVector*)gSurfaceUpSeed, orientation);
        offset = ((GuardRotate)&mig59acb0::port59aed0::Rotate)(direction, turn);
    }
    offset *= radius;

    const GuardVector location = ((PlanetM_c6b660*)SP::PlanetModel())->FUN_00b815a0(GuardSum(offset, *GuardAnchor(this)));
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
    SP::ObstacleManager();
    void* const planet = SP::PlanetModel();
    ((SP::cPlanetModel_s00b8_7dc0*)planet)->Refresh();

    const int count = (int)(mLocationStatus.mpEnd - mLocationStatus.mpBegin);
    for (int i = 0; i < count; ++i) {
        if (mLocationStatus.mpBegin[i] != 0)
            continue;

        const GuardVector location = GuardLocation(i);
        int& slot = mValidLocations.mpBegin[i];
        if (slot == 1) {
            slot = 0;
            if (0.65f > GuardLength(((PlanetC_c6b8e0*)planet)->FUN_00b7ee70(location)) && (((PlanetC_c6b8e0*)planet)->FUN_00b7e840(location) & 0x98000000) == 0)
                slot = 2;
        }
        if (slot == 2) {
            mLocationStatus.mpBegin[i] = 1;
            *out = (const Vec3&)location;
            return i;
        }
        if (i == 0) {
            slot = 2;
            mLocationStatus.mpBegin[0] = 1;
            *out = (const Vec3&)location;
            return 0;
        }
    }
    return -1;
}

// A cell of the planet's cube map: 128 by 128 cells on each face, face = 2 * axis + (negative side).
struct HerdCubeCell { int x, y, face; };
static __forceinline void DirectionToCubeCell(HerdCubeCell& cell, const SP::Vec3& dir, int size, float half)
{
    const float ax = fabsf(dir.x);
    const float ay = fabsf(dir.y);
    const float az = fabsf(dir.z);
    if (az >= ax && az >= ay) {
        cell.x = SseTruncToInt((dir.x / dir.z + 1.0f) * half);
        cell.y = SseTruncToInt((dir.y / az + 1.0f) * half);
        cell.face = (dir.z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        cell.x = SseTruncToInt((dir.z / dir.y + 1.0f) * half);
        cell.y = SseTruncToInt((dir.x / ay + 1.0f) * half);
        cell.face = (dir.y >= 0.0f) ? 4 : 5;
    } else {
        cell.x = SseTruncToInt((dir.y / dir.x + 1.0f) * half);
        cell.y = SseTruncToInt((dir.z / ax + 1.0f) * half);
        cell.face = (dir.x >= 0.0f) ? 2 : 3;
    }
    if (cell.x == size) cell.x = size - 1;
    if (cell.y == size) cell.y = size - 1;
}
static inline float CubeCellCenter(int i) { return ((float)i + 0.5f) * 0.015625f - 1.0f; }
// the unit direction through the point (fx, fy) of a cube face
static __forceinline void CubeFaceDirection(int face, float fx, float fy, float* dir)
{
    const u8* axes = &kAxisPermutations[(face >> 1) * 4];
    float lengthSquared = fy * fy;
    lengthSquared += fx * fx;
    lengthSquared += 1.0f;
    const float inverse = 1.0f / sqrtf(lengthSquared);
    const float normal = (face & 1) ? -inverse : inverse;
    dir[axes[0]] = normal * fx;
    dir[axes[1]] = inverse * fy;
    dir[axes[2]] = normal;
}

// @ 0x00c6ba20
// Snaps the position to the centre of its cube map cell, on the planet's surface.
void SP::cHerd_s00c6_b660::SetPosition(const SP::Vec3* pos)
{
    HerdCubeCell cell;
    DirectionToCubeCell(cell, *pos, 128, 64.0f);
    SP::Vec3 dir;
    CubeFaceDirection(cell.face, CubeCellCenter(cell.x), CubeCellCenter(cell.y), &dir.x);

    const float radius = ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->GetRadiusAt((unsigned int)&dir);
    dir.x *= radius;
    dir.y *= radius;
    dir.z *= radius;
    if (mpNest)
        ((SP::cNest_s00c6_a550*)(void*)mpNest)->MoveNest(dir);
    (SP::Vec3&)mInitialPosition = dir;
}

extern "C" char g_1471c00[];            // 0x01471c00 cHerd's cISerializableObject vtable
extern "C" char g_1471c10[];            // 0x01471c10 cHerd's vtable
extern "C" void FUN_006abeb0(void*) throw(...);                  // 0x006abeb0 operator new of the pool
void f_47410(void*, void*);                                      // 0x00f47410 operator delete of the pool

inline SP::HerdGameData::HerdGameData()
{
    ((SP::cGameData_s00b1_81d0*)this)->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0();
    mVTable = g_1471c10;
    mSerializableVTable = g_1471c00;
}
inline SP::HerdTimer::HerdTimer()
{
    ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::cGonzagoTimer();
}
inline SP::HerdListAllocator::HerdListAllocator()
{
    typedef EA::Allocator::FixedAllocatorBase Pool;
    ((Pool*)this)->Pool::FixedAllocatorBase(12, 4, 8, 0, (unsigned int)-1, (void* (*)(unsigned int, void*))FUN_006abeb0,
                                            f_47410, (void*)"Simulator/list");   // 0x00926720
}
inline SP::HerdListAllocator::~HerdListAllocator()
{
    ((void (__fastcall*)(void*))FUN_00926640)(this);
}

// @ 0x00c6c110
SP::cHerd_s00c6_b660::cHerd_s00c6_b660()
    : mInitialPosition(0.0f, 0.0f, 0.0f)
    , mFeedingGroundsBegin(0)
    , mFeedingGroundsEnd(0)
    , mFeedingGroundsCap(0)
    , mbCheckedForForests(false)
    , mCurrentFeedingGrounds(-1)
    , mOwnedByAvatar(false)
    , mbShouldEvolve(true)
    , mArchetype(0)
    , mArchetypeGroup(0)
    , mScheduleIndex(0)
    , mDNAEvolutionThreshold(gFLTMax)
    , mGeneration(0)
    , mTargetHerdSize(0)
    , mInitialShortfall(0)
    , mbEggStatusChanged(false)
    , mNumGuards(0)
    , mNumBabies(0)
    , mTerritoryRadius(0.0f)
    , mNumGuardLocations(0)
    , mNumGuardsPerLocation(1)
    , mGuardMinMaxRadius(10.0f, 15.0f)
    , mRespawnRate(0)
    , mActivateBrainLevel(0)
    , mDeactivateBrainLevel(5)
    , mbOkayToRespawn(true)
    , mEggIndex(0)
    , mScaleMultiplier(0.0f)
    , mHitpointOverride(0.0f)
    , mDamageMultiplier(0.0f)
    , mCreaturePersonality(0)
    , mbExtinction(false)
    , mbBestFriends(false)
    , mbTransientHerd(false)
    , mbEggsInNest(false)
    , mbCheckedForWateringHole(false)
{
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
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);   // 0x00692ca0: the current object plus the attribute's offset
void NoOp();   // 0x00c2e4e0
struct A00c6a080;
struct A00c6a0b0;
struct ProfileParent;
struct IntVec_s00c6_ce30;
struct IRefLite;
struct ARCObj;
struct SpVec3;
void Read_00c41210(void*, SpVec3*);   // 0x00c41210
extern "C" bool FUN_00c6a080(A00c6a080*, int32_t*) throw(...);   // 0x00c6a080
extern "C" bool FUN_00c6a0b0(A00c6a0b0*, int) throw(...);   // 0x00c6a0b0
extern "C" void FUN_00c6adc0(void*, void**) throw(...);   // 0x00c6adc0
extern "C" void FUN_00c6ae30(void*) throw(...);   // 0x00c6ae30
extern "C" unsigned char FUN_00c6c390(void**, int, void**) throw(...);   // 0x00c6c390
extern "C" void FUN_00c6ce30(void*, IntVec_s00c6_ce30*) throw(...);   // 0x00c6ce30
extern "C" bool FUN_00ae3310_00ae3310(ProfileParent*, void*) throw(...);   // 0x00ae3310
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
        offsetFunction = (OffsetFunction_t)&Info_AddOffset;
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
}
namespace Simulator {
bool ReadTimer(ISerializerReadStream* pStream, void* pData);  // 0x00ae3470
bool ReadInt32x3(ISerializerReadStream* pStream, void* pData);  // 0x00b6e3a0
bool WriteKey(ISerializerWriteStream* pStream, void* pData);  // 0x00ae3450
bool WriteTimer(ISerializerWriteStream* pStream, void* pData);  // 0x00ae3490
bool Valid_00b6f550(unsigned int, IRefLite**);  // 0x00b6f550
bool Valid_00b6f860(unsigned int, ARCObj**);  // 0x00b6f860
bool Read_00b20510(ISerializerReadStream* pStream, void* pData);  // 0x00b20510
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
bool Read_00c6cd50(ISerializerReadStream* pStream, void* pData);  // 0x00c6cd50
}
namespace Simulator {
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
}
namespace Simulator {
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
extern "C" void ParseVector2_006930d0(const string8_s0134_d380& text, void* pData) throw(...);  // 0x006930d0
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
}
namespace Simulator {
}
namespace Simulator {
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
namespace SP { class cSPCreatureBase; }
extern "C" SP::cSPCreatureBase* BuildingTarget(SP::cSPCreatureBase* creature) throw(...);  // 0x00d99500
extern "C" Manager_s00c6_99a0* DramaManagerInstance() throw(...);          // 0x00d51660
// ---- items of slice s00c699a0 end

// ---- items of slice s00c69a00 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSpatialObject_s00c8_84f0 { void* Cast_00c884f0(unsigned int type) const; };   // 0x00c884f0
struct C_00bfc380 { void* F(unsigned int type); };   // 0x00bfc380
struct C_00ac0320 { void* F(unsigned int type); };   // 0x00ac0320
struct Base00_s00c6_9a00 {
    char pad00[0x34];
    void* Cast(unsigned int type) { return ((cGameData_s00b1_8460*)this)->AsInterface(type); }  // 0x00b18460
};
struct Base34_s00c6_9a00 {
    char pad00[0x108 - 0x34];
    void* Cast(unsigned int type) { return ((cSpatialObject_s00c8_84f0*)this)->Cast_00c884f0(type); }  // 0x00c884f0
};
struct Base108_s00c6_9a00 {
    char pad00[0x120 - 0x108];
};
struct Base120_s00c6_9a00 {
    char pad00[4];
    void* Cast(unsigned int type) { return ((C_00bfc380*)this)->F(type); }  // 0x00bfc380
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
struct cCombatant { ~cCombatant(); };   // 0x00bfcd00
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
    ~Member1f8_s00c6_a430() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }  // 0x00b638b0
};
struct __declspec(novtable) Base00a_s00c6_a430 { virtual void v00(); };
struct __declspec(novtable) Base00b_s00c6_a430 { virtual void v00(); };
struct __declspec(novtable) Base00_s00c6_a430 : Base00a_s00c6_a430, Base00b_s00c6_a430 {
    char pad08[0x34 - 8];
    ~Base00_s00c6_a430() { ((SP::cGameData_s00b1_81d0*)this)->DtorBody(); }  // 0x00b184c0
};
struct __declspec(novtable) Base34_s00c6_a430 {
    virtual void v00();
    char pad04[0x108 - 0x38];
    ~Base34_s00c6_a430() { FUN_00c8a420(this); }  // 0x00c8a420
};
struct __declspec(novtable) Base108_s00c6_a430 {
    virtual void v00();
    char pad04[0x120 - 0x10c];
    ~Base108_s00c6_a430() { ((cInteractionTarget*)this)->FUN_00ac0520(); }  // 0x00ac0520
};
struct __declspec(novtable) Base120_s00c6_a430 {
    virtual void v00();
    char pad04[0x1f4 - 0x124];
    ~Base120_s00c6_a430() { ((cCombatant*)this)->~cCombatant(); }  // 0x00bfcd00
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
        offsetFunction = (OffsetFunction_t_s0134_7830)&Info_AddOffset;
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
    if (BuildingTarget((SP::cSPCreatureBase*)obj) && ((SP::cSPCreatureBase*)obj)->IsAdult() && !obj->mComponent.IsBlocked() &&
        obj->mOwnerId == target->mOwnerId && ((Object_s00c6_99a0*)(int)((SP::cCityData*)DramaManagerInstance())->GetCaptureID()) != obj)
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
                                   reinterpret_cast<cDataSerializerGeneric *>(Simulator::cEgg_sAttributes),
                                   cVarListSerializer::kSignature);
  return eggSerializer.GetFields(fields) + count;
}
}  // namespace mig_c69a70

// ---- moved from slice s00c69420 (0x00c69af0, 0x00c69c60, 0x00c69d00, 0x00c69ee0)
namespace mig_c69420 {
#define VF69420(obj, slot) (*(void**)((char*)*(void**)(obj) + (slot) * 4))
typedef unsigned int u32_69420;
extern "C" char g_1577820[];    // 0x01577820 serializer table
extern "C" char g_1577a98[];    // 0x01577a98 serializer table
bool __cdecl EA_IO_ReadBool(void* io, char* p);
struct cGameData_69420 {
    char __thiscall Write(void* s);
    char __thiscall Read(void* s);
};
struct cSpatialObject_69420 {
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
    EA::IO::ReadInt32((EA::IO::IStream*)w, &ver, 1, 0);
    char ok = ((cGameData_69420*)this)->Read(s);
    ok = (MEMBER69420(cSpatialObject_69420, 0x34)->Read(s) && ok) ? 1 : 0;
    ok = (MEMBER69420(SP::cCombatant, 0x120)->Read(*(SP::cIObjectDatabaseIStream*)s) && ok) ? 1 : 0;
    SP::cVarListSerializer vl(this, reinterpret_cast<SP::cDataSerializerGeneric*>(Simulator::cEgg_sAttributes), 0x1a80d26);
    if (ok && vl.Serialize(*(SP::cIObjectDatabaseIStream*)s)) {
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
    ((cPlanetModel*)SP::PlanetModel())->SnapB(a, b, 0);
    return a;
}
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager * GetSpeciesManagerInstance(); }

// ---- moved from slice s00c69be0 (0x00c69be0)
namespace mig_c69be0 {
extern "C" char g_1577a98[];
extern "C" char g_157a1f8[];
// 0x00b18420 cGameData::GetFieldValues (ret 4)
struct FnB18420_be0 { int __thiscall f(void* pData); };
class cNest_be0 {
  public:
   int WriteAsText(void* pData);
};

// @ 0x00c69be0
int cNest_be0::WriteAsText(void* pData)
{
    int n = ((FnB18420_be0*)this)->f(pData);
    SP::cVarListSerializer serA((char*)this + 0x34, reinterpret_cast<SP::cDataSerializerGeneric*>(g_157a1f8), 0x1a80d26);
    n += serA.GetFields(*(eastl::vector<SP::cField, eastl::sp_vector_allocator>*)pData);
    SP::cVarListSerializer serB(this, reinterpret_cast<SP::cDataSerializerGeneric*>(g_1577a98), 0x1a80d26);
    n += serB.GetFields(*(eastl::vector<SP::cField, eastl::sp_vector_allocator>*)pData);
    return n;
}
}  // namespace mig_c69be0

// ---- moved from slice s00c69420 (0x00c69c60, 0x00c69d00)
namespace mig_c69420 {
struct il2c_vc0_s00c69c60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c69c60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" unsigned char g_01577a98[];
struct C_00b18590_s00c69c60 { int FUN_00b18590(unsigned int); };
// @ 0x00c69c60
char cSimObject_69420::WriteSimple(void* s)
{
    unsigned char t1030;
    int v_l2580[645];
    int t1009 = (int)((il2c_vc0_s00c69c60*)s)->s8();
    int t1013 = t1009;
    il2c_vc1_s00c69c60* __restrict rq1 = (il2c_vc1_s00c69c60*)t1009;
    int v_l2584 = 28912423;
    int t1015 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1015, (unsigned int const *)((unsigned int)&v_l2584), 1, 0);
    do {
        if ((unsigned char)((int)((C_00b18590_s00c69c60*)(int)this)->FUN_00b18590((unsigned int)s)) != (unsigned char)0) {
            if ((unsigned char)((int)((SP::cSpatialObject*)((int)this + 52))->SP::cSpatialObject::Write(*(SP::cIObjectDatabaseOStream*)s)) != (unsigned char)0) {
                t1030 = 1;
                break;
            }
        }
        t1030 = 0;
    } while (0);
    ((SP::cVarListSerializer*)&v_l2580)->SP::cVarListSerializer::cVarListSerializer((void const *)this, (SP::cDataSerializerGeneric *)g_01577a98, 27790630);
    if (t1030 != 0) {
        if ((unsigned char)((int)((SP::cVarListSerializer*)((int)&v_l2580))->Serialize(*(SP::cIObjectDatabaseOStream*)s)) != (unsigned char)0) {
            return true;
        }
    }
    return false;
}

// @ 0x00c69d00
char cSimObject_69420::ReadSimple(void* s)
{
    void* x = ((void*(__thiscall*)(void*))VF69420(s, 8))(s);
    void* w = ((void*(__thiscall*)(void*))VF69420(x, 6))(x);
    int ver;
    EA::IO::ReadInt32((EA::IO::IStream*)w, &ver, 1, 0);
    bool ok = ((cGameData_69420*)this)->Read(s) != 0 &&
              MEMBER69420(cSpatialObject_69420, 0x34)->Read(s) != 0;
    SP::cVarListSerializer vl(this, reinterpret_cast<SP::cDataSerializerGeneric*>(g_1577a98), 0x1a80d26);
    if (ok && vl.Serialize(*(SP::cIObjectDatabaseIStream*)s))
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
        if (!((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile(*(const EA::ResourceMan::Key*)key)) {
            struct K3 { u32_69420 v[3]; };
            K3 rk = { { 0, 0, 0 } };
            u32_69420* repl = rk.v;
            if (((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetReplacementKey(*(const EA::ResourceMan::Key*)key, mId, *(EA::ResourceMan::Key*)repl)) {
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
struct cSpeciesArchetype_s00c69f80 { char pad[0x364]; float mValue; };
extern float g_1582f58;                                                  // 0x01582f58
struct cSpeciesRef {
    char pad[0x88];
    unsigned mId;                                                        // +0x88
    char pad2[0xa4 - 0x8c];
    const void* mpProfile;                          // +0xa4
    char pad3[0xf0 - 0xa8];
    unsigned mArg;                                                       // +0xf0
    float GetValue();
};

// @ 0x00c69f80
float cSpeciesRef::GetValue()
{
    float v = (mpProfile == ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile()) ? 0.0f : g_1582f58;
    if (mId) {
        cSpeciesArchetype_s00c69f80* a = (cSpeciesArchetype_s00c69f80*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(mId, mArg);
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
            return ((cCreatureModeStrategy*)SP::CreatureModeStrategy())->HasCreatureTutorialOccurred(0x7aee5ee7) == false;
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
        dt = kOne;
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
};

// @ 0x00c6a100
void __cdecl SnapToPlanet(char* obj)
{
    *(u32*)(obj + 0x84) |= 0x4000;
    cSnapSub_s00c6a100* sub = (cSnapSub_s00c6a100*)(obj + 0x34);
    obj[0xa5] = 1;
    cPlanetModel_s00c6a100* pm = (cPlanetModel_s00c6a100*)SP::PlanetModel();
    SP::Vec3 v;
    SP::Vec3* pos = sub->GetPosition();
    ((cPlanetModel_s00c6a100*)SP::PlanetModel())->SnapB(&v, pos, 0);
    sub->GetUp(&v);
    SP::Quat q;
    sub->SetOrientation(((cPlanetModel_s00b7_ea80*)pm)->BuildSurfaceOrientation((PlanetQuat*)&q, (const Vec3*)&v));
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
    EA::IO::IStream* sink = writer->GetSink();
    EA::IO::WriteUint32(sink, &tag, 1, 0);
    bool ok = reinterpret_cast<ThisStubs*>(this)->WriteGameData(stream)
        && ((SP::cSpatialObject*)((char*)this + 0x34))->SP::cSpatialObject::Write(*(SP::cIObjectDatabaseOStream*)stream)
        && ((SP::cCombatant*)((char*)this + 0x120))->SP::cCombatant::Write(*(SP::cIObjectDatabaseOStream*)stream);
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
    SP::cVarListSerializer ser(this, reinterpret_cast<SP::cDataSerializerGeneric*>(Simulator::cEgg_sAttributes),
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
        SnapToPlanet((char*)this);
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
        break;
    case kCrack1:
        SetState(kCrack2);
        break;
    case kCrack2:
        SetState(kBroken);
        break;
    default:
        return false;
    }
    return mState == kBroken;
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
    FUN_00c8a420((char*)this + 0x34);          // cSpatialObject dtor-ish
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

struct C_00ba3f90_s00c6aa50 { int FUN_00ba3f90(unsigned int, unsigned int, unsigned int); };
// @ 0x00c6aa50
namespace SP {
bool SP::cNest_s00c6_a550::CanSpawn()
{
    int t1002 = (int)this;
    int t1004 = *(int*)&mpOwner128;
    if (*(int*)((char*)t1004 + 164) != ((int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)(int)SP::GetSpeciesManagerInstance())->GetAvatarProfile())) {
        if (*(unsigned char*)((char*)mpOwner128 + 401) == 0) {
            if (*(unsigned char*)((char*)mpOwner128 + 400) == 0) {
                int t1013 = (int)mpOwner128 + 152;
                int t1018 = (int)((C_00ba3f90_s00c6aa50*)((int)((int(__cdecl*)(...))&FUN_00b3d4c0)()))->FUN_00ba3f90(t1013, 0, 0);
                if (t1018 != 4) {
                    return false;
                }
            }
        }
    }
    return true;
}
}  // namespace SP

struct il2c_vc0_s00c6aab0 {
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
    virtual int s11();
};
struct il2c_vc1_s00c6aab0 {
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
    virtual void s22(int, int);
};
struct il2c_vc2_s00c6aab0 {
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
    virtual void s14(int);
};
struct il2c_vc3_s00c6aab0 {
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
    virtual int s11();
};
struct il2c_vc4_s00c6aab0 {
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
    virtual void s15(int);
};
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b815a0_s00c6aab0 { int FUN_00b815a0(unsigned int, unsigned int); };
// @ 0x00c6aab0
namespace SP {
void SP::cNest_s00c6_a550::MoveNest(const Vec3& pos)
{
    float t1014;
    float t1016;
    float t1018;
    int t1020;
    int t1029;
    int t1031;
    int t1038;
    int v_l28[3];
    int t1043;
    int t1054;
    int t1057;
    int v_l16[4];
    int t1067;
    int t1007 = (int)this + 52;
    int t1009 = (int)((il2c_vc0_s00c6aab0*)t1007)->s11();
    if (!(*(float*)(char*)t1009 != *(float*)(char*)&pos)) {
        if (!(*(float*)((char*)t1009 + 4) != *(float*)((char*)&pos + 4))) {
            if (*(float*)((char*)t1009 + 8) == *(float*)((char*)&pos + 8)) {
                return;
            }
        }
    }
    if (mpFootprint12c != 0) {
        if ((int)FUN_00b3d350() != 0) {
            if (*(int*)((char*)FUN_00b3d350() + 36) != 0) {
                int t1026 = (int)FUN_00b3d350();
                ((il2c_vc1_s00c6aab0*)*(int*)((char*)t1026 + 36))->s22(*(int*)&mpFootprint12c, 0);
                mpFootprint12c = 0;
            }
        }
    }
    ((il2c_vc2_s00c6aab0*)t1007)->s14((int)((C_00b815a0_s00c6aab0*)FUN_00b3d350())->FUN_00b815a0((unsigned int)&v_l28, (unsigned int)&pos));
    ((cPlanetModel_s00b7_ea80*)FUN_00b3d350())->BuildSurfaceOrientation((PlanetQuat*)&v_l16, (const ::Vec3*)((il2c_vc3_s00c6aab0*)t1007)->s11());
    ((il2c_vc4_s00c6aab0*)t1007)->s15((int)&v_l16);
    mbShowPlacement = 1;
}
}  // namespace SP

// ---- moved from slice s00c6ab90 (0x00c6ab90), C++ lifted from retail's machine code by lift2il; byte-exact.
void __fastcall FUN_00bbc3f0(char* self);   // 0x00bbc3f0
namespace mig_c6ab90 {
struct il2c_vc0_c6ab90 {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual int s21(int, int);
};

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
                t1006 = (int)SP::PlanetModel();
                t1007 = (int)(*(int*)((char*)(t1006) + 36));
                if (t1007 != (int)0) {
                    t1008 = (int)(*(int*)((char*)(t1002) + 208));
                    t1009 = (int)(*(int*)((char*)(t1008) + 144));
                    t1012 = (int)(t1008 + (int)8);
                    t1016 = (int)((il2c_vc0_c6ab90*)(t1007))->s21((int)(t1012), (int)(t1009));
                    *(int*)((char*)(t1002) + 300) = (int)(t1016);
                }
                t1003 = (int)SP::TerraformingManager();
                if (t1003 != (int)0) {
                    t1020 = (int)(t1003);
                    FUN_00bbc3f0((char*)(t1020));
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
        profile = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile((*(EA::ResourceMan::Key const*)(key)));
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
// A herd with a nest counts as monkeys while its species has graspers.
void SP::cHerd::CheckForMonkeyPersonality()
{
    const SP::cSpeciesProfile* const species = mpOwnerSpecies;
    if (!species)
        return;
    if (mCreaturePersonality == kNone && species->num_graspers > gZeroF && mpNest != 0) {
        mCreaturePersonality = kMonkey;
        return;
    }
    if (mCreaturePersonality == kMonkey) {
        float graspers = species->num_graspers;
        if (gEpsilon > graspers)
            mCreaturePersonality = kNone;
    }
}

// @ 0x00c6adc0
namespace SP {
extern "C" void __cdecl FUN_00c6adc0(void* obj, void** vec) throw(...)
{
    int elementCount = (int)((char*)vec[1] - (char*)vec[0]) / 0xc;
    IOStream* stream = (IOStream*)obj;
    IWriter* __restrict writer = (IWriter*)stream->GetWriter();
    int count = elementCount;
    EA::IO::IStream* sink = writer->GetSink();
    EA::IO::WriteUint32(sink, (const unsigned int*)&count, 1, 0);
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

namespace SP {
struct il2c_vc0_s00c6ae70 {
    virtual void s0();
};
struct il2c_vc1_s00c6ae70 {
    virtual void s0();
    virtual void s1();
};


// @ 0x00c6ae70
void** __cdecl FUN_00c6ae70(void** first, void** last, void** out, char (__cdecl* pred)(void*))
{
    int& a4 = *(int*)&first;
    int& a8 = *(int*)&last;
    int& a12 = *(int*)&out;
    int a16 = (int)pred;
    int t1006;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1021;
    int t1027;
    if (a4 != (int)(a8)) {
        do {
            t1006 = (int)(*(int*)((char*)(a4)));
            t1008 = (int)((int (__cdecl*)(unsigned int))((int)(a16)))((unsigned int)(t1006));
            if ((unsigned char)(t1008) == (unsigned char)0) {
                t1011 = (int)(*(int*)((char*)(a4)));
                t1012 = (int)(*(int*)((char*)(a12)));
                if (t1011 != t1012) {
                    if (t1011 != (int)0) {
                        t1015 = (int)(t1011);
                        ((il2c_vc0_s00c6ae70*)(t1015))->s0();
                    }
                    *(int*)((char*)(a12)) = (int)(t1011);
                    if (t1012 != (int)0) {
                        t1021 = (int)(t1012);
                        ((il2c_vc1_s00c6ae70*)(t1021))->s1();
                    }
                }
                a12 = (int)(a12 + (int)4);
            }
            a4 = (int)(a4 + (int)4);
        } while (a4 != (int)(a8));
        t1027 = (int)(a12);
        return (void**)t1027;
    }
    return (void**)a12;
}

}  // namespace SP

// @ 0x00c6af40
namespace SP {
int __cdecl FUN_00c6af40(AnimalNoun* a, void* herdPtr)
{
    cHerd_s00c6_a550* herd = (cHerd_s00c6_a550*)herdPtr;
    if (a && !a->mbB5e && ((SP::cSPCreatureBase*)a)->IsAdult()
        && !(bool)((a->mFlagsB58 >> 8) & 1) && a->mSpeciesKey == herd->mSpeciesKey) {
        if ((bool)((a->mFlagsB58 >> 9) & 1)) {
            const Vec3* p1 = ((cNearNoun*)((COps_s00c0_4590*)a)->FUN_00c04590())->GetPosition();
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

typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
static inline RwVector3 Difference(const RwVector3& a, const RwVector3& b)
{
    const float x = a.x - b.x;
    const float y = a.y - b.y;
    const float z = a.z - b.z;
    RwVector3 difference;
    difference.x = x;
    difference.y = y;
    difference.z = z;
    return difference;
}
static inline void Normalize(cSPVector3* out, const cSPVector3& v) { SP::normalized_safe(out, &v); }
template <class T> static inline const T& Larger(const T& a, const T& b) { return a < b ? b : a; }

// the behaviour tree a creature points to at +0xb4c
struct BehaviorTreeView {
    unsigned char pad000[8];
    Stimuli mStimuli;                           // 0x008
};
struct DramaFocus { void* GetFocusCreature(); };   // the drama manager's creature (+0x14)
typedef PlanetQuat (cPlanetModel_s00b7_ea80::*SurfaceOrientationFn)(const cSPVector3* position, const cSPVector3* direction);

// @ 0x00c6b040
namespace SP {
void SP::cEgg_s00c6_a550::Update(int dt)
{
    if (mTimeToHatch <= 0 || mTimeToHatch == 0x7fffffff || ((cHerd_s00c6_a550*)mpHerd)->mbEnabled)
        return;
    mTimeToHatch = Larger(mTimeToHatch - dt, 0);
    if (mTimeToHatch != 0)
        return;

    SetState(kHatched);
    if (mpToHatch) {
        cPlanetModel_s00b7_ea80* planet = (cPlanetModel_s00b7_ea80*)SP::PlanetModel();
        cSPVector3 position = *(const cSPVector3*)Spatial()->GetPosition();
        void* app = SP::App();
        void* viewers = (*(void*(__thiscall**)(void*))(*(char**)app + 0x50))(app);
        SP::cViewer* viewer = (SP::cViewer*)(*(void*(__thiscall**)(void*))(*(char**)viewers + 0x1c))(viewers);
        cSPVector3 target = *(const cSPVector3*)gViewerOrigin;
        if (viewer)
            viewer->GetCameraLocationInfo(&target, 0, 0, 0);
        // the hatchling faces the drama manager's creature, or else the camera
        AnimalNoun* focus = (AnimalNoun*)((DramaFocus*)DramaManagerInstance())->GetFocusCreature();
        const SurfaceOrientationFn orientationFacing = (SurfaceOrientationFn)&cPlanetModel_s00b7_ea80::BuildSurfaceOrientation2;
        PlanetQuat orientation;
        if (focus) {
            cSPVector3 direction;
            Normalize(&direction, Difference(*(const cSPVector3*)focus->spatialC0()->GetPosition(), position));
            orientation = (planet->*orientationFacing)(&position, &direction);
        } else {
            cSPVector3 direction;
            Normalize(&direction, Difference(target, position));
            orientation = (planet->*orientationFacing)(&position, &direction);
        }
        ((AnimalNoun*)mpToHatch)->spatialC0()->SetPositionAndOrientation(&position, &orientation);
        ((AnimalNoun*)mpToHatch)->mFlagsB58 &= ~0x800;
        ((AnimalNoun*)mpToHatch)->mb135 = 1;
        ((BehaviorTreeView*)((AnimalNoun*)mpToHatch)->mpB4c)->mStimuli.Add(0, 0x1000000, gFiveF, 0);
    } else {
        cHerd_s00c6_a550* herd = (cHerd_s00c6_a550*)mpHerd;
        AnimalNoun* hatchling = (AnimalNoun*)FUN_00c099e0((const cSPVector3*)Spatial()->GetPosition(),
            (SP::cSpeciesProfile*)herd->mSpeciesKey, 0, (SP::cHerd*)herd, false, true);
        ((BehaviorTreeView*)hatchling->mpB4c)->mStimuli.Add(0, 0x1000000, gFiveF, 0);
    }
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
        void* avatar = SP::NounManager()->GetAvatar();
        if (avatar) {
            int mine = mpOwner128 ? (int)((cHerd_s00c6_a550*)mpOwner128)->mSpeciesKey : 0;
            if (mine == (int)((SP::cSPCreatureBase*)avatar)->GetSpeciesProfile())
                return this;
        }
        return 0;
    }
    if (id == 0x1b92b27)
        return this;
    void* p = ((cGameData_s00b1_8460*)this)->AsInterface(id);
    if (!p) {
        p = ((cSpatialObject_s00c8_84f0*)((char*)this + 0x34))->Cast_00c884f0(id);
        if (!p)
            p = ((C_00ac0320*)((char*)this + 0x108))->F(id);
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
    if (mpHerdMom == animal) {
        if (mpHerdMom)
            *(u32*)((char*)(*(void**)((char*)mpHerdMom + 0xb4c)) + 0x5fc) &= 0xffbfffff;
        if (mpHerdMom) {
            RefObj* o = mpHerdMom;
            mpHerdMom = 0;
            o->Release();
        }
        for (int i = 0; i < mpHerdEnd - mpHerdBegin; ++i) {
            void* elem = mpHerdBegin[i];
            void* a = BuildingTarget((SP::cSPCreatureBase*)elem);
            if (a != animal && ((char(__cdecl*)(AnimalNoun*, void*))FUN_00c6af40)((AnimalNoun*)a, this)) {
                RefObj* cur = mpHerdMom;
                if ((RefObj*)a != cur) {
                    if (a)
                        (*(void(__thiscall**)(void*))(*(char**)a))(a);
                    mpHerdMom = (RefObj*)a;
                    if (cur)
                        (*(void(__thiscall**)(void*))(*(char**)cur + 4))(cur);
                }
                *(u32*)((char*)(*(void**)((char*)mpHerdMom + 0xb4c)) + 0x5fc) |= 0x400000;
                break;
            }
        }
    }
    if (mpEggLayer == animal) {
        ((CreatureBase*)animal)->FUN_00c02c20(0);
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
    FUN_00c09fa0((void*)pos, (int)mSpeciesKey, count, ((cSpeciesRef*)this)->GetValue(), this);
}
}  // namespace SP

// @ 0x00c6b5b0
namespace SP {
void SP::cHerd_s00c6_a550::FindWateringHole()
{
    void* planet = SP::PlanetModel();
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
    if (((cPlanetModel_s00b8_bb70*)planet)->FindClosestWater((const SVector3*)pos, dist, (SVector3*)&out))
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
        ((SP::cHerd_s00c6_a550*)this)->FindWateringHole();
    }
    return &mWateringHolePosition;
}

// ---- moved from slice s00c6b660 (0x00c6bde0)
void __cdecl FUN_00f47380(void* p);                     // 0x00f47380 operator delete
void __fastcall FUN_00ae6970(void* vec);                // 0x00ae6970 eastl/sp_vector dtor
void __fastcall FUN_00b184c0(void* gameData);           // 0x00b184c0 cGameData dtor

// @ 0x00c6bde0
SP::cHerd_s00c6_b660::~cHerd_s00c6_b660()
{
    void* vt0 = (void*)g_1471c10;
    void* vt1 = (void*)g_1471c00;
    *(void**)this = vt0;
    *(void* volatile*)((char*)this + 4) = vt1;
    void* a = *(void* volatile*)&mLocationStatus.mpBegin;
    if (a && *(int*)((char*)a - 4) != 0)
        FUN_00f47380(a);
    void* b = *(void**)((char*)this + 0x1e0);
    if (b && *(int*)((char*)b - 4) != 0)
        FUN_00f47380(b);
    ((SP::cGonzagoTimer*)((char*)this + 0x1c0))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((SP::cGonzagoTimer*)((char*)this + 0x1a0))->SP::cGonzagoTimer::~cGonzagoTimer();
    if (mpEggLayer) {
        void* m = mpEggLayer;
        (*(void(__thiscall**)(void*))(*(char**)m + 4))(m);
    }
    {
        char* listBase = (char*)this + 0x168;
        FUN_00c6bd60(listBase);
        ((void (__fastcall*)(void*))FUN_00926640)(listBase + 8);
    }
    if (mpHerdMom) {
        void* m = mpHerdMom;
        (*(void(__thiscall**)(void*))(*(char**)m + 4))(m);
    }
    if (mpNest) {
        void* m = mpNest;
        (*(void(__thiscall**)(void*))(*(char**)m + 4))(m);
    }
    ((SP::cGonzagoTimer*)((char*)this + 0x130))->SP::cGonzagoTimer::~cGonzagoTimer();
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

extern const wchar_t kStr_list[];   // 0x013f58ac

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
        ((cWString*)this)->RangeInitialize((const wchar_t*)0);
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
        WStrKey key = name != 0 ? ((WStrTmp (__cdecl*)(int, int))&EA::ConvertToString16)(name, -1) : WStrTmp();
        void** writer = *(void** volatile*)&serializer;
        const wchar_t* nm = key.begin;
        _ReadWriteBarrier();
        if (nm != key.end)
            (*(void(__thiscall**)(void**, const wchar_t*))(*(char**)writer))(writer, nm);
        else
            (*(void(__thiscall**)(void**, const wchar_t*))(*(char**)writer))(writer, kStr_list);
        char* it = (char*)list[0];
        char* end = (char*)list[1];
        for (; it != end; it += 4)
            ok = ok && ((char (__cdecl*)(void*, int, void*))&Simulator::ToXmlObjectPtr)(writer, 0, it) != 0;
        if (nm != key.end)
            (*(void(__thiscall**)(void**, const wchar_t*))(*(char**)writer + 4))(writer, nm);
        else
            (*(void(__thiscall**)(void**, const wchar_t*))(*(char**)writer + 4))(writer, kStr_list);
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

// @ 0x00c6c760
bool SP::cHerd_s00c6_a550::Write(SP::IOStream* stream)
{
    SP::IWriter* __restrict writer = static_cast<SP::IWriter*>(stream->GetWriter());
    u32 tag = 0x52aa6117;
    EA::IO::IStream* sink = writer->GetSink();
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
    if (mpHerdMom != 0 && mpHerdMom->IsValid()) {
        RefObj* previous = mpHerdMom;
        if (previous != 0) {
            mpHerdMom = 0;
            previous->Release();
        }
    }
    mEggs.erase(FUN_00c6bd10(mEggs.mpBegin, mEggs.mpEnd, (char (__cdecl*)(void*))SP_ObjectCheck), mEggs.mpEnd);
    if (mpArchetype != 0)
        mTerritoryCenter = mpArchetype->mTerritoryCenter;
    SP::cVarListSerializer ser(this, reinterpret_cast<SP::cDataSerializerGeneric*>(Simulator::cHerd_sAttributes), 0x1a80d26);
    if (ok && ser.Serialize(*reinterpret_cast<SP::cIObjectDatabaseOStream*>(stream)))
        return true;
    return false;
}

extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned n);
struct CopyImpl {   // UTFSpore_Win32/ealog_imp.cpp
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first,
        const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest);  // 0x006782c0
};
struct V_00b93c60 {                                 // SPGonzago/SPLinkMissingB.cpp
    __declspec(noalias) V_00b93c60* init(unsigned int count, int allocator);   // 0x00b93c60
};
// What Shutdown needs of the herd's members.
struct HerdNoun {                                // an animal, nest or egg layer as the herd calls it
    virtual void AddRef();
    virtual void Release();                      // +0x04
    virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14();
    virtual void Slot18(); virtual void Slot1c(); virtual void Slot20(); virtual void Slot24();
    virtual void Slot28(); virtual void Slot2c(); virtual void Slot30(); virtual void Slot34();
    virtual void Slot38(); virtual void Slot3c(); virtual void Slot40();
    virtual void RemoveOwner();                  // +0x44
    virtual void Slot48(); virtual void Slot4c(); virtual void Slot50(); virtual void Slot54();
    virtual void Slot58(); virtual void Slot5c(); virtual void Slot60(); virtual void Slot64();
    virtual void Slot68(); virtual void Slot6c(); virtual void Slot70(); virtual void Slot74();
    virtual void Slot78(); virtual void Slot7c(); virtual void Slot80(); virtual void Slot84();
    virtual void Slot88(); virtual void Slot8c(); virtual void Slot90(); virtual void Slot94();
    virtual void Slot98(); virtual void Slot9c(); virtual void SlotA0(); virtual void SlotA4();
    virtual void SlotA8(); virtual void SlotAc(); virtual void SlotB0(); virtual void SlotB4();
    virtual void SlotB8(); virtual void SlotBc(); virtual void SlotC0(); virtual void SlotC4();
    virtual void SetExtinct(bool bExtinct);      // +0xc8
};
struct HerdNounRef {                             // EA::AutoRefCount
    HerdNoun* mpObject;
    __forceinline ~HerdNounRef() { if (mpObject) mpObject->Release(); }
    __forceinline HerdNoun* operator->() const { return mpObject; }
    __forceinline HerdNounRef& operator=(HerdNoun* object)
    {
        if (object != mpObject) {
            HerdNoun* const old = mpObject;
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct HerdNounIterator {                        // eastl::generic_iterator
    HerdNounRef* mpNoun;
    __forceinline explicit HerdNounIterator(HerdNounRef* noun) : mpNoun(noun) {}
};
struct HerdFalseType { HerdFalseType() {} };
extern "C" __declspec(noalias) HerdNounIterator UninitCopyRefs_00829110(HerdNounIterator first, HerdNounIterator last,
    HerdNounIterator dest, HerdFalseType);       // 0x00829110 uninitialized_copy_impl
struct HerdNounVector {                          // eastl::vector<EA::AutoRefCount>
    HerdNounRef* mpBegin;
    HerdNounRef* mpEnd;
    HerdNounRef* mpCapacity;
    unsigned char mAllocator[8];
    HerdNounRef* begin() { return mpBegin; }
    HerdNounRef* end() { return mpEnd; }
    static __forceinline void Destroy(HerdNounRef* first, HerdNounRef* last)
    {
        for (; first < last; ++first)
            first->~HerdNounRef();
    }
    __forceinline HerdNounRef* erase(HerdNounRef* first, HerdNounRef* last)
    {
        typedef EA::AutoRefCount<EA::COM::IUnknown32> Ref;
        HerdNounRef* const position = (HerdNounRef*)CopyImpl::do_copy((const Ref*)last, (const Ref*)mpEnd, (Ref*)first);
        Destroy(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
    __forceinline void ClearShared() { ((SP::PtrVec_s00c6_c760*)this)->erase((void**)mpBegin, (void**)mpEnd); }
};
struct HerdNounList : HerdNounVector {           // a copy of the vector, held while its nouns shut down
    static __forceinline HerdNounRef* Copy(HerdNounRef* first, HerdNounRef* last, HerdNounRef* dest)
    {
        const HerdNounIterator i(UninitCopyRefs_00829110(HerdNounIterator(first), HerdNounIterator(last),
                                                         HerdNounIterator(dest), HerdFalseType()));
        return i.mpNoun;
    }
    __forceinline HerdNounList(const HerdNounVector& other)
    {
        ((V_00b93c60*)this)->init(other.mpEnd - other.mpBegin, (int)&other.mAllocator);
        mpEnd = Copy(other.mpBegin, other.mpEnd, mpBegin);
    }
    __forceinline ~HerdNounList()
    {
        Destroy(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
template <typename T> struct HerdPlainVector {   // eastl::vector of a trivial type
    T* mpBegin;
    T* mpEnd;
    __forceinline T* erase(T* first, T* last)
    {
        memmove(first, last, (size_t)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
};
struct FeedingGround {                           // a position, copied as three words
    int x, y, z;
    ~FeedingGround() {}
};
struct FeedingGroundVector {
    FeedingGround* mpBegin;
    FeedingGround* mpEnd;
    static inline FeedingGround* Copy(FeedingGround* first, FeedingGround* last, FeedingGround* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
    static inline void Destroy(FeedingGround* first, FeedingGround* last)
    {
        for (; first != last; ++first)
            first->~FeedingGround();
    }
    __forceinline FeedingGround* erase(FeedingGround* first, FeedingGround* last)
    {
        FeedingGround* const position = Copy(last, mpEnd, first);
        Destroy(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
};
struct BabyFollowerNode {
    BabyFollowerNode* mpNext;
    BabyFollowerNode* mpPrev;
    HerdNounRef mValue;
};
struct BabyFollowerList {                        // eastl::list whose allocator keeps the freed nodes
    BabyFollowerNode* mpNext;
    BabyFollowerNode* mpPrev;
    u32 mPool[4];
    BabyFollowerNode* mpFreeNodes;               // +0x18
    __forceinline void clear()
    {
        BabyFollowerNode* node = mpNext;
        while (node != (BabyFollowerNode*)this) {
            BabyFollowerNode* const old = node;
            node = node->mpNext;
            old->mValue.~HerdNounRef();
            old->mpNext = mpFreeNodes;
            mpFreeNodes = old;
        }
        mpNext = (BabyFollowerNode*)this;
        mpPrev = (BabyFollowerNode*)this;
    }
};

// @ 0x00c6c8c0
void SP::cHerd_s00c6_b660::Shutdown()
{
    SP::cGameNounManager* const nouns = SP::NounManager();

    HerdNounList animals((HerdNounVector&)mHerd);
    for (HerdNounRef* animal = animals.begin(); animal != animals.end(); ++animal)
        (*animal)->SetExtinct(true);
    animals.clear();
    ((HerdNounVector&)mHerd).ClearShared();
    ((BabyFollowerList&)mBabyFollowers).clear();

    if (mpEggLayer) {
        ((HerdNounRef&)mpEggLayer)->SetExtinct(true);
        (HerdNounRef&)mpEggLayer = 0;
    }
    if (mpHerdMom) {
        ((HerdNounRef&)mpHerdMom)->SetExtinct(true);
        (HerdNounRef&)mpHerdMom = 0;
    }

    ((HerdPlainVector<u8>&)mLocationStatus).clear();
    ((HerdPlainVector<int>&)mValidLocations).clear();
    mbCheckedForForests = false;
    mCurrentFeedingGrounds = -1;
    ((FeedingGroundVector&)mFeedingGroundsBegin).clear();
    mbCheckedForWateringHole = false;

    if (mpNest) {
        ((HerdNounRef&)mpNest)->RemoveOwner();
        nouns->RemoveNoun((SP::cGameData*)(void*)mpNest);
        (HerdNounRef&)mpNest = 0;
    }
    // cGameNounManager::GetAvatarHerd: retail folded it with this function (0x00989360)
    if ((SP::cHerd_s00c6_b660*)((SP::cStarRecord*)nouns)->GetStarterWorldID() == this)
        nouns->SetAvatarHerd(0);

    HerdNounVector& eggs = (HerdNounVector&)mEggs;
    for (HerdNounRef* it = eggs.begin(), * const last = eggs.end(); it != last; ++it) {
        SP::cEgg_s00c6_a550* const egg = (SP::cEgg_s00c6_a550*)it->mpObject;
        (HerdNounRef&)egg->mpHerd = 0;
        (HerdNounRef&)egg->mpToHatch = 0;
        nouns->RemoveNoun((SP::cGameData*)it->mpObject);
    }
    eggs.clear();
}

// @ 0x00c6cbf0
// Placeholder body (see partial.txt).  Kept out of line, with a barrier, so callers still emit their call.
__declspec(noinline) void __cdecl FUN_00c6cbf0()
{
    _ReadWriteBarrier();
}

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
    EA::IO::ReadInt32((EA::IO::IStream*)io, (int*)&count, 1, 0);
    ((V_00d01790*)vec)->f(count);
    for (uint32_t i = 0; i < count; ++i) {
        int value;
        void* io2 = stream->GetIO()->GetStream();
        EA::IO::ReadInt32((EA::IO::IStream*)io2, &value, 1, 0);
        vec->push_back(value);
    }
    stream->Done();
}

// ---- moved from slice s00c6d0f0 (0x00c6d0f0)
extern "C" u32 g_169e370;   // 0x0169e370
namespace mig_c6d0f0 {
struct Vec3 { float x, y, z; };
struct Quat { float x, y, z, w; };
struct cSpeciesProfile_s00c6d0f0 {
    uint32_t pad[0x554 / 4];
    float mSize[3];                                    // +0x554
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
};
class cHerd_c6d0f0 {
  public:
    virtual int AddRef();
    virtual int Release();
    char pad04[0xa4 - 4];
    cSpeciesProfile_s00c6d0f0* mpSpeciesProfile;       // +0xa4
    void AddAvatarEggsInNest(const Vec3* nestPos);
};
float __cdecl FUN_00c0b440(int g);                     // 0x00c0b440
extern float DAT_015778b4;                              // 0x015778b4
extern float DAT_015778b8;                              // 0x015778b8, three floats
extern float DAT_015778c4;                              // 0x015778c4, three floats

struct EggVector {
    float x, y, z;
    __forceinline EggVector() {}
    __forceinline EggVector(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline EggVector(const EggVector& o) { x = o.x; y = o.y; z = o.z; }
    __forceinline EggVector& operator=(const EggVector& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct EggQuaternion {
    float x, y, z, w;
    __forceinline EggQuaternion() {}
    __forceinline EggQuaternion(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

typedef EggVector* (__cdecl* RotateInto)(EggVector*, const EggVector*, const EggQuaternion*);
class cEggPlanetModel {
  public:
    EggVector* MakeRandomWorldPosition(EggVector* out, const EggVector* center, float minR, float maxR);   // 0x00b81780
    EggVector* FUN_00b82970(EggVector* out, const EggVector* position, int flag);                          // 0x00b82970
};

// 0x00b7f250, which returns the orientation through a hidden pointer
__forceinline EggQuaternion OrientationAt(cPlanetModel_s00b7_ea80* planet, const EggVector& position, const EggVector& facing)
{
    EggQuaternion o;
    planet->BuildSurfaceOrientation2((PlanetQuat*)&o, (const ::Vec3*)&position, (const ::Vec3*)&facing);
    return o;
}

__forceinline EggVector ScaledCopy(const EggVector& v, float k) { EggVector o(v); o.x *= k; o.y *= k; o.z *= k; return o; }
__forceinline EggVector Scaled(const EggVector& v, float k) { return EggVector(v.x * k, v.y * k, v.z * k); }
__forceinline EggVector ScaledBy(const EggVector& v, const float& k) { return EggVector(v.x * k, v.y * k, v.z * k); }
__forceinline EggVector Times(const float& k, const EggVector& v) { return EggVector(k * v.x, k * v.y, k * v.z); }
__forceinline EggVector Sum(const EggVector& a, const EggVector& b) { return EggVector(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline EggVector Difference(const EggVector& a, const EggVector& b) { return EggVector(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline EggVector Cross(const EggVector& a, const EggVector& b)
{
    return EggVector(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
__forceinline float Dot(const EggVector& a, const EggVector& b) { return (a.x * b.x + a.z * b.z) + a.y * b.y; }
__forceinline float Length(const EggVector& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
__forceinline EggVector Normalized(const EggVector& v) { return Times(1.0f / Length(v), v); }
__forceinline EggVector UnitVector(const EggVector& v)
{
    const float k = 1.0f / Length(v);
    EggVector o;
    o.x = k * v.x; o.y = k * v.y; o.z = k * v.z;
    return o;
}

struct FixedTurn : EggQuaternion {
    __forceinline FixedTurn(const EggVector& axis, float angle)
    {
        angle *= 0.5f;
        const float s = (float)sin(angle);
        const float c = (float)cos(angle);
        x = axis.x * s; y = axis.y * s; z = axis.z * s; w = c;
    }
};
struct AxisTurn : EggQuaternion {
    __forceinline void SetVector(const EggVector& v) { x = v.x; y = v.y; z = v.z; }
    __forceinline AxisTurn(const EggVector& axis, float angle)
    {
        angle *= 0.5f;
        SetVector(ScaledCopy(axis, sinf(angle)));
        w = cosf(angle);
    }
};
__forceinline EggQuaternion Product(const EggQuaternion& a, const EggQuaternion& b)
{
    const EggVector va(a.x, a.y, a.z);
    const EggVector vb(b.x, b.y, b.z);
    const EggVector v = Sum(Sum(ScaledBy(vb, a.w), ScaledBy(va, b.w)), Cross(va, vb));
    EggQuaternion o;
    o.x = v.x; o.y = v.y; o.z = v.z; o.w = a.w * b.w - Dot(va, vb);
    return o;
}
__forceinline EggVector Rotated(EggVector v, EggQuaternion q)
{
    const float yy = q.y * q.y; const float xx = q.x * q.x; const float xy = q.y * q.x;
    const float zz = q.z * q.z; const float xz = q.z * q.x; const float yz = q.z * q.y;
    const float wx = q.w * q.x; const float wy = q.w * q.y; const float wz = q.w * q.z;
    return EggVector(2.0f * ((xy - wz) * v.y + (wy + xz) * v.z) + (1.0f - 2.0f * (yy + zz)) * v.x,
                     2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (xx + zz)) * v.y,
                     2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z);
}
__forceinline SP::cSpatialObject* SpatialOf(cEgg_c6d0f0* egg) { return egg ? (SP::cSpatialObject*)&egg->m34[0] : 0; }

// @ 0x00c6d0f0
// Lays one egg for the avatar at the nest and one for every member of the noun list on rings around it,
// six more on each ring.
void cHerd_c6d0f0::AddAvatarEggsInNest(const Vec3* nestPos)
{
    const EggVector& nest = *(const EggVector*)nestPos;
    ObjList& list = *((cGameNounManager_s00c6d0f0*)SP::NounManager())->GetList();
    const int count = (list.mpEnd - list.mpBegin) + 1;
    float spacing = 1.0f;
    if (mpSpeciesProfile) {
        float length = Length(*(const EggVector*)mpSpeciesProfile->mSize);
        const float& size = length;
        const float base = FUN_00c0b440((int)g_169e370);
        spacing = (float)(GetRecomputedZoom(0) * base * size);
    }
    const EggQuaternion first = FixedTurn(*(const EggVector*)&DAT_015778b8, DAT_015778b4);
    const EggQuaternion second = FixedTurn(*(const EggVector*)&DAT_015778c4, DAT_015778b4);
    const EggQuaternion turn = Product(first, second);
    EggVector sideOut;
    const EggVector side = *((RotateInto)&mig59acb0::port59aed0::Rotate)(&sideOut, &nest, &turn);
    cPlanetModel_s00b7_ea80& ground = *(cPlanetModel_s00b7_ea80*)SP::PlanetModel();
    const EggQuaternion surface = OrientationAt(&ground, nest, side);
    EggVector upOut;
    const EggVector raw(*((RotateInto)&mig59acb0::port59aed0::Rotate)(&upOut, (const EggVector*)gSurfaceUpSeed, &surface));
    EggVector axis;
    {
        const EggVector unit = Normalized(raw);
        axis.x = unit.x; axis.y = unit.y; axis.z = unit.z;
    }
    const EggVector up = UnitVector(nest);
    int ring = 1;
    int slot = 0;
    for (int i = 0; i < count; ++i) {
        bool isAvatar = false;
        EggVector pos(nest);
        if (i > 0) {
            int perRing = ring * 6;
            if (slot >= perRing) {
                ++ring;
                perRing += 6;
                slot = 0;
            }
            const float distance = ring * spacing;
            const double angle = gAngleStep * slot / perRing;
            const EggVector out = Rotated(axis, AxisTurn(up, angle));
            slot += 1;
            pos = Sum(Scaled(out, distance), pos);
        }
        cEggPlanetModel* const planet = (cEggPlanetModel*)SP::PlanetModel();
        EggVector thereOut;
        const EggVector there(*planet->MakeRandomWorldPosition(&thereOut, &pos, 2.0f, 5.0f));
        const EggVector facing = Difference(there, pos);
        const EggQuaternion orientation = OrientationAt((cPlanetModel_s00b7_ea80*)planet, pos, facing);
        void* owner;
        if (i == 0) {
            owner = SP::NounManager()->GetAvatar();
            isAvatar = true;
        } else
            owner = list.mpBegin[i - 1];
        EggVector place;
        ((cEggPlanetModel*)SP::PlanetModel())->FUN_00b82970(&place, &pos, 0);
        cEgg_c6d0f0* const egg = (cEgg_c6d0f0*)((SP::cHerd*)this)->AddEggInNest(
            (const cSPVector3&)place, (const cSPQuaternion&)orientation, isAvatar, 5, (SP::cSPCreatureAnimal*)owner);
        egg->mFlags |= 0x4000;
        SP::cSpatialObject* const body = SpatialOf(egg);
        egg->mB5 = 1;
        SP::GonzagoPhysics()->DisableCreatureCollisions(body);
    }
}
}  // namespace mig_c6d0f0

struct RandomGlobalStub_s00c6_cf10 {
};
extern "C" int sTuning_150c8d8;                                           // 0x0150c8d8
extern "C" u32 g_169e370;                                           // 0x0169e370
#pragma float_control(precise, off, push)
// points a counted member at another object, taking the new reference before dropping the old one
static __forceinline void AssignRef(SP::RefObj*& slot, SP::RefObj* object)
{
    if (object != slot) {
        SP::RefObj* const old = slot;
        object->AddRef();
        slot = object;
        if (old)
            old->Release();
    }
}
static __forceinline void AssignRefOrNull(SP::RefObj*& slot, SP::RefObj* object)
{
    if (object != slot) {
        SP::RefObj* const old = slot;
        if (object)
            object->AddRef();
        slot = object;
        if (old)
            old->Release();
    }
}
// @ 0x00c6cf10
SP::cEgg* SP::cHerd::AddEggInNest(cSPVector3 const& pos, cSPQuaternion const& rot, bool bFixedHatchTime, int state,
                                  SP::cSPCreatureAnimal* toHatch)
{
    SP::cHerd_s00c6_a550* const herd = reinterpret_cast<SP::cHerd_s00c6_a550*>(this);
    SP::cGameNounManager* mgr = SP::NounManager();
    herd->mbEggLayerChanged = 1;
    herd->mbEggStatusChanged = 1;
    HerdPtr<SP::cEgg_s00c6_a550> egg((SP::cEgg_s00c6_a550*)mgr->CreateNoun((EA::COM::ClassId)0x2a034cd));
    AssignRef((SP::RefObj*&)egg->mpHerd, static_cast<SP::RefObj*>(herd));
    herd->mEggs.push_back(egg);
    egg->effectShouldUpdate = 1;
    egg->Spatial()->SetPosition((const SP::Vec3*)&pos);
    egg->Spatial()->SetOrientation((const SP::Quat*)&rot);
    egg->mState = (SP::cEgg_s00c6_a550::EggState)state;
    if (bFixedHatchTime)
        SnapToPlanet((char*)egg.mpObject);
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
        egg->mTimeToHatch = bFixedHatchTime ? 2500 : (int)(SP::sMathRandom.RandomUint32Uniform(1000) + 2500);
    }
    const SP::Vec3* size = &herd->mpArchetype->mSize;
    float scale = PickScaledValue((float)sqrt((double)(size->x * size->x + size->y * size->y + size->z * size->z)));
    if ((void*)herd->mpArchetype == ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile())
    {
        const float brainScale = (float)SP::GetCreatureScaleForBrainLevel(g_169e370);
        scale = (float)(GetRecomputedZoom(0) * brainScale * scale);
    }
    egg->mEffectScale = scale;
    egg->Spatial()->SetScale(scale);
    return (SP::cEgg*)egg.mpObject;
}
#pragma float_control(pop)

// @ 0x00c6e710
void SP::cHerd::SetupEggs(int count)
{
    SP::cHerd_s00c6_a550* herd = reinterpret_cast<SP::cHerd_s00c6_a550*>(this);
    SP::cGameNounManager* nouns = SP::NounManager();
    int current = herd->mEggs.size();
    if (count > current) {
        const SP::Vec3* size = &herd->mpArchetype->mSize;
        float scale = PickScaledValue(sqrtf(size->x * size->x + size->y * size->y + size->z * size->z));
        ((RefVec*)&herd->mEggs)->ResizeRefs(count);
        for (int i = current; i < count; ++i) {
            HerdPtr<SP::cEgg_s00c6_a550> egg((SP::cEgg_s00c6_a550*)nouns->CreateNoun((EA::COM::ClassId)0x02a034cd));
            AssignRef(egg->mpHerd, herd);
            egg->mEffectScale = scale;
            egg->Spatial()->SetScale(scale);
            AssignRef((SP::RefObj*&)herd->mEggs.mpBegin[i], egg.mpObject);
        }
    } else if (count < current) {
        for (int i = count; i < current; ++i) {
            SP::cEgg_s00c6_a550* egg = (SP::cEgg_s00c6_a550*)herd->mEggs.mpBegin[i];
            AssignRefOrNull(egg->mpHerd, 0);
            AssignRefOrNull(egg->mpToHatch, 0);
            nouns->RemoveNoun((SP::cGameData*)egg);
        }
        herd->mEggs.resize(count);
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
  float radius = ((cPlanetModel_s00b7_ea80*)pm)->GetRadiusAt((unsigned int)local);
  local[0] = local[0] * radius;
  local[1] = local[1] * radius;
  local[2] = local[2] * radius;

  u8 ok = ((SP::cGameData_s00b1_81d0*)self)->Init(def, (int)keys, (int)local);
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
  void* arch = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(defArg, 0);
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
    ((KeyVector*)(p + 0xa8))->DoInsertValue((EA::ResourceMan::Key*)end, *(const EA::ResourceMan::Key*)src2);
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
        ((KeyVector*)(p + 0xa8))->DoInsertValue((EA::ResourceMan::Key*)e2, *(const EA::ResourceMan::Key*)s3);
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
    ADD_EGG(1, "mpHerd",       0xd2afa598, 0x1f4, Read_00b20540, FUN_00bca960, (ReadTextFunction_t_s0134_7830)&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer, (ValidateFunction_t)&Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr)
    ADD_EGG(2, "mTimeToHatch", 0xf301c18b, 0x1f0, Read4<int>, Write4<int>, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32, AlwaysValid<int>, Simulator::ToXmlInt32)
    ADD_EGG(3, "mBrokenTimer", 0xd301c1ab, 0x1f8, Simulator::ReadTimer, Simulator::WriteTimer, (ReadTextFunction_t_s0134_7830)&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer, (ValidateFunction_t)&FUN_00ae3310_00ae3310, Simulator::ToXmlObjectPtr)
    ADD_EGG(4, "mpToHatch",    0x5301c42e, 0x218, Read_00b02540, FUN_00bca960, (ReadTextFunction_t_s0134_7830)&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer, (ValidateFunction_t)&Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr)
    ADD_EGG(5, "mEffectScale", 0x7301c22a, 0x220, Read4<float>, FUN_00ac88f0, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseFloat, (void (__cdecl*)(char*, void*))&FormatFloat, AlwaysValid<float>, Simulator::ToXmlFloat)
}
}  // namespace Simulator

// @ 0x0134d380
namespace Simulator {
void InitHerdAttributes()
{
    {
        Attribute a("mHerd", 0x021e6db2, 0x040,
                  Read_00acdf10, FUN_00aca730, (ReadTextFunction_t)&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  (ValidateFunction_t)&Simulator::Valid_00b6f860, (ToXmlFunction_t)&FUN_00c6c390);
        *(Attribute*)&cHerd_sAttributes[0] = a;
    }
    {
        Attribute a("mEggs", 0x52689e83, 0x054,
                  Read_00c6cd50, FUN_00aca730, (ReadTextFunction_t)&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  (ValidateFunction_t)&Simulator::Valid_00b6f860, (ToXmlFunction_t)&FUN_00c6c390);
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
                  ReadKey_00ae3430, Simulator::WriteKey, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseColorRGB, (void (__cdecl*)(char*, void*))&FormatColorRGB,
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
                  Read_00c95780, (WriteFunction_t)&FUN_00c6adc0, (ReadTextFunction_t)&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  SP::AlwaysTrue, (ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::KeyType> > >);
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
                  (bool (__cdecl*)(ISerializerReadStream*, void*))&FUN_00c6bce0, FUN_00bca960, (ReadTextFunction_t)&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  (ValidateFunction_t)&Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr);
        *(Attribute*)&cHerd_sAttributes[18] = a;
    }
    {
        Attribute a("mpEggLayer", 0x12ae4eca, 0x194,
                  Read_00b20510, FUN_00bca960, (ReadTextFunction_t)&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  (ValidateFunction_t)&Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr);
        *(Attribute*)&cHerd_sAttributes[19] = a;
    }
    {
        Attribute a("mpHerdMom", 0x73d72126, 0x164,
                  Read_00b20510, FUN_00bca960, (ReadTextFunction_t)&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  (ValidateFunction_t)&Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr);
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
                  (ReadFunction_t)&FUN_00c6ce30, Write_00c46470, (ReadTextFunction_t)&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  SP::AlwaysTrue, (ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::Unwritten<ContainerWriter::Record<4> > > >);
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
                  Simulator::ReadInt32x3, Simulator::WriteInt32x3, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseVector3, (void (__cdecl*)(char*, void*))&FormatVector3,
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
                  Simulator::ReadTimer, Simulator::WriteTimer, (ReadTextFunction_t)&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
                  (ValidateFunction_t)&FUN_00ae3310_00ae3310, Simulator::ToXmlObjectPtr);
        *(Attribute*)&cHerd_sAttributes[31] = a;
    }
    {
        Attribute a("mFeedingGrounds", 0x04cfcaf6, 0x068,
                  (ReadFunction_t)&::Read_00c41210, FUN_00c40e80, (ReadTextFunction_t)&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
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
                  (ReadFunction_t)&FUN_00c6a080, (WriteFunction_t)&FUN_00c6a0b0, ParseVector2_006930d0, (void (__cdecl*)(char*, void*))&FormatVector2,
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
                  Simulator::ReadInt32x3, Simulator::WriteInt32x3, (void (__cdecl*)(const string8_s0134_d380&, void*))&ParseVector3, (void (__cdecl*)(char*, void*))&FormatVector3,
                  SP::AlwaysTrue, Simulator::ToXmlInt32x3,
                  (SetDefaultFunction_t)&FUN_00c6ae30);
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

extern "C" u8* g_15d96fc;    // 0x015d96fc species-key array begin
extern "C" u8* g_15d9700;    // 0x015d9700 species-key array end

struct TuningRange;
namespace SP {
struct Vector2_s00c6e200 { float x, y; };
float RandomInRange(const TuningRange& range);   // 0x004df2d0
}

struct cByteVector_s00c6e200 {
    u8* mpBegin; u8* mpEnd; u8* mpCapacity; u32 mAllocator[2];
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
    int   defaultPersonality;  // +0x38c
    char pad390[0x3d8 - 0x390];
    int   mRespawnSpecies;     // +0x3d8
    int   mMinCount;           // +0x3dc
    int   mMaxCount;           // +0x3e0
};

static inline const float& HerdMinRef_s00c6e200(const float& a, const float& b) { return (b > a) ? a : b; }
static inline const int& HerdMaxI_s00c6e200(const int& a, const int& b) { return (a < b) ? b : a; }
static inline const int& HerdMinI_s00c6e200(const int& a, const int& b) { return (b < a) ? b : a; }

// @ 0x00c6e200
void SP::cHerd::UpdateFromArchetype(const SP::cSpeciesArchetype* pArchetype, bool bForce)
{
    if (pArchetype == 0)
        return;
    cHerdArchetype_s00c6e200* arch = (cHerdArchetype_s00c6e200*)pArchetype;

    if (bForce || mTargetHerdSize == 0) {
        float roll = RandomRange(arch->mTargetSizeMin, arch->mTargetSizeMax);
        mTargetHerdSize = SseRoundToInt(roll);
    }
    if (bForce || mScaleMultiplier == 0.0f)
        mScaleMultiplier = arch->mSizeScale;
    if (bForce || mDamageMultiplier == 0.0f)
        mDamageMultiplier = arch->mScaleValue;
    if (bForce || mTerritoryRadius == 0.0f)
        mTerritoryRadius = arch->mCallTimerDefault;

    mDNAEvolutionThreshold = SP::RandomInRange(*(const TuningRange*)&arch->mSpeedRange);

    mEggIndex = arch->mRespawnSpecies;
    if (mEggIndex == -1) {
        u32 n = (u32)((g_15d9700 - g_15d96fc) / 0xc);
        mEggIndex = (int)SP::sMathRandom.RandomUint32Uniform(n);
    }

    mNumGuardLocations = arch->mSizeTarget;
    mNumGuardsPerLocation = (u32)arch->mMaxSize;
    mGuardMinMaxRadius.x = arch->mScaleA;
    mGuardMinMaxRadius.y = arch->mScaleB;

    if (bForce || mTerritoryRadius > 0.0f) {
        mGuardMinMaxRadius.x = HerdMinRef_s00c6e200(mTerritoryRadius, mGuardMinMaxRadius.x);
        mGuardMinMaxRadius.y = HerdMinRef_s00c6e200(mTerritoryRadius, mGuardMinMaxRadius.y);
    }

    if (bForce || mCreaturePersonality == 0) {
        mCreaturePersonality = (eCreaturePersonality)arch->defaultPersonality;
        CheckForMonkeyPersonality();
    }

    {
        u32 n = (u32)((arch->mMaxCount - arch->mMinCount) >> 2);
        mScheduleIndex = (int)SP::sMathRandom.RandomUint32Uniform(n);
    }
    mNumGuards = (u32)X87RoundToInt64((float)mTargetHerdSize * arch->mBabyFrac);

    float babyRoll = RandomRange(arch->mBabyMin, arch->mBabyMax);
    int lo = SseRoundToInt(babyRoll);
    {
        mInitialShortfall = lo;
        int zero = 0;
        int hi = mTargetHerdSize - 1;
        mInitialShortfall = HerdMinI_s00c6e200(mInitialShortfall, HerdMaxI_s00c6e200(hi, zero));
    }

    float respawnRoll = arch->mRespawnValue * 1000.0f;
    mRespawnRate = (u32)SseRoundToInt(respawnRoll);

    {
        cByteVector_s00c6e200& v = (cByteVector_s00c6e200&)mLocationStatus;
        u32 count = (u32)mNumGuardLocations;
        u8 zero = 0;
        if (count > (u32)(v.mpEnd - v.mpBegin))
            ((cCursorByteVec*)&v)->Insert(v.mpEnd, count - (u32)(v.mpEnd - v.mpBegin), zero);
        else
            v.erase(v.mpBegin + count, v.mpEnd);
    }

    {
        int one = 1;
        ((cIntVector_s00c6e200&)mValidLocations).PushN(mNumGuardLocations, &one);
    }
}

// ---- moved from slice s00c6d7c0 (0x00c6d7c0, 0x00c6e120, 0x00c6e4f0)
namespace EA { namespace UTFWinControls { class IWinText; } }
using EA::UTFWinControls::IWinText;
// The egg layer is assigned through the out-of-line AutoRefCount<IWinText>::operator= (0x00b5f950), with which
// retail's linker folded the creature instance.
template <> EA::AutoRefCount<IWinText>& EA::AutoRefCount<IWinText>::operator=(IWinText* pObject);
struct cCreature_s00c0_2c70 { int GetValue2c70(); };                        // SPGonzago/SmallFunctions.cpp
struct cEmpire_s00c3_0f90 { int* GetCityKey(); };                           // SPGonzago/SmallFunctions.cpp
struct Simulator_cCreatureBase { void* GetTargetAsCreature(); };            // SPGonzago/SPCreatureBase.cpp
namespace EA { namespace ResourceMan { bool operator!=(const Key& a, const Key& b); } }   // 0x005f78f0
unsigned char FUN_00685520(int);                                            // 0x00685520 (world layout flag)
namespace SP {
class cEmpire;
cEmpire* GetPlayerEmpire();                                                 // 0x01021300
void* TribeRelationshipManager();                                           // 0x00b3d4d0
}
extern float const g_f1470f1c;          // 0x01470f1c
extern float const g_kMaxInterpTime;    // 0x0147b9f0
extern int g_1582f34;                   // 0x01582f34
extern int g_150c8c4;                   // 0x0150c8c4
extern int g_1582e58;                   // 0x01582e58
extern int g_1582e5c;                   // 0x01582e5c

namespace SP {

// Small views of members the headers do not name yet.
struct HerdPoint_s00c6d7c0 {
    float x, y, z;
    HerdPoint_s00c6d7c0(const HerdPoint_s00c6d7c0& v) : x(v.x), y(v.y), z(v.z) {}
};
struct cBehaviorInfo_s00c6d7c0 {
    char pad0[0x1d8];
    unsigned int mBehaviorID;        // +0x1d8
    char pad1dc[0x5fc - 0x1dc];
    unsigned int mFlags;             // +0x5fc
};
struct cCreatureView_s00c6d7c0 {
    char pad0[0x135];
    bool mbInWorld;                  // +0x135 (name unverified)
    char pad136[0x1628 - 0x136];
    cSPTimer mTimer;                 // +0x1628
};
struct cCreatureGrow_s00c6d7c0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57();
    virtual void Slot58(int);        // +0xe8
};
struct cSpatialFlags_s00c6d7c0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool Slot48();           // +0x48 (cSpatialObject slot 18)
};
struct cArchetypeFactor_s00c6d7c0 { char pad[0x364]; float mFactor; };
struct cGameMode_s00c6d7c0 { char pad[0x2c]; int mMode; };
struct cEggTimer_s00c6d7c0 { char pad[0x1f8]; cSPTimer mTimer; };
struct cNestFlags_s00c6d7c0 { char pad[0x84]; unsigned int mFlags; };
struct cProfileKey_s00c6d7c0 { char pad[0x504]; EA::ResourceMan::Key mKey; };
struct cKeyRange_s00c6e120 { EA::ResourceMan::Key* mpBegin; EA::ResourceMan::Key* mpEnd; };
struct cByteVector_s00c6d7c0 {
    unsigned char* mpBegin; unsigned char* mpEnd; unsigned char* mpCapacity; unsigned int mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    void erase(unsigned char* first, unsigned char* last)
    {
        const size_t n = (size_t)((char*)mpEnd - (char*)last);
        memcpy(first, last, n);
        mpEnd -= last - first;
    }
    void resize(int n)
    {
        unsigned char zero = 0;
        if ((unsigned int)n > (unsigned int)size()) {
            ((cCursorByteVec*)this)->Insert(mpEnd, n - size(), zero);
        } else {
            erase(mpBegin + n, mpEnd);
        }
    }
};
typedef unsigned char (cGameData_s00b1_81d0::*BaseCheck_s00c6e120)(unsigned int);

struct HerdProfiles_s00c6e120 : public cHerd {
    unsigned char EnsureProfiles(unsigned int arg);
};
struct HerdUpkeep_s00c6e4f0 : public cHerd {
    void FUN_00c6e4f0();
};

static inline bool TestBit_s00c6d7c0(unsigned int v, int n) { return (v >> n) & 1; }

__forceinline float DistSq_s00c6d7c0(const HerdPoint_s00c6d7c0* a, const HerdPoint_s00c6d7c0* b)
{
    float dx = a->x - b->x;
    float dy = a->y - b->y;
    float dz = a->z - b->z;
    return dz * dz + dy * dy + dx * dx;
}

__forceinline cSpeciesProfile* AvatarProfile() { return (cSpeciesProfile*)((cSPEditorSpeciesManager_s004d_f2d0*)GetSpeciesManagerInstance())->GetAvatarProfile(); }
typedef void (__cdecl* CreateHerdCreature_s00c6d7c0)(const cSPVector3*, cSpeciesProfile*, int, cHerd*, int, int);
__forceinline cCreatureView_s00c6d7c0* View(cSPCreatureAnimal* c) { return (cCreatureView_s00c6d7c0*)c; }
__forceinline cBehaviorInfo_s00c6d7c0* Behavior(cSPCreatureAnimal* c) { return (cBehaviorInfo_s00c6d7c0*)c->mpBehaviorTreeData; }
__forceinline cSPCreatureAnimal* TargetCreature(cSPCreatureAnimal* c)
{
    return (cSPCreatureAnimal*)((Simulator_cCreatureBase*)c)->GetTargetAsCreature();
}
// The spatial sub-object by offset: a cast to the base loads the vptr in another order than retail.
__forceinline cSpatialObject* Spatial(cSPCreatureAnimal* c) { return (cSpatialObject*)((char*)c + 0xc0); }
__forceinline cSpatialObject* EggSpatial(cEgg* e) { return (cSpatialObject*)((char*)e + 0x34); }
__forceinline bool IsHerdMember(cSPCreatureBase* a, cHerd* herd)
{
    return ((bool (__cdecl*)(cSPCreatureBase*, cHerd*))&FUN_00c6af40)(a, herd);
}
__forceinline bool CanTarget(cSPCreatureAnimal* a, cHerd* herd)
{
    return ((bool (__cdecl*)(cSPCreatureAnimal*, cHerd*))&::CanTarget_s00c6_99a0)(a, herd);
}
__forceinline const cSPVector3* HomePos(cHerd* herd)
{
    return herd->mpNest.mpObject ? &((cSpatialObject*)((char*)herd->mpNest.mpObject + 0x34))->GetPosition() : &herd->mInitialPosition;
}
__forceinline EA::AutoRefCount<IWinText>& EggLayerRef(cHerd* herd) { return *(EA::AutoRefCount<IWinText>*)&herd->mpEggLayer; }

// @ 0x00c6d7c0
void cHerd::Update(int ms)
{
    cSPCreatureAnimal* guardCandidate;
    cSPCreatureAnimal* avatar = NounManager()->GetAvatar();
    mNumBabies = 0;
    mNumGuards = 0;
    guardCandidate = 0;
    int idx = 0;
    if (0 < (int)mHerd.size()) {
        do {
            cSPCreatureAnimal* animal = mHerd.mpBegin[idx].mpObject;
            if (!animal->IsAdult()) {
                cSPCreatureAnimal* avatarTarget = 0;
                if (avatar)
                    avatarTarget = TargetCreature(avatar);
                bool bBusy;
                cBehaviorInfo_s00c6d7c0* info = Behavior(animal);
                if (info && info->mBehaviorID == 0x2d852e6)
                    bBusy = true;
                else
                    bBusy = false;
                if (!View(animal)->mTimer.IsRunning() && !TestBit_s00c6d7c0(animal->mGeneralFlags, 9) &&
                    TargetCreature(animal) != avatar && animal != avatarTarget && !bBusy)
                    guardCandidate = animal;
                ++mNumBabies;
            } else if (mpHerdMom.mpObject == 0 && mArchetype != 0xc21f9669 && IsHerdMember(animal, this)) {
                mpHerdMom = animal;
                Behavior(mpHerdMom.mpObject)->mFlags |= 0x400000;
            }
            ++idx;
        } while (idx < (int)mHerd.size());
    }

    if (mNumBabies > 0) {
        float adultFrac = (mpOwnerSpecies == AvatarProfile()) ? 0.0f : g_1582f58;
        if (mArchetype != 0) {
            cArchetypeFactor_s00c6d7c0* arch = (cArchetypeFactor_s00c6d7c0*)((cSPEditorSpeciesManager_s004d_f2d0*)GetSpeciesManagerInstance())->GetSpeciesArchetype(mArchetype, mGeneration);
            if (arch)
                adultFrac = arch->mFactor;
        }
        int wanted = SseCeilToInt((float)mTargetHerdSize * adultFrac);
        if (guardCandidate && (int)mNumBabies > wanted && !TestBit_s00c6d7c0(guardCandidate->mGeneralFlags, 9) &&
            !TestBit_s00c6d7c0(guardCandidate->mGeneralFlags, 8))
            ((cCreatureGrow_s00c6d7c0*)guardCandidate)->Slot58(1);

        cSPCreatureAnimal* curMom = mpHerdMom.mpObject;
        if (!BuildingTarget(curMom) || !IsHerdMember(mpHerdMom.mpObject, this)) {
            const cSPVector3* home;
            cSPCreatureAnimal* mom = mpHerdMom.mpObject;
            if (mom && View(mom)->mbInWorld && mom->mbDead)
                home = &Spatial(mom)->GetPosition();
            else
                home = HomePos(this);
            HerdPoint_s00c6d7c0 homePos = *(const HerdPoint_s00c6d7c0*)home;
            cSPCreatureAnimal* best = 0;
            float bestDist = 3.402823466e+38f;
            idx = 0;
            if (0 < (int)mHerd.size()) {
                do {
                    cSPCreatureAnimal* member = mHerd.mpBegin[idx].mpObject;
                    cSPCreatureAnimal* c = (cSPCreatureAnimal*)BuildingTarget(member);
                    if (IsHerdMember(c, this) &&
                        (best == 0 || DistSq_s00c6d7c0((const HerdPoint_s00c6d7c0*)&Spatial(c)->GetPosition(), &homePos) < bestDist)) {
                        best = c;
                        bestDist = DistSq_s00c6d7c0((const HerdPoint_s00c6d7c0*)&Spatial(c)->GetPosition(), &homePos);
                    }
                    ++idx;
                } while (idx < (int)mHerd.size());
            }
            mpHerdMom = best;
            if (mpHerdMom.mpObject)
                Behavior(mpHerdMom.mpObject)->mFlags |= 0x400000;
        }
    } else {
        if (mpHerdMom.mpObject)
            Behavior(mpHerdMom.mpObject)->mFlags &= 0xffbfffff;
        mpHerdMom.Reset();
    }

    // egg layer validity
    cSPCreatureAnimal* layer = mpEggLayer.mpObject;
    if (!(BuildingTarget(layer) && layer->IsAdult() && !Spatial(layer)->GetIsPlayerOwned() &&
          layer->mProfile == mpOwnerSpecies && (cSPCreatureAnimal*)((cCityData*)::DramaManagerInstance())->GetCaptureID() != layer)) {
        if (mpEggLayer.mpObject) {
            ((CreatureBase*)mpEggLayer.mpObject)->FUN_00c02c20(0);
            mpEggLayer.Reset();
        }
    }

    // respawn / egg laying
    if (mCreaturePersonality != 7 && mpOwnerSpecies != 0 && !mbTransientHerd && !mbExtinction) {
        int mode = ((cGameMode_s00c6d7c0*)TribeRelationshipManager())->mMode;
        if (mode != 1 && mode != 2) {
            int x;
            {
                int y = g_1582f34;
                int room = mTargetHerdSize - (int)mHerd.size();
                x = *((room < y) ? &room : &y) - (int)(mEggs.mpEnd - mEggs.mpBegin);
            }
            if (x > 0) {
                cGonzagoTimer* t = &mRespawnTimer;
                if (t->IsRunning() && t->GetElapsedTime() > (unsigned __int64)mRespawnRate) {
                        t->Stop();
                        bool bDone = false;
                        if (mpEggLayer.mpObject && ((cCreature_s00c0_2c70*)mpEggLayer.mpObject)->GetValue2c70()) {
                            bDone = true;
                        } else {
                            float minD = 3.402823466e+38f;
                            EA::AutoRefCount<cSPCreatureAnimal>* it = mHerd.mpBegin;
                            EA::AutoRefCount<cSPCreatureAnimal>* end = mHerd.mpEnd;
                            for (; it != end; ++it) {
                                cSPCreatureAnimal* c = it->mpObject;
                                if (CanTarget(c, this)) {
                                    const cSPVector3* hp = HomePos(this);
                                    float d = DistSq_s00c6d7c0((const HerdPoint_s00c6d7c0*)&Spatial(c)->GetPosition(), (const HerdPoint_s00c6d7c0*)hp);
                                    if (minD > d) {
                                        EggLayerRef(this) = (IWinText*)c;
                                        minD = d;
                                    }
                                }
                            }
                            if (mpEggLayer.mpObject) {
                                bDone = true;
                                ((CreatureBase*)mpEggLayer.mpObject)->FUN_00c02c20(x);
                            }
                        }
                        if (mbOkayToRespawn && !bDone) {
                                                        if (avatar && mpOwnerSpecies == avatar->mProfile) {
                                FUN_00c09fa0(
                                    (void*)&PlanetModel()->MakeRandomWorldPosition(*(const cSPVector3*)((cNearNoun*)this)->GetPosition(), g_f1470f1c, g_kMaxInterpTime),
                                    (int)mpOwnerSpecies, x, ((cSpeciesRef*)this)->GetValue(), this);
                            } else {
                                int flag = (idx > 0 && sMathRandom.RandomDoubleUniform() < (double)g_1582f58) ? 0 : 1;
                                ((CreateHerdCreature_s00c6d7c0)&::FUN_00c099e0)(
                                    &PlanetModel()->MakeRandomWorldPosition(*(const cSPVector3*)((cNearNoun*)this)->GetPosition(), g_f1470f1c, g_kMaxInterpTime),
                                    mpOwnerSpecies, flag, this, 0, 1);
                            }
                        }
                } else if (!t->IsRunning()) {
                    t->Restart();
                }
            }
        }
    }

    // eggs
    {
        EA::AutoRefCount<cEgg>* it = mEggs.mpBegin;
        if (it != mEggs.mpEnd) {
            EA::AutoRefCount<cEgg>* next = it + 1;
            do {
                EA::AutoRefCount<cEgg> egg(*it);
                cSPTimer* tm = &((cEggTimer_s00c6d7c0*)egg.mpObject)->mTimer;
                bool bRemove = false;
                if (tm->IsRunning()) {
                    unsigned __int64 el = tm->GetElapsedTime();
                    if (el > 0x2710)
                        bRemove = true;
                }
                if (!bRemove && mbExtinction && !((cSpatialFlags_s00c6d7c0*)EggSpatial(egg.mpObject))->Slot48())
                    bRemove = true;
                if (bRemove) {
                    NounManager()->RemoveNoun(egg.mpObject);
                    EA::AutoRefCount<cEgg>* e = mEggs.mpEnd;
                    if (next < e)
                        CopyImpl::do_copy((const EA::AutoRefCount<EA::COM::IUnknown32>*)next, (const EA::AutoRefCount<EA::COM::IUnknown32>*)e, (EA::AutoRefCount<EA::COM::IUnknown32>*)it);
                    --mEggs.mpEnd;
                    mEggs.mpEnd->~AutoRefCount();
                } else {
                    ((cEgg_s00c6_a550*)egg.mpObject)->Update(ms);
                    ++it;
                    ++next;
                }
            } while (it != mEggs.mpEnd);
        }
    }

    if (mpNest)
        ((cNestFlags_s00c6d7c0*)mpNest.mpObject)->mFlags |= 0x2000;
    ((void (__fastcall*)(void*))&::FUN_00c6cbf0)(this);

    unsigned int cur = mCurrentFeedingGrounds;
    if (cur != 0xffffffff && cur >= (unsigned)mFeedingGrounds.size())
        mCurrentFeedingGrounds = 0;

    cGonzagoTimer* rt = &mChangeFeedingGroundsTimer;
    if (rt->IsRunning()) {
        unsigned __int64 el = rt->GetElapsedTime();
        if (el <= 0x12c)
            return;
    }
    rt->Restart();
    if (mFeedingGrounds.mpBegin != mFeedingGrounds.mpEnd)
        mCurrentFeedingGrounds = sMathRandom.RandomUint32Uniform((unsigned int)mFeedingGrounds.size());
}

// @ 0x00c6e4f0
void HerdUpkeep_s00c6e4f0::FUN_00c6e4f0()
{
    if (mTargetHerdSize == 0) {
        cSpeciesProfile* sp = mpOwnerSpecies;
        bool bDo = sp != 0 && sp != AvatarProfile();
        bool bSet = bDo;
        if (GetCurrentGameMode() == 0x01654c05 && FUN_00685520(2))
            bSet = bDo && (((cProfileKey_s00c6d7c0*)sp)->mKey != *(const EA::ResourceMan::Key*)((cEmpire_s00c3_0f90*)GetPlayerEmpire())->GetCityKey());
        if (bSet)
            mTargetHerdSize = g_150c8c4;
    }

    if (mScaleMultiplier == 0.0f)
        mScaleMultiplier = 1.0f;
    if (mDamageMultiplier == 0.0f)
        mDamageMultiplier = 1.0f;

    if (mEggIndex == -1) {
        unsigned int n = (unsigned int)((g_15d9700 - g_15d96fc) / 0xc);
        mEggIndex = sMathRandom.RandomUint32Uniform(n);
    }

    if (mNumGuardLocations > 0 && mNumGuardsPerLocation == 0)
        mNumGuardsPerLocation = 1;

    {
        unsigned int count = (unsigned int)mNumGuardLocations;
        unsigned char zero = 0;
        cByteVector_s00c6d7c0& v = (cByteVector_s00c6d7c0&)mLocationStatus;
        if (count > (unsigned int)(v.mpEnd - v.mpBegin)) {
            ((cCursorByteVec*)&v)->Insert(v.mpEnd, count - (unsigned int)(v.mpEnd - v.mpBegin), zero);
        } else {
            v.erase(v.mpBegin + count, v.mpEnd);
        }
    }

    int one = 1;
    ((cIntVector_s00c6e200&)mValidLocations).PushN(mNumGuardLocations, &one);
    mRespawnTimer.Reset();
    mChangeFeedingGroundsTimer.Reset();

    if (mOwnedByAvatar && NounManager()->GetAvatar() == 0) {
        const cSPVector3* pos = HomePos(this);
        ((CreateHerdCreature_s00c6d7c0)&::FUN_00c099e0)(pos, mpOwnerSpecies, 1, this, 1, 0);
        ((cHerd_s00c6_a550*)this)->SpawnAnimalsIfUnderfilled();
    }

    if (mRespawnRate == 0 && mCreaturePersonality != 2) {
        mRespawnRate = (mpOwnerSpecies == AvatarProfile()) ? g_1582e5c : g_1582e58;
    }
}

// @ 0x00c6e120
unsigned char HerdProfiles_s00c6e120::EnsureProfiles(unsigned int arg)
{
    unsigned char ret = 1;
    if (mpOwnerSpecies == 0) {
        ret = (((cGameData_s00b1_81d0*)this)->*(BaseCheck_s00c6e120)&cGameData_s00b1_81d0::VtableSlot40)(arg);
        cSpeciesProfile* profile = (cSpeciesProfile*)((cSPEditorSpeciesManager_s004d_f2d0*)GetSpeciesManagerInstance())->GetProfile(mOwnerSpeciesKey);
        mpOwnerSpecies = profile;
        ret = (unsigned char)(ret & (profile != 0));
    }

    cKeyRange_s00c6e120& keys = *(cKeyRange_s00c6e120*)mEvolvedSpeciesProfileKeys;
    int n = (int)(keys.mpEnd - keys.mpBegin);
    for (unsigned int i = 0; i < (unsigned int)n; ++i)
        ((cSPEditorSpeciesManager_s004d_f2d0*)GetSpeciesManagerInstance())->GetProfile(keys.mpBegin[i]);

    ((cByteVector_s00c6d7c0&)mLocationStatus).resize(mNumGuardLocations);
    return ret;
}

}  // namespace SP
