// src/game/SPGonzago/SPCombatant.cpp -- migrated from slice(s) s00bfcc80, s00bfbbf0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCombatant.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14698f0[];
extern "C" unsigned short const* const g_grobTable[];
extern "C" unsigned short const* const g_grobBaseTable[];

#include "SP/Accessor.h"
#include "EA/Messaging/Server.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cCity.h"
#include "SP/cCombatant.h"
#include "SP/cVarListSerializer.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cSPSpaceToolData.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/ResourceMan/Record.h"
#include "EA/Swarm/cIVisualEffect.h"

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// unnamed retail callees and globals (address in the comment)
// 0x00b69930 is defined in SPGonzago/_at_00b60000.cpp with C linkage as
// void FUN_00b69930(IV_s00b6_94a0*, float, char) throw(...); the shared opaque
// void* view keeps the calls here identical while spelling the same symbol.
extern "C" void FUN_00b69930(void* obj, float value, char extra = 0) throw(...);   // 0x00b69930, cdecl, 3 args
extern void  EA_IO_WriteUint32(void* s, const void* data, int n, int f);   // 0x0093aa70
extern void  EA_IO_ReadInt32(void* s, void* data, int n, int f);           // 0x0093a780
extern double F_eec5c0(void* obj);                                   // 0x00eec5c0, cdecl
extern "C" bool  FUN_00b18850(void* obj) throw(...);                                    // 0x00b18850, cdecl
extern "C" bool  FUN_00b18810(void* obj) throw(...);                                    // 0x00b18810, cdecl
extern "C" bool  FUN_00b187d0(void* obj) throw(...);                                    // 0x00b187d0, cdecl
extern "C" bool  FUN_00b18830(void* obj) throw(...);                                    // 0x00b18830, cdecl
extern "C" bool  FUN_00b18760(void* obj) throw(...);                                    // 0x00b18760, cdecl
extern "C" bool  FUN_00b18870(void* obj) throw(...);                                    // 0x00b18870, cdecl
namespace SP { void* GetUFOSimulator(); }
extern float g_defPoint[3];                                          // 0x0168cb6c, 0x0168cb70, 0x0168cb74
#include <math.h>
#include <stddef.h>
#include <intrin.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/SlotMessage.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cSPTimer.h"
struct VObjQ;
extern "C" bool FUN_00b187b0(VObjQ*) throw(...);  // 0x00b187b0
struct Opaque_s00bd_dd10 {  // defined in SPGonzago/SmallFunctions.cpp
    void* F_bddd10();  // 0x00bddd10
};
struct SpaceTool_s0104_bdc0 {  // defined in SPGonzago/SmallFunctions.cpp
    float Get0b();  // 0x0104bdc0
};
struct cEmpire_s0108_db30 {  // defined in Havok/SmallFunctions.cpp
    void* GetShipList();  // 0x0108db30
};
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
namespace eastl { struct rbtree_node_base; }
void operator delete[](void*);  // 0x00f47380
namespace SP {
struct cGameData_s00b1_81d0 {  // defined in SPGonzago/SPGameData.cpp
    unsigned int GetDefinition();  // 0x00b18530
}; }
struct Stimuli {  // defined in SPGonzago/SPCreatureBase.cpp
    void* Find(unsigned int, unsigned int);  // 0x00bc96a0
};
struct Obj {  // defined in SPGonzago/_at_00f20000.cpp
    bool fn25330();  // 0x00f25330
    bool fn25370();  // 0x00f25370
};
namespace SP {
struct cSPSpaceToolData_s0104_bcc0 {  // defined in SPGonzago/SPToolManager.cpp
    int GetCooldown();  // 0x0104bde0
}; }
class cSPCreatureBase;
struct cStimulusContext;
cSPCreatureBase* WatchMemoryBlock(cStimulusContext*);  // 0x00d999d0
struct Obj;
float FUN_00b685e0(Obj*);  // 0x00b685e0
bool FUN_00b673c0(void*);  // 0x00b673c0
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// ---- items of slice s00bfbbf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void  EA_IO_WriteUint32(void* s, const void* data, int n, int f);   // 0x0093aa70
extern void  EA_IO_ReadInt32(void* s, void* data, int n, int f);           // 0x0093a780
namespace s00f3ede0 {
struct SlotRef;
struct SimGlobals { int GetTutorialRowOffset(SlotRef* ref); };   // 0x00f3f950
}
struct Opaque {                                // __thiscall callees (bodies elsewhere)
};
extern double F_eec5c0(void* obj);                                   // 0x00eec5c0, cdecl
extern "C" bool  FUN_00b18850(void* obj) throw(...);                                    // 0x00b18850, cdecl
extern "C" bool  FUN_00b18810(void* obj) throw(...);                                    // 0x00b18810, cdecl
extern "C" bool  FUN_00b187d0(void* obj) throw(...);                                    // 0x00b187d0, cdecl
extern "C" bool  FUN_00b18830(void* obj) throw(...);                                    // 0x00b18830, cdecl
extern "C" bool  FUN_00b18760(void* obj) throw(...);                                    // 0x00b18760, cdecl
extern "C" bool  FUN_00b18870(void* obj) throw(...);                                    // 0x00b18870, cdecl
extern float g_defPoint[3];                                          // 0x0168cb6c, 0x0168cb70, 0x0168cb74
struct Timer {
    char body[0x20];                                   // +0x000 (only the head is addressed)
    bool IsRunning();                                  // 0x00feba90
    unsigned long long GetElapsedTime();               // 0x00bc3190, edx:eax
    void Restart();                                    // 0x00bc3130
    void Stop();                                       // 0x00bc3110
};
struct VtObj {
    void** vt;                                         // +0x000
    bool NodePresent();                                // 0x00bfc3a0
    bool NodePresentArg(int unused);                   // 0x00bfc3d0
    bool GateCheck(VtObj* other);                      // 0x00bfc7a0
    void GameDataCenter(Vector3* out);                    // 0x00bfc8a0
    bool TrikeCheck(int arg);                          // 0x00bfc900
};
struct Sim {
    void** vt;                                         // +0x000
    char pad_004[0x028 - 0x004];
    void* p_028;                                       // +0x028
    float m_02c;                                       // +0x02c
    void* p_030;                                       // +0x030
    int   m_034;                                       // +0x034
    float m_038;                                       // +0x038
    int   m_03c;                                       // +0x03c
    char pad_040[0x044 - 0x040];
    void* p_044;                                       // +0x044
    void* p_048;                                       // +0x048
    char pad_04c[0x074 - 0x04c];
    float m_074;                                       // +0x074
    float m_078;                                       // +0x078
    float m_07c;                                       // +0x07c
    char pad_080[0x084 - 0x080];
    char* p_084;                                       // +0x084
    char* p_088;                                       // +0x088
    char pad_08c[0x098 - 0x08c];
    Timer timer_98;                                    // +0x098
    unsigned int m_0b8;                                // +0x0b8
    void* arr_bc[3];                                   // +0x0bc
    double SimValue();                                 // 0x00bfcb10
    bool TakeDefaultPoint(Vector3* out);                  // 0x00bfcb90
};
// 0x0104fff0 is defined in SPGonzago/SPToolManager.cpp with C linkage as
// extern "C" int32_t __fastcall FUN_0104fff0(CToolObject*) throw(...).
// The object's vtable slot +5 yields the tool object passed to it.  The result
// is only tested as true/false here, so a bool return view is ABI-identical.
extern "C" bool __fastcall FUN_0104fff0(void* pThis) throw(...);
struct Node0x14 {
    void** vt;                                         // +0x000
    float Fn104be30();                                 // 0x0104be30, thiscall, no stack args
};
struct AnimObj {                                       // 0x00bfc900 target object
    char pad_000[0xb4c];
    void* p_b4c;                                       // +0xb4c
    char pad_b50[0x0b58 - 0x0b50];
    unsigned int flags;                                // +0xb58
};
// ---- items of slice s00bfbbf0 end

// ---- items of slice s00bfcc80 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma pack(push, 1)
#pragma pack(pop)
struct RcMap    {                                                // 0x009A9600-style thiscall
    void* mRoot;
    // ~rbtree body: DoNukeSubtree(mAnchor.mpNodeParent), the anchor parent at tree +0x0c.
    void NukeAll() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)(((void**)this)[3])); }
};
struct CombatantRef {                                           // a counted pointer member
    void* mpObject;                                             // +0x00
    CombatantRef() : mpObject(0) {}
    operator void*() const { return mpObject; }
};
struct CombatantVec {                                           // an eastl::vector
    void* mpBegin;                                              // +0x00
    void* mpEnd;                                                // +0x04
    void* mpCapacity;                                           // +0x08
    CombatantVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct CombatantTreeAnchor {                                    // eastl::rbtree_node_base
    void*    mpNodeRight;                                       // +0x00
    void*    mpNodeLeft;                                        // +0x04
    void*    mpNodeParent;                                      // +0x08
    char     mColor;                                            // +0x0c
};
struct CombatantTree {                                          // the hostile map, an eastl::rbtree
    uint32_t mCompare;                                          // +0x00
    CombatantTreeAnchor mAnchor;                                // +0x04
    uint32_t mnSize;                                            // +0x14

    CombatantTree() : mAnchor() { reset(); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void NukeAll() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)mAnchor.mpNodeParent); }
};
struct cCombatant {
    void**   vftable;                                           // +0x00
    uint32_t pad04;                                             // +0x04
    unsigned char mIgnoreCombatLineTest;                        // +0x08
    unsigned char mLineTestIgnoresFriendlies;                   // +0x09
    unsigned char pad0a[2];                                     // +0x0a
    CombatantTree mMap0c;                                       // +0x0c hostile tree
    void*    mActiveTarget24;                                   // +0x24
    CombatantRef mNextTarget28;                                 // +0x28
    float    mField2c;                                          // +0x2c
    CombatantRef mField30;                                      // +0x30
    uint32_t mField34;                                          // +0x34
    float    mHealth38;                                         // +0x38
    uint32_t mDamageState3c;                                    // +0x3c
    float    mField40;                                          // +0x40
    CombatantRef mField44;                                      // +0x44
    CombatantRef mField48;                                      // +0x48
    float    mField4c;                                          // +0x4c
    float    mField50;                                          // +0x50
    float    mField54;                                          // +0x54
    CombatantVec mHostiles58;                                   // +0x58
    uint32_t pad64[2];                                          // +0x64
    unsigned char mStunFlag6c;                                  // +0x6c
    unsigned char pad6d[3];                                     // +0x6d
    uint32_t mStunTimer70;                                      // +0x70
    float    mField74;                                          // +0x74
    float    mField78;                                          // +0x78
    float    mField7c;                                          // +0x7c
    unsigned char mByte80;                                      // +0x80
    unsigned char mByte81;                                      // +0x81
    unsigned char pad82[2];                                     // +0x82
    CombatantVec mVec84;                                        // +0x84
    uint32_t pad90[2];                                          // +0x90
    uint32_t mTimer98[9];                                       // +0x98 (cGonzagoTimer, 0x24 bytes)
    void*    mSlotsBc[3];                                       // +0xbc

    cCombatant();                                               // 0x00BFD4E0
    ~cCombatant();                                              // 0x00BFCD00
    void  TakeHit(float amount, void* pos, int type, void* flags, void* source); // 0x00BFCDD0
};
struct Matrix3 { float m[9]; };                                 // 0x24 (column-major rows)
struct Placement {
    unsigned short flags;                                       // +0x00
    short          count;                                       // +0x02
    Vector3        pos;                                         // +0x04
    float          scale;                                       // +0x10
    Matrix3        basis;                                       // +0x14
};
struct OrientObject {
    void** vftable;                                             // +0x00
    unsigned char pad04[0x2c];                                  // +0x04..+0x30
    void*  mEffectHandle30;                                     // +0x30
};
struct RcHandle {                                               // effect handle, Apply at vtable +0x18
virtual void _v0();
virtual void _v1();
virtual void _v2();
virtual void _v3();
virtual void _v4();
virtual void _v5();
    virtual void Apply(Placement* p);                           // vtable +0x18
};
struct HostileEntry {
    void*    vftable;                                           // +0x00
    uint32_t mRefCount4;                                        // +0x04
    uint32_t mField08;                                          // +0x08
    uint32_t mField0c;                                          // +0x0c
    uint32_t mField10;                                          // +0x10
    uint32_t mField14;                                          // +0x14
    unsigned char mByte18;                                      // +0x18
    uint32_t mField1c;                                          // +0x1c
    uint32_t mField20;                                          // +0x20
    uint32_t pad24;                                             // +0x24

    HostileEntry& operator=(const HostileEntry& src)
    {
        mField08 = src.mField08;
        mField0c = src.mField0c;
        mField10 = src.mField10;
        mField14 = src.mField14;
        mByte18 = src.mByte18;
        mField1c = src.mField1c;
        mField20 = src.mField20;
        return *this;
    }
};
extern "C" void*  SpaceGameGet() throw(...);                                          // 0x01002BD0
// `this` stand-in for retail thiscall functions whose class is not recovered yet (address in the member's comment)
struct ThisCall {
    void*  GetToolFromToolID(void* id);                                  // 0x00FF3D40 GetToolFromToolID (ret 4)
};
extern "C" void*  FUN_00d61ce0(void* out, unsigned a, void* b, void* c) throw(...);   // 0x00D61CE0
extern "C" void   fn24b30(void* o) throw(...);                                   // 0x00F24B30
namespace SP { class cPlanetModel; }
namespace SP { cPlanetModel* PlanetModel(); }
void   OrthogonalVector(Vector3* out, const Vector3* in);       // 0x006985B0
namespace rw { namespace math { namespace fpu { template <class T, int N> struct Matrix33Template; } } }
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromFacingAndUp(rw::math::fpu::Matrix33Template<float, 0>* out,
                                                                 const Vector3& facing, const Vector3& up); // 0x0069B440
}
struct RcSlot {                                                 // a released effect handle
    virtual void _v0();
    virtual void Release4();                                    // vtable +0x04
virtual void _v2();
virtual void _v3();
    virtual int IsActive();                                     // vtable +0x10
virtual void _v5();
virtual void _v6();
virtual void _v7();
virtual void _v8();
virtual void _v9();
virtual void _v10();
virtual void _v11();
virtual void _v12();
virtual void _v13();
virtual void _v14();
virtual void _v15();
virtual void _v16();
virtual void _v17();
virtual void _v18();
virtual void _v19();
virtual void _v20();
virtual void _v21();
virtual void _v22();
virtual void _v23();
virtual void _v24();
    virtual void Release64();                                   // vtable +0x64
};
struct RcEffectMgr {                                            // effect manager (SP::EffectsManager)
virtual void _v0();
virtual void _v1();
virtual void _v2();
virtual void _v3();
virtual void _v4();
virtual void _v5();
virtual void _v6();
virtual void _v7();
virtual void _v8();
virtual void _v9();
virtual void _v10();
    virtual int AddSlot(int id, int zero, int slot);             // vtable +0x2c
};
struct RcVecStore { uint32_t mElemCount; };                     // SGI vector header word before begin
struct CombatantListHead {                                      // the intrusive list head embedded at cCombatant+0x10
    void*    mNext;                                             // +0x00
    void*    mPrev;                                             // +0x04
    void*    mLive;                                             // +0x08
    uint32_t mField0c;                                          // +0x0c (mByte1c plus padding, written as a dword)
};
struct RcMsg {                                                  // MessageServer
virtual void _v0();
virtual void _v1();
virtual void _v2();
virtual void _v3();
    virtual void _v4();
    virtual void Send(unsigned id, void* msg, unsigned flags);   // vtable +0x14
};
struct Msg5 {                                               // MessageBasicRC<5>-shaped message
    void** vftable;                                         // +0x00
    uint32_t mField04;                                      // +0x04
    void*  mData08;                                         // +0x08
    uint32_t mField0c;                                      // +0x0c
    uint32_t mField10;                                      // +0x10
};
struct SubFlagsView {                                       // opaque sub-object; its state flags word sits at +0xb58
    uint32_t padB58[0x2d6];                                 // +0x00..+0xb58
    uint32_t mFlagsB58;                                     // +0xb58
};
typedef void* (*GetAccessor)(void*);
typedef void* (*GetAccessor2)(void*, void*);
typedef void* (*GetAccessor3)(void*, void*, void*);
typedef void  (*GetHandle)(void*);
typedef char  (*GetChar)(void*);
typedef float (*GetFloat)(void*);
typedef void* (*GetVector)(void*);
// ---- items of slice s00bfcc80 end

// @ 0x00bfc3a0
bool VtObj::NodePresent()
{
    if (((void* (__thiscall*)(void*))this->vt[5])(this) == 0)
        return false;
    return FUN_0104fff0(((Node0x14* (__thiscall*)(void*))this->vt[5])(this));
}

// @ 0x00bfc3d0
bool VtObj::NodePresentArg(int unused)
{
    if (((void* (__thiscall*)(void*))this->vt[5])(this) == 0)
        return false;
    return FUN_0104fff0(((Node0x14* (__thiscall*)(void*))this->vt[5])(this));
}

// @ 0x00bfc400
float SP::cCombatant::GetWeaponRange()
{
    if (GetActiveWeapon() == 0)
        return 0.0f;
    return GetActiveWeapon()->GetMaxRange();
}

// @ 0x00bfc430
void SP::cCombatant::NodeApply(int value)
{
    FUN_00b69930(AsGameData(), FUN_00b685e0((Obj*)(AsGameData())), value);
}

// @ 0x00bfc490
float SP::cCombatant::GetHealthPointPercent() const
{
    return mHealthPoints / GetMaxHealthPoints();
}

extern "C" SP::cDataSerializerGeneric gCombatantSerializerList[]; // 0x01570858
// @ 0x00bfc4a0
bool SP::cCombatant::Write(SP::cIObjectDatabaseOStream& stream) const
{
    EA::ResourceMan::Record* __restrict record = stream.GetRecord();
    uint32_t value = 0x013f94d4;
    EA::IO::IStream* writer = record->GetStream();
    EA::IO::WriteUint32(writer, &value, 1, 0);
    uint32_t damageState = mDamageState;
    EA::ResourceMan::Record* __restrict damageRecord = stream.GetRecord();
    value = damageState;
    writer = damageRecord->GetStream();
    EA::IO::WriteUint32(writer, &value, 1, 0);
    SP::cVarListSerializer serializer(this, gCombatantSerializerList, 0x01a80d26);
    return serializer.Serialize(stream);
}

// @ 0x00bfc540
bool SP::cCombatant::Read(SP::cIObjectDatabaseIStream& stream)
{
    EA::ResourceMan::Record* __restrict record = stream.GetRecord();
    int32_t tag;
    EA::IO::IStream* reader = record->GetStream();
    EA::IO::ReadInt32(reader, &tag, 1, 0);
    record = stream.GetRecord();
    int32_t value;
    reader = record->GetStream();
    EA::IO::ReadInt32(reader, &value, 1, 0);
    mDamageState = (eDamageState)value;
    SP::cVarListSerializer serializer(this, gCombatantSerializerList, 0x01a80d26);
    return serializer.Serialize(stream);
}

// @ 0x00bfc600
int SP::cCombatant::IsStunned()
{
    if (mStunTimer.IsRunning()) {
        unsigned long long elapsed = mStunTimer.GetElapsedTime();
        if (elapsed < (unsigned long long)mStunDuration)
            return 1;
    }
    return 0;
}

// @ 0x00bfc640
void SP::cCombatant::AddStunTime(unsigned int amount)
{
    if (mStunTimer.IsRunning()) {
        unsigned int duration = mStunDuration;
        unsigned long long elapsed = mStunTimer.GetElapsedTime();
        if (elapsed < (unsigned long long)duration) {
            mStunDuration = duration + amount;
            return;
        }
    }
    mStunDuration = amount;
    mStunTimer.Restart();
}

// @ 0x00bfc6a0
void SP::cCombatant::TimedStop()
{
    mStunDuration = 0;
    mStunTimer.Stop();
}

// Clears an effect handle before releasing what it held (AutoRefCount::Reset tests first, then clears).
static __forceinline void DropEffect(EA::AutoRefCount<EA::Swarm::cIVisualEffect>& handle)
{
    EA::Swarm::cIVisualEffect* effect = handle.mpObject;
    handle.mpObject = 0;
    if (effect)
        effect->Release();
}

// @ 0x00bfc720
void SP::cCombatant::ReleaseSlots()
{
    mpLastAttacker.Reset();
    mObjectSelectionEffect.Reset();
    mActiveTarget.Reset();
    mNextTarget.Reset();
    for (int i = 0; i < 3; i++) {
        if (mRetailEffects[i])
            DropEffect(mRetailEffects[i]);
    }
}

// @ 0x00bfc7a0
bool VtObj::GateCheck(VtObj* other)
{
    if (((void* (__thiscall*)(void*))this->vt[5])(this) == 0)
        return false;
    float reach = ((Node0x14* (__thiscall*)(void*))this->vt[5])(this)->Fn104be30();
    if (reach != -1.0f) {
        VtObj* mine = ((VtObj* (__thiscall*)(void*))this->vt[2])(this);
        VtObj* theirs = ((VtObj* (__thiscall*)(void*))other->vt[2])(other);
        Vector3* pa = ((Vector3* (__thiscall*)(void*))mine->vt[11])(mine);
        Vector3* pb = ((Vector3* (__thiscall*)(void*))theirs->vt[11])(theirs);
        float dx = pb->x - pa->x;
        float dy = pb->y - pa->y;
        float dz = pb->z - pa->z;
        float dist = sqrtf(dy * dy + (dx * dx + dz * dz));
        float limit = ((Node0x14* (__thiscall*)(void*))this->vt[5])(this)->Fn104be30();
        return dist <= limit;
    }
    return true;
}

// @ 0x00bfc8a0
void VtObj::GameDataCenter(Vector3* out)
{
    float bounds[6];
    VtObj* owner = ((VtObj* (__thiscall*)(void*))this->vt[2])(this);
    const float* src = (const float*)((float* (__thiscall*)(void*, float*))owner->vt[27])(owner, bounds);
    const Vector3* box = (const Vector3*)src;
    const Vector3& low = box[0];
    const Vector3& high = box[1];
    Vector3 center;
    center.x = low.x + high.x;
    center.y = low.y + high.y;
    center.z = low.z + high.z;
    center.x *= 0.5f;
    center.y *= 0.5f;
    center.z *= 0.5f;
    out->x = center.x;
    out->y = center.y;
    out->z = center.z;
}

// The creature record reached through the cast: two state bits at +0xb58.
struct Creature_00bfc900 {
    char pad_000[0xb4c];
    void* p_b4c;                                       // +0xb4c
    char pad_b50[0x0b58 - 0x0b50];
    unsigned int mFlags;                               // +0xb58
    bool Bit8() const { return ((mFlags >> 8) & 1) != 0; }
    bool Bit9() const { return ((mFlags >> 9) & 1) != 0; }
};

// @ 0x00bfc900
static bool TrikeCheck(VtObj* self, int arg)
{
    switch (SP::GetCurrentGameMode()) {
    case SP::kCreatureMode:
    case 0x1654c10: {
        if (self == 0)
            break;
        Creature_00bfc900* o = (Creature_00bfc900*)((void* (__thiscall*)(void*, int))self->vt[3])(self, 0xce9f6639);
        if (o == 0)
            break;
        if (!o->Bit9() && !o->Bit8()) {
            void* anim = ((Stimuli*)((char*)o->p_b4c + 8))->Find(0x400, 0);
            if (anim == 0)
                break;
            Creature_00bfc900* w = (Creature_00bfc900*)WatchMemoryBlock((cStimulusContext*)anim);
            if (w == 0)
                break;
            return w->Bit8() || w->Bit9();
        }
        return true;
    }
    case SP::kTribeMode:
        if (FUN_00b18850(self) || FUN_00b187b0((VObjQ*)self))
            return true;
        return false;
    case SP::kCivMode:
        if (FUN_00b18810(self) || FUN_00b187d0(self) || FUN_00b18830(self) || FUN_00b18760(self))
            return true;
        return false;
    case SP::kSpaceMode:
        if (self != 0) {
            AnimObj* o = (AnimObj*)((void* (__thiscall*)(void*, void*))self->vt[3])(self, (void*)0x013f94d4);
            if (o != 0 && (FUN_00b187d0(self) || FUN_00b18870(self) || FUN_00b18760(self))) {
                if (arg == SP::GetPlayerEmpireID()
                    || o == ((Opaque_s00bd_dd10*)(AnimObj*)((Opaque*)SP::GetUFOSimulator()))->F_bddd10())
                    return true;
            }
        }
        return false;
    }
    return false;
}

// @ 0x00bfca80
extern "C" void TrikeNotify(void* obj, void* owner, int extra) throw(...)
{
    if (TrikeCheck((VtObj*)obj, (int)owner) && FUN_00b673c0(obj))
        FUN_00b69930(obj, FUN_00b685e0((Obj*)obj), extra);
}

// @ 0x00bfcac0
void SP::cCombatant::ClearLastAttacker()
{
    mLastAttacker = 0xffffffff;
    _ReadWriteBarrier();
    mpLastAttacker.Reset();
}

// @ 0x00bfcae0
void SP::cCombatant::StopSelectionEffect()
{
    if (mObjectSelectionEffect) {
        mObjectSelectionEffect->Stop(EA::Swarm::cIVisualEffect::kSoftTransition);
        mObjectSelectionEffect.Reset();
    }
}

struct SimVt { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* GetObj(); };
struct ModeMgr_00bfcb10 {
    char pad0[0x74];
    Opaque* p74;
    char pad78[0xcc - 0x78];
    int mMode;
};
extern "C" ModeMgr_00bfcb10* gpGlobalUI; // 0x016c7aa4

// @ 0x00bfcb10
double Sim::SimValue()
{
    float saved = this->m_02c;
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        ModeMgr_00bfcb10* mgr = gpGlobalUI;
        if (mgr->mMode == 2) {
            void* o = ((SimVt*)this)->GetObj();
            int g = ((SP::cGameData_s00b1_81d0*)o)->GetDefinition();
            if (g && ((Obj*)g)->fn25330() && ((s00f3ede0::SimGlobals*)gpGlobalUI->p74)->GetTutorialRowOffset((s00f3ede0::SlotRef*)o))
                return F_eec5c0(o);
        } else if (mgr->mMode == 1) {
            return this->m_038;
        }
    }
    return saved;
}

// @ 0x00bfcb90
bool Sim::TakeDefaultPoint(Vector3* out)
{
    bool differ = this->m_074 != g_defPoint[0] || this->m_078 != g_defPoint[1] || this->m_07c != g_defPoint[2];
    if (differ) {
        *out = *reinterpret_cast<const Vector3*>(&this->m_074);
        *reinterpret_cast<Vector3*>(&this->m_074) = *reinterpret_cast<const Vector3*>(g_defPoint);
        return true;
    }
    return false;
}

// @ 0x00bfcc00
void SP::cCombatant::TickSlotArray()
{
    for (int i = 0; i < 3; i++) {
        if (mRetailEffects[i]) {
            if (!mRetailEffects[i]->IsRunning())
                DropEffect(mRetailEffects[i]);
        }
    }
}

// @ 0x00bfcc40
bool SP::cCombatant::IsHostileTo(unsigned int politicalEntity)
{
    for (tHostileEntry* entry = mHostileEntries.begin(); entry != mHostileEntries.end(); ++entry) {
        if (entry->mPoliticalEntity == politicalEntity) {
            unsigned long long elapsed = entry->mTimeSinceLastHostileAct.GetElapsedTime();
            if (elapsed < 0x4e20)
                return true;
            return false;
        }
    }
    return false;
}


// @ 0x00bfcc80
extern "C" int __fastcall FUN_00bfcc80(cCombatant* self, int, int a4)
{
    int t1003;
    int t1005;
    int t1006;
    int t1008;
    int t1011;
    int t1016;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    int t1029;
    int t1032;
    int t1033;
    int t1036;
    int t6;
    int t7;
    int found;
    t1003 = (int)((int)(self));
    t1005 = (int)((int)0);
    t1006 = (int)(t1003 + (int)188);
    found = 0;
    do {
        t1008 = (int)(*(int*)((char*)(t1006)));
        if (t1008 == (int)0 || (t1011 = (int)((RcSlot*)(t1008))->IsActive(), (unsigned char)(t1011) == (unsigned char)0)) {
            found = 1;
            break;
        }
        t1005 = (int)(t1005 + (int)1);
        t1006 = (int)(t1006 + (int)4);
    } while ((unsigned int)(t1005) < (unsigned int)3);
    if (found != 0) {
        if ((unsigned int)(t1005) < (unsigned int)3) {
            t1018 = (int)SP::EffectsManager();
            t1021 = (int)(*(int*)((char*)(t1003) + (t1005)*4 + 188));
            t6 = (int)(t1005 << (int)2);
            t7 = (int)(t1003 + t6);
            t1022 = (int)(t7 + (int)188);
            t1023 = (int)(t1018);
            if (t1021 != (int)0) {
                *(int*)((char*)(t1022)) = (int)((int)0);
                ((RcSlot*)(t1021))->Release4();
            }
            t1029 = (int)((int)(a4));
            t1032 = (int)(t1023);
            t1033 = (int)((RcEffectMgr*)(t1032))->AddSlot((int)(t1029), (int)((int)0), (int)(t1022));
            if ((unsigned char)(t1033) != (unsigned char)0) {
                t1036 = (int)(*(int*)((char*)(t1022)));
                return (int)(t1036);
            }
        }
    }
    t1016 = (int)((int)0);
    return (int)(t1016);
}

// @ 0x00bfcd00
cCombatant::~cCombatant()
{
    this->vftable = (void**)g_14698f0;
    // The three effect handles at +0xbc..+0xc8, released back-to-front.
    void** slot = this->mSlotsBc + 3;
    int n = 2;
    do {
        --slot;
        void* h = *slot;
        if (h != 0)
            ((RcSlot*)h)->Release4();
        --n;
    } while (n >= 0);
    ((SP::cGonzagoTimer*)((char*)this + 0x98))->SP::cGonzagoTimer::~cGonzagoTimer();
    // The mVec84 vector of 0x28-byte cGonzagoTimer elements.
    char* end = (char*)this->mVec84.mpEnd;
    char* begin = (char*)this->mVec84.mpBegin;
    while (begin < end) {
        ((SP::cGonzagoTimer*)begin)->SP::cGonzagoTimer::~cGonzagoTimer();
        begin += 0x28;
    }
    if (this->mVec84.mpBegin != 0 && ((RcVecStore*)this->mVec84.mpBegin)[-1].mElemCount != 0)
        operator delete[](this->mVec84.mpBegin);
    if (this->mHostiles58.mpBegin != 0 && ((RcVecStore*)this->mHostiles58.mpBegin)[-1].mElemCount != 0)
        operator delete[](this->mHostiles58.mpBegin);
    void* p;
    if ((p = this->mField48) != 0)
        ((RcSlot*)p)->Release64();
    if ((p = this->mField44) != 0)
        ((RcSlot*)p)->Release64();
    if ((p = this->mField30) != 0)
        ((RcSlot*)p)->Release4();
    if ((p = this->mNextTarget28) != 0)
        ((RcSlot*)p)->Release64();
    this->mMap0c.NukeAll();
}
namespace SP { SP::eGameMode GetCurrentGameMode(); }
namespace SP { unsigned int GetPlayerEmpireID(); }

struct R_s00bfcdd0 {
    static int __cdecl FUN_00d61ce0(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00bfcdd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
};
struct il2c_vc1_s00bfcdd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
struct il2c_vc2_s00bfcdd0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc3_s00bfcdd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc4_s00bfcdd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual int s29(int);
};
struct il2c_vc5_s00bfcdd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc6_s00bfcdd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc7_s00bfcdd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct il2c_vc8_s00bfcdd0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc9_s00bfcdd0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc10_s00bfcdd0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc11_s00bfcdd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual float s22();
};
struct il2c_vc12_s00bfcdd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual float s22();
};
struct il2c_vc13_s00bfcdd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc14_s00bfcdd0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
extern "C" unsigned char g_01622184[];
extern "C" unsigned char g_01654c05[];
extern "C" unsigned char g_01654c10[];
extern "C" unsigned char g_0168d064[];
extern "C" unsigned char g_017f243b[];
struct C_00421cf0_s00bfcdd0 { void FUN_00421cf0(); };
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00ff3d40_s00bfcdd0 { int FUN_00ff3d40(unsigned int); };
extern "C" int __cdecl FUN_00ffbe50(...);
// @ 0x00bfcdd0
void __fastcall Combatant_TakeHit(cCombatant* self, int, float amount, void* source, int type, Vector3* dir, void* flags)
{
    int t1001, t1007, t1022, t1045, t1056, t1061, t1065, t1079, t1085, t1089, t1095, t1099, t1100, t1101;
    int v_l68;
    int t1102;
    int t1115;
    int t1119;
    int t1140;
    int t1146;
    int t1149;
    float t1181;
    int v_l64[16];
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    int il2c_f5;
    t1001 = (int)flags;
    t1007 = *(int*)((char*)self + 40);
    if (t1001 != t1007) {
        if (t1001 != 0) {
            _ReadWriteBarrier();
            ((il2c_vc0_s00bfcdd0*)t1001)->s24();
        }
        *(int*)((char*)self + 40) = t1001;
        if (t1007 != 0) {
            ((il2c_vc1_s00bfcdd0*)t1007)->s25();
        }
    }
    il2c_f2 = 0;
    il2c_f3 = 0;
    if (t1001 != 0) {
        t1022 = t1001;
        if ((unsigned char)((int)((il2c_vc3_s00bfcdd0*)((int)((il2c_vc2_s00bfcdd0*)t1022)->s3()))->s11()) != (unsigned char)0) {
            t1001 = 0;
            il2c_f2 = 1;
        }
        if (il2c_f2 == 0) {
            if ((int)SP::GetCurrentGameMode() == (int)g_01654c05) {
                t1045 = (int)((il2c_vc4_s00bfcdd0*)((int)((SP::cSPSimulatorSpaceGame*)(int)SpaceGameGet())->GetPlayerInventory()))->s29((int)g_0168d064);
                if ((unsigned char)t1045 != (unsigned char)0) {
                    t1056 = (int)((C_00ff3d40_s00bfcdd0*)((int)((SP::cSPSimulatorSpaceGame*)((int)SpaceGameGet()))->GetPlayerInventory()))->FUN_00ff3d40((unsigned int)g_0168d064);
                    t1061 = (int)((SP::cSPSpaceToolData_s0104_bcc0*)t1056)->GetCooldown();
                    if (t1061 != (-1)) {
                        t1065 = t1056 + 136;
                        if ((unsigned char)((int)((SP::cSPTimer*)t1065)->IsRunning()) != (unsigned char)0) {
                            union { unsigned __int64 (SP::cSPTimer::*f)() const; int (SP::cSPTimer::*m)() const; } u = { &SP::cSPTimer::GetElapsedTime };
                            if ((t1061 - (((SP::cSPTimer*)t1065)->*u.m)()) > 0) {
                                t1079 = (int)((cEmpire_s0108_db30*)FUN_00ffbe50())->GetShipList();
                                t1085 = t1001;
                                t1089 = ((int)((il2c_vc5_s00bfcdd0*)t1085)->s4());
                                if (t1089 != (int)SP::GetPlayerEmpireID()) {
                                    t1095 = t1001;
                                    t1099 = (int)&flags;
                                    *(int*)&(flags) = ((int)((il2c_vc6_s00bfcdd0*)t1095)->s4());
                                    t1100 = *(int*)t1079;
                                    t1101 = (int)&v_l68;
                                    t1102 = (int)FUN_00d61ce0((void*)t1101, (unsigned)t1100, (void*)t1079, (void*)t1099);
                                    if (*(int*)t1102 == t1079) {
                                        il2c_f3 = 1;
                                    }
                                }
                                if (il2c_f3 == 0) {
                                    *(float*)&(amount) = (float)((((float)((SpaceTool_s0104_bdc0*)t1056)->Get0b()) * (float)amount));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    il2c_f1 = 0;
    if (*(unsigned char*)&self->mByte80 == 0) {
        if ((int)SP::GetCurrentGameMode() == (int)g_01654c10) {
            t1115 = (int)((il2c_vc7_s00bfcdd0*)self)->s23((int)g_017f243b);
            if (t1115 != 0) {
                t1119 = (int)((SP::cGameData_s00b1_81d0*)t1115)->GetDefinition();
                if (t1119 != 0) {
                    if ((unsigned char)((int)((Obj*)t1119)->fn25370()) == (unsigned char)0) {
                        il2c_f1 = 1;
                    }
                }
            }
        }
        if (il2c_f1 == 0) {
            if (*(int*)&self->mField34 != 2) {
                il2c_f4 = 0;
                if ((int)SP::GetCurrentGameMode() == (int)g_01654c05) {
                    if ((int)type == 10) {
                        il2c_f4 = 1;
                    }
                }
                if (il2c_f4 == 0) {
                    *(int*)&self->mDamageState3c = (int)source;
                    *(int*)&self->mField74 = *(int*)(char*)dir;
                    *(int*)&self->mField78 = *(int*)((char*)dir + 4);
                    *(int*)&self->mField7c = *(int*)((char*)dir + 8);
                }
                switch ((unsigned int)(((int)type + (-3)))) {
                  case 2:
                  case 3:
                  case 4:
                  case 5:
                  case 6:
                  case 7:
                  case 8:
                  case 10:
                  default:
                    t1140 = (int)((il2c_vc8_s00bfcdd0*)(int)self)->s3();
                    il2c_f5 = 0;
                    if (t1140 != 0) {
                        t1146 = (int)((il2c_vc9_s00bfcdd0*)t1140)->s3((int)((-805081592)));
                        if (t1146 != 0) {
                            t1149 = *(int*)((char*)t1146 + 2904);
                            if ((unsigned char)((unsigned char)((unsigned int)t1149 >> 9) & (unsigned char)1) != (unsigned char)0) {
                                *(unsigned char*)&(flags) = (unsigned char)1;
                                if ((t1149 & 8192) != 0) {
                                    il2c_f5 = 1;
                                }
                            }
                        }
                    }
                    if (il2c_f5 == 0) {
                        *(unsigned char*)&(flags) = (unsigned char)0;
                    }
                    TrikeNotify((void*)((int)((il2c_vc10_s00bfcdd0*)(int)self)->s3()), (void*)source, (int)flags);
                    if ((int)type == 10) {
                        if (*(int*)&self->mField34 != 2) {
                            *(float*)&self->mHealth38 = (float)((*(float*)&self->mHealth38) + (float)amount);
                        }
                        if (!((float)*(float*)&self->mHealth38 > ((float)((il2c_vc11_s00bfcdd0*)(int)self)->s22()))) {
                            break;
                        }
                        *(float*)&self->mHealth38 = (float)((float)((il2c_vc12_s00bfcdd0*)(int)self)->s22());
                        return;
                    }
                    if ((int)type != 11) {
                        t1181 = (*(float*)&self->mHealth38) - (float)amount;
                        *(float*)&self->mHealth38 = (float)t1181;
                        if ((float)(1.5258789e-5f) > t1181) {
                            *(float*)&self->mHealth38 = (float)(float)0;
                            *(int*)&self->mField34 = 2;
                            ((SlotMessage*)((int)&v_l64))->Construct(0);
                            (v_l64[2]) = (int)self;
                            (v_l64[4]) = t1001;
                            ((il2c_vc13_s00bfcdd0*)(int)FUN_0067dcc0())->s5((int)g_01622184, ((int)&v_l64), 0);
                            ((void (__cdecl*)(void*, unsigned int))fn24b30)((void*)((il2c_vc14_s00bfcdd0*)(int)self)->s3(), (unsigned int)type);
                            ((C_00421cf0_s00bfcdd0*)((int)&v_l64))->FUN_00421cf0();
                        }
                    }
                  case 0:
                  case 1:
                  case 9:
                  case 11:
                  case 12:
                  case 13:
                    break;
                }
            }
        }
    }
    return;
}

// @ 0x00bfd0d0 ?IsDestroyed@cGameDataX@@QAEX_N@Z
// cGameData: after the health-like value (virtual +0x58) rose above the stored one, notify (unless suppressed),
// then store the new value and, if the slot flag was set, tell the message server it was cleared.
struct cObj_s00bfd0d0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual void* GetNotifyTarget(); /* +0x4c */
};
struct cGameDataX_s00bfd0d0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cObj_s00bfd0d0* GetOwner();   // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual float GetValue();   // +0x58
    int mPad04[12];
    int mFlag;                  // +0x34
    float mValue;               // +0x38
    void IsDestroyed(bool bSuppress);
};
struct SlotMsg_s00bfd0d0 {
    void* vptr;
    volatile long mRefs;        // +0x04
    cGameDataX_s00bfd0d0* mpOwner;        // +0x08
    int mPad0c;
    int mF10;                   // +0x10
    char pad[0x30 - 0x14];
    int mF30;                   // +0x30
    int mPad34;
    int mF38;                   // +0x38
    int mPad3c;
};
struct cGameObject;
bool FUN_00b18740(cGameObject* obj);                          // 0x00b18740 IsDestroyedCheck
extern "C" char vtbl_UI_BehaviorMessage[];
extern "C" char vtbl_SlotMessage[];
void cGameDataX_s00bfd0d0::IsDestroyed(bool bSuppress)
{
    if (GetValue() > mValue && !bSuppress && !FUN_00b18740((cGameObject*)GetOwner())) {
        TrikeNotify(GetOwner(), GetOwner()->GetNotifyTarget(), 0);
    }
    int old = mFlag;
    mFlag = 0;
    mValue = GetValue();
    if (old != mFlag) {
        SlotMsg_s00bfd0d0 msg;
        msg.mF30 = 0;
        msg.vptr = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&msg.mRefs, 0);
        msg.vptr = vtbl_SlotMessage;
        msg.mF38 = 0;
        msg.mpOwner = this;
        msg.mF10 = 0;
        SP::MessageServer()->MessageSend(0x1622184, &msg, 0);
        ((SlotMessage*)&msg)->Destruct();
    }
}

// The slot message (size 0x40): the payload base is constructed first and laid out after the interface.
struct MessageData_00bfd1a0 {
    unsigned int mData[12];
    MessageData_00bfd1a0() { mData[10] = 0; }
};
struct AtomicInt_00bfd1a0 {
    volatile long mnValue;
    AtomicInt_00bfd1a0(long value) { _InterlockedExchange(&mnValue, value); }
};
struct MessageInterface_00bfd1a0 {
    virtual void Slot0() = 0;
    virtual void AddRef();
    virtual void Release();
    AtomicInt_00bfd1a0 mnRefCount;   // +0x04
    MessageInterface_00bfd1a0() : mnRefCount(0) {}
};
struct SlotMessage_00bfd1a0 : MessageData_00bfd1a0, MessageInterface_00bfd1a0 {
    unsigned int mField38;   // +0x38
    unsigned int mField3C;   // +0x3c
    SlotMessage_00bfd1a0() : mField38(0) {}
    ~SlotMessage_00bfd1a0();   // 0x00421cf0
    virtual void Slot0();
};
struct MessageServer_00bfd1a0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual void Post(unsigned int id, MessageInterface_00bfd1a0* message, int flags);   // +0x14
};
// The game data's political id getter (slot +0x4c).
struct GameData_00bfd1a0 {
    virtual void g00(); virtual void g04(); virtual void g08(); virtual void g0c(); virtual void g10();
    virtual void g14(); virtual void g18(); virtual void g1c(); virtual void g20(); virtual void g24();
    virtual void g28(); virtual void g2c(); virtual void g30(); virtual void g34(); virtual void g38();
    virtual void g3c(); virtual void g40(); virtual void g44(); virtual void g48();
    virtual void* GetPoliticalID();   // +0x4c
};

// @ 0x00bfd1a0
void SP::cCombatant::PartialRepair(float amount)
{
    if (!(0.0f < amount))
        return;
    if (mHealthPoints < GetMaxHealthPoints())
        TrikeNotify(AsGameData(), ((GameData_00bfd1a0*)AsGameData())->GetPoliticalID(), 0);
    eDamageState oldState = mDamageState;
    mDamageState = kUndamaged;
    mHealthPoints += amount;
    float mx = GetMaxHealthPoints();
    if (mHealthPoints > mx)
        mHealthPoints = mx;
    if (oldState != mDamageState) {
        SlotMessage_00bfd1a0 msg;
        msg.mData[0] = (unsigned int)this;
        msg.mData[2] = 0;
        ((MessageServer_00bfd1a0*)SP::MessageServer())->Post(0x1622184, &msg, 0);
    }
}

#include "EA/Swarm/cTransform.h"
// 0x0168d174 and 0x0168d150: this file's Vector3 zero and Matrix3 identity.
extern const Vector3 g_168d174;
extern const rw::math::fpu::Matrix33Template<float, 0> g_168d150;
namespace SP {
Vector3* FindOrthoVector(Vector3* out, const Vector3& v);       // 0x006985b0
}
struct Vec3;
struct cPlanetModel {  // defined in SPGonzago/_at_00b7daf0_b.cpp
    Vec3* __thiscall GetNormalAt(Vec3* a, Vec3 const* b);       // 0x00b7e3b0
};
// Retail inlines these dev-only members.
inline EA::Swarm::cTransform::cTransform()
    : mFlags(0), mModificationCount(0)
{
    mTranslation.x = g_168d174.x; mTranslation.y = g_168d174.y; mTranslation.z = g_168d174.z;
    mScale = 1.0f;
    mRotation.Assign(g_168d150);
}
inline void EA::Swarm::cTransform::SetTranslation(const Vector3& translation)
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
inline void EA::Swarm::cTransform::SetScale(float scale)
{
    mScale = scale;
    ++mModificationCount;
}

// @ 0x00bfd2b0
void __fastcall FUN_00bfd2b0(OrientObject* self)
{
    SP::cCombatant* const combatant = (SP::cCombatant*)self;
    if (!combatant->mObjectSelectionEffect.mpObject)
        return;

    EA::Swarm::cTransform transform;
    transform.SetTranslation(combatant->AsSpatialObject()->GetPosition());

    Vector3 up;
    ((cPlanetModel*)SP::PlanetModel())->GetNormalAt((Vec3*)&up, (const Vec3*)&combatant->AsSpatialObject()->GetPosition());
    Vector3 facing;
    SP::FindOrthoVector(&facing, up);
    rw::math::fpu::Matrix33Template<float, 0> rotation;
    SP::Matrix3FromFacingAndUp(&rotation, facing, up);
    transform.SetRotation(rotation);

    transform.SetScale(combatant->AsSpatialObject()->SpatialSlot29());
    combatant->mObjectSelectionEffect.mpObject->SetSourceTransform(transform);
}

// @ 0x00bfd3e0
extern "C" HostileEntry* __fastcall FUN_00bfd3e0(HostileEntry* self, int, const HostileEntry* src) throw(...)
{
    self->vftable = (void*)(char*)g_grobBaseTable;
    self->mRefCount4 = 0;
    self->mField08 = src->mField08;
    self->mField0c = src->mField0c;
    self->mField10 = src->mField10;
    self->mField14 = src->mField14;
    self->mByte18 = src->mByte18;
    self->mField1c = src->mField1c;
    self->vftable = (void*)(char*)g_grobTable;
    self->mField20 = src->mField20;
    return self;
}

// @ 0x00bfd430
extern "C" HostileEntry* FUN_00bfd430(const HostileEntry* first, const HostileEntry* last, HostileEntry* out) throw(...)
{
    while (first != last) {
        if (out != 0) {
            out->vftable = (void*)(char*)g_grobBaseTable;
            out->mRefCount4 = 0;
            out->mField08 = first->mField08;
            out->mField0c = first->mField0c;
            out->mField10 = first->mField10;
            out->mField14 = first->mField14;
            out->mByte18 = first->mByte18;
            out->mField1c = first->mField1c;
            out->vftable = (void*)(char*)g_grobTable;
            out->mField20 = first->mField20;
        }
        ++first;
        ++out;
    }
    return out;
}

// @ 0x00bfd490
extern "C" HostileEntry* FUN_00bfd490(HostileEntry* first, HostileEntry* last, HostileEntry* out) throw(...)
{
    while (last != first)
        *--out = *--last;
    return out;
}

// @ 0x00bfd4e0
cCombatant::cCombatant()
    : vftable((void**)g_14698f0), mIgnoreCombatLineTest(0), mLineTestIgnoresFriendlies(0), mMap0c(),
      mField2c(10.0f), mField34(0),
      mHealth38(10.0f), mDamageState3c(0xffffffff), mField40(0.5f),       mField4c(g_defPoint[0]), mField50(g_defPoint[1]), mField54(g_defPoint[2]), mStunFlag6c(1),
      mStunTimer70(0), mField74(g_defPoint[0]), mField78(g_defPoint[1]), mField7c(g_defPoint[2]),
      mByte80(0), mByte81(0)
{
    ((SP::cGonzagoTimer*)this->mTimer98)->SP::cGonzagoTimer::cGonzagoTimer();
    this->mSlotsBc[0] = 0;
    this->mSlotsBc[1] = 0;
    this->mSlotsBc[2] = 0;
}

// globals this file uses, with the values the game starts with
float g_defPoint[3];  // 0x0168cb6c
