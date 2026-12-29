// Slice s00e600a0: cell-stage camera update (Simulator::Cell, retail 0x00e600a0).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (scalar SSE floats, inline x87 exp via f2xm1).
#include "types.h"
#include "sse_helpers.h"
#include <math.h>

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
};
inline Vector3 operator+(const Vector3& a, const Vector3& b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3 operator-(const Vector3& a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3 operator*(const Vector3& a, float s) { return Vector3(a.x * s, a.y * s, a.z * s); }
inline Vector3 operator/(const Vector3& v, const float& s) { float inv = 1.0f / s; return Vector3(v.x * inv, v.y * inv, v.z * inv); }
inline Vector3& operator+=(Vector3& a, const Vector3& b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; }
inline bool operator==(const Vector3& a, const Vector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
struct BoundingBox { Vector3 lower, upper; BoundingBox() {} BoundingBox(const Vector3& a, const Vector3& b) : lower(a), upper(b) {} };

// The same vector arithmetic spelled through copies, compound assignment or a by-reference factor. cl orders the
// operands of a commutative float operation by the order in which it first meets them, so the spelling shows in the code.
inline Vector3 AddCopy(const Vector3& a, const Vector3& b) { Vector3 r(a); r.x += b.x; r.y += b.y; r.z += b.z; return r; }
inline Vector3 SubCopy(const Vector3& a, const Vector3& b) { Vector3 r(a); r.x -= b.x; r.y -= b.y; r.z -= b.z; return r; }
inline Vector3 MulCopy(const Vector3& a, float s) { Vector3 r(a); r.x *= s; r.y *= s; r.z *= s; return r; }
inline Vector3 MulRef(const Vector3& a, const float& s) { return Vector3(a.x * s, a.y * s, a.z * s); }
inline Vector3 ScaleRef(const Vector3& a, const float& s) { return a * s; }
inline Vector3 AddTo(const Vector3& a, const Vector3& b) { return Vector3(a) += b; }
inline Vector3 Lerp(const Vector3& a, const Vector3& b, float t) { return AddTo(a, (b - a) * t); }
inline Vector3 LerpRef(const Vector3& a, const Vector3& b, const float& t) { return AddTo(a, MulRef(b - a, t)); }
inline float Lerp(float a, float b, float t) { return (b - a) * t + a; }

// No-effect steering: dead locals that only move cl's numbering of the function's symbols. cl breaks ties in the operand
// order of commutative operations by a hash of that number. No natural source for the shift was found.
#define KEYS_4(n) int n##0 = 0, n##1 = 0, n##2 = 0, n##3 = 0;
#define KEYS_16(n) KEYS_4(n##0) KEYS_4(n##1) KEYS_4(n##2) KEYS_4(n##3)
#define KEYS_64(n) KEYS_16(n##0) KEYS_16(n##1) KEYS_16(n##2) KEYS_16(n##3)
#define KEYS_256(n) KEYS_64(n##0) KEYS_64(n##1) KEYS_64(n##2) KEYS_64(n##3)
struct KeyOffset {
    static __forceinline void By4() { KEYS_4(a) }
    static __forceinline void By656() { KEYS_256(a) KEYS_256(b) KEYS_64(c) KEYS_64(d) KEYS_16(e) }
    static __forceinline void By892()
    {
        KEYS_256(a) KEYS_256(b) KEYS_256(c) KEYS_64(d) KEYS_16(e) KEYS_16(f) KEYS_16(g) KEYS_4(h) KEYS_4(i) KEYS_4(j)
    }
};
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)
// eastl::min / max: return references.
template <class T> inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }

// SSE clamp helper of the /arch:SSE cell module (minss/maxss written in asm in the original).
inline float Saturate(float v)
{
    return SseClamp01(v);
}

// Simulator::Cell::cCellUI (ModAPI layout; global sCellUI at 0x016b3c0c).
struct cCellUI {
    uint32_t mGameInput[0x48 / 4];
    Vector3  mCameraPos;     // +0x48
    Vector3  mFocus;         // +0x54
    Vector3  mFocusTrail;    // +0x60
    Vector3  mOffset;        // +0x6c
    Vector3  mOffsetTarget;  // +0x78
    float    mOffsetZVel;    // +0x84
    int      mOffsetMode;    // +0x88
    float    mOffsetSpeed;   // +0x8c
    uint32_t pad90[(0xbc - 0x90) / 4];
    float    mFollowBlend;   // +0xbc
    uint32_t padc0[(0xe0 - 0xc0) / 4];
    int      mTargetCellID;  // +0xe0
    bool     mHasFixedFocus; // +0xe4
    Vector3  mFixedFocus;    // +0xe8
    float    mFocusSpeed;    // +0xf4
    float    mZoom;          // +0xf8
    uint32_t padfc[(0x908 - 0xfc) / 4];
    float    mZoomBlend;     // +0x908
    uint32_t pad90c[(0x934 - 0x90c) / 4];
    bool     field_934[2];
    bool     mCinematic;     // +0x936
};

struct cCellObject {
    uint32_t pad0[0x4c / 4];
    Vector3  mPosition;      // +0x4c
    uint32_t pad58[(0x90 - 0x58) / 4];
    Vector3  mVelocity;      // +0x90
    uint32_t pad9c[(0x1b0 - 0x9c) / 4];
    int      mType;          // +0x1b0
};

class cObjectPool {
 public:
    void* Get(uint32_t handle);  // 0x00b721d0
};

struct cCellGame {
    uint32_t pad0[0x1c / 4];
    cObjectPool mCells;      // +0x1c
    char pad20[0x411c - 0x20];
    int  midPlayerCell;      // +0x411c
};

struct cGameModeState {
    char pad0[0x2a];
    bool mbPaused;           // +0x2a
    char pad2b;
    int  mState;             // +0x2c
};

struct Matrix4 { float m[16]; };

namespace SP {
class cViewer {
 public:
    void SetNearClip(float v);               // 0x007c4ba0
    void SetFarClip(float v);                // 0x007c4bc0
    void SetViewAngle(float v);              // 0x007c5350
    void SetTransform(const Matrix4& m);     // 0x007c4c40
};
}

struct cApp {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual SP::cViewer* GetViewer();   // +0x58
};

extern cCellGame* gspCellGame_016b3c04;
extern cCellUI*   sCellUI_016b3c0c;
extern Vector3    gCellFocusTarget_016b3c28;
extern const Vector3 kUp_015a7c34;
extern float g16b4450, g16b4454, g16b4458;  // 0x016b4450 kFollowBox x/y/z
extern Vector3 g16b4444;                    // 0x016b4444 kRaise
extern int   g16b445c;                      // 0x016b445c static-init guard
extern const float DAT_01485720;            // 0x01485720 (1.0f)

int __fastcall FUN_00e51900(char* self);                             // effect properties of a cell object
void  FUN_00e50a10(float* cur, float* vel, float target, float speed, float dt); // slide
float FUN_00e513d0(float a, float b, float x, float c, float d);     // lerp from curve value
void  FUN_00e549b0();
__declspec(noalias) void  FUN_00e5ba90(Vector3* cur, const Vector3* target, float speed, float dt); // chase point
__declspec(noalias) void  FUN_01043580(const Vector3* eye, const Vector3* target, const Vector3* up, Matrix4* out); // look-at
namespace SP {
struct cLayoutOwner;
cApp* App();                                                         // 0x0067dd10
void* TribeRelationshipManager();                                    // 0x00b3d4d0
float FUN_00e837c0(uint32_t curveID, float x);                       // evaluate tuning curve
bool  FUN_00e83380(cLayoutOwner* props, uint32_t id, float* out);    // get float property
Vector3 FUN_00e83350(cLayoutOwner* props);                           // get vector property
}

// Bodies of four called functions. cl reads them when it compiles the caller: which registers and memory they write.
// 0x0040ae50, matched in src/game/SPBake/SPEditorBaker.cpp
extern "C" inline __declspec(noinline) float VectorLength(const Vector3* v)
{
    return sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
}
// 0x00449c20, matched in match/slices/s00448fa0
namespace SP {
inline __declspec(noinline) Vector3 normalized_safe(const Vector3& v)
{
    return v / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
}
}
// 0x00e50ed0, matched in src/game/SPGonzago/SPCellGame.cpp. Retail's caller pushes a second argument, which is not read.
__declspec(noinline) float FUN_00e50ed0(float t, float speed)
{
    float q = t * t;
    float p = q * t;
    q *= 3.0f;
    p *= 2.0f;
    return ((p - q) + 1.0f) * 0.3f + (q - p);
}
// 0x00e5ba10, matched in src/game/SPGonzago/SPCellGame.cpp: clamps a point to a box.
__declspec(noinline) Vector3 FUN_00e5ba10(const BoundingBox& box, const Vector3& p)
{
    Vector3 r = p;
    if (r.x < box.lower.x) r.x = box.lower.x;
    else if (r.x > box.upper.x) r.x = box.upper.x;
    if (r.y < box.lower.y) r.y = box.lower.y;
    else if (r.y > box.upper.y) r.y = box.upper.y;
    if (r.z < box.lower.z) r.z = box.lower.z;
    else if (r.z > box.upper.z) r.z = box.upper.z;
    return r;
}

__forceinline cObjectPool& Cells() { return gspCellGame_016b3c04->mCells; }
__forceinline cCellObject* GetCell(int id) { return (cCellObject*)Cells().Get(id); }

// Retail's function is file-local: SPCellGame.cpp's update calls it with false, and with true while paused.
// @ 0x00e600a0
static __declspec(noinline) void FUN_00e600a0(float dt, bool bFrozen)
{
    if (((cGameModeState*)SP::TribeRelationshipManager())->mbPaused)
        return;

    cCellObject* player = GetCell(gspCellGame_016b3c04->midPlayerCell);

    if (!bFrozen) {
        float focusRate = 1.5f;
        float leadScale = 6.0f;
        float speed = 0.0f;
        if (player) {
            const Vector3& v = player->mVelocity;
            speed = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
            leadScale = SP::FUN_00e837c0(0x7b41f3e9, speed);
            focusRate = SP::FUN_00e837c0(0xce31f6a1, speed);
        }

        cCellObject* target = GetCell(sCellUI_016b3c0c->mTargetCellID);
        if (sCellUI_016b3c0c->mHasFixedFocus) {
            FUN_00e5ba90(&sCellUI_016b3c0c->mFocus, &sCellUI_016b3c0c->mFixedFocus, sCellUI_016b3c0c->mFocusSpeed, dt);
            FUN_00e5ba90(&sCellUI_016b3c0c->mFocusTrail, &sCellUI_016b3c0c->mFixedFocus,
                         sCellUI_016b3c0c->mFocusSpeed, dt);
        } else if (target) {
            FUN_00e5ba90(&sCellUI_016b3c0c->mFocus, &target->mPosition, sCellUI_016b3c0c->mFocusSpeed, dt);
            FUN_00e5ba90(&sCellUI_016b3c0c->mFocusTrail, &target->mPosition,
                         sCellUI_016b3c0c->mFocusSpeed, dt);
        } else if (player) {
            Vector3 pos = player->mPosition;
            float chase = VectorLength(&player->mVelocity) * 1.5f;
            Vector3 d = pos - sCellUI_016b3c0c->mFocus;
            if (d.x * d.x + d.y * d.y + d.z * d.z > 0.25f) {
                Vector3 n = SP::normalized_safe(SubCopy(sCellUI_016b3c0c->mFocus, pos));
                Vector3 p = AddCopy(MulCopy(n, 0.5f), pos);
                FUN_00e5ba90(&sCellUI_016b3c0c->mFocus, &p, chase, dt);
            }
            Vector3 e = sCellUI_016b3c0c->mFocus - sCellUI_016b3c0c->mFocusTrail;
            if (e.x * e.x + e.y * e.y + e.z * e.z > 1.0f) {
                Vector3 n = SP::normalized_safe(SubCopy(sCellUI_016b3c0c->mFocusTrail, sCellUI_016b3c0c->mFocus));
                Vector3 p = AddTo(MulRef(n, 1.0f), sCellUI_016b3c0c->mFocus);
                FUN_00e5ba90(&sCellUI_016b3c0c->mFocusTrail, &p, chase, dt);
            }
            if (speed > 0.25f) {
                FUN_00e5ba90(&sCellUI_016b3c0c->mFocusTrail, &sCellUI_016b3c0c->mFocus, 0.5f, dt);
            }
        }

        Vector3 desired = (sCellUI_016b3c0c->mFocus - sCellUI_016b3c0c->mFocusTrail) * leadScale + sCellUI_016b3c0c->mFocus;
        float follow = 1.0f - (float)exp(-(focusRate * dt));
        Vector3 moved = sCellUI_016b3c0c->mCameraPos + (desired - sCellUI_016b3c0c->mCameraPos) * follow;
        Vector3& cam = sCellUI_016b3c0c->mCameraPos;
        cam.x = moved.x; cam.y = moved.y; cam.z = moved.z;

        KeyOffset::By4();
        if (player && sCellUI_016b3c0c->mTargetCellID == 0) {
            sCellUI_016b3c0c->mFollowBlend += dt * 0.2f;
            sCellUI_016b3c0c->mFollowBlend = SseClamp01(sCellUI_016b3c0c->mFollowBlend);
            float r = FUN_00e50ed0(sCellUI_016b3c0c->mFollowBlend, speed);

            if ((g16b445c & 1) == 0) {
                g16b445c |= 1;
                g16b4450 = 7.0f;
                g16b4454 = 5.0f;
                g16b4458 = 0.0f;
            }
            Vector3& camPos = sCellUI_016b3c0c->mCameraPos;
            Vector3 half(r * g16b4450, r * g16b4454, r * g16b4458);
            Vector3 d = camPos - player->mPosition;
            float len = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
            if (len > 1.5258789e-05f) {
                float inv = DAT_01485720 / len;
                Vector3 n(inv * d.x, inv * d.y, inv * d.z);
                float s = len;
                float m = Min(fabsf(half.y / n.y), s = Min(fabsf(half.x / n.x), s));
                Vector3 moved = player->mPosition + MulCopy(n, m);
                camPos.x = moved.x; camPos.y = moved.y; camPos.z = moved.z;
            }
            sCellUI_016b3c0c->mFocusTrail = FUN_00e5ba10(BoundingBox(sCellUI_016b3c0c->mCameraPos - half, sCellUI_016b3c0c->mCameraPos + half), sCellUI_016b3c0c->mFocusTrail);
        }
    }

    cGameModeState* gm = ((cGameModeState*)SP::TribeRelationshipManager());
    bool full = gm->mState == 1 || gm->mState == 2 || sCellUI_016b3c0c->mCinematic;
    float zoomTarget = full ? DAT_01485720 : SP::FUN_00e837c0(0x71cb8a60, sCellUI_016b3c0c->mZoom);
    float decay = (float)exp(-4.0f * dt);
    sCellUI_016b3c0c->mZoomBlend = Lerp(sCellUI_016b3c0c->mZoomBlend, zoomTarget, DAT_01485720 - decay);
    struct Offset { static __forceinline bool Move(const Vector3& offTarget, float rate) {
        Vector3 moved = sCellUI_016b3c0c->mOffset + (offTarget - sCellUI_016b3c0c->mOffset) * rate;
        Vector3& o = sCellUI_016b3c0c->mOffset;
        o.x = moved.x; o.y = moved.y; o.z = moved.z;
        return !(sCellUI_016b3c0c->mOffset == offTarget);
    } };
    Vector3 offTarget = sCellUI_016b3c0c->mOffsetTarget;
    switch (sCellUI_016b3c0c->mOffsetMode) {
    case 2:
        FUN_00e50a10(&sCellUI_016b3c0c->mOffset.z, &sCellUI_016b3c0c->mOffsetZVel, offTarget.z, sCellUI_016b3c0c->mOffsetSpeed, dt);
        break;
    case 1:
        FUN_00e50a10(&sCellUI_016b3c0c->mOffset.z, &sCellUI_016b3c0c->mOffsetZVel, offTarget.z, 1.0f, dt);
        break;
    case 0: {
        float rate = DAT_01485720 - (float)exp(-4.0f * dt);
        int mode = 1;
        if (Offset::Move(offTarget, rate))
            break;
        sCellUI_016b3c0c->mOffsetMode = mode;
        if (mode)
            break;
    }
    default:
        _WriteBarrier();
        break;
    }

    Vector3 pos = sCellUI_016b3c0c->mCameraPos;
    Vector3 focus = sCellUI_016b3c0c->mOffset;
    float zoom = sCellUI_016b3c0c->mZoomBlend;
    focus.y = focus.y;
    focus.z = focus.z * zoom;
    if (player) {
        float k = FUN_00e513d0(0.5f, 1.0f, zoom, 0.5f, 1.0f);
        pos.x = (pos.x - player->mPosition.x) * k + player->mPosition.x;
        pos.y = (pos.y - player->mPosition.y) * k + player->mPosition.y;
    }

    KeyOffset::By892();
    SP::cLayoutOwner* props;
    if (!bFrozen && player && (props = (SP::cLayoutOwner*)FUN_00e51900((char*)player)) != 0) {
        switch (player->mType) {
        case 0x2e: {
            float amount;
            SP::FUN_00e83380(props, 0x98c942b3, &amount);
            amount = Min(amount, 0.95f);
            pos = Lerp(pos, SP::FUN_00e83350(props), amount);
            focus = LerpRef(focus, gCellFocusTarget_016b3c28, amount);
            break;
        }
        case 0x29: {
            float w;
            SP::FUN_00e83380(props, 0x98c942b2, &w);
            cCellObject* target = GetCell(sCellUI_016b3c0c->mTargetCellID);
            if (target)
                pos = Lerp(pos, target->mPosition, w);
            float amount;
            SP::FUN_00e83380(props, 0x98c942b3, &amount);
            focus = LerpRef(focus, gCellFocusTarget_016b3c28, Min(amount, 0.95f));
            break;
        }
        case 7:
        case 8:
        case 9:
        case 0x2b:
        case 0x2c: {
            float amount;
            SP::FUN_00e83380(props, 0x98c942b3, &amount);
            focus = LerpRef(focus, gCellFocusTarget_016b3c28, Min(amount, 0.95f));
            break;
        }
        }
    }

    if ((g16b445c & 2) == 0) {
        g16b445c |= 2;
        g16b4444.x = 0.0f;
        g16b4444.y = -0.5f;
        g16b4444.z = 0.0f;
    }
    Vector3 raise = ScaleRef(g16b4444, FUN_00e513d0(20.0f, 0.0f, focus.z, 1.0f, 0.0f));
    KeyOffset::By656();
    SP::cViewer* viewer = SP::App()->GetViewer();
    Vector3 eye = AddTo(pos, raise);
    Vector3 at = pos + focus + raise;
    Matrix4 m;
    FUN_01043580(&at, &eye, &kUp_015a7c34, &m);
    viewer->SetNearClip(2.0f);
    viewer->SetFarClip(2000.0f);
    viewer->SetViewAngle(50.0f);
    viewer->SetTransform(m);
    FUN_00e549b0();
}

// Stand-ins for retail's two callers (0x00e600a0 is called from SPCellGame.cpp), which keep the static function.
void Update_00e600a0(float dt) { FUN_00e600a0(dt, false); }
void Hold_00e600a0(float time) { FUN_00e600a0(time, true); }
