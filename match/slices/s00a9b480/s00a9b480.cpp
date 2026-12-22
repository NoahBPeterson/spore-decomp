// Slice s00a9b480: swarm particle effect routines.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
#include "types.h"
#include <math.h>

// Aims a particle effect at a world position: moves the target into the effect's space, corrects for the drop over
// the mean particle life, points the local rotation at it and sets the speed scale that gets the particles there.
namespace port_00a9b480 {
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator-=(const Vec3& b) { x -= b.x; y -= b.y; z -= b.z; return *this; }
    Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};
__forceinline Vec3 operator*(const Vec3& v, float s) { return Vec3(v.x * s, v.y * s, v.z * s); }
__forceinline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct Matrix33 { float m[9]; };
static __forceinline Vec3 Rotate(const Matrix33& r, const Vec3& v)
{
    return Vec3(r.m[2] * v.z + r.m[1] * v.y + r.m[0] * v.x,
                r.m[5] * v.z + r.m[4] * v.y + r.m[3] * v.x,
                r.m[8] * v.z + r.m[7] * v.y + r.m[6] * v.x);
}
// SP::cSPTransform
struct cSwarmTransform {
    unsigned short mFlags;              // +0x00
    unsigned short mRevision;           // +0x02
    Vec3           mOffset;             // +0x04
    float          mScale;              // +0x10
    Matrix33       mRotation;           // +0x14
    __forceinline void InverseTransformPoint(Vec3& v) const     // out of line at 0x007cda70
    {
        v -= mOffset;
        if (mScale != 1.0f)
            v *= 1.0f / mScale;
        if (mFlags & 2)
            v = Rotate(mRotation, v);
    }
    void SetRotation(const Matrix33& r) { mFlags |= 2; ++mRevision; mRotation = r; }
};
struct cMetaParticlesDescription {
    char  mPad00[0x10];
    float mLife[2];                     // +0x10  minimum, maximum
    char  mPad18[0x44 - 0x18];
    float mSpeed[2];                    // +0x44  minimum, maximum
};
void __cdecl AlignAxisX(const Vec3* pDirection, Matrix33* pOut);     // 0x00a81a20
struct cMetaParticlesEffect {
    char                       mPad00[0xc];
    cMetaParticlesDescription* mpDescription;   // +0x0c
    char                       mPad10[0x30 - 0x10];
    cSwarmTransform            mLocal;          // +0x30
    cSwarmTransform            mTransform;      // +0x68
    char                       mPada0[0xcc - 0xa0];
    Vec3                       mAcceleration;   // +0xcc
    char                       mPadd8[0x13c - 0xd8];
    float                      mSpeedScale;     // +0x13c
    void UpdateBasis(const float* pTarget);
};

// @ 0x00a9b480  (762 bytes)
void cMetaParticlesEffect::UpdateBasis(const float* pTarget)
{
    Vec3 target(pTarget[0], pTarget[1], pTarget[2]);
    mTransform.InverseTransformPoint(target);
    target -= mLocal.mOffset;
    if (mLocal.mFlags & 2)
        target = Rotate(mLocal.mRotation, target);

    const float life = (mpDescription->mLife[1] + mpDescription->mLife[0]) * 0.5f;
    Vec3 direction = target - mAcceleration * (life * life * 0.5f);
    const float distance = direction.Length();
    if (distance > 0.0f)
        direction *= 1.0f / distance;

    Matrix33 rotation;
    AlignAxisX(&direction, &rotation);
    mLocal.SetRotation(rotation);
    mSpeedScale = 1.0f / life / ((mpDescription->mSpeed[1] + mpDescription->mSpeed[0]) * 0.5f) * distance;
}
}  // namespace port_00a9b480

// Moves one particle with a single time step: acceleration, drag, position by the mean velocity, sprite spin.
namespace port_00a9b780 {
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator+=(const Vec3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
__forceinline Vec3 operator*(const Vec3& v, float s) { return Vec3(v.x * s, v.y * s, v.z * s); }
__forceinline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct cMetaParticle {
    char  mPad00[8];
    float mAge;                         // +0x08
    float mLife;                        // +0x0c
    Vec3  mPosition;                    // +0x10
    Vec3  mVelocity;                    // +0x1c
    char  mPad28[0x44 - 0x28];
    float mSpin;                        // +0x44
    bool IsExpired() const { return mAge >= mLife; }
};
struct cMetaParticlesDescription {
    char  mPad000[0x168];
    float mDrag;                        // +0x168
    char  mPad16c[0x278 - 0x16c];
    float mAlignSpin;                   // +0x278
    float mSpinDamping;                 // +0x27c
};
// 0x00a9b120, matched in src/game/Swarm/_at_00a90000.cpp: spins the sprite by the turn from the old velocity to the new.
// The body is here because retail's compiler saw it: it keeps the old velocity in registers until just before the call.
__declspec(noinline) void __cdecl ApplyTurnSpin(const cMetaParticlesDescription* pDescription, const Vec3* pOldVelocity,
                                                const Vec3* pVelocity, float dt, cMetaParticle* p)
{
    float vx = pOldVelocity->x;
    float vy = pOldVelocity->y;
    float turn = pVelocity->y * vx - pVelocity->x * vy;
    float vz = pOldVelocity->z;
    double s = (double)vx * vx;
    s = s + (double)vz * vz;
    s = s + (double)vy * vy;
    float len = (float)sqrt(s);
    if (len > 0.0f)
        turn = turn / len;
    float spin = p->mSpin;
    float step = dt;
    spin = spin - (pDescription->mSpinDamping * spin) * step;
    p->mSpin = spin;
    spin = spin - (pDescription->mAlignSpin * turn) * step;
    p->mSpin = spin;
}
struct cMetaParticlesEffect {
    char                       mPad00[0xc];
    cMetaParticlesDescription* mpDescription;   // +0x0c
    char                       mPad10[0xcc - 0x10];
    Vec3                       mAcceleration;   // +0xcc
    bool UpdateParticleCheap(cMetaParticle* p, float dt);
};

// @ 0x00a9b780  (329 bytes)
bool cMetaParticlesEffect::UpdateParticleCheap(cMetaParticle* p, float dt)
{
    p->mAge += dt;
    if (p->IsExpired())
        return false;
    Vec3& velocity = p->mVelocity;
    const Vec3 oldVelocity(velocity);
    velocity += mAcceleration * dt;
    velocity *= 1.0f - mpDescription->mDrag * dt;
    p->mPosition += (oldVelocity + velocity) * (dt * 0.5f);
    if (mpDescription->mAlignSpin != 0.0f)
        ApplyTurnSpin(mpDescription, &oldVelocity, &velocity, dt, p);
    return true;
}
}  // namespace port_00a9b780

// @ 0x00a9ba20  (349 bytes)
// A gathered key row: two 32-bit values and a kind tag.
struct Key {
    int lo;                 // +0x00
    int hi;                 // +0x04
    int kind;               // +0x08
    int pad;                // +0x0c
};

// A pair of key values.
struct KeyPair {
    int lo;                 // +0x00
    int hi;                 // +0x04
};

// One entry of the sparse list (stride 0x58): its pair lives at +0x08.
struct KeySlot {
    char    pad0[8];
    KeyPair pair;           // +0x08
    char    pad1[0x58 - 0x10];
};

class Gatherer {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual int  GatherKeys(int count, Key* out, int cap);   // +0x2c
};

class KeySource {
public:
    char      pad0[0x128];
    int       mIndex;           // +0x128
    int       mDisabled;        // +0x12c
    int       mIndex2;          // +0x130
    char      pad1[0x7c];
    KeySlot*  mSlots;           // +0x1b0
    KeySlot*  mSlotsEnd;        // +0x1b4
    char      pad2[0x30];
    KeyPair   mKeys[3];         // +0x1e8
};

int FUN_00a9ba20(Gatherer* gather, KeySource* src, Key* out, int cap)
{
    int n = 0;
    if (src->mIndex >= 0) {
        int k = 0;
        if (src->mDisabled == 0)
            k = gather->GatherKeys(src->mIndex, out, cap);
        n = k;
        if (out) {
            out += k;
            cap -= k;
        }
    }
    if (src->mIndex2 >= 0) {
        int k = gather->GatherKeys(src->mIndex2, out, cap);
        n += k;
        if (out) {
            out += k;
            cap -= k;
        }
    }
    int cnt = (int)(src->mSlotsEnd - src->mSlots);
    if (cnt > 0) {
        for (int i = 0; i < cnt; i++) {
            KeySlot& s = src->mSlots[i];
            if ((s.pair.lo & s.pair.hi) != -1) {
                n++;
                if (cap > 0) {
                    out->lo = s.pair.lo;
                    out->hi = s.pair.hi;
                    out->kind = 7;
                    out++;
                    cap--;
                }
            }
        }
    }
    for (int i = 0; i < 3; i++) {
        KeyPair& p = src->mKeys[i];
        if ((p.lo & p.hi) != -1) {
            n++;
            if (cap > 0) {
                out->lo = p.lo;
                out->hi = p.hi;
                out->kind = 5;
                out++;
                cap--;
            }
        }
    }
    return n;
}

// Moves a swarm effect: stores its local and world transforms, places it in the world and tells the listeners.
namespace port_00a9bb80 {
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct Matrix33 { float m[9]; };
static __forceinline Vec3 RotateT(const Matrix33& r, const Vec3& v)
{
    return Vec3((r.m[3] * v.y + r.m[6] * v.z) + r.m[0] * v.x,
                (r.m[1] * v.x + r.m[4] * v.y) + r.m[7] * v.z,
                (r.m[2] * v.x + r.m[5] * v.y) + r.m[8] * v.z);
}
// SP::cSPTransform
struct cSwarmTransform {
    unsigned short mFlags;              // +0x00
    unsigned short mRevision;           // +0x02
    Vec3           mOffset;             // +0x04
    float          mScale;              // +0x10
    Matrix33       mRotation;           // +0x14
    cSwarmTransform& operator=(const cSwarmTransform& x);           // 0x00537dc0
    bool IsIdentity() const { return mScale == 1.0f && !(mFlags & 6); }
    void ToWorld(Vec3& v) const
    {
        if (mFlags & 2)
            v = RotateT(mRotation, v);
        v.Set(mScale * v.x, mScale * v.y, mScale * v.z);
        v.Set(mOffset.x + v.x, mOffset.y + v.y, mOffset.z + v.z);
    }
};
struct cSwarmListener {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void OnTransformChanged(const cSwarmTransform* pTransform);  // +0x14
};
struct ListenerVector {
    cSwarmListener** mpBegin;
    cSwarmListener** mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct cSwarmEffectBase {
    char            mPad00[0x30];
    cSwarmTransform mLocal;             // +0x30
    cSwarmTransform mTransform;         // +0x68
    char            mPada0[0x130 - 0xa0];
    Vec3            mPosition;          // +0x130
    char            mPad13c[0x1d0 - 0x13c];
    bool            mbPlaced;           // +0x1d0
    char            mPad1d1[0x250 - 0x1d1];
    ListenerVector  mListeners;         // +0x250
    void SetTransforms(const cSwarmTransform& local, const cSwarmTransform& transform);
};

// @ 0x00a9bb80  (494 bytes)
void cSwarmEffectBase::SetTransforms(const cSwarmTransform& local, const cSwarmTransform& transform)
{
    const bool bWasIdentity = mTransform.IsIdentity();
    mLocal = local;
    mTransform = transform;
    mbPlaced = false;
    mPosition = mLocal.mOffset;
    mTransform.ToWorld(mPosition);
    if (!bWasIdentity || !mTransform.IsIdentity()) {
        for (unsigned i = 0; i < mListeners.size(); ++i) {
            cSwarmListener* pListener = mListeners.mpBegin[i];
            pListener->OnTransformChanged(&mTransform);
        }
    }
}
}  // namespace port_00a9bb80

// ---- the UI-group object behind 0x00a9bd70 / 0x00a9be10 / 0x00a9bea0 --------------------------------
struct IGroupRef_s00a9_b480 {
    virtual int AddRef();
    virtual int Release();
};

struct IGroupChild_s00a9_b480 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual bool SetParam(int type, const unsigned* value, int extra);  // slot 0x20
    virtual bool Handle(int message, IGroupRef_s00a9_b480* sender);  // slot 0x24
    virtual void SetEnabled(bool enabled);                           // slot 0x28
    virtual void v2c();
    virtual void SetHidden(bool hidden);                             // slot 0x30
};

struct GroupLink_s00a9_b480 {
    GroupLink_s00a9_b480* mpNext;  // +0x00
    GroupLink_s00a9_b480* mpPrev;  // +0x04
};

struct GroupNode_s00a9_b480 : GroupLink_s00a9_b480 {
    char pad08[0x7c - 8];
    IGroupChild_s00a9_b480* mpChild;  // +0x7c
};

struct Group_s00a9_b480 {
    char pad00[0x22];
    bool mbEnabled;                          // +0x022
    char pad23;
    GroupLink_s00a9_b480 mChildren;          // +0x024 (list head)
    char pad2c[0x22c - 0x2c];
    bool mbHasSender;                        // +0x22c
    char pad22d[3];
    IGroupRef_s00a9_b480* mpSender;          // +0x230
    unsigned mParam2;                        // +0x234
    unsigned __int64 mParam0;                // +0x238
    unsigned __int64 mParam1;                // +0x240
    char pad248[0x250 - 0x248];
    IGroupChild_s00a9_b480** mpItemsBegin;   // +0x250
    IGroupChild_s00a9_b480** mpItemsEnd;     // +0x254

    bool SetParam(int type, const unsigned* value, int extra);
    bool Dispatch(int message, IGroupRef_s00a9_b480* sender);
    void SetEnabled(bool enabled);
};

// @ 0x00a9bd70
bool Group_s00a9_b480::SetParam(int type, const unsigned* value, int extra)
{
    bool handled = false;
    switch (type) {
    case 0:
        mParam0 = *value;
        handled = true;
        break;
    case 1:
        mParam1 = *value;
        handled = true;
        break;
    case 2:
        mParam2 = *value;
        return true;
    }
    for (GroupLink_s00a9_b480* n = mChildren.mpNext; n != &mChildren; n = n->mpNext) {
        IGroupChild_s00a9_b480* child = ((GroupNode_s00a9_b480*)n)->mpChild;
        if (child)
            handled = child->SetParam(type, value, extra) || handled;
    }
    return handled;
}

// 0x00a9be10 (byte-exact lifted version: match/slices/s00a9be10/s00a9be10.cpp)
bool Group_s00a9_b480::Dispatch(int message, IGroupRef_s00a9_b480* sender)
{
    if (message) {
        bool handled = false;
        for (GroupLink_s00a9_b480* n = mChildren.mpNext; n != &mChildren; n = n->mpNext) {
            IGroupChild_s00a9_b480* child = ((GroupNode_s00a9_b480*)n)->mpChild;
            if (child)
                handled = child->Handle(message, sender) || handled;
        }
        return handled;
    }
    mbHasSender = true;
    if (sender != mpSender) {
        IGroupRef_s00a9_b480* const pTemp = mpSender;
        if (sender)
            sender->AddRef();
        mpSender = sender;
        if (pTemp)
            pTemp->Release();
    }
    return true;
}

// @ 0x00a9bea0
void Group_s00a9_b480::SetEnabled(bool enabled)
{
    mbEnabled = enabled;
    for (GroupLink_s00a9_b480* n = mChildren.mpNext; n != &mChildren; n = n->mpNext) {
        IGroupChild_s00a9_b480* child = ((GroupNode_s00a9_b480*)n)->mpChild;
        if (child)
            child->SetEnabled(enabled);
    }
    for (unsigned i = 0; i < (unsigned)(mpItemsEnd - mpItemsBegin); ++i)
        mpItemsBegin[i]->SetHidden(!enabled);
}

// ---------------------------------------------------------------------------
// 0x00a9b8d0: the same code as 0x00a9b8d0, for the type used here.
// ---------------------------------------------------------------------------
#include "sse_helpers.h"
namespace port_00a9b8d0 {
typedef unsigned char byte;
extern "C" void __cdecl FUN_00a7f8d0(void* a1, void* a2, void* a3, void* a4, void* a5, float a6,
                                     void* a7, void* a8, void* a9, void* a10, bool a11,
                                     void* a12, void* a13, int a14);
static __forceinline float Between(const float& a, const float& b, float t) { return (b - a) * t + a; }
struct cSwarmParams {
    char  mPad000[8];
    float mTime;                 // 0x08
    float mDuration;             // 0x0c
    char  mPad010[0x28 - 0x10];
    float mScale;                // 0x28
    char  mPad02c[0x90 - 0x2c];
    int   mnIndex;               // 0x90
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
struct cSwarmInfo {
    char       mPad000[0xc];
    unsigned   mFlags;           // 0x0c
    char       mPad010[0x84 - 0x10];
    FloatCurve mCurve;           // 0x84
    bool Has(int bit) const { return (mFlags >> bit) & 1; }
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
static __forceinline int LoadValue(const int& member) { return member ? member : 0; }
static __forceinline void* LoadPointer(void* const& member) { return member ? member : 0; }
struct cSwarmTrail {
    void*  m_vtbl;
    char   m_pad04[0x0c - 0x04];
    cSwarmInfo* m_info;                // 0x0c
    void*  m_10;                       // 0x10
    void*  m_14;                       // 0x14
    char   m_pad18[0x1c - 0x18];
    int    m_1c;                       // 0x1c
    char   m_pad20[0x22 - 0x20];
    byte   m_22;                       // 0x22
    char   m_pad23[0x68 - 0x23];
    char   m_68[0x10];                 // 0x68
    float  m_78;                       // 0x78
    char   m_pad7c[0x1bc - 0x7c];
    char   m_1bc[0x18];                // 0x1bc
    void*  m_1d4;                      // 0x1d4
    char   m_pad1d8[0x1e8 - 0x1d8];
    char*  m_1e8;                      // 0x1e8
    char   m_pad1ec[0x1fc - 0x1ec];
    int    m_1fc;                      // 0x1fc
    char   m_pad200[0x250 - 0x200];
    char   m_250[4];                   // 0x250
    void Update(void* p, void* arg);
};

// @ 0x00a9b8d0
void cSwarmTrail::Update(void* p, void* arg)
{
    const cSwarmInfo* info = m_info;
    cSwarmParams* q = (cSwarmParams*)p;
    float v = q->mScale;
    if (!info->mCurve.empty())
        v = v * SampleFloatCurve(info->mCurve, FloatValue(q->mTime / q->mDuration));
    const float strength = m_78 * v;
    void* const pAttach = m_info->Has(2) ? (char*)p + 0x80 : 0;
    void* const pElement = m_1fc ? m_1e8 + q->mnIndex * m_1fc : 0;
    FUN_00a7f8d0(m_10, m_14, m_1bc, LoadPointer(m_1d4), pElement, strength, arg,
                 (char*)p + 0x10, (char*)p + 0x1c, pAttach, m_22 == 0,
                 m_250, m_68, LoadValue(m_1c));
}
}  // namespace port_00a9b8d0
