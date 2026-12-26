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

// ---------------------------------------------------------------- 0x00e5b2e0
// Steer the avatar cell with the keyboard: add the directions of the keys that are down, turn the UI's
// direction towards the sum and put the cell's target 20 units ahead of it. No key: stop the cell once.
struct cGameInput {
    unsigned mKeys[0xc4 / 4];                           // one bit for each virtual key
    bool IsKeyDown(unsigned key) const { return (mKeys[key >> 5] >> (key & 31)) & 1; }
};
struct cCellSteering : cGameInput {
    int  mMouseSteering;                                // +0xc4
    bool mbKeyboardSteering;                            // +0xc8
    Vec3 mDirection;                                    // +0xcc
};
struct cSteeredCell {
    int  mID;
    bool mbStopped;                                     // +0x04
    Vec3 mTarget;                                       // +0x08
    char pad14[0x4c - 0x14];
    Vec3 mPosition;                                     // +0x4c
};
struct cCellTutorial { char pad00[0xe0]; bool mbPlayerMoved; };   // +0xe0
struct cSteeredCellPool : cObjectPool { cSteeredCell* GetCell(int id) { return (cSteeredCell*)Get(id); } };
struct cCellGameView {
    char pad0000[0x1c];
    cSteeredCellPool mCells;                            // +0x1c
    char pad0020[0x411c - 0x20];
    int mPlayerCellID;                                  // +0x411c
    char pad4120[0x5190 - 0x4120];
    cCellTutorial* mpTutorial;                          // +0x5190
};
#define gCellSteering ((cCellSteering*)gCellUI)
#define gCellGameView ((cCellGameView*)gCellGame)
#define gCellWorldCenter (*(const Vec3*)&gFwd_16b3c28)
#define gCellAxisX (*(const Vec3*)&gBasis_15a7c28)
#define gCellAxisY (*(const Vec3*)&gBasis_15a7c34)

struct cCellVector : Vec3 {
    cCellVector(float px, float py, float pz) { x = px; y = py; z = pz; }
    cCellVector(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
    cCellVector(const cCellVector& v) { x = v.x; y = v.y; z = v.z; }
    void operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; }
    void operator-=(const Vec3& v) { x -= v.x; y -= v.y; z -= v.z; }
};
static __forceinline float LengthSquared(cCellVector v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline cCellVector Normalized(cCellVector v)
{
    const float inverse = 1.0f / sqrtf(LengthSquared(v) + 1e-8f);
    v.x *= inverse;
    v.y *= inverse;
    v.z *= inverse;
    return v;
}
static __forceinline cCellVector Scaled(const Vec3& v, float scale) { return cCellVector(v.x * scale, v.y * scale, v.z * scale); }
static __forceinline cCellVector Sum(const Vec3& a, const Vec3& b) { return cCellVector(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline void Assign(Vec3& to, const Vec3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
static __forceinline void SteerWithKeyboard()
{
    gCellSteering->mMouseSteering = 0;
    cCellTutorial* tutorial = gCellGameView->mpTutorial;
    tutorial->mbPlayerMoved = true;
}

// @ 0x00e5b2e0
void FUN_00e5b2e0(float param)
{
    cSteeredCell* cell = gCellGameView->mCells.GetCell(gCellGameView->mPlayerCellID);
    if (cell == 0)
        return;

    // WASD (ZQSD on a French keyboard), the arrow keys or the numeric keypad
    cCellVector heading(gCellWorldCenter);
    if (gCellSteering->IsKeyDown(FUN_00e84470() ? 'Z' : 'W') || gCellSteering->IsKeyDown(0x26) || gCellSteering->IsKeyDown(0x68)) {
        heading += gCellAxisY;
        SteerWithKeyboard();
    }
    if (gCellSteering->IsKeyDown(FUN_00e84470() ? 'S' : 'S') || gCellSteering->IsKeyDown(0x28) || gCellSteering->IsKeyDown(0x62)) {
        heading -= gCellAxisY;
        SteerWithKeyboard();
    }
    if (gCellSteering->IsKeyDown(FUN_00e84470() ? 'Q' : 'A') || gCellSteering->IsKeyDown(0x25) || gCellSteering->IsKeyDown(0x64)) {
        heading -= gCellAxisX;
        SteerWithKeyboard();
    }
    if (gCellSteering->IsKeyDown(FUN_00e84470() ? 'D' : 'D') || gCellSteering->IsKeyDown(0x27) || gCellSteering->IsKeyDown(0x66)) {
        heading += gCellAxisX;
        SteerWithKeyboard();
    }

    if (LengthSquared(heading) > 1.52587890625e-05f) {
        const cCellVector wanted = Normalized(heading);
        Vec3& direction = gCellSteering->mDirection;
        direction = FUN_00e5b0a0(direction, wanted, param);
        Assign(cell->mTarget, Sum(cell->mPosition, Scaled(gCellSteering->mDirection, 20.0f)));
        cell->mbStopped = false;
        gCellSteering->mbKeyboardSteering = true;
    } else if (gCellSteering->mbKeyboardSteering == true) {
        gCellSteering->mbKeyboardSteering = false;
        cell->mbStopped = true;
        gCellSteering->mDirection = gCellWorldCenter;
    }
}

// ---------------------------------------------------------------- 0x00e5b6b0
// SP::sUpdateZoomButtons(float): read the +/- buttons' pressed state and tail-call the zoom
// helper with a whole number of 1/1000 zoom steps.
// @ 0x00e5b6b0
void SP_sUpdateZoomButtons(float dt)
{
    float f = 0.0f;
    cUIWindow* w = (cUIWindow*)((cSPUILayout*)*(char**)(gCellUI + 0x90))->FindWindowByID(0x5cab570, 1);
    cUIWindow* btn = w ? w->SubWindow(0x8ed27e7a) : 0;
    char flag1 = btn->State();

    if (flag1 & 2) f = gK_1485720;

    cUIWindow* w2 = (cUIWindow*)((cSPUILayout*)*(char**)(gCellUI + 0x90))->FindWindowByID(0x5cab571, 1);
    cUIWindow* btn2 = w2 ? w2->SubWindow(0x8ed27e7a) : 0;
    char flag2 = btn2->State();

    if (flag2 & 2) f = f - gK_1485720;

    int n = SseCeilToInt((f * dt) * gK_13ec5b4);
    FUN_00e51060(n);
}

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

// ---------------------------------------------------------------- 0x00e5ba10
// Clamp a point (copy of src) into an axis-aligned box: box = (min0,min1,min2,max0,max1,max2).
// @ 0x00e5ba10
void FUN_00e5ba10(float* out, float* box, float* src)
{    float& ox = out[0];
    float& oy = out[1];
    float& oz = out[2];
    ox = src[0];
    oy = src[1];
    oz = src[2];
    float* __restrict b = box;
    if (ox < b[0]) ox = b[0];
    else if (ox > b[3]) ox = b[3];
    if (oy < b[1]) oy = b[1];
    else if (oy > b[4]) oy = b[4];
    if (oz < b[2]) oz = b[2];
    else if (oz > b[5]) oz = b[5];}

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
// Pull a point back onto the world extent ellipse: scale (p-centre) by half the extent and
// keep it if the result is not farther from the centre than p.
// @ 0x00e5bbc0
float FUN_00e5bbc0(float* p)
{
    float mx = (gExt_16b3c94 + gExt_16b3c88) * gK_1471064;
    float my = (gExt_16b3c98 + gExt_16b3c8c) * gK_1471064;
    float mz = (gExt_16b3c9c + gExt_16b3c90) * gK_1471064;

    float dx = p[0] - mx;
    float dy = p[1] - my;
    float dz = p[2] - mz;
    volatile double ddx = dx, ddy = dy, ddz = dz;
    double sum = ddx * ddx + (ddy * ddy + ddz * ddz);
    volatile float inv = 1.0f / (float)sqrt(sum + gK_13ec4b8);

    float nx = ((gExt_16b3c94 - gExt_16b3c88) * (dx * inv)) * gK_13ec434 + mx;
    float ny = ((gExt_16b3c98 - gExt_16b3c8c) * (dy * inv)) * gK_13ec434 + my;
    float rx = nx - mx;
    float ry = ny - my;
    float rd = (float)(double)sqrt((double)(rx * rx + (ry * ry + 0.0f)));
    float dist = (float)(double)sqrt(sum);
    if (rd <= dist) {
        p[0] = nx; p[1] = ny; p[2] = mz;
    }
    return dist;
}

// ---------------------------------------------------------------- 0x00e5be80
// Camera follow distance: lerp between a near and a far distance based on the gap between the
// avatar and the tracked cell, then return the larger of that and a second lerp.
// The cell pool's typed lookup, an inline front of cObjectPool::GetSafe.
struct cCellPool : cObjectPool { char* Get(int id) { return (char*)GetSafe(id); } };

// The smaller of two values by reference (retail selects through a pointer).
inline const float& MinRef(const float& a, const float& b) { return a < b ? a : b; }

// @ 0x00e5be80
float FUN_00e5be80(void)
{
    char* a = ((cCellPool*)(gCellGame + 0x1c))->Get(*(int*)(gCellGame + 0x51b0));
    char* b = ((cCellPool*)(gCellGame + 0x1c))->Get(*(int*)(gCellGame + 0x411c));
    if (a == 0 || b == 0) return 0.0f;

    float dx = *(float*)(a + 0x4c) - *(float*)(b + 0x4c);
    float dy = *(float*)(a + 0x50) - *(float*)(b + 0x50);
    float dz = *(float*)(a + 0x54) - *(float*)(b + 0x54);
    float dist = (float)sqrt((double)(dy * dy + (dz * dz + dx * dx)));

    float r1, r2;
    if (dist > gK_1483f64) {
        r1 = FUN_00e513d0(gK_1483f64, gD_13ebc5c, dist, gD_1485544, gD_1488874);
    } else {
        r1 = FUN_00e513d0(1.0f, gK_1483f64, dist, 1.0f, gD_1485544);
    }
    // Named constant: a second literal 1.0f here makes cl hoist the load above the branch.
    static const float kOne = 1.0f;
    r2 = FUN_00e513d0(gD_1486110, 0.0f, *(float*)(gCellGame + 0x51b8), kOne, 0.0f);
    return MinRef(r1, r2);
}

// ---------------------------------------------------------------- 0x00e5bfa0
// Level-tier 0..1 progress: piecewise normalise `level` across 200-step bands.
// @ 0x00e5bfa0
float FUN_00e5bfa0(void)
{
    int lvl = *(int*)(*(char**)(gCellGame + 0x5190) + 0x1c);
    float r;
    if (lvl < 200)  r = FUN_01041cd0(0.0f, gLvl_1477fbc, (float)lvl) * gK_13ec480;
    else if (lvl < 400)  r = (FUN_01041cd0(gLvl_1477fbc, gLvl_13f0e84, (float)lvl) + gK_1485720) * gK_13ec480;
    else if (lvl < 600)  r = FUN_01041cd0(gLvl_13f0e84, gLvl_13fdcf8, (float)lvl) * gK_13ec480 + gK_13ec434;
    else if (lvl < 800)  r = FUN_01041cd0(gLvl_13fdcf8, gLvl_13fdcf4, (float)lvl) * gK_13ec480 + gK_13ec4b0;
    else if (lvl < 1000) r = FUN_01041cd0(gLvl_13fdcf4, gK_13ec5b4, (float)lvl) * gK_13ec480 + gK_1486374;
    else r = gK_1485720;
    return r;
}

// ---------------------------------------------------------------- 0x00e5c0f0
// SP::cCellMode::OnMouseUp: forward to the local input state, then pick the cell under the
// cursor and store its handle plus a zeroed timeout.
// @ 0x00e5c0f0
bool SP::cCellMode::OnMouseUp(int p1, float p2, float p3, int p4)
{
    ((cLocalInputState*)gCellUI)->OnMouseUp(p1, p2, p3, p4);
    cViewer* cam = SP_App()->GetViewer();
    float V[3], U[3];
    cam->GetCameraRay(V, U);
    unsigned h = FUN_00e87200(*(int*)(gCellGame + 0x40fc), V, U, (void*)(gCellUI + 0x100), 0x200, gK_14851e8);
    *(int*)(gCellUI + 0x900) = (int)h;
    *(float*)(gCellUI + 0x904) = 0.0f;
    return true;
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
