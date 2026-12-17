// Slice s00b82470 -- SP::cPlanetModel surface projection / snapping family.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
//   RayCast / Project / DirectionToSurfacePosition / ToSurface are the per-mode kernels; the
//   Project* entry points pick a kernel (or the radial terrain ray-cast) based on game mode and
//   snap options. Members, helper names and layouts from the retail disassembly + the 2008 PDB.
#include "types.h"
#include "sse_helpers.h"
#include <xmmintrin.h>

#pragma warning(disable: 4100)

struct Vec3 { float x, y, z; };
struct hkWorld;

// The simulator-global mode block returned by 0x00b3d310; +0x20 is the current game mode.
struct SimMode { char pad[0x20]; int mMode; };
SimMode* __cdecl GetSim();                                  // 0x00b3d310
extern SimMode* g_sim;                                      // 0x0167eae8

extern Vec3 kFallback;                                      // 0x016881f0 (fallback/invalid point)
extern hkWorld* gWorld;                                     // 0x0167ecd0
extern float kProjRange;                                    // 0x0145c12c (2000.0f)
extern float kEps;                                          // 0x013ec4b8 (1e-8)
extern float kPoolStep;                                     // 0x013ec478 (0.05f)
extern float kDefaultHeight;                                // 0x01465414 (500.0f)
extern float kTiny;                                         // 0x013eb960 (0.01f)
extern float kTwo;                                          // 0x01470f1c (2.0f)
extern float kFive;                                         // 0x01486110 (5.0f)
extern float kOne;                                          // 0x01485720 (1.0f)
extern const float kZero;                                         // 0x01485378 (0.0f)
extern float kHalf;                                         // 0x01471064 (0.5f)
extern float kHeightScale;                                  // 0x0140d4f8 (1/32768)

extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);

struct cPlanetModel;

struct cTerrainMapBase {
    char       pad0[8];
    int        mDim;          // +0x08
    char       padc[4];
    uint16_t*  mpData;        // +0x10
};

struct cTerrainMapSet {
    char  pad0[0x34];
    float mRadius;            // +0x34
    float mMaxHeight;         // +0x38
    float mWaterHeight;       // +0x3c
    float __thiscall GetHeightAt(const Vec3* pos);            // 0x00f927c0 (ret 4)
};

struct cITerrainSphere {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual cTerrainMapSet* GetMapSet();                      // +0xc
};

struct SnapOpt {
    virtual void f();
    bool on;                                                  // +0x04
    SnapOpt() : on(true) {}
};

struct RadialRay {                                            // 24 bytes
    Vec3  pos;                                                // +0x00 (w at +0x0c)
    float pad0;
    float h0;                                                 // +0x10
    float h1;                                                 // +0x14
};

struct ProjRay {                                              // 40 bytes
    Vec3         pos;                                         // +0x00 at +0x0c
    float        pad0;
    Vec3         dir;                                         // +0x10
    float        pad1;
    float        h0;                                          // +0x20
    uint32_t     tail;                                        // +0x24 (float maxT or SnapOpt*)
};

struct RayHitResult {
    int    status;                                            // +0x00
    char   pad04[0xc];
    Vec3   pos;                                               // +0x10
    float  w;                                                 // +0x1c
    void*  normalOut;                                         // +0x20
    void*  distOut;                                           // +0x24
    void*  userData;                                          // +0x28
    void*  entity;                                            // +0x2c
};

void __cdecl FUN_00b65b10(const RadialRay* ray, hkWorld* world, void* obj, bool useWorld,
                          uint32_t filterInfo, RayHitResult* out);        // 0x00b65b10
void __cdecl FUN_00b672e0(const ProjRay* ray, cPlanetModel* self, hkWorld* world,
                          RayHitResult* out);                             // 0x00b672e0
bool __cdecl IntersectRaySphere(const Vec3& origin, const Vec3& direction, const Vec3& center,
                                float radius, float* pDistance);          // 0x005a9c40

struct cPlanetModel {
    char  pad00[0x20];
    void* mpSphere;                                           // +0x20
    cITerrainSphere* mpISphere;                               // +0x24
    char  pad28[0xf0 - 0x28];
    uint8_t mFlagF0;                                          // +0xf0

    Vec3* RayCast(Vec3* out, const Vec3* from, const Vec3* dir);          // 0x00b82060 (ret 0xc)
    Vec3* Project(Vec3* out, const Vec3* from, const Vec3* dir);          // 0x00b82110 (ret 0xc)
    Vec3* DirectionToSurfacePosition(Vec3* out, const Vec3* dir);         // 0x00b815a0 (ret 8)
    Vec3* ToSurface(Vec3* out, const Vec3* in);                           // 0x00b81630 (ret 8)
    Vec3* ToSurface2(Vec3* out, const Vec3* in);                          // 0x00b816f0 (ret 8)
    float GetRadiusAt(const Vec3* pos);                                   // 0x00b7ef70 (ret 4)
    float GetRadiusX2();                                                  // 0x00b7e500 (ret 0)
    void  FUN_00b7f060(Vec3* out, const Vec3* pos, float* dist);          // 0x00b7f060 (ret 0xc)

    Vec3* ProjectRay(Vec3* out, const Vec3* from, const Vec3* dir, float maxT);
    Vec3* ProjectOpt(Vec3* out, const Vec3* from, const Vec3* dir, SnapOpt* opt);
    Vec3* SnapB(Vec3* out, const Vec3* in, char flag);
    Vec3* SnapA(Vec3* out, const Vec3* in, char flag);
    Vec3* SnapDispatch(Vec3* out, const Vec3* in, char flag);
    Vec3* ProjectToSurface(Vec3* out, const Vec3* in, char a, char b, char c, char d);
    float SurfaceDistance(const Vec3* p, const Vec3* dir);
    int   ClassifyPoint(const Vec3* dir);
    float SampleTerrainHeight(const Vec3* dir);
};

// @ 0x00b82470
Vec3* cPlanetModel::ProjectRay(Vec3* out, const Vec3* from, const Vec3* dir, float maxT)
{
    if (GetSim()->mMode != 0) {
        RayCast(out, from, dir);
        return out;
    }
    Vec3 p;
    RayCast(&p, from, dir);
    if (p.x != kFallback.x || p.y != kFallback.y || p.z != kFallback.z) {
        Vec3 d;
        d.x = from->x - p.x;
        d.y = from->y - p.y;
        d.z = from->z - p.z;
        float dist = (float)sqrt((double)(d.z * d.z + d.x * d.x + d.y * d.y));

        ProjRay ray;
        ray.pos.x = from->x;
        ray.pos.y = from->y;
        ray.pos.z = from->z;
        ray.pad0 = 0.0f;
        ray.dir.x = dir->x;
        ray.dir.y = dir->y;
        ray.dir.z = dir->z;
        ray.pad1 = 0.0f;
        ray.h0 = dist;
        *(float*)&ray.tail = maxT;

        RayHitResult hit;
        FUN_00b672e0(&ray, this, gWorld, &hit);
        p = hit.pos;
    }
    out->x = p.x;
    out->y = p.y;
    out->z = p.z;
    return out;
}

// @ 0x00b82620
Vec3* cPlanetModel::ProjectOpt(Vec3* out, const Vec3* from, const Vec3* dir, SnapOpt* opt)
{
    if (GetSim()->mMode != 0) {
        Project(out, from, dir);
        return out;
    }
    Vec3 p;
    RayCast(&p, from, dir);
    float span = kProjRange;
    float waterProbe = 0.0f;
    if (p.x != kFallback.x || p.y != kFallback.y || p.z != kFallback.z) {
        span = (float)sqrt((double)((from->z - p.z) * (from->z - p.z) +
                                    (from->y - p.y) * (from->y - p.y)) +
                           (from->x - p.x) * (from->x - p.x));
        waterProbe = span;
    }

    ProjRay ray;
    ray.pos.x = from->x;
    ray.pos.y = from->y;
    ray.pos.z = from->z;
    ray.pad0 = 0.0f;
    ray.dir.x = dir->x;
    ray.dir.y = dir->y;
    ray.dir.z = dir->z;
    ray.pad1 = 0.0f;
    ray.h0 = span;
    ray.tail = (uint32_t)opt;

    RayHitResult hit;
    FUN_00b672e0(&ray, this, gWorld, &hit);
    if (hit.status != 0)
        p = hit.pos;

    if (mpISphere == 0) {
        waterProbe = 0.0f;
    } else {
        cTerrainMapSet* m = mpISphere->GetMapSet();
        waterProbe = m->mWaterHeight * m->mMaxHeight + m->mRadius;
    }
    float fx = from->x;
    if (waterProbe * waterProbe <= (from->y * from->y + from->z * from->z) + fx * fx &&
        IntersectRaySphere(*from, *dir, kFallback, waterProbe, &waterProbe)) {
        float ny = from->y + dir->y * waterProbe;
        float nz = from->z + dir->z * waterProbe;
        float nx = fx + dir->x * waterProbe;
        if ((p.x == kFallback.x && p.y == kFallback.y && p.z == kFallback.z) ||
            (((nz - from->z) * (nz - from->z) + (ny - from->y) * (ny - from->y)) +
             (nx - from->x) * (nx - from->x) <
             ((kFallback.z - from->z) * (kFallback.z - from->z) +
              (kFallback.y - from->y) * (kFallback.y - from->y)) +
                 (kFallback.x - from->x) * (kFallback.x - from->x))) {
            out->x = nx;
            out->y = ny;
            out->z = nz;
            return out;
        }
    }
    out->x = p.x;
    out->y = p.y;
    out->z = p.z;
    return out;
}

// @ 0x00b82970
Vec3* cPlanetModel::SnapB(Vec3* out, const Vec3* in, char flag)
{
    if (GetSim()->mMode != 0) {
        DirectionToSurfacePosition(out, in);
        return out;
    }
    Vec3 local;
    DirectionToSurfacePosition(&local, in);
    float len2 = local.x * local.x + (local.z * local.z + local.y * local.y);
    float len = (float)sqrt((double)len2);

    Vec3 p;
    float h0, h1;
    if (flag == 0) {
        p = local;
        h0 = GetRadiusX2() - len;
        h1 = 0.0f;
    } else {
        p = *in;
        h0 = kPoolStep;
        h1 = len - (float)sqrt((double)(p.x * p.x + (in->y * in->y + in->z * in->z)));
    }

    RadialRay ray;
    ray.pos = p;
    ray.pad0 = 0.0f;
    ray.h0 = h0;
    ray.h1 = h1;

    RayHitResult hit;
    FUN_00b65b10(&ray, gWorld, 0, true, 6, &hit);
    if (hit.status != 0) {
        if (len2 < (hit.pos.y * hit.pos.y + hit.pos.z * hit.pos.z) + hit.pos.x * hit.pos.x) {
            out->x = hit.pos.x;
            out->y = hit.pos.y;
            out->z = hit.pos.z;
            return out;
        }
    }
    out->x = local.x;
    out->y = local.y;
    out->z = local.z;
    return out;
}

// @ 0x00b82b40
Vec3* cPlanetModel::SnapA(Vec3* out, const Vec3* in, char flag)
{
    if (GetSim()->mMode != 0) {
        ToSurface(out, in);
        return out;
    }
    Vec3 local;
    DirectionToSurfacePosition(&local, in);
    float len2 = (local.z * local.z + local.y * local.y) + local.x * local.x;
    float len = (float)sqrt((double)len2);
    float origLen2 = len2;

    Vec3 p;
    float h0, h1;
    if (flag == 0) {
        p = local;
        h0 = GetRadiusX2() - len;
        h1 = 0.0f;
    } else {
        p = *in;
        h0 = kPoolStep;
        h1 = len - (float)sqrt((double)(p.x * p.x + (in->y * in->y + in->z * in->z)));
    }

    RadialRay ray;
    ray.pos = p;
    ray.pad0 = 0.0f;
    ray.h0 = h0;
    ray.h1 = h1;

    RayHitResult hit;
    FUN_00b65b10(&ray, gWorld, 0, true, 6, &hit);
    if (hit.status != 0) {
        float hlen2 = (hit.pos.y * hit.pos.y + hit.pos.z * hit.pos.z) + hit.pos.x * hit.pos.x;
        if (hlen2 > len2)
            len2 = hlen2;
    }

    float water;
    if (mpISphere == 0) {
        water = 0.0f;
    } else {
        cTerrainMapSet* m = mpISphere->GetMapSet();
        water = m->mWaterHeight * m->mMaxHeight + m->mRadius;
    }
    if (water * water < len2) {
        len2 = (float)sqrt((double)len2);
    } else if (mpISphere == 0) {
        len2 = 0.0f;
    } else {
        cTerrainMapSet* m = mpISphere->GetMapSet();
        len2 = m->mWaterHeight * m->mMaxHeight + m->mRadius;
    }
    float inv = 1.0f / (float)sqrt((double)(origLen2 + kEps));
    out->x = (inv * local.x) * len2;
    out->y = (inv * local.y) * len2;
    out->z = (inv * local.z) * len2;
    return out;
}

// @ 0x00b82dc0
Vec3* cPlanetModel::SnapDispatch(Vec3* out, const Vec3* in, char flag)
{
    if (mFlagF0 != 0) {
        SnapA(out, in, flag);
        return out;
    }
    SnapB(out, in, flag);
    return out;
}

// @ 0x00b82df0
Vec3* cPlanetModel::ProjectToSurface(Vec3* out, const Vec3* in, char a, char b, char c, char d)
{
    if (a != 0) {
        if (b != 0)
            SnapA(out, in, d);
        else if (c != 0)
            SnapDispatch(out, in, d);
        else
            SnapB(out, in, d);
    } else {
        if (b != 0)
            ToSurface(out, in);
        else if (c != 0)
            ToSurface2(out, in);
        else
            DirectionToSurfacePosition(out, in);
    }
    return out;
}

// @ 0x00b82e80
float cPlanetModel::SurfaceDistance(const Vec3* p, const Vec3* dir)
{
    float ux = dir->x;
    float uy = dir->y;
    float uz = dir->z;
    double sxy = (double)ux * ux + (double)uy * uy;
    double dn = sxy + (double)uz * uz;
    float inv = (float)(1.0 / sqrt(dn));

    Vec3 q;
    __m128 invv = _mm_set_ss(inv);
    __m128 qq = _mm_mul_ss(_mm_load_ss(&ux), invv);
    qq = _mm_add_ss(_mm_load_ss(&p->x), qq);
    _mm_store_ss(&q.x, qq);
    qq = _mm_mul_ss(_mm_load_ss(&uy), invv);
    qq = _mm_add_ss(_mm_load_ss(&p->y), qq);
    _mm_store_ss(&q.y, qq);
    qq = _mm_mul_ss(_mm_load_ss(&uz), invv);
    qq = _mm_add_ss(_mm_load_ss(&p->z), qq);
    _mm_store_ss(&q.z, qq);

    float r = GetRadiusAt(&q);
    double dq = (double)q.x * q.x + ((double)q.y * q.y + (double)q.z * q.z) + (double)kEps;
    __m128 inv2v = _mm_set_ss((float)(1.0 / sqrt(dq)));
    __m128 rv = _mm_set_ss(r);
    __m128 t;
    float rx, ry, rz;
    t = _mm_mul_ss(_mm_load_ss(&q.z), inv2v);
    _mm_store_ss(&rx, _mm_mul_ss(t, rv));
    t = _mm_mul_ss(_mm_load_ss(&q.y), inv2v);
    _mm_store_ss(&ry, _mm_mul_ss(t, rv));
    t = _mm_mul_ss(_mm_load_ss(&q.x), inv2v);
    _mm_store_ss(&rz, _mm_mul_ss(t, rv));
    double dzy = (double)rx * rx + (double)ry * ry;
    double dr = dzy + (double)rz * rz;
    double dp = (double)p->x * p->x + ((double)p->y * p->y + (double)p->z * p->z);
    return (float)(sqrt(dr) - sqrt(dp));
}

// @ 0x00b82fc0
int cPlanetModel::ClassifyPoint(const Vec3* dir)
{
    cTerrainMapSet* m = mpISphere->GetMapSet();
    if (mpISphere != 0 && m != 0) {
        float h = m->GetHeightAt(dir);
        float f = m->mWaterHeight * m->mMaxHeight + m->mRadius - h;
        if (f > 0.0f && f > kTiny) {
            if (f < kTwo) {
                float dist = 0.0f;
                Vec3 tmp;
                FUN_00b7f060(&tmp, dir, &dist);
                if (dist < kFive)
                    return 3;
            }
            return 2;
        }
    }
    float dist = 0.0f;
    Vec3 tmp;
    FUN_00b7f060(&tmp, dir, &dist);
    if (dist > kFive)
        return 1;
    return 0;
}

template <class T> static inline const T& MinRef(const T& a, const T& b) { return (b < a) ? b : a; }

// @ 0x00b830b0
float cPlanetModel::SampleTerrainHeight(const Vec3* dir)
{
    if (mpISphere != 0) {
        cTerrainMapSet* m = mpISphere->GetMapSet();
        int dim = (*(cTerrainMapBase**)((char*)m + 8))->mDim;
        uint16_t* data = (*(cTerrainMapBase**)((char*)m + 8))->mpData;

        float x = dir->x;
        float y = dir->y;
        float z = dir->z;
        float ax = (float)fabs((double)x);
        float ay = (float)fabs((double)y);
        float az = (float)fabs((double)z);

        float u, v;
        int face;
        if (az >= ax && az >= ay) {
            u = (x / z + kOne) * kHalf;
            v = (y / az + kOne) * kHalf;
            face = (z >= kZero) ? 0 : 1;
        } else if (ay >= ax) {
            u = (z / y + kOne) * kHalf;
            v = (x / ay + kOne) * kHalf;
            face = (y >= kZero) ? 4 : 5;
        } else {
            u = (y / x + kOne) * kHalf;
            v = (z / ax + kOne) * kHalf;
            face = (x >= kZero) ? 2 : 3;
        }

        int lastU = dim - 1;
        int fu = SseFloorToInt((float)dim * u);
        int cu = MinRef(fu, lastU);
        int lastV = dim - 1;
        int fv = SseFloorToInt((float)dim * v);
        int cv = MinRef(fv, lastV);

        int raw = (int)data[(face * dim + cv) * dim + cu];
        float h = (float)(raw - 0x8000) * kHeightScale;
        return h * m->mMaxHeight + m->mRadius;
    }
    return kDefaultHeight;
}
