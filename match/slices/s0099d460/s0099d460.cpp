// Slice s0099d460 -- nSPCreatureAnim::EvaluateAnimationBodyState (3238 bytes, __cdecl, 4 args).
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /GS-  (no cookie despite the local arrays)
//
// Blends every active animation's bone channels into the per-body accumulators of a creature:
//  - walks the 16-byte bone-binding entries of the animation state (skipping flagged ones and
//    ones not in the current 64-bit layer mask), finds each animation's first position channel
//    (type 1) and first rotation channel (type 2), evaluates the bone transform
//    (EvaluateBoneTransform, relative to the parent bone's blended position), and adds the
//    weighted position / rotation to the body accumulators (two sets, chosen by channel flags),
//    also accumulating the root/mirror bones into a local 255-entry blend table that is
//    normalized lazily (FUN_0099ce40) when a child needs its parent;
//  - feeds the remaining type-3 channels (scalar / phase channels) into the body's channel
//    accumulator at +0xa0 (sin/cos split for phase channels);
//  - finally lets every flagged animation trigger HitBody on the target creature.
// Retail layouts differ from the 2008 PDB (body state stride 0x2bc, animation stride 0x1f0), so
// the structs below are local stubs with offsets read from the disassembly.
#include "types.h"

extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos)

struct Vector3 {
    explicit Vector3(float f) : x(f), y(f), z(f) {}
    void Zero() { x = 0.0f; y = 0.0f; z = 0.0f; }
    float x, y, z;
    Vector3() { x = y = z = 0.0f; }
    Vector3& operator=(const Vector3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    void Set(const Vector3& o) { x = o.x; y = o.y; z = o.z; }
    float GetX() const { return x; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
};

struct Quaternion   {
    float x, y, z, w;
    Quaternion(const Quaternion& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Quaternion() { x = y = z = 0.0f; w = 1.0f; }
    Quaternion(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    float GetW() const { return w; }
    Quaternion& operator=(const Quaternion& o);     // @ 0x00572600
    void Set(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
    void Set(const Quaternion& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};

inline void AddTo(float& a, float b) { a += b; }
inline void AddTo2(float& a, const float& b) { a = a + b; }
inline float AddF(float a, float b) { return a + b; }
inline float AddF2(const float& a, const float& b) { return a + b; }
inline Vector3& operator*=(Vector3& a, float s) { a.x *= s; a.y *= s; a.z *= s; return a; }
inline Vector3& operator+=(Vector3& a, const Vector3& b);
inline Quaternion& operator*=(Quaternion& a, float s) { a.x *= s; a.y *= s; a.z *= s; a.w *= s; return a; }
inline Vector3 ZeroVec() { return Vector3(0.0f, 0.0f, 0.0f); }
inline void SetVec(Vector3& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
inline Vector3 operator*(const Vector3& a, float s) { return Vector3(s * a.x, s * a.y, s * a.z); }
inline Vector3 operator+(const Vector3& a, const Vector3& b) { return Vector3(a.GetX() + b.GetX(), a.GetY() + b.GetY(), a.GetZ() + b.GetZ()); }
inline Vector3& operator+=(Vector3& a, const Vector3& b) { a.x = a.GetX() + b.GetX(); a.y = a.GetY() + b.GetY(); a.z = a.GetZ() + b.GetZ(); return a; }
inline Quaternion operator*(const Quaternion& a, const float& s) { return Quaternion(a.x * s, a.y * s, a.z * s, a.w * s); }

inline Vector3 operator*(float s, const Vector3& a) { return a * s; }
Quaternion __cdecl QuatAccumulate(const Quaternion* a, const Quaternion* b);   // @ 0x0099cba0

struct RVec { float x, y, z; RVec(const Vector3& o) { z = o.z; y = o.y; x = o.x; } };
struct RVecS { float x, y, z; RVecS(const Vector3& o) { x = o.x; y = o.y; z = o.z; } };
struct RVecT { float x, y, z; RVecT(const Vector3& o) : x(o.x), y(o.y), z(o.z) {} };
inline Vector3 AddByVal(Vector3 a, const Vector3& b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3 AddByVal2(Vector3 a, Vector3 b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }

inline void OrBits(uint8_t* p, uint8_t b) { *p |= b; }
inline void OrBits2(uint8_t* p, uint32_t i, uint8_t b) { p[i] |= b; }

// One entry of the local blend table (9 floats).
inline void AddTo3(Vector3& sum, const Vector3& v) { sum.x = sum.GetX() + v.GetX(); sum.y = sum.GetY() + v.GetY(); sum.z = sum.GetZ() + v.GetZ(); }
struct BlendAccum {
    float& PosWeight() { return posWeight; }
    Vector3 pos;            // +0x00
    float posWeight;        // +0x0c
    Quaternion rot;         // +0x10
    float rotWeight;        // +0x20
    BlendAccum() : rot(0.0f, 0.0f, 0.0f, 1.0f) { pos.Set(0.0f, 0.0f, 0.0f); posWeight = 0.0f; rot.Set(0.0f, 0.0f, 0.0f, 0.0f); rotWeight = 0.0f; }
    void AddPos(const Vector3& p, float w) { AddTo3(pos, p * w); PosWeight() += w; }
    void AddPosOnly(const Vector3& v) { pos += v; }
    void AddWeight(const float& w) { posWeight += w; }
    void AddWeightV(float w) { posWeight += w; }
    Vector3& Pos() { return pos; }
    void AddScaled(const Vector3& v, float w) { pos += v; posWeight += w; }
    void Add4(float x, float y, float z, float w) { pos.x += x; pos.y += y; pos.z += z; posWeight += w; }
    void AddXYZ(float x, float y, float z, float w) { pos.x += x * w; pos.y += y * w; pos.z += z * w; posWeight += w; }
    void AddRot(const Quaternion& r, const float& w) { rot = QuatAccumulate(&rot, &(r * w)); rotWeight += w; }
    void Unitize();         // @ 0x0099ce40 (divide by the weights, normalize rot)
};

// Body-state channel accumulator at body state +0xa0 (slice s0099bf80).
struct ChannelAccum {
    bool Add(uint32_t key, uint32_t val, float f0, float f1);              // @ 0x0099c4a0
    bool Add(uint32_t key, uint32_t val, float f0, float f1, float f2);    // @ 0x0099c540
};

struct BoneXform { Vector3 pos; Quaternion rot; };
struct BoneStatic {                 // skeleton bone data
    char pad0[0x10c];
    Vector3 restPos;                // +0x10c
    Quaternion restRot;             // +0x118
};

struct BodyStaticExtra {
    char pad0[0x150];
    uint32_t mFlags;                // +0x150
};

struct BodyStatic {
    char pad0[0x10c];
    Vector3 restPos;                // +0x10c
    char pad118[0x154 - 0x118];
    uint8_t mFlags;                 // +0x154
    char pad155[0x214 - 0x155];
    BodyStaticExtra* mpExtra;       // +0x214
};

struct BodyState {                  // 0x2bc bytes
    BodyStatic* mpStatic;           // +0x00
    char pad04[0x3c - 0x04];
    Vector3 mPosition;              // +0x3c
    float mTotalWeight;             // +0x48
    char pad4c[0x54 - 0x4c];
    uint8_t mFlags54;               // +0x54
    uint8_t mFlags55;               // +0x55
    char pad56[2];
    BlendAccum mGoal;               // +0x58
    BlendAccum mGoal2;              // +0x7c
    ChannelAccum mChannels;         // +0xa0
    char pada1[0x2bc - 0xa1];
};

struct AnimChannel {                // 0x20 bytes
    uint32_t mFlags;                // +0x00 (bits 0-3 type, 0x40 phase, 0x80 ..)
    uint32_t mKey;                  // +0x04
    uint32_t pad08[2];
    uint32_t mIndex;                // +0x10
    uint32_t pad14[3];
};

struct AnimHeader {                 // at animation data +0x88
    uint32_t mFlags;                // +0x00 (+0x88)
    uint32_t pad04[4];
    uint32_t mFlags2;               // +0x14 (+0x9c)
};

struct AnimData {
    AnimHeader* GetHeader() { return &mHeader; }
    uint32_t GetCount() const { return mChannelCount; }
    char pad0[0x88];
    AnimHeader mHeader;             // +0x88
    char padA0[0xac - 0xa0];
    uint8_t mFlagsAC;               // +0xac
    char padAD[0xdc - 0xad];
    uint32_t mChannelCount;         // +0xdc
    AnimChannel* mpChannels;        // +0xe0

    __forceinline AnimChannel* FindChannel(uint32_t type) {
        const AnimChannel* channels = mpChannels;
        for (uint32_t i = 0; i < mChannelCount; i++) {
            if ((channels[i].mFlags & 0xf) == type && channels[i].mKey != 0)
                return &mpChannels[i];
        }
        return 0;
    }
    __forceinline uint32_t GetMask(const AnimChannel* c) const { return c ? 1u << GetIndex(c) : 0; }
    __forceinline uint32_t GetIndex(const AnimChannel* c) const { return (uint32_t)(c - mpChannels); }
    __forceinline uint32_t FindMask(uint32_t type, AnimChannel** out) { *out = FindChannel(type); return GetMask(*out); }
    __forceinline void FindBoth(uint32_t type, AnimChannel*& out, uint32_t& mask) { out = FindChannel(type); mask = GetMask(out); }
    __forceinline void FindOut(uint32_t type, AnimChannel** out) { *out = FindChannel(type); }
};

struct KeyFloat {                   // 40 bytes
    float mValue;                   // +0x00
    float mWeight;                  // +0x04
    uint32_t pad[8];
};

struct KeyVector3 {
    Vector3 mValue;                 // +0x00
    float mWeight;                  // +0x0c
    char pad10[0x40];
};

struct KeyQuaternion {
    Quaternion mValue;              // +0x00
    float mWeight;                  // +0x10
    char pad14[0x50];
};

// All the values one channel animates.
struct FatKey {                     // 0x1bc bytes
    const float& PosW() const { return mPos.mWeight; }
    char pad00[0x0c];
    uint8_t mFlags;                 // +0x0c
    char pad0d[7];
    KeyVector3 mPos;                // +0x14
    KeyQuaternion mRot;             // +0x64
    KeyFloat mDeforms[6];           // +0xc8 (indexed by channel mIndex - NUM_BASE_DATA_VALUES)
    uint8_t mChangeFlags;           // +0x1b8
    char pad1b9[3];
};

struct AnimInstance {               // 0x1f0 bytes
    AnimData* mpData;               // +0x00
    FatKey mKey;                    // +0x04
    char pad1c0[0x1f0 - 0x1c0];
};

struct BoneBinding {                // 16 bytes
    int GetParent() const { return mParent == 0xff ? -1 : mParent; }
    unsigned __int64 mLayerMask;    // +0x00
    uint32_t mChannelMask;          // +0x08 (low 24 bits)
    uint8_t mBone;                  // +0x0c
    uint8_t mAnim;                  // +0x0d
    uint8_t mParent;                // +0x0e (0xff = none)
    uint8_t mFlags;                 // +0x0f
};

struct AnimState {
    bool IsMirror() const { return (mFlags & 1) != 0 && (mFlags & 2) == 0; }
    uint32_t GetBindCount() const { return (uint32_t)(mpBindEnd - mpBindBegin); }
    BoneBinding& GetBind(uint32_t i) { return mpBindBegin[i]; }
    uint32_t pad0[2];
    unsigned __int64 mAnimMask;     // +0x08
    uint32_t mFlags;                // +0x10
    uint32_t pad14[2];
    BoneBinding* mpBindBegin;       // +0x1c
    BoneBinding* mpBindEnd;         // +0x20
};

struct AnimSetData {
    char pad0[0x144];
    uint32_t mAnimCount;            // +0x144
};

struct AnimSet {
    AnimInstance& GetAnim(uint32_t i) { return mpAnims[i]; }
    AnimSetData* mpData;            // +0x00
    uint32_t pad04;
    AnimState* mpState;             // +0x08
    uint32_t mLayer;                // +0x0c
    uint32_t pad10;
    AnimInstance* mpAnims;          // +0x14
};

struct CreatureStatic;
struct HitRecord;
struct CreatureInstance;

struct CreatureTarget {             // creature_instance_data
    CreatureStatic* mpStatic;       // +0x00
    CreatureStatic* GetStatic() const { return mpStatic; }
    const CreatureStatic& GetStaticRef() const { return *mpStatic; }
    void HitBody(unsigned long body, const Vector3& impulse, unsigned int a, bool b, float scale);   // @ 0x009bb680
};

struct CreatureInstance {
    BodyState& GetBody(uint32_t i) { return mpBodies[i]; }
    unsigned long Query(unsigned long* out);
    CreatureTarget* GetTarget() const { return mMode == 2 ? mpTarget : 0; }
    uint32_t pad0[2];
    BoneStatic** mpSkeleton;        // +0x08
    char pad0c[0x18 - 0x0c];
    Vector3 mPosition;              // +0x18
    char pad24[0x3c - 0x24];
    Quaternion mOrientation;        // +0x3c
    char pad4c[0x70 - 0x4c];
    float mScale;                   // +0x70
    char pad74[0x1b8 - 0x74];
    uint8_t mBodyBits[0x260 - 0x1b8];   // +0x1b8
    bool mb260;                     // +0x260
    bool mb261;                     // +0x261
    uint8_t mRootBone;              // +0x262
    char pad263[0x274 - 0x263];
    int mMode;                      // +0x274
    char pad278[0x294 - 0x278];
    CreatureTarget* mpTarget;       // +0x294
    char mHitRecord[0x2e4 - 0x298]; // +0x298
    BodyState* mpBodies;            // +0x2e4
};

void __cdecl EvaluateBoneTransform(AnimHeader* header, Vector3* parentPos, AnimChannel* posChannel,
                                   KeyVector3* posKey, AnimChannel* rotChannel, KeyQuaternion* rotKey,
                                   CreatureInstance* creature, BodyState* body, Vector3* rootPos,
                                   Quaternion* rootRot, Vector3* outPos, Quaternion* outRot,
                                   int flags);                                  // @ 0x009b0e90
Vector3 __cdecl AdjustFrame(CreatureInstance* creature, uint32_t bone, Vector3* pos, int zero);   // @ 0x009b77a0
Vector3 __cdecl QuatRotate(const Quaternion* q, const Vector3* v);             // @ 0x0099c1a0
void __cdecl SetRootPosition(CreatureInstance* creature, Vector3* pos);        // @ 0x009cd930
unsigned long __cdecl FindHitBody(unsigned long* out, unsigned long mask, const CreatureStatic& data, const HitRecord& rec, unsigned long a, bool b);   // @ 0x009b2340

inline unsigned long CreatureInstance::Query(unsigned long* out) { return FindHitBody(out, 1, *mpTarget->mpStatic, *(HitRecord*)mHitRecord, 0, false); }
struct HitOut { unsigned long body; };
inline bool QueryTarget(CreatureInstance* c, CreatureTarget* t, unsigned long& out) { return FindHitBody(&out, 1, *t->mpStatic, *(HitRecord*)c->mHitRecord, 0, false) != 0; }
inline unsigned long QueryTarget2(CreatureInstance* c, CreatureTarget* t, unsigned long* out) { return FindHitBody(out, 1, *t->mpStatic, *(HitRecord*)c->mHitRecord, 0, false); }
inline void AddScaledTo(Vector3& p, float& t, const Vector3& v, float w) { p += v; t += w; }
inline void AddScaledRef(BlendAccum& e, const Vector3& v, float w) { e.pos += v; e.posWeight += w; }
inline void AddWeighted(Vector3& p, float& t, const Vector3& v, float w) { p += v * w; t += w; }
inline void AddWeightedRef(Vector3& p, float& t, const Vector3& v, const float& w) { p += v * w; t += w; }
extern int g_adjustFrames;          // 0x01550a74
extern float g_hitBodyScale;        // 0x01550ac4
extern const float kTwoPi;          // 0x01446dec (6.2831855f)

// @ 0x0099d460
void __cdecl EvaluateAnimationBodyState(float weight, CreatureInstance* creature, AnimSet* set,
                                        float scaledFactor)
{
    if (weight <= 0.0f)
        return;
    {
        BlendAccum blend[255];
        bool unitized[255] = { false };

        AnimState* state = set->mpState;
        bool mirror;
        mirror = set->mpState->IsMirror();

        float scale = creature->mScale;
        BoneStatic* root = *creature->mpSkeleton;
        Vector3 rootPos = root->restPos * scale;
        Quaternion rootRot = (*creature->mpSkeleton)->restRot;
        unsigned __int64 layerMask = (unsigned __int64)1 << set->mLayer;

        uint32_t bindCount = (uint32_t)(state->mpBindEnd - state->mpBindBegin);
        for (uint32_t b = 0; b < bindCount; b++) {
            BoneBinding* bind = &set->mpState->mpBindBegin[b];
            if ((bind->mFlags & 9) != 0)
                continue;
            if ((bind->mLayerMask & layerMask) == 0)
                continue;

            uint32_t bone = bind->mBone;
            if (!unitized[0] && bone > 0) {
                blend[0].Unitize();
                rootPos.Set(blend[0].pos);
                rootRot.Set(blend[0].rot);
                unitized[0] = true;
            }

            AnimInstance* anim = &set->mpAnims[bind->mAnim];
            AnimHeader* header = &anim->mpData->mHeader;
            BodyState* body = &creature->mpBodies[bone];
            int bindFlags = bind->mFlags & 2;
            int parent;
            if (bind->mParent == 0xff)
                parent = -1;
            else
                parent = bind->mParent;
            uint32_t bitByte = (bone * 2) >> 3;
            uint8_t bit = (uint8_t)(1 << ((bone * 2) & 7));
            uint8_t bit2 = bit + bit;

            float w = weight;
            if ((body->mpStatic->mFlags & 0x14) != 0) {
                body->mFlags55 |= 1;
                if ((anim->mKey.mFlags & 2) != 0)
                    body->mFlags54 |= 1;
                else
                    w = weight * scaledFactor;
            }
            if (bone == 0 && (anim->mKey.mFlags & 2) != 0)
                creature->mRootBone = (uint8_t)bone;

            AnimData* data = anim->mpData;
            uint32_t channelMask = bind->mChannelMask & 0xffffff;
            AnimChannel* posChannel = anim->mpData->FindChannel(1);
            uint32_t posMask = anim->mpData->GetMask(posChannel);
            AnimChannel* rotChannel = anim->mpData->FindChannel(2);
            uint32_t rotMask = anim->mpData->GetMask(rotChannel);

            if ((channelMask & (rotMask | posMask)) != 0 && w > 0.0f) {
                Vector3 pos;
                Quaternion rot;
                bool applied = false;
                Vector3 parentPos(0.0f, 0.0f, 0.0f);
                if (parent != -1) {
                    if ((header->mFlags & 0x20) != 0) {
                        const Vector3& rest = creature->mpBodies[parent].mpStatic->restPos;
                        parentPos.Set(rest * creature->mScale);
                    } else {
                        if ((set->mpState->mFlags & 2) != 0) {
                            const Vector3* src = &creature->mpBodies[parent].mPosition; parentPos.Set(*src);
                        } else {
                            if (!unitized[parent]) {
                                blend[parent].Unitize();
                                unitized[parent] = true;
                            }
                            const Vector3* src = &blend[parent].pos; parentPos.Set(*src);
                        }
                    }
                }

                EvaluateBoneTransform(header, &parentPos, posChannel, &anim->mKey.mPos, rotChannel, &anim->mKey.mRot,
                                      creature, body, &rootPos, &rootRot, &pos, &rot, bindFlags);

                bool alt;
                BodyStaticExtra* extra = body->mpStatic->mpExtra;
                if (extra == 0 || (extra->mFlags & 2) == 0 || (extra->mFlags & 8) != 0)
                    alt = false;
                else
                    alt = true;

                if ((channelMask & posMask) != 0) {
                    if (bone == 0 || mirror) {
AnimInstance* __restrict ra = anim; blend[bone].pos += pos * anim->mKey.mPos.mWeight; blend[bone].PosWeight() += ra->mKey.mPos.mWeight;                    }
                    float pw = w * anim->mKey.mPos.mWeight;
                    if (pw > 0.0f) {
                        if (g_adjustFrames != 0)
                            { const Vector3* adj = &AdjustFrame(creature, bone, &pos, 0); pos.x = adj->x; pos.y = adj->y; pos.z = adj->z; }
                        if ((posChannel->mFlags & 0x400) != 0 || (alt && (posChannel->mFlags & 0x800) == 0)) {
                            body->mGoal2.AddPos(pos, pw);
                            uint8_t& bits = creature->mBodyBits[bitByte];
                            bits |= bit2;
                        } else {
                            body->mGoal.AddPos(pos, pw);
                            creature->mBodyBits[bitByte] |= bit;
                        }
                        if ((anim->mKey.mFlags & 1) != 0 && (header->mFlags & 1) != 0 &&
                            (header->mFlags2 & 0x100003) == 2) {
                            Vector3 p = QuatRotate(&creature->mOrientation, &pos) + creature->mPosition;
                            SetRootPosition(creature, &p);
                        }
                    }
                    applied = true;
                }

                if ((channelMask & rotMask) != 0) {
                    if (bone == 0 || mirror) {
                        float rw = anim->mKey.mRot.mWeight;
                        Quaternion q = rot * anim->mKey.mRot.mWeight;
                        Quaternion* dst = &blend[bone].rot;
                        *dst = QuatAccumulate(dst, &q);
                        float bw = anim->mKey.mRot.mWeight; blend[bone].rotWeight += bw;
                    }
                    float rw = anim->mKey.mRot.mWeight * w;
                    if (rw > 0.0f) {
                        if ((rotChannel->mFlags & 0x80) != 0 || (alt && (rotChannel->mFlags & 0x100) == 0)) {
                            Quaternion q = rot * rw;
                            body->mGoal2.rot = QuatAccumulate(&body->mGoal2.rot, &q);
                            body->mGoal2.rotWeight = rw + body->mGoal2.rotWeight;
                            creature->mBodyBits[bitByte] |= bit2;
                        } else {
                            Quaternion q = rot * rw;
                            body->mGoal.rot = QuatAccumulate(&body->mGoal.rot, &q);
                            AddTo(body->mGoal.rotWeight, rw);
                            creature->mBodyBits[bitByte] |= bit;
                        }
                    }
                    applied = true;
                }

                if (applied) {
                    if (!creature->mb261 || !creature->mb260 || bone != 0)
                        body->mTotalWeight = body->mTotalWeight + w;
                }
            }

            channelMask &= ~rotMask & ~posMask;
            uint32_t i = 0; uint32_t count = anim->mpData->mChannelCount; for (; channelMask != 0 && i < count; i++) {
                if ((channelMask & (1 << i)) != 0) {
                    AnimChannel* ch = &anim->mpData->mpChannels[i];
                    uint32_t f = ch->mFlags;
                    if ((f & 0xf) == 3) {
                        FatKey& key = anim->mKey;
                        uint32_t slot = ch->mIndex - 3;
                        float cw = key.mDeforms[slot].mWeight * weight;
                        if ((f & 0x40) != 0) {
                            double a = (double)key.mDeforms[slot].mValue * kTwoPi;
                            body->mChannels.Add(ch->mKey, ((f & 0x80) | 0x100) >> 7, (float)(cos(a) * cw),
                                                (float)(sin(a) * cw), cw);
                        } else {
                            body->mChannels.Add(ch->mKey, (f >> 7) & 1, key.mDeforms[slot].mValue * cw, cw);
                        }
                    }
                }
            }
        }

        uint32_t animCount = set->mpData->mAnimCount;
        for (uint32_t i = 0; i < animCount; i++) {
            AnimInstance* anim = &set->mpAnims[i];
            if ((anim->mpData->mFlagsAC & 1) == 0)
                continue;
            if ((((unsigned __int64)1 << i) & set->mpState->mAnimMask) == 0)
                continue;
            if ((anim->mKey.mChangeFlags & 1) == 0 || (anim->mKey.mFlags & 1) != 0)
                continue;
            if (creature->mMode != 2)
                continue;
            CreatureTarget* target = creature->mpTarget;
            if (target == 0)
                continue;
            unsigned long hitBody;
            
            if (FindHitBody(&hitBody, 1, target->GetStaticRef(), *(HitRecord*)creature->mHitRecord, 0, false)) {
                Vector3 impulse(0.0f, 0.0f, 0.0f);
                target->HitBody(hitBody, impulse, 0, false, g_hitBodyScale);
            }
        }
    }
}

