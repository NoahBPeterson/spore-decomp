// src/game/SPGonzago/_at_00b0b3d0.cpp -- the update of the manager of planted and spawned items (SP::cGamePlantManager's
// neighbour, SPGonzago/SPPlanet.obj).  It has its own file because several open pull requests edit SPPlanet.cpp.

#include "game/types.h"
#include "SPGonzago/SpawnerCallees.h"

struct cSPVector3;
struct cVec3;
struct cQuat;
namespace SP {
class cIApp;
class cGameNounManager;
class cGamePlantManager;
class cObstacleManager;
class cSPCreatureAnimal;
class cViewer { public: void GetCameraLocationInfo(cSPVector3* w, cSPVector3* y, cSPVector3* z, cSPVector3* x) const; };   // 0x007c3d30
class cGameNounManager { public: cSPCreatureAnimal* GetAvatar(); };   // 0x00b1fdb0
cIApp* App();                                                         // 0x0067dd10
cGameNounManager* NounManager();                                      // 0x00b3d300
cGamePlantManager* GamePlantManager();                                // 0x00b3d3b0
cObstacleManager* ObstacleManager();                                  // 0x00b3d3c0
}
namespace RetailInteractableObject {
class cInteractableObject { public: void SetModelState(int nState, bool bForce); };   // 0x00c3f8b0
}
namespace mig59acb0 { namespace port59aed0 { cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q); } }   // 0x0059aed0
namespace port_00799320 { float* __cdecl FUN_00799320(float* out, float* in); }                        // 0x00799320
float* Matrix33ToQuaternion(float* out, const float* m);              // 0x0046d660
void* __cdecl translateTransform(void* dst, void* src, void* outDst); // 0x006271a0

void operator delete(void* p);                                           // 0x00f47380

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
// per-field float copy (movss) instead of the integer copy of a plain POD
struct FVec3 : Vec3 {
    FVec3() {}
    FVec3(const FVec3& o) { x = o.x; y = o.y; z = o.z; }
    void operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
};
struct Quat { float x, y, z, w; };
struct Mat33 { float m[9]; };
// 0x38-byte transform (translateTransform 0x006271a0 copies its first 0x38 bytes)
struct Xform {
    uint16_t a, b;
    Vec3 pos;           // +4
    float f10;
    Mat33 m;            // +0x14
};

extern FVec3 g_zeroVec;     // 0x0167af5c
extern FVec3 g_axisVec;     // 0x0167b84c

#define CAT2_(a, b) a##b
#define CAT_(a, b) CAT2_(a, b)
#define PV virtual void CAT_(_pv, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4

struct ItemLight;
struct LightOwner {
    PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV2 PV     // slots 0..90
    virtual void Update(ItemLight* l, int flag);                // slot 91 (+0x16c)
};
struct ItemLight {
    LightOwner* owner;   // +0
    uint32_t flags;      // +4
    __forceinline bool HasFlag(int flag) const { return (flags >> flag) & 1; }
};

// cSpatialObject (the sub-object at item+0x34)
struct Spatial {
    PV8 PV4 PV2                                             // slots 0..13
    virtual void SetPosition(const Vec3* v);                // +0x38
    virtual void SetOrientation(const Quat* q);             // +0x3c
    PV8 PV8 PV8 PV2 PV                                      // slots 16..42
    virtual ItemLight* GetLight();                              // +0xac
};

struct IRefCounted { virtual void AddRef(); virtual void Release(); };

// an item owned by the manager (vectors at +0x1b8e10 / +0x1b8f40)
struct Item {
    char pad000[0x34];
    Spatial spatial;                // +0x34
    char pad038[0xa3 - 0x38];
    uint8_t fA3;                    // +0xa3
    uint8_t fA4;                    // +0xa4
    char padA5[4];
    uint8_t fA9;                    // +0xa9
    char padAA;
    uint8_t fAB;                    // +0xab
    char padAC[0x108 - 0xac];
    IRefCounted* effect;            // +0x108
    char pad10C[0x158 - 0x10c];
    uint32_t id50;                  // +0x158
    uint32_t id4c;                  // +0x15c
    uint32_t id54;                  // +0x160
    uint32_t attachment;            // +0x164
    char pad168[4];
    int state;                      // +0x16c
    __forceinline void SetModelState(int s, bool force) { ((RetailInteractableObject::cInteractableObject*)this)->SetModelState(s, force); }
};

// prototype looked up from the entity's ids
struct Proto {
    char pad00[0x48];
    uint64_t mask;                  // +0x48
};
struct ProtoVec { Proto** begin; Proto** end; };

// the gathered entity
struct Entity {
    char pad00[0x4c];
    uint32_t id4c;                  // +0x4c
    uint32_t id50;                  // +0x50
    uint32_t id54;                  // +0x54
    Xform base;                     // +0x58
    char pad90[0xa4 - 0x90];
    Xform* attachments;             // +0xa4
    __forceinline uint32_t CountAttachments() { return ((SimObj*)this)->curEntryBits(); }
};

struct Res { char pad[0x68]; float f68; };   // result of the id lookup
typedef uint64_t (__thiscall *ObstacleKeyFn)(SP::cObstacleManager* self, uint32_t hi, uint32_t lo);
typedef Res* (ObstacleMgr::*FindObstacleFn)(uint64_t key, uint32_t index);
struct FlagMgr { bool FUN_00f64260(); };                    // 0x00f64260: byte [+0x20] & 1

struct Located {
    PV8 PV2 PV                                              // slots 0..10
    virtual const Vec3* GetPosition();                      // +0x2c
    virtual const Quat* GetOrientation();                   // +0x30
};
struct Avatar { char pad[0xc0]; Located loc; };
struct ViewerHolder {
    PV4 PV2 PV
    virtual SP::cViewer* GetViewer();           // +0x1c
};
struct AppSub {
    PV8 PV8 PV4
    virtual ViewerHolder* GetHolder();     // +0x50
};

struct AimSource {
    PV8 PV4 PV2
    virtual Vec3* GetPoint(Vec3* out, int flag, FVec3 hint);   // +0x38
};
AimSource* __cdecl GetAimSource();                          // 0x00b3d240
typedef Vec3* (__cdecl *RotateFn)(Vec3* out, const Vec3* v, const Quat* q);

static __forceinline Avatar* GetAvatar() { return (Avatar*)SP::NounManager()->GetAvatar(); }

struct PtrVec {
    Entity** begin;
    Entity** end;
    Entity** cap;
    uint32_t alloc[2];
    int header;
    Entity* buf[256];
    PtrVec() : header(0) { begin = buf; end = buf; cap = buf + 256; }
    ~PtrVec() { if (begin && ((int*)begin)[-1]) operator delete(begin); }
};

struct RBNode;
RBNode* __cdecl RBTreeIncrement(RBNode* n);                 // 0x00921580

static inline bool Bit(uint32_t v, int i) { return ((v >> i) & 1) != 0; }

struct cSpawnerManager;
// primary object at this-4
struct cSpawnerManagerBase {
    __forceinline void Scan(void* range, uint64_t key) { ((RangeScan*)this)->FUN_00b068c0(range, key); }
    __forceinline void Gather(const Vec3* a, float radius, PtrVec* out, const Vec3* b) { ((cQueryMgr*)this)->FUN_00b09070((uint32_t)a, radius, (SPVec*)out, (int)b); }
    __forceinline void UpdateFruit(uint32_t t) { ((Mgr*)this)->UpdateFruit(t); }
    __forceinline void UpdateItems(uint32_t t) { ((ItemManager*)this)->Update(t); }
    void UpdateBeams();                                                           // 0x00b0a6f0
    __forceinline Proto* FindProto(const Entity& e)
    {
        const uint32_t index = e.id54;
        ProtoVec* const list = (ProtoVec*)((SimObj*)this)->findSlot(e.id4c, e.id50);
        return list && index < (uint32_t)(list->end - list->begin) ? list->begin[index] : 0;
    }
};
struct ItemVec { Item** begin; Item** end; };

struct cSpawnerManager {
    char pad000[0x34];
    uint32_t mapAnchor;                  // +0x34
    RBNode* mapBegin;                    // +0x38
    char pad03c[0x1659c - 0x3c];
    uint32_t objMask;                    // +0x1659c
    char pad165a0[0x1b8e0c - 0x165a0];
    int blocked;                         // +0x1b8e0c
    ItemVec itemsA;                      // +0x1b8e10
    char pad1b8e18[0x1b8f40 - 0x1b8e18];
    ItemVec itemsB;                      // +0x1b8f40
    char pad1b8f48[0x1ba188 - 0x1b8f48];
    uint32_t flags;                      // +0x1ba188
    void Update(uint32_t a, uint32_t b);
    __forceinline bool HasFlag(int flag) const { return (flags >> flag) & 1; }
    __forceinline cSpawnerManagerBase* Base() { return (cSpawnerManagerBase*)((char*)this - 4); }
};

static __forceinline const Res* FindObstacle(const Entity& e)
{
    return (((ObstacleMgr*)SP::ObstacleManager())->*(FindObstacleFn)&ObstacleMgr::FindById)(
        ((ObstacleKeyFn)&Fn_00b72410)(SP::ObstacleManager(), e.id50, e.id4c), e.id54);
}
static __forceinline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline Vec3 operator*(const Vec3& a, float s) { return Vec3(a.x * s, a.y * s, a.z * s); }
static __forceinline float Dot(const Vec3& a, const Vec3& b)
{
    float sum = a.x * b.x;
    sum += a.z * b.z;
    sum += a.y * b.y;
    return sum;
}
static __forceinline float DistanceSquared(const Vec3& a, const Vec3& b)
{
    const Vec3 d = a - b;
    return Dot(d, d);
}
static __forceinline void SetYZ(Vec3& v, const Vec3& a) { v.y = a.y; v.z = a.z; }
// Switches an item's light on or off and tells the light's world.
static __forceinline void SetLit(Spatial& at, bool lit)
{
    if (lit)
        at.GetLight()->flags |= 1;
    else
        at.GetLight()->flags &= ~1u;
    ItemLight* const light = at.GetLight();
    light->owner->Update(light, lit);
}

// Places the manager's pool of items at the spots of the entities around two points in front of the camera, puts the
// items that are left over away, runs the per-frame helpers and switches off the lights of items that are not in use.
// @ 0x00b0b3d0
void cSpawnerManager::Update(uint32_t, uint32_t elapsed)
{
    Base()->Scan(&objMask, 0);
    const uint32_t mode = flags;
    const bool enabled = Bit(mode, 0);
    if (!enabled)
        return;
    const bool initialized = Bit(mode, 1);
    if (!initialized)
        return;

    SP::cViewer* const viewer = ((AppSub*)SP::App())->GetHolder()->GetViewer();
    FVec3 position(g_zeroVec);
    FVec3 direction(g_zeroVec);
    if (viewer)
        viewer->GetCameraLocationInfo((cSPVector3*)&position, (cSPVector3*)&direction, 0, 0);

    if (blocked == 0) {
        FVec3 near_(position);
        FVec3 far_(position);
        if (GetAvatar()) {
            (Vec3&)near_ = *GetAvatar()->loc.GetPosition();
            // The camera's direction without its part along the avatar's up axis.
            Vec3 up;
            Vec3 rotated;
            const Vec3& axis = *((RotateFn)&mig59acb0::port59aed0::Rotate)(&rotated, &g_axisVec, GetAvatar()->loc.GetOrientation());
            up.x = axis.x;
            SetYZ(up, axis);
            const Vec3 across = direction - up * Dot(up, direction);
            far_ = across * 12.0f + far_;
            near_ = across * 6.0f + near_;
        } else {
            Vec3 point;
            (Vec3&)far_ = *GetAimSource()->GetPoint(&point, 1, g_zeroVec);
        }

        PtrVec found;
        Base()->Gather(&near_, 75.0f, &found, &far_);
        Entity** entity = found.begin;
        Entity** const lastEntity = found.end;
        Item** item = itemsA.begin;
        while (item != itemsA.end && entity != lastEntity) {
            Entity* const e = *entity;
            const Res* const obstacle = FindObstacle(*e);
            if (obstacle && obstacle->f68 < 0.25f) {
                ++entity;
                continue;
            }
            const Proto* const proto = Base()->FindProto(*e);
            if (!proto) {
                ++entity;
                continue;
            }
            uint32_t i = 0;
            const uint32_t count = e->CountAttachments();
            for (; i < count && item != itemsA.end; ++i) {
                const uint64_t hit = (1ULL << i) & proto->mask;
                if ((uint32_t)hit != 0 || (uint32_t)(hit >> 32) != 0) {
                    Xform at;
                    translateTransform(&at, &e->attachments[i], &e->base);
                    if (!(25.0f > DistanceSquared(position, at.pos))) {
                        Item* const it = *item;
                        it->fA9 = 1;
                        if (it->spatial.GetLight()) {
                            SetLit(it->spatial, true);
                            it->SetModelState(1, false);
                        }
                        it->spatial.SetPosition(&at.pos);
                        Quat turn, unit;
                        port_00799320::FUN_00799320(&unit.x, Matrix33ToQuaternion(&turn.x, at.m.m));
                        it->spatial.SetOrientation(&unit);
                        ++item;
                        it->id50 = e->id50;
                        it->id4c = e->id4c;
                        it->id54 = e->id54;
                        it->attachment = i;
                        it->fA4 = 1;
                        it->fA3 = 1;
                        it->state = 0;
                        it->fAB = 0;
                    }
                }
            }
            ++entity;
        }
        for (; item != itemsA.end; ++item) {
            Item* const it = *item;
            if (it && it->state != 6) {
                if (it->effect) {
                    IRefCounted* const old = it->effect;
                    it->effect = 0;
                    old->Release();
                }
                it->state = 6;
                it->spatial.SetPosition(&g_zeroVec);
                if (it->spatial.GetLight())
                    SetLit(it->spatial, false);
            }
        }
    }

    Base()->UpdateFruit(elapsed);
    if (((FlagMgr*)SP::GamePlantManager())->FUN_00f64260()) {
        for (RBNode* node = mapBegin; node != (RBNode*)&mapAnchor; node = RBTreeIncrement(node)) {
            cFruitGroup* const group = *(cFruitGroup**)((char*)node + 0x18);
            if (group)
                FUN_00b02fa0(group);
        }
    }
    Base()->UpdateItems(elapsed);

    ItemVec* const lists[2] = { &itemsA, &itemsB };
    for (int k = 0; k < 2; ++k) {
        for (Item** it = lists[k]->begin, ** const last = lists[k]->end; it != last; ++it) {
            Item* const one = *it;
            if (one && one->spatial.GetLight() && one->spatial.GetLight()->HasFlag(15) && (!one->fA9 || one->state != 0))
                SetLit(one->spatial, false);
        }
    }
    if (flags & 0x10)
        Base()->UpdateBeams();
}
