// Slice s00d29780: FUN_00d29ca0 (0x00D29CA0, 2170 bytes, __thiscall, plain ret).
// Creature-camera occluder fade: tests whether the camera anchor can see the avatar (a cheap
// line test, else a swept-volume test), eases the global fade factor up/down, moves the smoothed
// anchor, and then fades the materials of every occluding object found by the sweep: objects found
// now fade towards 0.1 and are remembered in the camera's set, objects that are no longer
// occluding fade back to 1.1 and are dropped from the set once they reach 1.0.
// Built /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- (MSVC 2008 SP1).
#include <math.h>
#include "sse_helpers.h"

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

// 3-vector; the user copy ctor gives the movss copy flavour of the original, the implicit assignment
// stays a dword copy.
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    __forceinline Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3 operator*(const Vec3& v, float s) { return Vec3(v.x * s, v.y * s, v.z * s); }
// The epsilon keeps a zero vector from dividing by zero.
inline float Length(const Vec3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f); }
inline Vec3 operator/(const Vec3& v, float s)
{
    const float inv = 1.0f / s;
    const Vec3 unit(v.x * inv, v.y * inv, v.z * inv);
    return Vec3(unit);
}
inline Vec3 Normalized(const Vec3& v) { return v / Length(v); }
inline Vec3 Cross(const Vec3& a, const Vec3& b)
{
    return Vec3(a.z * b.y - a.y * b.z, b.z * a.x - a.z * b.x, a.y * b.x - b.y * a.x);
}
struct Quat { float x, y, z, w; };

Vec3* RotateByQuat(Vec3* out, const Vec3* v, const Quat* q);    // 0x0059aed0 (cdecl)

inline Vec3 Rotated(const Vec3& v, const Quat& q)
{
    Vec3 result;
    return *RotateByQuat(&result, &v, &q);
}

void operator delete(void*);

// ---- globals ------------------------------------------------------------------------------------
extern Vec3  gCameraForward;     // 0x0169df44
// 0x0169df6c (0 = fully faded out .. 1 = opaque). 0x00d29ca0 only matches when this is a file
// static (28 bytes differ with `extern`). No other file defines it.
static float gFade;

// ---- avatar --------------------------------------------------------------------------------------
struct cAvatarComp {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual const Vec3* GetPosition();            // slot 11 (+0x2c)
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25();
    virtual const float* GetBounds();             // slot 26 (+0x68): [2] = min y, [5] = max y
    virtual void s27(); virtual void s28();
    virtual float GetScale74();                   // slot 29 (+0x74): float returned in st(0)
};
struct cAvatar {
    char pad[0xc0];
    cAvatarComp mComp;                            // +0xc0
};
struct cGameNounManager {
    cAvatar* GetAvatar();                         // 0x00b1fdb0
};
cGameNounManager* NounManager();                  // 0x00b3d300

// ---- application / sweep volume --------------------------------------------------------------------
struct cAppSub {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual u32 GetKey();                         // slot 7 (+0x1c)
};
struct cApp {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual cAppSub* GetSub();                    // slot 20 (+0x50)
};
cApp* App();                                      // 0x0067dd10

// Convex sweep volume built from the camera anchor and the view direction (size 0xd8).
struct cSweepVolume {
    Vec3 mStart;                                  // +0x00
    Vec3 mDir;                                    // +0x0c
    Vec3 mAxis;                                   // +0x18  (mStart normalised)
    Vec3 mSide;                                   // +0x24  (normalised mAxis x mDir)
    char pad30[0x0c];
    Vec3 mEnd;                                    // +0x3c  (mStart + mDir)
    int* mpData;                                  // +0x48  (array begin; points at the inline buffer at +0x60)
    char pad4c[0xd8 - 0x4c];
    cSweepVolume(u32 key);                        // 0x00b16dc0
    __forceinline ~cSweepVolume() { if (mpData && mpData[-1]) operator delete(mpData); }
};

struct cOccluderSet;
bool LineTest(const void* ctx, const Vec3* scale, cOccluderSet* out);  // 0x00d29780 (cdecl)
bool SweepTest(cSweepVolume* vol, int flag);                           // 0x00d29610 (cdecl)

// ---- occluder set (eastl::set<AutoRefCount<cOccluder>>) -------------------------------------------
struct cOccluder;
struct cPropValue {
    union {
        char* mpData;                             // +0x00 (heap buffer when mFlags & 0x30)
        char  mInline[0x10];                      // +0x00 (inline buffer otherwise)
    };
    u8  mFlags;                                   // +0x10
    u8  mPad11;                                   // +0x11
    u16 mType;                                    // +0x12
};
struct cPropHolder {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual bool Query(u32 key, cPropValue** out); // slot 9 (+0x24)
};
struct cMaterialFade {
    u32 pad0;
    u32 mFlags;                                   // +4  (bit 1 = fading)
    char pad8[0x58 - 8];
    float mAlpha;                                 // +0x58
    char pad5c[0x90 - 0x5c];
    cPropHolder* mp90;                            // +0x90
};
struct cOccluder {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual cMaterialFade* GetMaterial();         // slot 43 (+0xac)
    virtual void s44(); virtual void s45(); virtual void s46();
    virtual void AddRef();                        // slot 47 (+0xbc)
    virtual void Release();                       // slot 48 (+0xc0)
};
// A counted reference, as the set holds its members.
struct cOccluderRef {
    cOccluder* mpObject;
    __forceinline cOccluderRef(cOccluder* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~cOccluderRef() { if (mpObject) mpObject->Release(); }
};
struct RBNodeBase {                               // eastl rbtree_node_base, 0x10 bytes
    RBNodeBase* right;                            // +0x00
    RBNodeBase* left;                             // +0x04
    RBNodeBase* parent;                           // +0x08
    char color;                                   // +0x0c
};
struct RBNode : RBNodeBase {
    cOccluder* value;                             // +0x10
};
RBNode* RBTreeIncrement(RBNode* n);               // 0x00921580 (cdecl)
void RBTreeErase(RBNode* n, RBNode* anchor);      // 0x00921880 (cdecl)
struct RBTree {                                   // eastl::rbtree, 0x1c bytes
    u32 mCompare;                                 // +0x00
    RBNodeBase mAnchor;                           // +0x04 header node
    int mnSize;                                   // +0x14
    u32 mAllocator;                               // +0x18
    void DoNukeSubtree(RBNodeBase* n);            // 0x00cbae20
    __forceinline RBNode* begin() { return (RBNode*)mAnchor.left; }
    __forceinline RBNode* end() { return (RBNode*)&mAnchor; }
};
struct HasUniqueKeys {};                          // eastl::true_type, passed by value
struct InsertResult {                             // eastl::pair<iterator, bool>
    RBNode* mpNode;
    bool mbInserted;
};
struct cOccluderSet {
    RBTree mTree;                                 // +0
    __forceinline cOccluderSet() {
        mTree.mAnchor = RBNodeBase();
        mTree.mnSize = 0;
        mTree.mAnchor.right = &mTree.mAnchor; mTree.mAnchor.left = &mTree.mAnchor;
        mTree.mAnchor.parent = 0; mTree.mAnchor.color = 0; mTree.mnSize = 0;
    }
    __forceinline ~cOccluderSet() { mTree.DoNukeSubtree(mTree.mAnchor.parent); }
    void insert(RBNode* first, RBNode* last);     // 0x00d28e10 (ret 8)
    InsertResult DoInsertValue(cOccluder* const& key, HasUniqueKeys);   // 0x00cbae70 (ret 0xc)
    InsertResult insert(cOccluder* const& key) { return DoInsertValue(key, HasUniqueKeys()); }
    bool empty() const { return mTree.mnSize == 0; }
    __forceinline static void FreeNode(RBNode* node)
    {
        cOccluder* released = node->value;
        if (released)
            released->Release();
        operator delete(node);
    }
    struct iterator {
        RBNode* mpNode;
        iterator(RBNode* p) : mpNode(p) {}
        iterator& operator++() { mpNode = RBTreeIncrement(mpNode); return *this; }
    };
    __forceinline iterator erase(iterator position)
    {
        const iterator node(position);
        --mTree.mnSize;
        ++position;
        RBTreeErase(node.mpNode, mTree.end());
        FreeNode(node.mpNode);
        return position;
    }
    __forceinline RBNode* begin() { return mTree.begin(); }
    __forceinline RBNode* end() { return mTree.end(); }
    __forceinline RBNode* find(const cOccluderRef& key)
    {
        RBNode* cand = mTree.end();
        for (RBNode* n = (RBNode*)mTree.mAnchor.parent; n; ) {
            if (!(n->value < key.mpObject)) {
                cand = n;
                n = (RBNode*)n->left;
            } else {
                n = (RBNode*)n->right;
            }
        }
        if (cand != mTree.end() && !(key.mpObject < cand->value))
            return cand;
        return mTree.end();
    }
};
bool FindOccluders(const void* ctx, const Vec3* scale, cOccluderSet* out); // 0x00d299f0 (cdecl)

// ---- spatial query used by the occluder tests ------------------------------------------------------
// Promote the single-precision base before calling the double overload of pow.
static __forceinline double FadeDecay(float dt)
{
    const double base = 0.1f;
    const double exponent = dt * 15.0f;
    return pow(base, exponent);
}

class cCreatureCamera {
public:
    void UpdateOccluderFade();    // 0x00d29ca0

    char pad0[0x1c];
    float mDt;                    // +0x1c
    char pad1[0xc4 - 0x20];
    Vec3 mOffset;                 // +0xc4
    char pad2[0x13c - 0xd0];
    Vec3 mAnchor;                 // +0x13c
    char pad3[0x154 - 0x148];
    Quat mOrientation;            // +0x154
    bool mbFading;                // +0x164
    char pad4[0x168 - 0x165];
    Vec3 mSmoothAnchor;           // +0x168
    char pad5[0x318 - 0x174];
    cOccluderSet mFaded;          // +0x318
};

struct SpVecAllocHeader {
    int mnCapacity;                               // +0x00
};
struct cOccluderVector {                          // eastl::vector<EA::AutoRefCount<cOccluder> >
    cOccluder** mpBegin;                          // +0x00
    cOccluder** mpEnd;                            // +0x04
    cOccluder** mpCap;                            // +0x08
    u32 mAllocator[2];                            // +0x0c
    cOccluderVector() : mpBegin(0), mpEnd(0), mpCap(0) {}
    static void Destruct(cOccluder** first, cOccluder** last)
    {
        for (; first < last; ++first) {
            if (*first)
                (*first)->Release();
        }
    }
    ~cOccluderVector()                            // 0x00ad92d0; inlined here, this copy is not verified against retail
    {
        Destruct(mpBegin, mpEnd);
        if (mpBegin && ((SpVecAllocHeader*)mpBegin - 1)->mnCapacity != 0)
            operator delete[](mpBegin);
    }
};
void* GameViewManager();                          // 0x00b3d240
void operator delete[](void*);
struct cHandlerProvider_s00d29780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual bool GetHandlers(const void* src, const void* query, cOccluderVector* out, int count); // slot 19 (+0x4c)
};
struct cGameObject_d20e70;
bool FUN_00d20e70(cGameObject_d20e70* obj);        // 0x00d20e70, SPGonzago/SPCreatureCamera.cpp

// Cheap line test: build a small query volume in front of the avatar and let the handler provider fill
// `out` with everything it overlaps.  Returns true as soon as an occluder is found when `out` is null.
// Real body, as matched in SPGonzago/_at_00d29780.cpp (0x00d29780); retail compiled it in this unit.
bool LineTest(const void* ctx, const Vec3* scale, cOccluderSet* out)
{
    cAvatar* avatar = NounManager()->GetAvatar();
    const Vec3 up = Normalized(*avatar->mComp.GetPosition());
    const float* bounds = avatar->mComp.GetBounds();
    float height = bounds[5] - bounds[2];
    float compScale = avatar->mComp.GetScale74();
    height *= 0.7f;
    const Vec3 scaled = *scale * compScale;
    const Vec3 offset = up * height;
    const Vec3 center = *avatar->mComp.GetPosition() + offset - scaled;

    cOccluderVector found;
    ((cHandlerProvider_s00d29780*)GameViewManager())->GetHandlers(ctx, &center, &found, 4);
    for (cOccluder** it = found.mpBegin; it != found.mpEnd; ++it) {
        cOccluder* o = *it;
        if (!FUN_00d20e70((cGameObject_d20e70*)o))
            continue;
        if (!out)
            return true;
        cOccluder* key = o;
        if (o)
            o->AddRef();
        out->insert(key);
        if (o)
            o->Release();
    }

    return out ? !out->empty() : false;
}

// Swept-volume variant: same query, but only occluders whose material carries a non-empty name property
// count as blockers.
// Real body, as matched in SPGonzago/_at_00d29780.cpp (0x00d299f0); retail compiled it in this unit.
bool FindOccluders(const void* ctx, const Vec3* scale, cOccluderSet* out)
{
    cAvatar* avatar = NounManager()->GetAvatar();
    const Vec3 up = Normalized(*avatar->mComp.GetPosition());
    const float* bounds = avatar->mComp.GetBounds();
    float height = bounds[5] - bounds[2];
    float compScale = avatar->mComp.GetScale74();
    height *= 0.7f;
    const Vec3 scaled = *scale * compScale;
    const Vec3 offset = up * height;
    const Vec3 center = *avatar->mComp.GetPosition() + offset - scaled;

    cOccluderVector found;
    ((cHandlerProvider_s00d29780*)GameViewManager())->GetHandlers(ctx, &center, &found, 4);
    for (cOccluder** it = found.mpBegin; it != found.mpEnd; ++it) {
        cOccluder* o = *it;
        cMaterialFade* m = o->GetMaterial();
        if (m) {
            cPropHolder* props = m->mp90;
            cPropValue* val;
            if (props && props->Query(0x7c75761, &val) && val->mType == 1) {
                const char* str = (val->mFlags & 0x30) ? val->mpData : val->mInline;
                if (*str) {
                    if (!out)
                        return true;
                    cOccluder* key = o;
                    o->AddRef();
                    out->insert(key);
                    o->Release();
                }
            }
        }
    }

    return out ? !out->empty() : false;
}

// Fills the swept volume for the test from the anchor: start, direction, unit axis, side vector and end point.
static __forceinline void AimFirst(cSweepVolume& vol, const Vec3* pFrom, const Vec3& dir, float& inv)
{
    const float az = pFrom->z;
    const float ay = pFrom->y;
    const float ax = pFrom->x;
    vol.mStart = *pFrom;
    vol.mDir = dir;
    inv = 1.0f / sqrtf(ax * pFrom->x + ay * pFrom->y + az * az + 1e-8f);
    const Vec3 unit(pFrom->x * inv, pFrom->y * inv, az * inv);
    const Vec3 axis(unit);
    vol.mAxis = axis;
    vol.mSide = Normalized(Cross(axis, dir));
    vol.mEnd.x = pFrom->x + dir.x;
    vol.mEnd.y = pFrom->y + dir.y;
    vol.mEnd.z = az + dir.z;
}

// Is `dir` (from `from`) free of occluders?  Cheap line test first, then the swept-volume test.
static __forceinline bool CanSeeFirst(const Vec3* pFrom, const Vec3& dir)
{
    if (LineTest(pFrom, &dir, 0))
        return true;
    const u32 key = App()->GetSub()->GetKey();
    cSweepVolume vol(key);
    float inv;
    AimFirst(vol, pFrom, dir, inv);
    return SweepTest(&vol, 0);
}

// The same volume set-up, for the repeated test from either the anchor or the smoothed anchor.
static __forceinline void Aim(cSweepVolume& vol, const Vec3* pFrom, const Vec3& dir, float& inv)
{
    const float az = pFrom->z;
    const float ay = pFrom->y;
    const float ax = pFrom->x;
    vol.mStart = *pFrom;
    vol.mDir = dir;
    inv = 1.0f / sqrtf(ax * ax + ay * ay + az * az + 1e-8f);
    const Vec3 unit(ax * inv, ay * inv, az * inv);
    const Vec3 axis(unit);
    vol.mAxis = axis;
    vol.mSide = Normalized(Cross(axis, dir));
    vol.mEnd.x = ax + dir.x;
    vol.mEnd.y = ay + dir.y;
    vol.mEnd.z = az + dir.z;
}

static __forceinline bool CanSee(const Vec3* pFrom, const Vec3& dir)
{
    if (LineTest(pFrom, &dir, 0))
        return true;
    const u32 key = App()->GetSub()->GetKey();
    cSweepVolume vol(key);
    float inv;
    Aim(vol, pFrom, dir, inv);
    return SweepTest(&vol, 0);
}

// @ 0x00D29CA0
void cCreatureCamera::UpdateOccluderFade()
{
    cAvatar* avatar = NounManager()->GetAvatar();
    if (!avatar)
        return;

    Vec3 dir = Rotated(gCameraForward, mOrientation);

    bool visible = CanSeeFirst(&mAnchor, dir);
    const Vec3* from = mbFading ? &mSmoothAnchor : &mAnchor;
    if (visible) {
        if (gFade > 0.0f && CanSee(from, dir))
            gFade = SseClamp(gFade - mDt * 3.0f, 0.0f, 1.0f);
    } else {
        gFade = SseClamp(mDt + gFade, 0.0f, 1.0f);
    }
    mbFading = gFade < 1.0f;
    if (mbFading) {
        cAvatarComp* comp = &avatar->mComp;
        const float* bounds = comp->GetBounds();
        float h = (bounds[5] - bounds[2]) * 0.7f;
        const Vec3 offset = mOffset * h;
        const Vec3 target = *comp->GetPosition() + offset;
        const Vec3 smooth = (mAnchor - target) * gFade + target;
        mSmoothAnchor = Vec3(smooth);
    }

    cOccluderSet found;
    if (FindOccluders(from, &dir, &found) && found.begin() != found.end()) {
        for (RBNode* n = found.begin(); n != found.end(); n = RBTreeIncrement(n)) {
            cMaterialFade* m = n->value->GetMaterial();
            if (m) {
                m->mFlags |= 2;
                float& alpha = m->mAlpha;
                float old = alpha;
                alpha = (1.0f - static_cast<float>(FadeDecay(mDt))) * (0.1f - old) + old;
            }
        }
    }

    RBNode* it = mFaded.begin();
    while (it != mFaded.end()) {
        cOccluder* o = it->value;
        cMaterialFade* m = o->GetMaterial();
        if (m) {
            if (found.find(cOccluderRef(o)) == found.end()) {
                float old = m->mAlpha;
                float a = (1.0f - static_cast<float>(FadeDecay(mDt))) * (1.1f - old) + old;
                m->mAlpha = a;
                if (a >= 1.0f) {
                    float& alpha = m->mAlpha;
                    alpha = 1.0f;
                    m->mFlags &= ~2u;
                    it = mFaded.erase(it).mpNode;
                    continue;
                }
            }
        }
        it = RBTreeIncrement(it);
    }

    mFaded.insert(found.begin(), found.end());
}
