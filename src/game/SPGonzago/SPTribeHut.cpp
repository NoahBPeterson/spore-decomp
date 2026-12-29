// src/game/SPGonzago/SPTribeHut.cpp -- migrated from slice(s) s00c9c1b0, s00c9afb0, s01355f90, s005718f0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTribeHut.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

#include "game/types.h"
#include <new>
#include <string.h>
#include <math.h>
#include "sse_helpers.h"
#include <intrin.h>
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cInteractionTarget.h"
#include "SP/cSPTimer.h"
#include "SP/cSpatialObject.h"
#include "SP/cTribeHut.h"
#include "SP/cVarListSerializer.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cCommunity.h"
#include "SP/cRelationshipManager.h"
#include "SP/cSPCreatureCitizen.h"
#include "rw/math/vpu/Vector3.h"
using rw::math::vpu::Vector3;
#include "rw/math/vpu/Quaternion.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "SP/SlotMessage.h"
#include "Simulator/cSpatialObject.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/AutoRefCount.h"
#include "EA/Messaging/Server.h"
#include "EA/Messaging/MessageBasicRC.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "rw/math/fpu/VectorTemplates.h"
using SP::cCommunity;
struct RefObj3;
struct IObj_s00c3_f2d0 {  // defined in SPGonzago/SmallFunctions.cpp
    void DoF3d2(RefObj3*);  // 0x00c3f2d0
};
struct S_s00c8_ea40 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c8ea40();  // 0x00c8ea40
};
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
void __stdcall FUN_00c8e720(int);  // 0x00c8e720
namespace Simulator { bool ToXmlResourceKey(void*, char const*, int); }  // 0x00ae5720
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
void FormatColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695080
void ParseColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693150
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteKey(Simulator::ISerializerWriteStream*, void*); }  // 0x00ae3450
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
namespace eastl { class allocator; }
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
void NoOp();  // 0x00c2e4e0
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadObjectPtr_4f396a66(Simulator::ISerializerReadStream*, void*); }  // 0x00aca090
struct Stimulus;
struct StimulusTarget;
namespace SP { class cSPCreatureBase; }
struct VecThing {  // defined in SPGonzago/_at_00c80000.cpp
    void Set3(float*);  // 0x00c88670
    void Set4(float*);  // 0x00c886d0
};
using SP::cVarListSerializer;
using rw::math::vpu::Quaternion;
using SP::cInteractionTarget;
using SP::cGonzagoTimer;
using SP::cSPCreatureCitizen;

// ---- items of slice s005718f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
namespace EA {
namespace Audio {
struct SystemAT {
    PV8 PV4 PV2
    virtual void BeginMessage(uint32_t id);                 // +0x38
    virtual void SetFloat(uint32_t id, float v);            // +0x3c
    virtual void SetInt(uint32_t id, uint32_t v);           // +0x40
    virtual void pv41();
    virtual void pv42();
    virtual void SetString(uint32_t id, const char* s, uint32_t len);   // +0x4c
    virtual void pv44();
    virtual void pv45();
    virtual void SendMessage();                             // +0x58
};
}
}
namespace EA {
namespace Audio {
extern "C" SystemAT* __cdecl GetSystemAT() throw(...);
}
}
// ---- items of slice s005718f0 end

// ---- items of slice s01355f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00bca960() throw(...);   // 0x00bca960
extern "C" void ReadKey_00ae3430() throw(...);   // 0x00ae3430
extern "C" void ReadKey_00ae3430() throw(...);   // 0x00ae3430
extern "C" void ReadKey_00ae3430() throw(...);   // 0x00ae3430
extern "C" void ReadKey_00ae3430() throw(...);   // 0x00ae3430
namespace Simulator { class ISerializerReadStream; bool ReadObjectPtr_02e71a5a(ISerializerReadStream*, void*); }  // 0x00bd0cb0
extern "C" void FUN_00bca960() throw(...);   // 0x00bca960
struct IRefLite;
namespace Simulator { bool Valid_00b6f550(unsigned int, ::IRefLite**); }  // 0x00b6f550
typedef unsigned int   u32;
struct PropDesc {
    const char* mName;    // +0x00
    u32 mHash;            // +0x04
    u32 mType;            // +0x08
    u32 mPad0C;           // +0x0c
    u32 mPad10;           // +0x10
    u32 mPad14;           // +0x14
    u32 mZero18;          // +0x18
    u32 mZero1C;          // +0x1c
    void* mDefault;       // +0x20
    void* mFn24;          // +0x24
    void* mFn28;          // +0x28
    void* mFn2C;          // +0x2c
    void* mFn30;          // +0x30
    void* mFn34;          // +0x34
    void* mFn38;          // +0x38
};
// ---- items of slice s01355f90 end
PropDesc gTribePropDesc;
PropDesc gUndamagedModelPropDesc;
PropDesc gDestructModelHiPropDesc;
PropDesc gDestructModelLoPropDesc;
PropDesc gDestructModelMdPropDesc;
PropDesc gHitSpherePropDesc;


// ---- items of slice s00c9afb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint8_t g_TribeGameMode;                                  // 0x01654c02
extern "C" void* g_01699998;                                         // 0x01699998
extern "C" void* g_TribeCullExtents;                                 // 0x0157c3b4
struct cPlanetModel_s00b7e3e0 {
    int     ClassifyPoint(const Vector3* dir);                               // 0x00b82fc0 (ret 4)
    Vector3 SurfacePoint(const Vector3& dir);                                // 0x00b81630 (ret 8, sret)
    bool IsWaterPoint(float *pos);                                // 0x00b7e3e0 (ret 4)
    Quaternion BuildSurfaceOrientation(const Vector3& pos);                  // 0x00b7f190 (ret 4, sret)
};
struct RefCounted {
    virtual int   AddRef() = 0;                 // +0x00
    virtual void  Release() = 0;                // +0x04
    virtual void  r08() = 0;                    // +0x08
    virtual void  r0c() = 0;                    // +0x0c
    virtual void  r10() = 0;                    // +0x10
    virtual void  r14() = 0;                    // +0x14
    virtual void  r18() = 0;                    // +0x18
    virtual void  r1c() = 0;                    // +0x1c
    virtual void  r20() = 0;                    // +0x20
    virtual void  r24() = 0;                    // +0x24
    virtual void  r28() = 0;                    // +0x28
    virtual void* GetPosition() = 0;            // +0x2c
    virtual void  r30() = 0;                    // +0x30
    virtual void  r34() = 0;                    // +0x34
    virtual void  r38() = 0;                    // +0x38
    virtual void  r3c() = 0;                    // +0x3c
    virtual void  r40() = 0;                    // +0x40
    virtual void  r44() = 0;                    // +0x44
    virtual void  r48() = 0;                    // +0x48
    virtual void  r4c() = 0;                    // +0x4c
    virtual void  r50() = 0;                    // +0x50
    virtual void  r54() = 0;                    // +0x54
    virtual void* v58() = 0;                    // +0x58
    virtual void* v5c(void* out) = 0;           // +0x5c
    virtual void  v60() = 0;                    // +0x60
};
struct SimSerializable {
    virtual void  w00() = 0;
    virtual void  w04() = 0;
    virtual void  w08() = 0;
    virtual void  w0c() = 0;
};
struct SpatialA {  // defined in SPGonzago/_at_00c80000.cpp
    void MaybeCall();  // 0x00c88510
};
struct cGameData : RefCounted, SimSerializable {
    cGameData();                                        // 0x00b18660
    ~cGameData();                                       // 0x00b184c0
    bool  IsDestroyed(void* ctx);                       // 0x00bfd0d0
    bool  Write(void* io);                              // 0x00b18590
    void  SetGameDataOwner2(void* owner);               // 0x00b18550
    void* Cast(int type);                               // 0x00b18460
    void  Func80() { ((SpatialA*)this)->MaybeCall(); }  // 0x00c88510
    void  TribalEvent(int arg);                         // 0x00c9be90
    char  mData[0x34 - 8];
};
struct CompactObj {
    virtual void  k00();                    // +0x00
    virtual void  k04();                    // +0x04
    virtual void  k08();                    // +0x08
    virtual void  k0c();                    // +0x0c
    virtual void  k10();                    // +0x10
    virtual void  k14();                    // +0x14
    virtual void  k18(float value, int id, int a, void* b, int c); // +0x18
    virtual void  k1c();                    // +0x1c
    virtual void  k20();                    // +0x20
    virtual void  k24();                    // +0x24
    virtual void  k28();                    // +0x28
    virtual void* k2c();                    // +0x2c
    char mTail[0x18];                       // total 0x1c
};
struct cSpatialObject {
    virtual void s00() = 0;
    cSpatialObject();                                   // 0x00c89630
    ~cSpatialObject();                                  // 0x00c8a420
    void  SetLocalExtents(void* ext, float radius);     // 0x00c89160
    void* Cast(int type);                               // 0x00c884f0
    bool  Write(void* io);                              // 0x00c88a90
    void  func80h();                                    // 0x00c88510
    void  func54h(void* a);                             // 0x00c88670
    void  func58h(void* a);                             // 0x00c886d0
    void  OnExtentsChanged(void* a, float b);           // 0x00c9be50

    char      mPad004[0x50];                            // +0x004
    int       mMaterialType;                            // +0x054 (abs +0x088)
    char      mPad058[0x38];                            // +0x058
    uint32_t  mModelInstance;                           // +0x090 (abs +0x0c4)
    uint32_t  mPad094;                                  // +0x094
    uint32_t  mModelGroup;                              // +0x098 (abs +0x0cc)
    char      mPad09c[8];                               // +0x09c
    void*     mpTribe;                                  // +0x0a4 (abs +0x0d8)
    char      mPad0a8[0x10];                            // +0x0a8
    CompactObj mSub;                                    // +0x0b8 (abs +0x0ec)
};
struct cCombatant {
    virtual void c00() = 0;
    cCombatant();                                       // 0x00bfd4e0
    ~cCombatant();                                      // 0x00bfcd00
    void* Cast(int type);                               // 0x00bfc380
    float mf04;                                         // +0x004 (abs +0x124)
    char  mData[0xc0];
};
template <class T>
struct RefPtr {
    T* p;
    RefPtr() : p(0) {}
    ~RefPtr() { if (p) ((RefCounted*)p)->Release(); }
};
struct cTribeHut : cGameData, cSpatialObject, cInteractionTarget, cCombatant {
    cTribeHut();                                        // 0x00c9bf90
    virtual ~cTribeHut();                               // 0x00c9c120
    void* Cast(int type);                               // 0x00c9bdf0
    void  SetRefCountDelta(char on);                    // 0x00c9bef0
    void  UpdateEmpireColor();                          // 0x00c9bf30

    void* mpModel1e8;                                   // +0x1e8
    void* mpModel1ec;                                   // +0x1ec
    void* mpModel1f0;                                   // +0x1f0
    void* mpModel1f4;                                   // +0x1f4
    void* mpModel1f8;                                   // +0x1f8
    void* mpModel1fc;                                   // +0x1fc
    void* mpModel200;                                   // +0x200
    void* mpModel204;                                   // +0x204
    void* mpModel208;                                   // +0x208
    void* mpModel20c;                                   // +0x20c
    void* mpModel210;                                   // +0x210
    void* mpModel214;                                   // +0x214
    bool  mFlag218;                                     // +0x218
    char  mPad219[3];
    void* mp218;                                        // +0x21c
    bool  mFlag220;                                     // +0x220
    bool  mFlag221;                                     // +0x221
    char  mPad222[2];
    char  mPad224[4];
    void* mp228;                                        // +0x228
    void* mp22c;                                        // +0x22c
    RefPtr<RefCounted> mpTribe230;                      // +0x230
    RefPtr<RefCounted> mpHitSphere234;                  // +0x234
    int   mRef238;                                      // +0x238
    char  mPad23c[4];
    cGonzagoTimer mTimer;                               // +0x240
};
namespace SP { class cGameViewManager { public:
virtual void h00();
virtual void h04();
virtual void h08();
virtual void h0c();
virtual void h10();
virtual void h14();
virtual void h18();
virtual void h1c();
virtual void h20();
virtual void h24();
virtual void h28();
virtual void h2c();
virtual void h30();
virtual void h34();
virtual void h38();
virtual void h3c();
virtual void h40();
virtual void h44();
virtual void h48();
virtual void h4c();
virtual void h50();
virtual void h54();
virtual void h58();
virtual void h5c();
    virtual void h60(int id, void* a, void* b);                   // +0x60
}; } using ::SP::cGameViewManager;
namespace SP { cGameViewManager* __cdecl GameViewManager(); } using ::SP::GameViewManager;                                // 0x00b3d240
namespace SP { unsigned int GetPlayerEmpireID(); }              // 0x01021090
// ---- items of slice s00c9afb0 end

// ---- items of slice s00c9c1b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const uint32_t kHutDamageHi;                  // 0157c3a0
extern const uint32_t kHutDamageMd;                  // 0157c39c
extern const uint32_t kHutDamageLo;                  // 0157c398
extern const uint32_t kGameMode1654c02;              // 01654c02
extern const uint32_t kGameMode1654c05;              // 01654c05
namespace EA {
namespace IO {
    class IStream;
    bool WriteUint32(IStream* pStream, const uint32_t* pData, uint32_t count, int endian);  // 0093aa70
}
}
namespace EA {
namespace IO {
}
}
struct IRefCounted {
    virtual void AddRef();                           // +0x00
    virtual void Release();                          // +0x04
};
struct ResourceKey {
    uint32_t instance, type, group;
};
namespace EA { namespace ResourceMan { extern "C" const Key& DefaultKey(); } }   // 0x006bb640
struct Property {
    void*    mpData;                                 // +0x00
    uint32_t pad04[3];
    uint16_t mnFlags;                                // +0x10
    uint16_t mnType;                                 // +0x12
    const void* GetValuePtr() const
    {
        if (mnFlags & 0x30)
            return mpData;
        return mnType ? this : 0;
    }
    const EA::ResourceMan::Key& AsKey() const
    {
        if (mnType == 0x20 || mnType == 0x10)
            return *(const EA::ResourceMan::Key*)GetValuePtr();
        return EA::ResourceMan::DefaultKey();
    }
};
struct PropertyList {
    virtual int AddRef();                            // +0x00
    virtual int Release();                           // +0x04
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual bool HasProperty(uint32_t id);           // +0x1c
virtual void v8();
virtual void v9();
    virtual const Property& GetProperty(uint32_t id);  // +0x28
};
struct IPropManager {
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
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList** ppOut); // +0x2c
};
struct IStreamWriter {
virtual void w00();
virtual void w01();
virtual void w02();
virtual void w03();
virtual void w04();
virtual void w05();
    virtual void* GetWriter();                       // +0x18
};
struct ISerializerStream {
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
    virtual IStreamWriter* GetWriterSerializer();    // +0x20
};
struct cGameDataBase {
    bool Write(void* pStream);                       // 00b18590
    bool Read(void* pStream);                        // 00b18600
};
struct cSpatialObjectBase {
    bool Write(void* pStream);                       // 00c88a90
    bool Read(void* pStream);                        // 00c88b00
};
struct ISpatialRef {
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
virtual void s0a();
    virtual void* v2c();                             // +0x2c
virtual void s0c();
virtual void s0d();
    virtual void  v38(void* arg);                    // +0x38
virtual void s0f();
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
virtual void s1a();
virtual void s1b();
virtual void s1c();
virtual void s1d();
virtual void s1e();
virtual void s1f();
virtual void s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
    virtual const ResourceKey* GetModelKey();        // +0x98
};
struct cSPTimer {
    uint8_t pad00[0x10];
    bool  IsRunning();                                                          // 00feba90
    unsigned long long GetElapsedTime();                                        // 00bc3190
};
extern "C" const ResourceKey gDefaultResourceKey;        // 01699a04 (default position) 0x01699a04
extern "C" SP::cDataSerializerGeneric gSerializableKey[];                 // 0157c3d0 0x0157c3d0
struct S00bfc490 { float __thiscall FUN_00bfc490(); };                  // combatant: fraction of health left
struct S00bfc720 { void __thiscall FUN_00bfc720(); };                   // cCombatant::ReleaseSlots
struct S00c3f2d0 { };         // intrusive-pointer assign on the hut noun
struct S00ac0450 { void __thiscall FUN_00ac0450(); };                   // cInteractionTarget
struct S00c8b2e0 { };                   // cSpatialObject
namespace SP { class cTribe_s00c9_82a0 { public: void UpdateToolPosition(int toolType); }; }  // 00c987b0
struct S00c3f160 { void __thiscall FUN_00c3f160(const void* pCenter, float fRadius); };  // cHitSphere::SetSphere
struct S00c88670 { void __thiscall FUN_00c88670(int a); };              // VecThing::Set3
static const float kHitGridWeight = 5.0f;                                      // 0x01486110
void* FUN_0059aed0(void* pOut, const void* pKey, void* pIn);  // 0059aed0
namespace sp7a0 { bool  IsValidDirection_s005ab7a0(const void* p); } using ::sp7a0::IsValidDirection_s005ab7a0;                   // 0059ab70
class cTribeTool {
public:
    // --- vtable (this+0x00)
    virtual void     v00(); // +0x00
virtual void     v01();
virtual void     v02();
virtual void     v03();
virtual void     v04();
virtual void     v05();
virtual void     v06();
virtual void     v07();
virtual void     v08();
virtual void     v09();
virtual void     v0a();
virtual void     v0b();
    virtual uint32_t GetPositionKey();               // +0x30
virtual void     v0d();
virtual void     v0e();
virtual void     v0f();
virtual void     v10();
virtual void     v11();
    virtual void     SetOwnerKey(uint32_t key);      // +0x48
    virtual uint32_t GetOwnerKey();                  // +0x4c
virtual void     v14();
virtual void     v15();
    virtual bool     GetToolType();                  // +0x58
    virtual const void* GetModelKey();               // +0x5c
virtual void     v18();
virtual void     v19();

    // --- data
    uint8_t  pad04[0x2c - 0x04];
    IRefCounted* mpOwner2C;                          // +0x2c
    uint8_t  pad30[0x34 - 0x30];
    uint8_t  mSpatial[0x108 - 0x34];                 // +0x34 spatial object
    uint8_t  pad108[0x120 - 0x108];
    uint8_t  mCombatant[0x1e8 - 0x120];              // +0x120 combatant sub-object
    union {
        struct {
            int      mDamageHi;                      // +0x1e8
            int      mDamageHiP1;                    // +0x1ec
            int      mDamageHiP2;                    // +0x1f0
            int      mDamageMd;                      // +0x1f4
            int      mDamageMdP1;                    // +0x1f8
            int      mDamageMdP2;                    // +0x1fc
            int      mDamageLo;                      // +0x200
            int      mDamageLoP1;                    // +0x204
            int      mDamageLoP2;                    // +0x208
            int      mDamageHiQ1;                    // +0x20c
            int      mDamageHiQ2;                    // +0x210
            int      mDamageHiQ3;                    // +0x214
            uint8_t  pad218[0x220 - 0x218];
        };
        struct {
            uint8_t  pad1e8[0x200 - 0x1e8];
            cSPTimer mTimer200;                      // +0x200  (creation timer)
            uint8_t  pad210[0x220 - 0x210];
        };
    };
    cSPTimer mTimer220;                              // +0x220  (last-use timer)
    void*    mpNoun;                                 // +0x230
    void*    mpOwner234;                             // +0x234
    uint8_t  pad238[0x240 - 0x238];
    int      mStrikeCount240;                        // +0x240
    int      mStrikeCount244;                        // +0x244
    void*    mpField248;                             // +0x248

    // --- methods
    void  RemoveOwner();                             // 00c9c1b0
    void  SetOwnerIface(void* p);                    // 00c9c250
    bool  Serialize_Write(SP::cIObjectDatabaseOStream* pStream);            // 00c9c310
    bool  Serialize_Read(SP::cIObjectDatabaseIStream* pStream);             // 00c9c3c0
    void  SetupTribeHut(int arg);                    // 00c9c500
    uint32_t GetToolPosition(void* pOut);            // 00c9c5e0
    bool  HasToolNoun();                             // 00c9c2e0
    void  RefreshModelProps();                       // 00c9c680
    void* AsInterface(void* pIID);                   // 00c9cee0
    void  AddStrikePoint(bool b);                    // 00c9cf90
    uint32_t SpawnToolIcon();                        // 00c9cfd0
    void  ReleaseToolIcon();                         // 00c9d030
    const char* GetToolTypeAsCharStar();             // 00c9d090
    uint32_t GetToolIconKey();                       // 00c9d110
    float GetTimeSinceCreation();                    // 00c9d160
    float GetTimeSinceLastUse();                     // 00c9d1c0
};
struct cToolNounOwner {
    uint8_t    pad00[0x120];
    cTribeTool mTool;                                // +0x120
};
struct cToolNounSpawner {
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
virtual void n0a();
virtual void n0b();
virtual void n0c();
virtual void n0d();
virtual void n0e();
virtual void n0f();
virtual void n10();
virtual void n11();
virtual void n12();
virtual void n13();
virtual void n14();
virtual void n15();
virtual void n16();
virtual uint32_t GetOwnerNoun();                     // +0x5c
};
struct cByteBuffer {
    uint8_t* mpBegin;                                // +0x00
    uint8_t* mpEnd;                                  // +0x04
};
struct Vector3Ops;
class CreatureBase { public: bool IsWithinSight(const Vector3Ops& position, float distance, float scale); };   // 0x00c11480
#define PV(n) virtual void v##n();
struct TribeOwner {                    // the parts of a tribe (cTribe) that a hut's TakeHit calls
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18)
    virtual unsigned int GetPoliticalID();                               // +0x4c
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35)
    virtual const struct TribeMemberList& GetMembers();                  // +0x90
};
struct BehaviorTreeStimuli {           // the start of a creature's behavior tree data
    uint8_t  pad[8];
    Stimuli  mStimuli;                 // +0x08
};
struct TribeMember {                   // the parts of a tribe member (cSPCreatureCitizen) that TakeHit reads
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
    PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35)
    PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47)
    virtual bool CanSeeCreature(const SP::cSPCreatureBase* other, float scale, float extra) const;    // +0xc0
    uint8_t  pad004[0xc0 - 0x4];
    void*    mSpatial;                 // +0x0c0 (cSpatialObject)
    uint8_t  pad0c4[0xb4c - 0xc4];
    BehaviorTreeStimuli* mpBehaviorTreeData;   // +0xb4c
    SP::cSpatialObject* AsSpatial() { return (SP::cSpatialObject*)&mSpatial; }
    SP::cSPCreatureCitizen* AsCitizen() { return (SP::cSPCreatureCitizen*)this; }
};
#undef PV
struct TribeMemberList { TribeMember** mpBegin; TribeMember** mpEnd; };
struct HitGrid {                       // cHierGrid
    unsigned NewEntry(uint32_t key, const cSPVector3* position, float radius, float weight, SP::cGameData* attacker,
                      struct TribeHutObject* target);                    // 0x00bc8400
};
HitGrid* GetHitGrid();                                                   // 0x00bc8000
struct Sim { bool HasId(int id); };                                      // 0x00ae3d40
extern "C" Sim* FUN_00b26930();                                          // 0x00b26930
extern "C" SP::cGameData* FUN_00ac80d0_00ac80d0(SP::cGameData* object, int classId) throw(...);   // 0x00ac80d0  object_cast
namespace SP { void* GetActivePlanet(); }                                // 0x01021260
namespace EA { namespace COM { class IRefCount; } }
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out,
                                                                 const rw::math::fpu::QuaternionTemplate<float, 0>& q);   // 0x0059c190
}
struct MessageBase {                   // UI::BehaviorMessage: the reference-counted part of a message
    virtual void v0();
    volatile long mRefCount;
    MessageBase() { _InterlockedExchange(&mRefCount, 0); }
};
struct MessageData {                   // EA::Messaging::MessageBasic<5>
    union Slot {
        TribeOwner* mTribe;
        uint64_t mUint64;
    };
    Slot mData[5];
    uint32_t mId;
    MessageData(uint32_t id) : mId(id) {}
};
struct TribeMessage : MessageData, MessageBase {   // SP::MessageBasicRC<5>; the part with the vtable comes first in memory
    uint32_t mRCFlags;                 // +0x38
    __forceinline TribeMessage(uint32_t id) : MessageData(id), mRCFlags(0) {}
    ~TribeMessage();                   // 0x00421cf0 SlotMessage::Destruct
    virtual void v0();
    void SetObject(int index, void* object)
    {
        ((SP::MessageBasicRC<5>*)(MessageBase*)this)->SetIRefCount(index, (EA::COM::IRefCount*)object);
    }
};
struct XformMsg {                      // an effect transform (EA::Swarm::cTransform) with its out-of-line constructor
    uint16_t mFlags;                   // +0x00
    uint16_t mModificationCount;       // +0x02
    cSPVector3 mTranslation;           // +0x04
    float mScale;                      // +0x10
    rw::math::fpu::Matrix33Template<float, 0> mRotation;   // +0x14
    XformMsg();                        // 0x00434040
    void SetTranslation(const cSPVector3& translation) { mTranslation = translation; mFlags |= 4; ++mModificationCount; }
    void SetRotation(const rw::math::fpu::Matrix33Template<float, 0>& rotation) { mRotation = rotation; mFlags |= 2; ++mModificationCount; }
};
class cPlanet_s00c8_30f0 {  // defined in SPGonzago/SPPlanet.cpp
public:
    void FUN_00c71370(int pObj);    // 00c71370
    int  GetTechLevel();            // 00c70e00
    int  FUN_00c71120();            // 00c71120
};
struct S_00c70de0 { void m(void* level); };  // 00c70de0, SmallFunctions.cpp
struct HutCombatant : public SP::cCombatant {          // the hut's combatant part, at hut +0x120
    struct TribeHutObject* Hut() { return (struct TribeHutObject*)((char*)this - 0x120); }
    virtual void TakeHit(float damage, unsigned int attackerId, SP::cCombatant::eDamageType type, const cSPVector3& direction,
                         SP::cCombatant* attacker);    // 0x00c9c8a0
};
struct TribeHutObject {                // cTribeHut at its retail offsets
    uint8_t     pad000[0x34];
    void*       mSpatial;              // +0x034 (cSpatialObject)
    uint8_t     pad038[0x230 - 0x38];
    TribeOwner* mpTribe;               // +0x230
    SP::cSpatialObject* AsSpatial() { return (SP::cSpatialObject*)&mSpatial; }
};
// ---- items of slice s00c9c1b0 end

// @ 0x00571f80
extern "C" void __cdecl Start3dSoundByName_00571f80(uint32_t soundId, uint32_t objectId, float x, float y, float z) throw(...)
{
    EA::Audio::SystemAT* sys = EA::Audio::GetSystemAT();
    if (sys) {
        sys->BeginMessage(0x3475365);
        sys->SetInt(0x3475381, soundId);
        sys->SetInt(0x3475385, objectId);
        sys->SetFloat(0x3475391, x);
        sys->SetFloat(0x3475395, y);
        sys->SetFloat(0x3475398, z);
        sys->SendMessage();
    }
}

// @ 0x00c9be90
void cGameData::TribalEvent(int arg)
{
    IsDestroyed((void*)arg);
    char local[12];
    GameViewManager()->h60(0x498ef27,
        ((RefCounted*)((char*)this - 0xec))->GetPosition(),
        ((RefCounted*)((char*)this - 0xec))->v5c(local));
}

// @ 0x00c9bef0
void cTribeHut::SetRefCountDelta(char on)
{
    if (on)
        ++mRef238;
    else
        --mRef238;
}

// @ 0x00c9bf30
void cTribeHut::UpdateEmpireColor()
{
    cGameData::Func80();
    if (SP::GetCurrentGameMode() == SP::kTribeMode)
        return;
    if (!((cPlanetModel_s00b7e3e0*)SP::PlanetModel())->IsWaterPoint((float *)((const Vector3*)GetPosition())))
        return;
    mSub.k18(mf04, SP::GetPlayerEmpireID(), 0, &g_01699998, 0);
}

// @ 0x00c9bf90
cTribeHut::cTribeHut()
: mpModel1e8(0), mpModel1ec(0), mpModel1f0(0), mpModel1f4(0),
      mpModel1f8(0), mpModel1fc(0), mpModel200(0), mpModel204(0),
      mpModel208(0), mpModel20c(0), mpModel210(0), mpModel214(0),
      mFlag218(false), mp218(0), mFlag220(false), mFlag221(false),
      mp228(0), mp22c(0), mRef238(0)
{
    ((VecThing*)(cSpatialObject*)this)->Set4((float*)&g_TribeCullExtents);
}

// @ 0x00c9c120
cTribeHut::~cTribeHut()
{
}
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { SP::eGameMode GetCurrentGameMode(); }

struct il2c_vc0_s00c9c1b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00c9c1b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00c9c1b0 {
    virtual void s0(); virtual void s1();
};
struct C_00ac0450_s00c9c1b0 { void FUN_00ac0450(); };
extern "C" int __cdecl FUN_00b3d300(...);
// @ 0x00c9c1b0
void cTribeTool::RemoveOwner()
{
    int t1021;
    int t1003 = *(int*)&mpNoun;
    if (t1003 != 0) {
        mpNoun = 0;
        ((il2c_vc0_s00c9c1b0*)t1003)->s1();
    }
    ((SP::cCombatant*)((int)this + 288))->ReleaseSlots();
    int t1013 = *(int*)&mpOwner234;
    if (t1013 != 0) {
        ((IObj_s00c3_f2d0*)t1013)->DoF3d2((RefObj3 *)0);
        int t1017 = *(int*)&mpOwner234;
        ((SP::cGameNounManager*)(((int)SP::NounManager())))->RemoveNoun((SP::cGameData *)t1017);
        int t1025 = *(int*)&mpOwner234;
        mpOwner234 = 0;
        if (t1025 != 0) {
            ((il2c_vc1_s00c9c1b0*)t1025)->s1();
        }
    }
    int t1031 = *(int*)&mpOwner2C;
    if (t1031 != 0) {
        mpOwner2C = 0;
        ((il2c_vc2_s00c9c1b0*)t1031)->s1();
    }
    ((C_00ac0450_s00c9c1b0*)((int)this + 264))->FUN_00ac0450();
    ((Simulator::cSpatialObject*)((int)this + 52))->sub_b2e0();
}

// @ 0x00c9c250
void cTribeTool::SetOwnerIface(void* p)
{
    void* old = mpNoun;
    if (p != old) {
        if (p != 0)
            ((IRefCounted*)p)->AddRef();
        mpNoun = p;
        if (old != 0)
            ((IRefCounted*)old)->Release();
    }
    if (mpNoun != 0) {
        SetOwnerKey(((cTribeTool*)mpNoun)->GetOwnerKey());
    }
}

// @ 0x00c9c2c0
void __stdcall FUN_00c9c2c0(cByteBuffer* pBuf)
{
    if (pBuf->mpBegin != pBuf->mpEnd) {
        *pBuf->mpBegin = 0;
        pBuf->mpEnd = pBuf->mpBegin;
    }
}

// @ 0x00c9c2e0
bool cTribeTool::HasToolNoun()
{
    if (mDamageMdP2 == 0)                            // +0x1fc (tool type)
        return false;
    cToolNounSpawner* spawner = (cToolNounSpawner*)((uint8_t*)this - 0x34);
    cToolNounOwner* noun = (cToolNounOwner*)spawner->GetOwnerNoun();  // vtable +0x5c
    return noun->mTool.GetToolType();                // vtable +0x58 on noun+0x120
}

// @ 0x00c9c310
bool cTribeTool::Serialize_Write(SP::cIObjectDatabaseOStream* pStream)
{    struct LocalIO {
        static __forceinline void WriteU32(void* pIO, uint32_t v) {
            EA::IO::WriteUint32((EA::IO::IStream*)pIO, &v, 1, 0);
        }
    };
    IStreamWriter* pWriter = ((ISerializerStream*)pStream)->GetWriterSerializer();
    LocalIO::WriteU32(pWriter->GetWriter(), 0xee02c7);
    bool ok = ((cGameDataBase*)this)->Write(pStream)
           && ((SP::cSpatialObject*)mSpatial)->SP::cSpatialObject::Write(*pStream)
           && ((SP::cCombatant*)mCombatant)->SP::cCombatant::Write(*pStream);
    SP::cVarListSerializer vs(this, gSerializableKey, 0x1a80d26);
    if (ok) {
        if (vs.Serialize(*pStream))
            return true;
    }
    return false;}

// @ 0x00c9c3c0
bool cTribeTool::Serialize_Read(SP::cIObjectDatabaseIStream* pStream)
{
    uint32_t version;
    IStreamWriter* pWriter = ((ISerializerStream*)pStream)->GetWriterSerializer();
    void* pIO = pWriter->GetWriter();
    EA::IO::ReadInt32((EA::IO::IStream *)pIO, (int32_t *)&version, 1, 0);
    bool ok = ((cGameDataBase*)this)->Read(pStream)
           && ((cSpatialObjectBase*)mSpatial)->Read(pStream)
           && ((SP::cCombatant*)mCombatant)->SP::cCombatant::Read(*pStream);
    SP::cVarListSerializer vs(this, gSerializableKey, 0x1a80d26);
    ok = ok && vs.Serialize(*pStream);
    {
        void* pm = SP::PlanetModel();
        if (*(void**)((uint8_t*)pm + 0x24) != 0) {
            ISpatialRef* pSpatial = (ISpatialRef*)mSpatial;
            pSpatial->v38(pSpatial->v2c());
        }
    }
    return ok;
}

struct il2c_vc0_s00c9c500 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00c9c500 {
    virtual void s0();
};
struct il2c_vc2_s00c9c500 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00c9c500 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual float s28();
};
struct il2c_vc4_s00c9c500 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
extern "C" unsigned char g_01654c04[];
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c3f160_s00c9c500 { int FUN_00c3f160(unsigned int, float); };
struct C_00c3f2d0_s00c9c500 { void FUN_00c3f2d0(unsigned int); };
// @ 0x00c9c500
void cTribeTool::SetupTribeHut(int arg)
{
    int t1020;
    if ((int)SP::GetCurrentGameMode() == (int)g_01654c04) {
        if ((int)mDamageLo == 0) {
            int t1010 = (int)SP::NounManager();
            int t1011 = (int)((SP::cGameNounManager*)t1010)->CreateNoun((EA::COM::ClassId)48704686);
            if (t1011 != 0) {
                t1020 = ((int)((il2c_vc0_s00c9c500*)t1011)->s3(48699994));
            } else {
                t1020 = 0;
            }
            int t1022 = mDamageLo;
            if (t1020 != t1022) {
                if (t1020 != 0) {
                    ((il2c_vc1_s00c9c500*)t1020)->s0();
                }
                mDamageLo = t1020;
                if (t1022 != 0) {
                    ((il2c_vc2_s00c9c500*)t1022)->s1();
                }
            }
            if (mDamageLo != 0) {
                ((IObj_s00c3_f2d0*)((C_00c3f2d0_s00c9c500*)mDamageLo))->DoF3d2((RefObj3 *)((int)this + (-52)));
            }
        }
    }
    ((VecThing*)this)->Set3((float *)arg);
    int t1046 = (int)SP::GetCurrentGameMode();
    if (t1046 == (int)g_01654c04) {
        int t1051 = mDamageLo;
        float t20 = (float)((il2c_vc3_s00c9c500*)this)->s28();
        t1046 = (int)((C_00c3f160_s00c9c500*)t1051)->FUN_00c3f160((unsigned int)((int)((il2c_vc4_s00c9c500*)(int)this)->s11()), (float)((t20 + t20)));
    }
    if (mDamageMdP2 != 0) {
        ((SP::cTribe_s00c9_82a0*)mDamageMdP2)->UpdateToolPosition(12);
        return;
    }
}

// @ 0x00c9c5e0
uint32_t cTribeTool::GetToolPosition(void* pOut)
{
    uint32_t key = GetPositionKey();                 // vtable +0x30
    (void)key;
    float tmp[3];
    float v[3];
    float* p = (float*)FUN_0059aed0(&tmp[0], &gDefaultResourceKey, (void*)key);
    v[0] = p[0]; v[1] = p[1]; v[2] = p[2];
    float* dst = (float*)pOut;
    if (IsValidDirection_s005ab7a0(&v[0])) {
        dst[0] = v[0]; dst[1] = v[1]; dst[2] = v[2];
    } else {
        dst[0] = ((const float*)&gDefaultResourceKey)[0];
        dst[1] = ((const float*)&gDefaultResourceKey)[1];
        dst[2] = ((const float*)&gDefaultResourceKey)[2];
    }
    return (uint32_t)dst;
}

// @ 0x00c9c680
// The models of the damage states: the hut's own model, unless its property list names others.
void cTribeTool::RefreshModelProps()
{
    using EA::ResourceMan::Key;
    Key* const models = (Key*)&mDamageHi;                              // one per damage state, and the plain one
    const Key key = ((SP::cSpatialObject*)mSpatial)->GetModelKey();
    models[2] = key;
    models[1] = key;
    models[0] = key;
    models[3] = key;

    EA::AutoRefCount<PropertyList> list;
    if (((IPropManager*)SP::PropertyManager())->GetPropertyList(key.mInstance, key.mGroup, list.AsPPTypeParam())) {
        if (list->HasProperty(kHutDamageHi)) {
            models[2] = list->GetProperty(kHutDamageHi).AsKey();
            models[2].mType = 0xb1b104;
            models[2].mGroup = 0x2be764e2;
        }
        if (list->HasProperty(kHutDamageMd)) {
            models[1] = list->GetProperty(kHutDamageMd).AsKey();
            models[1].mType = 0xb1b104;
            models[1].mGroup = 0x2be764e2;
        }
        if (list->HasProperty(kHutDamageLo)) {
            models[0] = list->GetProperty(kHutDamageLo).AsKey();
            models[0].mType = 0xb1b104;
            models[0].mGroup = 0x2be764e2;
        }
    }
}

// @ 0x00c9c8a0
// A hit on a tribe's hut: the tribe remembers who did it and members that notice the attacker react; a hut that is
// destroyed tells the listeners, and outside the tribal stage it is blown up and removed.
void HutCombatant::TakeHit(float damage, unsigned int attackerId, SP::cCombatant::eDamageType type, const cSPVector3& direction,
                           SP::cCombatant* attacker)
{
    const bool wasStanding = mHealthPoints > 1.5258789e-05f;
    const int mode = SP::GetCurrentGameMode();
    if (mode == SP::kSpaceMode)
        damage *= 20.0f;
    SP::cCombatant::TakeHit(damage, attackerId, type, direction, attacker);

    if (mode == SP::kTribeMode) {
        TribeOwner* const tribe = Hut()->mpTribe;
        if (!tribe)
            return;

        if (mHealthPoints > 0.0f) {
            if (attackerId != -1) {
                FUN_00c8e720(attackerId);
                SP::RelationshipManager()->RecordEvent(Hut()->mpTribe->GetPoliticalID(), attackerId, (SP::eRelationshipEvents)0x530cf04, 1.0f);
            }
            if (attacker) {
                SP::cSpatialObject* spatial = 0;
                SP::cSpatialObject* const attackerBody = attacker->AsSpatialObject();
                spatial = Hut()->AsSpatial();
                GetHitGrid()->NewEntry(0xb9d14c31, &spatial->GetPosition(), attackerBody->SpatialSlot29() + spatial->SpatialSlot29(), 5.0f, attacker->AsGameData(), Hut());
                const TribeMemberList& members = Hut()->mpTribe->GetMembers();
                StimulusTarget* const stimulus = (StimulusTarget*)attacker->AsInterface((EA::COM::InterfaceId)0xee3f516e);
                const SP::cSPCreatureBase* const creature = (const SP::cSPCreatureBase*)attacker->AsInterface((EA::COM::InterfaceId)0xce9f6639);
                SP::cSpatialObject* const source = attacker->AsSpatialObject();
                for (TribeMember** it = members.mpBegin, **end = members.mpEnd; it != end; ++it) {
                    TribeMember* const member = *it;
                    SP::cSpatialObject* const body = member->AsSpatial();
                    bool notices = !body->GetIsPlayerOwned();
                    if (!notices) {
                        if (creature) {
                            notices = member->CanSeeCreature(creature, 1.0f, 0.0f) || member->AsCitizen()->CanHear(creature, 1.0f, 0.0f);
                        } else {
                            const cSPVector3& from = source->GetPosition();
                            const cSPVector3& to = body->GetPosition();
                            const float dx = to.x - from.x;
                            const float dy = to.y - from.y;
                            const float dz = to.z - from.z;
                            float distance = dx * dx;
                            distance += dy * dy;
                            distance += dz * dz;
                            distance = sqrtf(distance);
                            distance -= body->SpatialSlot29();
                            distance += source->SpatialSlot29();
                            distance = SseMaxZero(distance);
                            notices = ((CreatureBase*)member)->IsWithinSight((const Vector3Ops&)source->GetPosition(), distance, 1.0f);
                        }
                    }
                    if (notices)
                        member->mpBehaviorTreeData->mStimuli.Add(0, 0x20000, 5.0f, stimulus);
                }
            }
            if (GetHealthPointPercent() < 0.9f)
                mDamageState = (SP::cCombatant::eDamageState)1;
        } else if (wasStanding) {
            if (attackerId != -1)
                SP::RelationshipManager()->RecordEvent(tribe->GetPoliticalID(), attackerId, (SP::eRelationshipEvents)0x530cf05, 1.0f);

            SP::cTribe* attackerTribe = 0;
            SP::cSPCreatureCitizen* const citizen =
                (SP::cSPCreatureCitizen*)FUN_00ac80d0_00ac80d0(attacker ? attacker->AsGameData() : 0, 0x18eb4b7);
            if (citizen)
                attackerTribe = citizen->GetTribe();
            TribeMessage message(0x58baddd);
            message.SetObject(0, Hut()->mpTribe);
            message.SetObject(1, Hut());
            message.SetObject(2, attackerTribe);
            SP::MessageServer()->MessageSend(message.mId, (MessageBase*)&message, 0);
        }
    } else if (mode == SP::kSpaceMode || mode == SP::kCivMode) {
        if (mHealthPoints <= 0.0f && Hut()->mpTribe && (mode != SP::kCivMode || FUN_00b26930()->HasId((int)Hut()->mpTribe))) {
            EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect;
            if (SP::EffectsManager()->CreateVisualEffect(0x87d89ca9, 0, effect.AsPPTypeParam())) {
                SP::cSpatialObject* const spatial = Hut()->AsSpatial();
                const EA::ResourceMan::Key modelKey = spatial->GetModelKey();
                int modelIDs[2] = { modelKey.mInstance, modelKey.mGroup };
                effect->SetIntParams((EA::Swarm::cIVisualEffect::tIntParamType)6, modelIDs, 2);
                XformMsg transform;
                transform.SetTranslation(spatial->GetPosition());
                rw::math::fpu::Matrix33Template<float, 0> rotation;
                SP::Matrix3FromQuaternion(&rotation, (const rw::math::fpu::QuaternionTemplate<float, 0>&)spatial->GetOrientation());
                transform.SetRotation(rotation);
                effect->SetSourceTransform((const EA::Swarm::cTransform&)transform);
                effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
            }
            if (mode == SP::kSpaceMode) {
                cPlanet_s00c8_30f0* const planet = (cPlanet_s00c8_30f0*)SP::GetActivePlanet();
                if (planet) {
                    void* const species = ((S_s00c8_ea40*)Hut()->mpTribe)->FUN_00c8ea40();
                    if (species) {
                        planet->FUN_00c71370((int)species);
                        if (planet->GetTechLevel() == 2 && planet->FUN_00c71120() == 0)
                            ((S_00c70de0*)planet)->m((void*)1);
                    }
                }
                TribeMessage message(0x4b3370f);
                message.mData[0].mTribe = Hut()->mpTribe;
                SP::MessageServer()->MessageSend(message.mId, (MessageBase*)&message, 0);
            }
            TribeOwner* const tribe = Hut()->mpTribe;
            SP::NounManager()->RemoveNoun((SP::cGameData*)tribe);
        }
    }
}

// @ 0x01356230
void FUN_01356230(void)
{
    PropDesc d;

    d.mName = "mpTribe";
    d.mHash = 0x33e0b60;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)&Info_AddOffset;
    d.mFn24 = (void*)&Simulator::ReadObjectPtr_4f396a66;
    d.mFn28 = (void*)FUN_00bca960;
    d.mFn2C = (void*)&NoOp;
    d.mFn30 = (void*)&ClearBuffer;
    d.mFn34 = (void*)&Simulator::Valid_00b6f550;
    d.mFn38 = (void*)&Simulator::ToXmlObjectPtr;
    d.mType = 0x230;
    gTribePropDesc = d;

    d.mName = "mUndamagedModel";
    d.mHash = 0x33e0b61;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)&Info_AddOffset;
    d.mFn24 = (void*)ReadKey_00ae3430;
    d.mFn28 = (void*)&Simulator::WriteKey;
    d.mFn2C = (void*)&ParseColorRGB;
    d.mFn30 = (void*)&FormatColorRGB;
    d.mFn34 = (void*)&SP::AlwaysTrue;
    d.mFn38 = (void*)&Simulator::ToXmlResourceKey;
    d.mType = 0x20c;
    gUndamagedModelPropDesc = d;

    d.mName = "mDestructModelHi";
    d.mHash = 0x33e0b62;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)&Info_AddOffset;
    d.mFn24 = (void*)ReadKey_00ae3430;
    d.mFn28 = (void*)&Simulator::WriteKey;
    d.mFn2C = (void*)&ParseColorRGB;
    d.mFn30 = (void*)&FormatColorRGB;
    d.mFn34 = (void*)&SP::AlwaysTrue;
    d.mFn38 = (void*)&Simulator::ToXmlResourceKey;
    d.mType = 0x200;
    gDestructModelHiPropDesc = d;

    d.mName = "mDestructModelLo";
    d.mHash = 0x33e0b63;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)&Info_AddOffset;
    d.mFn24 = (void*)ReadKey_00ae3430;
    d.mFn28 = (void*)&Simulator::WriteKey;
    d.mFn2C = (void*)&ParseColorRGB;
    d.mFn30 = (void*)&FormatColorRGB;
    d.mFn34 = (void*)&SP::AlwaysTrue;
    d.mFn38 = (void*)&Simulator::ToXmlResourceKey;
    d.mType = 0x1e8;
    gDestructModelLoPropDesc = d;

    d.mName = "mDestructModelMd";
    d.mHash = 0x33e0b64;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)&Info_AddOffset;
    d.mFn24 = (void*)ReadKey_00ae3430;
    d.mFn28 = (void*)&Simulator::WriteKey;
    d.mFn2C = (void*)&ParseColorRGB;
    d.mFn30 = (void*)&FormatColorRGB;
    d.mFn34 = (void*)&SP::AlwaysTrue;
    d.mFn38 = (void*)&Simulator::ToXmlResourceKey;
    d.mType = 0x1f4;
    gDestructModelMdPropDesc = d;

    d.mName = "mpHitSphere";
    d.mHash = 0x5651e69;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)&Info_AddOffset;
    d.mFn24 = (void*)&Simulator::ReadObjectPtr_02e71a5a;
    d.mFn28 = (void*)FUN_00bca960;
    d.mFn2C = (void*)&NoOp;
    d.mFn30 = (void*)&ClearBuffer;
    d.mFn34 = (void*)&Simulator::Valid_00b6f550;
    d.mFn38 = (void*)&Simulator::ToXmlObjectPtr;
    d.mType = 0x234;
    gHitSpherePropDesc = d;
}
extern "C" void* g_TribeCullExtents = 0;  // 0x0157c3b4
extern "C" void* g_01699998 = 0;  // 0x01699998
