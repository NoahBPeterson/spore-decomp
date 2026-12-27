// src/game/SPCreatureAnim/animation_events.cpp -- migrated from slice(s) s009a69d0, s009a59e0, s009a4c70, s009a3c80 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/animation_events.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Random/RandomMersenneTwister.h"
#include "checkerlib/vector_3.h"
#include "checkerlib/vector_4.h"
#include "nSPCreatureAnim/creature_instance_data.h"
#include <intrin.h>
#include <math.h>
#include "SP/Accessor.h"
#include "eastl/hash_map.h"   // eastl::pair, eastl::hash_node (used by the hashtable_iterator below)
namespace SP { struct cTerrainSphereConfig; }
struct cSPVector3;
struct cSPQuaternion;
namespace nSPCreatureAnim {
cSPVector3 QuatRotate(const cSPQuaternion& q, const cSPVector3& v);          // 0x0099c1a0
cSPVector3 QuatRotateInverse(const cSPQuaternion& q, const cSPVector3& v);   // 0x0099c310
struct creature_static_data_s009b2340;
struct context_target;
unsigned long __cdecl EvaluateContextTargetQuery(unsigned long* pResult, unsigned long nMaxResults,
    const creature_static_data_s009b2340& data, const context_target& target, unsigned long bMirror, bool bNoRecurse);  // 0x009b2340
}
typedef float* (*QuatRotateRaw)(float* out, const float* q, const float* v);
namespace SP {
struct cTerrainSphere {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cTerrainSphereConfig* GetConfigPtr();  // 0x00a09f50
}; }
extern "C" void AudioSetEvent1(void*, float) throw(...);  // 0x009fbd50
float* FUN_0099c0b0(float*, float const*, float const*);  // 0x0099c0b0

#pragma intrinsic(sqrt, fabs)

using EA::Random::RandomMersenneTwister;

static const float g_zero = -1.0f;                                               // 0x013eb1bc
extern "C" RandomMersenneTwister gRandom_166b4b8;                              // 0x0166b4b8

struct QuatRect {
    float x, y, z, w;
    QuatRect& operator=(const QuatRect& o);                        // 0x00572600 (EA::RectT<float>::operator=)
    QuatRect& RotA(float c, float s);                              // 0x009a4c70
    QuatRect& RotB(float c, float s);                              // 0x009a4d60
    QuatRect& RotC(float c, float s);                              // 0x009a4e40
};

struct EvCallback {                                                // *(owner + 0x1688)
    uint8_t enabled;
    float (*fn)(int data, int ownerField4, float* pos, float* dir, int flag, int zero); // +0x04
    int data;                                                      // +0x08
};

struct XformMsg {
    unsigned short mFlags;                                         // +0x00
    unsigned short mCount;                                         // +0x02
    checkerlib::vector_3 mPos;                                     // +0x04
    float mScale;                                                  // +0x10
    float mRot[9];                                                 // +0x14
    XformMsg();                                                    // 0x00434040
};

struct IVisualEffect {
    virtual int  Unknown0();                                       // +0x00
    virtual void Release();                                        // +0x04
    virtual void Unknown08();                                      // +0x08
    virtual void Unknown0c();                                      // +0x0c
    virtual bool IsPlaying();                                      // +0x10
    virtual void Unknown14();                                      // +0x14
    virtual void SetXform(XformMsg* msg);                          // +0x18
    virtual void Unknown1c();                                      // +0x1c
    virtual void GetXform(XformMsg* msg);                          // +0x20
};

namespace nSPCreatureAnim {

struct AudioIface {
    virtual void v0();  virtual void v1();  virtual void v2();  virtual void v3();
    virtual void v4();  virtual void v5();  virtual void v6();  virtual void v7();
    virtual int  BeginA();                                         // +0x20
    virtual int  BeginB();                                         // +0x24
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void SetId(int id);                                    // +0x38
    virtual void SetFloat(int id, float v);                        // +0x3c
    virtual void SetInt(int id, int v);                            // +0x40
    virtual void SetStr(int id, const char* s, int b);             // +0x44
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void Commit();                                         // +0x58
};

struct AudioSystemObj {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void CommitId(int id);                                 // +0x40
};

// Retail nSPCreatureAnim::creature_body_static_data (0x468 bytes; differs from dev header layout)
struct RetailBodyStaticData {
    uint8_t              pad000[0x10c];
    checkerlib::vector_3 mRestCenter;                              // +0x10c
    uint8_t              pad118[0x138 - 0x118];
    checkerlib::vector_3 mFootstepExtent;                          // +0x138
    checkerlib::vector_3 mPivotOffset;                             // +0x144
    uint8_t              mFlags;                                   // +0x150
    uint8_t              pad151[0x1f8 - 0x151];
    int                  mFootSoundId;                             // +0x1f8
    uint8_t              pad1fc[0x330 - 0x1fc];
    checkerlib::vector_3 mLocalJointR;                             // +0x330
    uint8_t              pad33c[0x358 - 0x33c];
    checkerlib::vector_3 mBoundsMin;                               // +0x358
    checkerlib::vector_3 mBoundsMax;                               // +0x364
    float                mHeight;                                  // +0x370
    uint8_t              pad374[0x37c - 0x374];
    float                mVoiceRadius;                             // +0x37c
    uint8_t              pad380[0x3e8 - 0x380];
    float                mRefLimbLength;                           // +0x3e8
    uint8_t              pad3ec[0x424 - 0x3ec];
    int                  mFootStepType;                            // +0x424
    int                  mVoiceId;                                 // +0x428
    char                 mVoiceAdultOnly;                          // +0x42c
    uint8_t              pad42d[0x434 - 0x42d];
    float                mLimbLength;                              // +0x434
};

// Retail nSPCreatureAnim::creature_body_instance_data (700 / 0x2bc bytes; differs from dev header layout)
struct RetailBodyInstanceData {
    RetailBodyStaticData* mpStaticData;                            // +0x000
    uint8_t               pad004[0x010 - 0x004];
    checkerlib::vector_3  mCenter;                                 // +0x010
    float                 mQuat[4];                                // +0x01c
    checkerlib::vector_3  mPrevCenter;                             // +0x02c
    uint8_t               pad038[0x04c - 0x038];
    float                 mAnimWeight;                             // +0x04c
    uint8_t               pad050[0x0a0 - 0x050];
    uint32_t              mAnimTable[1];                           // +0x0a0
    uint8_t               pad0a4[0x2bc - 0x0a4];
};

// The begin/end pair of the creature's body array
struct RetailBodyList {
    RetailBodyInstanceData* mpBegin;                               // +0x00
    RetailBodyInstanceData* mpEnd;                                 // +0x04
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    RetailBodyInstanceData& operator[](uint32_t i) { return mpBegin[i]; }
};

// Retail nSPCreatureAnim::dynamics_foot (0x108 bytes; differs from dev header layout)
struct RetailDynamicsFoot {
    uint8_t pad000[0x58];
    int     mBodyIdx;                                              // +0x58
    bool    mFootDown;                                             // +0x5c
    bool    mEdgeTrigger;                                          // +0x5d
    uint8_t pad05e[0x108 - 0x5e];
};

struct footstep_event_list {
    RetailDynamicsFoot* mpBegin;                                   // +0x00
    RetailDynamicsFoot* mpEnd;                                     // +0x04
};

struct RollList {
    uint8_t pad000[0x008];
    float   mCyclePhase;                                           // +0x008
    uint8_t pad00c[0x024 - 0x00c];
    footstep_event_list mEvents;                                   // +0x024
    footstep_event_list* get_events();                             // 0x00a09f50
    uint8_t pad02c[0x0a8 - 0x02c];
};

// Retail nSPCreatureAnim::creature_instance_data (relevant offsets; differs from dev header layout)
struct RetailCreatureInstanceData {
    RetailBodyStaticData*   mpStaticData;                          // +0x0000
    void*                   mpRoot;                                // +0x0004
    RetailBodyInstanceData* mpFallbackBone;                        // +0x0008
    uint8_t                 pad000c[0x0018 - 0x000c];
    checkerlib::vector_3    mPosition;                             // +0x0018
    uint8_t                 pad0024[0x003c - 0x0024];
    float                   mQuatW;                                // +0x003c
    float                   mQuatX;                                // +0x0040
    float                   mQuatY;                                // +0x0044
    float                   mQuatZ;                                // +0x0048
    uint8_t                 pad004c[0x0070 - 0x004c];
    float                   mScale;                                // +0x0070
    checkerlib::vector_3    mPrevPosition;                         // +0x0074
    uint8_t                 pad0080[0x0260 - 0x0080];
    bool                    mbField260;                            // +0x0260
    bool                    mbFootstepsEnabled;                    // +0x0261
    uint8_t                 pad0262[0x0270 - 0x0262];
    bool                    mbField270;                            // +0x0270
    uint8_t                 pad0271[0x0274 - 0x0271];
    int                     mOwnerMode;                            // +0x0274
    float                   mOwnerPos[3];                          // +0x0278
    QuatRect                mOwnerQuat;                            // +0x0284
    uint8_t                 pad0294[0x02ac - 0x0294];
    uint32_t                mField2ac;                             // +0x02ac
    uint8_t*                mpEventData;                           // +0x02b0
    int                     mEventDataStride;                      // +0x02b4
    uint32_t*               mpEventDataCount;                      // +0x02b8
    uint32_t                mEventDataCapacity;                    // +0x02bc
    uint8_t                 pad02c0[0x02d0 - 0x02c0];
    int                     mBrainLevel;                           // +0x02d0
    bool                    mIsAdult;                              // +0x02d4
    bool                    mbSecondFootstep;                      // +0x02d5
    char                    mIsAvatar;                             // +0x02d6
    uint8_t                 pad02d7;
    int                     mCellType;                             // +0x02d8
    int                     mCellSize;                             // +0x02dc
    char                    mCanPlayFootstep;                      // +0x02e0
    uint8_t                 pad02e1[0x02e4 - 0x02e1];
    RetailBodyList          mBodies;                               // +0x02e4
    uint8_t                 pad02ec[0x15b8 - 0x02ec];
    RollList                mAnimData;                             // +0x15b8
    checkerlib::vector_4    mFootstepBasis;                        // +0x1660
    uint8_t                 pad1670[0x1688 - 0x1670];
    EvCallback*             mpEvCallback;                          // +0x1688
};

uint32_t GetEventDataAs32Bits(int flags, void* data, int kind, int mode, RetailCreatureInstanceData* creature, uint32_t index,
                              uint32_t defaultValue, int unused);  // 0x009a5860

uint32_t BitMatch(uint32_t mask, uint32_t bits)
{
    uint32_t acc = 0, bit = 1;
    while (mask != 0 && bits != 0) {
        uint32_t next = (mask - 1) & mask;
        mask = next ^ mask;
        acc |= ((mask & bits) != 0) ? bit : 0u;
        bits = bits & ~mask;
        bit = bit * 2;
        mask = next;
    }
    return acc;
}

uint32_t TableFind(uint32_t* table, uint32_t key)
{
    uint32_t n = *table;
    uint32_t i = 0;
    if (n != 0) {
        uint32_t* p = table + 1;
        do {
            if (*p == key) return i;
            ++i;
            p += 5;
        } while (i < n);
    }
    return 0xffffffffu;
}

extern "C" AudioIface*     GetSystemAT() throw(...);                                     // ::EA::Audio::GetSystemAT 0xa206f0

static inline void Unit(float* d) { d[0] = 0.0f; d[1] = 0.0f; d[2] = 1.0f; }

}  // namespace nSPCreatureAnim

namespace checkerlib {
}

float* NormalizeVec3(float* out, const float* v, float* lenOut);   // 0x009a49d0
__declspec(noinline) float  LengthSqVec3(float* v);               // 0x009a49b0
void   PerpPair(const float* dir, float* o1, float* o2);           // 0x009a4a70
extern "C" bool EffectsSpawnThunk_009fc050(void* manager, uint32_t id, const float* pos, const float* mat,
                                          IVisualEffect** outEffect) throw(...);  // 0x009fc050

// @ 0x009a47e0
namespace nSPCreatureAnim {
__declspec(noinline) bool CheckEventLocationType(unsigned long flags, creature_instance_data* creature)
{
    const char* d = (const char*)creature;
    switch (flags & 0xc00000) {
    case 0x400000:
        if (d == 0 || d[0x2d6] == 0)
            return false;
        break;
    case 0x800000:
        if (d != 0 && d[0x2d6] != 0)
            return false;
        break;
    }
    switch (flags & 0xc000000) {
    case 0x4000000:
        if (d == 0 || d[0x2d4] == 0)
            return false;
        break;
    case 0x8000000:
        if (d != 0 && d[0x2d4] != 0)
            return false;
        break;
    }
    switch (flags & 0x3000000) {
    case 0x1000000:
        if (d == 0 || d[0x2d5] == 0)
            return false;
        break;
    case 0x2000000:
        if (d != 0 && d[0x2d5] != 0)
            return false;
        break;
    }
    return true;
}
}  // namespace nSPCreatureAnim

// @ 0x009a4890
namespace nSPCreatureAnim {
bool ContextFilterEventLocationData(unsigned long flags, unsigned long index, unsigned long* table, unsigned long expected, unsigned long altExpected)
{
    switch (flags & 0x70) {
    case 0x00:
        return true;
    case 0x10:
        return index == 0;
    case 0x20:
        return index != 0;
    case 0x30:
        return expected == -1 || table[index] == expected;
    case 0x40:
        return expected == -1 || table[index] != expected;
    case 0x50:
        return table[index] == altExpected;
    case 0x60:
        return table[index] != altExpected;
    default:
        return false;
    }
}
}  // namespace nSPCreatureAnim

// @ 0x009a49b0
float LengthSqVec3(float* v)
{
    return v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
}

// @ 0x009a49d0
float* NormalizeVec3(float* out, const float* in, float* lengthOut)
{
    float v[3];
    v[0] = in[0];
    v[1] = in[1];
    v[2] = in[2];
    float len = sqrtf(in[2] * in[2] + in[1] * in[1] + v[0] * v[0]);
    if (lengthOut != 0) {
        *lengthOut = len;
    }
    if (len != 0.0f) {
        float inv = 1.0f / len;
        v[0] = inv * v[0];
        v[1] = inv * v[1];
        v[2] = inv * v[2];
    }
    out[0] = v[0];
    out[1] = v[1];
    out[2] = v[2];
    return out;
}

// @ 0x009a4a70
void PerpPair(float* n, float* out1, float* out2)
{
    float v[3] = { 1.0f, 1.0f, 1.0f };
    float best = 0.0f;
    unsigned idx = 0;
    float nx = n[0];
    if (0.0f < fabsf(nx))
        best = fabsf(nx);
    float absY = fabsf(n[1]);
    if (best < absY) {
        best = absY;
        idx = 1;
    }
    if (best < fabsf(n[2]))
        idx = 2;
    v[idx] = 0.0f;

    float c[3];
    c[0] = n[2] * v[1] - n[1] * v[2];
    float cy = nx * v[2] - n[2] * v[0];
    float cz = n[1] * v[0] - nx * v[1];
    c[1] = cy;
    c[2] = cz;
    float len = sqrtf(cz * cz + cy * cy + c[0] * c[0]);
    if (len != 0.0f) {
        len = 1.0f / len;
        c[0] = len * c[0];
        if (((unsigned int)n & 0x100) != 0)
            cy = len * cy;
        else
            cy = len * cy;
        cz = len * cz;
    }
    out1[0] = c[0];
    out1[1] = cy;
    out1[2] = cz;

    float b[3];
    b[0] = n[1] * cz - n[2] * cy;
    float by = n[2] * c[0] - n[0] * cz;
    float by2 = by * by;
    float bz = n[0] * cy - n[1] * c[0];
    b[1] = by;
    b[2] = bz;
    float len2 = sqrtf(b[0] * b[0] + (bz * bz + by2));
    if (len2 != 0.0f) {
        len2 = 1.0f / len2;
        b[0] = len2 * b[0];
        by = len2 * by;
        bz = len2 * bz;
    }
    out2[0] = b[0];
    out2[1] = by;
    out2[2] = bz;}

// @ 0x009a4c70
QuatRect& QuatRect::RotA(float c, float s)
{
    QuatRect r;
    r.x = x * c + w * s - z * 0.0f + y * 0.0f;
    r.y = y * c + z * s + w * 0.0f - x * 0.0f;
    r.z = z * c - y * s + x * 0.0f + w * 0.0f;
    r.w = w * c - x * s - y * 0.0f - z * 0.0f;
    x = r.x;
    y = r.y;
    z = r.z;
    w = r.w;
    return *this;
}

// @ 0x009a4d60
QuatRect& QuatRect::RotB(float c, float s)
{
    QuatRect r;
    r.x = x * c + w * 0.0f - z * s + y * 0.0f;
    r.y = y * c + w * s + z * 0.0f - x * 0.0f;
    r.z = z * c - y * 0.0f + x * s + w * 0.0f;
    r.w = w * c - x * 0.0f - y * s - z * 0.0f;
    x = r.x;
    y = r.y;
    z = r.z;
    w = r.w;
    return *this;
}

// @ 0x009a4e40
QuatRect& QuatRect::RotC(float c, float s)
{
    QuatRect r;
    r.x = x * c + w * 0.0f - z * 0.0f + y * s;
    r.y = y * c + z * 0.0f + w * 0.0f - x * s;
    r.z = z * c - y * 0.0f + w * s + x * 0.0f;
    r.w = w * c - x * 0.0f - y * 0.0f - z * s;
    x = r.x;
    y = r.y;
    z = r.z;
    w = r.w;
    return *this;
}

// @ 0x009a4f10
extern "C" void checkerlib_matrix_to_quaternion(float* q, const float* m) throw(...)
{
    float* __restrict qr = q;
    const float* __restrict mr = m;
    qr[0] = 0.0f; qr[1] = 0.0f; qr[2] = 0.0f; qr[3] = 0.0f;
    float m22 = mr[8], m11 = mr[4], m00 = mr[0];
    float trace = m00 + m11 + m22;
    if (trace > 0.0f) {
        float s = sqrtf(trace + 1.0f);
        float f = 0.5f / s;
        qr[0] = (mr[7] - mr[5]) * f;
        qr[1] = (mr[2] - mr[6]) * f;
        qr[3] = s * 0.5f;
        qr[2] = (mr[3] - mr[1]) * f;
    } else {
        int i = 0;
        if (m11 > m00) i = 1;
        if (m22 > mr[i * 4]) i = 2;
        int j = (i + 1) % 3;
        int k = (i + 2) % 3;
        float s = sqrtf((mr[i * 4] - (mr[j * 4] + mr[k * 4])) + 1.0f);
        float f = 0.5f / s;
        qr[i] = s * 0.5f;
        qr[j] = (mr[j * 3 + i] + mr[i * 3 + j]) * f;
        qr[k] = (mr[k * 3 + i] + mr[i * 3 + k]) * f;
        qr[3] = (mr[k * 3 + j] - mr[j * 3 + k]) * f;
    }}

// @ 0x009a5090
namespace nSPCreatureAnim {
uint32_t PlaySound(const char* name, RetailCreatureInstanceData* creature, uint32_t boneIdx, float* vec, char flag5, char flag6, float volume)
{
    uint32_t handle = 0;
    AudioIface* iface = GetSystemAT();
    if (iface != 0) {
        RetailBodyInstanceData* bone = (creature != 0 && boneIdx < creature->mBodies.size()) ? &creature->mBodies[boneIdx] : 0;

        if (name[0] == 'v' || flag6 != 0) {
            if (creature != 0 && bone != 0 &&
                ((bone->mpStaticData->mVoiceId != 0 || creature->mCellType != 0) &&
                 (creature->mBrainLevel < 5 || bone->mpStaticData->mVoiceAdultOnly != 0))) {
                handle = (flag5 != 0) ? iface->BeginB() : iface->BeginA();
                iface->SetId(0x3475365);
                iface->SetStr(0x347537e, name, 0);
                iface->SetInt(0x3475385, handle);
                iface->SetFloat(0x3475391, vec[0]);
                iface->SetFloat(0x3475395, vec[1]);
                iface->SetFloat(0x3475398, vec[2]);
                iface->SetInt(0x3475381, 0);
                iface->SetInt(0x39f9e01, bone->mpStaticData->mVoiceId);
                iface->SetFloat(0x39f9e0f, bone->mpStaticData->mVoiceRadius * 2.0f);
                iface->SetInt(0x39f9e08, creature->mBrainLevel);
                iface->SetInt(0x44d63a2, creature->mIsAdult);
                iface->SetInt(0x48def6d, creature->mbSecondFootstep);
                if (creature->mCellType != 0 && creature->mCellSize != 0) {
                    iface->SetInt(0x39fb001, creature->mCellType);
                    iface->SetFloat(0x39fb000, (float)creature->mCellSize);
                }
                iface->Commit();
                if (flag6 != 0) {
                    if (SP::AudioSystem() != 0)
                        ((AudioSystemObj*)SP::AudioSystem())->CommitId(handle);
                }
            }
        } else if (!(name[0] == 'f' && name[1] == 'o' && name[2] == 'o' && name[3] == 't')) {
            handle = (flag5 != 0) ? iface->BeginB() : iface->BeginA();
            iface->SetId(0x3475365);
            iface->SetStr(0x347537e, name, 0);
            iface->SetInt(0x3475385, handle);
            iface->SetFloat(0x3475391, vec[0]);
            iface->SetFloat(0x3475395, vec[1]);
            iface->SetFloat(0x3475398, vec[2]);
            iface->SetInt(0x3475381, 0);
            iface->Commit();
        } else if (creature != 0 && bone != 0 && creature->mCanPlayFootstep != 0) {
            creature->mCanPlayFootstep = 0;
            handle = (flag5 != 0) ? iface->BeginB() : iface->BeginA();
            float phase = volume;
            if (phase < 0.0f)
                phase = creature->mAnimData.mCyclePhase;
            iface->SetId(0x3475365);
            iface->SetStr(0x347537e, name, 0);
            iface->SetInt(0x3475385, handle);
            iface->SetFloat(0x3475391, vec[0]);
            iface->SetFloat(0x3475395, vec[1]);
            iface->SetFloat(0x3475398, vec[2]);
            iface->SetInt(0x3475381, 0);
            iface->SetInt(0x48def6d, creature->mbSecondFootstep);
            iface->SetFloat(0x39fa0cf, phase);
            iface->SetFloat(0x39fa0ca,
                (bone->mpStaticData->mLimbLength * creature->mScale) /
                (creature->mpStaticData->mRefLimbLength * creature->mScale));
            iface->SetFloat(0x39fa0be,
                fabsf(creature->mpStaticData->mHeight * creature->mScale));
            {
                const checkerlib::vector_3& footstepExtent = bone->mpStaticData->mFootstepExtent;
                float scale = creature->mScale;
                checkerlib::vector_3 extent;
                extent.x = footstepExtent.x * scale;
                extent.y = footstepExtent.y;
                extent.z = footstepExtent.z;
                float y = extent.y * scale;
                float z = extent.z * scale;
                float lengthSq = extent.x * extent.x;
                lengthSq += y * y;
                lengthSq += z * z;
                float length = sqrtf(lengthSq);
                iface->SetFloat(0x39fa0c4, length + length);
            }
            {
                int* p = ((int*)((SP::cTerrainSphere*)&creature->mAnimData)->GetConfigPtr());
                iface->SetInt(0x39fa0b8, (p[1] - *p) / 0x108);
            }
            iface->SetInt(0x39fa0ab, bone->mpStaticData->mFootStepType);
            iface->SetInt(0x39fa0b1, (bone->mpStaticData->mRestCenter.x < 0.0f) ? 1 : 0);
            iface->SetInt(0x39fa376, 0);
            iface->SetFloat(0x25df0108, 1.0f);
            iface->SetFloat(0x71bc3009, 1.0f);
            iface->SetFloat(0xa26a765f, 0.0f);
            iface->Commit();
        }
    }
    return handle;
}

inline context_target::context_target(unsigned long typeAndFlags, unsigned long query)
    : TypeAndFlags(typeAndFlags), Query(query), Reserved(0)
{
}
}  // namespace nSPCreatureAnim

// @ 0x009a5650
namespace nSPCreatureAnim {
uint32_t ComputeEventLocationData(uint32_t flags, uint32_t* contextPair, uint32_t unused, uint32_t* owner, uint32_t targetId, int altTargetId, int* outLoc, int* outLoc2, uint8_t* outByte)
{
    creature_instance_data* const creature = reinterpret_cast<creature_instance_data*>(owner);
    uint32_t count;
    const uint32_t kind = flags & 0xf;
    switch (kind) {
    case 0:
        count = 0;
        break;
    case 1:
        *outLoc = (int)creature;
        count = 1;
        break;
    case 9:
        count = 1;
        break;
    case 2:
        *outLoc = (int)creature;
        *outLoc2 = targetId;
        count = 1;
        break;
    case 3:
        *outLoc = (int)creature;
        *outLoc2 = altTargetId;
        count = altTargetId != -1;
        break;
    case 4: {
        *outLoc = (int)creature;
        const context_target target(contextPair[0], contextPair[1]);
        *outByte = 1;
        const creature_static_data_s009b2340& data = *reinterpret_cast<const creature_static_data_s009b2340*>(*reinterpret_cast<uint32_t*>(creature));
        count = EvaluateContextTargetQuery(reinterpret_cast<unsigned long*>(outLoc2), 0xff, data, target, 0, false);
        break;
    }
    case 5:
    case 6:
    case 7:
        if (creature->TargetMode == creature_instance_data::TARGET_CREATURE) {
            *outLoc = (int)creature->TargetCreature.mpObject;
            if (*outLoc == 0) {
                count = 0;
            } else if (kind == 7) {
                count = 1;
            } else {
                context_target target = creature->TargetContext;
                if (kind == 6)
                    target = context_target(contextPair[0], contextPair[1]);
                *outByte = 1;
                const creature_static_data_s009b2340& data = *reinterpret_cast<const creature_static_data_s009b2340*>(*reinterpret_cast<uint32_t*>(*outLoc));
                count = EvaluateContextTargetQuery(reinterpret_cast<unsigned long*>(outLoc2), 0xff, data, target, 0, false);
            }
        } else {
            count = ~(flags >> 14) & 1;
        }
        break;
    case 8:
        if (creature->TargetMode == creature_instance_data::TARGET_CREATURE) {
            if ((flags & 0x4000) == 0) {
                *outLoc = (int)creature->TargetCreature.mpObject;
                if (*outLoc != 0) {
                    *outByte = 1;
                    const creature_static_data_s009b2340& data = *reinterpret_cast<const creature_static_data_s009b2340*>(*reinterpret_cast<uint32_t*>(*outLoc));
                    count = EvaluateContextTargetQuery(reinterpret_cast<unsigned long*>(outLoc2), 0xff, data, creature->TargetContext, 0, false);
                } else {
                    count = 0;
                }
            } else {
                count = 0;
            }
        } else {
            count = 1;
        }
        break;
    default:
        count = 0;
        break;
    }
    return CheckEventLocationType(flags, reinterpret_cast<creature_instance_data*>(*outLoc)) ? count : 0;
}
}  // namespace nSPCreatureAnim

// @ 0x009a5860
namespace nSPCreatureAnim {
uint32_t GetEventDataAs32Bits(int flags, void* data, int tableIdx, int asInt, RetailCreatureInstanceData* creature, uint32_t index, uint32_t defaultValue, int unused)
{
    uint32_t table[2] = { 0x300, 0xc0000 };
    int kind = (int)BitMatch(table[tableIdx], (uint32_t)flags);
    RetailBodyInstanceData* bone = 0;
    if (creature != 0 && index < (uint32_t)(creature->mBodies.mpEnd - creature->mBodies.mpBegin))
        bone = &creature->mBodies.mpBegin[index];

    if (kind == 1) {
        if (asInt == 0) {
            union { float f; uint32_t u; } conv;
            conv.f = (float)(*(int*)data);
            return conv.u;
        }
        return *(uint32_t*)data;
    }
    if (kind == 2) {
        if (asInt != 1) return *(uint32_t*)data;
        float f = *(float*)data;
        return (uint32_t)(int)f;
    }
    if (kind == 3) {
        if (bone != 0 || (creature != 0 && (bone = creature->mpFallbackBone) != 0)) {
            uint32_t* tbl = bone->mAnimTable;
            uint32_t idx = TableFind(tbl, *(uint32_t*)data);
            if (idx < tbl[0]) {
                float v = *(float*)((char*)bone + 0xac + idx * 0x14) /
                          (*(float*)((char*)bone + 0xb4 + idx * 0x14) + 1e-08f);
                if (asInt == 0) {
                    union { float f; uint32_t u; } conv;
                    conv.f = v;
                    return conv.u;
                }
                return (uint32_t)(int)v;
            }
        }
    }
    return defaultValue;
}
}  // namespace nSPCreatureAnim

// @ 0x009a59a0
namespace nSPCreatureAnim {
float GetEventDataAsFloat(int flags, float* data, int kind, void* creature, uint32_t boneIdx, uint32_t defaultBits, int unused)
{
    uint32_t arg6 = defaultBits;
    uint32_t bits = GetEventDataAs32Bits(flags, data, kind, 0, reinterpret_cast<RetailCreatureInstanceData*>(creature), boneIdx, arg6, unused);
    return *(float*)&bits;
}
}  // namespace nSPCreatureAnim

// @ 0x009a59e0
namespace nSPCreatureAnim {
bool ComputeEventLocationState(char randomize, int evData, uint32_t flags, int scalarData, RetailCreatureInstanceData* owner, RetailCreatureInstanceData* cr, uint32_t boneIdx, float* pos, float* pos2, QuatRect* outQuat, float* outScalar, float* outVec, float* dirIn, float* dirIn2, int unused)
{
    RetailBodyInstanceData* bone = 0;
    if (cr != 0 && boneIdx < (uint32_t)(cr->mBodies.mpEnd - cr->mBodies.mpBegin))
        bone = &cr->mBodies.mpBegin[boneIdx];

    EvCallback* cb = owner->mpEvCallback;
    float dirA[3];
    float dirB[3];
    float tmp[3];
    float tq[4];

    // ---- scalar output ------------------------------------------------------------------
    if (outScalar) {
        uint32_t k = flags & 0x8180;
        if (k > 0x100) {
            if (k == 0x180) {
                *outScalar = owner->mScale;
            } else if (k == 0x8000) {
                if (bone == 0) {
                    if (cr)
                        *outScalar = cr->mpStaticData->mHeight * cr->mScale;
                    else
                        *outScalar = 1.0f;
                } else {
                    RetailBodyStaticData* m = bone->mpStaticData;
                    float s = cr->mScale;
                    float vx = s * m->mFootstepExtent.x;
                    float vy = m->mFootstepExtent.y * s;
                    float vz = m->mFootstepExtent.z * s;
                    float len = sqrtf(vx * vx + (vz * vz + vy * vy));
                    *outScalar = len + len;
                }
            } else {
                *outScalar = 1.0f;
            }
        } else if (k == 0x100) {
            union { float f; uint32_t u; } defVal;
            defVal.f = 1.0f;
            uint32_t bits = GetEventDataAs32Bits(evData, &scalarData, 0, 0, cr, boneIdx, defVal.u, unused);
            union { uint32_t u; float f; } outVal;
            outVal.u = bits;
            *outScalar = outVal.f;
        } else if (k == 0 || k != 0x80) {
            *outScalar = 1.0f;
        } else {
            if (cr) *outScalar = cr->mScale;
            else    *outScalar = 1.0f;
        }
    }

    // ---- position / second position / orientation ---------------------------------------
    if (cr != 0) {
        if ((flags & 0xf) - 1 > 7) return false;
        if (bone == 0) {
            if (pos) {
                pos[0] = cr->mPosition.x;
                pos[1] = cr->mPosition.y;
                pos[2] = cr->mPosition.z;
            }
            if (pos2) {
                pos2[0] = cr->mPrevPosition.x;
                pos2[1] = cr->mPrevPosition.y;
                pos2[2] = cr->mPrevPosition.z;
            }
            if (outQuat) *outQuat = *(QuatRect*)&cr->mQuatW;
        } else {
            if (pos) {
                float* r = reinterpret_cast<QuatRotateRaw>(&nSPCreatureAnim::QuatRotate)(tq, &cr->mQuatW, &bone->mCenter.x);
                pos[0] = cr->mPosition.x + r[0];
                pos[1] = cr->mPosition.y + r[1];
                pos[2] = cr->mPosition.z + r[2];
            }
            if (pos2) {
                float* r = reinterpret_cast<QuatRotateRaw>(&nSPCreatureAnim::QuatRotate)(tq, &cr->mQuatW, &bone->mPrevCenter.x);
                pos2[0] = cr->mPrevPosition.x + r[0];
                pos2[1] = cr->mPrevPosition.y + r[1];
                pos2[2] = cr->mPrevPosition.z + r[2];
            }
            if (outQuat) {
                float* q = FUN_0099c0b0(tq, &cr->mQuatW, bone->mQuat);
                *outQuat = *(QuatRect*)q;
            }
        }
    } else {
        switch (flags & 0xf) {
        case 0:
        case 9:
            if (pos) { pos[0] = 0.0f; pos[1] = 0.0f; pos[2] = 0.0f; }
            if (pos2) { pos2[0] = 0.0f; pos2[1] = 0.0f; pos2[2] = 0.0f; }
            if (outQuat) {
                outQuat->x = 0.0f; outQuat->y = 0.0f; outQuat->z = 0.0f; outQuat->w = 1.0f;
            }
            break;
        default:
            return false;
        case 5: case 6: case 7: case 8:
            if (owner->mOwnerMode == 0) {
                if (pos) {
                    float* r = reinterpret_cast<QuatRotateRaw>(&nSPCreatureAnim::QuatRotate)(tq, &owner->mQuatW, owner->mOwnerPos);
                    pos[0] = r[0] + owner->mPosition.x;
                    pos[1] = r[1] + owner->mPosition.y;
                    pos[2] = r[2] + owner->mPosition.z;
                }
                if (outQuat) {
                    float* q = FUN_0099c0b0(tq, &owner->mQuatW, &owner->mOwnerQuat.x);
                    *outQuat = *(QuatRect*)q;
                }
            } else {
                if (owner->mOwnerMode != 1) return false;
                if (pos) {
                    pos[0] = owner->mOwnerPos[0];
                    pos[1] = owner->mOwnerPos[1];
                    pos[2] = owner->mOwnerPos[2];
                }
                if (outQuat) *outQuat = owner->mOwnerQuat;
            }
            if (pos2) { pos2[0] = 0.0f; pos2[1] = 0.0f; pos2[2] = 0.0f; }
        }
    }

    // ---- event offset applied to pos ------------------------------------------------------
    bool usedCb = false;
    if (pos) {
        uint32_t k = flags & 0x22000;
        if (k == 0x2000) {
            if (cr) {
                float s = cr->mScale;
                float* r;
                if (bone == 0) {
                    RetailBodyStaticData* m = cr->mpStaticData;
                    float f1 = m->mBoundsMin.y * s;
                    float f2 = m->mBoundsMin.z * s;
                    float f0 = s * m->mBoundsMin.x;
                    tmp[0] = ((m->mBoundsMax.x * s + f0) + f0) * 0.5f;
                    tmp[1] = ((m->mBoundsMax.y * s + f1) + f1) * 0.5f;
                    tmp[2] = ((m->mBoundsMax.z * s + f2) + f2) * 0.5f;
                    r = reinterpret_cast<QuatRotateRaw>(&nSPCreatureAnim::QuatRotate)(tq, &cr->mQuatW, tmp);
                } else {
                    RetailBodyStaticData* m = bone->mpStaticData;
                    tmp[0] = s * m->mPivotOffset.x;
                    tmp[1] = m->mPivotOffset.y * s;
                    tmp[2] = m->mPivotOffset.z * s;
                    float qb[4];
                    float* q = FUN_0099c0b0(qb, &cr->mQuatW, bone->mQuat);
                    r = reinterpret_cast<QuatRotateRaw>(&nSPCreatureAnim::QuatRotate)(tq, q, tmp);
                }
                pos[0] = r[0] + pos[0];
                pos[1] = r[1] + pos[1];
                pos[2] = r[2] + pos[2];
            }
        } else if (k == 0x20000) {
            if (outVec && cr) {
                float rnd[3];
                float* src = outVec;
                if (randomize) {
                    double a = gRandom_166b4b8.RandomDoubleUniform();
                    double b = gRandom_166b4b8.RandomDoubleUniform();
                    float c = (float)gRandom_166b4b8.RandomDoubleUniform();
                    rnd[0] = c;
                    rnd[1] = (float)b;
                    rnd[2] = (float)a;
                    src = rnd;
                }
                float x = src[0], y = src[1], z = src[2];
                float* r;
                if (bone == 0) {
                    if (randomize) {
                        RetailBodyStaticData* m = cr->mpStaticData;
                        float s = cr->mScale;
                        x = (s * m->mBoundsMax.x) * x;
                        y = (m->mBoundsMax.y * s) * y;
                        z = (m->mBoundsMax.z * s) * z;
                        outVec[0] = x; outVec[1] = y; outVec[2] = z;
                    }
                    float s = cr->mScale;
                    RetailBodyStaticData* m = cr->mpStaticData;
                    tmp[0] = s * m->mBoundsMin.x + x;
                    tmp[1] = m->mBoundsMin.y * s + y;
                    tmp[2] = m->mBoundsMin.z * s + z;
                    r = reinterpret_cast<QuatRotateRaw>(&nSPCreatureAnim::QuatRotate)(tq, &cr->mQuatW, tmp);
                } else {
                    if (randomize) {
                        float s = cr->mScale;
                        RetailBodyStaticData* m = bone->mpStaticData;
                        x = (x * 2.0f - 1.0f) * (m->mFootstepExtent.x * s);
                        y = (y * 2.0f - 1.0f) * (m->mFootstepExtent.y * s);
                        z = (z * 2.0f - 1.0f) * (m->mFootstepExtent.z * s);
                        outVec[0] = x; outVec[1] = y; outVec[2] = z;
                    }
                    tmp[0] = x; tmp[1] = y; tmp[2] = z;
                    r = reinterpret_cast<QuatRotateRaw>(&nSPCreatureAnim::QuatRotate)(tq, bone->mQuat, tmp);
                }
                pos[0] = r[0] + pos[0];
                pos[1] = r[1] + pos[1];
                pos[2] = r[2] + pos[2];
            }
        } else if (k == 0x22000 && cr && bone) {
            RetailBodyStaticData* m = bone->mpStaticData;
            float s = cr->mScale;
            tmp[0] = m->mLocalJointR.x * s;
            tmp[1] = m->mLocalJointR.y * s;
            tmp[2] = m->mLocalJointR.z * s;
            float qb[4];
            float* q = FUN_0099c0b0(qb, &cr->mQuatW, bone->mQuat);
            float* r = reinterpret_cast<QuatRotateRaw>(&nSPCreatureAnim::QuatRotate)(tq, q, tmp);
            pos[0] = r[0] + pos[0];
            pos[1] = r[1] + pos[1];
            pos[2] = r[2] + pos[2];
        }

        // ---- absolute / relative / callback handling ----
        uint32_t k2 = flags & 0x11000;
        int flagByte = 0;
        bool doCb = false;
        if (k2 == 0x1000) {
            doCb = true;
        } else if (k2 == 0x10000) {
            flagByte = 1;
            doCb = true;
        } else if (k2 == 0x11000 && cr) {
            float ox = pos[0], oy = pos[1], oz = pos[2];
            tmp[0] = ox - cr->mPosition.x;
            tmp[1] = oy - cr->mPosition.y;
            tmp[2] = oz - cr->mPosition.z;
            float t[4];
            reinterpret_cast<QuatRotateRaw>(&nSPCreatureAnim::QuatRotateInverse)(t, &cr->mQuatW, tmp);
            float q0 = cr->mQuatW;
            float q1 = cr->mQuatX;
            float q2 = cr->mQuatY;
            float q3 = cr->mQuatZ;
            float s = cr->mScale;
            RetailBodyStaticData* m = cr->mpStaticData;
            float d = (m->mBoundsMax.z * s + m->mBoundsMin.z * s) - t[2];
            pos[0] = ((q0 * q2 + q1 * q3) * 2.0f) * d + ox;
            pos[1] = ((q2 * q1 - q0 * q3) * 2.0f) * d + oy;
            pos[2] = (1.0f - (q0 * q0 + q1 * q1) * 2.0f) * d + oz;
        }
        if (doCb) {
            if (cb == 0 || cb->fn == 0) {
                Unit(dirA);
                Unit(dirB);
                pos[2] = 0.0f;
            } else {
                usedCb = true;
                float r = cb->fn(cb->data, (int)owner->mpRoot, pos, dirA, flagByte, 0);
                if (cb->enabled == 0) {
                    Unit(dirB);
                    pos[2] = r;
                } else {
                    float* n = NormalizeVec3(tq, pos, 0);
                    dirB[0] = n[0]; dirB[1] = n[1]; dirB[2] = n[2];
                    pos[0] = n[0] * r;
                    pos[1] = n[1] * r;
                    pos[2] = n[2] * r;
                }
            }
        }
    }

    // ---- orientation output ---------------------------------------------------------------
    if (outQuat == 0) return true;
    {
        uint32_t k = flags & 0xe00;
        float m[9];
        float o1[3], o2[3];
        bool haveMat = false;
        if (k == 0x600) {
            if (!usedCb) {
                if (cb == 0 || cb->fn == 0 || cb->enabled == 0) {
                    Unit(dirB);
                } else {
                    float* n = NormalizeVec3(tq, dirIn, 0);
                    dirB[0] = n[0]; dirB[1] = n[1]; dirB[2] = n[2];
                }
            }
            o1[0] = o1[1] = o1[2] = 0.0f;
            o2[0] = o2[1] = o2[2] = 0.0f;
            PerpPair(dirB, o1, o2);
            m[0] = o1[0]; m[1] = o2[0]; m[2] = dirB[0];
            m[3] = o1[1]; m[4] = o2[1]; m[5] = dirB[1];
            m[6] = o1[2]; m[7] = o2[2]; m[8] = dirB[2];
            haveMat = true;
        } else if (k == 0x200) {
            o1[0] = o1[1] = o1[2] = 0.0f;
            o2[0] = o2[1] = o2[2] = 0.0f;
            if (LengthSqVec3(dirIn2) >= 1e-06f) {
                float* n = NormalizeVec3(tq, dirIn2, 0);
                dirB[0] = n[0]; dirB[1] = n[1]; dirB[2] = n[2];
            } else {
                float qx = outQuat->x, qz = outQuat->z;
                dirB[2] = -((qz * outQuat->y + qx * outQuat->w) * 2.0f);
                dirB[1] = -(1.0f - (qx * qx + qz * qz) * 2.0f);
                dirB[0] = -((qx * outQuat->y - qz * outQuat->w) * 2.0f);
            }
            PerpPair(dirB, o1, o2);
            m[0] = o1[0]; m[1] = o2[0]; m[2] = dirB[0];
            m[3] = o1[1]; m[4] = o2[1]; m[5] = dirB[1];
            m[6] = o1[2]; m[7] = o2[2]; m[8] = dirB[2];
            haveMat = true;
        } else if (k == 0x400) {
            if (cr) *outQuat = *(QuatRect*)&cr->mQuatW;
        } else if (k == 0x800) {
            if (!usedCb) {
                if (cb == 0 || cb->fn == 0) {
                    Unit(dirA);
                } else {
                    cb->fn(cb->data, (int)owner->mpRoot, dirIn, dirA, (flags & 0x11000) == 0x10000, 0);
                }
            }
            o1[0] = o1[1] = o1[2] = 0.0f;
            o2[0] = o2[1] = o2[2] = 0.0f;
            PerpPair(dirA, o1, o2);
            m[0] = o1[0]; m[1] = o2[0]; m[2] = dirA[0];
            m[3] = o1[1]; m[4] = o2[1]; m[5] = dirA[1];
            m[6] = o1[2]; m[7] = o2[2]; m[8] = dirA[2];
            haveMat = true;
        } else if (k == 0xa00) {
            outQuat->x = 0.0f; outQuat->y = 0.0f; outQuat->z = 0.0f; outQuat->w = 1.0f;
        }
        if (haveMat) {
            float* q = reinterpret_cast<float* (*)(float*, const float*)>(&checkerlib_matrix_to_quaternion)(tq, m);
            *outQuat = *(QuatRect*)q;
        }
    }

    // ---- bone-driven rotation of the result -------------------------------------------------
    if (bone != 0 && 0.0f < bone->mpStaticData->mRestCenter.x) {
        uint32_t k = flags & 0x70000000;
        if (k == 0x10000000)      outQuat->RotA(0.0f, 1.0f);
        else if (k == 0x20000000) outQuat->RotB(0.0f, 1.0f);
        else if (k == 0x30000000) outQuat->RotC(0.0f, 1.0f);
    }
    return true;
}
}  // namespace nSPCreatureAnim

// @ 0x009a69d0 ??E?$hashtable_iterator@U?$pair@$$CBGTPolygonGlyphPtr@Text@EA@@@eastl@@$0A@$0A@@eastl@@QAEAAU01@XZ
namespace EA { namespace Text { union PolygonGlyphPtr { void* mp; }; } }
namespace eastl {
template <class V, bool bC, bool bCache> struct hashtable_iterator {
    typedef hash_node<V> node_type;
    node_type* mpNode;
    node_type** mpBucket;
    hashtable_iterator& operator++();
};
template <class V, bool bC, bool bCache>
hashtable_iterator<V, bC, bCache>& hashtable_iterator<V, bC, bCache>::operator++()
{
    mpNode = mpNode->mpNext;
    while (mpNode == 0) {
        mpNode = *++mpBucket;
    }
    return *this;
}
}
typedef eastl::hashtable_iterator<eastl::pair<const unsigned short, EA::Text::PolygonGlyphPtr>, false, false> GlyphIter;
template eastl::hashtable_iterator<eastl::pair<const unsigned short, EA::Text::PolygonGlyphPtr>, false, false>& GlyphIter::operator++();

// @ 0x009a6a00
void PlayFootstep(void* manager, nSPCreatureAnim::RetailCreatureInstanceData* creature, nSPCreatureAnim::RetailBodyInstanceData* body, float volume)
{
    checkerlib::vector_3 pos;
    {
        checkerlib::vector_3 transformed;
        float* p = reinterpret_cast<QuatRotateRaw>(&nSPCreatureAnim::QuatRotate)(&transformed.x, &creature->mQuatW, &body->mCenter.x);
        const checkerlib::vector_3& base = creature->mPosition;
        const float z = p[2], y = p[1];
        pos.x = p[0] + base.x;
        pos.y = base.y + y;
        pos.z = base.z + z;
    }

    const float* q = &creature->mQuatW;
    const float x = q[0], y = q[1], z = q[2], w = q[3];
    float zz = z;
    const float yy = y * y;
    const float xx = x * x;
    zz *= z;
    const float xy = x * y, xz = x * z, yz = y * z;
    const float wx = w * x, wy = w * y, wz = w * z;

    float mat[9];
    mat[0] = 1.0f - (yy + zz) * 2.0f;
    mat[1] = (xy - wz) * 2.0f;
    mat[2] = (wy + xz) * 2.0f;
    mat[3] = (wz + xy) * 2.0f;
    mat[4] = 1.0f - (xx + zz) * 2.0f;
    mat[5] = (yz - wx) * 2.0f;
    mat[6] = (xz - wy) * 2.0f;
    mat[7] = (wx + yz) * 2.0f;
    mat[8] = 1.0f - (xx + yy) * 2.0f;

    IVisualEffect* effect = 0;
    const checkerlib::vector_3& footstepExtent = body->mpStaticData->mFootstepExtent;
    const float scale = creature->mScale;
    checkerlib::vector_3 extent;
    extent.x = footstepExtent.x * scale;
    extent.y = footstepExtent.y;
    extent.z = footstepExtent.z;
    const float ey = extent.y * scale;
    const float ez = extent.z * scale;
    float lengthSq = extent.x * extent.x;
    lengthSq += ey * ey;
    lengthSq += ez * ez;
    const float maxDistance = 2.0f * sqrtf(lengthSq);

    EffectsSpawnThunk_009fc050(manager, 0x2d4adb36, &pos.x, mat, &effect);
    if (effect != 0)
        AudioSetEvent1(effect, maxDistance);

    if (creature->mbSecondFootstep) {
        if (effect != 0) {
            IVisualEffect* old = effect;
            effect = 0;
            old->Release();
        }
        EffectsSpawnThunk_009fc050(manager, 0xdcae75d5, &pos.x, mat, &effect);
        if (effect != 0)
            AudioSetEvent1(effect, maxDistance);
    }

    nSPCreatureAnim::PlaySound("foot_step", creature, body->mpStaticData->mFootSoundId, &pos.x, 0, 0, volume);

    if (effect != 0)
        effect->Release();
}

// @ 0x009a6cc0
extern "C" void UpdateFootsteps(void* manager, nSPCreatureAnim::RetailCreatureInstanceData* creature) throw(...)
{
    if (!creature->mbFootstepsEnabled || !creature->mbField270)
        return;

    nSPCreatureAnim::footstep_event_list* events = creature->mAnimData.get_events();
    unsigned count = (unsigned)(events->mpEnd - events->mpBegin);
    for (unsigned i = 0; i < count; ++i) {
        nSPCreatureAnim::RetailDynamicsFoot* foot = &events->mpBegin[i];
        nSPCreatureAnim::RetailBodyInstanceData* body = &creature->mBodies.mpBegin[foot->mBodyIdx];
        if (foot->mEdgeTrigger && foot->mFootDown &&
            (body->mpStaticData->mFlags & 0x10) == 0 &&
            body->mAnimWeight == 1.0f &&
            (creature->mFootstepBasis.x * creature->mFootstepBasis.x +
             creature->mFootstepBasis.y * creature->mFootstepBasis.y +
             creature->mFootstepBasis.z * creature->mFootstepBasis.z > 0.1 ||
             fabs(creature->mFootstepBasis.w) > 0.2)) {
            PlayFootstep(manager, creature, body, g_zero);
        }
    }
}
