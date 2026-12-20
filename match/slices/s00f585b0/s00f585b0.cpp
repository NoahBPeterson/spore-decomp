// Slice s00f585b0 -- EA::Swarm particle-field helpers.
//
//  0x00f585b0  cSwarmField::Generate(void* out)
//  0x00f58620  cSwarmField::AddNode(cListLink*)
//  0x00f58640  SnapListPoint(void* a, float t, const void* src, const void* owner)
//  0x00f58740  cSwarmField::Release()
//  0x00f58820  cSwarmField::Reset(int)
//  0x00f589e0  cSwarmField::SetObject(void*)
//  0x00f58a60  cSwarmField::Update(void* p, void* arg)
//  0x00f58b70  cSwarmField::SetPoint(float*)
//  0x00f58ed0  WarpPoint(void* state, const void* unused, Vec3* pt, Vec3* mul)

typedef unsigned char byte;
#include <math.h>
#include "sse_helpers.h"

// ------------------------------------------------------------------ types
struct Vec3 {
    float x, y, z;
};
struct CopyT : Vec3 { CopyT() {} CopyT(const Vec3& v) { x = v.x; y = v.y; z = v.z; } };
struct VecT : Vec3 { VecT() {} VecT(float a, float b, float c) { x = a; y = b; z = c; } };

struct KeyDesc;

struct Vector2_s004d_f2d0 {
    float lo, hi;
};

namespace SP {
    float RandomInRange(const Vector2_s004d_f2d0& r);   // 0x004df2d0
}

class cRWState {
public:
    void Init(const KeyDesc*, const Vec3*, bool);       // 0x00a79430
};

extern "C" void __cdecl FUN_00a81a20(const float* in, float* out);  // basis from dir
extern "C" void __cdecl FUN_00a7f5a0(void* a1, void* a2, void* a3, int a4,
                                     float a5, void* a6, void* a7, void* a8,
                                     bool a9, void* a10, int a11);
extern "C" void __cdecl FUN_00a79f60(void* a1, float a2, void* a3,
                                     const void* a4, const void* a5, void* a6);
extern "C" void __cdecl FUN_007cdbe0(void* out, const void* in);

// ------------------------------------------------------------- field class
struct cListLink {
    cListLink* prev;    // +0
    cListLink* next;    // +4
};

struct cSwarmField;

struct cSwarmField {
    void*           m_vtbl;            // 0x000
    char            m_pad04[0x0c - 0x04];
    byte            m_0c;              // 0x0c
    byte            m_0d;              // 0x0d
    byte            m_0e;              // 0x0e
    char            m_pad0f[0x16 - 0x0f];
    byte            m_16;              // 0x16
    char            m_pad17[0x18 - 0x17];
    cListLink       m_head;            // 0x18
    int             m_count;           // 0x20
    void*           m_owner;           // 0x24
    void*           m_sys;             // 0x28
    void*           m_2c;              // 0x2c
    void*           m_30;              // 0x30
    double          m_38;              // 0x38 (pad 0x34)
    byte            m_40;              // 0x40
    char            m_pad41[0x48 - 0x41];
    double          m_48;              // 0x48
    int             m_50;              // 0x50
    char            m_pad54[0x60 - 0x54];
    float           m_60;              // 0x60
    float           m_64;              // 0x64
    float           m_68;              // 0x68
    float           m_6c;              // 0x6c
    float           m_70;              // 0x70
    float           m_74;              // 0x74
    char            m_pad78[0x9c - 0x78];
    float           m_9c;              // 0x9c
    char            m_padA0[0xcc - 0xa0];
    int             m_cc;              // 0xcc
    int             m_d0;              // 0xd0
    int             m_d4;              // 0xd4
    int             m_d8;              // 0xd8
    int             m_dc;              // 0xdc
    float           m_e0;              // 0xe0
    float           m_e4, m_e8, m_ec;  // 0xe4
    float           m_f0, m_f4, m_f8;  // 0xf0
    float           m_fc, m_100, m_104;// 0xfc
    byte            m_108;             // 0x108
    char            m_pad109[0x10c - 0x109];
    float           m_10c;             // 0x10c
    float           m_110;             // 0x110
    float           m_114;             // 0x114
    float           m_118;             // 0x118
    float           m_11c;             // 0x11c
    float           m_120;             // 0x120
    float           m_124;             // 0x124
    float           m_128;             // 0x128
    float           m_12c;             // 0x12c
    float           m_130;             // 0x130
    float           m_134;             // 0x134
    float           m_138;             // 0x138
    float           m_13c;             // 0x13c
    int             m_140;             // 0x140
    char            m_pad144[0x14c - 0x144];
    unsigned short  m_14c;             // 0x14c
    char            m_pad14e[0x168 - 0x14e];
    float           m_168;             // 0x168
    char            m_pad16c[0x180 - 0x16c];
    Vec3*           m_vecBegin;        // 0x180
    Vec3*           m_vecEnd;          // 0x184
    char            m_pad188[0x194 - 0x188];
    float*          m_fltBegin;        // 0x194
    float*          m_fltEnd;          // 0x198
    float           m_19c;             // 0x19c
    char            m_pad1a0[0x1b0 - 0x1a0];
    void*           m_1b0;             // 0x1b0
    void*           m_1b4;             // 0x1b4
    void*           m_1b8;             // 0x1b8
    char            m_pad1bc[0x1c8 - 0x1bc];
    float           m_1c8, m_1cc, m_1d0, m_1d4, m_1d8, m_1dc;
    char            m_pad1e0[0x1ec - 0x1e0];
    char            m_1ec[0x204 - 0x1ec];
    int             m_204;             // 0x204
    char            m_pad208[0x228 - 0x208];
    cSwarmField*    m_228;             // 0x228
    char            m_pad22c[0x230 - 0x22c];
    int             m_230;             // 0x230
    int             m_234;             // 0x234
    char            m_pad238[0x240 - 0x238];
    char            m_240[4];          // 0x240
    byte            m_244;             // 0x244

    void Generate(void* out);
    void AddNode(cListLink* n);
    void Release();
    void Reset(int arg);
    void SetObject(void* obj);
    void Update(void* p, void* arg);
    void SetPoint(float* p);
};

typedef void (__cdecl *GenFn)(void*, void*, void*);

extern "C" GenFn g_FnGen[64];    // 0x016c9308
extern "C" GenFn g_FnGen2[64];   // 0x016c9388

// @ 0x00f585b0
void cSwarmField::Generate(void* out)
{
    if (*(int*)((char*)this + 0x28) != *(int*)((char*)this + 0x24)) {
        GenFn f = g_FnGen[m_244];
        f(this, out, m_240);
    }
    else {
        GenFn f = g_FnGen2[m_244];
        if (f != 0)
            f(this, out, m_240);
    }
    m_14c = (unsigned short)(m_14c + 1);
}

// @ 0x00f58620
void cSwarmField::AddNode(cListLink* n)
{
    cListLink* head = &m_head;
    n->next = head->next;
    n->prev = head;
    head->next = n;
    n->next->prev = n;
    m_count = m_count + 1;
}

static __forceinline VecT Add(const float* a, const float* b) { return VecT(a[0] + b[0], a[1] + b[1], a[2] + b[2]); }
static __forceinline VecT Scl(const Vec3& a, const float& s) { return VecT(a.x * s, a.y * s, a.z * s); }
static __forceinline VecT Mul(const Vec3& a, const float& s) { return VecT(s * a.x, s * a.y, s * a.z); }
// @ 0x00f58640
void __cdecl FUN_00f58640(void* a1, float t, void* a3, void* a4)
{
    char* src = (char*)a3;
    char* own = (char*)a4;
    void* list = own + 0x21c;
    if (*(int*)(own + 0x21c) == *(int*)(own + 0x220))
        list = src + 0x254;
    void* p = a1 ? (void*)((char*)a1 + 8) : 0;
    const CopyT c = Scl(Add((float*)(src + 0x34), (float*)(src + 0x28)), 0.5f);
    const CopyT pos = Mul(c, *(float*)(src + 0x40));
    const CopyT off = Scl(Add((float*)(src + 0x48), (float*)(src + 0x54)), 0.5f);
    FUN_00a79f60(p, t, list, &off, &pos, own + 0xd0);
}

// @ 0x00f58740
void cSwarmField::Release()
{
    if (m_0c != 0) {
        void* v = *(void**)this;
        (*(void (__thiscall**)(void*, int))((char*)v + 0x0c))(this, 1);
    }

    if (m_230 >= 0) {
        void* sys = m_sys;
        void* r = (*(void* (__thiscall**)(void*))((char*)*(void**)sys + 0x20))(sys);
        (*(void (__thiscall**)(void*, int))((char*)*(void**)r + 0x30))(r, m_230);
    }
    if (m_234 >= 0) {
        void* sys = m_sys;
        void* r = (*(void* (__thiscall**)(void*))((char*)*(void**)sys + 0x20))(sys);
        (*(void (__thiscall**)(void*, int))((char*)*(void**)r + 0x1c))(r, m_234);
    }

    if (m_1b0 != 0) {
        void* v = *(void**)m_1b0;
        (*(void (__thiscall**)(void*))((char*)v + 0x0c))(m_1b0);
        if (m_1b0 != 0) {
            void* o = m_1b0;
            m_1b0 = 0;
            void* ov = *(void**)o;
            (*(void (__thiscall**)(void*))((char*)ov + 0x04))(o);
        }
    }
    if (m_1b4 != 0) {
        void* v = *(void**)m_1b4;
        (*(void (__thiscall**)(void*))((char*)v + 0x0c))(m_1b4);
        if (m_1b4 != 0) {
            void* o = m_1b4;
            m_1b4 = 0;
            void* ov = *(void**)o;
            (*(void (__thiscall**)(void*))((char*)ov + 0x04))(o);
        }
    }
    if (m_1b8 != 0) {
        void* v = *(void**)m_1b8;
        (*(void (__thiscall**)(void*))((char*)v + 0x0c))(m_1b8);
        if (m_1b8 != 0) {
            void* o = m_1b8;
            m_1b8 = 0;
            void* ov = *(void**)o;
            (*(void (__thiscall**)(void*))((char*)ov + 0x04))(o);
        }
    }

    m_head.next = 0;
    m_count = 0;
    m_sys = 0;
}

struct SwarmInfo {
    char pad00[8];
    unsigned int mFlags;        // +0x08
    char pad0c[0xc];
    float mAlphaLo, mAlphaHi;   // +0x18
    float mBetaLo, mBetaHi;     // +0x20
    int mRotation[0x15];        // +0x28
    unsigned short mEmitCount;  // +0x7c
    char pad7e[0xb6];
    Vec3 mOrigin;               // +0x134
    char pad140[0xb8];
    char mKey[4];               // +0x1f8
    bool Has(int bit) const { return (mFlags >> bit) & 1; }
};
struct SwarmIds { int a, b, c; };
struct SwarmEffects {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void StartGroup(int id, bool hard);     // +0x24
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void StartSound(int id, bool hard);     // +0x38
};
struct SwarmSystem {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual SwarmEffects* Effects();                // +0x20
};
struct SwarmFieldView {
    char pad00[0xc];
    bool mActive, mStopping, mHard;   // +0x0c
    char pad0f[0xd];
    SwarmInfo* mpInfo;                // +0x1c
    char pad20[8];
    SwarmSystem* mpSystem;            // +0x28
    char pad2c[0xc];
    double mAge;                      // +0x38
    bool mLoop;                       // +0x40
    double mTime;                     // +0x48
    int mCycle;                       // +0x50
    char pad54[0xc];
    float mCarry;                     // +0x60
    Vec3 mOrigin;                     // +0x64
    cRWState mState;                  // +0x70
    char pad71[0x2b];
    float mAlpha;                     // +0x9c
    char padA0[0x2c];
    SwarmIds mIds;                    // +0xcc
    char padD8[0x60];
    SwarmIds mCurrentIds;             // +0x138
    char pad144[0xec];
    int mSound, mGroup;               // +0x230
};
// @ 0x00f58820
void cSwarmField::Reset(int arg)
{
    SwarmFieldView* f = (SwarmFieldView*)this;
    if (arg != 0 && f->mpInfo->mEmitCount > 0 && !f->mpInfo->Has(2) && !f->mpInfo->Has(0x1c))
        return;
    if (!f->mActive || f->mStopping) {
        f->mStopping = false;
        f->mActive = true;
    }
    f->mTime = 0.0;
    f->mAge = 0.0;
    f->mCurrentIds = f->mIds;
    f->mCycle = 0;
    f->mCarry = 0.0f;
    f->mOrigin = f->mpInfo->mOrigin;
    if (f->mpInfo->Has(0x13)) {
        const unsigned int flags = f->mpInfo->mFlags; Vec3 v;
        FUN_007cdbe0(&v, f->mpInfo->mRotation);
        f->mState.Init((const KeyDesc*)f->mpInfo->mKey, &v, (flags >> 0x14) & 1);
    }

    if (f->mpInfo->mAlphaLo >= 0.0f) {
        Vector2_s004d_f2d0 r = { f->mpInfo->mAlphaLo, f->mpInfo->mAlphaHi };
        f->mAlpha = SP::RandomInRange(r);
    } else if (f->mpInfo->mBetaLo >= 0.0f) {
        Vector2_s004d_f2d0 r = { f->mpInfo->mBetaLo, f->mpInfo->mBetaHi };
        f->mAlpha = SP::RandomInRange(r);
    } else {
        f->mAlpha = 0.0f;
    }

    f->mLoop = arg != 0;
    if (f->mGroup >= 0)
        f->mpSystem->Effects()->StartGroup(f->mGroup, f->mHard);
    else if (f->mSound >= 0)
        f->mpSystem->Effects()->StartSound(f->mSound, f->mHard);
}

// @ 0x00f589e0
void cSwarmField::SetObject(void* obj)
{
    cSwarmField* n = obj ? (cSwarmField*)((char*)obj - 8) : 0;
    cSwarmField* old = m_228;
    if (n != old) {
        if (n) {
            void* vt = *(void**)((char*)n + 8);
            (*(void (__thiscall**)(void*))((char*)vt + 0x34))((char*)n + 8);
        }
        m_228 = n;
        if (old) {
            void* vt = *(void**)((char*)old + 8);
            (*(void (__thiscall**)(void*))((char*)vt + 0x38))((char*)old + 8);
        }
    }
    *((byte*)(char*)m_228 + 0x234) = 1;
}


static __forceinline Vec3 Between(const Vec3& a, const Vec3& b, float t)
{
    Vec3 r;
    r.x = a.x + (b.x - a.x) * t;
    r.y = a.y + (b.y - a.y) * t;
    r.z = a.z + (b.z - a.z) * t;
    return r;
}
static __forceinline float Between(const float& a, const float& b, float t) { return (b - a) * t + a; }
template <class T> static __forceinline T SampleCurve(const T* const& begin, const T* const& end, float t)
{
    const unsigned int last = (unsigned int)(end - begin) - 1;
    if (last == 0)
        return *begin;
    const float place = (float)last * t;
    const int index = (int)place;
    const float fraction = place - (float)index;
    if (fraction > 0.0f)
        return Between(begin[index], begin[index + 1], fraction);
    return begin[index];
}
struct cSwarmParams {
    char mPad000[8];
    float mTime;                 // 0x08
    float mDuration;             // 0x0c
    char mPad010[0x28 - 0x10];
    float mScale;                // 0x28
};
struct FloatValue {
    float v;
    FloatValue() {}
    FloatValue(float a) { v = a; }
};
struct FloatCurve {
    const float* mBegin;
    const float* mEnd;
    bool empty() const { return mBegin == mEnd; }
    unsigned int size() const { return (unsigned int)(mEnd - mBegin); }
};
struct cSwarmFieldInfo {
    char       mPad000[0x84];
    FloatCurve mCurve;           // 0x84
};
static __forceinline float SampleFloatCurve(const FloatCurve& curve, FloatValue t)
{
    const unsigned int last = curve.size() - 1;
    if (last == 0)
        return *curve.mBegin;
    const float place = (float)last * t.v;
    const int index = SseTruncToInt(place);
    const float fraction = place - (float)index;
    if (fraction > 0.0f)
        return Between(curve.mBegin[index], curve.mBegin[index + 1], fraction);
    return curve.mBegin[index];
}
// A member read through a null-checked accessor: the value is loaded into a register of its own.
static __forceinline int LoadValue(const int& member) { return member ? member : 0; }
// @ 0x00f58a60
void cSwarmField::Update(void* p, void* arg)
{
    const cSwarmFieldInfo* info = (const cSwarmFieldInfo*)m_owner;
    const cSwarmParams* q = (const cSwarmParams*)p;
    float v = m_19c * q->mScale;
    if (!info->mCurve.empty())
        v = v * SampleFloatCurve(info->mCurve, FloatValue(q->mTime / q->mDuration));
    const FloatValue scale(m_118);
    FUN_00a7f5a0(m_2c, m_30, m_1ec, LoadValue(m_204), scale.v * v, arg,
                 (char*)p + 0x10, (char*)p + 0x1c, m_16 == 0,
                 (char*)this + 0x108, 0);
}

struct Matrix33 { float m[9]; };
struct cSwarmTransform {
    unsigned short mFlags;                  // 0x00
    unsigned short mRevision;               // 0x02
    Vec3           mOffset;                 // 0x04
    float          mScale;                  // 0x10
    Matrix33       mRotation;               // 0x14
    void SetRotation(const Matrix33& rotation)
    {
        mFlags |= 2;
        ++mRevision;
        mRotation = rotation;
    }
};
static __forceinline Vec3 Rotate(const Matrix33& r, const Vec3& v)
{
    Vec3 out;
    out.x = (r.m[2] * v.z + r.m[1] * v.y) + r.m[0] * v.x;
    out.y = (r.m[5] * v.z + r.m[4] * v.y) + r.m[3] * v.x;
    out.z = (r.m[8] * v.z + r.m[7] * v.y) + r.m[6] * v.x;
    return out;
}
static __forceinline void Divide(Vec3& v, float d)
{
    const float s = 1.0f / d;
    float* a = &v.x;
    a[0] *= s;
    a[1] *= s;
    a[2] *= s;
}
static __forceinline void ToLocal(const cSwarmTransform& t, Vec3& v)
{
    v.x -= t.mOffset.x;
    v.y -= t.mOffset.y;
    v.z -= t.mOffset.z;
    if (t.mScale != 1.0f)
        Divide(v, t.mScale);
    if (t.mFlags & 2)
        v = Rotate(t.mRotation, v);
}
static __forceinline float Length(const Vec3& v)
{
    return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
}
// @ 0x00f58b70
void cSwarmField::SetPoint(float* p)
{
    Vec3 q;
    q.x = p[0];
    q.y = p[1];
    q.z = p[2];
    ToLocal(*(const cSwarmTransform*)&m_108, q);
    ToLocal(*(const cSwarmTransform*)&m_d0, q);

    const char* info = (const char*)m_owner;
    const float radius = (*(const float*)(info + 0x10) + *(const float*)(info + 0xc)) * 0.5f;
    const float s = radius * radius * 0.5f;
    Vec3 drift;
    drift.x = m_6c;
    drift.y = m_70;
    drift.z = m_74;
    Vec3 v;
    v.x = q.x - drift.x * s;
    v.y = q.y - drift.y * s;
    v.z = q.z - drift.z * s;

    const float len = Length(v);
    if (len > 0.0f)
        Divide(v, len);

    Matrix33 basis;
    FUN_00a81a20(&v.x, basis.m);
    ((cSwarmTransform*)&m_d0)->SetRotation(basis);
    info = (const char*)m_owner;
    m_168 = (1.0f / radius) / ((*(const float*)(info + 0x44) + *(const float*)(info + 0x40)) * 0.5f) * len;
}

struct cSwarmCurves {                        // the second argument: the effect's description
    char         mPad000[0x180];
    const Vec3*  mColorBegin;                // 0x180
    const Vec3*  mColorEnd;                  // 0x184
    char         mPad188[0x194 - 0x188];
    const float* mSizeBegin;                 // 0x194
    const float* mSizeEnd;                   // 0x198
};
struct cSwarmWarpState {                     // the first one
    char mPad000[0xd4];
    Vec3 mOrigin;                            // 0x0d4
    char mPad0e0[0xf0 - 0xe0];
    Vec3 mAxis;                              // 0x0f0, 0x0f4, 0x0f8
    char mPad0fc[0x1c8 - 0xfc];
    Vec3 mBoxMin;                            // 0x1c8
    Vec3 mBoxMax;                            // 0x1d4
};
static __forceinline Vec3 Sub(const Vec3& a, const Vec3& b)
{
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline Vec3 Mul(const Vec3& a, const Vec3& b)
{
    Vec3 r;
    r.x = a.x * b.x;
    r.y = a.y * b.y;
    r.z = a.z * b.z;
    return r;
}
static __forceinline Vec3 Add(const Vec3& a, const Vec3& b)
{
    Vec3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static __forceinline Vec3 Div(const Vec3& a, const Vec3& b)
{
    Vec3 r = a;
    r.x /= b.x;
    r.y /= b.y;
    r.z /= b.z;
    return r;
}
static __forceinline CopyT SampleColor(const Vec3* const& begin, const Vec3* const& end, float t)
{
    const unsigned int last = (unsigned int)(end - begin) - 1;
    if (last == 0)
        return CopyT(*begin);
    const float place = (float)last * t;
    const int index = (int)place;
    const float fraction = place - (float)index;
    if (fraction > 0.0f)
        return CopyT(Between(begin[index], begin[index + 1], fraction));
    return CopyT(begin[index]);
}
// @ 0x00f58ed0
void __cdecl FUN_00f58ed0(void* st, float* unused, Vec3* pt, Vec3* mul)
{
    const cSwarmWarpState* state = (const cSwarmWarpState*)st;
    const cSwarmCurves* curves = (const cSwarmCurves*)unused;

    Vec3 v = Div(Sub(Sub(*pt, state->mOrigin), state->mBoxMin), Sub(state->mBoxMax, state->mBoxMin));
    v.x -= (float)SseFloorToInt(v.x);
    v.y -= (float)SseFloorToInt(v.y);
    v.z -= (float)SseFloorToInt(v.z);

    const float u = (((v.z - 0.5f) * state->mAxis.z + (v.y - 0.5f) * state->mAxis.y) + (v.x - 0.5f) * state->mAxis.x) + 0.5f;
    const float t = SseSaturate(u, 1.0f);

    if (curves->mColorBegin != curves->mColorEnd)
        *mul = Mul(*mul, SampleColor(curves->mColorBegin, curves->mColorEnd, t));
    if (curves->mSizeBegin != curves->mSizeEnd)
        mul->x = SampleCurve(curves->mSizeBegin, curves->mSizeEnd, t) * mul->x;

    *pt = Add(Add(state->mBoxMin, Mul(Sub(state->mBoxMax, state->mBoxMin), v)), state->mOrigin);
}
