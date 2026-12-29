// src/game/SPGonzago/_at_00ae0000.cpp -- migrated from slice(s) s00aef610, s00aee680 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00ae0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include <string.h>
#include <new>
#include "write_typed_value.h"
#include "vector_copy.h"
#include "var_list_serializer.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "hkThreadMemory.h"
#include "EA/AutoRefCount.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Swarm/cTransform.h"
struct hkCollisionListener;
struct hkEntity_s0108_8960 {  // defined in Havok/_at_01080000.cpp
    void removeCollisionListener(hkCollisionListener*);  // 0x01088a70
    void activate();  // 0x01088ae0
    void addCollisionListener(hkCollisionListener*);  // 0x01088c90
};
struct hkArrayUtil_s0107 {  // defined in Havok/_at_01070000.cpp
    static void _reserveExactly(void* array, int newCapacity, int elemSize);  // 0x0107f4a0
    static void _reserveMore(void* array, int elemSize);                      // 0x0107f530
};
class hkBaseRef { public: void addReference(); };  // 0x01082590
struct hkRigidMotion_s0108_7b00 { float getMass() const; };  // 0x01088270
struct cContactProxy {  // defined in SPGonzago/ContactProxy.cpp
    void Update(bool, float);  // 0x00af8a10
};

// ---- items of slice s00aee680 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int intptr_t;
#define nullptr 0
struct Vec4 {
    float mX;
    float mY;
    float mZ;
    float mW;
};
class cTimerThing {
public:
    void BindAnimation(void* pTarget);
};
class cDebugBehavior {
public:
    void* GetOwner();
    void ReleaseOwner();
    void UpdateTransform();
    void SetEnabled(uint8_t bEnabled, float fRate);
    void Update();
    void SetTransform(const Vec4* pTransform, bool bSnap);
    void AddVelocity(const Vec4* pVelocity);

    uint8_t mbBlendActive;                      // 0x00
    uint8_t mbBlendToEnabled;                   // 0x01
    uint8_t mPad02[0x02];                       // 0x02
    float mfBlend;                              // 0x04
    uint8_t mPad08[0x08];                       // 0x08
    Vec4 mCurrent;                              // 0x10
    uint8_t mPad20[0x20];                       // 0x20
    Vec4 mTransform;                            // 0x40
    void* mpOwner;                              // 0x50
    void* mpOwnerRef;                           // 0x54
    uint8_t mPad58[0x18];                       // 0x58
    uint8_t mPad70[0x04];                       // 0x70
    uint8_t mbEnabled;                          // 0x74
    uint8_t mPad75[0x03];                       // 0x75
    float mfRate;                               // 0x78
    uint8_t mPad7c[0x14];                       // 0x7c
    Vec4 mTarget;                               // 0x90
    Vec4 mVelocity;                             // 0xa0
    float mfScale;                              // 0xb0
};
// ---- items of slice s00aee680 end

// ---- items of slice s00aef610 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;       // 0x016E4174
extern void* g_locoListenerVtbl;              // 0x0145C160
extern void* g_locoListenerVtblDestroyed;     // 0x013F8990
static const float g_kLocoSoftFactor = 30.0f;         // 0x014853BC
extern const float g_kLocoTwoHundred;         // 0x01567258 = 200.0f
#pragma pack(push, 8)
#pragma pack(pop)
typedef float hkReal;
class hkWorld_s00ae_f610;
class hkRigidBody_s00ae_f610;
struct __declspec(align(16)) hkVector4_s00ae_f610 {
    hkReal x, y, z, w;
    void operator=(const hkVector4_s00ae_f610& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    hkReal& operator()(int i) { return (&x)[i]; }
    void setZero4() { x = y = z = w = 0.0f; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
    void setAll(hkReal a) { x = y = z = w = a; }
    void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    hkReal lengthSquared3() const { return x * x + y * y + z * z; }
};
static __forceinline hkReal hkSqrtInverse(hkReal r) { return (hkReal)(1.0f / sqrt(r)); }
class hkRigidMotion {
public:
    float getMass() const { return ((const hkRigidMotion_s0108_7b00*)this)->getMass(); }  // 0x01088270
};
class hkRigidBody_s00ae_f610 {
public:
    uint32_t pad00[2];
    int m_field08;                                  // +0x08  ("is in world" guard)
    uint32_t pad0c[(0x50 - 0x0c) / 4];
    hkWorld_s00ae_f610* m_world;                               // +0x50
    uint32_t pad54;
    hkRigidMotion* m_motion;                        // +0x58
    void setPosition(const hkVector4_s00ae_f610& pos);                       // 0x01087820
    void setRotation(const hkVector4_s00ae_f610& rot);                       // 0x01087840
    __forceinline void setRotation(const Vec4& rot) { setRotation(*(const hkVector4_s00ae_f610*)&rot); }
    void activate();                                                         // 0x01088AE0
    void setMotionType(int motionType, int activation, int collisionUpdate); // 0x01087520
    void addCollisionListener(void* listener);                    // 0x01088C90
    void removeCollisionListener(void* listener)                  // 0x01088A70
    { ((hkEntity_s0108_8960*)this)->removeCollisionListener((hkCollisionListener*)listener); }
    void addReference() { ((hkBaseRef*)this)->addReference(); }   // 0x01082590
    void removeReference();                                       // 0x0109AE60
};
class hkBool_s00ae_f610 {
public:
    char m_bool;
    hkBool_s00ae_f610() {}
};
class hkWorld_s00ae_f610 {
public:
    hkRigidBody_s00ae_f610* addEntity(hkRigidBody_s00ae_f610* entity, int activation);  // 0x01082EE0
    hkBool_s00ae_f610 removeEntity(hkRigidBody_s00ae_f610* entity);          // 0x01083110
};
struct hkCollidableNode {
    uint32_t pad00[3];
    hkCollidableNode* m_next;           // +0x0c
    int m_shapeKey;                     // +0x10
    uint32_t pad14;
    bool m_hasKey;                      // +0x18
};
struct hkCollidableConfirmedEvent {
    hkCollidableNode* m_collidableA;        // +0x00
    hkCollidableNode* m_collidableB;        // +0x04
    uint32_t pad08;
    void* m_contactPoint;                   // +0x0c
    uint32_t pad10[4];
    hkRigidBody_s00ae_f610* m_body;                    // +0x20
    unsigned short getContactPointId() const;                     // 0x0108D040
};
class hkResponseModifier {
public:
    static void setInvMassScalingForContact(
        hkRigidBody_s00ae_f610* contactMgr, hkRigidBody_s00ae_f610* bodyA, hkRigidBody_s00ae_f610* bodyB,
        float invMassScaling, float timeFactor);                  // 0x0108CA40
};
namespace SP {
class cHavokLocomotiveController;
}
namespace SP {
class cHavokLocomotiveCollisionListener;
}
namespace SP {
struct hkArrayUint {
    unsigned int* m_data;
    int m_size;
    int m_capacityAndFlags;
};
}
namespace SP {
class cEntityListener {
public:
    bool m0;                    // +0x0
    char _pad0[3];
    void* m4;                   // +0x4
    char _pad8[8];              // +0x8
    float m10, m14, m18, m1c;   // +0x10
    float m20, m24, m28, m2c;   // +0x20
    float m30, m34, m38;        // +0x30
    bool m3c;                   // +0x3c
    char _pad3d[3];
    float m40, m44;             // +0x40
    char m48, m49, m4a;         // +0x48
    char _pad4b;
    int m4c;                    // +0x4c
    float m50, m54, m58, m5c;   // +0x50
    void* m_vtbl;               // +0x60
    cEntityListener* m64;       // +0x64
    void* m68;                  // +0x68
    char _pad6c[4];             // +0x6c
    float m70, m74, m78, m7c;   // +0x70
    float m80, m84, m88, m8c;   // +0x80
    float m90, m94, m98;        // +0x90
    hkArrayUint m9c;            // +0x9c
    float ma8;                  // +0xa8
    float mac;                  // +0xac
    uint32_t mb0, mb4;          // +0xb0

    cEntityListener();                                            // 0x00AF9B50
    void Destroy();                                               // 0x00AF9CA0
    void AddId(unsigned int id);                                  // 0x00AF9AC0
    void RemoveId(unsigned int id);                               // 0x00AF9B00
};
}
namespace SP {
// Debug-behaviour entry points live on the cEntityListener embedded at +0x80.
class cDebugBehaviorThunk {
public:
    uint8_t mPad00[0x80];
    cEntityListener mListener;                                    // +0x80
    void Init(unsigned int id);
    void Shutdown(unsigned int id);
};
}
namespace SP {
struct __declspec(align(16)) hkContactPointEvent {
    int m_contactPointId;               // +0x00
    uint32_t pad04[3];
    float m_data[8];                    // +0x10
    __forceinline hkContactPointEvent& operator=(const hkContactPointEvent& o)
    {
        m_contactPointId = o.m_contactPointId;
        float* d = m_data; const float* s = o.m_data;
        d[0]=s[0]; d[1]=s[1]; d[2]=s[2]; d[3]=s[3]; d[4]=s[4]; d[5]=s[5]; d[6]=s[6]; d[7]=s[7];
        return *this;
    }
};
}
namespace SP {
class cHavokLocomotiveCollisionListener {
public:
    struct Array {
        hkContactPointEvent* m_data;                        // +0x0c
        int m_size;                                         // +0x10
        int m_capacityAndFlags;                             // +0x14
        Array() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
        int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
        hkContactPointEvent& expandOne() { if (m_size == getCapacity()) hkArrayUtil_s0107::_reserveMore(this, sizeof(hkContactPointEvent)); return m_data[m_size++]; }
        void reserve(int n)
        {
            if (getCapacity() < n)
                hkArrayUtil_s0107::_reserveExactly(this, n, sizeof(hkContactPointEvent));
        }
    };
    cHavokLocomotiveCollisionListener()
        : m_vtbl(&g_locoListenerVtbl), m_field04(0), m_field08(0), m_owner(0), m_field1c(false), m_field20(0.1f)
    {
        m_arr.reserve(8);
    }
    void* m_vtbl;                                       // +0x00
    int m_field04;                                      // +0x04
    int m_field08;                                      // +0x08
    Array m_arr;                                        // +0x0c
    cHavokLocomotiveController* m_owner;                // +0x18
    bool m_field1c;                                     // +0x1c
    char pad1d[3];
    float m_field20;                                    // +0x20
    uint32_t pad24;

    void AddConfirmedContact(hkCollidableConfirmedEvent* ev);     // 0x00AEF930
    void RemoveContact(unsigned short* id);                       // 0x00AEFA40
    void* FUN_00aefb30(unsigned int flags);                       // 0x00AEFB30
};
}
namespace SP {
// Union-friendly view of the hkVector4 members of the locomotive controller.
struct cLocoVector4 {
    float x, y, z, w;
    void setZero4() { x = y = z = w = 0.0f; }
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
class cHavokLocomotiveController {
public:
    char m_enabled;                                     // +0x00
    char m_hasContacts;                                 // +0x01
    char pad02[2];
    float m_field04;                                    // +0x04
    char pad08[8];
    union {
        cLocoVector4 m_vec10;                           // +0x10
        struct {
            float m_field10;                            // +0x10
            float m_field14;                            // +0x14
            hkRigidBody_s00ae_f610* m_body0;            // +0x18
            bool m_field1c;                             // +0x1c
        };
    };
    float m_field20;                                    // +0x20
    float m_field24;                                    // +0x24
    char m_field28;                                     // +0x28
    char pad29[3];
    int m_field2c;                                      // +0x2c
    float m_field30;                                    // +0x30
    char m_field34;                                     // +0x34
    char pad35[11];
    cLocoVector4 m_vec40;                               // +0x40
    hkWorld_s00ae_f610* m_world;                                   // +0x50
    hkRigidBody_s00ae_f610* m_body;                                // +0x54
    cHavokLocomotiveCollisionListener m_listener;       // +0x58
    cEntityListener m_entityListener;                   // +0x80
    char pad138[8];
    float m_lastDeltaTime;                              // +0x140
    char pad144[12];

    cHavokLocomotiveController(hkRigidBody_s00ae_f610* body);                // 0x00AEFB80
    void SetPosition(const hkVector4_s00ae_f610& pos);                       // 0x00AEF7E0
    void SetEnabled(bool enabled);                                // 0x00AEF750
    void FUN_00aef6b0(int a, float f);                            // 0x00AEF6B0
    void AddToWorld();                                            // 0x00AEF6E0
    void FUN_00aef690(char b);                                    // 0x00AEF690
    void HandleConfirmedContact(hkCollidableConfirmedEvent* ev);  // 0x00AEF610
    void FUN_00aef8c0(hkWorld_s00ae_f610* world, hkWorld_s00ae_f610* planet);           // 0x00AEF8C0
    void FUN_00aefae0();                                          // 0x00AEFAE0
    void FUN_00aef410();                                          // 0x00AEF410
    void FUN_00aef330();                                          // 0x00AEF330
};
}
namespace SP {
extern "C" void FUN_00b4d8e0(void* a, hkRigidBody_s00ae_f610* body) throw(...);                     // 0x00B4D8E0
}
namespace SP {
class D961 {
public:
};
}
namespace SP {
class cCreatureComponent {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int HandleMessage(unsigned int msg);
};
}
// ---- items of slice s00aef610 end

// ---- migrated sources for 0x00ae0080..0x00ae5840 ----
#include <intrin.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

namespace EA { namespace Messaging { class Server; } }
namespace SP { class cILightingManager; class cIPropertyManager; EA::Messaging::Server* MessageServer(); cILightingManager* LightingManager(); cIPropertyManager* PropertyManager(); }
#include "SP/GonzagoSystems.h"
#include "SP/GameMode.h"
namespace SP { class cRelationshipManager; class cEmpire; class cPlanetRecord; cRelationshipManager* RelationshipManager(); cEmpire* GetPlayerEmpire(); unsigned int GetPlayerEmpireID(); cPlanetRecord* GetActivePlanetRecord(); void* GetMissionManager(); }
namespace EA { namespace UTFWin { class IWindowMgr; extern "C" IWindowMgr* GetManager_00957f30(); } }
namespace eastl { extern void* gpEmptyBucketArray[]; }
void* __cdecl GetPlayerHomePlanet();
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
struct TokenTranslator; extern TokenTranslator* g_pTokenTranslator;
extern float const kOne;
extern float const g_f1470f1c;
extern float const C_13f9428;
extern float kTwoPow32;
extern float KF_167a548, KF_167a54c, KF_167a550;
extern "C" char g_13ec458[];
extern "C" char g_13f09b4[];
extern "C" char const kEastlAllocFile[];
// ---- slice s00adf840 ----
// ---- definitions in other files that the stand-ins below forward to ----
#include "EASTL/string.h"
#include "EA/Variant.h"
#include "SP/SlotMessage.h"
#include "SP/cViewer.h"
#include "SP/cGameTimeManager.h"
#include "SP/cGameNounManager.h"
#include "cSPUIModelsAndEffectsRenderer.h"
#include "eastl/vector.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef rw::math::fpu::Matrix33Template<float, 0> RwMatrix33;
namespace EA { namespace Audio { extern "C" void* GetSystemAT() throw(...); } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace EA { namespace COM { class IUnknown32; } }
namespace EA { namespace IO {
class IStream;
bool ReadInt32(IStream* pStream, int* pData, unsigned int count, int endianSource);
bool WriteUint32(IStream* pStream, const unsigned int* pData, unsigned int count, int endian);
} }
namespace SP {
class cStarManager;
class cIPropertyManager;
class cIConfigManager;
class cTextureManager;
cStarManager* StarManager();
cGameNounManager* NounManager();
EA::Messaging::Server* MessageServer();
EA::Swarm::cIEffectsManager* EffectsManager();
cIPropertyManager* PropertyManager();
cIConfigManager* ConfigManager();
cTextureManager* TextureManager();
RwMatrix33* Matrix3FromFacingAndUp(RwMatrix33* out, const RwVector3& facing, const RwVector3& up);
}
namespace Simulator { bool ToXmlObjectPtr(void* out, const char* name, int type); }
struct VObj;
bool CheckId(VObj* o, int a);
int GetRecorderState();
unsigned int ColorRGBToU32(const float* c);
extern "C" void __cdecl Start3dSoundByName_00571f80(unsigned int soundId, unsigned int objectId, float x, float y, float z) throw(...);
char* __fastcall GetInnerB(char* p);
char* __fastcall GetInnerBase(char* p);
extern "C" int __cdecl FUN_0080ed50(void);
struct Service_s00ae_d4d0;
Service_s00ae_d4d0* GetService_s00ae_d4d0();
struct S_00a02c30 { int f(); };
struct Counted_s0047_8930;
struct RefPtr { RefPtr& operator=(Counted_s0047_8930* p); };
struct BasicString { BasicString* assign(const char* first, const char* last); };
struct Obj_s0088_5c90 { int m_885c90(); };
struct PoolRehashPolicy { void GetRehashRequired(unsigned char* out, int a, int b, int c); };
struct cVectorBase { void DtorSharedLibVec(); };
struct cStarRecordVector_s00ae_6970 { void Destroy(); };
struct S_00ae6880;
extern "C" S_00ae6880** FUN_00ae6880(S_00ae6880** first, S_00ae6880** last, S_00ae6880** dest) throw(...);
struct cTriggerMgr { int PostTrigger(int a, int b, int c, unsigned int* d, int e, int f); };
struct SpaceTool { void ReleaseSelected(void* p);     bool CheckEntry(void *);
    void OnShutdown0();
};
namespace s00ad79d0 { struct CamInfo { void* getLocation(void* pout); }; }
namespace s00adbca0 { struct IRef; struct NameTbl { void Insert(unsigned int key, IRef* p, unsigned int slot); }; }
namespace s00adf840 { struct Sim { int enterMode(int mode, unsigned char a2, unsigned char a3, unsigned char a4, int a5); void resetAll(); }; }
namespace ns00b318d0 { struct cGameTimeManager_s00b318d0 { bool TogglePauseGate(unsigned int id); }; }
class cSpaceInventoryItem_s0103_c3a0;
template<class T> class AutoRefCount;
typedef AutoRefCount<cSpaceInventoryItem_s0103_c3a0>* ItemPtr_s0103_c3a0;
struct ItemVec_s0103_c3a0 { ItemPtr_s0103_c3a0 erase(ItemPtr_s0103_c3a0 first, ItemPtr_s0103_c3a0 last); };   // the shared erase of a vector of smart pointers
namespace s00adbca0 { struct Placer { int UpdateTarget(); }; }
namespace s00addb50 { struct EffectOwner_s00addc60; void __fastcall FUN_00addc60(EffectOwner_s00addc60* self, int edx); }
namespace s00adaad0 { char __fastcall FUN_00adb2a0(void* self, int edx, unsigned int id, unsigned int target); }
extern "C" void __fastcall FUN_00addb50(char* self, int edx);
void __fastcall FUN_00b76d20(char* self, int edx, float* center, float radius, int type, char dynamic, char visible);
struct CopyImpl {
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first,
        const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest);
};

#include "SP/cGonzagoPhysics.h"
#include "SP/cSPCreatureCitizen.h"
#include "SPGonzago/cGonzagoSubsystem.h"
namespace SP { cGonzagoPhysics* GonzagoPhysics(); class cObstacleManager; cObstacleManager* ObstacleManager(); cGameTimeManager* GameTimeManager(); }
struct Citizen_s00c2_32c0 { bool IsValidTarget_c232c0(); };
struct cPool { void Advance(); };
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* pFile, int line) throw();
namespace Ns00adf840 {

typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef signed char    i8;

#define VFN(o, off, T) ((T)(*(void***)(o))[((off) >> 2)])

typedef void  (__thiscall *TC_v0)(void*);
typedef void* (__thiscall *TC_p0)(void*);
typedef char  (__thiscall *TC_c0)(void*);
typedef char  (__thiscall *TC_ci)(void*, int);
typedef int   (__thiscall *TC_i0)(void*);
typedef void  (__thiscall *TC_i1)(void*, int);
typedef void  (__thiscall *TC_ii)(void*, int, int);
typedef void  (__thiscall *TC_iii)(void*, int, int, int);
typedef void* (__thiscall *TC_pi)(void*, int);
typedef void* (__thiscall *TC_pii)(void*, int, int);
typedef void* (__thiscall *TC_piii)(void*, int, int, int);
typedef void  (__thiscall *TC_v2)(void*, void*, void*);
typedef void  (__thiscall *TC_ps)(void*, const char*);
typedef void  (__thiscall *TC_iiiv)(void*, int, void*, int);
typedef void  (__thiscall *TC_piv)(void*, int, void*);
typedef void  (__thiscall *TC_pvi)(void*, void*, int);
typedef void* (__thiscall *TC_psr)(void*, const char*);

extern "C" float KF_15664a8;
extern "C" char  VT_145b918[];
extern "C" char  VT_145b908[];
extern "C" char  VT_13eb90c[];
extern "C" char  VT_13eb844[];
extern "C" char  S_switchExit[];
extern "C" int*  g_pModeFlags;

extern "C" void* __cdecl SP_MessageServer();
extern "C" void* __cdecl SP_App();
extern "C" void* __cdecl SP_EffectsManager();
extern "C" void* __cdecl SP_EventLog();
extern "C" void* __cdecl SP_GameInputManager();
extern "C" void* __cdecl SP_BehaviorManager();
extern "C" void* __cdecl FUN_00b3d240();
extern "C" void* __cdecl FUN_00b3d280();
extern "C" void* __cdecl FUN_00b3d230(void*);
extern "C" void* __cdecl EA_Audio_GetSystemAT();
static __forceinline void* EA_UTFWin_GetManager() { return ::EA::UTFWin::GetManager_00957f30(); }
extern "C" void* __cdecl FUN_00c83c90(void*, void*, void*);
extern "C" void  __cdecl SPUIHelpers_EndModal(void*, void*, void*);
extern "C" void  __cdecl FUN_00d2ca90(void*);
extern "C" void  __cdecl eastl_vec_insert(void*, void*, int);
extern "C" void  __cdecl FUN_00b7c810(int);
extern "C" char  __cdecl FUN_00b7c780();
extern "C" char  __cdecl FUN_00ad71f0(void*);
extern "C" void** __cdecl FUN_00ad81b0(void**, void**, void**, char (__cdecl*)(void*));

struct Ops {
    void  decPauseGate(int);
    __forceinline int pauseGates(int id) { return ((::SP::cGameTimeManager*)this)->GetPauseGateCount(id); }
    __forceinline void togglePause(int id) { ((::ns00b318d0::cGameTimeManager_s00b318d0*)this)->TogglePauseGate(id); }
    void  vecErase(void*, void*);
    void  vecDestroy(void*, void*);
    void  vecRelease(void*, void*);
    void  vecEraseAuto(void*, void*);
    void  allocPool(void*);
    void* opAddFA0(void*, void*);
    void  op8E80();
    void  opDE00(int);
    void  op5CDE0();
    void  op0F6F0();
    char  op5C0DD0();
    void  setVisible(int);
    void  setupB10(int, int);
    int   fnD1A0();
    int   fnC490();
    void  fnDC60();
    void  fnDB50();
    char  fnB2A0(void*, void*);
    int   fnC14750(int);
    __forceinline void removeNoun(void* noun) { ((::SP::cGameNounManager*)this)->RemoveNoun((::SP::cGameData*)noun); }
    __declspec(noalias) void  htBegin(void*);
    void  copyViewer(void*, char, char);
    __forceinline void* camLoc(void* pout) { return ((::s00ad79d0::CamInfo*)this)->getLocation(pout); }
    void  pushCamera(void*, float, int, int, int);
};

struct Msg {
    void* vtbl;
    volatile long rc;
    u32 f08, f0c, f10, f14, f18, f1c;
    u32 pad20[4];
    u32 id;
    u32 pad34;
    u32 f38;
    u32 f3c;
    void Destruct();
};

struct Screen {
    void show(char);
};

struct EditorRes {
    void* vt0; int f4; void* vt8; void* fC;
    float f10, f14, f18, f1c, f20, f24;
    u8 b28, b29, b2a, b2b, b2c, b2d, b2e;
    int f30;
    EditorRes* copyCtor(EditorRes*);
};

struct CamData { float f[0x0d]; };

struct Sim {
    char raw[0x200];
    void reset();
    __forceinline int enterMode(int mode, u8 a, u8 b, u8 c, int d) { return ((::s00adf840::Sim*)this)->enterMode(mode, a, b, c, d); }
    __forceinline void resetAll() { ((::s00adf840::Sim*)this)->resetAll(); }
    void start();
    void step(int);
    void stopCinematic();
};

struct SimB {
    char raw[0x200];
    void tick(int, int);
};

namespace Simulator {
struct cObjectContext {
    void* vt0;
    int   f04;
    void* vt08;
    int   f0c;
    int   f10;
    void* f14;
    int   f18;
    int   f1c;
    float f20;
    float f24;
    int   f28;
    int   f2c;
    void* f30;
    void* f34;
    void* f38;
    int   f3c;
    int   f40;
    int   f44;
    char  buf[0x10];
    cObjectContext();
};
}

struct CreatureSpatialPrefix {
    u32 mLead[0x30];
};
struct CreatureSpatialBase {
    u32 mSlot;
};
struct CreatureSpatialView : public CreatureSpatialPrefix, public CreatureSpatialBase {
};

static __forceinline bool IsAvatarCreature(const ::SP::cSPCreatureBase* creature)
{
    return (creature->mGeneralFlags & ::SP::cSPCreatureBase::kGeneralFlag_IsAvatar) != 0;
}

struct TribeMgr {
    struct MapNode {
        u32 mKeyData[12];
        void* mpObject;
        MapNode* mpNext;
    };
    struct MapIterator {
        MapNode* mpNode;
        MapNode** mpBucket;
        MapIterator() {}
        MapIterator(MapNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
        void increment()
        {
            mpNode = mpNode->mpNext;
            while (!mpNode)
                mpNode = *++mpBucket;
        }
        MapIterator& operator++() { increment(); return *this; }
        bool operator!=(const MapIterator& other) const { return mpNode != other.mpNode; }
    };
    struct ObjectMap {
        u32 mFunctors;
        MapNode** mpBucketArray;
        u32 mnBucketCount;
        u32 mnElementCount;
        float mfMaxLoadFactor;
        float mfGrowthFactor;
        u32 mnNextResize;
        u32 mAllocator;
        __forceinline MapIterator begin()
        {
            MapIterator it;
            ((Ops*)this)->htBegin(&it);
            return it;
        }
        __forceinline MapIterator end()
        {
            return MapIterator(mpBucketArray + mnBucketCount);
        }
    };

    void* mpVtbl0;
    int mRefCount;
    void* mpVtbl8;
    int mState;
    ObjectMap mObjectMap;
    void** mpCreatedBegin;
    void** mpCreatedEnd;
    void** mpCreatedCap;
    int mCreatedAlloc;
    void update();
};

// @ 0x00ae0080
void Sim::start()
{
    if (*(int*)(raw + 0x2c) == 0)
        return;
    step(1);
    if (*(int*)(raw + 0x154) == -1) {
        resetAll();
        return;
    }
    *(int*)(raw + 0x150) = *(int*)(raw + 0x154);
    *(u8*)(raw + 0x15d) = 1;
    void* p = *(void**)(raw + 0x16c);
    if (p)
        *(u8*)((char*)p + 0x3c) = 0;
    *(u8*)(raw + 0x3d) = 1;
}


// @ 0x00ae0640
Simulator::cObjectContext::cObjectContext()
{
    float initialLoadFactor = kOne;
    *(void* volatile*)((char*)this + 8) = (void*)g_13ec458;
    _ReadWriteBarrier();
    this->f0c = 0;
    this->vt0 = (void*)VT_145b918;
    this->vt08 = (void*)VT_145b908;
    this->f20 = initialLoadFactor;
    this->f24 = g_f1470f1c;
    this->f1c = 0;
    this->f28 = 0;
    this->f18 = 1;
    this->f14 = (void*)eastl::gpEmptyBucketArray;
    _ReadWriteBarrier();
    this->f44 = 0;
    char* p = (char*)this + 0x48;
    this->f30 = p;
    this->f34 = p;
    this->f38 = p + 0x10;
}

// @ 0x00ae0700
void TribeMgr::update()
{
    ::SP::cGameNounManager* nounManager = ::SP::NounManager();
    ::SP::cGonzagoPhysics* physics = ::SP::GonzagoPhysics();

    if (nounManager && physics) {
        for (MapIterator it = mObjectMap.begin(), end = mObjectMap.end(); it != end; ++it) {
            void* entry = it.mpNode->mpObject;
            if (entry) {
                ::SP::cSPCreatureBase* creature = (::SP::cSPCreatureBase*)VFN(entry, 0xb8, TC_pi)(entry, 0xce9f6639);
                if (creature && creature->mAnimCreature.mpObject != 0) {
                    if (!creature->mbDead)
                        ((Ops*)creature)->fnC14750(1);
                    if (!IsAvatarCreature(creature)) {
                        void* modelWorld = VFN(creature->mAnimCreature.mpObject, 0x70, TC_p0)(creature->mAnimCreature.mpObject);
                        VFN(modelWorld, 0x40, TC_iii)(modelWorld, (int)creature->mAnimCreature.mpObject, 4, 1);
                    }
                    physics->EnableCreatureCollisions((::SP::cSpatialObject*)static_cast<CreatureSpatialBase*>((CreatureSpatialView*)creature));
                    if (VFN(creature, 0x20, TC_p0)(creature) == (void*)0x18eb4b7 &&
                        ((::Citizen_s00c2_32c0*)creature)->IsValidTarget_c232c0())
                        ((::SP::cSPCreatureCitizen*)creature)->RebuildCitizenOrderListDefault();
                }
            }
        }
    }

    for (void** p = mpCreatedBegin, **pend = mpCreatedEnd; p != pend; ++p) {
        char* creature = 0;
        if (*p)
            creature = (char*)VFN(*p, 0xc, TC_pi)(*p, 0xce9f6639);
        if (creature) {
            if (*(u8*)(creature + 0x135) != 0) {
                if (VFN(creature, 0x20, TC_p0)(creature) == (void*)0x18eb4b7 &&
                    ((::SP::cSPCreatureCitizen*)creature)->GetTribe() != 0) {
                    void* tribe = ((::SP::cSPCreatureCitizen*)creature)->GetTribe();
                    VFN(tribe, 0x9c, TC_ii)(tribe, (int)creature, 1);
                } else {
                    VFN(creature, 0xc8, TC_i1)(creature, 0);
                }
            }
        } else {
            nounManager->RemoveNoun((::SP::cGameData*)*p);
        }
    }
}

}  // namespace Ns00adf840

typedef unsigned char  u8;

namespace Ns00adf840 {
// The callees of the cinematic manager's tick, called with the argument types their definitions have in other files.

struct TargetVector3 {
    float x, y, z;
    TargetVector3() {}
    TargetVector3(const TargetVector3& v) : x(v.x), y(v.y), z(v.z) {}
};
typedef int  (__thiscall *TC_LookupTarget)(void*, int, void*);
typedef void (__thiscall *TC_AddObstacle)(void*, const TargetVector3&, float, int, bool, bool);
typedef TargetVector3 (::s00ad79d0::CamInfo::*GetLocationByValue)();   // the caller passes the place for the result
struct TargetQuaternion {
    float x, y, z, w;
    TargetQuaternion() {}
    TargetQuaternion(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct TargetColor {
    float r, g, b, a;
    TargetColor(float x, float y, float z, float w) : r(x), g(y), b(z), a(w) {}
};
struct TargetObject { void Release() { VFN(this, 0xc0, TC_v0)(this); } };
// What an action of a cinematic points at: a place and, when it follows one, an object.
struct CinematicTarget {
    TargetVector3 mPosition;
    TargetQuaternion mOrientation;
    TargetColor mColor;
    TargetObject* mpObject;
    __forceinline CinematicTarget() : mPosition(*(const TargetVector3*)&KF_167a548), mOrientation(), mColor(1.0f, 1.0f, 1.0f, 1.0f), mpObject(0)
    { mOrientation = TargetQuaternion(0.0f, 0.0f, 0.0f, 0.0f); }
    __forceinline ~CinematicTarget() { if (mpObject) mpObject->Release(); }
};
struct CinematicEntry { int mMode; bool mFlag; };
struct CinematicQueue {       // eastl::deque
    void* mpMap; int mnMapSize;
    CinematicEntry* mpBeginCurrent; CinematicEntry* mpBeginFirst; CinematicEntry* mpBeginLast; void* mpBeginNode;
    CinematicEntry* mpEndCurrent; CinematicEntry* mpEndFirst; CinematicEntry* mpEndLast; void* mpEndNode;
    int mAllocator;
    bool empty() const { return mpBeginCurrent == mpEndCurrent; }
    CinematicEntry& front() { return *mpBeginCurrent; }
    void pop_front() { ((::cPool*)this)->Advance(); }
};
struct ActionReleaser { virtual void s0(); virtual void Release(); };
struct ActionBase { virtual void p0(); int f4; };
struct ActionCall { int mArg; int (*mpFunction)(int, int); };
struct ActionData : ActionBase, ActionReleaser { virtual void Release(); ActionCall mCall; };
struct ActionDataPtr {
    ActionData* mpObject;
    void Clear() { ActionData* old = mpObject; if (old) { mpObject = 0; VFN((char*)old + 8, 4, TC_v0)((char*)old + 8); } }
};
struct ActionDataVector {
    ActionDataPtr* mpBegin; ActionDataPtr* mpEnd; ActionDataPtr* mpCapacity;
    bool empty() const { return mpBegin == mpEnd; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    ActionDataPtr& operator[](unsigned i) { return mpBegin[i]; }
    ActionDataPtr* begin() { return mpBegin; }
    ActionDataPtr* end() { return mpEnd; }
    void erase(ActionDataPtr* first, ActionDataPtr* last) { ((::ItemVec_s0103_c3a0*)this)->erase((::ItemPtr_s0103_c3a0)first, (::ItemPtr_s0103_c3a0)last); }
};
struct HighlightIDs { int* mpBegin; int* mpEnd; int size() const { return (int)(mpEnd - mpBegin); } const int& operator[](int i) const { return mpBegin[i]; } };
struct TextPanelWindow { bool IsVisible() { return (VFN(this, 0x28, TC_i0)(this) & 1) != 0; } void SetFlag(int flag, bool on) { VFN(this, 0x7c, TC_ii)(this, flag, on); } };
struct TextPanel { char pad00[0x20]; TextPanelWindow* mpContinue; char pad24[4]; TextPanelWindow* mpButton; TextPanelWindow* mpFrame; };
static __forceinline bool IsEmptyAction(const ActionDataPtr& p) { return p.mpObject == 0; }
static __forceinline ActionDataPtr* RemoveEmptyActions(ActionDataPtr* first, ActionDataPtr* last)
{
    while (first != last && !IsEmptyAction(*first))
        ++first;
    if (first != last) {
        ActionDataPtr* i = first;
        return (ActionDataPtr*)FUN_00ad81b0((void**)(i + 1), (void**)last, (void**)first, FUN_00ad71f0);
    }
    return first;
}
struct StateManager { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void Update(); };

static __forceinline int PauseGateCount(unsigned id) { ::SP::cGameTimeManager* time = ::SP::GameTimeManager(); return time->GetPauseGateCount(id); }
static __forceinline void TogglePauseGate(unsigned id) { ::SP::cGameTimeManager* time = ::SP::GameTimeManager(); ((::ns00b318d0::cGameTimeManager_s00b318d0*)time)->TogglePauseGate(id); }
// Counts a timer down.  The new value is written in both arms: cl merges the two stores, but only after it has given
// out the registers, and with one store before the test the action list and the action count change places.
static __forceinline bool TimerExpired(float& timer, float dt)
{
    if (timer != KF_15664a8) {
        const float left = timer - dt;
        if (left <= 0.0f) {
            timer = left;
            return true;
        }
        timer = left;
    }
    return false;
}

// SP::cCinematicManager (constructor and layout: _at_00ad0000.cpp); Update is in the vtable of its cGonzagoSubsystem base.
struct CinematicMessageHandler { virtual void b0(); };
struct CinematicSubsystem { virtual void Update(unsigned realTime, unsigned gameTime); };
struct CinematicManager : CinematicMessageHandler, CinematicSubsystem {
    char pad08[0x24];             // +0x08
    int mStatus;                  // +0x2c
    float mDuration;              // +0x30
    float mOpenState;             // +0x34
    bool mWaiting;                // +0x38
    bool mUseRealTime;            // +0x39
    bool mWaitingForContinue;     // +0x3a
    bool mWaitingForButton;       // +0x3b
    bool mForceStateSwitch;       // +0x3c
    bool mSkipRequested;          // +0x3d
    char pad3e[6];
    TextPanel* mTextPanel;        // +0x44
    char pad48[0x34];
    ActionDataVector mActionDataList; // +0x7c
    char pad88[0x88];
    CinematicQueue mCinematicQueue;   // +0x110
    char pad13c[4];
    StateManager* mStateManager;  // +0x140
    char pad144[0x1b];
    bool mEnabled;                // +0x15f
    char pad160[0x14];
    int mHighlightType;           // +0x174  the obstacle type of the highlights
    float mHighlightRadius;       // +0x178
    bool mbHighlight;             // +0x17c  highlight the view's centre too
    HighlightIDs mHighlightIDs;   // +0x180

    __forceinline void UpdateWaiting(float dt)
    {
        if (mWaiting && !mWaitingForContinue) {
            mOpenState -= dt;
            if (mOpenState <= 0.0f)
                mWaiting = false;
        }
    }
    __forceinline bool LookupTarget(const int& id, CinematicTarget& target) { return (char)((TC_LookupTarget)&::s00adaad0::FUN_00adb2a0)(this, id, &target) != 0; }
    int FUN_00add1a0();           // the state of the dialog: 1 = finished
    void Update(unsigned realTime, unsigned gameTime);
};

// @ 0x00ae00d0
void CinematicManager::Update(unsigned realTime, unsigned gameTime)
{
    mStateManager->Update();
    ((TC_v0)&::s00addb50::FUN_00addc60)(this);

    if (mStatus == 0) {
        CinematicQueue& queue = mCinematicQueue;
        if (!queue.empty() && mEnabled) {
            const CinematicEntry& entry = mCinematicQueue.front();
            ((::s00adf840::Sim*)this)->enterMode(entry.mMode, entry.mFlag, 0, 0, 0);
            queue.pop_front();
        }
        return;
    }
    if (mStatus == 1)
        return;

    if (PauseGateCount(0x4bf38a8) > 0)
        TogglePauseGate(0x4bf38a8);

    const float game = (float)gameTime;
    float dt = game * C_13f9428;
    if (game == 0.0f) {
        const float real = (float)realTime;
        if (real > 0.0f)
            dt = 0.001f * real;
    }

    UpdateWaiting(dt);
    const int first = FUN_00add1a0();
    const int second = ((::s00adbca0::Placer*)this)->UpdateTarget();

    for (unsigned i = 0, n = mActionDataList.size(); i < n; ++i) {
        ActionData* action = mActionDataList[i].mpObject;
        const int argument = action->mCall.mArg;
        if (action->mCall.mpFunction(argument, 0) == 1)
            mActionDataList[i].Clear();
    }
    ActionDataPtr* last = RemoveEmptyActions(mActionDataList.begin(), mActionDataList.end());
    mActionDataList.erase(last, mActionDataList.end());

    const bool expired = TimerExpired(mDuration, dt);
    const bool done = mActionDataList.empty() && first == 1 && second == 1;
    const bool stop = !mWaiting && done;

    if (done == true) {
        if (mWaitingForButton == true && !mTextPanel->mpContinue->IsVisible()) {
            TextPanel* panel = mTextPanel;
            panel->mpContinue->SetFlag(1, true);
            panel->mpFrame->SetFlag(1, true);
            panel->mpButton->SetFlag(1, false);
            void* manager = EA_UTFWin_GetManager();
            VFN(manager, 0x4c, TC_ii)(manager, 0, (int)panel->mpContinue);
        } else if (mForceStateSwitch == true && !mTextPanel->mpButton->IsVisible()) {
            TextPanel* panel = mTextPanel;
            panel->mpButton->SetFlag(1, true);
            panel->mpFrame->SetFlag(1, true);
            panel->mpContinue->SetFlag(1, false);
            void* manager = EA_UTFWin_GetManager();
            VFN(manager, 0x4c, TC_ii)(manager, 0, (int)panel->mpButton);
        }
    }

    if (expired || stop || mSkipRequested)
        ((TC_v0)&::FUN_00addb50)(this);

    if (mHighlightType != 0) {
        if (mbHighlight) {
            TargetVector3 center;
            void* views = ::SP::GameViewManager();
            VFN(views, 0x44, TC_pvi)(views, &center, 1);
            ((TC_AddObstacle)&::FUN_00b76d20)(::SP::ObstacleManager(), center, mHighlightRadius, mHighlightType, false, false);
        }
        for (int i = 0, n = mHighlightIDs.size(); i < n; ++i) {
            CinematicTarget target;
            if (LookupTarget(mHighlightIDs[i], target))
                ((TC_AddObstacle)&::FUN_00b76d20)(::SP::ObstacleManager(), ((((::s00ad79d0::CamInfo*)&target)->*(GetLocationByValue)&::s00ad79d0::CamInfo::getLocation)()), mHighlightRadius, mHighlightType, true, false);
        }
    }
}
}  // namespace Ns00adf840

// ---- slice s00ae0540 (lifted byte-exact source) ----
namespace Ns00ae0540 {
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 { virtual void s0(); };
struct il2c_vc2 { virtual void s0(); };
struct il2c_vc3 { virtual void s0(); virtual void s1(); };
struct C_00aea5d0 { void FUN_00aea5d0(unsigned int, unsigned int); };

// @ 0x00ae0540
extern "C" void __cdecl FUN_00ae0540(int a4, int a8)
{
    int t1000;
    int t1004;
    int t1007;
    int t1010;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1024;
    int t1030;
    t1000 = a8;
    if (t1000 != (int)0) {
        t1004 = (int)((il2c_vc0*)(t1000))->s3(44053658);
        t1007 = t1004;
    } else {
        t1007 = 0;
    }
    *(int*)&(a8) = (int)(t1007);
    if (t1007 != (int)0) {
        t1010 = t1007;
        ((il2c_vc1*)(t1010))->s0();
    }
    t1015 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1016 = (int)((a4) + (int)4);
    if ((unsigned int)(t1015) < (unsigned int)*(int*)((char*)(t1016) + 8)) {
        t1017 = (int)(t1015 + (int)4);
        *(int*)((char*)(t1016) + 4) = (int)(t1017);
        if (t1015 != (int)0) {
            *(int*)((char*)(t1015)) = (int)(t1007);
            if (t1007 == (int)0) {
                return;
            }
            t1020 = t1007;
            ((il2c_vc2*)(t1020))->s0();
        }
    } else {
        t1024 = (int)(&a8);
        ((C_00aea5d0*)(t1016))->FUN_00aea5d0((unsigned int)(t1015), t1024);
        t1007 = a8;
    }
    if (t1007 != (int)0) {
        t1030 = t1007;
        ((il2c_vc3*)(t1030))->s1();
        return;
    }
    return;
}
}  // namespace Ns00ae0540

// ---- slice s00ae08b0 ----
struct City_s00bd_8120 { int GetCreatureCount(); };
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();
extern "C" void Fn_00d3d420();
namespace Ns00ae08b0 {

extern "C" void FUN_00ae05c0();
extern "C" void FUN_00b1e520();
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
extern "C" char g_145b908[];
extern "C" char g_145b918[];

#include "types.h"

extern "C" int __cdecl strcmp(const char*, const char*);

struct VObj {
    virtual int v000(); virtual int v004(); virtual int v008();
    virtual int v00c(int);
    virtual int v010(); virtual int v014(); virtual int v018(); virtual int v01c();
    virtual int v020();
    virtual int v024(int);
    virtual int v028(int);
    virtual int v02c();
    virtual int v030(); virtual int v034();
    virtual int v038(int);
    virtual int v03c(); virtual int v040(); virtual int v044(); virtual int v048(); virtual int v04c();
    virtual int v050(); virtual int v054(); virtual int v058(); virtual int v05c();
    virtual int v060(); virtual int v064(); virtual int v068(); virtual int v06c();
    virtual int v070(); virtual int v074(); virtual int v078(); virtual int v07c();
    virtual int v080(); virtual int v084(); virtual int v088(); virtual int v08c();
    virtual int v090(); virtual int v094(); virtual int v098(); virtual int v09c();
    virtual int v0a0(); virtual int v0a4(); virtual int v0a8(); virtual int v0ac();
    virtual int v0b0(); virtual int v0b4(); virtual int v0b8();
    virtual int v0bc();
    virtual int v0c0();
};

struct SubObj {
    SubObj* FUN_00ade060(void* p);
    int FUN_00ad9010(void* p);
};
struct QueryResult {
    char pad_000[0x10];
    SubObj sub;
};

struct ObjPtrVec { void DoInsertValue(void** position, void* const& value); };

struct cTriggerMgr {
    char pad_000[0x28];
    uint8_t f028, f029, f02a, f02b;
    int f02c;
    char pad_030[0x118 - 0x30];
    void* f118;
    char pad_11c[0x128 - 0x11c];
    void* f128;
    void* f12c;
    void* f130;
    void* f134;
    char pad_138[0x140 - 0x138];
    VObj* f140;
    void* f144;
    void* f148;
    char pad_14c[0x154 - 0x14c];
    int f154;
    char pad_158[0x15f - 0x158];
    uint8_t f15f;
    char pad_160[0x170 - 0x160];
    uint8_t f170, f171;
    char pad_172[0x174 - 0x172];
    int f174, f178;
    uint8_t f17c;
    char pad_17d[0x180 - 0x17d];
    void* f180;
    void* f184;
    char pad_188[0x1a8 - 0x188];
    uint32_t f1a8;
    void* f1ac;
    void* f1b0;

    __forceinline int FUN_00adfd60(int a, int b, int c, int d, int e) { return ((::s00adf840::Sim*)this)->enterMode(a, b, c, d, e); }
    VObj* FUN_00adb250(int key, int val);
    __forceinline void FUN_00adc890(int key, VObj* obj, int val) { ((::s00adbca0::NameTbl*)this)->Insert(key, (::s00adbca0::IRef*)obj, val); }
    int  PostTrigger(int a1, int a2, int a3, uint32_t* a4, int a5, int a6);
    void PostAction(int a1, int a2, int a3);
    void FUN_00ae0a80(int a1, int a2);
};



struct Bkt {
    void* f00;
    void* f04;
    uint32_t f08;
    int   f0c;
    void Free(int* bucketArray, int count);
};

__forceinline void vector_dtor_ae6970(void* v) { ((::cStarRecordVector_s00ae_6970*)v)->Destroy(); }

// @ 0x00ae08b0
void __fastcall FUN_00ae08b0(void* self_)
{
    char* self = (char*)self_;
    *(void**)self = (void*)g_145b918;
    *(void**)(self + 8) = (void*)g_145b908;

    vector_dtor_ae6970(self + 0x30);

    Bkt* c = (Bkt*)(self + 0x10);
    c->Free((int*)c->f04, c->f08);
    c->f0c = 0;
    if (c->f08 > 1) {
        ::operator delete[](c->f04);
    }

    *(void**)(self + 8) = (void*)g_13ec458;
    *(void**)self = (void*)vtbl_cEditorResource;
}

struct QueueEntry_ae0a80
{
    int id;
    int value;
};

struct QueueIter_ae0a80
{
    QueueEntry_ae0a80* mpCurrent;
    QueueEntry_ae0a80* mpBegin;
    QueueEntry_ae0a80* mpEnd;
    QueueEntry_ae0a80** mpCurrentArrayPtr;
    QueueIter_ae0a80() {}
    QueueIter_ae0a80(const QueueIter_ae0a80& other)
    {
        mpCurrent = other.mpCurrent;
        mpBegin = other.mpBegin;
        mpEnd = other.mpEnd;
        mpCurrentArrayPtr = other.mpCurrentArrayPtr;
    }
    bool operator==(const QueueIter_ae0a80& other) const
    {
        return mpCurrent == other.mpCurrent;
    }
    void Decrement()
    {
        if (mpCurrent == mpBegin)
        {
            --mpCurrentArrayPtr;
            mpBegin = *mpCurrentArrayPtr;
            mpEnd = mpBegin + 32;
            mpCurrent = mpEnd;
        }
        --mpCurrent;
    }
};

struct TaskQueue_ae0a80
{
    QueueIter_ae0a80 mBegin;                // +0x118 of the owner
    QueueIter_ae0a80 mEnd;                  // +0x128
    bool empty() const
    {
        return mBegin == mEnd;
    }
    QueueEntry_ae0a80& back()
    {
        QueueIter_ae0a80 it = mEnd;
        it.Decrement();
        return *it.mpCurrent;
    }
};

struct RefHolder_ae0a80
{
    VObj* mpObject;
    RefHolder_ae0a80(VObj* p)
    {
        mpObject = p;
        if (mpObject)
            mpObject->v000();
    }
    RefHolder_ae0a80(const RefHolder_ae0a80& other)
    {
        mpObject = other.mpObject;
        if (mpObject)
            mpObject->v000();
    }
};

struct RefVector_ae0a80
{
    RefHolder_ae0a80* mpBegin;
    RefHolder_ae0a80* mpEnd;
    RefHolder_ae0a80* mpCapacity;
    void DoInsertValue(RefHolder_ae0a80* position, const RefHolder_ae0a80& value);   // 0x00aea5d0
    void push_back(const RefHolder_ae0a80& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) RefHolder_ae0a80(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

struct ActionList_ae0a80
{
    char pad_000[0x30];
    RefVector_ae0a80 actions;                                   // +0x30
};

// @ 0x00ae09b0
void cTriggerMgr::PostAction(int a1, int a2, int a3)
{
    if (a3 == 0) {
        TaskQueue_ae0a80* queue = (TaskQueue_ae0a80*)&f118;
        if (!queue->empty())
            a3 = queue->back().id;
        else
            a3 = (int)f148;
    }

    VObj* obj = FUN_00adb250(0x4474369, a3);
    if (obj == 0) {
        void* mem = ::operator new[](0x58, "Simulator/cObjectContext", 0, 0, 0, 0);
        obj = (VObj*)new (mem) ::Ns00adf840::Simulator::cObjectContext;
        FUN_00adc890(0x4474369, obj, a3);
        if (obj == 0)
            return;
    }

    QueryResult* r = (QueryResult*)obj->v00c(0x446e39c);
    if (r != 0)
        r->sub.FUN_00ade060(&a1)->FUN_00ad9010((void*)a2);
}

// @ 0x00ae0a80
void cTriggerMgr::FUN_00ae0a80(int a1, int a2)
{
    if (a2 == 0) {
        TaskQueue_ae0a80* queue = (TaskQueue_ae0a80*)&f118;
        if (!queue->empty())
            a2 = queue->back().id;
        else
            a2 = (int)f148;
    }

    VObj* obj = FUN_00adb250(0x4474369, a2);
    if (obj == 0) {
        void* mem = ::operator new[](0x58, "Simulator/cObjectContext", 0, 0, 0, 0);
        obj = (VObj*)new (mem) ::Ns00adf840::Simulator::cObjectContext;
        FUN_00adc890(0x4474369, obj, a2);
        if (obj == 0)
            return;
    }

    ActionList_ae0a80* list = (ActionList_ae0a80*)obj->v00c(0x446e39c);
    if (list == 0)
        return;

    VObj* p = (VObj*)a1;
    RefHolder_ae0a80 ref(p);
    RefVector_ae0a80& v = list->actions;
    if (v.mpEnd < v.mpCapacity)
        new (v.mpEnd++) RefHolder_ae0a80(p);
    else {
        v.DoInsertValue(v.mpEnd, ref);
        p = ref.mpObject;
    }
    if (p)
        p->v004();
}

}  // namespace Ns00ae08b0
#include "SP/cSPUIEventLog.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Messaging/Server.h"
extern wchar_t gEmptyString16[];   // 0x01667bac
extern char g_DefaultJobName[];    // 0x013ec47c
struct CActionTarget;
namespace SP {
cSPUIEventLog* EventLog();
bool GetPropertyAsUint32(const cPropertyList* list, uint32_t id, uint32_t* result);
bool GetPropertyAsString8(const cPropertyList* list, unsigned int id, eastl::basic_string<char, eastl::allocator>* result);
}
struct CActionTarget { float mData[11]; Ns00ae08b0::VObj* mpObject; CActionTarget(); };
namespace Ns00ae08b0 {

struct String8 {
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator;
    String8() { mpBegin = (char*)gEmptyString16; mpEnd = (char*)gEmptyString16; mpCapacity = (char*)gEmptyString16 + 1; }
};

struct cTriggerMgrNamed : cTriggerMgr {
    __forceinline void EnterMode(const char* text)
    {
        if (f15f != 0 && text != 0) {
            int r = f140->v038((int)text);
            f1a8 = 0;
            FUN_00adfd60(r, 1, 0, 0, 0);
        }
    }
};

// @ 0x00ae0b80
bool __cdecl FUN_00ae0b80(int param_1)
{
    uint32_t groupID;
    uint32_t instanceID;
    ::EA::COM::IUnknown32* data = 0;
    if (!::SP::EventLog()->GetEventData(param_1, &groupID, &instanceID, 0, (::IUnknown32**)&data)) {
        if (data)
            data->Release();
        return false;
    }

    ::SP::cPropertyList* props = 0;
    ::SP::cIPropertyManager* const manager = ::SP::PropertyManager();
    if (props) {
        ::SP::cPropertyList* const old = props;
        props = 0;
        old->Release();
    }
    manager->GetPropertyList(groupID, instanceID, &props);

    if (data) {
        CActionTarget target;
        VObj* const found = data ? (VObj*)data->AsInterface((::EA::COM::InterfaceId)0x1186577) : 0;
        VObj* object = target.mpObject;
        if (found != object) {
            VObj* const old = object;
            if (found)
                found->v0bc();
            target.mpObject = found;
            object = target.mpObject;
            if (old)
                old->v0c0();
        }
        if (object) {
            uint32_t action;
            if (::SP::GetPropertyAsUint32(props, 0x4531c33, &action) && action != 0)
                ((cTriggerMgr*)::SP::TribeRelationshipManager())->PostAction(action, (int)&target, 0);
            object->v0c0();
        }
    }

    String8 name;
    if (::SP::GetPropertyAsString8(props, 0x4498e8a, (eastl::basic_string<char, eastl::allocator>*)&name)) {
        if (strcmp(name.mpBegin, g_DefaultJobName) != 0)
            ((cTriggerMgrNamed*)::SP::TribeRelationshipManager())->EnterMode(name.mpBegin);
    }

    bool remove = true;
    if (props) {
        const EA::Variant* keep;
        if (props->GetProperty(0x48f914e, &keep) && keep->mTypeId == EA::Variant::kTypeBool && !*keep->GetBool())
            remove = false;
    }
    if (remove)
        ::SP::EventLog()->RemoveEvent(param_1, 0);

    if (name.mpCapacity - name.mpBegin > 1 && name.mpBegin)
        ::operator delete[](name.mpBegin);
    if (props)
        props->Release();
    if (data)
        data->Release();
    return true;
}

// @ 0x00ae0e00
struct cGameNounManager_s00ae08b0 {
    char* GetGameDataVector(void* f1, void* f2, void* f3, void* f4, int param);
};

struct NounMgrWrapper : cGameNounManager_s00ae08b0 {
    int FUN_00ae0e00(int param);
};

int NounMgrWrapper::FUN_00ae0e00(int param)
{
    return (int)GetGameDataVector((void*)::CreateGameDataVector, (void*)::Fn_00d3d420,
                                  (void*)FUN_00ae05c0, (void*)FUN_00b1e520, param) + 4;
}

}  // namespace Ns00ae08b0

// ---- slice s00ae0e30: cCinematicManager::HandleMessage (nonmatching) ----
namespace Ns00ae0e30 {

struct MsgParam_s00ae0e30 { union { unsigned u; float f; void* p; struct { const char* mpName; } named; }; unsigned pad; };
struct Msg_s00ae0e30 { void* vtbl; int mRefCount; MsgParam_s00ae0e30 mParams[5]; };
struct CineMgr_s00ae0e30 {
    int mStatus;
    unsigned mNextState;
    unsigned mExitState;
    unsigned mCurrentModeID;
    bool mInDemoMode;
    bool mHasNextState;
    bool mSkipRequested;
    void* mCameraManager;
    void* mTextPanel;
    void Skip();
    void SkipAll();
    void SkipToCurrentMode() { if (mCurrentModeID != 0xffffffff) { mExitState = mCurrentModeID; mHasNextState = true; mSkipRequested = true; } }
    void CleanUpCinematic();
    void SetGlobalMode(unsigned nameID);
    bool HandleMessage(unsigned messageID, void* pMessage);
};

// @ 0x00ae0e30
bool CineMgr_s00ae0e30::HandleMessage(unsigned messageID, void* pMessage)
{
    Msg_s00ae0e30* msg = (Msg_s00ae0e30*)pMessage;
    switch (messageID) {
    case 0x02319915: {
        unsigned state = msg->mParams[1].u;
        unsigned controller = msg->mParams[2].u;
        if (state == 0xc51a136a) return false;
        if (mNextState != 0 && state != mNextState) {
            if (controller == (unsigned)mCameraManager) mStatus = 2;
            return true;
        }
        if (controller == (unsigned)mCameraManager) mStatus = 0;
        return true;
    }
    case 0x02800a7f:
    case 0x00e11331:
        return true;
    case 0x0440377c: {
        // effect creation / transform: the original builds a cTransform and starts the effect
        void* effect = msg->mParams[2].p;
        if (effect == 0) return true;
        return true;
    }
    case 0x04448b7a:
        // tutorial text mode 0..4
        return true;
    case 0x04448b81: {
        CleanUpCinematic();
        return true;
    }
    case 0x04448b85:
    case 0x047b92d6:
    case 0x067a195b:
    case 0x0798207d:
        // text-panel caption updates
        return true;
    case 0x04448b88: {
        // forward a freshly built MessageBasicRC to the message server
        return true;
    }
    case 0x04448cb4:
        return true;
    case 0x0445f6e8:
    case 0x0445f729:
    case 0x06133baa:
        // wait / continue handling
        return true;
    case 0x04470a41: {
        // action dispatch: mpExecute(mpData, true); push if result != 1
        return true;
    }
    case 0x04485c77:
    case 0x0750d599:
        if (mInDemoMode) SkipToCurrentMode();
        else mExitState = msg->mParams[0].u;
        this->mHasNextState = true;
        return true;
    case 0x0449c44e:
        // stop effect by label id
        return true;
    case 0x044ee075:
        this->Skip();
        return true;
    case 0x044ee076:
        this->SkipAll();
        return true;
    case 0x04518de0:
        return true;
    case 0x046ac986:
    case 0x046ac0ac:
        // pause-gate bookkeeping
        return true;
    case 0x046d28ea:
        // AI-run flags
        return true;
    case 0x0473eb8d:
    case 0x0473eb91:
        // sound instance add / remove
        return true;
    case 0x047691c0:
    case 0x05d6b782:
        return true;
    case 0x04740862:
        this->SetGlobalMode(msg->mParams[0].u);
        return true;
    case 0x0476ad30:
        this->mCurrentModeID = (msg->mParams[0].u == 0xffffffff) ? 0xffffffff : msg->mParams[0].u;
        return true;
    case 0x047feba4:
        return true;
    case 0x0490cec8:
        // erase completed actions
        return true;
    case 0x0493440d:
        return true;
    case 0x04cea5ff:
        // radius-driven creature / animal / object selection
        return true;
    case 0x04dd9f67:
        return true;
    case 0x05b70e8b:
    case 0x05dbc9c4:
    case 0x05dbc9c8:
        return true;
    case 0x05caabce:
        return true;
    case 0x0636bf2d:
        // highlight ids
        return true;
    case 0x07982226:
        return true;
    }
    return false;
}

}  // namespace Ns00ae0e30

// Declarations the functions below use (from s00ae2e20.cpp).
struct cCity_s00ae_00d0 {
              // 0x00bd8120  (thiscall)
    int  Find(void* key, int n);      // 0x00bda190  (thiscall)
    void SetFeedback(float v);        // 0x00be3f00  (thiscall)
};

// 0x00ae3660 is a thiscall whose `this` is not used; it takes the city plus an int.
struct TribeCtl {
    void Feedback(cCity_s00ae_00d0* city, unsigned int ms, int x);   // 0x00ae3660
};

// External data.
// Declarations of what other files define.
namespace SP {
class cPlanetRecord;
class cEmpire;
void* GetActivePlanet();                       // 0x01021260
cPlanetRecord* GetActivePlanetRecord();        // 0x010212a0
cEmpire* GetPlayerEmpire();                    // 0x01021300
unsigned int GetPlayerEmpireID();              // 0x01021090
extern "C" void* SpaceGameGet() throw(...);    // 0x01002bd0
}
int GetUniverseContext();                      // 0x01021080
void* FUN_010666a0();                          // 0x010666a0
class cSPUISpace_s0106_78e0 { public: bool FUN_01068350(); };   // defined in SPGonzago/SPUISpace.cpp
struct cSubObj_s0107_5500 { bool FUN_01075500(); };            // defined in SPGonzago/SmallFunctions.cpp
struct cSPUISpaceTrading { void Fn10762D0(); };                // defined in SPGonzago/SPUISpaceTrading.cpp
class cSpaceTuning { public: int FUN_010407d0(void* param); }; // defined in SPGonzago/SPSpaceTuning.cpp
struct cStarRecordRef;
struct cSimulatorUniverse { bool FindEmbassyEntry(cStarRecordRef* pRef, char* pUniverse); };  // 0x0100e730
class cRewardTierOwner;
extern cRewardTierOwner* gSimUniverse;         // 0x016dc798
extern void* gpGlobalUI;                       // 0x016c7aa4
extern wchar_t gEmptyString16[];               // 0x01667bac
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }  // 0x01601760
namespace eastl { extern void* gpEmptyBucketArray[]; }                     // 0x0154df28
extern float g_1441a88;                        // 0x01441a88

extern "C" const float DAT_013f4fd0;

extern const float C_13f9428;

extern const float g_f1470f1c;

extern "C" const float g_13ec4d0;

extern const float DAT_01471064;

extern const float DAT_014013c0;

extern unsigned int g_169c088;

extern char        DAT_018eb106;

// =============================================================================================
// 0x00ae3660 -- city creature-count driven feedback (thiscall; this unused, city is arg 0).
struct cCity_s00bda190 { int CountBuildings(int nDefinitionID, int nPoliticalID); };   // 0x00bda190
namespace port_00be3f00 { struct Spawner { void Update(float dt); }; }                  // 0x00be3f00
template <class T> __forceinline const T& MinOf(const T& a, const T& b) { return b < a ? b : a; }
// @ 0x00ae3660
void TribeCtl::Feedback(cCity_s00ae_00d0* city, unsigned int ms, int x)
{
    (void)x;
    float secs = ms * 0.001f;
    if (secs > 2.0f)
        secs = 2.0f;

    float count = (float)((::City_s00bd_8120*)city)->GetCreatureCount();
    float scaled = (float)((((::cCity_s00bda190*)city)->CountBuildings((int)&DAT_018eb106, -1) + 1) * (int)g_169c088);
    float most = 100.0f;
    float limit = MinOf(most, scaled);
    float out;
    if (limit > count)
        out = secs * 0.5f;
    else if (count > limit)
        out = secs * -0.25f;
    else
        out = 0.0f;
    ((::port_00be3f00::Spawner*)city)->Update(out);
}

// ---- slice s00ae2e20 ----
#include "SP/cSPTimer.h"
#include "SP/cTerrainEditor.h"
#include "SP/cPlayerViews.h"
#include "SP/cSPIdentity.h"
#include "cSPColorRGB.h"
int FUN_00bef920(int type);
struct cCityPacing { int GetSecondsToNextCity(int cityCount); };   // 0x00ceec50
extern cCityPacing g_CityPacing;                                   // 0x0169c252
namespace mig_s00b9f9b0 { struct SimCtx_f9b0; void FUN_00b9f9b0(SimCtx_f9b0* p); }
namespace mig_s00b99070 { void* FindPlaceholder(unsigned int id); }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
namespace SP { class cTerraformingManager; }
namespace SP { SP::cTerraformingManager * TerraformingManager(); }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const * list, unsigned int key, EA::ResourceMan::Key * out); }  // 0x006a1250
unsigned int GetClassId(int, int);   // 0x00bebc90
namespace SP { class cTextureManager; }
namespace SP { SP::cTextureManager * TextureManager(); }
namespace SP { rw::math::fpu::Matrix33Template<float, 0> & QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0> &, rw::math::fpu::QuaternionTemplate<float, 0> const &); }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire * GetPlayerEmpire(); }
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }
void * GetPlayerHomePlanet();
namespace Ns00ae9490 { struct E12; }
namespace Ns00ae9490 { Ns00ae9490::E12 * move_assign(Ns00ae9490::E12 *, Ns00ae9490::E12 *, Ns00ae9490::E12 *); }
struct cAtomicRefPtr;
struct cAtomicRefObject;
struct cAtomicRefPtr { cAtomicRefPtr & operator=(cAtomicRefObject *); };
struct RelBook { int GetRelLevel(unsigned int a, unsigned int b, int flag); bool AreHostile(unsigned int a, unsigned int b); };
struct S_00bf0c50 { int Count() const; };
struct AI { int FUN_00bf7150(); float FUN_00bf6fa0(unsigned char); };
struct S_00bf01e0 { int Count() const; };
#include "SPGonzago/CityPacingCallees.h"
struct SimSelf_s00bb_f630 { int FUN_00bbf730(const int* src, float f); };
namespace Ns00ae2e20 {

#include <string.h>
#include <math.h>

typedef unsigned int   uint;
typedef unsigned char  uint8;
typedef unsigned short uint16;
typedef unsigned long long uint64;

static __forceinline bool WriteTriple_WriteUint32(void* io, const uint32_t* p, int n, int endian) { return EA::IO::WriteUint32((EA::IO::IStream*)io, p, n, endian); }
static __forceinline bool ReadTriple_ReadInt32(void* io, void* p, int n, int endian) { return EA::IO::ReadInt32((EA::IO::IStream*)io, (int32_t*)p, n, endian); }
extern "C" void* __cdecl EAAllocate(uint size, const char* tag, int a, int b, const char* file, int line);
__forceinline uint FUN_00458a40(uint color) { return ::ColorRGBToU32((const float*)color); }
struct ObjFactory;
extern "C" ObjFactory* __cdecl FUN_0067de90();
extern "C" uint64 __stdcall FUN_011e0970(uint lo, uint hi, uint div, uint pad);
struct MathRandom { uint Uint32Uniform(uint n); };
extern "C" int   __cdecl FUN_00bc3170(void* timer);
extern "C" void  __cdecl FUN_00e0a970_rand(void* rng, int n);

struct ObjFactory { void* Make(int a, int b); };
struct IntVec     { void  Resize(int n); };
struct GameClock  { uint64 Ticks(); };

struct cCity_s00ae2e20 {
    int  Find(void* key, int n);
    void SetFeedback(float v);
};

struct TribeCtl {
    void Feedback(cCity_s00ae2e20* city, int ms, int x);
};

extern "C" void* __cdecl GetPlayerCivilization(void* mgr);
extern "C" long  _InterlockedExchangeAdd(volatile long* addend, long value);
extern "C" void  __cdecl GetTerrainSphereOut(void* mgr, void* out);
__forceinline void* PropertyManager() { return ::SP::PropertyManager(); }
__forceinline void* ConfigManager() { return ::SP::ConfigManager(); }
struct TriggerMgrObj {
    void PostAction(uint key, void* target, int z);
    void PostAction(uint key, const struct ActionTargetObj& target, int z);
};
static __forceinline TriggerMgrObj* TriggerMgr() { return (TriggerMgrObj*)::SP::TribeRelationshipManager(); }
struct TerraformMgr {
};
static __forceinline TerraformMgr* TerraformingManager() { return (TerraformMgr*)(void*)::SP::TerraformingManager(); }
static __forceinline void* GameTimeManager() { return ::SP::GameTimeManager(); }
struct CivStat {
    void* FUN_00bef6c0();
};
struct NounMgrObj {
    CivStat*       GetPlayerCivilization();
};
struct SpatialObj {
    void Construct();
};
struct ActionTargetObj {
    char pad[0x30];
    ActionTargetObj(void* obj);
    ~ActionTargetObj();
};

extern const float DAT_01471064;
extern const float DAT_0145b974;
extern const float DAT_0145b9bc;
extern const float DAT_0145b9c0;
extern const float DAT_0145b9c4;
extern char        DAT_018eb106;

struct Rec {
    void*  mObj00;
    float  pad04[7];
    int    mKey20;
    uint8  mKind21;
    uint8  mActive25;
    uint8  mSel26;
    uint8  pad27;
    int    mTimer28;
    int    mDead2c;
    uint8  mDone30;
    uint8  mAlternate31;
    uint8  pad32[2];
    int    mHandle34;
    int    mHandle38;
    int    mTgt3c;
    uint8  mFlag40;
    uint8  pad41[7];
    uint   mProp48;
    uint   mProp4c;
    uint   pad50;
    uint   pad54;
    uint8  pad58[0xc];
};

struct Sim {
    char   pad00[0x14];
    Rec*   mpBegin;
    Rec*   mpEnd;
    uint   pad1c;
    uint8  pad20[0x38];
    void*  mTimer58;
    char   pad5c[0x50];
    int    mDeclAc;
    int    mCurB0;
    uint8  mFlagb4;
    char   padb5[0x13];

    __forceinline const eastl::vector<Rec>& Records() const { return *(const eastl::vector<Rec>*)&mpBegin; }  // mpBegin, mpEnd, pad1c
    bool   IsNextCityDue();
    void   SetTimer(char on);
    void   StopTimer();
    void   ReseedTimers(float* pos);
    uint8  PickLowest();
    bool   Head();
    void   Tally(int* a, int* b, int* c);
    bool   Select(char flag, void* key);
    bool   HasId(int id);
    void   TerraformPass();
    bool   GetVehicleAssets(bool current, uint32_t* effectID, EA::ResourceMan::Key* modelKey);   // 0x00ae3ed0
};

}  // namespace Ns00ae2e20

// @ 0x00ae2e20
// True when the two political entities are on the two worst relation levels.
bool RelBook::AreHostile(unsigned int a, unsigned int b)
{
    return GetRelLevel(a, b, 1) <= 1;
}

namespace Ns00ae2e20 {
struct IHolder_ae2e40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void* GetStream();
};
struct ISer_ae2e40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual IHolder_ae2e40* GetHolder();
};
static __forceinline void WriteU32_ae2e40(void* s, uint v) { WriteTriple_WriteUint32(s, &v, 1, 0); }
void* FUN_00ae2e40(void* self, uint* triple)
{
    WriteU32_ae2e40(((ISer_ae2e40*)self)->GetHolder()->GetStream(), triple[2]);
    WriteU32_ae2e40(((ISer_ae2e40*)self)->GetHolder()->GetStream(), triple[1]);
    WriteU32_ae2e40(((ISer_ae2e40*)self)->GetHolder()->GetStream(), triple[0]);
    return self;
}

void* FUN_00ae2ed0(void* self, char* triple)
{
    void* w = (*(void*(__thiscall**)(void*))(*(uint*)self + 0x20))(self);
    void* io = (*(void*(__thiscall**)(void*))(*(uint*)w + 0x18))(w);
    ReadTriple_ReadInt32(io, triple + 8, 1, 0);
    w = (*(void*(__thiscall**)(void*))(*(uint*)self + 0x20))(self);
    io = (*(void*(__thiscall**)(void*))(*(uint*)w + 0x18))(w);
    ReadTriple_ReadInt32(io, triple + 4, 1, 0);
    w = (*(void*(__thiscall**)(void*))(*(uint*)self + 0x20))(self);
    io = (*(void*(__thiscall**)(void*))(*(uint*)w + 0x18))(w);
    ReadTriple_ReadInt32(io, triple, 1, 0);
    return self;
}

enum { kEasy, kNormal, kHard };

__forceinline int GetDifficulty()
{
    return ((::cTerrainSphere_s00c7_5420*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->GetIndex();
}

// @ 0x00ae2f70
// True when the next city of the civilization stage should be founded: the player has caught up with the
// cities founded so far, or is rich or strong enough and the delay since the last one has passed.
bool Sim::IsNextCityDue()
{
    if (!mFlagb4) {
        ::SP::cCivilization* const player = ::SP::NounManager()->GetPlayerCivilization();
        if (player) {
            const int founded = mDeclAc - mCurB0;
            if (founded > 1) {
                if (founded == 2) {
                    if (((const ::S_00bf01e0*)player)->Count() >= founded)
                        return true;
                } else {
                    if (((const ::S_00bf01e0*)player)->Count() >= founded - 1 ||
                        ((const ::S_00bf01e0*)player)->Count() > founded / 2)
                        return true;
                }
            }
            const EA::ResourceMan::Key key(0x0521f703, 0, 0xaa9a8ed7);
            void* const planet = ((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere();
            if (planet && ((::SP::cPlayer_s00c7_7380*)planet)->HasEntryInSet((const uint32_t*)&key)) {
                int minWealth = 0;
                float minStrength = 0.0f;
                switch (GetDifficulty()) {
                    case kEasy:   minWealth = 9000; minStrength = DAT_0145b9bc; break;
                    case kNormal: minWealth = 7000; minStrength = DAT_0145b9c0; break;
                    case kHard:   minWealth = 0; minStrength = 0.0f; break;
                }
                if (((::cSPSimulatorSpaceGame*)player)->FUN_00bf2ae0() > minWealth ||
                    ((::AI*)player)->FUN_00bf6fa0(0) > minStrength) {
                    int handicap = 0;
                    switch (GetDifficulty()) {
                        case kNormal: handicap = -1; break;
                        case kHard:   handicap = -2; break;
                    }
                    if (GetDifficulty() >= kHard || ((const ::S_00bf01e0*)player)->Count() > 1 ||
                        ((::cSPSimulatorSpaceGame*)player)->FUN_00bf2ae0() > (handicap + 4) * 3000 ||
                        ((::AI*)player)->FUN_00bf6fa0(0) > handicap * 800 + 2800 ||
                        ((::AI*)player)->FUN_00bf7150() > handicap + 3 ||
                        ((::AI*)player)->FUN_00bf7150() >= handicap + founded) {
                        ::SP::cSPTimer* const timer = (::SP::cSPTimer*)&mTimer58;
                        if (!timer->IsRunning())
                            timer->Start();
                        const int normalDelay = ::g_CityPacing.GetSecondsToNextCity(founded) * 1000;
                        int delay = normalDelay;
                        switch (GetDifficulty()) {
                            case kEasy:   delay = normalDelay * 3; break;
                            case kNormal: delay = normalDelay; break;
                            case kHard:   delay = normalDelay / 3; break;
                        }
                        if (founded > mCurB0) {
                            delay = delay * 3 / 2;
                        } else {
                            if (founded == 1)
                                delay /= 2;
                            if (GetDifficulty() >= kHard)
                                delay /= 8;
                        }
                        if (timer->GetElapsedTime() > delay)
                            return true;
                    }
                }
            }
        }
    }
    return false;
}

// @ 0x00ae3230
void Sim::SetTimer(char on)
{
    if (on != 0) {
        ((::SP::cSPTimer*)((char*)this + 0x78))->Restart();
        *(uint8*)((char*)this + 0xa9) = 0;
    } else {
        ((::SP::cSPTimer*)((char*)this + 0x78))->Reset();
        *(uint8*)((char*)this + 0xa9) = 0;
    }
}

// @ 0x00ae32e0
void Sim::StopTimer()
{
    ((::SP::cSPTimer*)((char*)this + 0x78))->Reset();
    *(uint8*)((char*)this + 0xa9) = 0;
}

struct Vec_s00ae34b0 {
    float x, y, z;
};
struct Spatial_s00ae34b0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec_s00ae34b0& GetPosition();
};
struct Base_s00ae34b0 {
    virtual void v00();
    char pad04[0x30];
};
struct Object_s00ae34b0 {
    char pad00[0x34];
    Spatial_s00ae34b0 mSpatial;
    const Vec_s00ae34b0& GetPosition() { return mSpatial.GetPosition(); }
};
// @ 0x00ae34b0
void Sim::ReseedTimers(float* pos)
{
    const Vec_s00ae34b0& origin = *(const Vec_s00ae34b0*)pos;
    int ref = mpBegin[0].mKey20;
    int i;
    for (i = 1; i < mDeclAc; ++i) {
        int seed;
        if (mpBegin[i].mKey20 == ref)
            seed = mpBegin[i].mActive25 ? 100 : 1;
        else
            seed = mpBegin[i].mActive25 ? 10000 : 1000;
        seed += ::SP::sMathRandom.RandomUint32Uniform(100);
        mpBegin[i].mDead2c = seed;
    }
    float best = 3.402823466e+38F;
    int   idx = -1;
    for (i = 1; i < mDeclAc; ++i) {
        Rec& r = mpBegin[i];
        if (r.mKey20 == ref && r.mActive25 == 1) {
            int id = (int)r.mObj00;
            const Vec_s00ae34b0& p = ((Object_s00ae34b0*)::mig_s00b99070::FindPlaceholder(id))->GetPosition();
            float dx = p.x - origin.x;
            float dy = p.y - origin.y;
            float dz = p.z - origin.z;
            float dist = sqrtf((dz * dz + dx * dx) + dy * dy);
            if (dist < best) {
                best = dist;
                idx = i;
            }
        }
    }
    if (idx != -1)
        mpBegin[idx].mDead2c = 0;
}

// @ 0x00ae3600
uint8 Sim::PickLowest()
{
    int idx = -1;
    int n = mDeclAc;
    int best = 0x7fffffff;
    int i = 1;
    if (i < n) {
        char* r = (char*)mpBegin + 0x90;
        for (; i < n; ++i) {
            if (*(uint8*)(r + 4) == 0 && *(int*)r < best) {
                idx = i;
                best = *(int*)r;
            }
            r += 0x64;
        }
    }
    uint8 selection = (idx == -1) ? 0 : mpBegin[idx].mSel26;
    return selection;
}


bool Sim::Head()
{
    void** p = (void**)((char*)this + 0x28);
    return *p != p;
}

// @ 0x00ae3750
void Sim::Tally(int* a, int* b, int* c)
{
    *a = 0;
    *b = 0;
    *c = 0;
    Rec* r = mpBegin;
    Rec* e = mpEnd;
    for (; r != e; r = (Rec*)((char*)r + 0x64)) {
        int t = r->mTimer28;
        int k = ::FUN_00bef920(t);
        switch (k) {
        case 0: ++*a; break;
        case 1: ++*b; break;
        default: ++*c; break;
        }
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct StatData_ae37c0 { int mSeconds; int mTribeCount; unsigned int mMoney; int mCount; int mScore; float mX; float mY; float mZ; unsigned int mColor; };
struct StatItem_ae37c0 { char mPad[0xc]; StatData_ae37c0* mpData; };
struct Identity_ae37c0 { int mPad; unsigned int mId; };
struct CivView_ae37c0 { char mPad[0x3c]; Identity_ae37c0 mIdentity; char mPad44[0x54]; float mMoney; };

// @ 0x00ae37c0
void* __stdcall FUN_00ae37c0(int a1, float p2, float p3, float p4)
{
    StatItem_ae37c0* item = (StatItem_ae37c0*)FUN_0067de90()->Make(3, a1);
    if (item != 0) {
        ((IntVec*)item)->Resize(9);
    item->mpData->mSeconds = (int)(((GameClock*)GameTimeManager())->Ticks() / 1000);
    {
        void* vec = ((NounMgrObj*)::SP::NounManager())->GetPlayerCivilization()->FUN_00bef6c0();
        item->mpData->mTribeCount = (*(int*)((char*)vec + 4) - *(int*)vec) >> 2;
    }
    item->mpData->mMoney = (unsigned int)((CivView_ae37c0*)((NounMgrObj*)::SP::NounManager())->GetPlayerCivilization())->mMoney;
    item->mpData->mCount = ((::S_00bf0c50*)((NounMgrObj*)::SP::NounManager())->GetPlayerCivilization())->Count();
    item->mpData->mScore = ((::AI*)((NounMgrObj*)::SP::NounManager())->GetPlayerCivilization())->FUN_00bf7150();
    _ReadWriteBarrier();
    item->mpData->mX = p2;
    item->mpData->mY = p3;
    item->mpData->mZ = p4;
    {
        Identity_ae37c0& id = ((CivView_ae37c0*)((NounMgrObj*)::SP::NounManager())->GetPlayerCivilization())->mIdentity;
        item->mpData->mColor = FUN_00458a40((uint)&::SP::cSPIdentity::GetIDColor((unsigned int)id.mId));
    }
    }
    return item;
}

struct Desc {
    uint   m00;
    float  m04, m08, m0c, m10, m14, m18, m1c;
    int    m20;
    uint8  m24, m25, m26, m27;
    int    m28, m2c;
    uint8  m30, m31, m32, m33;
    int    m34, m38;
    int    m3c;
    uint8  m40;
    uint8  m41, m42, m43;
    int    m44, m48, m4c, m50, m54, m58, m5c, m60;
    Desc* CopyFrom(const Desc* s);
};

// @ 0x00ae3a10
Desc* Desc::CopyFrom(const Desc* s)
{
    Desc* d = this;
    d->m00 = s->m00;
    d->m04 = s->m04;
    d->m08 = s->m08;
    d->m0c = s->m0c;
    d->m10 = s->m10;
    d->m14 = s->m14;
    d->m18 = s->m18;
    d->m1c = s->m1c;
    d->m20 = s->m20;
    d->m24 = s->m24;
    d->m25 = s->m25;
    d->m26 = s->m26;
    d->m28 = s->m28;
    d->m2c = s->m2c;
    d->m30 = s->m30;
    d->m31 = s->m31;
    d->m34 = s->m34;
    d->m38 = s->m38;
    if (d->m38 != 0)
        (*(void(__thiscall**)(int))(*(uint*)d->m38))(d->m38);
    d->m3c = s->m3c;
    d->m40 = s->m40;
    d->m44 = s->m44;
    d->m48 = s->m48;
    d->m4c = s->m4c;
    d->m50 = s->m50;
    d->m54 = s->m54;
    d->m58 = s->m58;
    d->m5c = s->m5c;
    d->m60 = s->m60;
    if (d->m60 != 0)
        _InterlockedIncrement((volatile long*)((char*)d->m60 + 8));
    return d;
}

extern "C" void* const kRefCountBaseVtbl[];
extern "C" char g_145a5d8[];
extern "C" char g_145a5d0[];
struct H34_ae3b30 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const float* Pos();
    virtual uint Get30();
};
struct O34_ae3b30 { char pad[0x34]; H34_ae3b30 m34; };
static inline void* InitSO_ae3b30(void* so)
{
    ((SpatialObj*)so)->Construct();
    *(volatile uint*)((char*)so + 0xd4) = (uint)kRefCountBaseVtbl;
    *(uint*)((char*)so + 0xd8) = 0;
    *(volatile uint*)((char*)so + 0x00) = (uint)g_145a5d8;
    *(volatile uint*)((char*)so + 0xd4) = (uint)g_145a5d0;
    return so;
}

// @ 0x00ae3b30
bool Sim::Select(char flag, void* key)
{
    int idx = -1;
    if (key != 0) {
        for (int i = 1; i < mDeclAc; ++i) {
            int mine = mpBegin[i].mHandle38;
            if (mine == (*(int(__thiscall**)(void*))(*(uint*)key + 0x58))(key) && mpBegin[i].mDone30 == 0) {
                idx = i;
                break;
            }
        }
    } else {
        int best = 0x7fffffff;
        for (int i = 1; i < mDeclAc; ++i) {
            if (mpBegin[i].mDone30 == 0 && mpBegin[i].mDead2c < best) {
                idx = i;
                best = mpBegin[i].mDead2c;
            }
        }
    }
    if (idx == -1) return false;
    --mCurB0;
    ((::SP::cSPTimer*)&mTimer58)->Restart();
    Rec* r = &mpBegin[idx];
    r->mDone30 = 1;
    r->mFlag40 = (uint8)flag;
    ::mig_s00b9f9b0::FUN_00b9f9b0((::mig_s00b9f9b0::SimCtx_f9b0*)r);
    if (mDeclAc - mCurB0 - 1 < 2) {
        void* cfg = (void*)ConfigManager();
        if ((*(int(__thiscall**)(void*, int))(*(uint*)cfg + 0x30))(cfg, 0x04ea96cb) != 0 && flag == 0) {
            void* obj = r->mObj00;
            O34_ae3b30* o = (O34_ae3b30*)::mig_s00b99070::FindPlaceholder((int)obj);
            const float* hp = o->m34.Pos();
            H34_ae3b30* h = &o->m34;
            float pos[3];
            pos[0] = hp[0]; pos[1] = hp[1]; pos[2] = hp[2];
            void* mem = EAAllocate(0xdc, "Simulator", 0, 0, 0, 0);
            void* so = mem ? InitSO_ae3b30(mem) : 0;
            if (so != 0) (*(void(__thiscall**)(void*))(*(uint*)so + 0xbc))(so);
            (*(void(__thiscall**)(void*, float*))(*(uint*)so + 0x38))(so, pos);
            (*(void(__thiscall**)(void*, uint))(*(uint*)so + 0x3c))(so, h->Get30());
            ((TriggerMgrObj*)::SP::TribeRelationshipManager())->PostAction(0xb232ef6d, ActionTargetObj(so), 0);
            (*(void(__thiscall**)(void*))(*(uint*)so + 0xc0))(so);
        }
    }
    return true;
}

bool Sim::HasId(int id)
{
    int n = mDeclAc;
    int i = 0;
    if (i < n) {
        char* record = (char*)mpBegin + 0x38;
        do {
            if (*(int*)record == id) return false;
            ++i;
            record += 0x64;
        } while (i < n);
    }
    return true;
}


}  // namespace Ns00ae2e20

// Declarations the functions below use (from s00ae2e20.cpp).
typedef unsigned int   uint;

typedef unsigned short uint16;

__forceinline void* PropertyManager() { return ::SP::PropertyManager(); }

struct TerraformMgr {
                                  // 0x00bbf730
};

static __forceinline TerraformMgr* TerraformingManager() { return (TerraformMgr*)(void*)::SP::TerraformingManager(); }

extern const float DAT_0145b9c4;


namespace Ns00ae2e20 {
struct il2c_vc0_s00ae3d70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00ae3d70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00ae3d70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3_s00ae3d70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc4_s00ae3d70 {
    virtual void s0();
    virtual int s1();
};
extern "C" int __cdecl FUN_0067de30(...);
// @ 0x00ae3d70
void Sim::TerraformPass()
{
    int v_l20[2];
    int t1002 = *(int*)&mpBegin;
    int t1003 = *(int*)&mpEnd;
    (v_l20[1]) = t1003;
    if (t1002 != t1003) {
        int t1007 = t1002 + 8;
        do {
            int v_l36 = 0;
            int t1009 = (int)SP::PropertyManager();
            if (v_l36 != 0) {
                int r1012 = (int)v_l36;
                v_l36 = 0;
                if (r1012 != 0) {
                    ((il2c_vc0_s00ae3d70*)r1012)->s1();
                }
            }
            int t1024 = t1009;
            int t1025 = (int)((il2c_vc1_s00ae3d70*)t1024)->s11((int)(((int)(*(int*)((char*)t1007 + 64)))), (int)(((int)(*(int*)((char*)t1007 + 72)))), (int)(((int)((int)&v_l36))));
            if ((unsigned char)t1025 != (unsigned char)0) {
                int v_l12[3];
                int t1029 = v_l36;
                float v_l28 = 66.0f;
                float v_l32 = 48.0f;
                if (t1029 != 0) {
                    int v_l24;
                    if ((unsigned char)((int)((il2c_vc2_s00ae3d70*)t1029)->s9(71339735, (int)(((int)((int)&v_l24))))) != (unsigned char)0) {
                        int t1037 = v_l24;
                        if (*(unsigned short*)((char*)t1037 + 18) == 13) {
                            if ((unsigned char)(*(unsigned char*)((char*)t1037 + 16) & 48) != 0) {
                                t1037 = *(int*)t1037;
                            }
                            v_l28 = *(float*)t1037;
                        }
                    }
                    t1029 = v_l36;
                    do {
                        if (t1029 != 0) {
                            if ((unsigned char)((int)((il2c_vc3_s00ae3d70*)t1029)->s9(97857105, (int)(((int)((int)&v_l20))))) != (unsigned char)0) {
                                int t1044 = (v_l20[0]);
                                if (*(unsigned short*)((char*)t1044 + 18) == 13) {
                                    if ((unsigned char)(*(unsigned char*)((char*)t1044 + 16) & 48) != 0) {
                                        t1044 = *(int*)t1044;
                                    }
                                    v_l32 = *(float*)t1044;
                                    break;
                                }
                            }
                        }
                    } while (0);
                }
                (*(float*)&v_l12[0]) = *(float*)((char*)t1007 - 4);
                (*(float*)&v_l12[1]) = *(float*)t1007;
                (*(float*)&v_l12[2]) = *(float*)((char*)t1007 + 4);
                t1025 = (int)((SimSelf_s00bb_f630*)((int)SP::TerraformingManager()))->FUN_00bbf730((int const *)(((int)((int)&v_l12))), (v_l32 + v_l28));
            }
            if (v_l36 != 0) {
                t1025 = (int)((il2c_vc4_s00ae3d70*)v_l36)->s1();
            }
            t1002 = t1002 + 100;
            t1007 = t1007 + 100;
        } while (t1002 != (v_l20[1]));
    }
}
}

// ---- slice s00ae3ed0: gameplay marker helpers (nonmatching + byte-exact in slice) ----
extern const rw::math::fpu::Vector3Template<float, 0> kDefaultOrigin_167a680;
extern const rw::math::fpu::Matrix33Template<float, 0> kIdentity33_167a65c;
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(
    rw::math::fpu::Matrix33Template<float, 0>* matrix, const rw::math::fpu::QuaternionTemplate<float, 0>& quaternion);  // 0x0059c190
rw::math::fpu::Matrix33Template<float, 0>& QuaternionToMatrix(
    rw::math::fpu::Matrix33Template<float, 0>& matrix, const rw::math::fpu::QuaternionTemplate<float, 0>& quaternion);  // 0x004a9b40
}

// EA::Swarm::cTransform's inline members, as the game's code expands them. Every module has its own copy of the
// default origin and rotation, so the types below name the copy that their functions read.
inline EA::Swarm::cTransform::cTransform() {}
struct cTransformWithDefaults : EA::Swarm::cTransform {
    __forceinline cTransformWithDefaults(const rw::math::fpu::Vector3Template<float, 0>& origin,
                                         const rw::math::fpu::Matrix33Template<float, 0>& identity)
    {
        mFlags = 0;
        mModificationCount = 0;
        mTranslation.x = origin.x;
        mTranslation.y = origin.y;
        mTranslation.z = origin.z;
        mScale = 1.0f;
        mRotation.Assign(identity);
    }
};
struct cMarkerTransform : cTransformWithDefaults {
    __forceinline cMarkerTransform() : cTransformWithDefaults(kDefaultOrigin_167a680, kIdentity33_167a65c) {}
};

inline void EA::Swarm::cTransform::SetTranslation(const rw::math::fpu::Vector3Template<float, 0>& translation)
{
    mTranslation = translation;
    mFlags |= kHasTranslation;
    ++mModificationCount;
}

inline void EA::Swarm::cTransform::SetRotation(const rw::math::fpu::Matrix33Template<float, 0>& rotation)
{
    mRotation = rotation;
    mFlags |= kHasRotation;
    ++mModificationCount;
}

class cTestSystem;
extern cTestSystem* sTestSystem;  // 0x015fd928

int GetRecorderState();
namespace Ns00ae3ed0 {

struct tMarker_s00ae3ed0 {
    int mId; float mPosition[3]; void* mpEffect; void* mpOrientation; void* mpArgument;
    int mUnk1c; float mSurface[4]; int mStyle; int mUnk34; int mUnk38;
};
struct ImageRef_s00ae3ed0 {
    void* mpPtr;
    void Assign(void* src);  // 0x00576650
};
struct Vec3f_s00ae3ed0 { float v[3]; };
struct tMarkerNode_s00ae3ed0 {
    int mId; Vec3f_s00ae3ed0 mPosition; int mUnk10; void* mpUnk14; void* mpUnk18;
    int mUnk1c; int mUnk20; bool mFlag24; bool mFlag25; bool mFlag26;
    int mUnk28; int mUnk2c; bool mFlag30; bool mFlag31; int mUnk34; void* mpModel;
    int mUnk3c; bool mFlag40; int mUnk44[4]; int mUnk54[3]; ImageRef_s00ae3ed0 mEffect;
    tMarkerNode_s00ae3ed0* InitMarkerNode();
    void ReleaseMarkerNode();
    tMarkerNode_s00ae3ed0* AssignMarkerNode(tMarkerNode_s00ae3ed0* s);
};
struct tMarkerList_s00ae3ed0 {
    tMarkerList_s00ae3ed0* mpNext; tMarkerList_s00ae3ed0* mpPrev;
    tMarkerNode_s00ae3ed0* AllocMarkerNode();
};
struct cGameplayMarkerView_s00ae3ed0 {
    unsigned char mPad0[0x14];
    tMarkerNode_s00ae3ed0* mpArrayBegin; tMarkerNode_s00ae3ed0* mpArrayEnd;
    unsigned char mPad1[0x0c]; tMarkerList_s00ae3ed0 mListHead;
    unsigned char mPad2[0x7c]; int mCount;
    bool HasMarker(unsigned int id);
    void RemoveMarker();
    void UpdateMarkerTransform(unsigned int id, const rw::math::fpu::Vector3Template<float, 0>& position,
                               const rw::math::fpu::QuaternionTemplate<float, 0>& orientation);
    tMarker_s00ae3ed0* AddMarker(int a1, unsigned int id, float* position, int kind, void* key,
                                void* pStyle, float* pQuat, bool bSilent);
    tMarker_s00ae3ed0* AddMarkerSimple(int a0, unsigned int id, float* position, int q0,
                                      int q1, int q2, int q3, void* pStyle);
};
struct Quaternion_s00ae3ed0 { float x, y, z, w; };
struct Matrix33T_s00ae3ed0 { float m[9]; void Assign(const void* src);  // 0x0041cb40
};
struct XformMsg_s00ae3ed0 {
    unsigned short mStatus; short mField2; float mPosition[3]; float mField10;
    Matrix33T_s00ae3ed0 mMatrix; XformMsg_s00ae3ed0* Init();  // 0x00434040
};
struct IEffect_s00ae3ed0 {
    virtual void f0(); virtual void Release(); virtual void SetFlag0(int); virtual void fc();
    virtual void f10(); virtual void f14(); virtual void SetTransform(const void* transform);
    virtual void f1c(); virtual void SetPosition(void* transform);
    virtual void f24(); virtual void f28(); virtual void f2c(); virtual void f30();
    virtual void f34(); virtual void f38(); virtual void f3c(); virtual void f40();
    virtual void SetParam(int, float*, int);    // +0x44
};
struct IManager_s00ae3ed0 {
    virtual void f0(); virtual void f4(); virtual void f8(); virtual void fc();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28();
    virtual bool GetEntry(unsigned int key, int a, void* value);
};
struct PlanetModel {
    float* BuildSurfaceOrientation(void* out, float* position, void* from);  // 0x00b7f250
    float* DirectionToSurfacePosition(void* out, float* position);  // 0x00b815a0
};
static __forceinline void* EAAllocate_s00ae3ed0(unsigned int size, const char* tag, int a, int b, const char* file, int line) { return ::operator new[](size, tag, a, b, file, line); }
__forceinline IManager_s00ae3ed0* PropertyManager() { return (IManager_s00ae3ed0*)::SP::PropertyManager(); }
__forceinline IManager_s00ae3ed0* EffectsManager() { return (IManager_s00ae3ed0*)::SP::EffectsManager(); }
PlanetModel* PlanetModel();    // 0x00b3d350
__forceinline float* QuaternionToMatrixSP(Matrix33T_s00ae3ed0* dst, Quaternion_s00ae3ed0* q) { return (float*)&::SP::QuaternionToMatrix(*(::RwMatrix33*)dst, *(const ::rw::math::fpu::QuaternionTemplate<float, 0>*)q); }
// The style object a marker keeps at +0x30: a flag at +0x40, a colour id at +0x44.
struct tMarkerStyle_s00ae3ed0 {
    unsigned char mPad0[0x40];
    bool mNoEffect;                // +0x40
    unsigned char mPad41[3];
    unsigned int mColorId;         // +0x44
};
void* Fun00bd8750(void* dst, void* src);   // 0x00bd8750
__forceinline int GetRecorderState() { return ::GetRecorderState(); }
__forceinline void Start3dSoundByName(unsigned int name, int state, float x, float y, float z) { ::Start3dSoundByName_00571f80(name, state, x, y, z); }
extern float g_One_s00ae3ed0;
extern float g_NodeConsts_s00ae3ed0[4];
float g_IdQ0_s00ae3ed0, g_IdQ1_s00ae3ed0, g_IdQ2_s00ae3ed0;

static void IntrusiveRelease(void* p) {
    if (p == 0) return;
    volatile long* c = (volatile long*)((char*)p + 8);
    _InterlockedExchangeAdd(c, -1);
    if (_InterlockedExchangeAdd(c, 0) < 1) _InterlockedExchangeAdd(c, 1);
    else _InterlockedExchangeAdd(c, 0);
}

// @ 0x00ae4180
bool cGameplayMarkerView_s00ae3ed0::HasMarker(unsigned int id) {
    tMarkerList_s00ae3ed0* end = &mListHead;
    tMarkerList_s00ae3ed0* node = end->mpNext;
    if (node == end) return false;
    do {
        if (((tMarker_s00ae3ed0*)((char*)node + 8))->mId == (int)id) return true;
        node = node->mpNext;
    } while (node != end);
    return false;
}

// @ 0x00ae4230
tMarkerNode_s00ae3ed0* tMarkerNode_s00ae3ed0::InitMarkerNode() {
    mId = -1;
    mPosition.v[0] = g_IdQ0_s00ae3ed0;
    mPosition.v[1] = g_IdQ1_s00ae3ed0;
    mPosition.v[2] = g_IdQ2_s00ae3ed0;
    mUnk20 = -1; mFlag24 = false; mFlag25 = true; mFlag26 = false;
    mUnk28 = -1; mUnk2c = -1; mFlag30 = false; mFlag31 = false;
    mUnk34 = 0; mpModel = 0; mUnk3c = 0; mFlag40 = false;
    for (int i = 0; i < 4; i++) mUnk44[i] = 0;
    for (int i = 0; i < 3; i++) mUnk54[i] = 0;
    mEffect.mpPtr = 0;
    return this;
}

// @ 0x00ae43a0
tMarkerNode_s00ae3ed0* tMarkerList_s00ae3ed0::AllocMarkerNode() {
    char* p = (char*)EAAllocate_s00ae3ed0(0x44, "Simulator", 0, 0, 0, 0xd1);
    char* r = p + 8;
    if (r != 0) {
        *(int*)(r + 0x00) = -1;
        *(float*)(r + 0x04) = 0.0f;
        *(float*)(r + 0x08) = 0.0f;
        *(float*)(r + 0x0c) = 0.0f;
        *(int*)(r + 0x10) = 0;
        *(int*)(r + 0x14) = 0;
        *(int*)(r + 0x18) = 0;
        *(int*)(r + 0x1c) = 0;
        *(float*)(r + 0x20) = g_NodeConsts_s00ae3ed0[0];
        *(float*)(r + 0x24) = g_NodeConsts_s00ae3ed0[1];
        *(float*)(r + 0x28) = g_NodeConsts_s00ae3ed0[2];
        *(float*)(r + 0x2c) = g_NodeConsts_s00ae3ed0[3];
        *(int*)(r + 0x30) = 0;
        *(int*)(r + 0x38) = 0;
    }
    return (tMarkerNode_s00ae3ed0*)p;
}

struct il2c_vc0_s00ae4430 {
    virtual void s0();
};
struct il2c_vc1_s00ae4430 {
    virtual void s0(); virtual void s1();
};
// @ 0x00ae4430
tMarkerNode_s00ae3ed0* tMarkerNode_s00ae3ed0::AssignMarkerNode(tMarkerNode_s00ae3ed0* src) {
    int t1004 = (int)this;
    *(int*)t1004 = (int)(((int)(*(int*)(char*)src)));
    *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)((char*)src + 4))));
    *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)((char*)src + 8))));
    *(int*)((char*)t1004 + 12) = (int)(((int)(*(int*)((char*)src + 12))));
    *(int*)((char*)t1004 + 16) = (int)(((int)(*(int*)((char*)src + 16))));
    *(int*)((char*)t1004 + 20) = (int)(((int)(*(int*)((char*)src + 20))));
    *(int*)((char*)t1004 + 24) = (int)(((int)(*(int*)((char*)src + 24))));
    *(int*)((char*)t1004 + 28) = (int)(((int)(*(int*)((char*)src + 28))));
    *(int*)((char*)t1004 + 32) = (int)(((int)(*(int*)((char*)src + 32))));
    *(unsigned char*)((char*)t1004 + 36) = (unsigned char)((unsigned char)(((int)(*(unsigned char*)((char*)src + 36)))));
    *(unsigned char*)((char*)t1004 + 37) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)src + 37))));
    *(unsigned char*)((char*)t1004 + 38) = (unsigned char)((unsigned char)(((int)(*(unsigned char*)((char*)src + 38)))));
    *(int*)((char*)t1004 + 40) = (int)(((int)(*(int*)((char*)src + 40))));
    *(int*)((char*)t1004 + 44) = (int)(((int)(*(int*)((char*)src + 44))));
    *(unsigned char*)((char*)t1004 + 48) = (unsigned char)((unsigned char)(((int)(*(unsigned char*)((char*)src + 48)))));
    *(unsigned char*)((char*)t1004 + 49) = (unsigned char)((unsigned char)(((int)(*(unsigned char*)((char*)src + 49)))));
    *(int*)((char*)t1004 + 52) = (int)(((int)(*(int*)((char*)src + 52))));
    int t1024 = *(int*)((char*)src + 56);
    char* op1 = (char*)t1004 + 56;
    int t1025 = *(int*)op1;
    if (t1024 != t1025) {
        if (t1024 != 0) {
            ((il2c_vc0_s00ae4430*)t1024)->s0();
        }
        *(int*)((char*)t1004 + 56) = t1024;
        if (t1025 != 0) {
            ((il2c_vc1_s00ae4430*)t1025)->s1();
        }
    }
    *(int*)((char*)t1004 + 60) = (int)(((int)(*(int*)((char*)src + 60))));
    *(unsigned char*)((char*)t1004 + 64) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)src + 64))));
    *(int*)((char*)t1004 + 68) = (int)(((int)(*(int*)((char*)src + 68))));
    *(int*)((char*)t1004 + 72) = (int)(((int)(*(int*)((char*)src + 72))));
    *(int*)((char*)t1004 + 76) = (int)(((int)(*(int*)((char*)src + 76))));
    *(int*)((char*)t1004 + 80) = (int)(((int)(*(int*)((char*)src + 80))));
    *(int*)((char*)t1004 + 84) = (int)(((int)(*(int*)((char*)src + 84))));
    *(int*)((char*)t1004 + 88) = (int)(((int)(*(int*)((char*)src + 88))));
    *(int*)((char*)t1004 + 92) = (int)(((int)(*(int*)((char*)src + 92))));
    ((cAtomicRefPtr*)(t1004 + 96))->operator=((cAtomicRefObject *)(((int)(*(int*)((char*)src + 96)))));
    return (tMarkerNode_s00ae3ed0*)t1004;
}

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0_s00ae4520 {
    virtual void s0(); virtual void s1();
};
#pragma intrinsic(_InterlockedExchangeAdd)
// @ 0x00ae4520
tMarkerNode_s00ae3ed0* DestroyMarkerNodeRange_s00ae3ed0(tMarkerNode_s00ae3ed0* first,
                                                        tMarkerNode_s00ae3ed0* last,
                                                        tMarkerNode_s00ae3ed0* out) {
    int t1009, t1011, t1014, t1016, t1024;
    if ((*(int*)&first) != (int)last) {
        do {
            int t1006 = *(int*)((char*)((*(int*)&first)) + 96);
            if (t1006 != 0) {
                t1006 = t1006 + 8;
                _InterlockedDecrement((long volatile*)(t1006));
                if ((int)_InterlockedExchangeAdd((long volatile*)(t1006), 0) < 1) {
                    _InterlockedIncrement((long volatile*)(t1006));
                } else {
                    _InterlockedExchangeAdd((long volatile*)(t1006), 0);
                }
            }
            if ((int)(*(int*)((char*)((*(int*)&first)) + 56)) != 0) {
                int t1018 = *(int*)((char*)((*(int*)&first)) + 56);
                ((il2c_vc0_s00ae4520*)t1018)->s1();
            }
            (*(int*)&first) = (int)((*(int*)&first) + 100);
            (*(int*)&out) = (int)((*(int*)&out) + 100);
        } while ((*(int*)&first) != (int)last);
    }
    return (tMarkerNode_s00ae3ed0*)((int)((*(int*)&out)));
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_bv12_s00ae4610 { int d[3]; };
struct il2c_vc1_s00ae4610 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7(il2c_bv12_s00ae4610, int);
};
#pragma intrinsic(_InterlockedExchangeAdd)
struct C_00576650_s00ae4610 { void FUN_00576650(unsigned int); };
// @ 0x00ae4610
void cGameplayMarkerView_s00ae3ed0::RemoveMarker() {
    int t1004 = (-1);
    int t1007 = t1004 + 2;
    int t1008 = 2147483647;
    if (mCount > t1007) {
        int t1009 = *(int*)&mpArrayBegin;
        int t1010 = t1009 + 144;
        do {
            if (*(unsigned char*)((char*)t1010 + 4) == 0) {
                int t1011 = *(int*)t1010;
                if (t1011 < t1008) {
                    t1004 = t1007;
                    t1008 = t1011;
                }
            }
            t1007 = t1007 + 1;
            t1010 = t1010 + 100;
        } while (t1007 < mCount);
        if (t1004 != (-1)) {
            int t1013 = ((int)(t1004 * 100)) + t1009;
            int v_l4 = 0;
            if (*(int*)((char*)t1013 + 96) == 0) {
                if (*(int*)((char*)t1013 + 84) != 0) {
                    int t1025 = (int)((il2c_vc1_s00ae4610*)(((int)(((int)SP::TextureManager())))))->s7(*(il2c_bv12_s00ae4610*)(((int)(t1013 + 84))), 0);
                    ((cAtomicRefPtr*)((C_00576650_s00ae4610*)&v_l4))->operator=((cAtomicRefObject *)t1025);
                    int t1032 = *(volatile int*)&v_l4;
                    if (t1032 != 0) {
                        ((cAtomicRefPtr*)((C_00576650_s00ae4610*)(t1013 + 96)))->operator=((cAtomicRefObject *)t1032);
                        int t1037 = t1032 + 8;
                        _InterlockedDecrement((long volatile*)(t1037));
                        if (((int)_InterlockedExchangeAdd((long volatile*)(t1037), (long)(0))) < 1) {
                            _InterlockedIncrement((long volatile*)(t1037));
                            return;
                        }
                        _InterlockedExchangeAdd((long volatile*)(t1037), (long)(0));
                    }
                }
            }
        }
    }
}

// @ 0x00ae46f0
void cGameplayMarkerView_s00ae3ed0::UpdateMarkerTransform(unsigned int id, const rw::math::fpu::Vector3Template<float, 0>& position,
                                                          const rw::math::fpu::QuaternionTemplate<float, 0>& orientation)
{
    bool done = false;
    for (tMarkerList_s00ae3ed0* node = mListHead.mpNext; node != &mListHead && !done; node = node->mpNext) {
        tMarkerNode_s00ae3ed0& marker = *reinterpret_cast<tMarkerNode_s00ae3ed0*>(node + 1);
        if (marker.mId == (int)id) {
            if (marker.mUnk10 != 0) {
                cMarkerTransform transform;
                reinterpret_cast<IEffect_s00ae3ed0*>(marker.mUnk10)->SetPosition(&transform);
                transform.SetTranslation(position);
                rw::math::fpu::Matrix33Template<float, 0> rotation;
                transform.SetRotation(*::SP::Matrix3FromQuaternion(&rotation, orientation));
                reinterpret_cast<IEffect_s00ae3ed0*>(marker.mUnk10)->SetTransform(&transform);
            }
            done = true;
        }
    }
}

// @ 0x00ae4810
void __stdcall StartEffect(const rw::math::fpu::Vector3Template<float, 0>& position,
                                     const rw::math::fpu::QuaternionTemplate<float, 0>& orientation)
{
    EA::AutoRefCount<IEffect_s00ae3ed0> effect;
    if (EffectsManager()->GetEntry(0x8e31aec8, 0, effect.AsPPTypeParam())) {
        cMarkerTransform transform;
        transform.SetTranslation(position);
        rw::math::fpu::Matrix33Template<float, 0> rotation;
        transform.SetRotation(::SP::QuaternionToMatrix(rotation, orientation));
        effect->SetTransform(&transform);
        effect->SetFlag0(0);
    }
}

// @ 0x00ae4930
void __stdcall FreeMarkerNodeRange_s00ae3ed0(tMarkerNode_s00ae3ed0* first, tMarkerNode_s00ae3ed0* last) {
    while ((unsigned int)first < (unsigned int)last) {
        void* effect = first->mEffect.mpPtr;
        if (effect != 0) {
            volatile long* count = (volatile long*)((char*)effect + 8);
            _InterlockedDecrement(count);
            if (_InterlockedExchangeAdd(count, 0) < 1)
                _InterlockedIncrement(count);
            else
                _InterlockedExchangeAdd(count, 0);
        }
        IEffect_s00ae3ed0* model = (IEffect_s00ae3ed0*)first->mpModel;
        if (model != 0) model->Release();
        first++;
    }
}

struct R_s00ae49d0 {
    static int __cdecl FUN_0067de30(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_s12_s00ae49d0 { int d[3]; };
struct il2c_s16_s00ae49d0 { int d[4]; };
struct il2c_vc0_s00ae49d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00ae49d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00ae49d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3_s00ae49d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00ae49d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc5_s00ae49d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc6_s00ae49d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
    virtual void s17(int, int, int);
};
struct il2c_vc7_s00ae49d0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc8_s00ae49d0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_015fd928[];
struct C_00434040_s00ae49d0 { void FUN_00434040(); };
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7f250_s00ae49d0 { int FUN_00b7f250(unsigned int, unsigned int, unsigned int); };
struct C_00b815a0_s00ae49d0 { int FUN_00b815a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00bd8750(...);
// @ 0x00ae49d0
tMarker_s00ae3ed0* cGameplayMarkerView_s00ae3ed0::AddMarker(int a1, unsigned int id, float* position,
                                                            int kind, void* key, void* pStyle,
                                                            float* pQuat, bool bSilent) {
    int v_l108[14];
    int t1006, t1008, t1011, t1013, t1015, t1016, t1017, t1018, t1020;
    int v_l124[3];
    int t1025;
    int v_l52[4];
    int t1033;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int v_l132;
    int v_l128;
    int t1046;
    int t1049;
    int v_l112;
    int t1078;
    int t1079;
    int t1080;
    int t1083;
    int t1084;
    int v_l36[9];
    int t1110;
    int t1114;
    int t1117;
    int t1122;
    int t1123;
    float t1126;
    int t1127;
    float t1128;
    float t1129;
    int t1130;
    int t1136;
    int t1148;
    int t1149;
    int t1154;
    int t1157;
    int t1158;
    int t1159;
    int t1168;
    t1006 = (int)this + 40;
    t1008 = (int)((tMarkerList_s00ae3ed0*)t1006)->AllocMarkerNode();
    t1011 = (int)position;
    *(int*)t1008 = t1006;
    *(int*)((char*)t1008 + 4) = *(int*)((char*)t1006 + 4);
    t1013 = *(int*)((char*)t1006 + 4);
    *(int*)t1013 = t1008;
    *(int*)((char*)t1006 + 4) = t1008;
    t1016 = (int)kind;
    t1017 = *(int*)((char*)this + 44) + 8;
    *(il2c_s12_s00ae49d0*)((char*)t1017 + 4) = *(il2c_s12_s00ae49d0*)t1011;
    *(int*)((char*)t1017 + 24) = (int)key;
    *(int*)((char*)t1017 + 20) = t1016;
    *(int*)((char*)t1017 + 28) = (int)a1;
    *(int*)t1017 = (int)id;
    if ((int)pQuat == 0) {
        t1025 = (int)FUN_00bd8750((unsigned int)((int)&v_l124), (unsigned int)t1011);
        t1033 = (int)((C_00b7f250_s00ae49d0*)((int)FUN_00b3d350()))->FUN_00b7f250((unsigned int)((int)&v_l52), (unsigned int)t1011, (unsigned int)t1025);
        t1037 = t1017 + 32;
        *(il2c_s16_s00ae49d0*)t1037 = *(il2c_s16_s00ae49d0*)t1033;
    } else {
        t1037 = t1017 + 32;
        *(il2c_s16_s00ae49d0*)t1037 = *(il2c_s16_s00ae49d0*)(int)pQuat;
    }
    *(int*)((char*)t1017 + 48) = (int)pStyle;
    v_l132 = 0;
    switch ((unsigned int)(t1016)) {
      case 0:
        v_l132 = 83779427;
        break;
      case 1:
        v_l132 = 83779434;
        break;
      case 2:
        v_l132 = 83779440;
        break;
      case 3:
        v_l132 = 83779445;
    }
    v_l128 = 0;
    t1046 = (int)SP::PropertyManager();
    t1049 = v_l128;
    _ReadWriteBarrier();
    if (t1049 != 0) {
        v_l128 = 0;
        ((il2c_vc0_s00ae49d0*)t1049)->s1();
    }
    if ((unsigned char)((int)((il2c_vc1_s00ae49d0*)t1046)->s11((int)key, 48542924, ((int)&v_l128))) != (unsigned char)0) {
        if (v_l132 != 0) {
            if (v_l128 != 0) {
                if ((unsigned char)((int)((il2c_vc2_s00ae49d0*)v_l128)->s9(v_l132, ((int)&v_l132))) != (unsigned char)0) {
                    if ((unsigned short)*(unsigned short*)((char*)v_l132 + 18) == (unsigned short)10) {
                        v_l112 = *(int*)((int)((EA::Variant*)v_l132)->GetUint32());
                        if ((int)pStyle == 0 || (unsigned char)*(unsigned char*)((char*)pStyle + 64) == (unsigned char)0) {
                            t1078 = (int)(*(int*)g_015fd928);
                            if (t1078 == 0 || (t1079 = (int)(t1078 + 112), *(int*)t1079 == t1079)) {
                                t1080 = (int)SP::EffectsManager();
                                t1083 = *(int*)((char*)t1017 + 16);
                                t1084 = t1017 + 16;
                                v_l132 = t1080;
                                if (t1083 != 0) {
                                    *(int*)t1084 = 0;
                                    ((il2c_vc3_s00ae49d0*)t1083)->s1();
                                    t1080 = v_l132;
                                }
                                if ((unsigned char)((int)((il2c_vc4_s00ae49d0*)t1080)->s11(v_l112, 0, t1084)) != (unsigned char)0) {
                                    ((C_00434040_s00ae49d0*)((int)&v_l108))->FUN_00434040();
                                    *(unsigned short*)&v_l108[0] = (unsigned short)((unsigned short)((v_l108[0])) | (unsigned short)4);
                                    *(unsigned short*)((char*)&v_l108 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l108 + 2)) + (unsigned short)1);
                                    (v_l108[1]) = *(int*)t1011;
                                    (v_l108[2]) = *(int*)((char*)t1011 + 4);
                                    (v_l108[3]) = *(int*)((char*)t1011 + 8);
                                    t1110 = (int)&v_l108[5];
                                    memcpy((void*)t1110, (const void*)((int)&SP::QuaternionToMatrix(*(rw::math::fpu::Matrix33Template<float, 0>*)((int)&v_l36), *(rw::math::fpu::QuaternionTemplate<float, 0> const*)t1037)), (unsigned int)36);
                                    t1114 = *(int*)((char*)t1017 + 16);
                                    *(unsigned short*)&v_l108[0] = (unsigned short)((unsigned short)((v_l108[0])) | (unsigned short)2);
                                    *(unsigned short*)((char*)&v_l108 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l108 + 2)) + (unsigned short)1);
                                    t1117 = (int)&v_l108;
                                    ((il2c_vc5_s00ae49d0*)t1114)->s6(t1117);
                                    if ((int)pStyle != 0) {
                                        t1122 = *(int*)((char*)pStyle + 68);
                                        t1123 = (int)&SP::cSPIdentity::GetIDColor((unsigned int)t1122);
                                        t1126 = *(float*)t1123;
                                        t1127 = *(int*)((char*)t1017 + 16);
                                        *(float*)&v_l124[0] = t1126;
                                        t1128 = *(float*)((char*)t1123 + 4);
                                        (*(float*)&v_l124[1]) = t1128;
                                        t1129 = *(float*)((char*)t1123 + 8);
                                        t1130 = (int)&v_l124;
                                        (*(float*)&v_l124[2]) = t1129;
                                        ((il2c_vc6_s00ae49d0*)t1127)->s17(5, t1130, 3);
                                    }
                                    t1136 = *(int*)((char*)t1017 + 16);
                                    ((il2c_vc7_s00ae49d0*)t1136)->s2(0);
                                    if ((unsigned char)(bSilent) == (unsigned char)0) {
                                        Start3dSoundByName_00571f80((unsigned int)(-963140891), (unsigned int)::GetRecorderState(), *(float*)t1011, *(float*)((char*)t1011 + 4), *(float*)((char*)t1011 + 4));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        t1148 = t1017 + 4;
        t1149 = (int)&v_l124;
        t1154 = (int)((C_00b815a0_s00ae49d0*)((int)FUN_00b3d350()))->FUN_00b815a0((unsigned int)t1149, (unsigned int)t1148);
        *(il2c_s12_s00ae49d0*)t1148 = *(il2c_s12_s00ae49d0*)t1154;
    }
    if (v_l128 != 0) {
        ((il2c_vc8_s00ae49d0*)v_l128)->s1();
    }
    t1168 = t1017;
    return (tMarker_s00ae3ed0*)t1168;
}


}  // namespace Ns00ae3ed0

namespace Ns00ae2e20 {
// Which of the four asset sets of a vehicle a record asks for.
enum VehicleAssetSet { kActiveSet, kInactiveSet, kActiveAlternateSet, kInactiveAlternateSet };

__forceinline int AssetSetOf(const Rec& rec)
{
    if (rec.mActive25) {
        if (rec.mAlternate31)
            return kActiveAlternateSet;
        return kActiveSet;
    }
    if (rec.mAlternate31)
        return kInactiveAlternateSet;
    return kInactiveSet;
}

__forceinline bool ReadUint32Property(const ::SP::cPropertyList* list, uint32_t id, uint32_t* result)
{
    const EA::Variant* property;
    if (list && list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeUint32) {
        *result = *(const uint32_t*)((property->mFlags & 0x30) ? property->mPointer.mpData : property);
        return true;
    }
    return false;
}

// @ 0x00ae3ed0
// Gives the effect and the model of the current vehicle (current), or of the unfinished one that is due next.
// False when there is no such vehicle or one of its properties is missing.
bool Sim::GetVehicleAssets(bool current, uint32_t* effectID, EA::ResourceMan::Key* modelKey)
{
    int index = 0;
    const int count = Records().size();
    bool complete = true;
    int bestIndex = 0x7fffffff;
    int best = 0x7fffffff;
    bool found = false;
    for (int i = 0; i < count; ++i) {
        if (Records()[i].mKind21) {
            index = i;
            if (current)
                break;
        } else if (!Records()[i].mDone30 && Records()[i].mDead2c < best) {
            found = true;
            best = Records()[i].mDead2c;
            bestIndex = i;
        }
    }
    if (!current) {
        if (!found)
            return false;
        if (bestIndex != 0x7fffffff)
            index = bestIndex;
    }

    const Rec& rec = Records()[index];
    uint32_t effectProperty = 0;
    const int archetype = rec.mTimer28;
    const int specialty = ::FUN_00bef920(archetype);
    const int vehicleType = rec.mHandle34;
    const uint32_t vehicleID = ::GetClassId(specialty, vehicleType);
    const int assetSet = AssetSetOf(rec);
    switch (assetSet) {
        case kActiveSet:            effectProperty = 0x4fe5f63; break;
        case kInactiveSet:          effectProperty = 0x4fe5f6a; break;
        case kActiveAlternateSet:   effectProperty = 0x4fe5f70; break;
        case kInactiveAlternateSet: effectProperty = 0x4fe5f75; break;
    }

    EA::AutoRefCount< ::SP::cPropertyList> vehicle;
    if (effectProperty != 0 && ::SP::PropertyManager()->GetPropertyList(vehicleID, 0x2e4b4cc, vehicle.AsPPTypeParam())) {
        uint32_t effect;
        if (ReadUint32Property(vehicle, effectProperty, &effect))
            *effectID = effect;
        else
            complete = false;

        EA::ResourceMan::Key modelList(0, 0, 0);
        switch (assetSet) {
            case kActiveSet:            ::SP::GetPropertyAsKey_006a1250(vehicle, 0x44449ba, &modelList); break;
            case kInactiveSet:          ::SP::GetPropertyAsKey_006a1250(vehicle, 0x44449bb, &modelList); break;
            case kActiveAlternateSet:   ::SP::GetPropertyAsKey_006a1250(vehicle, 0x44449bc, &modelList); break;
            case kInactiveAlternateSet: ::SP::GetPropertyAsKey_006a1250(vehicle, 0x44449bd, &modelList); break;
        }
        EA::AutoRefCount< ::SP::cPropertyList> model;
        if (::SP::PropertyManager()->GetPropertyList(modelList.mInstance, 0x40828100, model.AsPPTypeParam())) {
            EA::ResourceMan::Key key(0, 0, 0);
            if (::SP::GetPropertyAsKey_006a1250(model, 0x2a907b5, &key))
                *modelKey = key;
            else
                complete = false;
        } else {
            complete = false;
        }
    } else {
        complete = false;
    }
    return complete;
}
}  // namespace Ns00ae2e20

// Declarations the functions below use (from s00ae3ed0.cpp).
namespace SP {
class cGameplayMarkerView;
}

namespace SP {
struct tMarkerNode;
}

namespace SP {
// The style object a marker keeps at +0x30: a flag at +0x40, a colour id at +0x44.
struct tMarkerStyle {
  unsigned char mPad0[0x40];
  bool mNoEffect;                // +0x40
  unsigned char mPad41[3];
  unsigned int mColorId;         // +0x44
};
}

namespace SP {
// List-node payload (node+8); id at +0, position at +4.
struct tMarker {
  int mId;               // +0x00
  rw::math::fpu::Vector3Template<float, 0> mPosition;    // +0x04
  void* mpEffect;        // +0x10 (IEffect*)
  void* mpOrientation;   // +0x14
  void* mpArgument;      // +0x18
  int mUnk1c;            // +0x1c
  rw::math::fpu::QuaternionTemplate<float, 0> mSurface;     // +0x20
  int mStyle;            // +0x30
  int mUnk34;            // +0x34
  int mUnk38;            // +0x38
};
}

namespace SP {
// 4-byte intrusive image handle; Assign is a thiscall (dst in ECX, src on the
// stack), see 0x00576650.
struct ImageRef {
  void* mpPtr;                 // +0x00
  void Assign(void* src);      // 0x00576650
};
}

namespace SP {
// A 3-float vector POD; assigning it whole yields integer moves (as the
// original does when copying a marker's position).
struct Vec3f {
  float v[3];
};
}

namespace SP {
struct tMarkerNode {
  int mId;                     // +0x00
  Vec3f mPosition;             // +0x04
  int mUnk10;                  // +0x10
  void* mpUnk14;               // +0x14
  void* mpUnk18;               // +0x18
  int mUnk1c;                  // +0x1c
  int mUnk20;                  // +0x20
  bool mFlag24;                // +0x24
  bool mFlag25;                // +0x25
  bool mFlag26;                // +0x26
  int mUnk28;                  // +0x28
  int mUnk2c;                  // +0x2c
  bool mFlag30;                // +0x30
  bool mFlag31;                // +0x31
  int mUnk34;                  // +0x34
  void* mpModel;               // +0x38
  int mUnk3c;                  // +0x3c
  bool mFlag40;                // +0x40
  int mUnk44[4];               // +0x44..+0x50
  int mUnk54[3];               // +0x54..+0x5c
  ImageRef mEffect;            // +0x60

  tMarkerNode* InitMarkerNode();                  // 0x00ae4230 (returns this in eax)
  void ReleaseMarkerNode();                       // 0x00ae42a0
  tMarkerNode* AssignMarkerNode(tMarkerNode* s);  // 0x00ae4430
};
}

namespace SP {
// The intrusive list sentinel at view+0x28.
struct tMarkerList {
  tMarkerList* mpNext;   // +0x00
  tMarkerList* mpPrev;   // +0x04

  __forceinline tMarkerNode* AllocMarkerNode() { return (tMarkerNode*)((::Ns00ae3ed0::tMarkerList_s00ae3ed0*)this)->AllocMarkerNode(); }
};
}

namespace SP {
class cGameplayMarkerView {
 public:
  unsigned char mPad0[0x14];       // +0x00
  tMarkerNode* mpArrayBegin;       // +0x14
  tMarkerNode* mpArrayEnd;         // +0x18
  unsigned char mPad1[0x0c];       // +0x1c
  tMarkerList mListHead;           // +0x28
  unsigned char mPad2[0x7c];       // +0x30
  int mCount;                      // +0xac

  bool HasMarker(unsigned int id);                              // 0x00ae4180
  tMarkerNode* FindMarkerNear(float* position, float radius);   // 0x00ae41b0
  void RemoveMarker();                                          // 0x00ae4610
  void UpdateMarkerTransform(unsigned int id, float* position,
                             float* quaternion);                // 0x00ae46f0
  tMarker* AddMarker(int a1, unsigned int id, float* position, int kind, void* key,
                     tMarkerStyle* pStyle, float* pQuat, bool bSilent);   // 0x00ae49d0
  tMarker* AddMarkerSimple(int a0, unsigned int id, const rw::math::fpu::Vector3Template<float, 0>& position,
                           rw::math::fpu::QuaternionTemplate<float, 0> surface, tMarkerStyle* pStyle);  // 0x00ae4d10
};
}

namespace {
struct Quaternion {
  float x, y, z, w;
};
}

namespace {
// 3x3 float matrix; Assign is a thiscall (dst in ECX, src pushed).
struct Matrix33T {
  float m[9];
  void Assign(const void* src);  // 0x0041cb40
};
}

namespace {
// The message handed to the effect objects.
struct XformMsg {
  unsigned short mStatus;  // +0x00
  short mField2;           // +0x02
  float mPosition[3];      // +0x04
  float mField10;          // +0x10
  Matrix33T mMatrix;       // +0x14
  XformMsg* Init();        // 0x00434040 (thiscall)
};
}

namespace {
// vtable slots used across the slice.
struct IEffect {
  virtual void f0();                          // +0x00
  virtual void Release();                     // +0x04
  virtual void SetFlag0(int);                 // +0x08
  virtual void fc();                          // +0x0c
  virtual void f10();                         // +0x10
  virtual void f14();                         // +0x14
  virtual void SetTransform(XformMsg*);       // +0x18
  virtual void f1c();                         // +0x1c
  virtual void SetPosition(XformMsg*);        // +0x20
  virtual void f24();                         // +0x24
  virtual void f28();                         // +0x28
  virtual void f2c();                         // +0x2c
  virtual void f30();                         // +0x30
  virtual void f34();                         // +0x34
  virtual void f38();                         // +0x38
  virtual void f3c();                         // +0x3c
  virtual void f40();                         // +0x40
  virtual void SetParam(int, float*, int);    // +0x44
};
}

namespace {
struct IManager {
  virtual void f0();   // +0x00
  virtual void f4();   // +0x04
  virtual void f8();   // +0x08
  virtual void fc();   // +0x0c
  virtual void f10();  // +0x10
  virtual void f14();  // +0x14
  virtual void f18();  // +0x18
  virtual void f1c();  // +0x1c
  virtual void f20();  // +0x20
  virtual void f24();  // +0x24
  virtual void f28();  // +0x28
  virtual bool GetEntry(unsigned int key, int a, void* value);  // +0x2c
};
}

IManager* EffectsManager();

__forceinline float* QuaternionToMatrixSP(Matrix33T* dst, Quaternion* q) { return (float*)&::SP::QuaternionToMatrix(*(::RwMatrix33*)dst, *(const ::rw::math::fpu::QuaternionTemplate<float, 0>*)q); }


extern Matrix33T g_IdentityMatrix;

extern float g_ZeroVector[3];


namespace SP {
// @ 0x00ae4d10
tMarker* cGameplayMarkerView::AddMarkerSimple(int a0, unsigned int id,
                                              const rw::math::fpu::Vector3Template<float, 0>& position,
                                              rw::math::fpu::QuaternionTemplate<float, 0> surface,
                                              tMarkerStyle* pStyle) {
  tMarkerList* node = (tMarkerList*)mListHead.AllocMarkerNode();
  tMarkerList* head = &mListHead;
  node->mpNext = head;
  node->mpPrev = head->mpPrev;
  head->mpPrev->mpNext = node;
  head->mpPrev = node;
  tMarker* rec = (tMarker*)(mListHead.mpPrev + 1);

  rec->mPosition = position;
  rec->mSurface = surface;
  rec->mUnk1c = a0;
  rec->mId = (int)id;
  rec->mStyle = (int)pStyle;
  if (!pStyle->mNoEffect &&
      (sTestSystem == 0 || *(unsigned int*)((char*)sTestSystem + 0x70) == (unsigned int)((char*)sTestSystem + 0x70))) {
    IManager* mgr = (IManager*)EffectsManager();
    IEffect** slot = (IEffect**)&rec->mpEffect;
    if (*slot != 0) {
      IEffect* old = *slot;
      *slot = 0;
      old->Release();
    }
    if (mgr->GetEntry(0xa19b0182, 0, slot)) {
      cMarkerTransform msg;
      msg.SetTranslation(position);
      rw::math::fpu::Matrix33Template<float, 0> rotation;
      msg.SetRotation(::SP::QuaternionToMatrix(rotation, rec->mSurface));
      (*slot)->SetTransform((XformMsg*)&msg);
      (*slot)->SetFlag0(0);
    }
  }
  return rec;
}
}

// ---- slice s00ae4fd0: SimSingleton teardown and ContainerWriter instantiations ----
struct SimSingleton;
extern SimSingleton* g_SimSingleton;  // 0x0167a60c

#include "SP/cCombatant.h"
#include "SP/cCity.h"
#include "SP/cSpatialObject.h"
#include "eastl/fixed_vector.h"
#include "SP/eVehiclePurpose.h"
#include "SP/cGonzagoSimulator.h"
#include "SP/cGonzagoTimer.h"
struct SimCivObject_c7_s00b8_dab0 { int GetRecordType(); };
namespace ns00be2070 { struct C2X { void FUN_00be2110(); }; }
struct ILaneObject { void UpdateZone(bool force); };
struct C_s00c0_bd70 { bool Flag388(); };
struct PtrList;
struct GObj { PtrList* FUN_00c420d0(); };   // 0x00c420d0, the objects near a spatial object
namespace S00be4c00 { struct cRaidBeh; struct cSlotVec; void __fastcall FUN_00be5700(cRaidBeh* self, void* dummy, cSlotVec* v); }   // 0x00be5700, SP::cCity::GetTurrets
namespace Ns00ae4fd0 {
extern "C" char g_13ec458[];
extern "C" char vtbl_cEditorResource[];

void* __cdecl SporeMemcpy_s00ae4fd0(void*, const void*, unsigned);
void* __cdecl FUN_00ae4590_s00ae4fd0(void*, void*, void*);
static __forceinline void* SP_GetCurrentGameMode_s00ae4fd0() { return (void*)::SP::GetCurrentGameMode(); }
static __forceinline void* SP_GetActivePlanetRecord_s00ae4fd0() { return ::SP::GetActivePlanetRecord(); }
void  __cdecl EA_ReadInt32_s00ae4fd0(void*, void*, unsigned, unsigned);
extern "C" void FUN_00b5b6f0(int);
extern "C" void FUN_00b5b690(int);   // 0x00b5b690
void* __cdecl SP_NounManager_s00ae4fd0();
extern "C" float g_fCombatRange_s00ae4fd0;
extern "C" float g_f167a614_s00ae4fd0;
extern "C" float g_f167a618_s00ae4fd0;

static inline void* VSlot_s00ae4fd0(void* o, unsigned off)
{
    return *(void**)((char*)(*(void**)o) + off);
}
typedef void  (__thiscall *PFn0v_s00ae4fd0)(void*);
typedef char  (__thiscall *PFn0c_s00ae4fd0)(void*);
struct VtObj_s00ae4fd0 { float NodeValue(); };
struct Slot64_s00ae4fd0 {
    char mRaw[0x64];
    void Grow(void* value);
    void Ctor(void* src);
};
struct Entry_s00ae4fd0 {
    char mx00[0x10]; void* mpObj; int mx14; int mx18; void (*mpfn)(void*);
};
struct Cvls_s00ae4fd0 { void Construct(void* data, void* tag, unsigned id); };
struct CvlsStream_s00ae4fd0 { char Serialize(void* obj); };

struct PtrVec_s00ae4fd0 {
    char* b; char* e; char* cap;
    void DestroyRange(char*, char*);  // 0x00ae4930
    void AE5B70(unsigned); void AE5D60(unsigned, void*);
};
struct SimNode_s00ae4fd0 {
    SimNode_s00ae4fd0* mpNext; SimNode_s00ae4fd0* mpPrev; char mData[0x10];
    void* mpObj; int mx1c; int mx20; void (*mpfn)(void*);
};
struct SimList_s00ae4fd0 { SimNode_s00ae4fd0* mpNext; SimNode_s00ae4fd0* mpPrev; void AE4990();  // 0x00ae4990
};
struct EString16_s00ae4fd0 { wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap; };
struct OpaqueObj_s00ae4fd0 {
    void F_00bd8bd0(); void F_00beb5c0(); 
    void F_00bdc8a0(void*, void*); void F_00be3ad0();  void F_00be3de0();
};
struct TC_s00ae4fd0 {
     __forceinline void F_00b225d0(void* noun) { ((::SP::cGameNounManager*)this)->RemoveNoun((::SP::cGameData*)noun); }
    void F_00b63890();   // 0x00b638b0
};
struct SimSingleton_s00ae4fd0 {
    void* mpVtblA; void* mx04; void* mpVtblB; int mx0c;
    unsigned char mc10; unsigned char mx11[3];
    PtrVec_s00ae4fd0 mVec; void* mx20; int mx24; SimList_s00ae4fd0 mList;
    int mx30; int mx34; char mTimer38[0x20]; char mTimer58[0x20]; char mTimer78[0x20];
    EString16_s00ae4fd0 mStr; int mxA4; unsigned char mcA8; unsigned char mcA9;
    unsigned short mxAa; int miAC; int miB0; unsigned char mcB4; unsigned char mxB5[3];
    int miB8; int miBC; int miC0;
    void Destroy();
    void SetIsEnabled(OpaqueObj_s00ae4fd0* p1, void* p2, void* p3);
    void UpdateTurretTargets(void* city);
    void RemoveDeadEntries();
    void ResetAll();
    void B5B6C0();
    SimSingleton_s00ae4fd0();
    void AE3660(void*, void*, void*);
};
extern char vtbl_145ba98;  // 0x0145ba98
extern char vtbl_145ba74;  // 0x0145ba74
extern char vtbl_145b9ec;  // 0x0145b9ec
extern char vtbl_145b9c8;  // 0x0145b9c8


// @ 0x00ae5740
void SimSingleton_s00ae4fd0::Destroy()
{
    mpVtblA = &vtbl_145ba98;
    mpVtblB = &vtbl_145ba74;
    _ReadWriteBarrier();
    char* b = (char*)mStr.mpBegin;
    if (((int)((char*)mStr.mpCap - b & 0xfffffffe) > 2) && b != 0)
        ::operator delete[](b);
    ((::SP::cGonzagoTimer*)mTimer78)->::SP::cGonzagoTimer::~cGonzagoTimer();
    ((::SP::cGonzagoTimer*)mTimer58)->::SP::cGonzagoTimer::~cGonzagoTimer();
    ((::SP::cGonzagoTimer*)mTimer38)->::SP::cGonzagoTimer::~cGonzagoTimer();
    mList.AE4990();
    mVec.DestroyRange(mVec.b, mVec.e);
    if (mVec.b != 0 && *(int*)(mVec.b - 4) != 0)
        ::operator delete[](mVec.b);
    mpVtblA = &vtbl_145b9ec;
    mpVtblB = &vtbl_145b9c8;
    FUN_00b5b690((int)this);
    if (g_SimSingleton == (SimSingleton*)this)
        g_SimSingleton = 0;
    *(void* volatile*)&mpVtblA = g_13ec458;
    *(void* volatile*)&mpVtblB = vtbl_cEditorResource;
}

// @ 0x00ae5840
void SimSingleton_s00ae4fd0::SetIsEnabled(OpaqueObj_s00ae4fd0* p1, void* p2, void* p3)
{
    AE3660(p1, p2, p3);
    p1->F_00bd8bd0();
    p1->F_00beb5c0();
    if (SP_GetCurrentGameMode_s00ae4fd0() == (void*)0x01654c04 /* game mode id */ ||
        ((::SimCivObject_c7_s00b8_dab0*)SP_GetActivePlanetRecord_s00ae4fd0())->GetRecordType() != 5)
        UpdateTurretTargets(p1);
    ((::ILaneObject*)p1)->UpdateZone(false);
    p1->F_00bdc8a0(p2, p3);
    p1->F_00be3ad0();
    ((::ns00be2070::C2X*)p1)->FUN_00be2110();
    p1->F_00be3de0();
}

// @ 0x00ae58c0
void SimSingleton_s00ae4fd0::RemoveDeadEntries()
{
    SimNode_s00ae4fd0* head = (SimNode_s00ae4fd0*)&mList;
    SimNode_s00ae4fd0* n = head->mpNext;
    if (n == head)
        return;
    do {
        void** o = (void**)n->mpObj;
        Entry_s00ae4fd0* e = (Entry_s00ae4fd0*)n->mData;
        if (o == 0 || ((PFn0c_s00ae4fd0)(*(void**)((char*)*(void**)o + 0x10)))(o) == 0) {
            if (e->mpfn != 0)
                e->mpfn(e);
            SimNode_s00ae4fd0* next = n->mpNext;
            SimNode_s00ae4fd0* dead = next->mpPrev;
            dead->mpPrev->mpNext = dead->mpNext;
            dead->mpNext->mpPrev = dead->mpPrev;
            void** dobj = (void**)dead->mpObj;
            if (dobj != 0)
                ((PFn0v_s00ae4fd0)(*(void**)((char*)*(void**)dobj + 0x04)))(dobj);
            ::operator delete[](dead);
            n = next;
        } else {
            n = n->mpNext;
        }
    } while (n != head);
}

// @ 0x00ae5c30
SimSingleton_s00ae4fd0::SimSingleton_s00ae4fd0()
{
    B5B6C0();
    mpVtblA = &vtbl_145b9ec;
    mpVtblB = &vtbl_145b9c8;
    g_SimSingleton = (SimSingleton*)this;
    FUN_00b5b6f0((int)this);
    int first = 0;
    mpVtblA = &vtbl_145ba98;
    (&mpVtblB)[first] = &vtbl_145ba74;
    int zero = 0;
    (&mc10)[zero] = 0;
    mVec.b = 0;
    mVec.e = 0;
    mVec.cap = 0;
    SimNode_s00ae4fd0* head = (SimNode_s00ae4fd0*)&mList;
    head->mpNext = head;
    head->mpPrev = head;
    ((TC_s00ae4fd0*)mTimer38)->F_00b63890();
    ((TC_s00ae4fd0*)mTimer58)->F_00b63890();
    ((TC_s00ae4fd0*)mTimer78)->F_00b63890();
    mStr.mpCap = gEmptyString16 + 1;
    _ReadWriteBarrier();
    mStr.mpBegin = gEmptyString16;
    mStr.mpEnd = gEmptyString16;
    mcA8 = 0;
    mcA9 = 0;
    miAC = 0;
    miB0 = 0;
    mcB4 = 0;
    _ReadWriteBarrier();
    miB8 = 0;
    miBC = 0;
    miC0 = 0;
    ((::SP::cSPTimer*)mTimer38)->Start();
}

struct SimRefBody_ae5f20 { int mPad[2]; volatile long mRefCount; };
struct SimEntry_ae5f20 {
    char mPad00[0x38]; void* mpNoun; char mPad3c[0x24]; SimRefBody_ae5f20* mpEffect;
    __forceinline SimEntry_ae5f20* Assign(SimEntry_ae5f20* src) { return (SimEntry_ae5f20*)((::Ns00ae3ed0::tMarkerNode_s00ae3ed0*)this)->AssignMarkerNode((::Ns00ae3ed0::tMarkerNode_s00ae3ed0*)src); }
};
__forceinline SimEntry_ae5f20* CopyEntries_ae5f20(SimEntry_ae5f20* first, SimEntry_ae5f20* last, SimEntry_ae5f20* dest)
{
    for (; first != last; ++first, ++dest)
        dest->Assign(first);
    return dest;
}
struct SimVec_ae5f20 {
    SimEntry_ae5f20* mpBegin; SimEntry_ae5f20* mpEnd; SimEntry_ae5f20* mpCap;
    void DestroyRange(SimEntry_ae5f20* first, SimEntry_ae5f20* last);  // 0x00ae4930
    __forceinline SimEntry_ae5f20* begin() { return mpBegin; }
    __forceinline SimEntry_ae5f20* end() { return mpEnd; }
    __forceinline SimEntry_ae5f20* erase(SimEntry_ae5f20* first, SimEntry_ae5f20* last)
    {
        SimEntry_ae5f20* dest = CopyEntries_ae5f20(last, mpEnd, first);
        DestroyRange(dest, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(begin(), end()); }
};

struct SimObj_ae5f20 { virtual int AddRef(); virtual int Release(); };
struct SimRef_ae5f20 { SimObj_ae5f20* mp; __forceinline ~SimRef_ae5f20() { if (mp) mp->Release(); } };
struct SimNode_ae5f20 { SimNode_ae5f20* mpNext; SimNode_ae5f20* mpPrev; char mPad[0x10]; SimRef_ae5f20 mRef;
    __forceinline void operator delete(void* p) { ::operator delete[](p); } };
struct SimList_ae5f20 { SimNode_ae5f20* mpNext; SimNode_ae5f20* mpPrev;
    __forceinline void clear() {
        SimNode_ae5f20* p = mpNext;
        while (p != (SimNode_ae5f20*)this) { SimNode_ae5f20* temp = p; p = p->mpNext; delete temp; }
        mpNext = (SimNode_ae5f20*)this; mpPrev = (SimNode_ae5f20*)this;
    } };
// @ 0x00ae5f20
void SimSingleton_s00ae4fd0::ResetAll()
{
    TC_s00ae4fd0* mgr = (TC_s00ae4fd0*)::SP::NounManager();
    for (SimEntry_ae5f20* p = ((SimVec_ae5f20*)&mVec)->mpBegin, *end = ((SimVec_ae5f20*)&mVec)->mpEnd; p != end; ++p) {
        if (p->mpNoun != 0) {
            mgr->F_00b225d0(p->mpNoun);
            void* noun = p->mpNoun;
            if (noun != 0) {
                p->mpNoun = 0;
                ((PFn0v_s00ae4fd0)VSlot_s00ae4fd0(noun, 0x04))(noun);
            }
        }
        if (p->mpEffect != 0) {
            volatile long* count = &p->mpEffect->mRefCount;
            p->mpEffect = 0;
            _InterlockedDecrement(count);
            if (_InterlockedExchangeAdd(count, 0) < 1)
                _InterlockedExchangeAdd(count, 1);
            else
                _InterlockedExchangeAdd(count, 0);
        }
    }
    ((SimVec_ae5f20*)&mVec)->clear();
    ((SimList_ae5f20*)&mList)->clear();
}

namespace GameplayMarkers {
// The stream a marker list is read from; the object behind it hands out the raw data stream.
struct IMarkerStream {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual EA::IO::IStream* GetStream();                 // +0x18
    virtual void Finish();                          // +0x1c
    virtual IMarkerStream* GetRecord();   // +0x20
};
struct IRefCounted { virtual int AddRef(); virtual int Release(); };
struct MarkerPosition {
    float mX, mY, mZ;
    MarkerPosition(const MarkerPosition& v) : mX(v.mX), mY(v.mY), mZ(v.mZ) {}
};
extern const MarkerPosition g_167a610;           // 0x0167a610  the position of a new marker
extern SP::cDataSerializerGeneric g_15665f0[];             // 0x015665f0  the serialized fields of a marker
// A weak image handle: the count sits at +8 of the image.
struct ImageData { void* mpVtable; int mUnk04; volatile long mRefCount; };
struct ImageHandle {
    ImageData* mpImage;
    ImageHandle() : mpImage(0) {}
    ~ImageHandle()
    {
        if (mpImage) {
            volatile long* const count = &mpImage->mRefCount;
            _InterlockedDecrement(count);
            if (_InterlockedExchangeAdd(count, 0) < 1)
                _InterlockedIncrement(count);
            else
                _InterlockedExchangeAdd(count, 0);
        }
    }
};
struct ModelHandle {
    IRefCounted* mpModel;
    ModelHandle() : mpModel(0) {}
    ~ModelHandle() { if (mpModel) mpModel->Release(); }
};

// A gameplay marker (layout of SP::tMarkerNode).
struct MarkerNode {
    int mId;                                 // +0x00
    MarkerPosition mPosition;      // +0x04
    int mUnk10;
    void* mpUnk14;
    void* mpUnk18;
    int mUnk1c;
    int mUnk20;                              // +0x20
    bool mFlag24, mFlag25, mFlag26;
    int mUnk28;
    int mUnk2c;
    bool mFlag30, mFlag31;
    int mUnk34;
    ModelHandle mModel;            // +0x38
    int mUnk3c;
    bool mFlag40;
    int mUnk44, mUnk48, mUnk4c, mUnk50, mUnk54, mUnk58, mUnk5c;
    ImageHandle mImage;            // +0x60
    MarkerNode()
        : mId(-1), mPosition(g_167a610), mUnk20(-1), mFlag24(false), mFlag25(true), mFlag26(false), mUnk28(-1), mUnk2c(-1),
          mFlag30(false), mFlag31(false), mUnk34(0), mUnk3c(0), mFlag40(false), mUnk44(0), mUnk48(0), mUnk4c(0), mUnk50(0), mUnk54(0), mUnk58(0), mUnk5c(0)
    {
    }

    MarkerNode(const MarkerNode& other);   // 0x00ae3a10
};
MarkerNode* MoveMarkers(MarkerNode* first, MarkerNode* last, MarkerNode* dest);   // 0x00ae4590
// eastl::vector<tMarkerNode>
struct MarkerVector {
    MarkerNode* mpBegin;
    MarkerNode* mpEnd;
    MarkerNode* mpCapacity;
    void DoDestroyValues(MarkerNode* first, MarkerNode* last);           // 0x00ae4930
    void reserve(unsigned n);                                                                // 0x00ae5b70
    void DoInsertValue(MarkerNode* position, const MarkerNode& value);   // 0x00ae5d60
    MarkerNode* erase(MarkerNode* first, MarkerNode* last)
    {
        MarkerNode* const position = MoveMarkers(last, mpEnd, first);
        DoDestroyValues(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const MarkerNode& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) MarkerNode(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

// @ 0x00ae6060
void __cdecl ReadMarkers(IMarkerStream* pStream, MarkerVector* pMarkers)
{
    pMarkers->clear();
    int count = 0;
    EA::IO::IStream* const stream = pStream->GetRecord()->GetStream();
    EA::IO::ReadInt32(stream, &count, 1, 0);
    pMarkers->reserve(count);
    for (unsigned i = 0; i < (unsigned)count; ++i) {
        MarkerNode marker;
        SP::cVarListSerializer serializer(&marker, g_15665f0, SP::cVarListSerializer::kSignature);
        serializer.Serialize(*(SP::cIObjectDatabaseIStream*)pStream);
        pMarkers->push_back(marker);
    }
    pStream->Finish();
}
}  // namespace GameplayMarkers

}  // namespace Ns00ae4fd0

// Declarations the functions below use (from s00ae4fd0.cpp).

struct VObj;
void* __cdecl FUN_00ae3390(VObj*);                       // a cCreatureCitizen or null
extern "C" void* FUN_00ae33b0(VObj*) throw(...);         // a cCreatureAnimal or null

struct PtrVec {                    // vector header at +0x14
    char* b;                       // +0x00
    char* e;                       // +0x04
    char* cap;                     // +0x08
    void DestroyRange(char* first, char* last);   // 0x00ae4930
    void AE5B70(unsigned n);                      // 0x00ae5b70
    void AE5D60(unsigned pos, void* elem);        // 0x00ae5d60
};

struct SimNode {                   // intrusive list node (0x28 bytes)
    SimNode* mpNext;               // +0x00
    SimNode* mpPrev;               // +0x04
    char     mData[0x10];          // +0x08   (callback argument is &mData)
    void*    mpObj;                // +0x18
    int      mx1c;                 // +0x1c
    int      mx20;                 // +0x20
    void   (*mpfn)(void*);         // +0x24
};

struct SimList {                   // intrusive list head at +0x28 (8 bytes)
    SimNode* mpNext;               // +0x00
    SimNode* mpPrev;               // +0x04
    void AE4990();                 // 0x00ae4990
};

struct EString16 {                 // eastl::basic_string<wchar_t> (3 words)
    wchar_t* mpBegin;              // +0x00
    wchar_t* mpEnd;                // +0x04
    wchar_t* mpCap;                // +0x08
};

struct OpaqueObj {                 // p1 receiver of SetIsEnabled
    void F_00bd8bd0();             // 0x00bd8bd0
    void F_00beb5c0();             // 0x00beb5c0
              // 0x00c01e20
    void F_00bdc8a0(void*, void*); // 0x00bdc8a0
    void F_00be3ad0();             // 0x00be3ad0
                 // 0x00be2110
    void F_00be3de0();             // 0x00be3de0
};

struct SimSingleton {              // 0xc4 bytes
    void*    mpVtblA;              // +0x00
    void*    mx04;                 // +0x04
    void*    mpVtblB;              // +0x08
    int      mx0c;                 // +0x0c
    uint8_t  mc10;                 // +0x10
    uint8_t  mx11[3];              // +0x11
    PtrVec   mVec;                 // +0x14
    void*    mx20;                 // +0x20
    int      mx24;                 // +0x24
    SimList  mList;                // +0x28
    int      mx30;                 // +0x30
    int      mx34;                 // +0x34
    char     mTimer38[0x20];       // +0x38
    char     mTimer58[0x20];       // +0x58
    char     mTimer78[0x20];       // +0x78
    EString16 mStr;                // +0x98
    int      mxA4;                 // +0xa4
    uint8_t  mcA8;                 // +0xa8
    uint8_t  mcA9;                 // +0xa9
    uint16_t mxAa;                 // +0xaa
    int      miAC;                 // +0xac
    int      miB0;                 // +0xb0
    uint8_t  mcB4;                 // +0xb4
    uint8_t  mxB5[3];              // +0xb5
    int      miB8;                 // +0xb8
    int      miBC;                 // +0xbc
    int      miC0;                 // +0xc0

    SimSingleton();                                   // 0x00ae5c30
    void  Destroy();                                  // 0x00ae5740
    void  SetIsEnabled(OpaqueObj* p1, void* p2, void* p3);  // 0x00ae5840
    void  RemoveDeadEntries();                        // 0x00ae58c0
    void  ShutdownEntries();                          // 0x00ae5930
    void  RemoveEnabledEntries();                     // 0x00ae59a0
    void  PickTurretTargets(void* city);              // 0x00ae4fd0
    void  ResetAll();                                 // 0x00ae5f20
    void  B5B6C0();                                   // 0x00b5b6c0
    void  AE3660(void*, void*, void*);                // 0x00ae3660
};

// ===========================================================================
// 0x00ae4fd0
// What the city simulator asks of a game object. SP/cGameData.h has GetIsDestroyed one slot early.
struct ICityNoun {
    virtual int   AddRef();
    virtual int   Release();
    virtual void  Slot08();
    virtual void* AsInterface(unsigned int iid);
    virtual void  Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1C();
    virtual void  Slot20(); virtual void Slot24(); virtual void Slot28();
    virtual bool  GetIsDestroyed();
    virtual void  Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3C();
    virtual void  Slot40(); virtual void Slot44(); virtual void Slot48();
    virtual unsigned int GetPoliticalID();
};
struct cCityTurret : ICityNoun {                                  // SP::cTurret
    __forceinline ::SP::cSpatialObject* AsSpatial() { return (::SP::cSpatialObject*)((char*)this + 0x34); }
    __forceinline ::SP::cCombatant* AsCombatant() { return (::SP::cCombatant*)((char*)this + 0x588); }
    __forceinline int GetFreezeCount() const { return *(const int*)((const char*)this + 0x684); }
};
struct cTargetVehicle : ICityNoun {                                 // SP::cVehicle
    __forceinline ::SP::cCombatant* AsCombatant() { return (::SP::cCombatant*)((char*)this + 0x508); }
    __forceinline int GetPurpose() const { return *(const int*)((const char*)this + 0xb20); }
};
struct cCityTurretList : eastl::fixed_vector<EA::AutoRefCount<ICityNoun>, 32> {
    __forceinline cCityTurretList()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = GetBuffer();
        mpCapacity = mpBegin + 32;
    }
    __forceinline ~cCityTurretList()
    {
        T* const last = mpEnd;
        for (T* it = mpBegin; it < last; ++it)
            it->~T();
        if (mpBegin && (void*)mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
};
__forceinline float TargetDistance(const cSPVector3& a, const cSPVector3& b)
{
    const float x = a.x - b.x;
    const float y = a.y - b.y;
    const float z = a.z - b.z;
    return sqrtf(x * x + y * y + z * z);
}

// @ 0x00ae4fd0
// Every working turret of the city aims at the most important enemy in its range: UFOs first, then military,
// missionary and other vehicles; a frozen, stunned or damaged turret holds its fire.
void SimSingleton::PickTurretTargets(void* cityNoun)
{
    enum { kTurretID = 0x436f315, kCombatantID = 0x13f94d4, kVehicleID = 0x137e8e0, kUFOID = 0xb033b403 };
    ::SP::cCity* const city = (::SP::cCity*)cityNoun;
    const unsigned int owner = ((ICityNoun*)city->GetCivilization())->GetPoliticalID();
    EA::AutoRefCount<cCityTurret> turret;
    cCityTurretList turrets;
    ((void (__thiscall*)(::SP::cCity*, cCityTurretList*))::S00be4c00::FUN_00be5700)(city, &turrets);
    for (EA::AutoRefCount<ICityNoun>* it = turrets.mpBegin; it != turrets.mpEnd; ++it) {
        turret = it->mpObject ? (cCityTurret*)it->mpObject->AsInterface(kTurretID) : 0;
        // IsStunned is declared int; retail tests only its low byte here.
        if (turret->GetFreezeCount() <= 0 && !(uint8_t)turret->AsCombatant()->IsStunned()) {
            if (turret->AsCombatant()->GetDamageState() == ::SP::cCombatant::kUndamaged) {
                const eastl::vector< ::SP::cSpatialObject*>& nearby =
                    *(const eastl::vector< ::SP::cSpatialObject*>*)((GObj*)turret->AsSpatial())->FUN_00c420d0();
                ::SP::cCombatant* best = 0;
                int bestPriority = 0;
                for (::SP::cSpatialObject* const* object = nearby.mpBegin; object != nearby.mpEnd; ++object) {
                    ::SP::cCombatant* const target =
                        *object ? (::SP::cCombatant*)(*object)->AsInterface((EA::COM::InterfaceId)kCombatantID) : 0;
                    if (target && target->GetDamageState() != ::SP::cCombatant::kIncapacitated &&
                        !((ICityNoun*)target->AsGameData())->GetIsDestroyed()) {
                        const unsigned int other = target->GetOwner();
                        if (other != owner) {
                            ::SP::cSpatialObject* const body = target->AsSpatialObject();
                            const cSPVector3& from = turret->AsSpatial()->GetPosition();
                            const cSPVector3& to = body->GetPosition();
                            const float distance = TargetDistance(to, from);
                            if (!(distance > turret->AsCombatant()->GetWeaponRange())) {
                                int priority = 0;
                                if (cTargetVehicle* const vehicle = (cTargetVehicle*)target->AsInterface((EA::COM::InterfaceId)kVehicleID)) {
                                    if (vehicle->AsCombatant()->GetDamageState() == ::SP::cCombatant::kIncapacitated)
                                        continue;
                                    if (((::RelBook*)::SP::RelationshipManager())->AreHostile(owner, other) ||
                                        vehicle->AsCombatant()->IsHostileTo(owner)) {
                                        const int purpose = vehicle->GetPurpose();
                                        if (purpose == ::SP::kVehicleMilitary)
                                            priority = 4;
                                        else if (purpose == ::SP::kVehicleMissionary)
                                            priority = 3;
                                        else
                                            priority = 1;
                                    }
                                } else if (ICityNoun* const ufo = (ICityNoun*)target->AsInterface((EA::COM::InterfaceId)kUFOID)) {
                                    if (ufo->GetPoliticalID() == -1 ||
                                        ((::RelBook*)::SP::RelationshipManager())->AreHostile(owner, other))
                                        priority = 5;
                                } else if (void* const citizen = ::FUN_00ae3390((::VObj*)target)) {
                                    if (((::SP::cCombatant*)((char*)citizen + 0x5a8))->IsHostileTo(owner))
                                        priority = 1;
                                } else if (void* const animal = ::FUN_00ae33b0((::VObj*)target)) {
                                    if (((::C_s00c0_bd70*)animal)->Flag388())
                                        priority = 2;
                                }
                                if (priority > bestPriority) {
                                    best = target;
                                    bestPriority = priority;
                                }
                            }
                        }
                    }
                }
                if (best)
                    turret->AsCombatant()->FireAtTarget(best);
                else
                    turret->AsCombatant()->FireAtTarget(0);
            } else {
                turret->AsCombatant()->FireAtTarget(0);
            }
        } else {
            turret->AsCombatant()->FireAtTarget(0);
        }
    }
}

// @ 0x00ae5360 ??$WriteTypedValue@U?$ValueType@$$BY03M@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPAY03$$CBMPB_W@Z
template bool ContainerWriter::WriteTypedValue<ContainerWriter::Vector4Type>(ContainerWriter::Writer*, const char*, const ContainerWriter::Vector4Type::Value*, const wchar_t*);

// @ 0x00ae5530 ??$WriteTypedValue@U?$ValueType@$$BY02I@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPAY02$$CBIPB_W@Z
template bool ContainerWriter::WriteTypedValue<ContainerWriter::KeyType>(ContainerWriter::Writer*, const char*, const ContainerWriter::KeyType::Value*, const wchar_t*);

// @ 0x00ae5a20 ??$WriteVector@U?$List@U?$Object@U?$Record@$0GE@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$CBU?$Record@$0GE@@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteVector<List<Object<Record<100> > > >(Writer*, const char*, const List<Object<Record<100> > >::Vector*);
}  // namespace ContainerWriter

// @ 0x00aef2c0
void SP::cDebugBehaviorThunk::Init(unsigned int id)
{
    mListener.AddId(id);
}

// @ 0x00aef2d0
void SP::cDebugBehaviorThunk::Shutdown(unsigned int id)
{
    mListener.RemoveId(id);
}

// @ 0x00aef2e0
void* cDebugBehavior::GetOwner()
{
    int nPresent = *(int*)((uint8_t*)mpOwnerRef + 8);
    return (void*)((intptr_t)mpOwnerRef & (nPresent != 0 ? -1 : 0));
}

// @ 0x00aef2f0
void cDebugBehavior::ReleaseOwner()
{    if (((hkRigidBody_s00ae_f610*)mpOwnerRef)->m_field08 != 0) {
        ((hkEntity_s0108_8960*)mpOwnerRef)->removeCollisionListener((hkCollisionListener*)((hkCollisionListener*)((uint8_t*)this + 0x58)));
        ((hkWorld_s00ae_f610*)mpOwner)->removeEntity((hkRigidBody_s00ae_f610*)mpOwnerRef);
    }
    ((hkRigidBody_s00ae_f610*)mpOwnerRef)->removeReference();
    mpOwnerRef = nullptr;
    mpOwner = nullptr;}

// @ 0x00aef330
void cDebugBehavior::UpdateTransform()
{
    if (((hkRigidBody_s00ae_f610*)mpOwnerRef)->m_field08 != 0) {
        ((hkRigidBody_s00ae_f610*)mpOwnerRef)->setPosition(*(hkVector4_s00ae_f610*)&mTarget);
        ((hkRigidBody_s00ae_f610*)mpOwnerRef)->setRotation(mTransform);
        hkRigidBody_s00ae_f610* pBody = (hkRigidBody_s00ae_f610*)mpOwnerRef;
        ((hkEntity_s0108_8960*)pBody)->activate();
        ((void(__thiscall*)(void*, void*))((void**)*(void***)pBody->m_motion)[0x58 / 4])(pBody->m_motion, &mVelocity);
        ((hkRigidBody_s00ae_f610*)mpOwnerRef)->setMotionType(1, 1, 0);
    }
}

// @ 0x00aef390
void cDebugBehavior::SetEnabled(uint8_t bEnabled, float fRate)
{
    mbEnabled = bEnabled;
    mfRate = 1.0f / fRate;
    if (bEnabled != 0) {
        *(float*)((uint8_t*)mpOwnerRef + 0x68) = 1.0f;
        return;
    }
    *(float*)((uint8_t*)mpOwnerRef + 0x68) = 0.1f;
}

struct DebugTarget_aef410 { uint8_t mPad[0x40]; Vec4 mTransform; };
struct DebugOwnerRef_aef410 { uint8_t mPad[0x8]; int mActive; uint8_t mPad0c[0x4c]; DebugTarget_aef410* mpTarget; };

static __forceinline void LerpVec4_aef410(Vec4& out, const Vec4& a, const Vec4& b, float t)
{
    float inverse = 1.0f - t;
    out.mX = a.mX * inverse + b.mX * t;
    out.mY = a.mY * inverse + b.mY * t;
    out.mZ = a.mZ * inverse + b.mZ * t;
    out.mW = a.mW * inverse + b.mW * t;
}

// @ 0x00aef410
void cDebugBehavior::Update()
{
    DebugOwnerRef_aef410* ownerRef = (DebugOwnerRef_aef410*)mpOwnerRef;
    if (ownerRef->mActive == 0 || mbBlendActive != 0) {
        mCurrent.mX = mTarget.mX;
        mCurrent.mY = mTarget.mY;
        mCurrent.mZ = mTarget.mZ;
        mCurrent.mW = mTarget.mW;
        return;
    }

    float fGoal = mbBlendToEnabled != 0 ? 1.0f : 0.0f;
    mfBlend = (fGoal - mfBlend) * 0.5f + mfBlend;
    if (mfBlend < 0.001f) {
        mfBlend = 0.0f;
    } else if (0.999f < mfBlend) {
        mfBlend = 1.0f;
    }

    LerpVec4_aef410(mCurrent, mTarget, ownerRef->mpTarget->mTransform, mfBlend);
}

// @ 0x00aef530
void cDebugBehavior::SetTransform(const Vec4* pTransform, bool bSnap)
{
    mTransform.mX = pTransform->mX;
    mTransform.mY = pTransform->mY;
    mTransform.mZ = pTransform->mZ;
    mTransform.mW = pTransform->mW;
    if (*(int*)((uint8_t*)mpOwnerRef + 8) != 0 && bSnap)
        ((hkRigidBody_s00ae_f610*)mpOwnerRef)->setRotation(*pTransform);
}

// @ 0x00aef570
void cDebugBehavior::AddVelocity(const Vec4* pVelocity)
{
    hkVector4_s00ae_f610 v;
    v = *(const hkVector4_s00ae_f610*)&mVelocity;
    float fInverse = 1.0f / mfScale;
    v.x += pVelocity->mX * fInverse;
    v.y += pVelocity->mY * fInverse;
    v.z += pVelocity->mZ * fInverse;
    v.w += pVelocity->mW * fInverse;
    mVelocity.mX = v.x;
    mVelocity.mY = v.y;
    mVelocity.mZ = v.z;
    mVelocity.mW = v.w;
}

// @ 0x00aef610
void SP::cHavokLocomotiveController::HandleConfirmedContact(hkCollidableConfirmedEvent* ev)
{
    if (!(char)m_field1c)
        return;

    hkCollidableNode* nB = ev->m_collidableB;
    while (nB->m_next)
        nB = nB->m_next;
    hkRigidBody_s00ae_f610* rbB = (nB->m_hasKey == 1) ? (hkRigidBody_s00ae_f610*)((char*)nB + nB->m_shapeKey) : 0;

    hkCollidableNode* nA = ev->m_collidableA;
    while (nA->m_next)
        nA = nA->m_next;
    hkRigidBody_s00ae_f610* rbA = (nA->m_hasKey == 1) ? (hkRigidBody_s00ae_f610*)((char*)nA + nA->m_shapeKey) : 0;

    if (rbB == *(hkRigidBody_s00ae_f610**)((char*)m_body0 + 0x54)) {
        hkRigidBody_s00ae_f610* t = rbB;
        rbB = rbA;
        rbA = t;
    }
    hkResponseModifier::setInvMassScalingForContact(
        ev->m_body, rbA, rbB, m_field20, 1.0f);
}

// @ 0x00aef690
void SP::cHavokLocomotiveController::FUN_00aef690(char enabled)
{
    if (enabled && !m_enabled)
        m_listener.m_arr.m_size = 0;
    m_enabled = enabled;
}

// @ 0x00aef6b0
void SP::cHavokLocomotiveController::FUN_00aef6b0(int a, float f)
{
    // cContactProxy::Update takes a bool, but the retail caller passes this flag as a raw
    // 4-byte int; call through a matching PMF type to avoid an int->bool conversion.
    typedef void (__thiscall cContactProxy::*tUpdateMem)(int, float);
    tUpdateMem pUpdate = (tUpdateMem)&cContactProxy::Update;
    (((cContactProxy*)&m_entityListener)->*pUpdate)(a, f);
    ((cDebugBehavior*)this)->Update();
    ((cDebugBehavior*)this)->UpdateTransform();
}

// @ 0x00aef6e0
void SP::cHavokLocomotiveController::AddToWorld()
{
    m_world->addEntity(m_body, 1);
    ((hkEntity_s0108_8960*)m_body)->addCollisionListener((hkCollisionListener*)&m_listener);
    ((cDebugBehavior*)this)->UpdateTransform();

    int local[2];
    int* found = ((::D961*)m_body)->Find(local, 1);
    SP::cCreatureComponent* obj = (SP::cCreatureComponent*)*found;
    if (!obj)
        return;
    if (!obj->HandleMessage(0xce9f6639))
        return;
    void* r = (void*)obj->HandleMessage(0x01186577);
    SP::FUN_00b4d8e0(r, m_body);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x00aef750
void SP::cHavokLocomotiveController::SetEnabled(bool enabled)
{
    if (m_world) {
        if (m_entityListener.m0 && !enabled) {
            m_body->removeCollisionListener(&m_listener);
            m_world->removeEntity(m_body);
        } else if (!m_entityListener.m0 && enabled) {
            AddToWorld();
            if (m_entityListener.m4c > 0 && *(char*)&m_field20) {
                FUN_00aef6b0(0, g_kLocoSoftFactor);
                m_entityListener.m0 = enabled;
                _ReadWriteBarrier();
                return;
            }
        }
        m_entityListener.m0 = enabled;
        return;
    }
    m_entityListener.m0 = enabled;
}

// @ 0x00aef7e0
void SP::cHavokLocomotiveController::SetPosition(const hkVector4_s00ae_f610& pos)
{
    hkVector4_s00ae_f610* rot = (hkVector4_s00ae_f610*)&m_entityListener.m10;
    rot->x = pos.x;
    rot->y = pos.y;
    rot->z = pos.z;
    rot->w = pos.w;

    float* dst = &m_entityListener.m50;
    float lenSq = (pos.z * pos.z + pos.y * pos.y) + pos.x * pos.x;
    float inv;
    if (lenSq != 0.0f)
        inv = hkSqrtInverse(lenSq);
    else
        inv = 0.0f;
    dst[0] = pos.x * inv;
    dst[1] = inv * pos.y;
    dst[2] = pos.z * inv;
    dst[3] = pos.w * inv;

    if (m_body->m_field08 != 0)
        m_body->setPosition(pos);
    ((cDebugBehavior*)this)->Update();
}

// @ 0x00aef8c0
void SP::cHavokLocomotiveController::FUN_00aef8c0(hkWorld_s00ae_f610* world, hkWorld_s00ae_f610* planet)
{
    *(int*)((char*)this + 308) = (int)planet;
    char* il2c_mp1 = (char*)this + 160;
    *(float*)(il2c_mp1 + 16) = ((float)((hkRigidMotion_s0108_7b00*)*(int*)((char*)(*(int*)&m_body) + 88))->getMass());
    *(int*)((char*)this + 304) = (int)world;
    *(float*)(il2c_mp1 + 12) = (float)0;
    *(float*)(il2c_mp1 + 8) = (float)0;
    *(float*)(il2c_mp1 + 4) = (float)0;
    *(float*)il2c_mp1 = (float)0;
    *(int*)&m_world = (int)world;
    if (*(unsigned char*)((char*)this + 128) != 0) {
        ((SP::cHavokLocomotiveController*)this)->AddToWorld();
    }
}

// @ 0x00aef930
void SP::cHavokLocomotiveCollisionListener::AddConfirmedContact(hkCollidableConfirmedEvent* ev)
{
    m_field04 = m_field04 + 1;
    if (!*(char*)m_owner)
        return;

    const float* src = (const float*)ev->m_contactPoint;
    unsigned int id = ev->getContactPointId();
    SP::hkContactPointEvent pt;
    pt.m_data[0] = src[0];
    pt.m_data[1] = src[1];
    pt.m_data[2] = src[2];
    pt.m_data[3] = src[3];
    pt.m_data[4] = src[4];
    pt.m_data[5] = src[5];
    pt.m_data[6] = src[6];
    pt.m_data[7] = src[7];
    pt.m_contactPointId = (int)id;

    m_arr.expandOne() = pt;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00aefa40
void SP::cHavokLocomotiveCollisionListener::RemoveContact(unsigned short* id)
{
    --m_field04;
    m_field04 = (m_field04 < 0) ? 0 : m_field04;
    if (!*(char*)m_owner)
        return;
    const int n = m_arr.m_size;
    for (int i = 0; i < n; i++) {
        if (m_arr.m_data[i].m_contactPointId == *id) {
            _ReadWriteBarrier();
            --m_arr.m_size;
            m_arr.m_data[i] = m_arr.m_data[m_arr.m_size];
            return;
        }
    }
}

// @ 0x00aefae0
void SP::cHavokLocomotiveController::FUN_00aefae0()
{
    m_entityListener.Destroy();
    if ((m_listener.m_arr.m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_listener.m_arr.m_capacityAndFlags & 0x3fffffff;
        hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
        tm->deallocateChunk(m_listener.m_arr.m_data, cap * 0x30, 0x14);
    }
    m_listener.m_vtbl = &g_locoListenerVtblDestroyed;
}

// @ 0x00aefb30
void* SP::cHavokLocomotiveCollisionListener::FUN_00aefb30(unsigned int flags)
{
    if ((m_arr.m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_arr.m_capacityAndFlags & 0x3fffffff;
        hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
        tm->deallocateChunk(m_arr.m_data, cap * 0x30, 0x14);
    }
    m_vtbl = &g_locoListenerVtblDestroyed;
    if (flags & 1)
        operator delete(this);
    return this;
}

// @ 0x00aefb80
SP::cHavokLocomotiveController::cHavokLocomotiveController(hkRigidBody_s00ae_f610* body)
{
    m_field04 = 0.0f;
    m_enabled = 0;
    m_hasContacts = 0;
    m_vec10.setZero4();
    m_field34 = 0;
    m_field30 = 0.1f;
    *(char*)&m_field20 = 0;
    m_field24 = g_kLocoTwoHundred;
    m_field28 = 1;
    m_field2c = 0;
    m_vec40.set(0.0f, 0.0f, 0.0f, 1.0f);
    m_entityListener.ma8 = 1.0f;
    m_entityListener.mac = -1.0f;
    m_world = 0;
    m_listener.m_owner = this;
    m_body = body;
    body->addReference();
    m_lastDeltaTime = 0.0f;
}

// ---- slice s00ae6650 ----
// @ 0x00ae6650
const char* __stdcall FUN_00ae6650(int) { return "C"; }

// ---- slice s00ae9040 ----
namespace SP { void* GetMissionManager(); class cSPUIEventLog; cSPUIEventLog* EventLog(); }
struct BannerList { int FUN_00ba6dc0(unsigned int id); };
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int empireID); };
struct cSPMissionManager_s00fe_d430 { bool AnyActiveMatchB(void* a); };
namespace Ns00ae9040 {
extern "C" int __stdcall FUN_00b3d2a0(unsigned int);
struct C_00ba6dc0 { int FUN_00ba6dc0(); };
struct C_00ba9370 { int FUN_00ba9370(); };
extern "C" int __stdcall FUN_00feb9f0(unsigned int);
struct C_00fee190 { int FUN_00fee190(); };

// @ 0x00ae9040
extern "C" bool __stdcall FUN_00ae9040(int a4, int a8, int a12, int a16)
{
    int t1000; int t1005; int t1006; int t1009; int t1010; int t1013; int t1014;
    int t1017; int t1018; int t1019; bool t1020; int t1022; int t1025; int t1026;
    int t1029; int t1030; int t1033; int t1034; bool t1035; bool t1037;
    t1000 = a8;
    t1005 = (int)FUN_00b3d2a0((unsigned int)(t1000));
    t1006 = t1005;
    t1009 = (int)((C_00ba6dc0*)(t1006))->FUN_00ba6dc0();
    t1010 = t1009;
    t1013 = (int)FUN_00feb9f0((unsigned int)(t1010));
    t1014 = t1013;
    t1017 = (int)((C_00fee190*)(t1014))->FUN_00fee190();
    if ((unsigned char)(t1017) != (unsigned char)0) {
        t1018 = a12; t1019 = a16;
        *(int*)((char*)(t1018)) = (int)((-923011113));
        *(int*)((char*)(t1019)) = 339485225;
        t1020 = true;
        return (bool)(t1020);
    }
    t1022 = a4;
    t1025 = (int)FUN_00b3d2a0((unsigned int)(t1022));
    t1026 = t1025;
    t1029 = (int)((C_00ba9370*)(t1026))->FUN_00ba9370();
    if (t1029 != (int)0) {
        t1030 = (int)((int)gSimUniverse);
        bool found = ((cSimulatorUniverse*)(t1030))->FindEmbassyEntry((cStarRecordRef*)(t1010), (char*)(t1029));
        if (found) {
            t1033 = (int)((int)(a12)); t1034 = (int)((int)(a16));
            *(int*)((char*)(t1033)) = (int)((int)(-923011113));
            *(int*)((char*)(t1034)) = (int)((int)1473469523);
            t1035 = true;
            return (bool)(t1035);
        }
    }
    t1037 = false;
    return (bool)(t1037);
}
}  // namespace Ns00ae9040

// ---- slice s00ae9260 ----
namespace Ns00ae9260 {
extern char DAT_01566db0[];
struct GO_00ae9260 { void Serialize_00ae9260(void* stream); };

// @ 0x00ae9260
void GO_00ae9260::Serialize_00ae9260(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_01566db0, 0x1a80d26);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}
}  // namespace Ns00ae9260

// ---- slice s00aeaa80 ----
#include "SP/cSPUIEventLog.h"
namespace Ns00aeaa80 {
struct il2c_vc0_aeaa80 { virtual void s0(); virtual void s1(); };
__forceinline void FUN_006782c0(unsigned int first, unsigned int last, unsigned int dest) { ::CopyImpl::do_copy((const ::EA::AutoRefCount< ::EA::COM::IUnknown32>*)first, (const ::EA::AutoRefCount< ::EA::COM::IUnknown32>*)last, (::EA::AutoRefCount< ::EA::COM::IUnknown32>*)dest); }
extern "C" int __stdcall FUN_00b3d300(unsigned int);
struct C_00b3d3e0 { int FUN_00b3d3e0(unsigned int, unsigned int); };
struct C_00c77bf0 { int FUN_00c77bf0(); };
struct C_00dd6d10 { void FUN_00dd6d10(); };
struct C_00f67d90 { int FUN_00f67d90(); };
struct C_01045a60 { void FUN_01045a60(); };
struct C_01046fc0 { int FUN_01046fc0(unsigned int, unsigned int); };

// @ 0x00aeaa80
extern "C" void __fastcall FUN_00aeaa80(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1003 = (int)self;
    int t1004 = (int)(*(int*)((char*)(t1003) + 36));
    int t1005 = (int)(*(int*)((char*)(t1003) + 40));
    if (t1004 != t1005) {
        int t1006 = (int)a16; int t1008 = (int)a12;
        do {
            int t1010 = (int)(*(int*)((char*)(t1004)));
            if ((unsigned char)*(unsigned char*)((char*)(t1010) + 48) != (unsigned char)0 && (*(int*)((char*)(t1010) + 24) == (int)(a4) && (*(int*)((char*)(t1010) + 52) == (int)a8 && (*(int*)((char*)(t1010) + 56) == t1008 && *(int*)((char*)(t1010) + 60) == t1006)))) {
                int t1017 = (int)(*(int*)((char*)(t1010) + 20));
                int t1019 = (int)((C_00b3d3e0*)(t1005))->FUN_00b3d3e0((unsigned int)(t1017), (unsigned int)0);
                ((C_00dd6d10*)(t1019))->FUN_00dd6d10();
                int t1025 = (int)(*(int*)((char*)(*(int*)((char*)(t1004))) + 16));
                int t1028 = (int)((C_01046fc0*)(t1025))->FUN_01046fc0((unsigned int)(t1025), (unsigned int)1);
                ((C_01045a60*)(t1028))->FUN_01045a60();
                int t1035 = t1004 + 4;
                int t1034 = (int)(*(int*)((char*)(t1003) + 40));
                if ((unsigned int)(t1035) < (unsigned int)(t1034))
                    FUN_006782c0((unsigned int)(t1035), t1034, t1004);
                *(int*)((char*)(t1003) + 40) += -4;
                int t1039 = (int)(*(int*)((char*)(t1003) + 40));
                int t1040 = (int)(*(int*)((char*)(t1039)));
                if (t1040 != 0)
                    ((il2c_vc0_aeaa80*)(t1040))->s1();
                int t1047 = (int)FUN_00b3d300((unsigned int)92236422);
                int t1051 = (int)((C_00f67d90*)(t1047))->FUN_00f67d90();
                ((C_00c77bf0*)(t1051))->FUN_00c77bf0();
                return;
            }
            t1004 += 4;
        } while (t1004 != t1005);
    }
}
}  // namespace Ns00aeaa80

// ---- slice s00aeabe0 ----
namespace Ns00aeabe0 {
struct IRefCounted_s00ae73e0_abe0 { virtual int AddRef(); virtual int Release(); };
template <class T> struct AutoRefCount_abe0 {
    T* mpObject;
    AutoRefCount_abe0() : mpObject(0) {}
    AutoRefCount_abe0(const AutoRefCount_abe0& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_abe0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_abe0() { if (mpObject) mpObject->Release(); }
};
typedef AutoRefCount_abe0<IRefCounted_s00ae73e0_abe0> Ref_abe0;
struct RefVector_abe0 {
    Ref_abe0* mpBegin; Ref_abe0* mpEnd; Ref_abe0* mpCapacity;
    void DoInsertValueEnd(Ref_abe0* where, const Ref_abe0& value);
    void* Erase(Ref_abe0* first, Ref_abe0* last);
    void Reserve(unsigned int n);
    void push_back(const Ref_abe0& value) {
        if (mpEnd < mpCapacity) ::new (mpEnd++) Ref_abe0(value);
        else DoInsertValueEnd(mpEnd, value);
    }
};
struct IA_abe0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void* GetB(); };
struct IStream_abe0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Done();
    virtual IA_abe0* GetA();
    virtual void v9();
    virtual void Fetch(unsigned int id, IRefCounted_s00ae73e0_abe0** out, int flag);
};
__forceinline void FUN_0093a780_abe0(void* b, int* pCount, int one, int zero) { ::EA::IO::ReadInt32((::EA::IO::IStream*)b, pCount, one, zero); }

// @ 0x00aeabe0
extern "C" void __cdecl FUN_00aeabe0(IStream_abe0* s, RefVector_abe0* v)
{
    v->Erase(v->mpBegin, v->mpEnd);
    int count = 0;
    void* b = s->GetA()->GetB();
    FUN_0093a780_abe0(b, &count, 1, 0);
    v->Reserve(count);
    for (unsigned int i = 0; i < (unsigned int)count; ++i) {
        Ref_abe0 r;
        s->Fetch(0x37abb49, &r.mpObject, 0);
        v->push_back(r);
    }
    s->Done();
}
}  // namespace Ns00aeabe0

// ---- slice s00ae6240 (city simulator) ----
#include "SP/cIConfigManager.h"
struct Civ_s00bf_bbf0 { void Update(); };                       // 0x00bfbbf0
struct Sim_s00be_b6d0 { void sub_beb6d0(); };                   // 0x00beb6d0
struct CommodityNode;
void __fastcall FUN_00bff7a0(CommodityNode* n);                 // 0x00bff7a0
class TerraformingManager { public: void Update(bool reset); }; // 0x00bc08d0
namespace SP { extern "C" void* CivModeStrategy() throw(...); } // 0x00cf74c0
namespace mig_cf_9310 { struct cCivModeStrategy_s00cf_9310 { void FUN_00cf9310(); }; }
namespace Ns00ae6240 {
extern "C" void FUN_00acdff0();
extern "C" void FUN_00ae5ea0();
void VecT_clear_cb(void* db);
struct IQuery0C;
void CollectSubsystemA(void* db, IQuery0C* noun);

extern "C" void FUN_00b1e500();
extern SP::cDataSerializerGeneric gCitySimulatorSerializerList[];

typedef unsigned int size_type;
typedef unsigned int uint32_t;

void* operator new(unsigned int size, const char* name, int flags, unsigned int debugFlags,
                   const char* file, int line);

struct IRefA {
    virtual void v0(); virtual void v4(); virtual int Release(); virtual int AddRef();
};
struct IRefB {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual int AddRef(); virtual int Release();
};
struct IQuery0C { virtual void v0(); virtual void v4(); virtual void v8(); virtual void* AsInterface(const void* iid); };
struct IQuery04 { virtual void v0(); virtual void* AsInterface(const void* iid); virtual void v8(); virtual int AddRef(); };

struct VecT;
struct VecTB;
void* vec_alloc_copy(int n, IRefA** first, IRefA** last);
void  vec_destroy_range_b(IRefB** first, IRefB** last);
IRefA** vec_copy_construct(IRefA*** out, IRefA** first, IRefA** last, IRefA** dst);
IRefA** vec_copy_assign(IRefA** first, IRefA** last, IRefA** result);
__forceinline IRefB** vec_copy_assign_b(IRefB** first, IRefB** last, IRefB** result) { return (IRefB**)::FUN_00ae6880((::S_00ae6880**)first, (::S_00ae6880**)last, (::S_00ae6880**)result); }
IRefA** vec_copy_backward(IRefA** last, IRefA** first, IRefA** resultLast);
void  vec_insert(VecT* self, int, IRefA** pos, IRefA* const* value);
void  vec_insert_b(VecTB* self, int, IRefB** pos, IRefB* const* value);

struct VecT {
    void vec_destroy_range(IRefA** first, IRefA** last);
    IRefA** mpBegin; IRefA** mpEnd; IRefA** mpCapacity;
    void push_back(IRefA* const& value);
    IRefA** erase(IRefA** first, IRefA** last);
    void Insert(IRefA** pos, IRefA* const* value);
    VecT* assign(const VecT* src);
    void* allocCopy(int n, IRefA** first, IRefA** last);
};
struct VecTB {
    IRefB** mpBegin; IRefB** mpEnd; IRefB** mpCapacity;
    void push_back(IRefB* const& value)
    {
        IRefB** p = mpEnd;
        if (p < mpCapacity) {
            mpEnd = p + 1;
            if (p != 0) { *p = value; if (*p != 0) (*p)->AddRef(); }
        } else { Insert(p, &value); }
    }
    IRefB** erase(IRefB** first, IRefB** last);
    void Insert(IRefB** pos, IRefB* const* value);
};
struct SharedLibVec { void* mpBegin; void* mpEnd; void* mpCapacity; __forceinline void Destroy() { ((::cVectorBase*)this)->DtorSharedLibVec(); } };

struct cSPTimer_s00ae6240 {
    unsigned __int64 GetElapsedTime(); bool IsRunning(); void SetElapsedTime(unsigned __int64 v);
};
struct IMessageServer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void Method20(void* a, int msg);
    virtual void v24(); virtual void v28();
    virtual void Method2c(void* a, int msg, int arg);
};
static __forceinline IMessageServer* MessageServer() { return (IMessageServer*)::SP::MessageServer(); }
static __forceinline void* GameTimeManager() { return ::SP::GameTimeManager(); } static __forceinline void* NounManager() { return ::SP::NounManager(); } static __forceinline int GetCurrentGameMode() { return (int)::SP::GetCurrentGameMode(); } void* ConfigManager();
static __forceinline void* GetTriggerMgr() { return ::SP::TribeRelationshipManager(); } void* TerraformingManager(int);
struct cGonzagoSimulatorBase { void BaseInit(); };
void RegisterSingleton(void* self); extern "C" void FUN_00b5b690(int);
struct cTriggerMgr;
void PostTrigger(cTriggerMgr*, const wchar_t* name, int a, int b, int c, int d, int e);
struct cGameNounManager_s00ae6240 {
    int* GetGameDataVector(void* key, void* fn1, void* fn2, void* fn3, void* extra);
    int* GetSubsystemVec(void* extra);
    __forceinline void RemoveNoun(void* noun) { ((::SP::cGameNounManager*)this)->RemoveNoun((::SP::cGameData*)noun); }
    int* GetCivilizationList();
};
inline int* GDV(void* gdm, void* key, void* fn1, void* fn2, void* extra)
{ return ((cGameNounManager_s00ae6240*)gdm)->GetGameDataVector(key, fn1, fn2, (void*)&::CheckId, extra); }
inline int* GDVKeyed(void* gdm, void* key, void* fn1, void* fn2, void* keyFilter, void* extra)
{ return ((cGameNounManager_s00ae6240*)gdm)->GetGameDataVector(key, fn1, fn2, keyFilter, extra); }
inline int* GDV(void* gdm, void* key, void* fn1, void* fn2) { return GDV(gdm, key, fn1, fn2, 0); }

void PreUpdate(void*); void PostUpdate(void* p, void* noun, unsigned __int64 t);
int HasCityRoom(void*); void SpawnCity(void* p, int, int); void FirstCity(void*);
void NounStep1(void*); void NounStep2(void*); void NounStep3(void*); void TerraformReset(void*);
void* CivModeStrategy(); void CivModeNotify(void*); void* GetCivilizationList(void* gdm);
void* cVarList_Construct(void* self, void* obj, const void* field, unsigned id);
bool cVarList_Serialize(void* self, void* stream);

extern wchar_t str_city_simulator[]; extern wchar_t str_cities_fmt[];
extern char str_trigger_new_city[];
extern void* vtbl_sim_base[]; extern void* vtbl_sim_base2[];
extern void* vtbl_sim_derived[]; extern void* vtbl_sim_derived2[]; extern void* vtbl_sim_derived3[];
extern void* vtbl_msg_handler[];
extern "C" char g_13eb394[]; extern "C" char g_13ec458[]; extern "C" char vtbl_cEditorResource[];
extern char iid_subsystem[];
#define iid_noun ((const void*)0x017f243b)
extern char iid_subsystem_b[];
extern void* g_sim_singleton;

struct SimClock { char mData[0x40]; void SetElapsedTime(unsigned __int64 v); };
struct CityClock { char mData[0x20]; bool IsRunning(); };
struct cCitySimulator {
    void* mpVtbl; char mPad04[4]; void* mpVtbl2; char mPad0c[4]; void* mpVtbl3;
    VecT mV0; char mPad20[8]; VecT mV1; char mPad34[4];
    SimClock mSimClock; CityClock mCityClock; void* mpName; char mPad9c[0x0c];
    char mTerraformPending; char mFirstCityPosted; char mPadAa[2];
    int mCityCount; int mPrevCityCount;
    void Update(int a, int b); __forceinline void RemoveDeadEntries() { ((::Ns00ae4fd0::SimSingleton_s00ae4fd0*)this)->RemoveDeadEntries(); }
    __forceinline void SetIsEnabled(void* noun, unsigned __int64 t) { ((::Ns00ae4fd0::SimSingleton_s00ae4fd0*)this)->SetIsEnabled((::Ns00ae4fd0::OpaqueObj_s00ae4fd0*)noun, (void*)(unsigned int)t, (void*)(unsigned int)(t >> 32)); }
    char HasCityRoom2(); void SpawnCity2(int a, int b); void FirstCity2();
    void PostMsg(); void AttachSubsystems(); void AddSubsystem(IQuery04* noun);
    const wchar_t* GetName(int kind); void SerializeStream(void* stream);
    cCitySimulator(); ~cCitySimulator();
};
struct CountedNoun { virtual int AddRef(); virtual int Release(); };
template <class T> struct NounVector {
    T** mpBegin; T** mpEnd; T** mpCapacity;
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline T* operator[](int i) const { return mpBegin[i]; }
};
template <class T> struct tGameDataVector { bool mbDirty; NounVector<T> mData; };
struct CivIterator {
    CountedNoun** mIterator;
    explicit CivIterator(CountedNoun** p) : mIterator(p) {}
};
struct CivCopyTag {};
extern "C" CivIterator __cdecl UninitCopyRefs_00829110(CivIterator first, CivIterator last, CivIterator dest, CivCopyTag tag) throw(...);   // 0x00829110
// eastl::vector<AutoRefCount<CountedNoun>>, copied out of the noun manager's list
struct CivVector : NounVector<CountedNoun> {
    __forceinline CivVector(const NounVector<CountedNoun>& other)
    {
        const int n = other.size();
        mpBegin = n ? (CountedNoun**)::operator new[](n * sizeof(CountedNoun*), g_13f09b4, 0, 0, kEastlAllocFile, 0xd1) : 0;
        CivCopyTag tag;
        const CivIterator copied(UninitCopyRefs_00829110(CivIterator(other.mpBegin), CivIterator(other.mpEnd), CivIterator(mpBegin), tag));
        mpEnd = copied.mIterator;
        mpCapacity = mpBegin + n;
    }
    __forceinline ~CivVector()
    {
        for (CountedNoun** p = mpBegin; p < mpEnd; ++p)
            if (*p)
                (*p)->Release();
        if (mpBegin && ((int*)mpBegin)[-1])
            ::operator delete[](mpBegin);
    }
};
static __forceinline void* TerraformingManager() { return ::SP::TerraformingManager(); }

// @ 0x00ae6240
void cCitySimulator::Update(int a, int b)
{
    RemoveDeadEntries();
    if (!(((char*)GameTimeManager())[0x48] & 1)) {
        const unsigned __int64 elapsed = ((const ::SP::cSPTimer*)&mSimClock)->GetElapsedTime();
        const bool secondPassed = elapsed > 1000;
        const NounVector< ::Sim_s00be_b6d0>& cities = ((tGameDataVector< ::Sim_s00be_b6d0>*)GDVKeyed(NounManager(), (void*)&::CreateGameDataVector,
            (void*)&::Fn_00d3d420, (void*)&FUN_00acdff0, (void*)&FUN_00b1e500, (void*)0x18c43e8))->mData;
        const int cityCount = cities.size();
        for (int i = 0; i < cityCount; ++i) {
            cities[i]->sub_beb6d0();
            if (secondPassed)
                SetIsEnabled(cities[i], elapsed);
        }
        if (secondPassed) {
            void* const nouns = NounManager();
            CivVector civs(*(const NounVector<CountedNoun>*)((cGameNounManager_s00ae6240*)nouns)->GetCivilizationList());
            const int civCount = civs.size();
            for (int i = 0; i < civCount; ++i)
                ((::Civ_s00bf_bbf0*)civs[i])->Update();
            ((::SP::cSPTimer*)&mSimClock)->RollBack(elapsed / 1000 * 1000);
            if (mPrevCityCount > 0 && ((::Ns00ae2e20::Sim*)this)->IsNextCityDue() == true) {
                if (mCityCount - mPrevCityCount < 2 && ::SP::ConfigManager()->GetOption(0x4ea96cb))
                    ((::cTriggerMgr*)::SP::TribeRelationshipManager())->PostTrigger((int)str_trigger_new_city, 1, 0, 0, 0, 0);
                else
                    ((::Ns00ae2e20::Sim*)this)->Select(0, 0);
            } else if (::SP::GetCurrentGameMode() == ::SP::kCivMode && !mFirstCityPosted &&
                       ((const ::SP::cSPTimer*)&mCityClock)->IsRunning() && ((const ::SP::cSPTimer*)&mCityClock)->GetElapsedTime() > 3000) {
                ((::Ns00ae3ed0::cGameplayMarkerView_s00ae3ed0*)this)->RemoveMarker();
                ((::mig_cf_9310::cCivModeStrategy_s00cf_9310*)::SP::CivModeStrategy())->FUN_00cf9310();
                mFirstCityPosted = true;
            }
            const NounVector< ::CommodityNode>& nodes = ((tGameDataVector< ::CommodityNode>*)GDVKeyed(nouns, (void*)&::CreateGameDataVector,
                (void*)&::Fn_00d3d420, (void*)&FUN_00ae5ea0, (void*)&FUN_00b1e500, (void*)0x403df5c))->mData;
            for (::CommodityNode** it = nodes.mpBegin, ** const end = nodes.mpEnd; it != end; ++it)
                ::FUN_00bff7a0(*it);
        }
    }
    if (::SP::GetCurrentGameMode() == ::SP::kSpaceMode && mTerraformPending) {
        ((class ::TerraformingManager*)::SP::TerraformingManager())->Update(false);
        mTerraformPending = 0;
    }
}

// @ 0x00ae6500
const wchar_t* cCitySimulator::GetName(int kind)
{
    if (kind == 2) return str_city_simulator;
    int* const data = GDVKeyed(NounManager(), (void*)::CreateGameDataVector, (void*)::Fn_00d3d420,
                               (void*)FUN_00acdff0, (void*)&FUN_00b1e500, (void*)0x18c43e8);
    int* const begin = data + 1;
    const int n = (begin[1] - begin[0]) >> 2;
    ((::eastl::basic_string<wchar_t>*)&mpName)->sprintf(str_cities_fmt, n, (int)(unsigned int)((const ::SP::cSPTimer*)&mSimClock)->GetElapsedTime());
    return (const wchar_t*)mpName;
}

// @ 0x00ae6570
void cCitySimulator::PostMsg()
{
    void* const handler = this ? (void*)((char*)this + 0x10) : 0;
    IMessageServer* const ms = MessageServer();
    ms->Method2c(handler, 0x1a0219e, 0xffffd8f1);
}

// @ 0x00ae6610
void cCitySimulator::SerializeStream(void* stream)
{
    SP::cVarListSerializer ser((char*)this - 8, gCitySimulatorSerializerList, 0x1a80d26);
    ser.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
    mPad34[1] = 1;
}

// @ 0x00ae6670
struct RefHolder { IRefB* mpObj; void Release(); };
void RefHolder::Release()
{
    IRefB* const old = mpObj; mpObj = 0;
    if (old) old->Release();
}

extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_0145bcd4[];
extern "C" unsigned char g_0145bcf8[];
extern "C" unsigned char g_0145bd14[];
extern "C" unsigned char g_0145bd24[];
extern "C" unsigned char g_0145bd48[];
extern "C" unsigned char g_0167a690[];
struct C_00b5b6c0_s00ae6a70 { void FUN_00b5b6c0(); };
#pragma pack(push, 1)
struct il2c_bc0_s00ae6a70 { virtual void f();  __forceinline il2c_bc0_s00ae6a70() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00ae6a70 { virtual void f();  __forceinline il2c_bc1_s00ae6a70() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2_s00ae6a70 { virtual void f();  __forceinline il2c_bc2_s00ae6a70() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc3_s00ae6a70 { virtual void f();  __forceinline il2c_bc3_s00ae6a70() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc4_s00ae6a70 { virtual void f();  __forceinline il2c_bc4_s00ae6a70() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc5_s00ae6a70 { virtual void f();  __forceinline il2c_bc5_s00ae6a70() {  } };
#pragma pack(pop)
extern "C" void FUN_00b5b6f0(int);
// @ 0x00ae6a70
cCitySimulator::cCitySimulator()
{
    int t1002 = (int)this;
    ((C_00b5b6c0_s00ae6a70*)this)->FUN_00b5b6c0();
    ((il2c_bc0_s00ae6a70*)((char*)t1002 + 0))->il2c_bc0_s00ae6a70::il2c_bc0_s00ae6a70();
    ((il2c_bc1_s00ae6a70*)((char*)t1002 + 8))->il2c_bc1_s00ae6a70::il2c_bc1_s00ae6a70();
    *(int*)g_0167a690 = t1002;
    FUN_00b5b6f0(t1002);
    ((il2c_bc2_s00ae6a70*)((char*)t1002 + 16))->il2c_bc2_s00ae6a70::il2c_bc2_s00ae6a70();
    ((il2c_bc3_s00ae6a70*)((char*)t1002 + 0))->il2c_bc3_s00ae6a70::il2c_bc3_s00ae6a70();
    ((il2c_bc4_s00ae6a70*)((char*)t1002 + 8))->il2c_bc4_s00ae6a70::il2c_bc4_s00ae6a70();
    ((il2c_bc5_s00ae6a70*)((char*)t1002 + 16))->il2c_bc5_s00ae6a70::il2c_bc5_s00ae6a70();
    *(int*)((char*)t1002 + 20) = 0;
    *(int*)((char*)t1002 + 24) = 0;
    *(int*)((char*)t1002 + 28) = 0;
    *(int*)((char*)t1002 + 40) = 0;
    *(int*)((char*)t1002 + 44) = 0;
    *(int*)((char*)t1002 + 48) = 0;
    *(unsigned char*)((char*)t1002 + 60) = (unsigned char)(0);
    *(unsigned char*)((char*)t1002 + 61) = (unsigned char)(0);
    int t1010 = t1002;
}

// @ 0x00ae6b40
cCitySimulator::~cCitySimulator()
{
    mpVtbl = vtbl_sim_derived; mpVtbl2 = vtbl_sim_derived2; mpVtbl3 = vtbl_sim_derived3;
    ((SharedLibVec*)&mV1)->Destroy(); ((SharedLibVec*)&mV0)->Destroy();
    mpVtbl3 = (void**)g_13eb394; mpVtbl = vtbl_sim_base; mpVtbl2 = vtbl_sim_base2;
    FUN_00b5b690((int)this);
    if (g_sim_singleton == this) g_sim_singleton = 0;
    mpVtbl2 = (void**)vtbl_cEditorResource; mpVtbl = (void**)g_13ec458;
}

// @ 0x00ae6bd0
VecT* VecT::assign(const VecT* src)
{
    typedef VectorCopy::Iterator<IRefA*> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_00ae6780(IRefA**, IRefA**, IRefA**, VectorCopy::Tag);
    if (src != this) {
        const unsigned n = src->mpEnd - src->mpBegin;
        if (n > unsigned(mpCapacity - mpBegin)) {
            IRefA** data = (IRefA**)allocCopy(n, src->mpBegin, src->mpEnd);
            vec_destroy_range(mpBegin, mpEnd);
            if (VectorCopy::ownsStorage(mpBegin)) operator delete[](mpBegin);
            mpBegin = data; mpCapacity = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            vec_copy_assign(src->mpBegin, src->mpBegin + (mpEnd - mpBegin), mpBegin);
            IRefA** dest = mpEnd; IRefA** last = src->mpEnd;
            IRefA** first = src->mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            UninitializedCopy_00ae6780(first, last, dest, VectorCopy::Tag());
        } else {
            IRefA** tail = vec_copy_assign(src->mpBegin, src->mpEnd, mpBegin);
            vec_destroy_range(tail, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return this;
}

// @ 0x00ae6cc0
IRefA** VecT::erase(IRefA** first, IRefA** last)
{
    IRefA** const end = mpEnd;
    IRefA** const copyEnd = vec_copy_assign(last, end, first);
    IRefA** const newEnd = mpEnd;
    IRefA** p = copyEnd;
    if (copyEnd < newEnd) {
        do {
            if (*p != 0)
                (*p)->Release();
            ++p;
        } while (p < newEnd);
    }
    int removed = (int)last - (int)first;
    int count = removed >> 2;
    int negated = -count;
    *(int*)((char*)this + 4) += (negated + negated) + (negated + negated);
    return first;
}

// @ 0x00ae6e70
IRefB** VecTB::erase(IRefB** first, IRefB** last)
{
    IRefB** const pLast = last; IRefB** const oldEnd = mpEnd;
    IRefB** const copyEnd = vec_copy_assign_b(pLast, oldEnd, first);
    IRefB** const end = mpEnd; IRefB** p = copyEnd;
    if (copyEnd < end) {
        do { if (*p != 0) (*p)->Release(); ++p; } while (p < end);
    }
    IRefB** const pFirst = first;
    const int removed = pLast - pFirst;
    mpEnd -= removed;
    return pFirst;
}

// @ 0x00ae7020
void VecT::push_back(IRefA* const& value)
{
    IRefA** p = mpEnd;
    if (p < mpCapacity) {
        mpEnd = p + 1;
        if (p != 0) { *p = value; if (*p != 0) (*p)->AddRef(); }
    } else { Insert(p, &value); }
}

// @ 0x00ae7060
void VecT_clear_cb(void* db)
{
    VecT* const v = (VecT*)((char*)db + 4);
    v->erase(v->mpBegin, v->mpEnd);
}

// @ 0x00ae7080
void CollectSubsystemA(void* db, IQuery0C* noun)
{
    IRefA* obj = noun ? (IRefA*)noun->AsInterface(iid_subsystem) : 0;
    IRefA* tmp = obj;
    if (obj != 0) obj->AddRef();
    VecT* const v = (VecT*)((char*)db + 4);
    IRefA** p = v->mpEnd;
    if (p < v->mpCapacity) {
        v->mpEnd = p + 1;
        if (p != 0) { *p = obj; if (obj != 0) obj->AddRef(); }
    } else { v->Insert(p, &tmp); obj = tmp; }
    if (obj != 0) obj->Release();
}

// @ 0x00ae7100
void cCitySimulator::AddSubsystem(IQuery04* noun)
{
    if (*((char*)this + 0x3c) != 0) {
        IRefA* tmp = (IRefA*)noun;
        if (noun != 0) ((IRefA*)noun)->AddRef();
        VecT* const v = &mV1;
        IRefA** p = v->mpEnd;
        if (p < v->mpCapacity) {
            v->mpEnd = p + 1;
            if (p != 0) { *p = (IRefA*)noun; if (noun != 0) ((IRefA*)noun)->AddRef(); }
        } else { v->Insert(p, &tmp); noun = (IQuery04*)tmp; }
        if (noun != 0) ((IRefA*)noun)->Release();
        return;
    }
    ::SP::NounManager()->RemoveNoun((::SP::cGameData*)(noun ? noun->AsInterface(iid_noun) : 0));
}

struct CityMessageNoun { virtual void v00(); virtual void v04(); virtual void v08(); virtual void* AsInterface(uint32_t id); };
struct CityNounEvent { uint32_t mPrefix00[2]; int mKind; uint32_t mPrefix0c; CityMessageNoun* mpNoun; };
struct CitySimulatorMessageHandler {
    void* mpMessageTable; VecT mSubsystems;
    bool HandleMessage(unsigned int msg, const CityNounEvent* data);
};

// @ 0x00ae71a0
bool CitySimulatorMessageHandler::HandleMessage(unsigned int msg, const CityNounEvent* data)
{
    if (msg == 0x1a0219e) {
        CityMessageNoun* noun = data->mpNoun;
        if (data->mKind == 3 && noun != 0) {
            IRefA* obj = (IRefA*)noun->AsInterface(0x0142db2a);
            if (obj != 0) {
                IRefA* tmp = obj; obj->AddRef();
                mSubsystems.push_back(tmp);
                if (tmp) tmp->Release();
            }
        }
    }
    return false;
}

// @ 0x00ae7200
int* cGameNounManager_s00ae6240::GetSubsystemVec(void* extra)
{
    return (int*)((char*)GetGameDataVector((void*)::CreateGameDataVector, (void*)&VecT_clear_cb,
                                           (void*)&CollectSubsystemA, (void*)&::CheckId, extra) + 4);
}
// @ 0x00ae7230
void VecTB_clear_cb(void* db)
{
    VecTB* const v = (VecTB*)((char*)db + 4);
    v->erase(v->mpBegin, v->mpEnd);
}

// @ 0x00ae7250
void CollectSubsystemB(void* db, IQuery0C* noun)
{
    IRefB* obj;
    if (noun != 0) obj = (IRefB*)noun->AsInterface(iid_subsystem_b);
    else obj = 0;
    IRefB* tmp = obj;
    if (obj != 0) obj->AddRef();
    VecTB* const v = (VecTB*)((char*)db + 4);
    IRefB** const end = v->mpEnd;
    if (end < v->mpCapacity) {
        v->mpEnd = end + 1;
        if (end != 0) { *end = obj; if (obj == 0) return; obj->AddRef(); }
    } else { v->Insert(end, &tmp); obj = tmp; }
    if (obj != 0) obj->Release();
}

// @ 0x00ae7350
void cCitySimulator::AttachSubsystems()
{
    int* const db = (int*)((char*)GDV(NounManager(), (void*)::CreateGameDataVector,
                                      (void*)&VecT_clear_cb, (void*)&CollectSubsystemA,
                                      iid_subsystem) + 4);
    mV0.assign((const VecT*)db);
    *((char*)this + 0x3c) = 0; *((char*)this + 0x3d) = 0;
    void* const listener = this ? (void*)&mpVtbl3 : 0;
    IMessageServer* const ms = MessageServer();
    ms->Method20(listener, 0x1a0219e);
}
}  // namespace Ns00ae6240

// callees of the noun update below, with their defining files' names
class cSPToolManager_s0105_0070 {
public:
    bool UseToolStop(cSPToolManager_s0105_0070* tool);                                        // 0x0104fa90
    char UseToolUpdate(cSPToolManager_s0105_0070* tool, int at, int amount, int time);        // 0x010504a0
    char UseToolStart(cSPToolManager_s0105_0070* tool, int source, int at, int amount, int time, int target, int hit);   // 0x01050070
};
namespace SP { class cSPSpaceToolData_s0104_bcc0 { public: unsigned int IsInUse(); int FUN_0104be00(); }; }   // 0x0104bd50, 0x0104be00
class cCommunity_s00bf_d9f0 { public: void EnsureTimer(void* owner); };                       // 0x00bfddc0
struct CStub_s00c9_ef20 { float FUN_00c9f330(); };                                            // 0x00c9f330
struct Loco_s00d2_0610 { int* GetVelocity(); };                                               // 0x00d20610
bool IsCivTriggerActive();                                                                    // 0x00cf7a90
extern "C" void FUN_00ae72d0();
namespace Ns00ae6240 {
namespace nounupdate {
struct Vec {
    float x, y, z;
    Vec() {}
    Vec(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec(const Vec& v) : x(v.x), y(v.y), z(v.z) {}
};
inline Vec operator-(const Vec& a, const Vec& b) { return Vec(a.x - b.x, a.y - b.y, a.z - b.z); }
inline float Dot(const Vec& a, const Vec& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float LengthSquared(const Vec& v) { float s = v.z * v.z; s += v.y * v.y; s += v.x * v.x; return s; }
__forceinline Vec Direction(const Vec& v, float squared)
{
    const float inverse = 1.0f / (float)sqrt(squared);
    Vec r(v);
    r.x *= inverse;
    r.y *= inverse;
    r.z *= inverse;
    return Vec(r);
}
template <int N> struct Slots : Slots<N - 1> { virtual void Pad(char (*)[N]); };
template <> struct Slots<0> {};
template <class T> inline T* Ptr(T* p) { return p; }
struct Combatant;
struct Data : Slots<0x20 / 4> {                     // a noun's game data
    virtual int GetNounID();                        // +0x20
    virtual void v24(); virtual void v28();
    virtual bool IsDestroyed();                     // +0x2c
};
struct Spatial : Slots<0x2c / 4> {
    virtual const Vec& GetPosition();               // +0x2c
    virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c(); virtual void p40(); virtual void p44(); virtual void p48(); virtual void p4c();
    virtual void p50(); virtual void p54(); virtual void p58(); virtual void p5c(); virtual void p60(); virtual void p64(); virtual void p68(); virtual void p6c();
    virtual float GetHeight();                      // +0x70
    virtual float GetRadius();                      // +0x74
};
struct Target : Slots<8 / 4> {
    virtual Spatial* AsSpatial();                   // +0x08
    virtual void p0c();
    virtual void* GetPoliticalID();                 // +0x10
    virtual void p14(); virtual void p18();
    virtual void OnAttacked(Combatant* attacker);   // +0x1c
    virtual void p20();
    virtual int GetHitPoints();                     // +0x24
    virtual void p28(); virtual void p2c(); virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c(); virtual void p40(); virtual void p44();
    virtual void p48(); virtual void p4c(); virtual void p50(); virtual void p54(); virtual void p58();
    virtual Data* Cast(unsigned int type);          // +0x5c
    virtual int AddRef(); virtual int Release();
};
template <class T> struct Held {
    T* p;
    T* operator=(T* q) { if (q != p) { T* const old = p; if (q) q->AddRef(); p = q; if (old) old->Release(); } return q; }
    Held& operator=(const Held& h) { *this = h.p; return *this; }
    void Reset() { T* const old = p; p = 0; if (old) old->Release(); }
    operator T*() const { return p; }
    T* operator->() const { return p; }
};
struct Tool { char pad00[0xe8]; char mTimer[0x11c - 0xe8]; int mHitPoints; };
struct Combatant : Slots<8 / 4> {
    virtual int GetSource();                        // +0x08
    virtual void p0c(); virtual void p10();
    virtual Tool* GetTool();                        // +0x14
    virtual void Damage(float amount, int source, int kind, const Vec& direction, int flags);   // +0x18
    virtual void p1c(); virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c(); virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c();
    virtual bool CanAttack(Target* target);         // +0x40
    virtual void p44(); virtual void p48(); virtual void p4c(); virtual void p50(); virtual void p54();
    virtual float GetStrength();                    // +0x58
    char pad04[0x44 - 4];
    Held<Target> mTarget;                           // +0x44
    Held<Target> mNextTarget;                       // +0x48
};
struct Noun : Slots<4 / 4> {
    virtual Data* Cast(unsigned int type);          // +0x04
    virtual int Release(); virtual int AddRef();
    virtual void p10();
    virtual bool IsAlive();                         // +0x14
};
struct Creature : Slots<0x4c / 4> {
    virtual int GetPoliticalID();                   // +0x4c
    char pad04[0xc0 - 4];
    Spatial mSpatial;                               // +0xc0
    char padc4[0x137 - 0xc4];
    bool mbHostile;                                 // +0x137
    char pad138[0x5a8 - 0x138];
    Combatant mCombatant;                           // +0x5a8
};
struct Hut { char pad00[0x120]; Combatant mCombatant; };
struct Near : Spatial {
    virtual void q78(); virtual void q7c(); virtual void q80(); virtual void q84(); virtual void q88(); virtual void q8c(); virtual void q90(); virtual void q94();
    virtual void q98(); virtual void q9c(); virtual void qa0(); virtual void qa4(); virtual void qa8(); virtual void qac(); virtual void qb0(); virtual void qb4();
    virtual void* AsType(unsigned int type);        // +0xb8
};
struct Vehicle : Slots<0x4c / 4> {
    virtual int GetPoliticalID();                   // +0x4c
    char pad04[0x34 - 4];
    Spatial mSpatial;                               // +0x34
    char pad38[0x508 - 0x38];
    Combatant mCombatant;                           // +0x508
    char pad554[0xb1c - 0x554];
    int mKind;                                      // +0xb1c
};
template <class T> struct List { T **mpBegin, **mpEnd, **mpCapacity; int size() const { return (int)(mpEnd - mpBegin); } };
struct HeldList {
    Held<Noun> *mpBegin, *mpEnd, *mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    Held<Noun>& operator[](int i) const { return mpBegin[i]; }
    Held<Noun>& back() const { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; Drop(mpEnd); }
    static void Drop(Held<Noun>* h) { if (h->p) h->p->Release(); }
};
struct Removed {
    IRefA **mpBegin, **mpEnd, **mpCapacity;
    void Clear()
    {
        IRefA** const first = mpBegin;
        IRefA** const last = mpEnd;
        IRefA** const copied = vec_copy_assign(last, last, first);
        IRefA** const end = mpEnd;
        for (IRefA** p = copied; p < end; ++p)
            if (*p)
                (*p)->Release();
        mpEnd -= last - first;
    }
};
__forceinline void SetDirection(Vec& r, const Vec& v, float squared)
{
    const Vec t(Direction(v, squared));
    r.x = t.x;
    r.y = t.y;
    r.z = t.z;
}
__forceinline Data* AsData(Near* p) { return p ? (Data*)p->AsType(0x17f243b) : 0; }
__forceinline Creature* AsCreature(Near* p) { return p ? (Creature*)p->AsType(0xce9f6639) : 0; }
__forceinline Hut* AsHut(Data* p) { return (Hut*)(p && p->GetNounID() == 0x18c8f0c ? p : 0); }
}
struct cNounUpdater {
    char mPad00[0x14];
    nounupdate::HeldList mAlive;                    // +0x14
    char mPad20[8];
    nounupdate::Removed mRemoved;                                  // +0x28
    char mPad34[8];
    bool mbUpdating;                                // +0x3c
    bool mbAttach;                                  // +0x3d
    void Update(unsigned __int64 time);
};
// @ 0x00ae73e0
// Every tick: combatants use their tools on their targets, dead nouns leave the lists, and moving vehicles hurt what they hit.
void cNounUpdater::Update(unsigned __int64 time)
{
    using namespace nounupdate;
    if (mbAttach)
        ((cCitySimulator*)this)->AttachSubsystems();
    if (!time)
        return;

    const List<Combatant>& combatants = *(const List<Combatant>*)(GDV(::Ns00ae6240::NounManager(), (void*)::CreateGameDataVector, (void*)&VecTB_clear_cb, (void*)&CollectSubsystemB, (void*)0x13f94d4) + 1);
    Combatant** at = combatants.mpBegin;
    Combatant** const stop = combatants.mpEnd;
    for (; at != stop; ++at) {
        Combatant* const attacker = *at;
        ((::SP::cCombatant*)attacker)->TickSlotArray();
        Target* target = attacker->mTarget;
        Tool* const tool = attacker->GetTool();
        if (!tool)
            continue;
        char active = (char)((::SP::cSPSpaceToolData_s0104_bcc0*)tool)->IsInUse();
        if (((::SP::cCombatant*)attacker)->GetDamageState() == 2) {
            if (active)
                ((::cSPToolManager_s0105_0070*)::SP::ToolManager())->UseToolStop((::cSPToolManager_s0105_0070*)tool);
            continue;
        }
        if (target != attacker->mNextTarget) {
            if (active) {
                ((::cSPToolManager_s0105_0070*)::SP::ToolManager())->UseToolStop((::cSPToolManager_s0105_0070*)tool);
                active = 0;
            }
            attacker->mTarget = attacker->mNextTarget;
            target = attacker->mTarget;
        }
        if (!target)
            continue;
        Data* const data = target->Cast(0x17f243b);
        if (((::SP::cCombatant*)target)->GetDamageState() != 2 && !(data && data->IsDestroyed())) {
            if (!attacker->CanAttack(target)) {
                if (active)
                    ((::cSPToolManager_s0105_0070*)::SP::ToolManager())->UseToolStop((::cSPToolManager_s0105_0070*)tool);
                continue;
            }
            const Vec position(target->AsSpatial()->GetPosition());
            if (active && ((::SP::cSPSpaceToolData_s0104_bcc0*)tool)->FUN_0104be00() != -1) {
                int amount;
                ::SP::cSPTimer* const timer = (::SP::cSPTimer*)tool->mTimer;
                if (timer->GetElapsedTime() > 3000) {
                    amount = target->GetHitPoints();
                    timer->Restart();
                    ((::cCommunity_s00bf_d9f0*)attacker)->EnsureTimer(target->GetPoliticalID());
                    target->OnAttacked(attacker);
                } else
                    amount = tool->mHitPoints;
                ((::cSPToolManager_s0105_0070*)::SP::ToolManager())->UseToolUpdate((::cSPToolManager_s0105_0070*)tool, (int)&position, ::GetUniverseContext() ? -1 : amount, (int)time);
            } else {
                int amount = target->GetHitPoints();
                if (::GetUniverseContext())
                    amount = -1;
                ((::SP::cSPTimer*)tool->mTimer)->Restart();
                ((::cSPToolManager_s0105_0070*)::SP::ToolManager())->UseToolStart((::cSPToolManager_s0105_0070*)tool, attacker->GetSource(), (int)&position, amount, (int)time, (int)target->AsSpatial(), 1);
                target->OnAttacked(attacker);
                ((::cCommunity_s00bf_d9f0*)attacker)->EnsureTimer(target->GetPoliticalID());
            }
        } else {
            if (active)
                ((::cSPToolManager_s0105_0070*)::SP::ToolManager())->UseToolStop((::cSPToolManager_s0105_0070*)tool);
            attacker->mTarget.Reset();
            attacker->mNextTarget.Reset();
        }
    }

    mbUpdating = true;
    for (int i = 0, n = mAlive.size(); i < n;) {
        Noun* const noun = mAlive[i];
        Data* const data = noun ? noun->Cast(0x17f243b) : 0;
        bool drop = data->IsDestroyed();
        if (!drop && !noun->IsAlive()) {
            ((::SP::cGameNounManager*)::Ns00ae6240::NounManager())->RemoveNoun((::SP::cGameData*)data);
            drop = true;
        }
        if (drop) {
            mAlive[i] = mAlive.back();
            mAlive.pop_back();
            --n;
        } else
            ++i;
    }
    for (int i = 0, n = (int)(mRemoved.mpEnd - mRemoved.mpBegin); i < n; ++i) {
        Noun* const noun = (Noun*)mRemoved.mpBegin[i];
        Data* const data = noun ? noun->Cast(0x17f243b) : 0;
        if (!data->IsDestroyed())
            ((::SP::cGameNounManager*)::Ns00ae6240::NounManager())->RemoveNoun((::SP::cGameData*)data);
    }
    mRemoved.Clear();
    mbUpdating = false;

    if (((bool (__thiscall*)(void*))&::IsCivTriggerActive)(::SP::CivModeStrategy()))
        return;
    if (::Ns00ae6240::GetCurrentGameMode() != 0x1654c04 && ::Ns00ae6240::GetCurrentGameMode() != 0x1654c05)
        return;

    int* const found = GDVKeyed(::Ns00ae6240::NounManager(), (void*)::CreateGameDataVector, (void*)::Fn_00d3d420, (void*)&FUN_00ae72d0, (void*)&FUN_00b1e500, (void*)0x18c6de8);
    const List<Vehicle>& vehicles = *(const List<Vehicle>*)(found + 1);
    Vehicle** car = vehicles.mpBegin;
    Vehicle** const last = vehicles.mpEnd;
    for (; car != last; ++car) {
        Vehicle* const vehicle = *car;
        Spatial* const place = &vehicle->mSpatial;
        const Vec& velocity = *(const Vec*)((::Loco_s00d2_0610*)place)->GetVelocity();
        if ((float)sqrt(Dot(velocity, velocity)) < 0.1f || vehicle->mKind == 2 || ((::SP::cCombatant*)&vehicle->mCombatant)->GetDamageState() == 2)
            continue;
        place->GetHeight();
        place->GetPosition();
        const List<Near>& nearby = *(const List<Near>*)((::GObj*)place)->FUN_00c420d0();
        Near** at = nearby.mpBegin;
        Near** const stop = nearby.mpEnd;
        for (; at != stop; ++at) {
            Near* const near_ = *at;
            Data* const data = AsData(near_);
            if (!data || data->IsDestroyed())
                continue;
            if (data->GetNounID() != 0x18c8f0c) {
                Creature* const creature = AsCreature(near_);
                if (!creature || ((::C_s00c0_bd70*)creature)->Flag388())
                    continue;
                const Vec& from = place->GetPosition();
                const Vec delta(creature->mSpatial.GetPosition() - from);
                const float distance = LengthSquared(delta);
                const float reach = place->GetRadius() + Ptr(&creature->mSpatial)->GetRadius() - 1.0f;
                Vec way;
                if (distance < reach * reach) {
                    if (::Ns00ae6240::GetCurrentGameMode() != 0x1654c10) {
                        Combatant* const victim = &creature->mCombatant;
                        SetDirection(way, delta, distance);
                        victim->Damage(victim->GetStrength(), vehicle->GetPoliticalID(), 6, way, 0);
                    } else if (creature->mbHostile) {
                        const int owner = creature->GetPoliticalID();
                        if (vehicle->GetPoliticalID() != owner) {
                            Combatant* const victim = Ptr(&creature->mCombatant);
                            Ptr(victim)->Damage(((::CStub_s00c9_ef20*)vehicle)->FUN_00c9f330(), vehicle->GetPoliticalID(), 6, Direction(delta, distance), 0);
                        }
                    }
                }
            } else {
                const Vec& from = place->GetPosition();
                const Vec delta(near_->GetPosition() - from);
                const float distance = LengthSquared(delta);
                const float reach = near_->GetRadius() + place->GetRadius() - 1.0f;
                if (distance < reach * reach) {
                    Hut* const hut = AsHut(data);
                    Combatant* const victim = &hut->mCombatant;
                    Ptr(victim)->Damage(victim->GetStrength() * 0.25f, vehicle->GetPoliticalID(), 6, Direction(delta, distance), 0);
                }
            }
        }
    }
}
}  // namespace Ns00ae6240


// Declarations the functions below use (from s00ae8390.cpp).
typedef unsigned int   u32;

#define PI(p, off) (*(int*)((char*)(p) + (off)))

int   FUN_00a04c80(int x);

void  FUN_00a02c30();

// opaque thiscall externals (member names carry the VA so difftest maps them)
struct ThAnim2  { void FUN_00a05270(); int FUN_00a02c30(); int FUN_00a04c80(int x); };

struct ThModels2{ void FUN_0080dfc0(); int FUN_0080df80(); };

struct Host {
  static void animRelease(int o) { ((ThAnim2*)(void*)o)->FUN_00a05270(); }
  static void modelsDtor(int o) { ((ThModels2*)(void*)o)->FUN_0080dfc0(); }
  static void modelsRelease(int o) { ((ThModels2*)(void*)o)->FUN_0080df80(); }
  void FUN_00ae9000(int a);
  void FUN_00ae9150(int a, int b);
  int FUN_00ae9040(int a, int b, u32* out1, u32* out2);
  void FUN_00ae90d0();
  int FUN_00ae9390();
  void FUN_00ae9330(int unused);
  void FUN_00ae9170(int* stream);
  int FUN_00ae93f0(int a2, int a3, int a4, int a5, int a6);
  void FUN_00ae8ea0();
  void FUN_00ae8390();
  void FUN_00ae8820(u32* a2, int a3, int a4, int a5, int slot, int a6);  // 0x00ae8820 (ret 0x18)
  void FUN_00ae8d00(int* a2, int a3, int* vec, int a5, int slot, int* viewer);  // 0x00ae8d00 (ret 0x18)
  void FUN_00ae8510(int dtMs);
};

// @ 0x00ae93f0
int Host::FUN_00ae93f0(int a2, int a3, int a4, int a5, int a6) {
  int best = 0, bestv = -1;
  int* v = (int*)PI(this, 0x24);
  int n = (PI(this, 0x28) - PI(this, 0x24)) >> 2;
  int cur = 0;
  for (int i = 0; i < n; ++i) {
    cur = v[i];
    if (((PI(cur, 0x18) == a2 || a2 == -1 || PI(cur, 0x18) == -1) &&
         (PI(cur, 0x34) == a3 || a3 == -1) &&
         (PI(cur, 0x40) == a4 || a4 == 0) &&
         (PI(cur, 0x38) == a5 || a5 == -1) &&
         (PI(cur, 0x3c) == a6 || a6 == -1) &&
         bestv < PI(cur, 0x44))) {
      bestv = PI(cur, 0x44);
      best = cur;
    }
  }
  return best;
}

// ---- slice s00ae9490 (space tool) ----
#include "SP/cSPMission.h"
namespace n00bb59b0 { struct cPlanetRecord_s00bb59b0; struct cPlanet; struct cStarManager { void GetOrActivatePlanet(cPlanetRecord_s00bb59b0* rec, cPlanet** out); }; }
struct cEmpire_s00c3_0f90 { int* GetCityKey(); };
struct cSPMission_s00fe_e3d0;
struct cSPMissionManager_s00fe_e3d0 { cSPMission_s00fe_e3d0* GetMissionByID(int id); };
namespace SP { void* Timeline(); class cUIMissionCardPanel { public: void SetCardsVisibility(bool bVisible); }; }
extern "C" void* GetUiCtl();
struct CommScreenView { void Hide(); void Shutdown(); };
unsigned char FUN_00685520(int index);
namespace SP { extern "C" void* GetSpaceRelationshipTuning(); }
namespace EA { namespace Trace { class ILogReporter; } }
namespace eastl { struct sp_vector_allocator; template <> EA::AutoRefCount<EA::Trace::ILogReporter>* vector<EA::AutoRefCount<EA::Trace::ILogReporter>, sp_vector_allocator>::erase(EA::AutoRefCount<EA::Trace::ILogReporter>*, EA::AutoRefCount<EA::Trace::ILogReporter>*); }
struct IUnknown32;
extern "C" void* FUN_00dd1ca0() throw(...);
struct FeedbackMgr { void* GetFeedback(unsigned id); };                       // 0x00b20750
void RecordEvent2(unsigned id, unsigned value);                                 // 0x00435ed0
extern "C" int __cdecl FUN_00c35240(void* star, unsigned empire);
namespace Ns00ae9490 {
extern "C" char vtbl_cEditorResource[];
extern "C" void* const kRefCountBaseVtbl[];
extern "C" char g_145bed8[];
extern "C" char g_145bed4[];
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

typedef unsigned int   u32;
typedef unsigned char  u8;
typedef signed   int   i32;


typedef void* (__thiscall *tc0_t)(void*);
typedef void* (__thiscall *tc1_t)(void*, int);
typedef void* (__thiscall *tc2_t)(void*, int, int);
typedef void* (__thiscall *tc3_t)(void*, int, int, int);
typedef void* (__thiscall *tc4_t)(void*, int, int, int, int);
static inline void* vt0(void* p, int slot) { return ((tc0_t*)(*(void***)p))[slot](p); }
static inline void* vt1(void* p, int slot, int a) { return ((tc1_t*)(*(void***)p))[slot](p, a); }
static inline void* vt2(void* p, int slot, int a, int b) { return ((tc2_t*)(*(void***)p))[slot](p, a, b); }
static inline void* vt3(void* p, int slot, int a, int b, int c) { return ((tc3_t*)(*(void***)p))[slot](p, a, b, c); }
static inline void* vt4(void* p, int slot, int a, int b, int c, int d) { return ((tc4_t*)(*(void***)p))[slot](p, a, b, c, d); }
static inline void  addref(void* p) { if (p) vt0(p, 0); }
static inline void  relref(void* p) { if (p) vt0(p, 1); }

#define E(e, off)  (*(void**)((char*)(e) + (off)))
#define EI(e, off) (*(int*)((char*)(e) + (off)))

__forceinline bool EA_WriteUint32(void* s, const u32* p, int n, int flags) { return ::EA::IO::WriteUint32((::EA::IO::IStream*)s, p, n, flags); }
__forceinline bool EA_ReadInt32(void* s, i32* p, int n, int flags) { return ::EA::IO::ReadInt32((::EA::IO::IStream*)s, p, n, flags); }

struct Vec3i_s00ae9490 { int x, y, z; };

struct NounMgr {
    void* FUN_00b20750(int id);
};
struct StarMgr {
    int   FUN_00ba6440(int id);
    void* FUN_00ba6d80(int id);
    __forceinline int FUN_00885c90() { return ((::Obj_s0088_5c90*)this)->m_885c90(); }
};
struct EmpireObj {
    char pad84[0x84];
    int  m84;
    u8   FUN_00c30910();
    u8   FUN_00c30990();
};
struct Sphere {
};
struct PlanetObj { u8 FUN_00c71400(int id); };
struct City { int FUN_00bd9bf0(); };
struct MissionObj;
struct MissionMgr_s00ae9490;
struct TuningObj_s00ae9490 {
    char pad90[0x90];
    int  m90;
    __forceinline int FUN_010407d0(int empire) { return ((cSpaceTuning*)this)->FUN_010407d0((void*)empire); }
};
struct UniverseObj { u8 FUN_0100da10(u32* out); };
struct CivDataObj { void* FUN_005c65e0(); };
struct SimGameObj { void FUN_01004c80(void* cities); };
struct RelMgr;
struct MsgDestruct { __forceinline void FUN_00421cf0() { ((::SlotMessage*)this)->Destruct(); } };
struct B3D490Obj { void FUN_00ae8ea0(); };
struct StringImpl { void FUN_00454cb0(char* first, char* last); };
struct HashImpl { void* FUN_00aea1b0(void* out, const u32* key); };
struct TriggerObj { __forceinline void FUN_00ae0930(int a, int b, int c, int d, int e, int f) { ((::cTriggerMgr*)this)->PostTrigger(a, b, c, (unsigned int*)d, e, f); } };
struct GameTimeObj { __forceinline void FUN_00b32250(int id) { ((::SP::cGameTimeManager*)this)->DecPauseGate(id); } };

static __forceinline StarMgr* SP_StarManager() { return (StarMgr*)(void*)::SP::StarManager(); }
struct NounMgr*             SP_NounManager();
static __forceinline RelMgr* SP_RelationshipManager() { return (RelMgr*)(void*)::SP::RelationshipManager(); }
static __forceinline TriggerObj* SP_GetTriggerMgr() { return (TriggerObj*)::SP::TribeRelationshipManager(); }
static __forceinline GameTimeObj* SP_GameTimeManager() { return (GameTimeObj*)(void*)::SP::GameTimeManager(); }
static __forceinline void* SP_MessageServer() { return ::SP::MessageServer(); }
static __forceinline void* SP_EventLog() { return ::SP::EventLog(); }
static __forceinline void* SP_GetPlayerEmpire() { return ::SP::GetPlayerEmpire(); }
static __forceinline void* SP_GetPlayerHomePlanet() { return ::GetPlayerHomePlanet(); }
static __forceinline int SP_GetPlayerEmpireID() { return (int)::SP::GetPlayerEmpireID(); }
static __forceinline MissionMgr_s00ae9490* SP_GetMissionManager() { return (MissionMgr_s00ae9490*)::SP::GetMissionManager(); }
struct TuningObj_s00ae9490*           GetSpaceRelationshipTuning();
bool                        world(int mode);
void*                       Audio_GetSystemAT();
void                        KillSetiEffects(void* system, int id);
void                        FUN_00c35240(void* p, int a);
void*                       ctor_UILayout();


struct E12 {
    u32   a;
    u32   b;
    void* p;
    E12* Init(u32 a_, u32 b_, void* p_);
    bool Write(void* stream);
    bool Read(void* stream);
};
struct Vec12 { E12* mpBegin; E12* mpEnd; E12* mpCapacity; };
struct String64 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    bool empty() const { return mpBegin == mpEnd; }
    const char* c_str() const { return mpBegin; }
    void clear()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
    void FUN_00454cb0(char* first, char* last);
};
struct HashTable {
    u32    mBucketCount;
    void** mpBuckets;
    u32    mEndIndex;
    void*  FUN_00aea1b0(void* out, const u32* key);
};
struct SpaceTool {
    char   pad00[0x20];
    void*  mp20;
    void** mpVecBegin;
    void** mpVecEnd;
    void** mpVecCap;
    char   pad30[0x10];
    HashTable mHash;
    char   pad50[0x18];
    String64 mStr;
    int    m74;
    u8& flag60() { return *(u8*)((char*)this + 0x60); }
    void* FindBest(int a, int b, int c);
    void* FindBestByPlanet(int a, int b, int c);
    bool  Select(int a, int b);
    bool  Has(int a, int b);
    bool  MatchesCiv(int civ);
    __declspec(noinline) void OnShutdown0();
    __declspec(noinline) bool  CheckEntry(void* e);
    void  AssignString(String64* src);
// @ 0x00ae9390
    u8    FUN_00ae9390();
    u8    FUN_00ae9040(int a, int b, void** x, void** y);
    int   FUN_00ae93f0(int a, int b, int c, int d, int e);
};
struct Entry {
    char m[0x98];
    Entry* ctor();
    void   dtor();
    int    GetCiv();
    bool   Differs(void* other);
};
struct AutoRef { void* mP; AutoRef* Reset(); };
struct EntryList50 { void FUN_00aea170(); };

// @ 0x00ae9490
void* SpaceTool::FindBest(int a, int b, int c)
{
    int n = (int)(mpVecEnd - mpVecBegin);
    int bestPriority = -1;
    void* best = 0;
    _ReadWriteBarrier();
    for (int i = 0; i < n; ++i)
    {
        void* e = mpVecBegin[i];
        if (*(u8*)((char*)e + 0x30) == 0)
            continue;
        int id = EI(e, 0x18);
        if (id != a && a != -1 && id != -1)
            continue;
        int prio = EI(e, 0x44);
        if (prio < c)
            continue;
        int obj = EI(e, 0x34);
        if (obj != b && obj != -1)
            continue;
        if (prio <= bestPriority)
            continue;
        best = e;
        bestPriority = prio;
    }
    return best;
}

// @ 0x00ae9500
void* SpaceTool::FindBestByPlanet(int a, int b, int c)
{
    int n = (int)(mpVecEnd - mpVecBegin);
    int bestPriority = -1;
    void* best = 0;
    for (int i = 0; i < n; ++i)
    {
        void* e = mpVecBegin[i];
        if (*(u8*)((char*)e + 0x30) == 0)
            continue;
        int id = EI(e, 0x18);
        if (id != a && a != -1 && id != -1)
            continue;
        if (EI(e, 0x44) < c)
            continue;
        int key = ((StarMgr*)(void*)::SP::StarManager())->FUN_00ba6440(EI(e, 0x34));
        if (key != b && key != -1)
            continue;
        if (EI(e, 0x44) <= bestPriority)
            continue;
        best = e;
        bestPriority = EI(e, 0x44);
    }
    return best;
}

extern "C" unsigned char g_016c7aa4[];
extern "C" unsigned char g_016e0d08[];
struct C_00b3d2a0_s00ae9590 { int FUN_00b3d2a0(); };
struct C_00ba9370_s00ae9590 { int FUN_00ba9370(unsigned int); };
extern "C" int __cdecl FUN_01021300(...);
// 0x010407c0 is called once with the message pointer left in ecx.
struct TuningThunk_s00ae9590 {};
static __forceinline void* TuningOf_s00ae9590(int* p)
{
    union { void* (__cdecl* mFree)(); void* (TuningThunk_s00ae9590::*mMember)(); } get;
    get.mFree = &::SP::GetSpaceRelationshipTuning;
    return (((TuningThunk_s00ae9590*)p)->*get.mMember)();
}
// @ 0x00ae9590
void FUN_00ae9590(int* p)
{
    int t1006, t1013;
    int t1001 = *(int*)((char*)p + 60);
    if (t1001 != 1338018462) {
        if (t1001 == 2143301564) {
            int t1002 = *(int*)((char*)p + 24);
            int t1007 = (int)((C_00ba9370_s00ae9590*)(((int)((C_00b3d2a0_s00ae9590*)p)->FUN_00b3d2a0())))->FUN_00ba9370(t1002);
            *(float*)((char*)(*(int*)g_016e0d08) + 64) = (float)((int)((cSpaceTuning*)(((int)::SP::GetSpaceRelationshipTuning())))->FUN_010407d0((void *)t1007));
        }
    } else {
        *(float*)((char*)(*(int*)g_016e0d08) + 64) = (float)*(int*)((char*)((int)TuningOf_s00ae9590(p)) + 144);
    }
    if ((unsigned char)(int)FUN_00685520(2) != 0) {
        int t1029 = *(int*)((char*)(*(int*)g_016c7aa4) + 124);
        int t1034 = (int)((::cEmpire_s00c3_0f90*)(int)SP::GetPlayerEmpire())->GetCityKey();
        *(int*)((char*)t1029 + 20) = *(int*)t1034;
        *(int*)((char*)t1029 + 24) = *(int*)((char*)t1034 + 4);
        *(int*)((char*)t1029 + 28) = *(int*)((char*)t1034 + 8);
        *(int*)((char*)t1029 + 32) = (int)((-1));
    }
}

// @ 0x00ae9640
E12* E12::Init(u32 a_, u32 b_, void* p_)
{
    a = a_;
    b = b_;
    p = p_;
    if (p_)
        addref(p_);
    return this;
}

struct R_s00ae9680 {
    static void __cdecl FUN_0093aa70(...);
};
struct il2c_vc0_s00ae9680 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00ae9680 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00ae9680 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00ae9680 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00ae9680 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
// @ 0x00ae9680
bool E12::Write(void* stream)
{
    int x4;
    int t1007 = (int)this;
    int t1008 = a;
    int t1010 = (int)((il2c_vc0_s00ae9680*)stream)->s8();
    int t1014 = t1010;
    il2c_vc1_s00ae9680* __restrict rq1 = (il2c_vc1_s00ae9680*)t1010;
    *(int*)&(x4) = t1008;
    int t1016 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1016, (unsigned int const *)((unsigned int)&x4), 1, 0);
    int t1025 = b;
    int t1027 = (int)((il2c_vc2_s00ae9680*)stream)->s8();
    int t1031 = t1027;
    il2c_vc3_s00ae9680* __restrict rq2 = (il2c_vc3_s00ae9680*)t1027;
    *(int*)&(x4) = t1025;
    int t1033 = (int)rq2->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1033, (unsigned int const *)((unsigned int)&x4), 1, 0);
    ((il2c_vc4_s00ae9680*)stream)->s11((*(int*)&p));
    return true;
}

struct il2c_vc0_s00ae9700 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00ae9700 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00ae9700 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00ae9700 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00ae9700 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00ae9700 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int, int);
};
struct il2c_m1_00ae9700 {
    __forceinline void f_s00ae9700(int t1001) {
        int t1039;
        int t1048;
        t1039 = (int)(*(int*)((char*)((int)this)));
        if (t1039 != (int)0) {
            *(int*)((char*)((int)this)) = (int)((int)0);
            ((il2c_vc4_s00ae9700*)(t1039))->s1();
        }
        t1048 = (int)(t1001);
        ((il2c_vc5_s00ae9700*)(t1048))->s10((int)((int)44718810), (int)((int)this), (int)((int)0));
    }
};
// @ 0x00ae9700
bool E12::Read(void* stream)
{
    int x4;
    int t1006 = (int)this;
    int t1014 = (int)((il2c_vc1_s00ae9700*)((int)((il2c_vc0_s00ae9700*)stream)->s8()))->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1014, (int *)(((int)((int)&x4))), 1, 0);
    *(int*)t1006 = (int)x4;
    int t1031 = (int)((il2c_vc3_s00ae9700*)((int)((il2c_vc2_s00ae9700*)stream)->s8()))->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1031, (int *)(((int)((int)&x4))), 1, 0);
    *(int*)((char*)t1006 + 4) = (int)x4;
    il2c_m1_00ae9700* mp1 = (il2c_m1_00ae9700*)(t1006 + 8);
    mp1->f_s00ae9700((int)stream);
    return true;
}

// @ 0x00ae9790
AutoRef* AutoRef::Reset()
{
    void* p = mP;
    if (p)
    {
        mP = 0;
        vt0(p, 0xc0 / 4);
    }
    return this;
}

// @ 0x00ae97e0
E12* copy_addref(E12* first, E12* last, E12* dest)
{
    if (first != last) {
        do
        {
            if (dest)
            {
                dest->a = first->a;
                dest->b = first->b;
                dest->p = first->p;
                if (dest->p)
                    addref(dest->p);
            }
            first += 1;
            dest += 1;
        } while (first != last);
    }
    return dest;
}

// @ 0x00ae9870
__declspec(noinline) E12* move_assign(E12* first, E12* last, E12* dest)
{
    if (first != last)
    {
        do
        {
            dest->a = first->a;
            dest->b = first->b;
            _ReadWriteBarrier();
            void* np = first->p;
            void* op = dest->p;
            if (np != op)
            {
                if (np)
                    addref(np);
                dest->p = np;
                if (op)
                    relref(op);
            }
            first += 1;
            dest += 1;
        } while (first != last);
    }
    return dest;
}

// @ 0x00ae98d0
E12* move_backward(E12* first, E12* last, E12* dest)
{
    while (last != first)
    {
        last -= 1;
        dest -= 1;
        dest->a = last->a;
        dest->b = last->b;
        void* np = last->p;
        _ReadWriteBarrier();
        void* op = dest->p;
        if (np != op)
        {
            if (np)
                addref(np);
            dest->p = np;
            if (op)
                relref(op);
        }
    }
    return dest;
}

struct R_s00ae9930 {
    static int __cdecl FUN_00b3d2a0(...);
    static int __cdecl FUN_00b3d300(...);
    static int __cdecl FUN_00feb9f0(...);
    static int __cdecl FUN_01021300(...);
};
struct il2c_vc0_s00ae9930 {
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
struct il2c_vc1_s00ae9930 {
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
    virtual void s60(); virtual void s61();
    virtual int s62();
};
struct il2c_vc2_s00ae9930 {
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
    virtual void s60(); virtual void s61();
    virtual int s62();
};
struct il2c_vc3_s00ae9930 {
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
    virtual void s65(); virtual void s66();
    virtual int s67();
};
extern "C" unsigned char g_016dc798[];
struct C_00ba6dc0_s00ae9930 { int FUN_00ba6dc0(unsigned int); };
struct C_00ba9370_s00ae9930 { int FUN_00ba9370(unsigned int); };
struct C_00c30910_s00ae9930 { int FUN_00c30910(); };
struct C_00c30990_s00ae9930 { int FUN_00c30990(); };
struct C_00c71400_s00ae9930 { int FUN_00c71400(unsigned int); };
struct C_00f67d90_s00ae9930 { int FUN_00f67d90(); };
struct C_0100da10_s00ae9930 { int FUN_0100da10(unsigned int); };
// @ 0x00ae9930
void __stdcall FUN_00ae9930(int idA, int idB, u32* outA, u32* outB, void** outMission)
{
    unsigned char t1104;
    int t1008, t1009, t1018, t1027, t1038, t1041, t1068, t1074, t1075, t1088,  t1097, t63, t1107, t1108, t1109, t1112, t1113, t1116, t1118, t1132, t1135, t1137, t1138, t1143, t1144, t1154, t1155, t1160, t1166;
    t1008 = (int)R_s00ae9930::FUN_00b3d300();
    t1009 = (int)((C_00f67d90_s00ae9930*)t1008)->FUN_00f67d90();
    t1018 = (int)((C_00ba9370_s00ae9930*)((int)R_s00ae9930::FUN_00b3d2a0()))->FUN_00ba9370((unsigned int)idA);
    *(int*)(char*)outA = (int)((-923011113));
    t1027 = (int)outB;
    *(int*)t1027 = (((unsigned char)((int)((C_00c30910_s00ae9930*)t1018)->FUN_00c30910()) != 0) ? (int)((-1266318109)) : (int)((-1449320424)));
    t1038 = (int)((C_00ba6dc0_s00ae9930*)((int)R_s00ae9930::FUN_00b3d2a0()))->FUN_00ba6dc0((unsigned int)idB);
    t1041 = t1038;
    if (t1041 != 0) {
        do {
            if (t1018 == (int)SP::GetPlayerEmpire()) {
                int x16;
                if (t1041 != (int)GetPlayerHomePlanet()) {
                    *(int*)&(idA) = 0;
                    ((n00bb59b0::cStarManager*)((int)R_s00ae9930::FUN_00b3d2a0()))->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)t1041, (n00bb59b0::cPlanet**)&idA);
                    if ((unsigned char)((int)((C_00c71400_s00ae9930*)(int)idA)->FUN_00c71400((unsigned int)4)) == (unsigned char)0) {
                        *(int*)t1027 = 178397347;
                    }
                    if ((int)idA != 0) {
                        ((il2c_vc0_s00ae9930*)(int)idA)->s48();
                    }
                }
                t1068 = (int)((C_0100da10_s00ae9930*)(((int)((int)(*(int*)g_016dc798)))))->FUN_0100da10((unsigned int)(((int)((int)&x16))));
                if ((unsigned char)t1068 != (unsigned char)0) {
                    t1074 = (int)R_s00ae9930::FUN_00b3d2a0();
                    t1075 = (int)((Obj_s0088_5c90*)t1074)->m_885c90();
                    *(int*)t1027 = ((((int)x16 - t1075) != 0) ? 1805630671 : 1592690972);
                }
                if ((unsigned char)((int)((cHashTableD*)t1009)->Contains((unsigned int)78413840)) == (unsigned char)0) {
                    break;
                }
                t1088 = t1009;
                t1104 = ((cHashTableD*)t1088)->Contains((unsigned int)102700117);
            } else {
                if ((unsigned char)((int)((C_00c30990_s00ae9930*)t1018)->FUN_00c30990()) != (unsigned char)0) {
                    *(int*)t1027 = 1290939926;
                }
                t1097 = (int)((C_00f67d90_s00ae9930*)(int)R_s00ae9930::FUN_00b3d300())->FUN_00f67d90();
                *(int*)&(idA) = t1097;
                if ((unsigned char)((int)((cHashTableD*)t1097)->Contains((unsigned int)78413840)) == (unsigned char)0) {
                    break;
                }
                t1088 = (int)idA;
                t63 = 102700118;
                t1104 = ((cHashTableD*)t1088)->Contains((unsigned int)t63);
            }
            if ((unsigned char)t1104 == (unsigned char)0) {
                *(int*)t1027 = (int)((-487100132));
            }
        } while (0);
        if (t1018 != 0) {
            t1107 = *(int*)((char*)t1018 + 132);
            t1108 = t1009;
            t1109 = (int)((::SP::cPlayer_s00c7_b120*)t1108)->GetWarFlag1((unsigned int)t1107);
            if ((unsigned char)t1109 == (unsigned char)0) {
                t1112 = t1009;
                t1113 = (int)((cHashTableD*)t1112)->Contains((unsigned int)82640922);
                if ((unsigned char)t1113 != (unsigned char)0) {
                    t1116 = (int)outA;
                    *(int*)t1116 = (int)((-923011113));
                    *(int*)t1027 = (int)((-1058035090));
                    t1118 = t1009;
                    ((::SP::cPlayer_s00c7_b120*)t1118)->SetWarFlag1(*(int*)((char*)t1018 + 132));
                    return;
                }
            }
        }
        t1038 = (int)GetPlayerHomePlanet();
        if (t1038 == t1041) {
            t1132 = (int)((::cSPMissionManager_s00fe_e3d0*)((int)R_s00ae9930::FUN_00feb9f0()))->GetMissionByID((int)(unsigned int)((-25740553)));
            t1135 = (int)outMission;
            if (t1132 != 0) {
                t1137 = t1132;
                t1138 = (int)((SP::cSPMission*)t1137)->IsActive();
                if ((unsigned char)t1138 != (unsigned char)0) {
                    t1143 = t1132;
                    t1144 = (int)((il2c_vc1_s00ae9930*)t1143)->s62();
                    if ((unsigned char)t1144 == (unsigned char)0) {
                        *(int*)(char*)outA = 1199607710;
                        *(int*)t1027 = 439054180;
                        if (t1135 != 0) {
                            *(int*)t1135 = t1132;
                        }
                    }
                }
            }
            t1038 = (int)((::cSPMissionManager_s00fe_e3d0*)((int)R_s00ae9930::FUN_00feb9f0()))->GetMissionByID((int)(unsigned int)2077997437);
            t1154 = t1038;
            if (t1154 != 0) {
                t1155 = t1154;
                t1038 = (int)((SP::cSPMission*)t1155)->IsActive();
                if ((unsigned char)t1038 != (unsigned char)0) {
                    t1160 = t1154;
                    t1038 = (int)((il2c_vc2_s00ae9930*)t1160)->s62();
                    if ((unsigned char)t1038 == (unsigned char)0) {
                        *(int*)(char*)outA = (int)((-4961270));
                        t1166 = t1154;
                        t1038 = (int)((il2c_vc3_s00ae9930*)t1166)->s67();
                        *(int*)t1027 = t1038;
                        if (t1135 != 0) {
                            *(int*)t1135 = t1154;
                        }
                    }
                }
            }
        }
    }
    return;
}

// @ 0x00ae9b90
bool SpaceTool::Select(int a, int b)
{
    if (b == -1)
        return false;
    unsigned count = (unsigned)(*(int**)((char*)this + 0x28) - *(int**)((char*)this + 0x24));
    if (count <= 0)
        return false;
    if (FindBest(a, b, 2))
        return true;
    void* x;
    void* y;
    if (FUN_00ae9040(a, b, &x, &y))
        return false;
    return FUN_00ae93f0(a, b, 0, -1, -1) ? true : false;
}

// @ 0x00ae9c10
bool SpaceTool::Has(int a, int b)
{
    if (b == -1)
        return false;
    unsigned size = (unsigned)(mpVecEnd - mpVecBegin);
    if (size <= 0)
        return false;
    return FindBestByPlanet(a, b, 0) != 0;
}

// @ 0x00ae9c50
struct GmeEditorRes { void* Destroy(u8 flags); };
void* GmeEditorRes::Destroy(u8 flags)
{
    *(u32*)((char*)this + 0x0c) = 0xffffffff;
    *(u32*)((char*)this + 0x10) = 0;
    *(u32*)((char*)this + 0x04) = (int)kRefCountBaseVtbl;
    *(u32*)((char*)this + 0x00) = (int)vtbl_cEditorResource;
    if (flags & 1)
        ::operator delete[](this);
    return this;
}

// @ 0x00ae9c90
u8 FUN_00ae9c90(int eventId)
{
    u8 result = 0;
    void* data = 0;
    ::SP::EventLog()->GetEventData(eventId, 0, 0, 0, (::IUnknown32**)&data);
    if (data)
    {
        void* obj = vt1(data, 0x0c / 4, 0x5760e04);
        if (obj)
        {
            vt0(obj, 0);
            result = 1;
            ((::SP::cPlayer_s00c7_7380*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x57f6a86);
            if (GetUniverseContext() == 2)
            {
                void* cities = (*(CivDataObj**)((char*)obj + 0x10))->FUN_005c65e0();
                ((SimGameObj*)::SP::SpaceGameGet())->FUN_01004c80(cities);
            }
            vt0(obj, 1);
        }
        relref(data);
    }
    return result;
}

// @ 0x00ae9d40
bool Entry::Differs(void* other)
{
    if (!other) return false;
    {
        int type = *(int*)(m + 0xc);
        bool different = type != *(int*)((char*)other + 0xc);
        if (!different) {
            if (type == 0) {
                different = *(int*)(m + 0x18) != *(int*)((char*)other + 0x18);
            } else if (type == 1) {
                different = *(int*)(m + 0x18) != *(int*)((char*)other + 0x18) ||
                    *(int*)(m + 0x20) != *(int*)((char*)other + 0x20) ||
                    *(int*)(m + 0x24) != *(int*)((char*)other + 0x24);
            }
        }
        return different;
    }
}

// @ 0x00ae9da0
int Entry::GetCiv()
{
    ((NounMgr*)::SP::NounManager())->FUN_00b20750(EI(this, 0x18));
    int civ = EI(this, 0x28);
    if (civ != 0)
        return civ;
    return ((City*)E(this, 0x20))->FUN_00bd9bf0();
}

// @ 0x00ae9e60
void write_vec(void* stream, Vec12* v)
{    u32 count = (u32)(v->mpEnd - v->mpBegin);
    void* __restrict inner = vt0(stream, 0x20 / 4);
    u32 val = count;
    tc0_t* __restrict vt = *(tc0_t**)inner;
    void* io = vt[0x18 / 4](inner);
    EA_WriteUint32(io, &val, 1, 0);
    E12* p = v->mpBegin;
    E12* end = v->mpEnd;
    for (; p != end; ++p)
        p->Write(stream);
    vt0(stream, 0x1c / 4);
}

// @ 0x00ae9ed0
bool visit_vec(void* visitor, Vec12* v)
{
    E12* p = v->mpBegin;
    E12* end = v->mpEnd;
    if (p == end)
        return true;
    do
    {
        if (p)
        {
            void* q = p->p;
            if (q)
                vt1(q, 0x1c / 4, (int)visitor);
        }
        p = (E12*)((char*)p + 0xc);
    } while (p != end);
    return true;
}

// @ 0x00ae9f10
bool SpaceTool::MatchesCiv(int civ)
{
    if (FUN_00ae9390()) {
        void* e = mp20;
        ((NounMgr*)::SP::NounManager())->FUN_00b20750(EI(e, 0x18));
        int c = EI(e, 0x28);
        if (c == 0)
            c = ((City*)E(e, 0x20))->FUN_00bd9bf0();
        if (c == civ)
            return true;
    }
    return false;
}

struct CommAction {                                              // what choosing a line does
    int mType;
    int mValue;
    int mFlags;
    int mData;
    CommAction() { mValue = 0; mFlags = 0; mData = 0; }
    __forceinline void Set(const int& type, const int& value, const int& flags, const int& data)
    {
        mType = type;
        mValue = value;
        mFlags = flags;
        mData = data;
    }
    CommAction& operator=(const CommAction& other)
    {
        mType = other.mType;
        mValue = other.mValue;
        mFlags = other.mFlags;
        mData = other.mData;
        return *this;
    }
};
struct CommReply { int m0; int m4; void* mpTarget; };
struct CommEvent {                                                // the event the comm screen shows
    char  pad00[0x0c];
    int   mKind;                                                // +0x0c, 0: an empire speaks, 1: a city
    char  pad10[8];
    u32   mFeedback;                                            // +0x18, for an empire its id
    char  pad1c[4];
    ::SP::cCity* mCity;                                    // +0x20
    void* m24;                                                  // +0x24
    void* mCivilization;                                        // +0x28
    char  pad2c[4];
    bool  m30;                                                  // +0x30
    int   m34;                                                  // +0x34
    char  pad38[8];
    void* mpTarget;                                             // +0x40
    char  pad44[0x0c];
    eastl::vector<CommReply> mReplies;                          // +0x50
    eastl::vector<CommAction> mActions;                         // +0x64
    eastl::vector<CommAction> mReplyActions;                    // +0x78
    // The action behind a line: the event's own lines come first, then the replies.
    __forceinline void GetAction(int index, CommAction& action, void*& target) const
    {
        const int count = mActions.size();
        if (index < count) {
            action.Set(mActions[index].mType, mActions[index].mValue, mActions[index].mFlags, mActions[index].mData);
            target = mpTarget;
        } else {
            action = mReplyActions[index - count];
            target = mReplies[index - count].mpTarget;
        }
    }
    __forceinline void* GetCivilization() const
    {
        ((::FeedbackMgr*)::SP::NounManager())->GetFeedback(mFeedback);
        void* civilization = mCivilization;
        if (!civilization)
            civilization = mCity->GetCivilization();
        return civilization;
    }
};
struct MessageData_00ae9f50 {                                   // what a message carries; constructed before the interface
    void* mData[10];
    u32   mId;
    u32   mPad34;
    MessageData_00ae9f50(u32 id) : mId(id) {}
};
struct AtomicInt_00ae9f50 {
    volatile long mnValue;
    AtomicInt_00ae9f50(long value) { _InterlockedExchange(&mnValue, value); }
};
struct MessageInterface_00ae9f50 {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    AtomicInt_00ae9f50 mnRefCount;                              // +0x04
    MessageInterface_00ae9f50() : mnRefCount(0) {}
};
struct Message_00ae9f50 : MessageData_00ae9f50, MessageInterface_00ae9f50 {
    u32 mFlags;                                                 // +0x38
    u32 mPad3c;
    Message_00ae9f50(u32 id) : MessageData_00ae9f50(id), mFlags(0) {}
    virtual void Slot0();
};
struct SentMessage_00ae9f50 {                                   // a message on the stack; 0x00421cf0 destroys it
    Message_00ae9f50 mMessage;
    SentMessage_00ae9f50(u32 id) : mMessage(id) {}
    __forceinline void Set(int index, void* value) { mMessage.mData[index] = value; }
    ~SentMessage_00ae9f50() { ((::SlotMessage*)&mMessage)->Destruct(); }
};
struct AudioSystem_00ae9f50 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual u32 GetState();                                     // +0x20
};
static __forceinline u32 GetAudioState()
{
    AudioSystem_00ae9f50* const audio = (AudioSystem_00ae9f50*)::EA::Audio::GetSystemAT();
    return audio ? audio->GetState() : 0;
}

static __forceinline void* GetEmpireByID(u32 id) { return (void*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(id); }

// @ 0x00ae9f50
void SpaceTool::OnShutdown0()
{
    ((::CommScreenView*)::FUN_00dd1ca0())->Hide();
    if (!mp20)
        return;

    const bool fromEmpire = ((CommEvent*)mp20)->mKind == 0;
    void* const empire = fromEmpire ? GetEmpireByID(((CommEvent*)mp20)->mFeedback) : 0;

    SentMessage_00ae9f50 message(0x3ac86b5);
    CommEvent* const event = (CommEvent*)mp20;
    message.Set(0, (void*)event->mKind);
    message.Set(2, fromEmpire ? empire : event->GetCivilization());
    message.Set(4, fromEmpire ? mp20 : ((CommEvent*)mp20)->mCity);
    message.Set(6, fromEmpire ? 0 : ((CommEvent*)mp20)->m24);
    ::SP::MessageServer()->MessageSend(message.mMessage.mId, static_cast<MessageInterface_00ae9f50*>(&message.mMessage), 0);

    if (!((CommEvent*)mp20)->m30 && empire != ::SP::GetPlayerEmpire()) {
        SentMessage_00ae9f50 ended(0x43f2590);
        ended.mMessage.mData[0] = empire;
        ::SP::MessageServer()->MessageSend(ended.mMessage.mId, static_cast<MessageInterface_00ae9f50*>(&ended.mMessage), 0);
    }

    ::SP::cGameTimeManager* const time = ::SP::GameTimeManager();
    if (time)
        time->DecPauseGate(0x4d02e35);
    ::RecordEvent2(0x1e5e7302, GetAudioState());
    if (::GetUiCtl())
        ((B3D490Obj*)::GetUiCtl())->FUN_00ae8ea0();
    ((::SP::cUIMissionCardPanel*)::SP::Timeline())->SetCardsVisibility(true);

    if (m74 != -1) {
        void* const star = ((StarMgr*)::SP::StarManager())->FUN_00ba6d80(m74);
        if (star)
            ::FUN_00c35240(star, ::SP::GetPlayerEmpireID());
        m74 = -1;
    }
    if (!mStr.empty()) {
        ((::cTriggerMgr*)::SP::TribeRelationshipManager())->PostTrigger((int)mStr.c_str(), 1, 0, 0, 0, 0);
        mStr.clear();
    }
}

// @ 0x00aea210
struct CommManager : SpaceTool { __declspec(noinline) void CloseCommEvent(); };
void CommManager::CloseCommEvent()
{
    OnShutdown0();
    vt4(SP_MessageServer(), 0x18 / 4, 0x490d429, 0, 0, 0);
}

// @ 0x00aea230
void SpaceTool::AssignString(String64* src)
{
    if (src != &mStr)
        ((::BasicString*)&mStr)->assign(src->mpBegin, src->mpEnd);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0145bed4[];
extern "C" unsigned char g_0145bed8[];
// @ 0x00aea250
Entry* Entry::ctor()
{
    int t1001 = (int)this;
    *(int*)((char*)t1001 + 4) = (int)g_013ef094;
    _ReadWriteBarrier();
    int t1002 = 0;
    *(int*)((char*)t1001 + 8) = t1002;
    *(int*)t1001 = (int)g_0145bed8;
    *(int*)((char*)t1001 + 4) = (int)g_0145bed4;
    _ReadWriteBarrier();
    int* hs_p1 = (int*)((char*)t1001 + 16);
    *hs_p1 = t1002;
    int* hs_p2 = (int*)((char*)t1001 + 20);
    *hs_p2 = t1002;
    int t1003 = (-1);
    *(int*)((char*)t1001 + 12) = t1003;
    *(int*)((char*)t1001 + 24) = t1003;
    *(int*)((char*)t1001 + 28) = t1003;
    *(int*)((char*)t1001 + 32) = t1002;
    *(int*)((char*)t1001 + 36) = t1002;
    *(int*)((char*)t1001 + 40) = t1002;
    *(int*)((char*)t1001 + 44) = t1002;
    *(unsigned char*)((char*)t1001 + 48) = (unsigned char)((unsigned char)t1002);
    *(int*)((char*)t1001 + 52) = t1003;
    *(int*)((char*)t1001 + 56) = t1003;
    *(int*)((char*)t1001 + 60) = t1003;
    *(int*)((char*)t1001 + 64) = t1002;
    *(int*)((char*)t1001 + 68) = t1003;
    *(int*)((char*)t1001 + 72) = t1002;
    *(int*)((char*)t1001 + 76) = t1002;
    *(int*)((char*)t1001 + 80) = t1002;
    *(int*)((char*)t1001 + 84) = t1002;
    *(int*)((char*)t1001 + 88) = t1002;
    *(int*)((char*)t1001 + 100) = t1002;
    *(int*)((char*)t1001 + 104) = t1002;
    *(int*)((char*)t1001 + 108) = t1002;
    *(int*)((char*)t1001 + 120) = t1002;
    *(int*)((char*)t1001 + 124) = t1002;
    *(int*)((char*)t1001 + 128) = t1002;
    *(int*)((char*)t1001 + 140) = t1002;
    *(int*)((char*)t1001 + 144) = t1002;
    *(int*)((char*)t1001 + 148) = t1002;
    return (Entry*)t1001;
}

// @ 0x00aea310
void Entry::dtor()
{
    int* p = (int*)m;
    *(void* volatile*)&p[0] = g_145bed8;
    p[1] = (int)g_145bed4;
    _ReadWriteBarrier();
    void* a = *(void**)((char*)this + 0x8c);
    if (a && *(int*)((char*)a - 4) != 0)
        ::operator delete[](a);
    a = *(void**)((char*)this + 0x78);
    if (a && *(int*)((char*)a - 4) != 0)
        ::operator delete[](a);
    a = *(void**)((char*)this + 0x64);
    if (a && *(int*)((char*)a - 4) != 0)
        ::operator delete[](a);
    ((EntryList50*)((char*)this + 0x50))->FUN_00aea170();
    void* r = *(void**)((char*)this + 0x40);
    if (r) ((tc0_t)(*(void***)r)[1])(r);
    r = *(void**)((char*)this + 0x2c);
    if (r) ((tc0_t)(*(void***)r)[1])(r);
    r = *(void**)((char*)this + 0x28);
    if (r) ((tc0_t)(*(void***)r)[1])(r);
    r = *(void**)((char*)this + 0x24);
    if (r) ((tc0_t)(*(void***)r)[1])(r);
    r = *(void**)((char*)this + 0x20);
    if (r) ((tc0_t)(*(void***)r)[1])(r);
    p[0] = (int)vtbl_cEditorResource;
    _ReadWriteBarrier();
    p[1] = (int)kRefCountBaseVtbl;
}

// @ 0x00aea3d0
bool SpaceTool::CheckEntry(void* e)
{
    HashTable& h = mHash;
    struct { void* mpNode; void** mpBucket; } found;
    {
        u32 key = (u32)EI(e, 0x3c);
        h.FUN_00aea1b0(&found, &key);
    }
    if (found.mpNode != h.mpBuckets[h.mEndIndex])
    {
        void* it = found.mpNode;
        RelMgr* rel = SP_RelationshipManager();
        int id = EI(e, 0x18);
        int player = SP_GetPlayerEmpireID();
        int bytes = (*(int*)((char*)it + 8) - *(int*)((char*)found.mpNode + 4));
        int i = 0;
        int n = bytes >> 2;
        for (; i < n; ++i)
        {
            int t = (*(int**)((char*)found.mpNode + 4))[i];
            if (t == 0x0456d072) { if (((::RelBook*)rel)->GetRelLevel(id, player, 1) == 0) return true; }
            else if (t == (int)0xcfe5a2a3) { if (((::RelBook*)rel)->GetRelLevel(id, player, 1) == 1) return true; }
            else if (t == (int)0xf2bc5e44) { if (((::RelBook*)rel)->GetRelLevel(id, player, 1) == 2) return true; }
            else if (t == 0x1a071e2b) { if (((::RelBook*)rel)->GetRelLevel(id, player, 1) == 3) return true; }
            else if (t == (int)0xb371f27e) { if (((::RelBook*)rel)->GetRelLevel(id, player, 1) == 4) return true; }
            else if (t == (int)0xe9484325) { if (*(u8*)((char*)this + 0x60) != 0) return true; }
            else break;
        }
    }
    return false;
}
}  // namespace Ns00ae9490

// ---- slice s00ae8390 (comm screen host) ----
struct cSPUICommScreen_s00ae8390 { void Init(const void* key); };
namespace SP { class cSPUICommScreen { public: void FUN_00dd2780(int kind, int count); }; }
extern "C" void* FUN_00dd1ca0() throw(...);
#include "SP/cIModelWorld.h"
#include "SP/cILightingManager.h"
#include "SP/cILightingWorld.h"
#include "SP/cMWModel.h"
#include "nSPCreatureAnim/context_target.h"
#include "nSPCreatureAnim/creature_static_data.h"
namespace nSPCreatureAnim {
struct creature_static_data_s009b2340;                           // creature_static_data, as SPCreatureAnim/context.cpp names it
unsigned long __cdecl EvaluateContextTargetQuery(unsigned long* pResult, unsigned long nMaxResults,
                                                 const creature_static_data_s009b2340& data, const context_target& target_in,
                                                 unsigned long bMirror, bool bNoRecurse);  // 0x009b2340
inline context_target::context_target(unsigned long typeAndFlags, unsigned long query)
    : TypeAndFlags(typeAndFlags), Query(query), Reserved(0) {}
}
extern "C" const cSPVector3 g_1566bd4;                            // the z axis
extern "C" const cSPMatrix3 g_167ac88;                            // identity
extern "C" const cSPVector3 g_167ac44;
extern "C" const cSPMatrix3 g_1566be0;
#include "SP/cISPCreatureAnimWorld.h"
#include "EA/Swarm/cIEffectsWorld.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Hash/HashString.h"
int GetSetting1();                                                 // 0x00401010
#include "EA/UTFWin/IWindow.h"
#include "nSPCreatureAnim/creature_instance_data.h"
namespace Ns00ae8390 {
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef signed   int   i32;
typedef unsigned short u16;

#define PI(p, off) (*(int*)((char*)(p) + (off)))
#define PU(p, off) (*(u32*)((char*)(p) + (off)))
#define PB(p, off) (*(u8*)((char*)(p) + (off)))
#define PF(p, off) (*(float*)((char*)(p) + (off)))
#define PP(p, off) ((void**)((char*)(p) + (off)))
#define PS(p, off) ((char*)(p) + (off))

u32   FUN_0080d610();
__forceinline u32 __fastcall FUN_0080d610(void* ecx) { return (u32)::GetInnerBase((char*)ecx); }
__forceinline void* __fastcall FUN_0080db70(void* ecx) { return ((::cSPUIModelsAndEffectsRenderer*)ecx)->GetModelWorld(); }
void* FUN_0080db70();
void* FUN_0080db90();
void* FUN_00401010();
void  FUN_00478db0(u32 x);
void  FUN_007c4b50(float x);
int   FUN_00a04c80(int x);
void  FUN_00a02b00(int x);
void  FUN_00a02c30();
__forceinline int FUN_00aed4d0() { return (int)::GetService_s00ae_d4d0(); }
u32   FUN_00b3d2a0(u32 a);
__forceinline void* FUN_00a206f0() { return ::EA::Audio::GetSystemAT(); }
static __forceinline void* SP_LightingManager() { return ::SP::LightingManager(); }
void  FUN_00692f90_ctor(void* obj, void* p1, void* p2, u32 p3);
int   FUN_00692900(void* obj, void* stream);
__forceinline int FUN_0093aa70(void* s, const u32* p, int n, int flags) { return ::EA::IO::WriteUint32((::EA::IO::IStream*)s, p, n, flags); }
void* FUN_00dd1ca0(const void* desc);
void* FUN_00dd1ca0_2(int a, int b);
void  FUN_00dd4260(void* obj, const void* desc);

struct ThAnim2 {
  void FUN_00a05270();
  __forceinline int FUN_00a02c30() { return ((::S_00a02c30*)this)->f(); }
  int FUN_00a04c80(int x);
};
struct ThRefPtr { __forceinline void* FUN_00478db0(u32 x) { return &(*(::RefPtr*)this = (::Counted_s0047_8930*)x); } };
struct ThModels2 {
  __forceinline void FUN_0080dfc0() { ((::cSPUIModelsAndEffectsRenderer*)this)->Shutdown(); }
  __forceinline int FUN_0080df80() { return ((::cSPUIModelsAndEffectsRenderer*)this)->Release(); }
};
struct ThViewer { __forceinline void FUN_007c4b50(float a) { ((::SP::cViewer*)this)->SetAspectRatio(a); } };
struct cSPUICommScreen_s00ae8390 {
};
struct ThCtor   { void* FUN_00dd1ca0(const void* d); };
struct ThSerial { void FUN_00692f90(void* p1, void* p2, u32 p3); int FUN_00692900(void* stream); };
struct ThInit   { void FUN_00dd4260(); };

struct CommScreenKey { u32 instance, type, group; };
struct SlotColor { float r, g, b; };
struct SlotCreature {
  virtual void v00();
  virtual void PlayAnimation(u32 id, int flags);                  // +0x04
  char mPad04[0x70];
  SlotColor mColor;                                               // +0x74
  float mAlpha;                                                   // +0x80
  bool mUseColor;                                                 // +0x84
  char mPad85[0x170 - 0x85];
  int mSoundId;                                                   // +0x170
  char mPad174[8];
  nSPCreatureAnim::creature_instance_data* mCreature;             // +0x17c
  __forceinline int AddRef() { return ((::S_00a02c30*)this)->f(); }
  __forceinline void Release() { ((ThAnim2*)this)->FUN_00a05270(); }
};
struct CreaturePtr {
  SlotCreature* mpObject;
  __forceinline void operator=(SlotCreature* p) {
    SlotCreature* const old = mpObject;
    if (p != old) { if (p) p->AddRef(); mpObject = p; if (old) old->Release(); }
  }
  __forceinline SlotCreature* operator->() const { return mpObject; }
};
__forceinline void SetViewerAspectRatio(::cSPUIModelsAndEffectsRenderer* renderer, float aspect) {
  ((::SP::cViewer*)::GetInnerB((char*)renderer))->SetAspectRatio(aspect);
}
struct Host {
  char mPad00[0x1c];
  ::cSPUIModelsAndEffectsRenderer* mRenderers[2];                 // +0x1c
  ::SP::cISPCreatureAnimWorld* mAnimWorlds[2];                    // +0x24
  CreaturePtr mCreatures[2];                                      // +0x2c
  EA::AutoRefCount< ::SP::cMWModel> mModels[2];                   // +0x34
  char mPad3c[0x4c - 0x3c];
  cSPVector3 mCameraPosition[2];                                  // +0x4c
  cSPVector3 mCameraTarget[2];                                    // +0x64
  bool mSlotEnabled[2];                                           // +0x7c
  char mPad7e[2];
  EA::AutoRefCount<EA::Swarm::cIVisualEffect> mStatic[2];         // +0x80, television static
  float m88[2];                                                   // +0x88
  bool m90[2];                                                    // +0x90
  bool m92;                                                       // +0x92, set while the slots are filled
  u32 mMode;                                                      // +0x94
  static void animRelease(int o) { ((ThAnim2*)(void*)o)->FUN_00a05270(); }
  static void modelsDtor(int o) { ((ThModels2*)(void*)o)->FUN_0080dfc0(); }
  static void modelsRelease(int o) { ((ThModels2*)(void*)o)->FUN_0080df80(); }
  __declspec(noinline) void FUN_00ae9000(int a);
  void FUN_00ae9150(int a, int b);
  int FUN_00ae9040(int a, int b, u32* out1, u32* out2);
  void FUN_00ae90d0();
  __declspec(noinline) int FUN_00ae9390();
  __declspec(noinline) void FUN_00ae9330(int unused);
  void FUN_00ae9170(int* stream);
  int FUN_00ae93f0(int a2, int a3, int a4, int a5, int a6);
  void FUN_00ae8ea0();
  void FUN_00ae8390();
  void FUN_00ae8820(const CommScreenKey* pKey, cSPColorRGB color, int slot, int lightingState);
  void FUN_00ae8d00(int* a2, int a3, int* vec, int a5, int slot, int* viewer);
  void PlaceCamera(int slot);
  void FUN_00ae8510(int dtMs);
};

// @ 0x00ae9000
void Host::FUN_00ae9000(int a) {
  (void)a;
  const CommScreenKey kKey = {0x85498e7d, 0x510a95b, 0x40464100};
  CommScreenKey key = kKey;
  ((::cSPUICommScreen_s00ae8390*)::FUN_00dd1ca0())->Init(&key);
}
// @ 0x00ae9150
void Host::FUN_00ae9150(int a, int b) {
  ((::SP::cSPUICommScreen*)::FUN_00dd1ca0())->FUN_00dd2780(a, b);
}
int Host::FUN_00ae9040(int a, int b, u32* out1, u32* out2) {
  u32 m = ((::BannerList*)::SP::StarManager())->FUN_00ba6dc0((u32)b);
  if (((::cSPMissionManager_s00fe_d430*)::SP::GetMissionManager())->AnyActiveMatchB((void*)m)) { *out1 = 0xc8fbf7d7; *out2 = 0x143c2229; return 1; }
  int emp = ((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID((u32)a);
  if (emp != 0 && ((cSimulatorUniverse*)gSimUniverse)->FindEmbassyEntry((cStarRecordRef*)m, (char*)emp)) { *out1 = 0xc8fbf7d7; *out2 = 0x57d35c53; return 1; }
  return 0;
}
// @ 0x00ae90d0
void Host::FUN_00ae90d0() {
  int* sys = (int*)FUN_00a206f0();
  u32 v = sys != 0 ? (u32)((int(__thiscall*)(void*))(*(void***)sys)[0x20 / 4])(sys) : 0;
  sys = (int*)FUN_00a206f0();
  if (sys != 0) {
    ((void(__thiscall*)(void*, int))(*(void***)sys)[0x38 / 4])(sys, 0x3475365);
    ((void(__thiscall*)(void*, int, u32))(*(void***)sys)[0x40 / 4])(sys, 0x3475381, 0xef113cb4);
    ((void(__thiscall*)(void*, int, u32))(*(void***)sys)[0x40 / 4])(sys, 0x3475385, v);
    ((void(__thiscall*)(void*))(*(void***)sys)[0x58 / 4])(sys);
  }
}
// @ 0x00ae9390
int Host::FUN_00ae9390() {
    struct Ref18 { void* mp; bool has() const { return mp != 0; } void* get() const { return mp; } };
    struct GameObj { char pad[0x18]; Ref18 m18; };
    if (PI(this, 0x20) != 0 ||
        (::SP::SpaceGameGet() != 0 &&
         ((GameObj*)::SP::SpaceGameGet())->m18.has() &&
         ((cSubObj_s0107_5500*)((GameObj*)::SP::SpaceGameGet())->m18.get())->FUN_01075500()) ||
        (FUN_010666a0() != 0 &&
         ((cSPUISpace_s0106_78e0*)FUN_010666a0())->FUN_01068350()))
        return 1;
    return 0;
}
// @ 0x00ae9330
struct HostHandle20 { virtual void v00(); virtual void Release(); };
struct HostResetTarget { virtual void Reset(); };
void Host::FUN_00ae9330(int unused) {
  (void)unused;
  if (HostHandle20* o = *(HostHandle20**)PP(this, 0x20)) {
    PI(this, 0x20) = 0;
    o->Release();
  }
  ((HostResetTarget*)FUN_00aed4d0())->Reset();
  const CommScreenKey kKey = {0x85498e7d, 0x510a95b, 0x40464100};
  CommScreenKey key = kKey;
  ((::cSPUICommScreen_s00ae8390*)::FUN_00dd1ca0())->Init(&key);
}
struct CommStreamHolder {
  virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
  virtual void slot4(); virtual void slot5();
  virtual void* GetStream();
};
struct CommObjectDatabaseStream {
  virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
  virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
  virtual CommStreamHolder* GetStreamHolder();
};
extern SP::cDataSerializerGeneric gCommHostSerializer;
// @ 0x00ae9170
void Host::FUN_00ae9170(int* stream) {
  CommStreamHolder* __restrict holder = reinterpret_cast<CommObjectDatabaseStream*>(stream)->GetStreamHolder();
  u32 version = 0x37abb4b;
  void* out = holder->GetStream();
  FUN_0093aa70(out, &version, 1, 0);
  SP::cVarListSerializer serializer(this, &gCommHostSerializer, SP::cVarListSerializer::kSignature);
  serializer.Serialize(*reinterpret_cast<SP::cIObjectDatabaseOStream*>(stream));
}
// @ 0x00ae8ea0
void Host::FUN_00ae8ea0() {
  PB(this, 0x7c) = 0;
  PB(this, 0x7d) = 0;
  {
    int* o = (int*)PP(this, 0x80);
    if (o != 0) {
      ((void(__thiscall*)(void*, int))(*(void***)o)[0xc / 4])(o, 0);
      int* p = (int*)PP(this, 0x80);
      if (p != 0) { PI(this, 0x80) = 0; ((void(__thiscall*)(void*, int))(*(void***)p)[1])(p, 0); }
    }
  }
  {
    int* o = (int*)PP(this, 0x84);
    if (o != 0) {
      ((void(__thiscall*)(void*, int))(*(void***)o)[0xc / 4])(o, 0);
      int* p = (int*)PP(this, 0x84);
      if (p != 0) { PI(this, 0x84) = 0; ((void(__thiscall*)(void*, int))(*(void***)p)[1])(p, 0); }
    }
  }
  int* sp = (int*)PP(this, 0x34);
  PB(this, 0x90) = 0;
  PB(this, 0x91) = 0;
  PU(this, 0x88) = 0;
  PU(this, 0x8c) = 0;
  if (sp != 0) {
    ((void(__thiscall*)(void*, int))(*(void***)sp)[0x16c / 4])(sp, 0);
    int* q = (int*)PP(this, 0x34);
    if (q != 0) {
      PI(this, 0x34) = 0;
      if (PI(q, 0x40) < 2) ((void(__thiscall*)(void*, int))(*(void***)q)[0x170 / 4])(q, (int)(PU(q, 4) >> 0x1f));
      else PU(q, 0x40) = PU(q, 0x40) - 1;
    }
  }
  {
    int* q = (int*)PP(this, 0x38);
    if (q != 0) {
      ((void(__thiscall*)(void*, int))(*(void***)q)[0x16c / 4])(q, 0);
      int* r = (int*)PP(this, 0x38);
      if (r != 0) {
        PI(this, 0x38) = 0;
        if (PI(r, 0x40) < 2) ((void(__thiscall*)(void*, int))(*(void***)r)[0x170 / 4])(r, (int)(PU(r, 4) >> 0x1f));
        else PU(r, 0x40) = PU(r, 0x40) - 1;
      }
    }
  }
  if (PI(this, 0x2c) != 0) { FUN_00a02b00(1); PU(this, 0x44) = 0; PU(this, 0x3c) = 0; }
  if (PI(this, 0x30) != 0) { FUN_00a02b00(1); PU(this, 0x48) = 0; PU(this, 0x40) = 0; }
}
inline const float& MaxFloat(const float& a, const float& b) { return (a > b) ? a : b; }
inline const float& MinFloat(const float& a, const float& b) { return (a < b) ? a : b; }
inline void ReleaseModelReference(::SP::cMWModel* model)
{
  if (model->mRefCount > 1)
    model->mRefCount--;
  else
    model->mWorld->FinalRelease(model, ((*(const u32*)model->mFlags >> 31) & 1) != 0);
}
struct CountedModel : ::SP::cMWModel {                              // a model that can be held by a counted pointer
  void AddRef() { ++mRefCount; }
  void Release() { ReleaseModelReference(this); }
};
template <typename T>
inline EA::AutoRefCount<T>& AsCounted(T*& pointer) { return (EA::AutoRefCount<T>&)pointer; }
// @ 0x00ae8390
void Host::FUN_00ae8390() {
  if (!m92)
    return;
  m92 = false;
  mAnimWorlds[0]->DestroyCreature((::SP::cAnimatingCreature*)mCreatures[0].mpObject);
  mAnimWorlds[1]->DestroyCreature((::SP::cAnimatingCreature*)mCreatures[1].mpObject);
  mAnimWorlds[0]->Shutdown();
  mAnimWorlds[1]->Shutdown();
  (EA::AutoRefCount<CountedModel>&)mModels[0] = 0;
  (EA::AutoRefCount<CountedModel>&)mModels[1] = 0;
  mCreatures[0] = 0;
  mCreatures[1] = 0;
  AsCounted(mAnimWorlds[0]) = 0;
  AsCounted(mAnimWorlds[1]) = 0;
  mRenderers[0]->Shutdown();
  mRenderers[1]->Shutdown();
  AsCounted(mRenderers[0]) = 0;
  AsCounted(mRenderers[1]) = 0;
  m88[0] = 0.0f;
  m88[1] = 0.0f;
  mStatic[0] = 0;
  mStatic[1] = 0;
}
// @ 0x00ae8820
void Host::FUN_00ae8820(const CommScreenKey* pKey, cSPColorRGB color, int slot, int lightingState) {
  if (mModels[slot].mpObject != 0) {
    mModels[slot].mpObject->mWorld->SetInWorld(mModels[slot].mpObject, false);
    ::SP::cMWModel* const model = mModels[slot].mpObject;
    if (model != 0) {
      mModels[slot].mpObject = 0;
      ReleaseModelReference(model);
    }
  }
  GetUiCtl();
  ::SP::cIModelWorld* world = mRenderers[slot]->GetModelWorld();
  (::RefPtr&)mModels[slot] = (::Counted_s0047_8930*)world->CreateModel(pKey->instance, pKey->group, 0);
  mModels[slot].mpObject->mColor = color;
  *(u32*)mModels[slot].mpObject->mFlags &= ~(1u << 11);
  if (mCreatures[slot].mpObject != 0) {
    const nSPCreatureAnim::creature_static_data* body = mCreatures[slot]->mCreature->static_data.mpObject;
    const float height = body->local_aabb_extent__SCALABLE.z;
    const float size = body->aabb_size__SCALABLE;
    const float scale = MaxFloat(height, size) * 0.5f;
    mModels[slot].mpObject->mTransform.SetScale(MinFloat(scale, 1.0f));
  }
  ::SP::cILightingWorld* lighting = ((::SP::cILightingManager*)SP_LightingManager())->GetLightingWorld(slot + 0x4a4de35);
  if (lighting != 0)
    lighting->SetLightingState(lightingState);
}
// @ 0x00ae8d00
void Host::FUN_00ae8d00(int* a2, int a3, int* vec, int a5, int slot, int* viewer) {
  mSlotEnabled[slot] = true;
  mAnimWorlds[slot]->DestroyCreature((::SP::cAnimatingCreature*)mCreatures[slot].mpObject);
  if (viewer != 0) {
    ((::EA::UTFWin::IWindow*)viewer)->SetRenderer((::EA::UTFWin::IRenderer*)::GetInnerBase((char*)mRenderers[slot]));
    const ::EA::RectT<float>& widthArea = ((::EA::UTFWin::IWindow*)viewer)->GetPhysicalArea();
    const float width = widthArea.mRight - widthArea.mLeft;
    const ::EA::RectT<float>& heightArea = ((::EA::UTFWin::IWindow*)viewer)->GetPhysicalArea();
    SetViewerAspectRatio(mRenderers[slot], width / (heightArea.mBottom - heightArea.mTop));
  }
  if (*a2 != 0)
    mCreatures[slot] = (SlotCreature*)mAnimWorlds[slot]->CreateCreature(*(const ::EA::ResourceMan::Key*)a2, 2, g_167ac44, g_1566be0, true);
  else
    mCreatures[slot] = (SlotCreature*)mAnimWorlds[slot]->CreateCreature((const wchar_t*)a5, 2, g_167ac44, g_1566be0, false, true);
  mAnimWorlds[slot]->SetCreatureLOD((::SP::cAnimatingCreature*)mCreatures[slot].mpObject, 2, true);
  ((ThAnim2*)mCreatures[slot].mpObject)->FUN_00a04c80(6);
  mCreatures[slot]->mCreature->do_footstep_effects = false;
  mCreatures[slot]->mSoundId = a3;
  mCreatures[slot]->mColor = *(const SlotColor*)vec;
  mCreatures[slot]->mAlpha = 1.0f;
  mCreatures[slot]->mUseColor = true;
  if (mCreatures[slot].mpObject != 0)
    mCreatures[slot]->PlayAnimation(0x2481de5, 0);
  PlaceCamera(slot);
}
template <class T> __forceinline const T& Larger(const T& a, const T& b) { return a > b ? a : b; }
struct CameraOffset : cSPVector3 {
  __forceinline CameraOffset(const cSPVector3& v) : cSPVector3(v) {}
  __forceinline CameraOffset& operator-=(const cSPVector3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
};
__forceinline cSPVector3 OffsetBetween(const cSPVector3& to, const cSPVector3& from) { return CameraOffset(to) -= from; }
__forceinline const cSPVector3& GetCameraPosition(int slot) { return ((Host*)::GetUiCtl())->mCameraPosition[slot]; }
__forceinline const cSPVector3& GetCameraTarget(int slot) { return ((Host*)::GetUiCtl())->mCameraTarget[slot]; }
__forceinline void SetViewerAngle(::cSPUIModelsAndEffectsRenderer* renderer, float angle) {
  ((::SP::cViewer*)::GetInnerB((char*)renderer))->SetViewAngleY(angle);
}
__forceinline void SetViewerBasis(::cSPUIModelsAndEffectsRenderer* renderer, EA::Swarm::cTransform* basis) {
  ((::SP::cViewer*)::GetInnerB((char*)renderer))->SetBasisPtr(basis);
}

// @ 0x00ae8970
// Places the camera of one portrait: in front of the creature's mouth, or in space mode at three quarters of the
// whole creature. The distance follows the creature's size, and the second portrait looks from the other side.
void Host::PlaceCamera(int slot) {
  float viewAngle;
  bool lookAtHead;
  bool front;
  if (mMode != 0x2ccd1d2) {
    viewAngle = 18.0f;
    lookAtHead = true;
    front = true;
  } else {
    viewAngle = 13.0f;
    lookAtHead = false;
    front = false;
  }
  const nSPCreatureAnim::creature_static_data& creature = *mCreatures[slot]->mCreature->static_data;
  float distance = creature.local_aabb_extent__SCALABLE.z;
  const float size = creature.aabb_size__SCALABLE;
  distance = Larger(distance, 1.2f);
  distance = Larger(distance, size) * 3.0f;
  const float shoulder = size * 0.7f;
  const float height = Larger(shoulder, 0.8f);
  SetViewerAngle(mRenderers[slot], viewAngle);
  mCameraTarget[slot].x = 0.0f;
  mCameraTarget[slot].y = 0.0f;
  if (front) {
    mCameraTarget[slot].z = height;
    mCameraPosition[slot].x = -0.1f;
    mCameraPosition[slot].y = -distance;
    mCameraPosition[slot].z = height;
    if (slot == 1)
      mCameraPosition[1].x = -mCameraPosition[1].x;
  } else {
    mCameraTarget[slot].z = size * 0.5f;
    mCameraPosition[slot].x = distance;
    mCameraPosition[slot].y = -distance;
    mCameraPosition[slot].z = distance;
  }
  if (lookAtHead) {
    const nSPCreatureAnim::context_target mouth(nSPCreatureAnim::context_target::TYPE_CAPS_QUERY, 0x74756f6d);  // 'mout'
    unsigned long index;
    if (nSPCreatureAnim::EvaluateContextTargetQuery(
            &index, 1, (const nSPCreatureAnim::creature_static_data_s009b2340&)*mCreatures[slot]->mCreature->static_data,
            mouth, 0, false)) {
      const nSPCreatureAnim::creature_instance_data& instance = *mCreatures[slot]->mCreature;
      if (const nSPCreatureAnim::creature_body_instance_data* const body = &instance.Bodies[index]) {
        const float bodyHeight = body->center.z;
        mCameraTarget[slot].z = bodyHeight * 0.8f;
        mCameraPosition[slot].z = Larger(bodyHeight, 2.0f) * 0.8f;
      }
    }
  }
  cTransformWithDefaults basis(g_167ac44, g_167ac88);
  rw::math::fpu::Matrix33Template<float, 0> rotation;
  basis.SetRotation(*(const rw::math::fpu::Matrix33Template<float, 0>*)::SP::Matrix3FromFacingAndUp(
      (::RwMatrix33*)&rotation, (const ::RwVector3&)OffsetBetween(GetCameraTarget(slot), GetCameraPosition(slot)),
      (const ::RwVector3&)g_1566bd4));
  basis.SetTranslation(GetCameraPosition(slot));
  SetViewerBasis(mRenderers[slot], &basis);
}
template <int N> struct Slots_00ae8510 : Slots_00ae8510<N - 1> { virtual void Slot(Slots_00ae8510<N>*); };
template <> struct Slots_00ae8510<0> {};
struct CreatureKey_00ae8510 {                                      // the resource key of the shown creature
  u32 mInstance, mType, mGroup;
  __forceinline CreatureKey_00ae8510(u32 instance, u32 type, u32 group) : mInstance(instance), mType(type), mGroup(group) {}
};
__forceinline const nSPCreatureAnim::creature_static_data* BodyOf_00ae8510(const CreaturePtr& creature) { return creature->mCreature->static_data.mpObject; }
struct AssetSource_00ae8510 : Slots_00ae8510<7> { virtual bool IsPending(const CreatureKey_00ae8510& key, int flags); };   // +0x1c
struct SpaceTexture_00ae8510 { void* mpImage; u8 mFlags; };        // bit 0: loaded
struct TextureSource_00ae8510 : Slots_00ae8510<8> {
  virtual SpaceTexture_00ae8510* GetTexture(u32 name, u32 group, int use);      // +0x20
  virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30();
  virtual bool Load(SpaceTexture_00ae8510* texture);               // +0x34
};
struct EffectStats_00ae8510 {
  u8 mPad[0x4c];
  __forceinline EffectStats_00ae8510() { memset(this, 0, sizeof(*this)); }
};
__forceinline const float& MinOf_00ae8510(const float& a, const float& b) { return b < a ? b : a; }
// @ 0x00ae8510
// Moves both creatures of the screen on, and shows television static while a creature is still being fetched.
void Host::FUN_00ae8510(int dtMs) {
  const float dt = MinOf_00ae8510((float)((u32)dtMs * 0.001), 0.2f);
  for (int i = 0; i < 2; ++i) {
    if (mSlotEnabled[i]) {
      ::SP::cISPCreatureAnimWorld* const world = mAnimWorlds[i];
      world->Update(dt, (::SP::cViewer*)::GetInnerB((char*)mRenderers[i]));
    }
    if (mStatic[i]) {
      if (mSlotEnabled[i]) {
        float& fade = m88[i];
        if (fade > 0.0f) {
          mStatic[i]->SetFloatParams((EA::Swarm::cIVisualEffect::tFloatParamType)4, &fade, 1);
          const float seconds = (u32)dtMs * 0.001f;
          fade -= seconds / 3.0f;
        }
        if (fade == 0.0f && !m90[i]) {
          if (((AssetSource_00ae8510*)::GetSetting1())->IsPending(CreatureKey_00ae8510(BodyOf_00ae8510(mCreatures[i])->instance_id, BodyOf_00ae8510(mCreatures[i])->type_id, BodyOf_00ae8510(mCreatures[i])->group_id), 0))
            m88[i] = 1.0f;
        }
        if (fade < 0.0f) {
          mStatic[i]->Stop((EA::Swarm::cIVisualEffect::tTransitionType)1);
          mStatic[i].Reset();
          fade = 0.0f;
        }
      }
    } else if (mSlotEnabled[i] && mMode != 0x2ccd1d2) {
      if (m90[i] || !((AssetSource_00ae8510*)::GetSetting1())->IsPending(CreatureKey_00ae8510(BodyOf_00ae8510(mCreatures[i])->instance_id, BodyOf_00ae8510(mCreatures[0])->type_id, BodyOf_00ae8510(mCreatures[i])->group_id), 0)) {
        if (mRenderers[i]->GetEffectsWorld()->CreateVisualEffect(0x78e87b80ui64, mStatic[i].AsPPTypeParam())) {
          mStatic[i]->Start((EA::Swarm::cIVisualEffect::tTransitionType)1);
          TextureSource_00ae8510* const textures = (TextureSource_00ae8510*)::SP::TextureManager();
          const u32 name = ::EA::Hash::FNV1_String8("tv_static", 0x811c9dc5, 1);
          SpaceTexture_00ae8510* const texture = textures->GetTexture(name, 0, 2);
          if (!(texture->mFlags & 1))
            ((TextureSource_00ae8510*)::SP::TextureManager())->Load(texture);
        }
        if (i == 1)
          m90[i] = false;
      }
    }
    if (mRenderers[i]) {
      EffectStats_00ae8510 stats;
      ::EA::Swarm::cIEffectsWorld* const effects = mRenderers[i]->GetEffectsWorld();
      const float seconds = (u32)dtMs * 0.001f;
      effects->ManualUpdate(seconds, seconds, (EA::Swarm::cComponentStats*)&stats);
    }
  }
}
}  // namespace Ns00ae8390

// ---- slice s00aeb3e0 (comm dialog host) ----
namespace SP { void* GetCommManager(); }
struct cRewardTierOwner;
struct cEmpire;
extern "C" cRewardTierOwner* __fastcall cEmpireGetHomePlanet(cEmpire* self) throw(...);
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountTemplate.h"
class VEffect;
class cStarRecord;
struct StarMapT { VEffect* FUN_010458f0(cStarRecord* rec, int key, int group); };
namespace Ns00aeb3e0 {
extern "C" char g_13eb394[];
extern "C" char g_145bf14[];
extern "C" char g_145bf1c[];
extern "C" char g_145bf20[];

typedef unsigned int   u32;
typedef unsigned char  u8;


typedef void* (__thiscall *tc0_t)(void*);
typedef void* (__thiscall *tc1_t)(void*, int);
typedef void* (__thiscall *tc2_t)(void*, int, int);
typedef void* (__thiscall *tc3_t)(void*, int, int, int);
typedef void* (__thiscall *tc4_t)(void*, int, int, int, int);
static inline void* vt0(void* p, int slot) { return ((tc0_t*)(*(void***)p))[slot](p); }
static inline void* vt1(void* p, int slot, int a) { return ((tc1_t*)(*(void***)p))[slot](p, a); }
static inline void* vt2(void* p, int slot, int a, int b) { return ((tc2_t*)(*(void***)p))[slot](p, a, b); }
static inline void* vt3(void* p, int slot, int a, int b, int c) { return ((tc3_t*)(*(void***)p))[slot](p, a, b, c); }
static inline void* vt4(void* p, int slot, int a, int b, int c, int d) { return ((tc4_t*)(*(void***)p))[slot](p, a, b, c, d); }
static inline void  addref(void* p) { if (p) vt0(p, 0); }
static inline void  relref(void* p) { if (p) vt0(p, 1); }

#define E(e, off)  (*(void**)((char*)(e) + (off)))
#define EI(e, off) (*(int*)((char*)(e) + (off)))

static const char kAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

struct E12x { u32 a; u32 b; void* p; };
struct E12Vec { E12x* b; E12x* e; E12x* c;
  void FUN_00aeb5b0(void* value);
  __forceinline void FUN_00ae6970() { ((::cStarRecordVector_s00ae_6970*)this)->Destroy(); } };
__forceinline bool EA_ReadInt32(void* s, int* p, int n, int flags) { return ::EA::IO::ReadInt32((::EA::IO::IStream*)s, p, n, flags); }

__forceinline void* SP_MessageServer() { return ::SP::MessageServer(); }
void* SP_EventLog(int id, int a);
static __forceinline void* SP_NounManager() { return ::SP::NounManager(); }
void* SP_CommManager();
static __forceinline void* SP_StarManager() { return ::SP::StarManager(); }
void* SP_EventLogMgr();
void* ctor_UILayout();
void* FUN_01046fc0(int id, int a, int b);
void* FUN_00c31730();
void* FUN_00ce6950(void* starRecord);
void  FUN_00b20750(int id);
void* FUN_00bd9bf0(void* city);
void* FUN_00aed4d0();

void* FUN_00aeae10(void* first, void* last);
void  FUN_00aeae90(E12x* pos, E12x* value);
void  FUN_0102df20(int* msg, int arg, int a4, int a5);
void  FUN_00cfeeb0(int* msg, int target, int action);
struct Tgt { void* FUN_00ae9330(void* p); void* FUN_00ae9000(void* p); };
void  FUN_009fd7f0(void* key);
void* FUN_010458f0(void* starMap, int a2, int a3, int a4);

struct PtrVec { void** b; void** e; void** c; };
struct RehashResult { bool rebucketed; u32 newBucketCount; };
struct HashNode {
    u32 mKey;
    char pad04[0x14];
    HashNode* mpNext;
    void FUN_009fd7f0(const u32* key);
};
struct HashInsertResult { HashNode* mpNode; void** mpBucket; bool mbInserted; };
struct UniqueKeys {};   // eastl true_type: the table holds one value per key
struct RehashPolicy { __forceinline void Grow(RehashResult* out, u32 bucketCount, u32 size, int grow) { ((::PoolRehashPolicy*)this)->GetRehashRequired((unsigned char*)out, bucketCount, size, grow); } };
struct HashTable {
    void* mpVtable;
    void** mpBuckets;
    u32 mBucketCount;
    u32 mSize;
    RehashPolicy mPolicy;

    void FUN_00aeb030(void* buckets, u32 count);
    void Rebucket(u32 newBucketCount);
    void* Insert(HashInsertResult* __restrict out, const u32* key, UniqueKeys);
};
struct SpaceTool {
    char pad00[0x20];
    void* mp20;
    E12Vec mVec;
    char pad30[0x08];
    int m38;
    char pad3c[0x04];
    HashTable mHash;
    char pad54[0x0c];
    u8 mb60;
    char pad61[0x03];
    char m64[0x14];
    void FUN_00aeb680(int newId);
    void FUN_00aeb700();
    void FUN_00aeb720(int a1, int a2, int a3, int a4, int a5, int a6);
    void FUN_00aeb760(int a1, int a2, int a3, int a4, int a5, int a6);
    void FUN_00aeb7b0(int* msg, int a3, int a4, int a5);
    void FUN_00aeb890(int* msg, int a2, int a3, int a4);
    void FUN_00ae9700(E12x* out);
    void FUN_00aea510(int n);
    void FUN_00aebb30();
    bool FUN_00aebc10(int msgId, int arg);
    int FUN_00aeb3e0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, bool a7);
    void ChooseAction(int index);                                // 0x00aebcd0
    void* FUN_00aebde0();
    __forceinline void FUN_00ae9000(void* p) { ((::Ns00ae8390::Host*)this)->FUN_00ae9000((int)p); }
    __forceinline void FUN_00ae9330(void* p) { ((::Ns00ae8390::Host*)this)->FUN_00ae9330((int)p); }
    void* FUN_00aeb160(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    void* FUN_00aeb240(int a1, int a2, int a3, int a4, int a5, int a6);
    void FUN_00aebe90(void* dlg);
    void FUN_00aeb090();
    __forceinline void FUN_00aea850(void* p) { ((::SpaceTool*)this)->ReleaseSelected(p); }
    __forceinline void FUN_00aea210() { ((::Ns00ae9490::CommManager*)this)->CloseCommEvent(); }
    __forceinline void FUN_00ae9f50() { ((::Ns00ae9490::SpaceTool*)this)->OnShutdown0(); }
    void FUN_00b5b9a0();
};

// What the event log keeps with a posted event: the arguments of the call that posted it, for when the player opens it.
struct CommEventFields {
    int   mEmpireID;                                            // +0x0c
    void* mpStarRecord;                                         // +0x10
    int   mPlanetID;                                            // +0x14
    int   m18;
    int   m1c;
    int   m20;
    void* mpVisual;                                             // +0x24
    int   mEventID;                                             // +0x28
    CommEventFields() : mEmpireID(-1), mpStarRecord(0), mPlanetID(-1), m18(-1), m1c(-1), m20(0), mpVisual(0), mEventID(0) {}
};
struct CommEventData : EA::COM::IUnknown32, EA::RefCountTemplate<int>, CommEventFields {
    virtual int AddRef();
    virtual int Release();
    void* operator new(size_t size) { return ::operator new[](size, "Simulator", 0, 0, 0, 0); }
    void operator delete(void* p) { ::operator delete[](p); }
};
struct CommEntry {
    char  pad00[0x10];
    void* mpVisual;                                             // +0x10
    int   mEventID;                                             // +0x14
    char  pad18[0x18];
    bool  m30;                                                  // +0x30
};
::StarMapT* GetStarMap();                                       // 0x01046fc0

__forceinline bool InSpace() { return ::GetUniverseContext() == 0 || ::GetUniverseContext() == 1; }
__forceinline bool IsActivePlanet(int planetID)
{
    ::SP::cPlanetRecord* const planet = (::SP::cPlanetRecord*)((::BannerList*)::SP::StarManager())->FUN_00ba6dc0(planetID);
    return ::SP::GetActivePlanetRecord() == planet;
}

// @ 0x00aeb3e0
int SpaceTool::FUN_00aeb3e0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, bool a7)
{
    CommEntry* const entry = (CommEntry*)FUN_00aeb160(a0, a2, a3, a4, a6, a5, 0);
    entry->m30 = true;
    entry->mpVisual = GetStarMap()->FUN_010458f0((::cStarRecord*)a1, 0xc3f6ca28, a7 ? 0x22db8d1b : 0xd0689d9a);

    // Tell the player about it, unless the planet is the one they are at.
    if (!InSpace() || !IsActivePlanet(a2)) {
        if (a0 != ::SP::GetPlayerEmpireID()) {
            void* const empire = (void*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(a0);
            if (empire) {
                *(void**)((char*)g_pTokenTranslator + 0x1c) = empire;   // the empire the text's name tokens stand for
                entry->mEventID = ::SP::EventLog()->PostFeedbackEvent(0x5aa0b119, 0x131a9f54, 0, 0, 1, 0);
            }
        } else {
            const int homeID = (int)((::cStarRecordRef_s00ce_6950*)::cEmpireGetHomePlanet((::cEmpire*)::SP::GetPlayerEmpire()))->GetCommContext();
            if (a2 == homeID)
                entry->mEventID = ::SP::EventLog()->PostFeedbackEvent(0x450a97a4, 0x131a9f54, 0, 0, 1, 0);
            else
                entry->mEventID = ::SP::EventLog()->PostFeedbackEvent(0xf51fbdf, 0x131a9f54, 0, 0, 1, 0);
        }
    }

    EA::AutoRefCount<CommEventData> data(new CommEventData);
    data->mEmpireID = a0;
    data->mpStarRecord = (void*)a1;
    data->mPlanetID = a2;
    data->m18 = a3;
    data->m1c = a4;
    data->m20 = a5;
    data->mpVisual = entry->mpVisual;
    data->mEventID = entry->mEventID;
    ::SP::EventLog()->ModifyUserData(entry->mEventID, (::IUnknown32*)data.get());
    ::SP::EventLog()->RegisterCloseCallback(entry->mEventID, (int)&::Ns00ae9490::FUN_00ae9c90);
    ((::SP::cPlayer_s00c7_7380*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x574ac6a);
    return (int)entry;
}

// @ 0x00aeb5b0
void E12Vec::FUN_00aeb5b0(void* value)
{
    E12x* end = e;
    if (end < c) {
        e = end + 1;
        if (end) {
            const E12x* v = (const E12x*)value;
            end->a = v->a;
            end->b = v->b;
            void* p = v->p;
            end->p = p;
            if (p) addref(p);
        }
        return;
    }
    (*(void(__thiscall*)(E12Vec*, E12x*, E12x*))FUN_00aeae90)(this, end, (E12x*)value);
}

// @ 0x00aeb600
void __fastcall FUN_00aeb600(void* self)
{
    vt3(SP_MessageServer(), 0x2c / 4, (int)(self ? (char*)self + 0x1c : 0), 0x580d038, (int)0xffffd8f1);
    vt3(SP_MessageServer(), 0x2c / 4, (int)(self ? (char*)self + 0x1c : 0), 0x153c326, (int)0xffffd8f1);
    vt3(SP_MessageServer(), 0x2c / 4, (int)(self ? (char*)self + 0x1c : 0), 0x609f3d9, (int)0xffffd8f1);
    ((SpaceTool*)self)->FUN_00aeb090();
}

// @ 0x00aeb680
void SpaceTool::FUN_00aeb680(int newId)
{
    int cur = m38;
    if (newId == cur) return;
    if (cur != 0xdbdba1 && newId != 0xdbdba1) {
        switch (newId) {
        case 0x1654c04:
        case 0x1654c05:
            if ((u32)(cur - 0x1654c04) > 1) FUN_00ae9330((void*)(size_t)newId);
            else FUN_00ae9000((void*)(size_t)newId);
            break;
        }
    }
    if (m38 != 0xdbdba1 && newId != 0xdbdba1) {
        switch (m38) {
        case 0x1654c04:
        case 0x1654c05:
            switch (newId) {
            case 0x1654c04:
            case 0x1654c05: break;
            default: FUN_00aeb090(); break;
            }
            break;
        }
    }
    m38 = newId;
}

// @ 0x00aeb700
void SpaceTool::FUN_00aeb700()
{
    switch (m38) {
    case 0x1654c04:
    case 0x1654c05: FUN_00aeb090(); break;
    }
    m38 = -1;
}

// @ 0x00aeb720
void SpaceTool::FUN_00aeb720(int a1, int a2, int a3, int a4, int a5, int a6)
{
    void* dlg = FUN_00aeb160(a1, a2, a3, a4, a5, a6, 0);
    FUN_00aebe90(dlg);
}

// @ 0x00aeb760
void SpaceTool::FUN_00aeb760(int a1, int a2, int a3, int a4, int a5, int a6)
{
    void* dlg = FUN_00aeb240(a1, a2, a3, a4, a5, a6);
    FUN_00aebe90(dlg);
}

struct il2c_vc0_s00aeb7b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00ae9f50_s00aeb7b0 { void FUN_00ae9f50(); };
struct C_00aebe90_s00aeb7b0 { void FUN_00aebe90(unsigned int); };
// @ 0x00aeb7b0
void SpaceTool::FUN_00aeb7b0(int* msg, int a3, int a4, int a5)
{
    int t1031;
    int t1003 = *(int*)(char*)msg;
    do {
        if (t1003 != (-889254030)) {
            if (t1003 != 26822469) {
                if (t1003 != 47570156) {
                    ((void(__cdecl*)(...))&FUN_0102df20)(msg, a3, a5);
                    break;
                }
                int t42 = *(int*)((char*)msg + 4);
                int t44 = *(int*)((char*)msg + 12);
                int t50 = 0;
                int t48 = 0;
                int t34 = (int)this;
                t1031 = (int)((SpaceTool*)t34)->FUN_00aeb160(a3, a4, t44, t42, a5, t50, t48);
            } else {
                ((Ns00ae9490::SpaceTool*)((C_00ae9f50_s00aeb7b0*)this))->OnShutdown0();
                ((il2c_vc0_s00aeb7b0*)FUN_0067dcc0())->s6(76600361, 0, 0, 0);
                break;
            }
        } else {
            int t51 = (-923011113);
            int t41 = 782826392;
            int t46 = 0;
            int t47 = 0;
            int t43 = 0;
            int t1030 = (int)this;
            t1031 = (int)((SpaceTool*)t1030)->FUN_00aeb160(a3, a4, t51, t41, t46, t47, t43);
        }
        ((C_00aebe90_s00aeb7b0*)this)->FUN_00aebe90(t1031);
    } while (0);
    int t1038 = *(int*)&mp20;
    if (t1038 != 0) {
        if (((int)(*(int*)((char*)t1038 + 100))) == *(int*)((char*)t1038 + 104)) {
            if (((int)(*(int*)((char*)t1038 + 120))) == *(int*)((char*)t1038 + 124)) {
                int t1041 = *(int*)((char*)msg + 4);
                if (t1041 != 782826392) {
                    if (t1041 != 0) {
                        FUN_00aea210();
                        FUN_00aea850((void*)mp20);
                    }
                }
            }
        }
    }
}

struct CommPlanetRecord {  };
struct CommActivePlanet { char pad00[0x13c]; CommPlanetRecord* record; };
struct CommObject {
    virtual void slot00(); virtual void slot04(); virtual void slot08();
    virtual int AsInterface(unsigned id);
};

// @ 0x00aeb890
void SpaceTool::FUN_00aeb890(int* msg, int a2, int a3, int a4)
{
    int commCtx = (int)((::cStarRecordRef_s00ce_6950*)((CommActivePlanet*)::SP::GetActivePlanet())->record)->GetCommContext();
    int target;
    if (a3) target = ((CommObject*)a3)->AsInterface(0x017f243b);
    else if (a2) target = ((CommObject*)a2)->AsInterface(0x017f243b);
    else target = 0;
    switch (msg[0]) {
    case (int)0xcaff0f72:
        FUN_00aebe90(FUN_00aeb240(target, a4, commCtx, (int)0xdbf385bf, (int)0x942bfb93, 0));
        break;
    case 0x1994745:
        FUN_00ae9f50();
        vt4(SP_MessageServer(), 0x18 / 4, 0x490d429, 0, 0, 0);
        break;
    case 0x2d5dcec:
        FUN_00aebe90(FUN_00aeb240(target, a4, commCtx, msg[3], msg[1], 0));
        break;
    }
    FUN_00cfeeb0(msg, a2, a4);
}

// @ 0x00aeb960
void* HashTable::Insert(HashInsertResult* __restrict out, const u32* pKey, UniqueKeys)
{
    u32 key = *pKey;
    u32 idx = key % mBucketCount;
    HashNode** bucket = (HashNode**)((char*)mpBuckets + idx * 4);
    HashNode* node = *bucket;
    while (node != 0) {
        if (key == node->mKey) {
            out->mpNode = node;
            out->mpBucket = (void**)bucket;
            out->mbInserted = false;
            return out;
        }
        node = node->mpNext;
    }
    RehashResult rh;
    mPolicy.Grow(&rh, mBucketCount, mSize, 1);
    HashNode* fresh = (HashNode*)::operator new[](0x1c, "Simulator", 0, 0, kAllocFile, 0xd1);
    if (fresh != 0) fresh->FUN_009fd7f0(pKey);
    fresh->mpNext = 0;
    if (rh.rebucketed) {
        idx = key % rh.newBucketCount;
        Rebucket(rh.newBucketCount);
    }
    u32 off = idx * 4;
    fresh->mpNext = *(HashNode**)((char*)mpBuckets + off);
    *(HashNode**)((char*)mpBuckets + off) = fresh;
    ++mSize;
    out->mpNode = fresh;
    out->mpBucket = (void**)((char*)mpBuckets + off);
    out->mbInserted = true;
    return out;
}

// @ 0x00aebb30
void SpaceTool::FUN_00aebb30()
{
    char* s = (char*)this;
    *(volatile u32*)(s + 0x00) = (int)g_145bf20;
    *(volatile u32*)(s + 0x04) = (int)g_145bf1c;
    *(volatile u32*)(s + 0x1c) = (int)g_145bf14;
    int e = *(volatile int*)(s + 0x64);
    if (*(volatile int*)(s + 0x6c) - e > 1 && e != 0) ::operator delete[]((void*)(size_t)e);
    HashTable* ht = &mHash;
    ht->FUN_00aeb030(ht->mpBuckets, ht->mBucketCount);
    ht->mSize = 0;
    if (ht->mBucketCount > 1) ::operator delete[](ht->mpBuckets);
    if (*(void**)(s + 0x3c)) relref(*(void**)(s + 0x3c));
    mVec.FUN_00ae6970();
    if (*(void**)(s + 0x20)) relref(*(void**)(s + 0x20));
    *(u32*)(s + 0x1c) = (int)g_13eb394;
    ((::cGonzagoSubsystem*)this)->~cGonzagoSubsystem();
}

struct CommScreenView;
CommScreenView* GetCommScreen();

// @ 0x00aebc10
bool SpaceTool::FUN_00aebc10(int msgId, int arg)
{
    switch (msgId) {
    case 0x153c326:
        if (GetCommScreen()) ((::CommScreenView*)GetCommScreen())->Hide();
        break;
    case 0x580d038:
        if (void* dlg = mp20) {
            int a5 = *(int*)((char*)dlg + 0x20);
            int a3 = *(int*)((char*)dlg + 0x1c);
            int a4 = *(int*)((char*)dlg + 0x18);
            int a1 = *(int*)((char*)dlg + 0x14);
            int a2 = *(int*)((char*)dlg + 0x0c);
            SpaceTool* cm = (SpaceTool*)::SP::GetCommManager();
            void* created = cm->FUN_00aeb160(a2, a1, a4, a3, 0, a5, 0);
            cm->FUN_00aebe90(created);
            void* selected = mp20;
            if (selected) { mp20 = 0; relref(selected); }
        }
        break;
    case 0x609f3d9:
        *((u8*)this + 0x44) = 1;
        break;
    }
    return false;
}

// @ 0x00aebcd0
// The player picked line `index` of the comm screen: do what the line stands for, then drop the event.
void SpaceTool::ChooseAction(int index)
{
    ::Ns00ae9490::CommEvent* const shown = (::Ns00ae9490::CommEvent*)mp20;
    if (!shown)
        return;

    ::Ns00ae9490::CommAction action;
    void* target;
    shown->GetAction(index, action, target);

    ::Ns00ae9490::CommEvent* const event = (::Ns00ae9490::CommEvent*)mp20;
    switch (((::Ns00ae9490::CommEvent*)mp20)->mKind) {
    case 0:
        FUN_00aeb7b0((int*)&action, ((::Ns00ae9490::CommEvent*)mp20)->mFeedback, ((::Ns00ae9490::CommEvent*)mp20)->m34, (int)target);
        break;
    case 1: {
        void* const data = event->m24;
        ::SP::cCity* const city = event->mCity;
        FUN_00aeb890((int*)&action, (int)event->GetCivilization(), (int)city, (int)data);
        break;
    }
    }
    FUN_00aea850(event);
}

// @ 0x00aebde0
void* SpaceTool::FUN_00aebde0()
{
    volatile char* p = (volatile char*)this;
    ((::cGonzagoSubsystem*)this)->cGonzagoSubsystem::cGonzagoSubsystem();
    *(volatile u32*)(p + 0x1c) = (u32)g_13eb394;
    *(volatile u32*)(p + 0x00) = (u32)g_145bf20;
    *(volatile u32*)(p + 0x04) = (u32)g_145bf1c;
    *(volatile u32*)(p + 0x1c) = (u32)g_145bf14;
    *(volatile u32*)(p + 0x20) = 0;
    *(volatile u32*)(p + 0x24) = 0;
    *(volatile u32*)(p + 0x28) = 0;
    *(volatile u32*)(p + 0x2c) = 0;
    *(volatile int*)(p + 0x38) = -1;
    *(volatile u32*)(p + 0x3c) = 0;
    *(volatile float*)(p + 0x50) = 1.0f;
    *(volatile float*)(p + 0x54) = 2.0f;
    *(volatile u32*)(p + 0x4c) = 0;
    *(volatile u32*)(p + 0x58) = 0;
    *(volatile u32*)(p + 0x48) = 1;
    *(volatile u32*)(p + 0x44) = (u32)::eastl::gpEmptyBucketArray;
    *(volatile u8*)(p + 0x60) = 0;
    *(volatile u32*)(p + 0x64) = (u32)gEmptyString16;
    *(volatile u32*)(p + 0x68) = (u32)gEmptyString16;
    *(volatile u32*)(p + 0x6c) = (u32)((char*)gEmptyString16 + 1);
    *(volatile int*)(p + 0x74) = -1;
    return this;
}
}  // namespace Ns00aeb3e0

// ---- slice s00ae73e0/guicomm.cpp (Gonzago comm-screen subsystem) ----
#include "Spui/cSPUICustomRenderer.h"
struct InnerSetter { void SetInnerFlag(unsigned char value); };                 // 0x0080d5c0
extern "C" void* ShadowWorld() throw(...);                                      // 0x0067cb20
char* __fastcall GetInnerA(char* object);                                       // 0x0080d5a0
namespace Ns00ae73e0 {
extern "C" char g_145bdcc[];
extern "C" char g_145bde0[];
extern "C" char g_145bdd8[];

struct GDVCallbackArg { unsigned int pad00; unsigned int pad54[0x58 / 4 - 1]; unsigned int mType58; };
struct GDVArgObj { unsigned int mWord0; int Get(); };
static unsigned int* const g_nullArgKinds = (unsigned int*)g_145bdcc;

// @ 0x00ae7ce0
int __stdcall FUN_00ae7ce0(GDVCallbackArg* o, unsigned int p2, unsigned int idx)
{
    if (o) {
        switch (o->mType58) {
        case 0:  return 0x52524157;
        case 1:  return 0x44415254;
        case 2:  return 0x45494353;
        case 3:  return 0x4d414853;
        case 4:  return 0x44524142;
        case 5:  return 0x4c41455a;
        case 6:  return 0x4c504944;
        case 7:  return 0x4c4f4345;
        case 8:  return 0x424f5247;
        case 9: case 10: case 11: case 12: case 13:
        case 14: case 15: case 16: case 17: case 18:
            return (int)g_nullArgKinds[idx % 3];
        default:
            return 0;
        }
    }
    switch (::FUN_00bef920(((GDVArgObj*)p2)->Get())) {
    case 0:  return 0x4d594c50;
    case 1:  return 0x52594c50;
    default: return 0x45594c50;
    }
}

// @ 0x00ae7de0
struct SelIdxObjA {
    int pad00[0x94 / 4];
    int mSel94;
    void Reset();
    void Set(int v);
};
void SelIdxObjA::Reset() { mSel94 = -1; }

// @ 0x00ae7df0
void SelIdxObjA::Set(int v)
{
    if (mSel94 != v)
        mSel94 = v;
}

struct RefCountTemplate { virtual void v00(); virtual int Release(); };
struct RefCounted_s00ae73e0 { RefCountTemplate mRefBase; };
struct cAnimatingCreature_s00ae73e0 { int Release(); };
struct cSPUIModelsAndEffectsRenderer_s00ae73e0 {
    int AddRef();
    int Release();
    void Register(int id, unsigned int tag, void* obj);
    void Enable(int on);
    void* MakeArg18();
    void* MakeArg1c(int a, int b, int c, int d);
    void* Query(void* obj, int a, int b);
};
struct CommResult { void Apply(); };
struct eGameMode { void** mpVtbl; unsigned int mWord4; unsigned int pad08[0x40 / 4 - 2]; int mRefCount40; };
struct eGameModeHolder { eGameMode* mpMode; };

struct Gonzago {
    virtual void v00();
    Gonzago* Init();
    Gonzago* Destroy();
    void InitCommScreen();
    RefCountTemplate mRefBase;
    unsigned int pad08;
    eGameModeHolder mObj[2];
    unsigned int pad14;
    void* mpA18;
    cSPUIModelsAndEffectsRenderer_s00ae73e0* mpA1c;
    cSPUIModelsAndEffectsRenderer_s00ae73e0* mpA20;
    void* mpA24;
    void* mpA28;
    cAnimatingCreature_s00ae73e0* mpA2c;
    cAnimatingCreature_s00ae73e0* mpA30;
    eGameModeHolder mObjs[2];
    eGameModeHolder mObj3c;
    eGameModeHolder mObj40;
    eGameModeHolder mObj44;
    eGameModeHolder mObj48;
    unsigned int pad4c[12];
    unsigned char mA7c;
    unsigned char mA7d;
    unsigned short pad7e;
    RefCounted_s00ae73e0* mpA80;
    RefCounted_s00ae73e0* mpA84;
    float mA88;
    float mA8c;
    unsigned char mA90;
    unsigned char mA91;
    unsigned char mA92;
    unsigned char pad93[1];
    int mSel94;
};

// @ 0x00ae7f00
Gonzago* Gonzago::Init()
{
    ((::cGonzagoSubsystem*)this)->cGonzagoSubsystem::cGonzagoSubsystem();
    *(void* volatile*)this = (void*)g_145bde0;
    *(void* volatile*)((char*)this + 4) = (void*)g_145bdd8;
    *(void* volatile*)&mpA1c = 0;
    mpA20 = 0;
    mpA24 = 0;
    mpA28 = 0;
    mpA2c = 0;
    mpA30 = 0;
    mObjs[0].mpMode = 0;
    mObjs[1].mpMode = 0;
    mpA80 = 0;
    mpA84 = 0;
    mA92 = 0;
    mSel94 = -1;
    return this;
}

struct GameModeOwner;
struct GameModeItem { GameModeOwner* mpOwner; unsigned int mBits : 31; unsigned int mbOwned : 1; unsigned int pad08[14]; int mRefCount; };
struct GameModeOwner {
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c(); virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c();
    virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02c(); virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c();
    virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04c(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05c();
    virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06c(); virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07c();
    virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08c(); virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09c();
    virtual void v0a0(); virtual void v0a4(); virtual void v0a8(); virtual void v0ac(); virtual void v0b0(); virtual void v0b4(); virtual void v0b8(); virtual void v0bc();
    virtual void v0c0(); virtual void v0c4(); virtual void v0c8(); virtual void v0cc(); virtual void v0d0(); virtual void v0d4(); virtual void v0d8(); virtual void v0dc();
    virtual void v0e0(); virtual void v0e4(); virtual void v0e8(); virtual void v0ec(); virtual void v0f0(); virtual void v0f4(); virtual void v0f8(); virtual void v0fc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c(); virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c(); virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c(); virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15c();
    virtual void v160(); virtual void v164(); virtual void v168(); virtual void v16c();
    virtual void Destroy(GameModeItem* pItem, bool bOwned);
};
struct GameModeRef {
    GameModeItem* mpObject;
    ~GameModeRef()
    {
        if (mpObject) {
            const int nCount = mpObject->mRefCount;
            if (nCount > 1)
                mpObject->mRefCount = nCount - 1;
            else
                mpObject->mpOwner->Destroy(mpObject, mpObject->mbOwned);
        }
    }
};
template <class T> struct HeldRef { T* mpObject; ~HeldRef() { if (mpObject) mpObject->Release(); } };
struct GonzagoBase { ~GonzagoBase(); void* mpVtable; void* mpRefVtable; };
struct GonzagoScreen : GonzagoBase {
    unsigned int pad08[5];
    HeldRef<cSPUIModelsAndEffectsRenderer_s00ae73e0> mRenderers[2];
    HeldRef<RefCountTemplate> mViews[2];
    HeldRef<cAnimatingCreature_s00ae73e0> mCreatures[2];
    GameModeRef mModes[2];
    unsigned int pad3c[17];
    HeldRef<RefCountTemplate> mModels[2];
    ~GonzagoScreen();
};
// @ 0x00ae7f90
GonzagoScreen::~GonzagoScreen()
{
    mpVtable = g_145bde0;
    mpRefVtable = g_145bdd8;
}

typedef Ns00ae8390::Host CommHost;                              // the screen's two display slots
struct AnimWorldFactory {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual ::SP::cISPCreatureAnimWorld* CreateWorld(const wchar_t* name);      // +0x20
};
static __forceinline AnimWorldFactory* AnimWorldManager() { return (AnimWorldFactory*)::ShadowWorld(); }
static __forceinline ::SP::cILightingManager* LightingManager() { return (::SP::cILightingManager*)::SP::LightingManager(); }
using Ns00ae8390::AsCounted;

// @ 0x00ae8070
void Gonzago::InitCommScreen()
{
    CommHost& host = *(CommHost*)this;
    if (host.m92)
        return;
    host.m92 = true;

    ::SP::cILightingWorld* const lighting0 = LightingManager()->CreateLightingWorld(0x4a4de35, 0, 0);
    ::SP::cILightingWorld* const lighting1 = LightingManager()->CreateLightingWorld(0x4a4de36, 0, 0);
    lighting0->SetLightingState(0x212564ed);
    lighting1->SetLightingState(0x212564ed);

    AsCounted(host.mRenderers[0]) = (::cSPUIModelsAndEffectsRenderer*)::FUN_0080ed50();
    AsCounted(host.mRenderers[1]) = (::cSPUIModelsAndEffectsRenderer*)::FUN_0080ed50();
    host.mRenderers[0]->Init(0x17f40c6, 0x5df87d7, lighting0);
    host.mRenderers[1]->Init(0x17f40c9, 0x5df87d8, lighting1);
    ((::InnerSetter*)host.mRenderers[0])->SetInnerFlag(1);
    ((::InnerSetter*)host.mRenderers[1])->SetInnerFlag(1);

    AsCounted(host.mAnimWorlds[0]) = AnimWorldManager()->CreateWorld(L"CommScreen-0");
    AsCounted(host.mAnimWorlds[0])->SetEffectsWorld(host.mRenderers[0]->GetEffectsWorld());
    AsCounted(host.mAnimWorlds[0])->Init(host.mRenderers[0]->GetModelWorld(), true, true, true, false);
    ((::cSPUICustomRenderer*)::GetInnerA((char*)host.mRenderers[0]))->AddLayer(AsCounted(host.mAnimWorlds[0]), 0xe, 0);

    AsCounted(host.mAnimWorlds[1]) = AnimWorldManager()->CreateWorld(L"CommScreen-1");
    AsCounted(host.mAnimWorlds[1])->SetEffectsWorld(host.mRenderers[1]->GetEffectsWorld());
    AsCounted(host.mAnimWorlds[1])->Init(host.mRenderers[1]->GetModelWorld(), true, true, true, false);
    ((::cSPUICustomRenderer*)::GetInnerA((char*)host.mRenderers[1]))->AddLayer(AsCounted(host.mAnimWorlds[1]), 0xe, 0);

    host.mCreatures[0] = 0;
    host.mCreatures[1] = 0;
    host.mSlotEnabled[0] = false;
    host.mSlotEnabled[1] = false;
    host.m90[0] = 0;
    host.m90[1] = 0;
    host.m88[0] = 0.0f;
    host.m88[1] = 0.0f;
    host.mStatic[0] = 0;
    host.mStatic[1] = 0;
    (EA::AutoRefCount<Ns00ae8390::CountedModel>&)host.mModels[0] = 0;
    (EA::AutoRefCount<Ns00ae8390::CountedModel>&)host.mModels[1] = 0;
    mObj44.mpMode = 0;
    mObj48.mpMode = 0;
    mObj3c.mpMode = 0;
    mObj40.mpMode = 0;
}
}  // namespace Ns00ae73e0

// ---- slice s00aea5d0 (space-tool vectors / field serializer) ----
struct PlanetCls { char FUN_00c74550(unsigned int* key); };
namespace Ns00aea5d0 {
typedef unsigned int u32;
typedef unsigned char u8;

__forceinline void eastl_copy_impl(void* first, void* last, void* dest) { ::CopyImpl::do_copy((const ::EA::AutoRefCount< ::EA::COM::IUnknown32>*)first, (const ::EA::AutoRefCount< ::EA::COM::IUnknown32>*)last, (::EA::AutoRefCount< ::EA::COM::IUnknown32>*)dest); }
extern "C" void  FUN_00ac97a0(unsigned int, unsigned int, unsigned int);
extern "C" void  FUN_0056e2d0(void* dst, const void* src);
extern "C" char const kEastlAllocFile[];
extern "C" char g_13f09b4[];

typedef void* (__thiscall *tc0_t)(void*);
typedef void* (__thiscall *tc1_t)(void*, int);
typedef void* (__thiscall *tc3_t)(void*, int, int, int);
typedef void* (__thiscall *tc4_t)(void*, int, int, int, int);
static inline void* vt0(void* p, int slot) { return ((tc0_t*)(*(void***)p))[slot](p); }
static inline void* vt1(void* p, int slot, int a) { return ((tc1_t*)(*(void***)p))[slot](p, a); }
static inline void* vt3(void* p, int slot, int a, int b, int c) { return ((tc3_t*)(*(void***)p))[slot](p, a, b, c); }
static inline void* vt4(void* p, int slot, int a, int b, int c, int d) { return ((tc4_t*)(*(void***)p))[slot](p, a, b, c, d); }
static inline void addref(void* p) { if (p) vt0(p, 0); }
static inline void relref(void* p) { if (p) vt0(p, 1); }

static __forceinline void* SP_MessageServer() { return ::SP::MessageServer(); }
__forceinline void* FUN_00aed4d0() { return ::GetService_s00ae_d4d0(); }
void  FUN_00aed3d0();
struct CUILayout_s00aea5d0 { void classify(); };
CUILayout_s00aea5d0* ctor_UILayout();
struct EntryCtor { void* ctor(); };
struct CTerrainEditor { void* GetCurrentTerrainSphere(); };
struct CCity { void* FUN_00bd9bf0(); };
struct CNounMgr { __forceinline void* FUN_00b25fb0() { return ((::SP::cGameNounManager*)this)->GetPlayerCivilization(); } };
static __forceinline void* SP_NounManager() { return ::SP::NounManager(); }
__forceinline void* FUN_00b3d300() { return ::SP::NounManager(); }
int vt0_i(void* p, int slot) { return ((int (__thiscall *)(void*))(*(void***)p)[slot])(p); }

struct PtrVec {
  void** mpBegin;
  void** mpEnd;
  void** mpCapacity;
  void erase(void** first, void** last);
  void DoInsertValue(void** position, void* const& value);
  template <class T>
  void push_back(const ::EA::AutoRefCount<T>& value) {
    if (mpEnd < mpCapacity)
      ::new ((void*)mpEnd++) ::EA::AutoRefCount<T>(value);
    else
      DoInsertValue(mpEnd, *(void* const*)&value);
  }
};
struct ToolRefObject {
  virtual int AddRef();
  virtual int Release();
};
struct ToolEntry : ToolRefObject {
  char pad04[8];
  int mType;
  char pad10[8];
  int m18;
  char pad1c[4];
  ::EA::AutoRefCount<ToolRefObject> m20;
  ::EA::AutoRefCount<ToolRefObject> m24;
  ::EA::AutoRefCount<ToolRefObject> m28;
  char pad2c[8];
  int m34;
  int m38;
  int m3c;
  ::EA::AutoRefCount<ToolRefObject> m40;
  int m44;
  int m48;
};
struct ToolCivilization : ToolRefObject {
  virtual void Slot2();
  virtual void Slot3();
  virtual void Slot4();
  virtual void Slot5();
  virtual void Slot6();
  virtual void Slot7();
  virtual void Slot8();
  virtual void Slot9();
  virtual void Slot10();
  virtual void Slot11();
  virtual void Slot12();
  virtual void Slot13();
  virtual void Slot14();
  virtual void Slot15();
  virtual void Slot16();
  virtual void Slot17();
  virtual void Slot18();
  virtual int GetID();   // +0x4c
};
struct ToolGameObject : ToolRefObject {
  virtual void Slot2();
  virtual void* Cast(unsigned int typeID);
};
extern "C" void eastl_move_backward(void* position, void* last, void* dest);
extern "C" void* eastl_uninit_copy(void* dest, const void* first, u32 nbytes);
struct CEventLog { void RemoveEvent(int id, int a); };
struct CStarMap  { void RemoveVisual(int id, int a); };
CStarMap*  FUN_01046fc0(int id, int b);   // GetStarMapFromId

struct SpaceTool {
  char pad00[0x20];
  void* mp20;
  PtrVec mVec;
  char pad30[0x10];
  char mHash[0x20];
  u8 mb60;
  __forceinline bool FUN_00aea3d0(void* e) { return ((::Ns00ae9490::SpaceTool*)this)->CheckEntry(e); }
  void RemoveMatching(int a, int b, int c);
  void RemoveByPtr(void* p);
  void Advance(int a, int b);
  void RemoveByPtrAndUpdate(void* p);
  void RemoveByKey(int key);
  void OnShutdown0();
  __declspec(noinline) void Cleanup();
  __declspec(noinline) void* AddEntry(int a1, int a2, int a3, int a4, void* a5, int a6, int a7);
  __declspec(noinline) void* CreateEntry(void* obj, void* a2, int a3, int a4, int a5, int a6);
};

// @ 0x00aea7f0
void SpaceTool::RemoveByPtr(void* p) {
  void** it = mVec.mpBegin;
  if (it == mVec.mpEnd)
    return;
  void** next = it + 1;
  do {
    if (*it == p && mp20 != p) {
      void** end = *(void** volatile*)&mVec.mpEnd;
      if (next < end)
        eastl_copy_impl(next, end, it);
      mVec.mpEnd--;
      relref(*mVec.mpEnd);
    } else {
      it++;
      next++;
    }
  } while (it != mVec.mpEnd);
}

// ---- 0xc-byte element vector ----
struct E12 { u32 a; u32 b; void* p; };
struct E12Ref {
  void* mp;
  E12Ref(const E12Ref& o) : mp(o.mp) { addref(mp); }
  E12Ref& operator=(const E12Ref& o) {
    void* const pNew = o.mp;
    void* const pOld = mp;
    if (pNew != pOld) {
      addref(pNew);
      mp = pNew;
      relref(pOld);
    }
    return *this;
  }
};
struct E12R { u32 a; u32 b; E12Ref p; };
struct Vec12R { E12R* mpBegin; E12R* mpEnd; E12R* mpCapacity; };
void  E12CopyBackward(E12R* first, E12R* last, E12R* dest);
E12R* E12UninitMove(E12R* first, E12R* last, E12R* dest);
void  E12DestroyMoved(E12R* first, E12R* last, E12R* dest);
inline void* operator new(unsigned int, void* p) { return p; }
template <class V, class T>
static __forceinline void E12DoInsertValue(V* self, T* position, const T& value) {
  if (self->mpEnd != self->mpCapacity) {
    const T* pValue = &value;
    if (pValue >= position && pValue < self->mpEnd)
      ++pValue;
    new ((void*)self->mpEnd) T(*(self->mpEnd - 1));
    E12CopyBackward(position, self->mpEnd - 1, self->mpEnd);
    *position = *pValue;
    ++self->mpEnd;
  } else {
    const int nPrevSize = (int)(self->mpEnd - self->mpBegin);
    const int nNewSize = nPrevSize ? 2 * nPrevSize : 1;
    T* const pNewData = nNewSize ? (T*)::operator new[](nNewSize * sizeof(T), "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    T* const pBegin = self->mpBegin;
    T* pNewEnd = E12UninitMove(pBegin, position, pNewData);
    E12DestroyMoved(pBegin, position, pNewData);
    T* const pMid = pNewEnd;
    new ((void*)pMid) T(value);
    T* const pEnd = self->mpEnd;
    pNewEnd = E12UninitMove(position, pEnd, pMid + 1);
    E12DestroyMoved(position, pEnd, pMid + 1);
    if (self->mpBegin && *((int*)self->mpBegin - 1) != 0)
      ::operator delete[](self->mpBegin);
    self->mpBegin = pNewData;
    self->mpEnd = pNewEnd;
    self->mpCapacity = pNewData + nNewSize;
  }
}
struct Vec12 { E12* mpBegin; E12* mpEnd; E12* mpCapacity; void DoInsertValue(E12* position, const E12& value); E12* erase(E12* first, E12* last); };
static __forceinline void* vec12_move(void* first, void* last, void* dest) { return ::Ns00ae9490::move_assign((::Ns00ae9490::E12*)first, (::Ns00ae9490::E12*)last, (::Ns00ae9490::E12*)dest); }

// @ 0x00aeae90 ?DoInsertValue@Vec12@@QAEXPAUE12@@ABU2@@Z
void Vec12::DoInsertValue(E12* position, const E12& value) {
  E12DoInsertValue((Vec12R*)this, (E12R*)position, *(const E12R*)&value);
}

// ---- field serializer ----
struct CWriter { virtual void Field(const wchar_t*); virtual void EndField(const wchar_t*); };
struct EaString16 {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  void* mAlloc;
  EaString16(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
  EaString16(const EaString16& o);
  ~EaString16() {
    if ((((int)((char*)mpCapacity - (char*)mpBegin)) & ~1) > 2 && mpBegin)
      ::operator delete[](mpBegin);
  }
  void RangeInitialize(const wchar_t* p);
  bool empty() const { return mpBegin == mpEnd; }
};
EaString16 ConvertToString16(const char* s, int n);
__forceinline char FUN_00ac8050(CWriter* w, int a, const void* e) { return ::Simulator::ToXmlObjectPtr(w, (const char*)a, (int)e); }
struct EaKey16 {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  void* mAlloc;
  EaKey16(const EaString16& o) { ((void (__thiscall*)(void*, const void*))FUN_0056e2d0)(this, &o); }
};

// @ 0x00aeacc0
bool SerializeList(CWriter* writer, const char* name, Vec12* list) {
  bool ok = true;
  if (list->mpBegin != list->mpEnd) {
    EaKey16 key = name ? ConvertToString16(name, -1) : EaString16(0);
    CWriter* volatile* wp = (CWriter* volatile*)&writer;
    CWriter* w = *wp;
    const wchar_t* nm = key.mpBegin;
    _ReadWriteBarrier();
    if (nm != key.mpEnd)
      w->Field(nm);
    else
      w->Field(L"list");
    E12* it = list->mpBegin;
    E12* const end = list->mpEnd;
    for (; it != end; ++it)
      ok = ok && FUN_00ac8050(w, 0, it) != 0;
    if (nm != key.mpEnd)
      w->EndField(nm);
    else
      w->EndField(L"list");
    if (((int)((char*)key.mpCapacity - (char*)nm) & ~1) > 2 && nm)
      ::operator delete[]((void*)nm);
  }
  return ok;
}

// ---- byte-exact lift of EASTL PtrVec growth (00aea5d0) ----
struct il2c_vc0 { virtual void s0(); };
struct il2c_vc1 { virtual void s0(); };
struct il2c_vc2 { virtual void s0(); virtual void s1(); };
struct il2c_vc3 { virtual void s0(); };
struct il2c_m1_00aea5d0 {
  __forceinline void f() {
    int t1072;
    t1072 = (int)(*(int*)((char*)this));
    if (t1072 != (int)0) {
      if ((int)*(int*)((char*)(t1072) - 4) != (int)0) {
        ::operator delete[]((void*)(t1072));
      }
    }
  }
};

// @ 0x00aea5d0
extern "C" void __fastcall FUN_00aea5d0(char* self, int edx_unused, int a4, int a8)
{
  int t1005, t1006, t1009, t1010, t1016, t1017, t1021, t1022, t1025, t1031;
  int t1039, t1040, t1077, t1042, t1043, t1076, t1047, t1050, t1051, t1052;
  int t1055, t26, t1056, t1058, t1064, t1065, t1066, t1067, t1070, t33;
  int t1071, t37;
  t1005 = (int)((self));
  t1006 = (int)(*(int*)((char*)(t1005) + 4));
  if (t1006 != (int)*(int*)((char*)(t1005) + 8)) {
    t1009 = a8;
    if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
      if ((unsigned int)((int)(a8)) < (unsigned int)(t1006)) {
        t1009 = (int)((a8) + (int)4);
      }
    }
    if (t1006 != (int)0) {
      t1010 = (int)(*(int*)((char*)(t1006) - 4));
      *(int*)((char*)(t1006)) = (int)(t1010);
      if (t1010 != (int)0) {
        ((il2c_vc0*)(t1010))->s0();
      }
    }
    t1016 = (int)(*(int*)((char*)(t1005) + 4));
    t1017 = (int)(t1016 + (int)(-4));
    FUN_00ac97a0((unsigned int)((int)(a4)), t1017, t1016);
    t1021 = (int)(*(int*)((char*)(t1009)));
    t1022 = (int)(*(int*)((char*)((int)(a4))));
    if (t1021 != t1022) {
      if (t1021 != (int)0) {
        t1025 = t1021;
        ((il2c_vc1*)(t1025))->s0();
      }
      *(int*)((char*)((int)(a4))) = (int)(t1021);
      if (t1022 != (int)0) {
        t1031 = t1022;
        ((il2c_vc2*)(t1031))->s1();
      }
    }
    *(int*)((char*)(t1005) + 4) += (int)4;
    return;
  }
  t1039 = (int)(t1006 - (int)*(int*)((char*)(t1005)));
  t1040 = (int)(t1039 >> (int)2);
  if ((unsigned int)(t1040) > (unsigned int)0) {
    t1077 = (int)(t1040 + t1040);
  } else {
    t1077 = 1;
  }
  if (t1077 != (int)0) {
    t1042 = (int)(t1077 + t1077);
    t1043 = (int)(t1042 + t1042);
    t1076 = (int)::operator new[]((unsigned int)(t1043), (const char*)g_13f09b4, (unsigned int)((int)0), (unsigned int)((int)0), (const char*)kEastlAllocFile, (unsigned int)((int)209));
  } else {
    t1076 = 0;
  }
  t1047 = (int)(*(int*)((char*)(t1005)));
  t1050 = a4;
  t1051 = (int)(t1050 - t1047);
  t1052 = (int)memcpy((void*)(t1076), (const void*)(t1047), (unsigned int)(t1051));
  t1055 = (int)(t1051 >> (int)2);
  t26 = (int)(t1055 * (int)4);
  t1056 = (int)(t1052 + t26);
  if (t1056 != (int)0) {
    t1058 = (int)(*(int*)((char*)((int)(a8))));
    *(int*)((char*)(t1056)) = (int)(t1058);
    if (t1058 != (int)0) {
      ((il2c_vc3*)(t1058))->s0();
    }
  }
  t1064 = (int)(*(int*)((char*)(t1005) + 4));
  t1065 = (int)(t1064 - (int)(a4));
  t1066 = (int)(t1056 + (int)4);
  t1067 = (int)memcpy((void*)(t1066), (const void*)((unsigned int)((int)(a4))), (unsigned int)(t1065));
  t1070 = (int)(t1065 >> (int)2);
  t33 = (int)(t1070 * (int)4);
  t1071 = (int)(t1067 + t33);
  ((il2c_m1_00aea5d0*)(t1005))->f();
  t37 = (int)(t1077 * (int)4);
  *(int*)((char*)(t1005)) = (int)(t1076);
  *(int*)((char*)(t1005) + 4) = (int)(t1071);
  *(int*)((char*)(t1005) + 8) = (int)(((int)(t1076 + t37)));
  return;
}

// @ 0x00aea720
void SpaceTool::RemoveMatching(int p2, int p3, int p4) {
  void** it = mVec.mpBegin;
  if (it == mVec.mpEnd)
    return;
  void** next = it + 1;
  do {
    void* e = *it;
    if (e != 0 && EI(e, 0xc) == 0 &&
        (p2 == -1 || EI(e, 0x18) == p2) &&
        (p3 == -1 || EI(e, 0x34) == p3) &&
        (p4 == 0 || (int)E(e, 0x40) == p4) &&
        mp20 != e) {
      if (*(u8*)((char*)e + 0x30) != 0) {
        int ev = EI(e, 0x14);
        ::SP::EventLog()->RemoveEvent(ev, 0);
        FUN_01046fc0(EI(e, 0x10), 1)->RemoveVisual(EI(e, 0x10), 1);
      }
      if (next < mVec.mpEnd)
        eastl_copy_impl(next, mVec.mpEnd, it);
      mVec.mpEnd--;
      relref(*mVec.mpEnd);
    } else {
      it++;
      next++;
    }
  } while (it != mVec.mpEnd);
}

struct R_s00aea8e0 {
    static void __cdecl FUN_006782c0(...);
    static int __cdecl FUN_00b3d300(...);
    static int __cdecl FUN_00b3d3e0(...);
    static int __cdecl FUN_01046fc0(...);
};
struct il2c_vc0_s00aea8e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00aea8e0 {
    virtual void s0(); virtual void s1();
};
struct C_00c77bf0_s00aea8e0 { void FUN_00c77bf0(unsigned int); };
struct C_00dd6d10_s00aea8e0 { void FUN_00dd6d10(unsigned int, unsigned int); };
struct C_00f67d90_s00aea8e0 { int FUN_00f67d90(); };
struct C_01045a60_s00aea8e0 { void FUN_01045a60(unsigned int, unsigned int); };
// @ 0x00aea8e0
void SpaceTool::Advance(int param, int a2) {
    int t1002 = (int)this;
    int t1004 = *(int*)((char*)t1002 + 36);
    if (t1004 != *(int*)((char*)t1002 + 40)) {
        int t1007 = t1004 + 4;
        do {
            int t1008 = *(int*)t1004;
            int t1009 = *(int*)((char*)t1008 + 72);
            unsigned char v_l1 = 0;
            if (t1009 != 0) {
                *(int*)((char*)t1008 + 76) += (int)param;
                if ((unsigned int)t1009 < (unsigned int)*(int*)((char*)t1008 + 76)) {
                    int t1011 = *(int*)((char*)t1002 + 40);
                    if ((unsigned int)t1007 < t1011) {
                        CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const *)t1007, (EA::AutoRefCount<EA::COM::IUnknown32> const *)t1011, (EA::AutoRefCount<EA::COM::IUnknown32> *)t1004);
                    }
                    *(int*)((char*)t1002 + 40) += (-4);
                    int t1015 = *(volatile int*)((char*)t1002 + 40);
                    int t1016 = *(int*)t1015;
                    if (t1016 != 0) {
                        ((il2c_vc0_s00aea8e0*)t1016)->s1();
                    }
                    v_l1 = 1;
                }
            }
            if (*(unsigned char*)((char*)t1008 + 48) != 0) {
                if ((unsigned char)((int)((Ns00ae9490::SpaceTool*)t1002)->CheckEntry((void *)t1008)) != (unsigned char)0) {
                    int t1026 = *(int*)t1004;
                    ((C_00dd6d10_s00aea8e0*)((int)R_s00aea8e0::FUN_00b3d3e0()))->FUN_00dd6d10((unsigned int)((int)(*(int*)((char*)t1026 + 20))), 0);
                    int t1035 = *(int*)t1004;
                    ((C_01045a60_s00aea8e0*)((int)R_s00aea8e0::FUN_01046fc0()))->FUN_01045a60((unsigned int)((int)(*(int*)((char*)t1035 + 16))), 1);
                    ((C_00c77bf0_s00aea8e0*)((int)((C_00f67d90_s00aea8e0*)((int)R_s00aea8e0::FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c77bf0(92236422);
                    int t1055 = *(int*)((char*)t1002 + 40);
                    if ((unsigned int)t1007 < t1055) {
                        CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const *)t1007, (EA::AutoRefCount<EA::COM::IUnknown32> const *)t1055, (EA::AutoRefCount<EA::COM::IUnknown32> *)t1004);
                    }
                    *(int*)((char*)t1002 + 40) += (-4);
                    int t1059 = *(volatile int*)((char*)t1002 + 40);
                    int t1060 = *(int*)t1059;
                    if (t1060 == 0) {
                        continue;
                    }
                    ((il2c_vc1_s00aea8e0*)t1060)->s1();
                    continue;
                }
            }
            if (v_l1 == 0) {
                t1004 = t1004 + 4;
                t1007 = t1007 + 4;
            }
        } while (t1004 != *(int*)((char*)t1002 + 40));
    }
    mb60 = 0;
}

struct R_s00aea9e0 {
    static void __cdecl FUN_006782c0(...);
    static int __cdecl FUN_00b3d300(...);
    static int __cdecl FUN_00b3d3e0(...);
    static int __cdecl FUN_01046fc0(...);
};
struct il2c_vc0_s00aea9e0 {
    virtual void s0(); virtual void s1();
};
struct C_00c77bf0_s00aea9e0 { int FUN_00c77bf0(unsigned int); };
struct C_00dd6d10_s00aea9e0 { void FUN_00dd6d10(unsigned int, unsigned int); };
struct C_00f67d90_s00aea9e0 { int FUN_00f67d90(); };
struct C_01045a60_s00aea9e0 { void FUN_01045a60(unsigned int, unsigned int); };
// @ 0x00aea9e0
void SpaceTool::RemoveByPtrAndUpdate(void* p) {
    if ((int)p == 0) {
        return;
    }
    int t1004 = *(int*)((char*)this + 40);
    int t1006 = *(int*)((char*)this + 36);
    if (t1006 == t1004) {
        return;
    }
    while ((int)p != *(int*)t1006) {
        t1006 = t1006 + 4;
        if (t1006 != t1004) {
            continue;
        }
        return;
    }
    int t1009 = *(int*)t1006;
    ((C_00dd6d10_s00aea9e0*)((int)R_s00aea9e0::FUN_00b3d3e0()))->FUN_00dd6d10((unsigned int)((int)(*(int*)((char*)t1009 + 20))), 0);
    int t1018 = *(int*)t1006;
    ((C_01045a60_s00aea9e0*)((int)R_s00aea9e0::FUN_01046fc0()))->FUN_01045a60((unsigned int)((int)(*(int*)((char*)t1018 + 16))), 1);
    int t1028 = t1006 + 4;
    if ((unsigned int)t1028 < (unsigned int)(((int)(*(int*)((char*)this + 40))))) {
        CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const *)t1028, (EA::AutoRefCount<EA::COM::IUnknown32> const *)(((int)(*(int*)((char*)this + 40)))), (EA::AutoRefCount<EA::COM::IUnknown32> *)t1006);
    }
    *(int*)((char*)this + 40) += (-4);
    int t1033 = *(int*)*(int*)((char*)this + 40);
    if (t1033 != 0) {
        ((il2c_vc0_s00aea9e0*)t1033)->s1();
    }
    t1004 = (int)((C_00c77bf0_s00aea9e0*)((int)((C_00f67d90_s00aea9e0*)((int)R_s00aea9e0::FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c77bf0(92236422);
}

struct R_s00aeab40 {
    static void __cdecl FUN_006782c0(...);
    static int __cdecl FUN_00b3d300(...);
    static int __cdecl FUN_00b3d3e0(...);
    static int __cdecl FUN_01046fc0(...);
};
struct il2c_vc0_s00aeab40 {
    virtual void s0(); virtual void s1();
};
struct C_00c77bf0_s00aeab40 { void FUN_00c77bf0(unsigned int); };
struct C_00dd6d10_s00aeab40 { void FUN_00dd6d10(unsigned int, unsigned int); };
struct C_00f67d90_s00aeab40 { int FUN_00f67d90(); };
struct C_01045a60_s00aeab40 { void FUN_01045a60(unsigned int, unsigned int); };
// @ 0x00aeab40
void SpaceTool::RemoveByKey(int key) {
    int t1004 = *(int*)((char*)this + 36);
    if (t1004 != *(int*)((char*)this + 40)) {
        int t1006 = t1004 + 4;
        do {
            int t1007 = *(int*)t1004;
            if (*(unsigned char*)((char*)t1007 + 48) != 0) {
                if (*(int*)((char*)t1007 + 52) == (int)key) {
                    ((C_00dd6d10_s00aeab40*)((int)R_s00aeab40::FUN_00b3d3e0()))->FUN_00dd6d10((unsigned int)((int)(*(int*)((char*)t1007 + 20))), 0);
                    int t1017 = *(int*)t1004;
                    ((C_01045a60_s00aeab40*)((int)R_s00aeab40::FUN_01046fc0()))->FUN_01045a60((unsigned int)((int)(*(int*)((char*)t1017 + 16))), 1);
                    int t1026 = *(int*)((char*)this + 40);
                    if ((unsigned int)t1006 < t1026) {
                        CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const *)t1006, (EA::AutoRefCount<EA::COM::IUnknown32> const *)t1026, (EA::AutoRefCount<EA::COM::IUnknown32> *)t1004);
                    }
                    *(int*)((char*)this + 40) += (-4);
                    int t1030 = *(volatile int*)((char*)this + 40);
                    int t1031 = *(int*)t1030;
                    if (t1031 != 0) {
                        ((il2c_vc0_s00aeab40*)t1031)->s1();
                    }
                    ((C_00c77bf0_s00aeab40*)((int)((C_00f67d90_s00aeab40*)((int)R_s00aeab40::FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c77bf0(92236422);
                    continue;
                }
            }
            t1004 = t1004 + 4;
            t1006 = t1006 + 4;
        } while (t1004 != *(int*)((char*)this + 40));
    }
}

struct il2c_vc0_s00aeae10 {
    virtual void s0(); virtual void s1();
};
// @ 0x00aeae10
E12* Vec12::erase(E12* first, E12* last) {
    int t1006 = (int)this;
    int t1007 = *(int*)&mpEnd;
    int t1008 = (int)Ns00ae9490::move_assign((Ns00ae9490::E12 *)last, (Ns00ae9490::E12 *)t1007, (Ns00ae9490::E12 *)first);
    int t1011 = *(int*)&mpEnd;
    if ((unsigned int)t1008 < t1011) {
        int t1014 = t1008 + 8;
        int t1021 = (int)(unsigned int)((unsigned int)((t1011 - t1008) - 1) / 12) + 1;
        do {
            int t1022 = *(int*)t1014;
            if (t1022 != 0) {
                ((il2c_vc0_s00aeae10*)t1022)->s1();
            }
            t1014 = t1014 + 12;
            t1021 = t1021 - 1;
        } while (t1021 != 0);
    }
    int t1036 = ((int)last - (int)first) / (-12);
    int t1037 = t1036 + (t1036 * 2);
    int t1038 = t1037 + t1037;
    *(int*)&mpEnd += (t1038 + t1038);
    return (E12*)first;
}

struct il2c_vc0_s00aeb090 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc1_s00aeb090 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00aeb090 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00aeb090 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00aeb090 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int, int, int);
};
extern "C" int __cdecl FUN_0067dcc0(...);
// @ 0x00aeb090
void SpaceTool::Cleanup() {
    if ((int)mp20 != 0) {
        ((Ns00ae9490::SpaceTool*)this)->OnShutdown0();
        ((il2c_vc0_s00aeb090*)FUN_0067dcc0())->s6(76600361, 0, 0, 0);
    }
    ((il2c_vc1_s00aeb090*)(int)((int(__cdecl*)(...))&FUN_00aed4d0)())->s1();
    ((void(__cdecl*)(...))&FUN_00aed3d0)();
    if ((int)::SP::SpaceGameGet() != 0) {
        int t1033 = (int)::SP::SpaceGameGet() + 24;
        if (*(int*)t1033 != 0) {
            int t1038 = (int)::SP::SpaceGameGet() + 24;
            ((cSPUISpaceTrading*)*(int*)t1038)->Fn10762D0();
            int t1046 = (int)::SP::SpaceGameGet() + 24;
            int t1045 = *(int*)t1046;
            if (t1045 != 0) {
                *(int*)t1046 = 0;
                ((il2c_vc2_s00aeb090*)t1045)->s1();
            }
        }
    }
    ((::CommScreenView*)(int)((int(__cdecl*)(...))&FUN_00dd1ca0)())->Shutdown();
    typedef EA::AutoRefCount<EA::Trace::ILogReporter> ReporterRef;
    ((eastl::vector<ReporterRef, eastl::sp_vector_allocator>*)((int)this + 36))->erase(*(ReporterRef**)((char*)this + 36), *(ReporterRef**)((char*)this + 40));
    int t1065 = *(int*)&mp20;
    if (t1065 != 0) {
        mp20 = 0;
        ((il2c_vc3_s00aeb090*)t1065)->s1();
    }
    ((il2c_vc4_s00aeb090*)FUN_0067dcc0())->s5(110899988, 0, 0);
}

void PtrVec::DoInsertValue(void** position, void* const& value) {
  void** pEnd = mpEnd;
  if (pEnd != mpCapacity) {
    void** pValue = (void**)&value;
    if (pValue >= position && pValue < pEnd)
      ++pValue;
    if (pEnd) {
      void* prev = pEnd[-1];
      *pEnd = prev;
      addref(prev);
    }
    eastl_move_backward(position, mpEnd - 1, mpEnd);
    void* v = *pValue;
    void* old = *position;
    if (v != old) {
      addref(v);
      *position = v;
      relref(old);
    }
    mpEnd = pEnd + 1;
    return;
  }
  int nSize = (int)(pEnd - mpBegin);
  int nNew;
  void** oldBegin = mpBegin;
  void** oldEnd = pEnd;
  void** pNewData;
  if (nSize == 0) {
    nNew = 1;
    pNewData = (void**)::operator new[](nNew * 4, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  } else {
    nNew = nSize * 2;
    if (nNew == 0)
      pNewData = 0;
    else
      pNewData = (void**)::operator new[](nNew * 4, "Simulator", 0, 0,
          "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  }
  {
    u32 nPre = (u32)((char*)position - (char*)oldBegin);
    void** pos = (void**)((char*)eastl_uninit_copy(pNewData, oldBegin, nPre) + nPre);
    if (pos) {
      void* v = value;
      *pos = v;
      addref(v);
    }
    u32 nPost = (u32)((char*)oldEnd - (char*)position);
    void** newEnd = (void**)((char*)eastl_uninit_copy(pos + 1, position, nPost) + nPost);
    if (oldBegin && *((int*)oldBegin - 1) != 0)
      ::operator delete[](oldBegin);
    mpBegin = pNewData;
    mpEnd = newEnd;
    mpCapacity = pNewData + nNew;
  }
}

// @ 0x00aeb160
void* SpaceTool::AddEntry(int a1, int a2, int a3, int a4, void* a5, int a6, int a7) {
  void* mem = ::operator new[](0xa0, "Simulator", 0, 0, 0, 0);
  ToolEntry* e = mem ? (ToolEntry*)((EntryCtor*)mem)->ctor() : 0;
  e->m18 = a1;
  e->mType = 0;
  e->m34 = a2;
  e->m38 = a3;
  e->m3c = a4;
  e->m40 = (ToolRefObject*)a5;
  e->m44 = a6;
  e->m48 = a7;
  mVec.push_back(::EA::AutoRefCount<ToolEntry>(e));
  return e;
}

// @ 0x00aeb240
void* SpaceTool::CreateEntry(void* obj, void* a2, int a3, int a4, int a5, int a6) {
  ToolCivilization* civ = 0;
  void* mem = ::operator new[](0xa0, "Simulator", 0, 0, 0, 0);
  ToolEntry* e = mem ? (ToolEntry*)((EntryCtor*)mem)->ctor() : 0;
  e->mType = 1;
  ((::SP::cPlayer_s00c7_7380*)((CTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())
      ->HasFlagOrInsert(0x52da1f8);
  CCity* city;
  if (obj != 0) {
    civ = (ToolCivilization*)((ToolGameObject*)obj)->Cast(0x901f1362);
    city = (CCity*)((ToolGameObject*)obj)->Cast(0xee9b2232);
  } else {
    city = 0;
  }
  if (civ != 0)
    e->m28 = civ;
  else if (city != 0)
    e->m20 = (ToolRefObject*)city;
  e->m24 = (ToolRefObject*)a2;
  e->m34 = a3;
  e->m38 = a4;
  e->m3c = a5;
  e->m44 = a6;
  mVec.push_back(::EA::AutoRefCount<ToolEntry>(e));
  if (city != 0)
    civ = (ToolCivilization*)city->FUN_00bd9bf0();
  if (civ != ((CNounMgr*)::SP::NounManager())->FUN_00b25fb0()) {
    unsigned int id = civ->GetID();
    ((::PlanetCls*)::SP::GetActivePlanet())->FUN_00c74550(&id);
  }
  return e;
}
}  // namespace Ns00aea5d0

// 0x00aebe90
// CommDialogHost::ShowDialog stays in match/slices/s00aebe90/s00aebe90.cpp: complete
// reconstruction, but size 3409 vs retail 4337 with different register allocation,
// inlining and ordering; not duplicated here.


// ---- forwarders to definitions declared later in this file ----
struct SlotVirtuals_s00aeba50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual SlotVirtuals_s00aeba50* GetRecord();   // slot 8
};
struct RecordVirtuals_s00aeba50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual int GetStream();                        // slot 6
};
struct RefVirtuals_s00aeba50 { virtual void AddRef(); virtual void Release(); };
struct C_00aea510_s00aeba50 { void FUN_00aea510(unsigned int count); };   // 0x00aea510
struct EntryRef_s00aeba50 {
    __forceinline void Release()
    {
        RefVirtuals_s00aeba50* p = *(RefVirtuals_s00aeba50**)this;
        if (p)
            p->Release();
    }
};

// @ 0x00aeba50
void __cdecl FUN_00aeba50(SlotVirtuals_s00aeba50* stream, ::Ns00aea5d0::Vec12* vec)
{
    int count;
    ::Ns00aea5d0::Vec12* v = vec;
    v->erase(vec->mpBegin, vec->mpEnd);
    SlotVirtuals_s00aeba50* __restrict source = stream;
    *(int*)&count = 0;
    int record = (int)source->GetRecord();
    int io = ((RecordVirtuals_s00aeba50*)record)->GetStream();
    ::EA::IO::ReadInt32((::EA::IO::IStream*)io, &count, 1, 0);
    ((C_00aea510_s00aeba50*)vec)->FUN_00aea510(count);
    unsigned int i = 0;
    if ((unsigned int)count > i) {
        do {
            int entry[3];
            entry[2] = 0;
            ((::Ns00ae9490::E12*)entry)->Read((void*)stream);
            int end = (int)vec->mpEnd;
            do {
                if ((unsigned int)end < (unsigned int)vec->mpCapacity) {
                    *(int*)((char*)vec + 4) = end + 12;
                    if (end != 0) {
                        *(int*)end = entry[0];
                        *(int*)(end + 4) = entry[1];
                        *(int*)(end + 8) = entry[2];
                        int ref = entry[2];
                        if (ref == 0)
                            break;
                        ((RefVirtuals_s00aeba50*)ref)->AddRef();
                    }
                } else {
                    v->DoInsertValue((::Ns00aea5d0::E12*)end, *(const ::Ns00aea5d0::E12*)entry);
                }
                ((EntryRef_s00aeba50*)&entry[2])->Release();
            } while (0);
            i++;
        } while (i < (unsigned int)count);
    }
    ((SlotVirtuals_s00aeba50*)stream)->s7();
}

__forceinline void Ns00aeb3e0::SpaceTool::FUN_00aeb090() { ((::Ns00aea5d0::SpaceTool*)this)->Cleanup(); }
__forceinline void* Ns00aeb3e0::SpaceTool::FUN_00aeb160(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    return ((::Ns00aea5d0::SpaceTool*)this)->AddEntry(a1, a2, a3, a4, (void*)a5, a6, a7);
}
__forceinline void* Ns00aeb3e0::SpaceTool::FUN_00aeb240(int a1, int a2, int a3, int a4, int a5, int a6)
{
    return ((::Ns00aea5d0::SpaceTool*)this)->CreateEntry((void*)a1, (void*)a2, a3, a4, a5, a6);
}
__forceinline u8 Ns00ae9490::SpaceTool::FUN_00ae9390() { return ((::Ns00ae8390::Host*)this)->FUN_00ae9390(); }
__forceinline void Ns00ae4fd0::SimSingleton_s00ae4fd0::UpdateTurretTargets(void* city)
{
    ((::SimSingleton*)this)->PickTurretTargets(city);
}
