// 0x00dc8f30
// Vehicle repark candidate search: finds a spot near the order's destination that no other
// spatial object overlaps. The destination, the distance band it must lie in and the vehicle's
// own radius are gathered, nearby objects are collected into a static list, a surface-point
// list is built around the destination and sorted by distance, and the first point inside the
// band that is accepted by the vehicle and does not collide with any listed object's
// planet-surface position is returned in *pOut (true). false when no point qualifies.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
#include "types.h"
#include <math.h>

#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define PAD1 virtual void CAT(pad, __COUNTER__)();
#define PAD4 PAD1 PAD1 PAD1 PAD1
#define PAD8 PAD4 PAD4
#define PAD16 PAD8 PAD8

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3 operator-(const Vec3& o) const { Vec3 r(*this); r.x -= o.x; r.y -= o.y; r.z -= o.z; return r; }
    Vec3 operator+(const Vec3& o) const { Vec3 r(*this); r.x += o.x; r.y += o.y; r.z += o.z; return r; }
    float Length() const { return sqrtf(x * x + z * z + y * y); }
    float LengthSq() const { return x * x + z * z + y * y; }
};

extern "C" float g_1488874;   // distance below which the direction is taken from the loco
extern "C" float g_13ec4b8;   // kVectorEpsilon
extern "C" char g_137e8e0[];  // vehicle interface id
extern "C" char g_169fa32;    // debug-draw flag

struct cVehicle;

// Anything with a spatial vtable; the list entries are queried for their vehicle.
struct cQueryable {
    PAD16 PAD8 PAD4                                  // slots 0..27
    virtual float GetRadius();                       // +0x70
    PAD16 PAD1                                       // slots 29..45
    virtual cVehicle* QueryInterface(const void* id);// +0xb8
};

// Spatial sub-object embedded at +0x34 of vehicles.
struct cSpatial {
    PAD8 PAD1 PAD1 PAD1                              // slots 0..10
    virtual const Vec3* GetPosition();               // +0x2c
    PAD8 PAD1 PAD1 PAD1                              // slots 12..22
    virtual const Vec3* GetFacing(Vec3* tmp);        // +0x5c
    PAD4 PAD1                                        // slots 24..28
    virtual float GetRadius();                       // +0x74
};

struct cSpatialRef;

struct cObjectList {
    cQueryable** mpBegin;
    cQueryable** mpEnd;
    cQueryable** mpCap;
    cObjectList() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~cObjectList();
    void Erase(cQueryable** first, cQueryable** last);   // 0x00b48e40
};

struct cIndexList {
    int* mpBegin;
    int* mpEnd;
    int* mpCap;
    cIndexList() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~cIndexList();
};

struct cPoint {
    char pad0[0xc];
    Vec3 mPos;
    char pad18[0x18 - 0x18];
};

struct cPointList {
    char pad0[0x50];
    cPoint* mpPoints;                                // +0x50
    char pad54[0x54 - 0x54];

    cPointList();                                    // 0x00afba10
    ~cPointList();                                   // 0x00afbad0
    void SetAtCenter(const Vec3* c, float r, const Vec3* dir, float modeRadius);  // 0x00af9cf0
    void Emit(unsigned n, float radius);             // 0x00afef10
    void Sort(const Vec3* from);    // 0x00afeff0
    void Draw();                                     // 0x00c2e4e0
};

struct cVehicle {
    char       pad0[0x34];
    cSpatial   mLoco;                                // +0x34

    void  GetPositionCriteria(Vec3* dest, float* minDist, float* maxDist);  // 0x00c9e8a0
    float GetModeRadius();                           // 0x00c9eb80
    bool  IsAcceptable(const Vec3* p);               // 0x00c9e940
    float* GetWanderPoint(Vec3& out);                // 0x00c9fdc0
};

struct cNearbyFinder {
    PAD16 PAD1 PAD1
    virtual void Find(const Vec3* center, float radius, cObjectList* out, int a, int b, int c);  // +0x48
};

struct cPlanetModelStub {
    const Vec3* DirectionToSurface(Vec3* out, const Vec3* dir);   // 0x00b81630
};

cNearbyFinder* __cdecl FUN_00b3d240();               // 0x00b3d240
cPlanetModelStub* __cdecl FUN_00b3d350();            // 0x00b3d350

typedef const Vec3* (__thiscall *GetPositionIntoFn)(cSpatial*, void*);

// @ 0x00dc8f30
bool __cdecl FUN_00dc8f30(cVehicle* v, Vec3* pOut)
{
    cSpatial* loco = &v->mLoco;

    float radius = loco->GetRadius();

    Vec3 center;
    float minDist;
    float maxDist;
    v->GetPositionCriteria(&center, &minDist, &maxDist);

    static cObjectList sNearby;
    FUN_00b3d240()->Find(&center, maxDist, &sNearby, 0, 0, 0);

    cPointList points;

    const Vec3* pos = loco->GetPosition();
    float dx = center.x - pos->x;
    float dy = center.y - pos->y;
    float dz = center.z - pos->z;
    float dist = sqrtf(dx * dx + dz * dz + dy * dy);

    Vec3 n;
    Vec3 tmp;
    const Vec3* pd;
    if (dist > g_1488874) {
        pos = loco->GetPosition();
        float ex = center.x - pos->x;
        float ez = center.z - pos->z;
        float ey = center.y - pos->y;
        float inv = 1.0f / sqrtf(ex * ex + ez * ez + ey * ey + g_13ec4b8);
        n.x = ex * inv;
        n.y = ey * inv;
        n.z = ez * inv;
        pd = &n;
    } else {
        pd = loco->GetFacing(&tmp);
    }
    Vec3 dir(pd->x, pd->y, pd->z);

    points.SetAtCenter(&center, maxDist, &dir, v->GetModeRadius());
    points.Emit(0, radius);

    static cIndexList sOrder;
    points.Sort(((GetPositionIntoFn)(*(void***)loco)[11])(loco, &sOrder));
    if (g_169fa32)
        points.Draw();

    int count = (int)(sOrder.mpEnd - sOrder.mpBegin);
    for (int i = 0; i < count; i++) {
        const Vec3* pp = &points.mpPoints[sOrder.mpBegin[i]].mPos;
        Vec3 p(pp->x, pp->y, pp->z);
        float qx = p.x - center.x;
        float qy = p.y - center.y;
        float qz = p.z - center.z;
        float pd = sqrtf(qx * qx + qz * qz + qy * qy);
        if (minDist > pd)
            continue;
        if (!v->IsAcceptable(&p))
            continue;

        cQueryable** it;
        cQueryable** end = sNearby.mpEnd;
        for (it = sNearby.mpBegin; it != end; ++it) {
            cQueryable* obj = *it;
            if (!obj)
                continue;
            cVehicle* other = obj->QueryInterface(g_137e8e0);
            if (!other)
                continue;
            Vec3 t;
            other->GetWanderPoint(t);
            float r = other->GetModeRadius();
            float inv = 1.0f / sqrtf(t.x * t.x + t.z * t.z + t.y * t.y + g_13ec4b8);
            Vec3 off;
            off.x = t.x * inv * r;
            off.y = t.y * inv * r;
            off.z = t.z * inv * r;
            Vec3 surf;
            const Vec3* sp = FUN_00b3d350()->DirectionToSurface(&surf, &t);
            Vec3 c;
            c.z = sp->z + off.z;
            c.y = sp->y + off.y;
            c.x = sp->x + off.x;
            float cx = c.x - p.x;
            float cy = c.y - p.y;
            float cz = c.z - p.z;
            float cd = sqrtf(cz * cz + cy * cy + cx * cx);
            if (obj->GetRadius() + radius > cd)
                break;
        }
        if (it == end) {
            pOut->x = p.x;
            pOut->y = p.y;
            pOut->z = p.z;
            sNearby.Erase(sNearby.mpBegin, sNearby.mpEnd);
            return true;
        }
    }

    sNearby.Erase(sNearby.mpBegin, sNearby.mpEnd);
    return false;
}
