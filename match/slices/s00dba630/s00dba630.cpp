// @ 0x00dba630
// Pick (or reserve) a destination point for a tribe citizen: look up the region
// the tribe keeps for this slot, move the citizen toward it, and for an unassigned
// slot reserve a tool slot and walk to the edge of its action circle.
// Returns the reserved slot, or -1.

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    Vec3 operator*(float f) const { return Vec3(x * f, y * f, z * f); }
};

struct Goal;
struct Tribe;
struct Loco;

struct Loco {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3* GetPosition();                 // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70();
    virtual float GetRadius();                         // +0x74
};

struct Goal {
    char pad[0x5c];
    int mFlag5c;
};

struct Circle {
    char pad0[0xc];
    float mRadius;
    char pad1[4];
    Vec3 mCenter;
};

struct Citizen {
    char pad0[0xc0];
    char mLocoStorage[0x270];
    unsigned mFlags330;
};

#define TCS(ret, params, name) ((ret(__thiscall*)params) name)

extern "C" float g_1572070;
extern "C" float g_157206c;
extern "C" float g_13eb95c;
extern "C" float g_14853e0;
extern "C" float g_14774d0;
extern "C" float g_1485720;
extern "C" float g_1488874;

extern "C" void* FUN_00c41ec0();                 // Loco::GetGoal
extern "C" void* FUN_00c22f50();                 // Citizen::GetTribe
extern "C" int   FUN_00c97c40();                 // Tribe::FindRegionIndex
extern "C" Vec3* FUN_00c979e0();                 // Tribe::RandomRegionPoint
extern "C" void  FUN_00c97ca0();                 // Tribe::InsertRegionValue
extern "C" Vec3* FUN_00c97b10();                 // Tribe::RandomRegionPointAt
extern "C" const Vec3* FUN_00c423c0();           // Goal::GetPosition
extern "C" bool  FUN_00c42e20();                 // Loco::IsNearGoal
extern "C" Vec3* FUN_00c986d0();                 // Tribe::ReserveToolSlot
extern "C" void  FUN_00c97d40();                 // Tribe::UpdateRegionSlot
extern "C" Circle* FUN_00c27d20();               // ActionCircleMap::FindOrAdd
extern "C" Vec3* FUN_00449c20(Vec3* out, const Vec3* in);
extern "C" void  FUN_00c1c1d0();                 // Citizen::MoveToPointAtSpeed
extern "C" void  FUN_00c1c5c0();                 // Citizen::MoveAroundPoint

int FUN_00dba630(Citizen* c, int a)
{
    if (c->mFlags330 & 4)
        return -1;

    Loco* loco = (Loco*)c->mLocoStorage;
    int slot = -1;
    Goal* goal = TCS(Goal*, (void*), FUN_00c41ec0)(loco);
    Tribe* tribe = TCS(Tribe*, (void*), FUN_00c22f50)(c);
    int idx = TCS(int, (Tribe*, int, Citizen*), FUN_00c97c40)(tribe, a, c);

    Vec3 pos;
    const Vec3* lp = loco->GetPosition();
    pos.x = lp->x; pos.y = lp->y; pos.z = lp->z;
    float speed = g_1572070;
    float radius = loco->GetRadius();
    Vec3 tmp;

    if (idx == -1) {
        pos = *TCS(Vec3*, (Tribe*, Vec3*, int, Citizen*), FUN_00c979e0)(tribe, &tmp, a, c);
        float r = loco->GetRadius();
        const Vec3* p = loco->GetPosition();
        float dx = pos.x - p->x, dy = pos.y - p->y, dz = pos.z - p->z;
        float t = r * g_13eb95c;
        if (t * t > dz * dz + dy * dy + dx * dx) {
            TCS(void, (Tribe*, int, Citizen*), FUN_00c97ca0)(tribe, a, c);
            pos = *TCS(Vec3*, (Tribe*, Vec3*, int, Citizen*), FUN_00c97b10)(tribe, &tmp, a, c);
        } else {
            speed = t;
            radius = r * g_14853e0;
        }
    } else {
        pos = *TCS(Vec3*, (Tribe*, Vec3*, int, Citizen*), FUN_00c97b10)(tribe, &tmp, a, c);
    }

    float d2;
    if (goal->mFlag5c != 0) {
        const Vec3* p = loco->GetPosition();
        float dx = p->x - pos.x, dy = p->y - pos.y, dz = p->z - pos.z;
        d2 = dz * dz + dy * dy + dx * dx;
        if (g_14774d0 > d2) {
            const Vec3* gp = TCS(const Vec3*, (Goal*), FUN_00c423c0)(goal);
            float ez = pos.z - gp->z, ey = pos.y - gp->y, ex = pos.x - gp->x;
            d2 = ez * ez + ey * ey + ex * ex;
        }
    } else {
        const Vec3* p = loco->GetPosition();
        float dx = p->x - pos.x, dz = p->z - pos.z, dy = p->y - pos.y;
        d2 = dx * dx + dz * dz + dy * dy;
    }
    if (d2 > g_1485720)
        TCS(void, (Citizen*, int, Vec3*, float, float), FUN_00c1c1d0)(c, 2, &pos, speed, radius);

    if (idx == 0 && TCS(bool, (void*), FUN_00c42e20)(loco)) {
        pos = *TCS(Vec3*, (Tribe*, int, int*, Citizen*), FUN_00c986d0)(tribe, a, &slot, c);
        if (slot != -1) {
            TCS(void, (Tribe*, int, Citizen*), FUN_00c97d40)(tribe, a, c);
            int key = a;
            Circle* circ = TCS(Circle*, (void*, int*), FUN_00c27d20)((char*)tribe + 0x394, &key);
            float cr = circ->mRadius;
            Vec3 v;
            v.x = circ->mCenter.x; v.y = circ->mCenter.y; v.z = circ->mCenter.z;
            float r = loco->GetRadius() + cr + g_1488874;
            Vec3& dir = tmp;
            float ex = v.x - pos.x, ey = v.y - pos.y, ez = v.z - pos.z;
            dir.x = ex; dir.y = ey; dir.z = ez;
            Vec3 n;
            FUN_00449c20(&n, &dir);
            float px = v.x - n.x * r, py = v.y - n.y * r, pz = v.z - n.z * r;
            pos.x = px; pos.y = py; pos.z = pz;
            TCS(void, (Citizen*, int, Vec3*, Vec3*, float, float), FUN_00c1c5c0)(c, 2, &pos, &n, g_1572070, g_157206c);
        }
    }
    return slot;
}
