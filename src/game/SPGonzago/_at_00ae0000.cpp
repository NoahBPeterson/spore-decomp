// src/game/SPGonzago/_at_00ae0000.cpp -- migrated from slice(s) s00aef610, s00aee680 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00ae0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include "SP/SPEditorManipulationUtilities.h"
#include "hkThreadMemory.h"
struct hkCollisionListener;
struct hkEntity_s0108_8960 {  // defined in Havok/_at_01080000.cpp
    void removeCollisionListener(hkCollisionListener*);  // 0x01088a70
    void activate();  // 0x01088ae0
    void addCollisionListener(hkCollisionListener*);  // 0x01088c90
};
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
    void Snap(const Vec4* pTransform);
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
extern "C" const float k1488874;           // 0x01488874 = 0.1f
extern "C" const float DAT_01485720;                // 0x01485720 = 1.0f
extern const float g_kLocoNegOne;             // 0x013EB1BC = -1.0f
extern const float g_kLocoTwoHundred;         // 0x01567258 = 200.0f
#pragma pack(push, 8)
#pragma pack(pop)
typedef float hkReal;
class hkWorld_s00ae_f610;
class hkRigidBody_s00ae_f610;
class __declspec(align(16)) hkVector4_s00ae_f610 {
public:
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
namespace hkArrayUtil {
void _reserveMore(void* array, int elemSize);                  // 0x0107F530
}
namespace hkArrayUtil {
void _reserveExactly(void* array, int count, int elemSize);    // 0x0107F4A0
}
class hkRigidMotion {
public:
    float getMass() const;                                        // 0x01088270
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
    void setRotation(const void* rot);                                       // 0x01087840
    void activate();                                                         // 0x01088AE0
    void setMotionType(int motionType, int activation, int collisionUpdate); // 0x01087520
    void addCollisionListener(void* listener);                    // 0x01088C90
    void removeCollisionListener(void* listener);                 // 0x01088A70
    void addReference();                                          // 0x01082590
    void removeReference();                                       // 0x0109AE60
};
struct hkBool_s00ae_f610 {
    char m_bool;
    hkBool_s00ae_f610() {}
};
class hkWorld_s00ae_f610 {
public:
    hkRigidBody_s00ae_f610* addEntity(hkRigidBody_s00ae_f610* entity, int activation);  // 0x01082EE0
    void removeEntity(bool* pb, hkRigidBody_s00ae_f610* entity);             // 0x01083110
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
    uint32_t ma8;               // +0xa8
    uint32_t mac;               // +0xac
    uint32_t mb0, mb4;          // +0xb0

    void Construct();                                             // 0x00AF9B50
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
};
}
namespace SP {
class cHavokLocomotiveCollisionListener {
public:
    struct Array {
        hkContactPointEvent* m_data;                        // +0x0c
        int m_size;                                         // +0x10
        int m_capacityAndFlags;                             // +0x14
    };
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
class cHavokLocomotiveController {
public:
    char m_enabled;                                     // +0x00
    char m_hasContacts;                                 // +0x01
    char pad02[2];
    float m_field04;                                    // +0x04
    char pad08[8];
    float m_field10;                                    // +0x10
    float m_field14;                                    // +0x14
    hkRigidBody_s00ae_f610* m_body0;                               // +0x18
    bool m_field1c;                                     // +0x1c
    char pad1d[3];
    float m_field20;                                    // +0x20
    float m_field24;                                    // +0x24
    char m_field28;                                     // +0x28
    char pad29[3];
    int m_field2c;                                      // +0x2c
    float m_field30;                                    // +0x30
    char m_field34;                                     // +0x34
    char pad35[11];
    float m_field40;                                    // +0x40
    float m_field44;                                    // +0x44
    float m_field48;                                    // +0x48
    float m_field4c;                                    // +0x4c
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
        bool bFlag;
        ((hkWorld_s00ae_f610*)mpOwner)->removeEntity(&bFlag, (hkRigidBody_s00ae_f610*)mpOwnerRef);
    }
    ((hkRigidBody_s00ae_f610*)mpOwnerRef)->removeReference();
    mpOwnerRef = nullptr;
    mpOwner = nullptr;}

// @ 0x00aef330
void cDebugBehavior::UpdateTransform()
{
    if (((hkRigidBody_s00ae_f610*)mpOwnerRef)->m_field08 != 0) {
        ((hkRigidBody_s00ae_f610*)mpOwnerRef)->setPosition(*(hkVector4_s00ae_f610*)&mTarget);
        ((hkRigidBody_s00ae_f610*)mpOwnerRef)->setRotation(&mTransform);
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

// @ 0x00aef410
void cDebugBehavior::Update()
{
    if (*(int*)((uint8_t*)mpOwnerRef + 8) == 0 || mbBlendActive != 0) {
        mCurrent.mX = mTarget.mX;
        mCurrent.mY = mTarget.mY;
        mCurrent.mZ = mTarget.mZ;
        mCurrent.mW = mTarget.mW;
        return;
    }

    float fGoal = mbBlendToEnabled == 0 ? 0.0f : 1.0f;
    mfBlend = (fGoal - mfBlend) * 0.5f + mfBlend;
    if (mfBlend < 0.001f) {
        mfBlend = 0.0f;
    } else if (0.999f < mfBlend) {
        mfBlend = 1.0f;
        mbBlendActive = 0;
    }

    float fBlend = mfBlend;
    float fInverse = 1.0f - fBlend;
    const Vec4* pRel = (const Vec4*)((uint8_t*)*(void**)((uint8_t*)mpOwnerRef + 0x58) + 0x40);
    mCurrent.mX = mTarget.mX * fInverse + pRel->mX * fBlend;
    mCurrent.mY = mTarget.mY * fInverse + pRel->mY * fBlend;
    mCurrent.mZ = mTarget.mZ * fInverse + pRel->mZ * fBlend;
    mCurrent.mW = mTarget.mW * fInverse + pRel->mW * fBlend;
}

// @ 0x00aef530
void cDebugBehavior::SetTransform(const Vec4* pTransform, bool bSnap)
{
    mTransform.mX = pTransform->mX;
    mTransform.mY = pTransform->mY;
    mTransform.mZ = pTransform->mZ;
    mTransform.mW = pTransform->mW;
    if (*(int*)((uint8_t*)mpOwnerRef + 8) != 0 && bSnap)
        ((cTimerThing*)mpOwnerRef)->Snap(pTransform);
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
    char* idB = 0;
    if (nB->m_hasKey == 1)
        idB = (char*)nB + nB->m_shapeKey;

    hkCollidableNode* nA = ev->m_collidableA;
    while (nA->m_next)
        nA = nA->m_next;
    char* idA = 0;
    if (nA->m_hasKey == 1)
        idA = (char*)nA + nA->m_shapeKey;

    hkRigidBody_s00ae_f610* p0 = (hkRigidBody_s00ae_f610*)idB;
    hkRigidBody_s00ae_f610* p1 = (hkRigidBody_s00ae_f610*)idA;
    if ((char*)p0 == *(char**)((char*)m_body0 + 0x54)) {
        hkRigidBody_s00ae_f610* t = p0;
        p0 = p1;
        p1 = t;
    }
    hkResponseModifier::setInvMassScalingForContact(
        ev->m_body, p1, p0, m_field20, 1.0f);
}

// @ 0x00aef690
void SP::cHavokLocomotiveController::FUN_00aef690(char b)
{
    char* self = (char*)this;
    if (b) {
        if (*self == 0) {
            *self = b;
            *(int*)(self + 0x68) = 0;
            return;
        }
        *self = b;
    } else {
        *self = b;
    }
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
    char* s = (char*)this;
    *(int*)(s + 0x134) = (int)planet;
    m_entityListener.m30 = m_body->m_motion->getMass();
    *(int*)(s + 0x130) = (int)world;
    m_entityListener.m2c = 0.0f;
    m_entityListener.m28 = 0.0f;
    m_entityListener.m24 = 0.0f;
    m_entityListener.m20 = 0.0f;
    bool enabled = m_entityListener.m0;
    m_world = world;
    if (enabled)
        AddToWorld();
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

    if (m_arr.m_size == (m_arr.m_capacityAndFlags & 0x3fffffff))
        hkArrayUtil::_reserveMore(&m_arr, 0x30);
    m_arr.m_size++;
    SP::hkContactPointEvent& dst = m_arr.m_data[m_arr.m_size - 1];
    dst.m_contactPointId = pt.m_contactPointId;
    dst.m_data[0] = pt.m_data[0];
    dst.m_data[1] = pt.m_data[1];
    dst.m_data[2] = pt.m_data[2];
    dst.m_data[3] = pt.m_data[3];
    dst.m_data[4] = pt.m_data[4];
    dst.m_data[5] = pt.m_data[5];
    dst.m_data[6] = pt.m_data[6];
    dst.m_data[7] = pt.m_data[7];
}

// @ 0x00aefa40
void SP::cHavokLocomotiveCollisionListener::RemoveContact(unsigned short* id)
{
    --m_field04;
    int n = m_field04;
    m_field04 = (n < 0) ? 0 : n;
    if (!*(char*)m_owner)
        return;

    int count = m_arr.m_size;
    if (count <= 0)
        return;
    int i = 0;
    SP::hkContactPointEvent* p = m_arr.m_data;
    int sid = (int)*id;
    for (;;) {
        if (p->m_contactPointId == sid)
            break;
        i++;
        p++;
        if (i >= count)
            return;
    }
    m_arr.m_size--;
    int last = m_arr.m_size;
    SP::hkContactPointEvent* data = m_arr.m_data;
    SP::hkContactPointEvent* back = data + last;
    SP::hkContactPointEvent* at = data + i;
    at->m_contactPointId = back->m_contactPointId;
    at->m_data[0] = back->m_data[0];
    at->m_data[1] = back->m_data[1];
    at->m_data[2] = back->m_data[2];
    at->m_data[3] = back->m_data[3];
    at->m_data[4] = back->m_data[4];
    at->m_data[5] = back->m_data[5];
    at->m_data[6] = back->m_data[6];
    at->m_data[7] = back->m_data[7];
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
    float soft = k1488874;
    m_listener.m_vtbl = &g_locoListenerVtbl;
    m_listener.m_field04 = 0;
    m_listener.m_field08 = 0;
    m_listener.m_arr.m_data = 0;
    m_listener.m_arr.m_size = 0;
    m_listener.m_arr.m_capacityAndFlags = (int)0x80000000;
    m_listener.m_owner = 0;
    m_listener.m_field1c = false;
    m_listener.m_field20 = soft;
    if ((m_listener.m_arr.m_capacityAndFlags & 0x3fffffff) < 8)
        hkArrayUtil::_reserveExactly(&m_listener.m_arr, 8, 0x30);
    m_entityListener.Construct();

    m_field04 = 0.0f;
    m_enabled = 0;
    m_hasContacts = 0;
    m_field1c = false;
    m_body0 = 0;
    m_field14 = 0.0f;
    m_field10 = 0.0f;
    m_field34 = 0;
    m_field30 = soft;
    *(char*)&m_field20 = 0;
    m_field24 = g_kLocoTwoHundred;
    m_field28 = 1;
    m_field2c = 0;
    m_field04 = 0.0f;
    m_field40 = 0.0f;
    m_field44 = 0.0f;
    m_field48 = 0.0f;
    m_field4c = DAT_01485720;
    m_entityListener.ma8 = *(uint32_t*)&DAT_01485720;
    m_entityListener.mac = *(uint32_t*)&g_kLocoNegOne;
    m_world = 0;
    m_listener.m_owner = this;
    m_body = body;
    body->addReference();
    m_lastDeltaTime = 0.0f;
}
