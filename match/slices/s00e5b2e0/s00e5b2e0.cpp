// Slice s00e5b2e0 -- SPGonzago/SPCellGame.obj (batch spcg1).
// Cell-stage camera / UI helpers: move the avatar cell toward a camera-follow target,
// snap/lerp positions toward extents, build a facing matrix, and update the zoom buttons.
// Optimised: /O2 /MD /Gy /TP /arch:SSE /fp:fast (cell TU, no /EHsc).
//
// Layouts follow the dev-build PDB with retail offsets confirmed against the disassembly.
// gCellGame is cCellGame (mCells pool at +0x1c); gCellUI is the 0x16b3c0c cell UI/controller
// object. Camera forward is (0x16b3c28,0x16b3c2c,0x16b3c30); the world extent box is
// (0x16b3c88..0x16b3c9c) and the three basis vectors live at 0x15a7c28..0x15a7c48.
#include "types.h"
#include <string.h>
#include <math.h>
#include <xmmintrin.h>
#include "sse_helpers.h"

struct Vec3 { float x, y, z; };
struct Vec4 { float x, y, z, w; };

// ---------------------------------------------------------------- globals
extern char*  gCellGame;          // 0x016b3c04
extern char*  gCellUI;            // 0x016b3c0c

extern float  gFwd_16b3c28;       // 0x016b3c28  camera forward
extern float  gFwd_16b3c2c;       // 0x016b3c2c
extern float  gFwd_16b3c30;       // 0x016b3c30

extern float  gExt_16b3c88;       // 0x016b3c88  extent box (xmin,ymin,zmin,xmax,ymax,zmax)
extern float  gExt_16b3c8c;
extern float  gExt_16b3c90;
extern float  gExt_16b3c94;
extern float  gExt_16b3c98;
extern float  gExt_16b3c9c;

extern float  gBasis_15a7c28;     // 0x015a7c28  camera basis vectors (right/left/up)
extern float  gBasis_15a7c2c;
extern float  gBasis_15a7c30;
extern float  gBasis_15a7c34;
extern float  gBasis_15a7c38;
extern float  gBasis_15a7c3c;
extern float  gUp_15a7c40;        // 0x015a7c40  up axis
extern float  gUp_15a7c44;
extern float  gUp_15a7c48;

extern float  gK_14851e8;         // 0x014851e8  FLT_MAX (3.4028235e38) ray-t bound
extern float  gK_14851ec;         // 0x014851ec  1.5258789e-05f (2^-16)
extern float  gK_13ec5b4;         // 0x013ec5b4  1000.0f
extern float  gK_1485720;         // 0x01485720  1.0f
extern float  gK_13ec4b8;         // 0x013ec4b8  1e-08f
extern float  gK_13eb8b0;         // 0x013eb8b0  -0.0f
extern float  gK_1471064;         // 0x01471064  0.5f
extern float  gK_13ec480;         // 0x013ec480  0.2f
extern float  gK_13ec434;         // 0x013ec434  0.4f
extern float  gK_13ec4b0;         // 0x013ec4b0  0.6f
extern float  gK_1486374;         // 0x01486374  0.8f
extern float  gK_1483f64;         // 0x01483f64  8.0f
extern float  gK_13eecd8;         // 0x013eecd8  20.0f

extern float  gLvl_1477fbc;       // 0x01477fbc  level tier thresholds
extern float  gLvl_13f0e84;       // 0x013f0e84
extern float  gLvl_13fdcf8;       // 0x013fdcf8
extern float  gLvl_13fdcf4;       // 0x013fdcf4

extern float  gD_1488874;         // 0x01488874  camera-follow distance lerp constants
extern float  gD_1485544;         // 0x01485544
extern float  gD_13ebc5c;         // 0x013ebc5c
extern float  gD_1486110;         // 0x01486110

// ---------------------------------------------------------------- callees
unsigned char    __cdecl       FUN_00e84470();                        // 0x00e84470 is the language French?
extern "C" int   __cdecl       FUN_00e50730();                        // 0x00e50730 (config)
extern "C" void* __cdecl       LayerCatalog_ApplyA(void* out);        // 0x00e4ce40
extern "C" void  __fastcall     FUN_00743b50(void* self);              // 0x00743b50
extern "C" void  __fastcall     FUN_00e82130(void* self);                // 0x00e82130
extern "C" void* __cdecl       QuaternionFromFacingAndUp(void* out, float* facing, float* up); // 0x0069b600
extern "C" void* __cdecl       Matrix3FromFacingAndUp(void* out, float* facing, float* up);    // 0x0069b440
extern "C" unsigned __cdecl    FUN_00e87200(int handle, float* a, float* b, void* c, unsigned d, float e); // 0x00e87200
extern "C" void  __cdecl       FUN_00e836f0(unsigned id, float* a, float* b);                  // 0x00e836f0
extern "C" float __cdecl       FUN_00e513d0(float a, float b, float c, float d, float e);      // 0x00e513d0 (lerp)
extern "C" float __cdecl       FUN_01041cd0(float a, float b, float x);                        // 0x01041cd0
Vec3  __cdecl       FUN_00e5b0a0(const Vec3& from, const Vec3& to, float amount);      // 0x00e5b0a0
extern "C" void  __cdecl       FUN_00e51060(int zoom);                                         // 0x00e51060 (zoom)

// thiscall callees modelled as members (cl 7.1 rejects __thiscall on free functions)
struct cObjectPool     { void* Get(unsigned int id); void* GetSafe(int id); };                     // 0x00b721d0
struct cViewer         { void  GetCameraRay(float* origin, float* dir); }; // 0x007c4900
struct cSPUILayout     { void* FindWindowByID(unsigned id, int find); };// 0x008105b0
struct cLocalInputState{ void  OnMouseUp(int, float, float, int); };   // 0x00697af0

// The app object (0x0067dd10) is the standard cIApp; slot +0x58 is GetViewer.
struct cViewer;
struct cIApp {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual cViewer* GetViewer();   // +0x58
};
cIApp* SP_App();   // 0x0067dd10

// window objects reached through the layout. Slots used here: +0x0c returns a sub-window
// pointer (takes an id), +0x20 returns a char state, +0x7c takes two ints.
struct cUIWindow {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cUIWindow* SubWindow(unsigned id);   // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual char State();                        // +0x20
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual void v74(); virtual void v78();
    virtual void SetButton(int state, int enable); // +0x7c
};

namespace SP { struct cCellMode { bool OnMouseUp(int, float, float, int); }; }  // 0x00e5c0f0

void FUN_00e5b2e0(float param);   // 0x00e5b2e0, src/game/SPGonzago/SPCellGame.cpp

// ---------------------------------------------------------------- 0x00e5b790
// Follow the avatar cell along the camera ground plane: if the level gate allows, cast the
// camera forward ray onto the up-plane through the avatar and place the cell, then build its
// facing quaternion.
// @ 0x00e5b790
void FUN_00e5b790(float param)
{
    if (*(int*)(gCellGame + 0x5158) != 0) return;
    char* p = (char*)((cObjectPool*)(gCellGame + 0x1c))->GetSafe(*(int*)(gCellGame + 0x411c));
    if (p == 0) return;

    FUN_00e5b2e0(param);

    char tmp[0x18];
    FUN_00743b50(tmp);
    int lvl = *(int*)((char*)LayerCatalog_ApplyA(tmp) + 0xd4);
    FUN_00e82130(tmp);

    bool run = true;
    if (lvl >= 0) {
        if (lvl <= 1) {
            if (FUN_00e50730() == 0 && *(char*)(gCellUI + 0x24) == 0)
                run = *(char*)(gCellUI + 0x26) != 0;
        } else if (lvl == 2) {
            if (FUN_00e50730() == 0)
                run = *(char*)(gCellUI + 0x26) != 0;
        }
    }
    if (!run) return;
    {
        cViewer* cam = SP_App()->GetViewer();
        float V[3], U[3];
        cam->GetCameraRay(V, U);

        float k = U[1] * gUp_15a7c44 + U[2] * gUp_15a7c48 + U[0] * gUp_15a7c40;
        float t = -((V[1] * gUp_15a7c44 + V[2] * gUp_15a7c48 + V[0] * gUp_15a7c40)
                    - (gFwd_16b3c2c * gUp_15a7c44 + gFwd_16b3c30 * gUp_15a7c48
                       + gUp_15a7c40 * gFwd_16b3c28)) / k;
        if (k != 0.0f && 0.0f <= t) {
            *(char*)(p + 4) = 0;
            *(float*)(p + 8)    = V[0] + U[0] * t;
            *(float*)(p + 0xc)  = V[1] + U[1] * t;
            *(float*)(p + 0x10) = V[2] + U[2] * t;
            *(char*)(*(char**)(gCellGame + 0x5190) + 0xe0) = 1;

            float facing[3];
            facing[0] = -(*(float*)(p + 8) - *(float*)(p + 0x4c));
            facing[1] = -(*(float*)(p + 0xc) - *(float*)(p + 0x50));
            facing[2] = -(*(float*)(p + 0x10) - *(float*)(p + 0x54));
            char scratch[0x18];
            float* q = (float*)QuaternionFromFacingAndUp(scratch, facing, &gUp_15a7c40);
            *(float*)(p + 0x14) = q[0];
            *(float*)(p + 0x18) = q[1];
            *(float*)(p + 0x1c) = q[2];
            *(float*)(p + 0x20) = q[3];
        }
    }
}

// SSE float update for FUN_00e5ba90. Kept out of line so the reciprocal stays an x87 value while
// the per-component multiply/add keeps SSE single-precision rounding (the float denormal grid).
static __declspec(noinline) float* MovePointSSE(float* p, float dx, float dy, float dz, float inv, float d)
{
    p[0] = p[0] + (dx * inv) * d;
    p[1] = p[1] + (dy * inv) * d;
    p[2] = p[2] + (dz * inv) * d;
    return p;
}

// ---------------------------------------------------------------- 0x00e5ba90
// Move point p1 toward p2 by (speed*dt); if the remaining distance is already smaller, snap to p2.
// Vector helpers of the function below.
struct cChaseVector : Vec3 {
    cChaseVector(float px, float py, float pz) { x = px; y = py; z = pz; }
    cChaseVector(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
    cChaseVector(const cChaseVector& v) { x = v.x; y = v.y; z = v.z; }
};
static __forceinline Vec3 Subtract(const Vec3& a, const Vec3& b)
{
    Vec3 difference;
    difference.x = a.x - b.x;
    difference.y = a.y - b.y;
    difference.z = a.z - b.z;
    return difference;
}
static __forceinline cChaseVector Delta(const Vec3& from, const Vec3& to) { return cChaseVector(to.x - from.x, to.y - from.y, to.z - from.z); }
static __forceinline float SquaredLength(const Vec3& v) { return v.y * v.y + (v.x * v.x + v.z * v.z); }
static __forceinline float SquaredDistance(const Vec3& from, const Vec3& to) { return SquaredLength(Delta(from, to)); }
static __forceinline cChaseVector UnitVector(cChaseVector v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    v.x *= inverse;
    v.y *= inverse;
    v.z *= inverse;
    return v;
}
static __forceinline cChaseVector Multiply(cChaseVector v, float scale)
{
    v.x *= scale;
    v.y *= scale;
    v.z *= scale;
    return v;
}
static __forceinline void AddTo(Vec3& to, const Vec3& v) { to.x += v.x; to.y += v.y; to.z += v.z; }

// @ 0x00e5ba90
void FUN_00e5ba90(Vec3* position, const Vec3* target, float speed, float dt)
{
    if (!(speed < 1.52587890625e-05f)) {
        const float distance = speed * dt;
        if (SquaredDistance(*position, *target) < distance * distance) {
            *position = *target;
        } else {
            AddTo(*position, Multiply(UnitVector(Subtract(*target, *position)), distance));
        }
    }
}

// ---------------------------------------------------------------- 0x00e5bbc0
// The vector type of DistanceToBounds (0x00e5acf0).
struct BoundsVector {
    float x, y, z;
    BoundsVector() {}
    BoundsVector(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline BoundsVector operator+(const BoundsVector& a, const BoundsVector& b) { return BoundsVector(a.x + b.x, a.y + b.y, a.z + b.z); }
inline BoundsVector operator-(const BoundsVector& a, const BoundsVector& b) { return BoundsVector(a.x - b.x, a.y - b.y, a.z - b.z); }
inline BoundsVector operator*(const BoundsVector& a, float s) { return BoundsVector(a.x * s, a.y * s, a.z * s); }
inline BoundsVector operator/(const BoundsVector& a, float s)
{
    const float inverse = 1.0f / s;
    return BoundsVector(a.x * inverse, a.y * inverse, a.z * inverse);
}
inline float Length(const BoundsVector& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
inline BoundsVector Normalized(const BoundsVector& v) { return v / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f); }

// Pulls a point back onto an ellipse inside the world's extents, unless it is inside already. Returns the point's
// distance from the centre.
// @ 0x00e5bbc0
float FUN_00e5bbc0(float* p)
{
    BoundsVector& point = *(BoundsVector*)p;
    const BoundsVector center = (BoundsVector(gExt_16b3c94, gExt_16b3c98, gExt_16b3c9c)
                                 + BoundsVector(gExt_16b3c88, gExt_16b3c8c, gExt_16b3c90)) * 0.5f;
    const float distance = Length(point - center);
    const BoundsVector direction = Normalized(point - center);
    const BoundsVector edge(center.x + (gExt_16b3c94 - gExt_16b3c88) * direction.x * 0.4f,
                            center.y + (gExt_16b3c98 - gExt_16b3c8c) * direction.y * 0.4f, center.z);
    if (!(Length(edge - center) > distance))
        point = edge;
    return distance;
}

// ---------------------------------------------------------------- 0x00e5c1a0
// Enable/disable the zoom +/- buttons by comparing the current zoom with two queried values.
// @ 0x00e5c1a0
void FUN_00e5c1a0(void)
{
    float q[2];
    FUN_00e836f0(0x71cb8a60, &q[0], &q[1]);

    int d1 = (*(float*)(gCellUI + 0xf8) != q[0]);
    cUIWindow* w1 = (cUIWindow*)((cSPUILayout*)*(char**)(gCellUI + 0x90))->FindWindowByID(0x5cab571, 1);
    w1->SetButton(2, d1);

    int d2 = (*(float*)(gCellUI + 0xf8) != q[1]);
    cUIWindow* w2 = (cUIWindow*)((cSPUILayout*)*(char**)(gCellUI + 0x90))->FindWindowByID(0x5cab570, 1);
    w2->SetButton(2, d2);
}
