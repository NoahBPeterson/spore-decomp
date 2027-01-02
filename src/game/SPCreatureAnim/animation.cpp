// src/game/SPCreatureAnim/animation.cpp -- migrated from slice(s) s009a2c90, s009a1ee0, s0099cf50, s0099bf80, s0099f970, s0099f0b0, s0099e110, s0099d460 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/animation.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "checkerlib/vector_4.h"
#include "nSPCreatureAnim/creature_instance_data.h"
#include "nSPCreatureAnim/latest_version/animation_static_data.h"
#include "nSPCreatureAnim/fat_key.h"
#include "nSPCreatureAnim/animation_helpers.h"
#include <string.h>
#include <intrin.h>
#include <math.h>
#include <new>
#include "EA/Hash/HashString.h"
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
struct Track;
bool EvaluateTrack(float, int, Track *, unsigned int *, int *);
struct CreatureEffectContext;
void RefreshCreatureEffects(CreatureEffectContext *);
void operator delete[](void*);  // 0x00f47380
int BehaviorLookup(unsigned int*);  // 0x009fc310
void FUN_009cd930(char*, float*);  // 0x009cd930
namespace nSPCreatureAnim { namespace latest_version { struct animation_static_data; } }
namespace nSPCreatureAnim { unsigned long ComputeAnimationStaticDataSizeBytesForVersion(nSPCreatureAnim::latest_version::animation_static_data*); }  // 0x009a8670

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern int g_adjustFrames;          // 0x01550a74
extern float g_hitBodyScale;        // 0x01550ac4
extern const float kTwoPi;          // 0x01446dec (6.2831855f)
#pragma intrinsic(memset)
#pragma intrinsic(sin, cos)

// ---- items of slice s0099d460 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
// Names other files give these functions.
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor); }  // 0x00921880
struct S_0099c660 { int f(); };                                  // 0x0099c660
struct S_00a17060 { int f(); };                                  // 0x00a17060
struct Quaternion;
extern "C" int __fastcall FUN_0099d060(unsigned int* self);      // 0x0099d060
unsigned long FUN_009a9b70(char const*, unsigned long, char*, char**);   // 0x009a9b70
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    __forceinline void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    void Set(const Vector3& o) { x = o.x; y = o.y; z = o.z; }
};
struct Quaternion {
    float x, y, z, w;
    Quaternion() {}
    Quaternion(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    Quaternion& operator=(const Quaternion& o);     // @ 0x00572600
    __forceinline void Set(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
    void Set(const Quaternion& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};
struct BlendAccum {
    Vector3 pos;            // +0x00
    float posWeight;        // +0x0c
    Quaternion rot;         // +0x10
    float rotWeight;        // +0x20
    BlendAccum() : pos(0.0f, 0.0f, 0.0f), posWeight(0.0f), rot(0.0f, 0.0f, 0.0f, 0.0f), rotWeight(0.0f) {}
    void Unitize();         // @ 0x0099ce40 (divide by the weights, normalize rot)
};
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
    Vector3 mPosAccum;              // +0x58
    float mPosWeight;               // +0x64
    Quaternion mRotAccum;           // +0x68
    float mRotWeight;               // +0x78
    Vector3 mPosAccum2;             // +0x7c
    float mPosWeight2;              // +0x88
    Quaternion mRotAccum2;          // +0x8c
    float mRotWeight2;              // +0x9c
    nSPCreatureAnim::ChannelAccum mChannels;   // +0xa0
    char pad144[0x2bc - 0x144];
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
    char pad0[0x88];
    AnimHeader mHeader;             // +0x88
    char padA0[0xac - 0xa0];
    uint8_t mFlagsAC;               // +0xac
    char padAD[0xdc - 0xad];
    uint32_t mChannelCount;         // +0xdc
    AnimChannel* mpChannels;        // +0xe0

    __forceinline AnimChannel* FindChannel(uint32_t type) {
        for (uint32_t i = 0; i < mChannelCount; i++) {
            if ((mpChannels[i].mFlags & 0xf) == type && mpChannels[i].mKey != 0)
                return &mpChannels[i];
        }
        return 0;
    }
};
struct AnimAux {                    // 40 bytes, indexed by channel mIndex - 3
    float mPhase;                   // +0x00
    float mWeight;                  // +0x04
    uint32_t pad[8];
};
struct AnimInstance {               // 0x1f0 bytes
    AnimData* mpData;               // +0x00
    uint32_t pad04[3];
    uint8_t mFlags;                 // +0x10
    char pad11[7];
    float mArg18[3];                // +0x18 (position-channel state)
    float mPosWeight;               // +0x24
    char pad28[0x68 - 0x28];
    float mArg68[4];                // +0x68 (rotation-channel state)
    float mRotWeight;               // +0x78
    char pad7c[0xcc - 0x7c];
    AnimAux mAux[6];                // +0xcc
    uint8_t mFlags1BC;              // +0x1bc
    char pad1bd[0x1f0 - 0x1bd];
};
struct BoneBinding {                // 16 bytes
    unsigned __int64 mLayerMask;    // +0x00
    uint32_t mChannelMask;          // +0x08 (low 24 bits)
    uint8_t mBone;                  // +0x0c
    uint8_t mAnim;                  // +0x0d
    uint8_t mParent;                // +0x0e (0xff = none)
    uint8_t mFlags;                 // +0x0f
};
struct AnimState {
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
    AnimSetData* mpData;            // +0x00
    uint32_t pad04;
    AnimState* mpState;             // +0x08
    uint32_t mLayer;                // +0x0c
    uint32_t pad10;
    AnimInstance* mpAnims;          // +0x14
};
struct CreatureStatic;
struct CreatureInstance;
struct CreatureTarget {             // creature_instance_data
    CreatureStatic* mpStatic;       // +0x00
    void HitBody(int body, Vector3* impulse, int a, int b, float scale);   // @ 0x009bb680
};
struct CreatureInstance {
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
                                   float* arg18, AnimChannel* rotChannel, float* arg68,
                                   CreatureInstance* creature, BodyState* body, Vector3* rootPos,
                                   Quaternion* rootRot, Vector3* outPos, Quaternion* outRot,
                                   int flags);                                  // @ 0x009b0e90
Quaternion __cdecl QuatAccumulate(const Quaternion& a, const Quaternion& b);   // @ 0x0099cba0
Vector3 __cdecl AdjustFrame(CreatureInstance* creature, uint32_t bone, Vector3* pos, int zero);   // @ 0x009b77a0
Vector3 __cdecl QuatRotate(const Quaternion* q, const Vector3* v);             // @ 0x0099c1a0
int __cdecl FindHitBody(int* out, int mask, CreatureStatic* data, void* rec, int a, int b);   // @ 0x009b2340
extern int g_adjustFrames;          // 0x01550a74
extern float g_hitBodyScale;        // 0x01550ac4
extern const float kTwoPi;          // 0x01446dec (6.2831855f)
// ---- items of slice s0099d460 end

// ---- items of slice s0099e110 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace nSPCreatureAnim { int LoadAnimationStaticDataFromResource(int) throw(...); }
extern void FUN_11e073e(void*, int, int);
extern void __stdcall vector_ctor_iterator_00401930(void*, int, int, void*);
extern void FUN_0099cf50();
int gNextAnimationSerial = 1;
extern "C" __declspec(dllimport) void* __cdecl fopen(const char*, const char*);
extern "C" __declspec(dllimport) int   __cdecl fclose(void*);
struct S99d060 { void f(); };                 // release a reference (0x99d060)
struct S99ecb0 {
  S99ecb0* f(int p);
};
struct S99ece0 {
  S99ece0* f();
};
void operator delete(void* p);                                                        // 0xf47380
void EA_Log(const char* fmt, ...);                                                    // 0xc2e4e0
char UpdateAnimationStaticDataVersion(void* data, unsigned int size);                   // 0x9a86b0
void DisableUnusedDeforms(nSPCreatureAnim::latest_version::animation_static_data *data);                                                  // 0x99d2e0
void VecBoolInsert(void* dst, const void* src, unsigned int n);                         // 0x11e0744
struct saStreamWrapper {
    virtual void vt0();                                      // 0x0099cf70
    virtual void vt1();                                      // 0x0099cf90
    virtual void vRead(char* buf, unsigned int n);           // 0x0099cfb0 (slot 2)
    virtual void vt3();                                      // 0x0099cfe0
    virtual int  vSize();                                    // 0x0099d010 (slot 4)
};
struct S99f050 { void f(); };
struct S99f090 { S99f090* f(); };
// ---- items of slice s0099e110 end

// ---- items of slice s0099f0b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const uint32_t kAnimElemSize[16];        // 0x015504cc : bytes per channel element, by type nibble
int g_animSerial = 0;                        // 0x0166b260
extern "C" const float DAT_01485720;                       // 0x01485720
extern const float g_13f11c8;                // 0x013f11c8 (1e-6)
typedef unsigned int uint;
static inline int Strlen(const char* s)
{
    const char* p = s;
    while (*p++) {}
    return (int)(p - s - 1);
}
struct AnimEvent {                              // 0x60 bytes
    uint32_t flags;                             // +0x00 (bits 6..7: kind; 1 and 2 carry a string)
    char pad04[0x3c];
    const char* str;                            // +0x40
    uint32_t pad44;
    float weight;                               // +0x48
    char pad4c[0x14];
};
struct AnimChannel_s0099_f0b0 {                            // 0x20 bytes
    uint32_t flags;                             // +0x00 (low nibble: element type, 0x10: kept when filtering)
    uint32_t pad04;                             // +0x04 (non-zero marks an event channel)
    uint32_t offset;                            // +0x08 element offset inside a frame
    uint32_t stride;                            // +0x0c frame stride
    char pad10[0x10];
};
struct AnimGroup {                              // 0xe4 bytes
    uint32_t pad00;
    void* owner;                                // +0x04
    char name[0x80];                            // +0x08
    char pad88[0x24];
    uint16_t flags;                             // +0xac (bit0 usable, bit3 always kept)
    char padae[0x26];
    uint32_t frameCount;                        // +0xd4
    char* frameData;                            // +0xd8
    uint32_t channelCount;                      // +0xdc
    AnimChannel_s0099_f0b0* channels;                      // +0xe0
};
struct AnimEventRef {                           // 12 bytes inside an event channel's frame data
    uint32_t pad0;
    uint32_t pad4;
    uint32_t first : 16;                        // +8 : first event record
    uint32_t count : 8;                         // +10
    uint32_t rest : 8;
};
struct AnimHeader_s0099_f0b0 {                             // 0x200 bytes
    uint32_t magic;                             // +0x000 'ANIM'
    uint32_t size;                              // +0x004
    uint32_t version;                           // +0x008 (0x19)
    char name[0x108];                           // +0x00c
    uint32_t pad114;                            // +0x114
    uint32_t flags;                             // +0x118 (bit0: has weighted events)
    char pad11c[0x10];
    uint32_t serial;                            // +0x12c
    char pad130[0xc];
    uint32_t eventCount;                        // +0x13c
    AnimEvent* events;                          // +0x140
    uint32_t groupCount;                        // +0x144
    AnimGroup** groups;                         // +0x148
    uint32_t fixupCount;                        // +0x14c
    uint32_t fixupOffset;                       // +0x150
    char pad154[0xac];
};
struct FreedBlockHeader {
    uint32_t mFlags;                  // at buffer[-1]
};
struct PaintSource {
    struct PaintRec {
        uint32_t mFlags;              // +0x00
        uint32_t mPad04;              // +0x04
        uint32_t mOffset;             // +0x08
        uint32_t mStride;             // +0x0c
        uint32_t mIndex;              // +0x10
        char     pad14[0x0c];
    } mRecs[1];                       // records start at +0x00, stride 0x20
};
struct ChunkEntry {
    void*    mpData;                  // +0x00
    char     pad04[0x1c];
};
extern ChunkEntry kAnimChunkTable[9]; // 0x01446cc0, stride 0x20
struct AnimPaintDest {
    char       pad000[0x208];
    uint32_t   m208;                  // +0x208
    char       pad20c[0x214 - 0x20c];
    const PaintSource* mpSource;      // +0x214
    char       pad218[0x22c - 0x218];
    struct PaintSlot {
        uint32_t mA;                  // +0x00
        uint32_t mB;                  // +0x04
        uint32_t mC;                  // +0x08
        char     pad0c[0x1c];
    };
    union {
        PaintSlot mSlots[0x40];       // +0x22c
        struct {
            char     padSlots[0xc1c - 0x22c];
            uint32_t mC1c;            // +0xc1c
            uint32_t mC20;            // +0xc20
        } mTail;
    };
};
// ---- items of slice s0099f0b0 end

// ---- items of slice s0099f970 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_quatBlendFlag = 1;              // 0x015504f8
typedef uint32_t u32;
typedef uint8_t u8;
struct TrackDesc {
    char pad0[0x118];
    u8 flags118;          // bit 3: looping
    char pad119[7];
    float wrapTime;       // +0x120
};
struct Channel {          // 0x20 bytes
    u32 flags;            // low 4 bits: type, 0x10: enabled, 0x20: no clamp
    u32 keyed;            // +4
    u32 offset;           // +8
    u32 stride;           // +0xc
    u32 slot;             // +0x10 index into g_channelSlotTable
    u32 pad[3];
};
struct Track {
    void* vtbl;
    TrackDesc* desc;                // +4
    char pad8[0xd4 - 8];
    int keyCount;                   // +0xd4
    char* data;                     // +0xd8
    u32 channelCount;               // +0xdc
    Channel* channels;              // +0xe0
};
struct SlotEntry { int offset; int pad[7]; };
extern "C" SlotEntry g_channelSlotTable[];   // 0x01446cc0
float* QuatMul(float* out, const float* a, const float* b);                          // 0x99cba0
// ---- items of slice s0099f970 end

// ---- items of slice s0099bf80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double sqrt(double);
extern "C" double acos(double);
static const float g_eps = 0.0001f;    // 0x013ebca0  0.0001f
extern const float g_zero;   // 0x01485378  0.0f
static const float g_two = 2.0f;    // 0x01470f1c  2.0f
static const float g_negone = -1.0f; // 0x013eb1bc
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange, _InterlockedExchangeAdd)
#pragma intrinsic(sqrt)
#pragma intrinsic(acos, sin)
static inline int WrapIndex99(int v, int n) {
  if (v < 0) {
    int r = -v % n;
    if (r != 0) r = n - r;
    return r;
  }
  return v % n;
}
// ---- items of slice s0099bf80 end

// ---- items of slice s0099cf50 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uintptr_t;
#define F_s0099_cf50(o, off)  (*(uint32_t*)((uint8_t*)(o) + (off)))
// ---- items of slice s0099cf50 end

// ---- items of slice s009a1ee0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" void* __cdecl _alloca(unsigned int);
extern "C" char* __cdecl strcpy(char*, const char*);
#pragma intrinsic(memset, memcpy, strcpy)
namespace nSPCreatureAnim {
struct RunInfo                     // 0x10 bytes
{
    enum flags { CREATURE_STATE = 1, MIRROR_SAGITTAL = 2, ROOT_SCALE_HACK = 4, EVENTS_ONLY = 8,
                 TARGET_UNRESOLVED = 0x10, TARGET_POS = 0x20 };

    /* 00h */ uint64_t VariantMask;
    /* 08h */ uint KeyDataMask : 24;
              uint VariantGroup8 : 8;
    /* 0Ch */ uint8_t BodyIndex8;
    /* 0Dh */ uint8_t ChannelIndex8;
    /* 0Eh */ uint8_t TargetBodyIndex8;
    /* 0Fh */ uint8_t Flags;
};
}
namespace nSPCreatureAnim {
template <typename T> inline void swap(T& a, T& b)
{
    T temp(a);
    a = b;
    b = temp;
}
}
namespace nSPCreatureAnim {
template <typename T> inline const T& min(const T& a, const T& b)
{
    return (b < a) ? b : a;
}
}
namespace nSPCreatureAnim {
struct BindRecordVector
{
    typedef RunInfo value_type;

    value_type* mpBegin;
    value_type* mpEnd;
    value_type* mpCapacity;
    uint        mAllocator;

    uint size() const { return (uint)(mpEnd - mpBegin); }
    value_type& operator[](uint n) { return mpBegin[n]; }
    value_type& back() { return *(mpEnd - 1); }

    void resize(uint n);                                              // 0x00890490 (out of line)
    void DoInsertValues(value_type* pos, uint n, const value_type& v); // 0x0088fe00
    void DoInsertValue(value_type* pos, const value_type& v);          // 0x0092a100

    value_type* erase(value_type* first, value_type* last)
    {
        value_type* result = first;
        for (value_type* p = last; p != mpEnd; ++p, ++result)
            *result = *p;
        mpEnd -= (last - first);
        return first;
    }

    // resize as inlined here (the out-of-line copy is the 0x00890490 one)
    void resize_inline(uint n)
    {
        if (n > size())
            DoInsertValues(mpEnd, n - size(), value_type());
        else
            erase(mpBegin + n, mpEnd);
    }

    void push_back(const value_type& v)
    {
        if (mpEnd < mpCapacity)
        {
            value_type* p = mpEnd++;
            if (p)
                *p = v;
        }
        else
            DoInsertValue(mpEnd, v);
    }
};
}
namespace nSPCreatureAnim {
struct ULongVector
{
    uint* mpBegin;
    uint* mpEnd;
    uint* mpCapacity;
    uint  mAllocator;

    ~ULongVector()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
}
namespace nSPCreatureAnim {
struct animation_channel_static_data
{
    char     pad0[0x8c];
    uint     Context[8];        // +0x8c  context passed to the target lookups
    uint16_t Flags;             // +0xac  1 = bindable, 4 = required
    uint8_t  BodyIndex;         // +0xae
    uint8_t  VariantGroup;      // +0xaf
};
}
namespace nSPCreatureAnim {
struct animation_static_data
{
    char  pad0[0x144];
    uint  NumChannels;                                // +0x144
    animation_channel_static_data** ChannelPointers;  // +0x148
    uint  NumFixups;                                  // +0x14c
    uint  FixupTableOffsetBytes;                      // +0x150
    uint  BranchPredicatesMask;                       // +0x154
    uint  BranchPredicatesMatch;                      // +0x158
};
}
namespace nSPCreatureAnim {
struct creature_body_static_data_s009a_1ee0 { uint8_t data[0x468]; };
}
namespace nSPCreatureAnim {
struct creature_static_data_s009a_1ee0
{
    char pad0[0x384];
    creature_body_static_data_s009a_1ee0* BodiesBegin;           // +0x384
    creature_body_static_data_s009a_1ee0* BodiesEnd;             // +0x388
};
}
namespace nSPCreatureAnim {
struct animation_bind_data_s009a_1ee0
{
    /* 00h */ uint64_t ChannelMask;          // channels that produced at least one record
    /* 08h */ uint64_t KeyedChannelMask;     // ... with key data
    /* 10h */ uint     Flags;                // 1 = has secondary targets, 2 = needs smoothing
    /* 14h */ uint     NumVariants;
    /* 18h */ uint     NumVariantGroups;
    /* 1Ch */ BindRecordVector Records;
};
}
namespace nSPCreatureAnim {
struct bind_record_helper
{
    /* 000h */ animation_static_data* animation;
    /* 004h */ creature_static_data_s009a_1ee0*  creature;
    /* 008h */ BindRecordVector*      records;
    /* 00Ch */ uint    num_creature_state_records;
    /* 010h */ uint    num_root_records;
    /* 014h */ uint    num_targeted_records;
    /* 018h */ uint8_t BodyGroups[255][9];
    /* 910h */ animation_channel_static_data* channel;
    /* 914h */ uint    target_selected_bidxs[255];
    /* D10h */ uint    num_target_selected_bidxs;
    /* D14h */ int     default_target;
    /* D18h */ bool    target_symmetric;
};
}
namespace nSPCreatureAnim {
struct variant_helper
{
    struct group_channel_marker { uint first_channel_idx; uint required; };
    struct variant_set
    {
        uint group, bidx, selection_idx, num_bound, required;
        ULongVector bidxs;
        uint pad;
    };

    /* 000h */ group_channel_marker group_channel_markers[64];
    /* 200h */ uint variant_idx;
    /* 204h */ uint num_groups;
    /* 208h */ BindRecordVector* records;
    /* 20Ch */ uint begin_base_bind_record;
    /* 210h */ uint end_base_bind_record;
    /* 214h */ bind_record_helper* BindHelper;
    /* 218h */ variant_set variant_sets[64];
    /* C18h */ uint num_variant_sets;
    /* C1Ch */ animation_static_data* animation;
    /* C20h */ creature_static_data_s009a_1ee0* creature;

    variant_helper(bind_record_helper* helper);       // 0x0099f8b0 (EAX = this, EDI = helper)
};
}
namespace nSPCreatureAnim {
} struct dependency_sort
{
    uint*    counts;        // per body: number of bodies it still waits for
    uint8_t* ready;         // stack of bodies whose count dropped to zero
    uint*    num_edges;
    uint8_t* edges;         // numBodies x numBodies, 0xff-terminated rows
    uint     stride;
    uint*    num_ready;
}; namespace nSPCreatureAnim { using ::dependency_sort;
}
namespace nSPCreatureAnim {
bool CheckBranchPredicates(creature_static_data_s009a_1ee0* creature, uint mask, uint match);   // 0x0099c710
}
namespace nSPCreatureAnim {
void InitChannel(nSPCreatureAnim::bind_record_helper *helper, int channel, void *pass);               // 0x0099c7b0
}
namespace nSPCreatureAnim {
uint FindTargetBodies(uint* out, uint max, creature_static_data_s009a_1ee0* creature, void* context,
                      uint pass, uint symmetric);                                     // 0x009b2340
}
namespace nSPCreatureAnim {
void AddBindRecord(bind_record_helper* helper, uint idx, uint bidx, uint channel, uint group,
                   uint64_t variantMask, uint pass);                                  // 0x009a0f10
}
namespace nSPCreatureAnim {
bool PrepareVariantSets(variant_helper* helper, uint pass);                          // 0x009a1c60
}
namespace nSPCreatureAnim {
uint GenerateVariants(variant_helper* helper, uint pass);                            // 0x009a1a60
}
namespace nSPCreatureAnim {
} void RemoveEdges(dependency_sort *sort, unsigned char *row, unsigned char body); namespace nSPCreatureAnim { using ::RemoveEdges;                 // 0x0099c910
}
namespace nSPCreatureAnim {
void AnimWarning(const char* fmt, ...);                                              // 0x00c2e4e0
}
// ---- items of slice s009a1ee0 end

// ---- items of slice s009a2c90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int  FUN_009a1c20(int, int, int) throw(...);
int g_15504e0 = -704643072;
struct S9a1b00 {
  int f(int, int);                                               // 0x9a1b00
};
struct S9a3c40 { void f(void*); };
struct S9a1770 { void f(int); };
struct S9a35b0 { void f(); };
// ---- items of slice s009a2c90 end

// @ 0x0099c0b0
__declspec(noinline) float* FUN_0099c0b0(float* out, const float* a, const float* b)
{
  float* __restrict p = out;
  p[0] = b[0] * a[3] + a[0] * b[3] - b[1] * a[2] + b[2] * a[1];
  p[1] = a[2] * b[0] + b[1] * a[3] + a[1] * b[3] - b[2] * a[0];
  p[2] = a[2] * b[3] - a[1] * b[0] + b[2] * a[3] + b[1] * a[0];
  p[3] = a[3] * b[3] - b[0] * a[0] - a[1] * b[1] - b[2] * a[2];
  return out;
}

// @ 0x0099c1a0
__declspec(noinline) cSPVector3 nSPCreatureAnim::QuatRotate(const cSPQuaternion& q, const cSPVector3& v)
{
  const float wx = q.w * q.x;
  const float wy = q.w * q.y;
  const float wz = q.w * q.z;
  const float xx = -q.x * q.x;
  const float xy = q.x * q.y;
  const float xz = q.x * q.z;
  const float yy = -q.y * q.y;
  const float yz = q.y * q.z;
  const float zz = -q.z * q.z;
  return cSPVector3(g_two * ((yy + zz) * v.x + (xy - wz) * v.y + (wy + xz) * v.z) + v.x,
                    g_two * ((wz + xy) * v.x + (xx + zz) * v.y + (yz - wx) * v.z) + v.y,
                    g_two * ((xz - wy) * v.x + (wx + yz) * v.y + (xx + yy) * v.z) + v.z);
}

// @ 0x0099c310
__declspec(noinline) cSPVector3 nSPCreatureAnim::QuatRotateInverse(const cSPQuaternion& q, const cSPVector3& v)
{
  const float wx = -q.w * q.x;
  const float wy = -q.w * q.y;
  const float wz = -q.w * q.z;
  const float xx = -q.x * q.x;
  const float xy = q.x * q.y;
  const float xz = q.x * q.z;
  const float yy = -q.y * q.y;
  const float yz = q.y * q.z;
  const float zz = -q.z * q.z;
  return cSPVector3(2.0f * ((yy + zz) * v.x + (xy - wz) * v.y + (wy + xz) * v.z) + v.x,
                    2.0f * ((wz + xy) * v.x + (xx + zz) * v.y + (yz - wx) * v.z) + v.y,
                    2.0f * ((xz - wy) * v.x + (wx + yz) * v.y + (xx + yy) * v.z) + v.z);
}

#pragma inline_depth(0)

// Declarations the functions below use (from _at_00990000.cpp).
struct S99c470 {
  uint mCount;   // +0x00
  uint Find(uint key);
};

// @ 0x0099c470
uint S99c470::Find(uint key) {
  uint i = 0;
  if (mCount > 0) {
    char* p = (char*)this + 4;
    do {
      if (*(uint*)p == key) return i;
      ++i;
      p += 0x14;
    } while (i < mCount);
  }
  return 0xffffffff;
}

// @ 0x0099c4a0
bool nSPCreatureAnim::ChannelAccum::Add(uint32_t key, uint32_t flags, float value, float weight)
{
  uint32_t count = mCount;
  uint32_t i = 0;
  bool found = false;
  for (; i < count; ++i) {
    if (mEntries[i].mKey == key) {
      found = true;
      break;
    }
  }
  if (!found)
    i = 0xffffffff;
  if (i < count) {
    mEntries[i].mValue = value + mEntries[i].mValue;
    mEntries[i].mWeight = weight + mEntries[i].mWeight;
    mEntries[i].mFlags = flags;
    mEntries[i].mWeight = mEntries[i].mWeight;   // re-store after the flags, as retail orders the stores
    return true;
  }
  if (count < 8) {
    mCount = count + 1;
    mEntries[count].mKey = key;
    mEntries[count].mValue = value;
    mEntries[count].mFlags = flags;
    mEntries[count].mWeight = weight;
    return true;
  }
  return false;
}

// @ 0x0099c540
bool nSPCreatureAnim::ChannelAccum::Add(uint32_t key, uint32_t flags, float value, float value2, float weight)
{
  uint32_t count = mCount;
  uint32_t i = 0;
  bool found = false;
  for (; i < count; ++i) {
    if (mEntries[i].mKey == key) {
      found = true;
      break;
    }
  }
  if (!found)
    i = 0xffffffff;
  if (i < count) {
    mEntries[i].mValue = value + mEntries[i].mValue;
    mEntries[i].mValue2 = value2 + mEntries[i].mValue2;
    mEntries[i].mWeight = weight + mEntries[i].mWeight;
    mEntries[i].mFlags = flags;
    mEntries[i].mWeight = mEntries[i].mWeight;   // re-store after the flags, as retail orders the stores
    return true;
  }
  if (count < 8) {
    mCount = count + 1;
    mEntries[count].mValue = value;
    mEntries[count].mKey = key;
    mEntries[count].mValue2 = value2;
    mEntries[count].mFlags = flags;
    mEntries[count].mWeight = weight;
    return true;
  }
  return false;
}

// @ 0x0099c600
__declspec(noinline) int FUN_0099c600(unsigned __int64 x) {
  int r = 0;
  if (x & 0xffffffff00000000ui64) { r = 0x20; x >>= 32; }
  uint lo = (uint)x;
  int c = 0;
  if (lo & 0xffff0000) { c = 0x10; lo >>= 0x10; }
  if (lo & 0xff00) { c += 8; lo >>= 8; }
  if (lo & 0xf0) { c += 4; lo >>= 4; }
  if (lo & 0xc) { c += 2; lo >>= 2; }
  return ((lo & 2) ? c + 1 : c) + r;
}

// @ 0x0099c670
uint FUN_0099c670(int a, int b, uint c) {
  switch (*(unsigned short*)(a + 0xac) & 0x32) {
    case 2:
      if (g_zero < *(float*)(b + 0x10c)) return 1;
      return 0;
    case 0x10:
      if (*(float*)(b + 0x10c) <= 0.0f) return 1;
      break;
    case 0x12:
      return (c == 0);
    case 0x20:
      break;
    case 0x21:
      return 1;
    default:
      return c;
  }
  return 0;
}

// Declarations the functions below use (from _at_00990000.cpp).
extern bool (*g_chanTable[])(int);

// @ 0x0099c710
__declspec(noinline) bool FUN_0099c710(int self, uint mask, uint want) {
  uint bits = ~*(uint*)(self + 0x354) & mask;
  *(uint*)(self + 0x354) |= bits;
  while (bits != 0) {
    uint low = (uint)(-(int)bits) & bits;
    int idx = 0;
    uint v = low;
    if (low & 0xffff0000) { idx = 0x10; v >>= 0x10; }
    if (v & 0xff00) { idx += 8; v >>= 8; }
    if (v & 0xf0) { idx += 4; v >>= 4; }
    if (v & 0xc) { idx += 2; v >>= 2; }
    if (v & 2) ++idx;
    if (g_chanTable[idx](self))
      *(uint*)(self + 0x350) |= low;
    bits ^= low;
  }
  return (*(uint*)(self + 0x350) & mask) == want;
}

// @ 0x0099c990
__declspec(noinline) int FUN_0099c990(char* arr, uint count, uint type, int key) {
  uint i = 0;
  if (count > 0) {
    int* p = (int*)(arr + 4);
    do {
      if (((p[-1] & 0xf) == (int)type) && (*p != 0) && (*p == key || key == -1))
        return (int)(arr + i * 0x20);
      ++i;
      p += 8;
    } while (i < count);
  }
  return 0;
}

// @ 0x0099c9f0
extern "C" __declspec(noinline) void FUN_0099c9f0(int self, int* cur, int* outPrev, int* outNext, int* outOther) throw(...)
{
  int n = *(int*)(self + 0xd4);
  if (*cur == n) {
    *cur = n - 1;
    *outNext = n - 1;
  } else if (*cur == 0) {
    *outNext = 0;
  } else {
    *outNext = *cur - 1;
  }
  if (*outNext > 0) {
    *outPrev = *outNext - 1;
  } else if ((*(unsigned char*)(*(int*)(self + 4) + 0x118) & 8) != 0) {
    int v = *outNext - 2;
    int r;
    if (v >= 0) {
      r = v % n;
    } else {
      r = -v % n;
      if (r != 0) r = n - r;
    }
    *outPrev = r;
  } else {
    *outPrev = *outNext;
  }
  int c = *cur;
  if (c < n - 1) {
    *outOther = c + 1;
  } else if ((*(unsigned char*)(*(int*)(self + 4) + 0x118) & 8) != 0) {
    int v = c + 2;
    int r;
    if (v >= 0) {
      r = v % n;
    } else {
      r = -v % n;
      if (r != 0) r = n - r;
    }
    *outOther = r;
  } else {
    *outOther = c;
  }
}

// Declarations the functions below use (from _at_00990000.cpp).
struct AddRefHelper { void addref(); };


struct IntrusivePtr_s0099cab0 { void* mpPtr; IntrusivePtr_s0099cab0* assign(void* p); };

// @ 0x0099cab0
IntrusivePtr_s0099cab0* IntrusivePtr_s0099cab0::assign(void* p) {
  void* old = mpPtr;
  if (p != old) {
    if (p != 0) ((AddRefHelper*)p)->addref();
    mpPtr = p;
    if (old != 0) ((nSPCreatureAnim::creature_instance_data*)old)->Release();
  }
  return this;
}

// Normalize for quaternions: the length comes from a copy, w first, and is also handed back when asked for.
namespace checkerlib {
__forceinline vector_4::vector_4(const vector_4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
struct rotation : vector_4 {
  __forceinline rotation(const vector_4& o) : vector_4(o) {}
  __forceinline rotation& operator/=(float s) { s = 1.0f / s; x *= s; y *= s; z *= s; w *= s; return *this; }
};
__forceinline float LengthOf(vector_4 q) { return (float)sqrt((double)(((q.w * q.w + q.x * q.x) + q.y * q.y) + q.z * q.z)); }

// @ 0x0099cae0
__declspec(noinline) vector_4 __cdecl Normalize(const vector_4& q, float* pLength)
{
  rotation result = q;
  const float length = LengthOf(result);
  if (pLength)
    *pLength = length;
  if (length != 0.0f)
    result /= length;
  return result;
}
}  // namespace checkerlib

namespace checkerlib {
__forceinline vector_4::vector_4() {}
__forceinline vector_4::vector_4(float fx, float fy, float fz, float fw) { x = fx; y = fy; z = fz; w = fw; }
__forceinline vector_4& vector_4::operator=(const vector_4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
static __forceinline vector_4 operator-(const vector_4& a, const vector_4& b) { return vector_4(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w); }
static __forceinline vector_4 operator+(const vector_4& a, const vector_4& b) { return vector_4(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w); }
static __forceinline vector_4 operator*(const vector_4& a, const float& s) { return vector_4(a.x * s, a.y * s, a.z * s, a.w * s); }
static __forceinline float Dot(const vector_4& a, const vector_4& b) { return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w; }
}  // namespace checkerlib

// Adds two rotations the short way round: subtracts the second when the two quaternions point apart.
namespace port_0099cba0 {
// @ 0x0099cba0
inline __declspec(noinline) checkerlib::vector_4 __cdecl QuatAccumulate(const checkerlib::vector_4& a, const checkerlib::vector_4& b)
{
  checkerlib::vector_4 sum;
  if (Dot(a, b) < 0.0f)
    sum = a - b;
  else
    sum = a + b;
  return sum;
}
}  // namespace port_0099cba0

// Spherical interpolation between two rotations, the short way round.
// @ 0x0099cc70
extern "C" __declspec(noinline) checkerlib::vector_4 FUN_0099cc70(const checkerlib::vector_4& a, const checkerlib::vector_4& b, float t) throw(...)
{
  float sign = 1.0f;
  const float ax = a.x, bx = b.x;
  const float ay = a.y, by = b.y;
  const float az = a.z, bz = b.z;
  const float aw = a.w, bw = b.w;
  const float dot = ax * bx + ay * by + az * bz + aw * bw;
  const float low = (dot > -1.0f) ? dot : -1.0f;
  float d = (low > 1.0f) ? 1.0f : low;
  if (d < 0.0f) {
    d = -d;
    sign = -1.0f;
  }
  float s0, s1;
  if (1.0f - d > g_eps) {
    const float theta = (float)acos((double)d);
    const float inv = 1.0f / (float)sin((double)theta);
    s0 = (float)sin((double)((1.0f - t) * theta)) * inv;
    s1 = (float)sin((double)(t * theta)) * inv;
  } else {
    s0 = 1.0f - t;
    s1 = t;
  }
  s0 *= sign;
  return a * s0 + b * s1;
}

// @ 0x0099ce40
__declspec(noinline) void __fastcall nSPCreatureAnim::Unitize(goal_pos_rot* goal)
{
  if (goal->pos_weight > 0.0f) {
    const float weight = goal->pos_weight;
    checkerlib::vector_3& pos = goal->pos;
    pos.x /= weight;
    pos.y /= weight;
    pos.z /= weight;
    goal->pos_weight = 1.0f;
  }
  float scale = goal->rot_weight;
  if (scale > 0.0f) {
    const float w = goal->rot.w;
    const float z = goal->rot.z;
    const float y = goal->rot.y;
    const float x = goal->rot.x;
    const float length = (float)sqrt((double)(((x * x + y * y) + z * z) + w * w));
    if (length != 0.0f) {
      scale = 1.0f / length;
      goal->rot.x = x * scale;
      goal->rot.y = y * scale;
      goal->rot.z = z * scale;
      goal->rot.w = w * scale;
    }
    goal->rot_weight = 1.0f;
  } else {
    goal->rot.x = 0.0f;
    goal->rot.y = 0.0f;
    goal->rot.z = 0.0f;
    goal->rot.w = 1.0f;
  }
}

// Declarations the functions below use (from _at_00990000.cpp).
struct FILE_;

struct FileStream_s0099cf50 {
    unsigned int unk0;                 // +0
    FILE_*   fp;                       // +4
    uint8_t  unk8;                     // +8

    void  __thiscall Seek(long offset, int origin);
    long  __thiscall Tell();
    unsigned int  __thiscall Read(void* dst, unsigned int count);
    unsigned int  __thiscall Write(const void* src, unsigned int count);
    long  __thiscall Size();
};

extern "C" __declspec(dllimport) int __cdecl fseek(FILE_*, long, int);

// @ 0x0099cf70
void __thiscall FileStream_s0099cf50::Seek(long offset, int origin) {
  if (fp != 0) {
    fseek(fp, offset, origin);
  }
}

// Declarations the functions below use (from _at_00990000.cpp).
struct FILE_;

extern "C" __declspec(dllimport) long __cdecl ftell(FILE_*);

// @ 0x0099cf90
long __thiscall FileStream_s0099cf50::Tell() {
  if (fp != 0) {
    return ftell(fp);
  }
  return -1;
}

// Declarations the functions below use (from _at_00990000.cpp).
struct FILE_;

extern "C" __declspec(dllimport) unsigned int __cdecl fread(void*, unsigned int, unsigned int, FILE_*);

// @ 0x0099cfb0
unsigned int __thiscall FileStream_s0099cf50::Read(void* dst, unsigned int count) {
  if (fp != 0) {
    return fread(dst, 1, count, fp);
  }
  return (unsigned int)-1;
}

// Declarations the functions below use (from _at_00990000.cpp).
struct FILE_;

extern "C" __declspec(dllimport) unsigned int __cdecl fwrite(const void*, unsigned int, unsigned int, FILE_*);

// @ 0x0099cfe0
unsigned int __thiscall FileStream_s0099cf50::Write(const void* src, unsigned int count) {
  if (fp != 0) {
    return fwrite(src, 1, count, fp);
  }
  return (unsigned int)-1;
}

// @ 0x0099d010
long __thiscall FileStream_s0099cf50::Size() {
  if (fp != 0) {
    long saved = ftell(fp);
    fseek(fp, 0, 2);
    long end = ftell(fp);
    fseek(fp, saved, 0);
    return end;
  }
  return -1;
}

// @ 0x0099d060
extern "C" __declspec(noinline) int __fastcall FUN_0099d060(uint32_t* self)
{
    int local[2];
    int v = (int)F_s0099_cf50(self, 0x114) - 1;
    local[1] = 0;
    local[0] = v;
    int* p = (v > 0) ? &local[0] : &local[1];
    int r = *p;
    F_s0099_cf50(self, 0x114) = (uint32_t)r;
    if (r <= 0) {
        F_s0099_cf50(self, 0x114) = 1;
        operator delete[](self);
        r = 0;
    }
    return r;
}

// Declarations the functions below use (from _at_00990000.cpp).

#define F9(o, off)  (*(unsigned int*)((uint8_t*)(o) + (off)))

#define B9(o, off)  (*(uint8_t*)((uint8_t*)(o) + (off)))

#pragma inline_depth()     // the default again: the table's accessors below are inlined
// One entry of the owner's table at +0x1c, a {key, group} pair to look up, and the owner itself.
struct KeyMaskEntry_s0099d0b0 {
    unsigned __int64 mask;    // +0x00
    uint8_t pad08[3];
    uint8_t group;            // +0x0b
    uint8_t id;               // +0x0c
    uint8_t pad0d[3];
};
struct KeyMaskKey_s0099d0b0 { unsigned int id, group; };
struct KeyMaskTable_s0099d0b0 {       // eastl::vector
    KeyMaskEntry_s0099d0b0* mBegin;
    KeyMaskEntry_s0099d0b0* mEnd;
    unsigned int size() const { return (unsigned int)(mEnd - mBegin); }
    const KeyMaskEntry_s0099d0b0& operator[](unsigned int i) const { return mBegin[i]; }
};
struct KeyMaskOwner_s0099d0b0 {
    uint8_t pad00[0x1c];
    KeyMaskTable_s0099d0b0 mTable;    // +0x1c
};

// @ 0x0099d0b0
// The mask bits that every key has in the table; returns the index of the lowest one, or a negative error.
extern "C" int __cdecl FUN_0099d0b0(const KeyMaskOwner_s0099d0b0* owner, const KeyMaskKey_s0099d0b0* keys, unsigned int count, unsigned __int64* out)
{
    if (owner == 0 || keys == 0 || count == 0)
        return -1;

    unsigned int i = 0;
    unsigned __int64 common = ~(unsigned __int64)0;
    bool anyGroup = false;
    for (; i < count; i++) {
        unsigned __int64 found = 0;
        const unsigned int id = keys[i].id, group = keys[i].group;
        unsigned int n = owner->mTable.size();
        for (unsigned int j = 0; j < n; j++) {
            const KeyMaskEntry_s0099d0b0& e = owner->mTable[j];
            anyGroup |= (e.group != 0);
            unsigned __int64 mask = e.mask;
            if (e.id == id && e.group == group)
                found |= mask;
        }
        common = found & common;
        if (common == 0) {
            if (out)
                *out = 0;
            return anyGroup ? -2 : -3;
        }
    }
    if (out)
        *out = common;
    return FUN_0099c600(common & (0 - common));
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct S_009b3450 { int f(); };
#pragma inline_depth(0)

// Declarations the functions below use (from _at_00990000.cpp).
struct DeformSlot_s0099d1f0 {
    unsigned int id;          // +0x00
    unsigned int pad04;       // +0x04
    unsigned int counter;     // +0x08
    unsigned int pad0c;       // +0x0c
    unsigned int begin;       // +0x10
    unsigned int end;         // +0x14
    unsigned int pad18;       // +0x18
    unsigned int pad1c;       // +0x1c
    unsigned int pad20;       // +0x20
    unsigned int pad24;       // +0x24
};

struct DeformWalk_s0099d1f0 {
    void __thiscall Walk(unsigned int index);
};

// @ 0x0099d1f0
void __thiscall DeformWalk_s0099d1f0::Walk(unsigned int index)
{
    int t1014;
    int t1010 = (int)this + ((int)index * 40);
    int t1027 = 0;
    int t1011 = (*(int*)((char*)t1010 + 560) - *(int*)((char*)t1010 + 556)) >> 2;
    do {
        if (t1011 != 0) {
            t1014 = *(int*)((char*)(((int)(*(int*)((char*)t1010 + 556)))) + t1027*4);
        } else {
            t1014 = (-1);
        }
        int t1015 = (int)index + (-1);
        int il2c_f1 = 0;
        if (t1015 >= 0) {
            int t1017 = ((int)this + ((t1015 + (t1015 * 4)) * 8)) + 540;
            for (;;) {
                if (*(int*)t1017 != t1014) {
                    t1015 = t1015 - 1;
                    t1017 = t1017 - 40;
                    if (t1015 >= 0) {
                        continue;
                    }
                    il2c_f1 = 1;
                    break;
                }
                break;
            }
            if (il2c_f1 == 0) {
                t1014 = (-1);
            }
        }
        *(int*)((char*)t1010 + 540) = t1014;
        int t1018 = *(int*)((char*)this + 3096);
        do {
            if ((int)index == (t1018 + (-1))) {
                int t1020 = 0;
                if ((unsigned int)t1018 <= 0) {
                    break;
                }
                int t1021 = (int)this + 548;
                do {
                    if (*(int*)((char*)t1021 - 8) != (-1)) {
                        *(int*)t1021 += 1;
                    }
                    t1020 = t1020 + 1;
                    t1021 = t1021 + 40;
                } while ((unsigned int)t1020 < (unsigned int)*(int*)((char*)this + 3096));
                break;
            }
            ((DeformWalk_s0099d1f0*)this)->Walk((unsigned int)((int)index + 1));
        } while (0);
        t1027 = t1027 + 1;
    } while ((unsigned int)t1027 < t1011);
}

// Declarations the functions below use (from _at_0099cf50.cpp).

// @ 0x0099d2b0
extern "C" int __cdecl FUN_0099d2b0(uint32_t self, uint32_t a, uint32_t b)
{
    return FUN_0099c990(*(char**)(uintptr_t)(self + 0xe0), *(uint*)(uintptr_t)(self + 0xdc), a, (int)b);
}

// @ 0x0099d2e0
namespace nSPCreatureAnim {
struct DeformSlot {                  // 0x20-byte slot of the retail deform table
    uint32_t tag;                    // +0x00 low nibble = deform kind
    uint32_t id;                     // +0x04 key a centroid must carry (0 = slot unused)
    uint32_t pad08[6];
};
struct DeformTable {
    DeformSlot slot[9];
};
extern "C" const DeformTable g_1446cb8;   // 0x01446cb8
struct DeformKey_99d2e0 { uint32_t id; uint32_t pad4[2]; uint8_t flags; uint8_t padD[3]; };
struct DeformKeys_99d2e0 {
    DeformKey_99d2e0* mpBegin;
    DeformKey_99d2e0* mpEnd;
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline DeformKey_99d2e0& operator[](uint32_t n) const { return mpBegin[n]; }
};
struct DeformCentroid_99d2e0 { uint32_t tag; uint32_t id; uint32_t pad8[2]; uint32_t deform; uint32_t pad14[3]; };
struct DeformChannel_99d2e0 {
    char pad0[0x8c];
    unsigned int context[(0xdc - 0x8c) / 4];
    uint32_t numCentroids;
    DeformCentroid_99d2e0* centroids;
};
static __forceinline DeformSlot* FindDeform_99d2e0(DeformSlot* table, uint32_t tag, uint32_t id)
{
    for (uint32_t m = 0; m < 9; ++m) {
        if ((table[m].tag & 0xf) == (tag & 0xf) && table[m].id != 0 && (table[m].id == id || id == 0xffffffff))
            return &table[m];
    }
    return 0;
}
__declspec(noinline) void DisableUnusedDeforms(latest_version::animation_static_data * self)
{
    DeformTable tableCopy = g_1446cb8;

    for (uint32_t i = 0, numAnim = self->NumChannels; i < numAnim; ++i) {
        DeformChannel_99d2e0* channel = (DeformChannel_99d2e0*)self->ChannelPointers[i].Channel;
        DeformKeys_99d2e0& found = *(DeformKeys_99d2e0*)BehaviorLookup(channel->context);
        const uint32_t nkeys = found.size();
        for (uint32_t k = 0; k < nkeys; ++k)
            tableCopy.slot[3 + k].id = found[k].id;
        const uint32_t ncents = channel->numCentroids;
        for (uint32_t j = 0; j < ncents; ++j) {
            DeformCentroid_99d2e0& cent = channel->centroids[j];
            uint32_t tag = cent.tag;
            uint32_t hi = cent.id;
            DeformSlot* slot = FindDeform_99d2e0(tableCopy.slot, tag, hi);
            if (slot) {
                uint32_t idx = slot - tableCopy.slot;
                cent.deform = idx;
                if ((tag & 0xf) == 3) {
                    uint32_t key = idx - 3;
                    if (found[key].flags & 2)
                        cent.tag = tag | 0x40;
                    else
                        cent.tag = tag & 0xffffffbf;
                    if (found[key].flags & 1)
                        cent.tag |= 0x80;
                    else
                        cent.tag &= 0xffffff7f;
                }
            } else {
                cent.deform = 0xffffffff;
                cent.tag = tag & 0xffffffef;
            }
        }
    }
}
}  // namespace nSPCreatureAnim

namespace nSPCreatureAnim {
void __cdecl EvaluateAnimationBodyState(float weight, CreatureInstance* creature, AnimSet* set, float scaledFactor);
}

// @ 0x0099d460
void __cdecl nSPCreatureAnim::EvaluateAnimationBodyState(float weight, CreatureInstance* creature, AnimSet* set, float scaledFactor)
{
    if (weight <= 0.0f)
        return;
    {
        BlendAccum blend[255];
        bool unitized[255] = { false };

        AnimState* state = set->mpState;
        bool mirror;
        if ((state->mFlags & 1) == 0 || (state->mFlags & 2) != 0)
            mirror = false;
        else
            mirror = true;

        float scale = creature->mScale;
        BoneStatic* root = *creature->mpSkeleton;
        Vector3 rootPos(root->restPos.x * scale, root->restPos.y * scale, root->restPos.z * scale);
        Quaternion rootRot;
        rootRot.Set((*creature->mpSkeleton)->restRot);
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
                if ((anim->mFlags & 2) != 0)
                    body->mFlags54 |= 1;
                else
                    w = weight * scaledFactor;
            }
            if (bone == 0 && (anim->mFlags & 2) != 0)
                creature->mRootBone = (uint8_t)bone;

            AnimData* data = anim->mpData;
            uint32_t channelMask = bind->mChannelMask & 0xffffff;
            AnimChannel* posChannel = data->FindChannel(1);
            uint32_t posMask = posChannel ? 1u << (posChannel - data->mpChannels) : 0;
            AnimChannel* rotChannel = data->FindChannel(2);
            uint32_t rotMask = rotChannel ? 1u << (rotChannel - data->mpChannels) : 0;

            if ((channelMask & (rotMask | posMask)) != 0 && w > 0.0f) {
                Vector3 pos(0.0f, 0.0f, 0.0f);
                Quaternion rot(0.0f, 0.0f, 0.0f, 1.0f);
                bool applied = false;
                Vector3 parentPos(0.0f, 0.0f, 0.0f);
                if (parent != -1) {
                    if ((header->mFlags & 0x20) != 0) {
                        BodyStatic* ps = creature->mpBodies[parent].mpStatic;
                        float s = creature->mScale;
                        parentPos.Set(s * ps->restPos.x, ps->restPos.y * s, ps->restPos.z * s);
                    } else {
                        Vector3* src;
                        if ((set->mpState->mFlags & 2) != 0) {
                            src = &creature->mpBodies[parent].mPosition;
                        } else {
                            if (!unitized[parent]) {
                                blend[parent].Unitize();
                                unitized[parent] = true;
                            }
                            src = &blend[parent].pos;
                        }
                        parentPos.Set(*src);
                    }
                }

                EvaluateBoneTransform(header, &parentPos, posChannel, anim->mArg18, rotChannel, anim->mArg68,
                                      creature, body, &rootPos, &rootRot, &pos, &rot, bindFlags);

                bool alt;
                BodyStaticExtra* extra = body->mpStatic->mpExtra;
                if (extra == 0 || (extra->mFlags & 2) == 0 || (extra->mFlags & 8) != 0)
                    alt = false;
                else
                    alt = true;

                if ((channelMask & posMask) != 0) {
                    if (bone == 0 || mirror) {
                        float pw = anim->mPosWeight;
                        BlendAccum& e = blend[bone];
                        e.pos.y = pw * pos.y + e.pos.y;
                        e.pos.z = e.pos.z + pw * pos.z;
                        e.pos.x = e.pos.x + pw * pos.x;
                        e.posWeight = anim->mPosWeight + e.posWeight;
                    }
                    float pw = anim->mPosWeight * w;
                    if (pw > 0.0f) {
                        if (g_adjustFrames != 0)
                            pos = AdjustFrame(creature, bone, &pos, 0);
                        if ((posChannel->mFlags & 0x400) != 0 || (alt && (posChannel->mFlags & 0x800) == 0)) {
                            body->mPosAccum2.x = body->mPosAccum2.x + pos.x * pw;
                            body->mPosAccum2.y = body->mPosAccum2.y + pos.y * pw;
                            body->mPosAccum2.z = pos.z * pw + body->mPosAccum2.z;
                            body->mPosWeight2 = body->mPosWeight2 + pw;
                            creature->mBodyBits[bitByte] |= bit2;
                        } else {
                            body->mPosAccum.x = pos.x * pw + body->mPosAccum.x;
                            body->mPosAccum.y = pos.y * pw + body->mPosAccum.y;
                            body->mPosAccum.z = body->mPosAccum.z + pos.z * pw;
                            body->mPosWeight = body->mPosWeight + pw;
                            creature->mBodyBits[bitByte] |= bit;
                        }
                        if ((anim->mFlags & 1) != 0 && (header->mFlags & 1) != 0 &&
                            (header->mFlags2 & 0x100003) == 2) {
                            Vector3 r = QuatRotate(&creature->mOrientation, &pos);
                            Vector3 p(r.x + creature->mPosition.x, creature->mPosition.y + r.y,
                                      creature->mPosition.z + r.z);
                            FUN_009cd930((char*)creature, (float*)&p);
                        }
                    }
                    applied = true;
                }

                if ((channelMask & rotMask) != 0) {
                    if (bone == 0 || mirror) {
                        float rw = anim->mRotWeight;
                        Quaternion q(rw * rot.x, rw * rot.y, rw * rot.z, rw * rot.w);
                        Quaternion* dst = &blend[bone].rot;
                        *dst = QuatAccumulate(*dst, q);
                        blend[bone].rotWeight = blend[bone].rotWeight + anim->mRotWeight;
                    }
                    float rw = anim->mRotWeight * w;
                    if (rw > 0.0f) {
                        if ((int8_t)rotChannel->mFlags < 0 || (alt && (rotChannel->mFlags & 0x100) == 0)) {
                            Quaternion q(rot.x * rw, rot.y * rw, rot.z * rw, rot.w * rw);
                            body->mRotAccum2 = QuatAccumulate(body->mRotAccum2, q);
                            body->mRotWeight2 = rw + body->mRotWeight2;
                            creature->mBodyBits[bitByte] |= bit2;
                        } else {
                            Quaternion q(rot.x * rw, rot.y * rw, rot.z * rw, rot.w * rw);
                            body->mRotAccum = QuatAccumulate(body->mRotAccum, q);
                            body->mRotWeight = body->mRotWeight + rw;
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
            uint32_t count = anim->mpData->mChannelCount;
            if (channelMask != 0) {
                for (uint32_t i = 0; i < count; i++) {
                    if ((channelMask & (1 << i)) == 0)
                        continue;
                    AnimChannel* ch = &anim->mpData->mpChannels[i];
                    uint32_t f = ch->mFlags;
                    if ((f & 0xf) != 3)
                        continue;
                    AnimAux& aux = anim->mAux[ch->mIndex - 3];
                    float cw = aux.mWeight * weight;
                    if ((f & 0x40) != 0) {
                        double a = (double)aux.mPhase * kTwoPi;
                        body->mChannels.Add(ch->mKey, ((f & 0x80) | 0x100) >> 7, (float)(cos(a) * cw),
                                            (float)(sin(a) * cw), cw);
                    } else {
                        body->mChannels.Add(ch->mKey, (f >> 7) & 1, aux.mPhase * cw, cw);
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
            if ((anim->mFlags1BC & 1) == 0 || (anim->mFlags & 1) != 0)
                continue;
            if (creature->mMode != 2)
                continue;
            CreatureTarget* target = creature->mpTarget;
            if (target == 0)
                continue;
            int hitBody;
            if (FindHitBody(&hitBody, 1, target->mpStatic, creature->mHitRecord, 0, 0)) {
                Vector3 impulse(0.0f, 0.0f, 0.0f);
                target->HitBody(hitBody, &impulse, 0, 0, g_hitBodyScale);
            }
        }
    }
}

// ---- items of slice s0099e110 (AccumulateAnimationMotion) begin
namespace e110 {

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};

struct Quaternion {
    float x, y, z, w;
    Quaternion() {}
    Quaternion(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    Quaternion& operator=(const Quaternion& o);     // @ 0x00572600
};

struct AnimChannel {                // 0x20 bytes
    uint32_t mFlags;                // +0x00 (bits 0-3 type)
    uint32_t mKey;                  // +0x04
    uint32_t pad08[2];
    uint32_t mIndex;                // +0x10
    uint32_t pad14[3];
};

struct AnimHeader {                 // at animation data +0x88
    uint32_t mFlags;                // +0x00
    uint32_t mKind;                 // +0x04 (& 0x100003)
};

struct AnimData {
    char pad0[0x88];
    AnimHeader mHeader;             // +0x88
    char pad90[0xdc - 0x90];
    uint32_t mChannelCount;         // +0xdc
    AnimChannel* mpChannels;        // +0xe0

    __forceinline AnimChannel* FindChannel(uint32_t type) {
        for (uint32_t i = 0; i < mChannelCount; i++) {
            if ((mpChannels[i].mFlags & 0xf) == type && mpChannels[i].mKey != 0)
                return &mpChannels[i];
        }
        return 0;
    }
};

struct AnimAux {                    // 40 bytes, indexed by channel mIndex - 3
    float mPhase;                   // +0x00
    float mWeight;                  // +0x04
    uint32_t pad[8];
};

struct AnimInstance {               // 0x1f0 bytes
    AnimData* mpData;               // +0x00
    uint32_t pad04[3];
    uint8_t mFlags;                 // +0x10
    char pad11[7];
    float mArg18[3];                // +0x18 (position-channel state)
    float mPosWeight;               // +0x24
    char pad28[0x68 - 0x28];
    float mArg68[4];                // +0x68 (rotation-channel state)
    float mRotWeight;               // +0x78
    char pad7c[0xcc - 0x7c];
    AnimAux mAux[6];                // +0xcc
    uint32_t pad1bc;                // +0x1bc
    Vector3 mPrevPos;               // +0x1c0
    Quaternion mPrevRot;            // +0x1cc
    char pad1dc[0x1f0 - 0x1dc];
};

struct BoneBinding {                // 16 bytes
    unsigned __int64 mLayerMask;    // +0x00
    uint32_t mChannelMask;          // +0x08 (low 24 bits)
    uint8_t mBone;                  // +0x0c
    uint8_t mAnim;                  // +0x0d
    uint8_t mParent;                // +0x0e
    uint8_t mFlags;                 // +0x0f
};

template <typename T>
struct vector_s0099e110 {           // eastl::vector (begin, end, capacity, allocator)
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
};

struct AnimState {
    uint32_t pad0[7];
    vector_s0099e110<BoneBinding> mBindings;  // +0x1c
};

struct AnimSet {
    void* mpData;                   // +0x00
    uint32_t pad04;
    AnimState* mpState;             // +0x08
    uint32_t mLayer;                // +0x0c
    uint32_t pad10;
    AnimInstance* mpAnims;          // +0x14
    uint32_t pad18[5];
    Vector3 mPosLocal;              // +0x2c
    float mPosLocalWeight;          // +0x38
    Quaternion mRotLocal;           // +0x3c
    float mRotLocalWeight;          // +0x4c
    Vector3 mPos;                   // +0x50
    float mPosWeight;               // +0x5c
    Quaternion mRot;                // +0x60
    float mRotWeight;               // +0x70
};

struct BodyState;

struct CreatureInstance {
    char pad0[0x110];
    float mChannelPhase;            // +0x110
    float mChannelWeight;           // +0x114
    Vector3 mPos;                   // +0x118
    float mPosWeight;               // +0x124
    Quaternion mRot;                // +0x128
    float mRotWeight;               // +0x138
    Vector3 mDeltaPosLocal;         // +0x13c
    float mDeltaPosLocalWeight;     // +0x148
    Quaternion mDeltaRotLocal;      // +0x14c
    float mDeltaRotLocalWeight;     // +0x15c
    Vector3 mDeltaPos;              // +0x160
    float mDeltaPosWeight;          // +0x16c
    Quaternion mDeltaRot;           // +0x170
    float mDeltaRotWeight;          // +0x180
    Vector3 mDeltaPos2;             // +0x184
    float mDeltaPos2Weight;         // +0x190
    Quaternion mDeltaRot2;          // +0x194
    float mDeltaRot2Weight;         // +0x1a4
    uint8_t mHasLocalMotion;        // +0x1a8
    uint8_t mHasMotion;             // +0x1a9
    char pad1aa[0x2e4 - 0x1aa];
    BodyState* mpBodies;            // +0x2e4
};

void __cdecl EvaluateBoneTransform(AnimHeader* header, Vector3* parentPos, AnimChannel* posChannel,
                                   float* arg18, AnimChannel* rotChannel, float* arg68,
                                   CreatureInstance* creature, BodyState* body, Vector3* rootPos,
                                   Quaternion* rootRot, Vector3* outPos, Quaternion* outRot,
                                   int flags);                                  // @ 0x009b0e90
Quaternion __cdecl QuatAccumulate(const Quaternion& a, const Quaternion& b);   // @ 0x0099cba0
__declspec(noinline) Quaternion __cdecl QuatMultiply(const Quaternion& a, const Quaternion& b);     // @ 0x0099c0b0
Vector3 __cdecl QuatRotateInverse(const Quaternion& q, const Vector3& v);      // @ 0x0099c310

inline Quaternion operator*(const Quaternion& q, float s) {
    return Quaternion(q.x * s, q.y * s, q.z * s, q.w * s);
}

// @ 0x0099e110
void __cdecl AccumulateAnimationMotion(float weight, CreatureInstance* creature, AnimSet* set,
                                       bool applyToCreature, bool applyToSet, bool skipDeltas)
{
    if (weight <= 0.0f)
        return;

    unsigned __int64 layerMask = (unsigned __int64)1 << set->mLayer;
    BodyState* bodies = creature->mpBodies;
    uint32_t bindCount = set->mpState->mBindings.size();
    for (uint32_t b = 0; b < bindCount; b++) {
        BoneBinding* bind = &set->mpState->mBindings[b];
        if ((bind->mFlags & 1) == 0 || (bind->mFlags & 8) != 0)
            continue;
        if ((bind->mLayerMask & layerMask) == 0)
            continue;

        AnimInstance* anim = &set->mpAnims[bind->mAnim];
        AnimHeader* header = &anim->mpData->mHeader;
        int bindFlags = bind->mFlags & 2;
        if ((anim->mFlags & 2) != 0) {
            uint32_t kind = header->mKind & 0x100003;
            if (kind == 0x100000)
                creature->mHasLocalMotion |= 1;
            else if (kind == 0x100001)
                creature->mHasMotion |= 1;
        }

        AnimData* data = anim->mpData;
        uint32_t channelMask = bind->mChannelMask & 0xffffff;
        AnimChannel* posChannel = data->FindChannel(1);
        uint32_t posMask = posChannel ? 1u << (posChannel - data->mpChannels) : 0;
        AnimChannel* rotChannel = data->FindChannel(2);
        uint32_t rotMask = rotChannel ? 1u << (rotChannel - data->mpChannels) : 0;

        if ((channelMask & (rotMask | posMask)) != 0 && weight > 0.0f) {
            Vector3 pos(0.0f, 0.0f, 0.0f);
            Quaternion rot(0.0f, 0.0f, 0.0f, 1.0f);
            Vector3 origin(0.0f, 0.0f, 0.0f);
            Quaternion identity(0.0f, 0.0f, 0.0f, 1.0f);
            EvaluateBoneTransform(header, &origin, posChannel, anim->mArg18, rotChannel, anim->mArg68,
                                  creature, bodies, &origin, &identity, &pos, &rot, bindFlags);

            if ((channelMask & posMask) != 0) {
                float pw = anim->mPosWeight * weight;
                if (pw > 0.0f) {
                    if (applyToSet) {
                        if ((header->mKind & 0x100003) == 0x100000) {
                            set->mPosLocal.x = set->mPosLocal.x + pos.x * pw;
                            set->mPosLocal.y = pos.y * pw + set->mPosLocal.y;
                            set->mPosLocal.z = set->mPosLocal.z + pos.z * pw;
                            set->mPosLocalWeight = set->mPosLocalWeight + pw;
                        } else {
                            set->mPos.x = pos.x * pw + set->mPos.x;
                            set->mPos.y = set->mPos.y + pos.y * pw;
                            set->mPos.z = pos.z * pw + set->mPos.z;
                            set->mPosWeight = set->mPosWeight + pw;
                        }
                    }
                    if (applyToCreature) {
                        if ((header->mKind & 0x100003) == 0x100000) {
                            creature->mPos.x = creature->mPos.x + pos.x * pw;
                            creature->mPos.y = pos.y * pw + creature->mPos.y;
                            creature->mPos.z = creature->mPos.z + pos.z * pw;
                            creature->mPosWeight = pw + creature->mPosWeight;
                        }
                        if (!skipDeltas) {
                            if ((header->mKind & 0x100003) == 0x100000) {
                                if ((anim->mFlags & 2) == 0) {
                                    creature->mDeltaPosLocal.x = (pos.x - anim->mPrevPos.x) * pw + creature->mDeltaPosLocal.x;
                                    creature->mDeltaPosLocal.y = creature->mDeltaPosLocal.y + (pos.y - anim->mPrevPos.y) * pw;
                                    creature->mDeltaPosLocal.z = (pos.z - anim->mPrevPos.z) * pw + creature->mDeltaPosLocal.z;
                                    creature->mDeltaPosLocalWeight = creature->mDeltaPosLocalWeight + pw;
                                }
                            } else {
                                Vector3 d((pos.x - anim->mPrevPos.x) * pw, (pos.y - anim->mPrevPos.y) * pw,
                                          (pos.z - anim->mPrevPos.z) * pw);
                                Vector3 r = QuatRotateInverse(anim->mPrevRot, d);
                                creature->mDeltaPos.x = creature->mDeltaPos.x + r.x;
                                creature->mDeltaPos.y = r.y + creature->mDeltaPos.y;
                                creature->mDeltaPos.z = creature->mDeltaPos.z + r.z;
                                creature->mDeltaPosWeight = pw + creature->mDeltaPosWeight;
                                if ((anim->mFlags & 2) == 0) {
                                    creature->mDeltaPos2.x = creature->mDeltaPos2.x + r.x;
                                    creature->mDeltaPos2.y = r.y + creature->mDeltaPos2.y;
                                    creature->mDeltaPos2.z = creature->mDeltaPos2.z + r.z;
                                    creature->mDeltaPos2Weight = creature->mDeltaPos2Weight + pw;
                                }
                            }
                        }
                        anim->mPrevPos.x = pos.x;
                        anim->mPrevPos.y = pos.y;
                        anim->mPrevPos.z = pos.z;
                    }
                }
            }

            if ((channelMask & rotMask) != 0) {
                float rw = anim->mRotWeight * weight;
                if (rw > 0.0f) {
                    if (applyToSet) {
                        if ((header->mKind & 0x100003) == 0x100000) {
                            set->mRotLocal = QuatAccumulate(set->mRotLocal, rot * rw);
                            set->mRotLocalWeight = rw + set->mRotLocalWeight;
                        } else {
                            set->mRot = QuatAccumulate(set->mRot, rot * rw);
                            set->mRotWeight = set->mRotWeight + rw;
                        }
                    }
                    if (applyToCreature) {
                        if ((header->mKind & 0x100003) == 0x100000) {
                            creature->mRot = QuatAccumulate(creature->mRot, rot * rw);
                            creature->mRotWeight = creature->mRotWeight + rw;
                        }
                        if (!skipDeltas) {
                            if ((header->mKind & 0x100003) == 0x100000) {
                                if ((anim->mFlags & 2) == 0) {
                                    Quaternion inv(-anim->mPrevRot.x, -anim->mPrevRot.y, -anim->mPrevRot.z,
                                                   anim->mPrevRot.w);
                                    Quaternion d = QuatMultiply(rot * rw, inv);
                                    creature->mDeltaRotLocal = QuatAccumulate(creature->mDeltaRotLocal, d);
                                    creature->mDeltaRotLocalWeight = creature->mDeltaRotLocalWeight + rw;
                                }
                            } else {
                                Quaternion inv(-anim->mPrevRot.x, -anim->mPrevRot.y, -anim->mPrevRot.z,
                                               anim->mPrevRot.w);
                                Quaternion d = QuatMultiply(rot * rw, inv);
                                creature->mDeltaRot = QuatAccumulate(creature->mDeltaRot, d);
                                creature->mDeltaRotWeight = rw + creature->mDeltaRotWeight;
                                if ((anim->mFlags & 2) == 0) {
                                    creature->mDeltaRot2 = QuatAccumulate(creature->mDeltaRot2, d);
                                    creature->mDeltaRot2Weight = creature->mDeltaRot2Weight + rw;
                                }
                            }
                        }
                        anim->mPrevRot.x = rot.x;
                        anim->mPrevRot.y = rot.y;
                        anim->mPrevRot.z = rot.z;
                        anim->mPrevRot.w = rot.w;
                    }
                }
            }
        }

        channelMask &= ~rotMask & ~posMask;
        uint32_t count = anim->mpData->mChannelCount;
        if (channelMask != 0) {
            for (uint32_t i = 0; i < count; i++) {
                if ((channelMask & (1 << i)) == 0)
                    continue;
                AnimChannel* ch = &anim->mpData->mpChannels[i];
                if ((ch->mFlags & 0xf) != 3)
                    continue;
                AnimAux& aux = anim->mAux[ch->mIndex - 3];
                float cw = aux.mWeight * weight;
                creature->mChannelWeight = creature->mChannelWeight + cw;
                creature->mChannelPhase = creature->mChannelPhase + aux.mPhase * cw;
            }
        }
    }
}

} // namespace e110
// ---- items of slice s0099e110 end

// @ 0x0099ecb0
S99ecb0* S99ecb0::f(int p)
{
  int old = *(int*)this;
  if (p != old) {
    if (p) *(int*)(p + 0x114) += 1;
    *(int*)this = p;
    if (old) ((S99d060*)(size_t)old)->f();
  }
  return this;
}

extern "C" unsigned char g_015504dc[];
struct ArrayElement;
typedef void (ArrayElement::*ElementCtorDtor)();
void __stdcall VectorConstructorIterator(void* p, unsigned int size, int count, ElementCtorDtor ctor);   // 0x00401930
// @ 0x0099ece0
S99ece0* S99ece0::f()
{
    int t1008 = (int)this + 36;
    int t1009 = 3;
    do {
        *(float*)t1008 = (float)(float)0;
        *(float*)((char*)t1008 + 4) = (float)(float)0;
        *(unsigned char*)((char*)t1008 + 8) = (unsigned char)(0);
        *(unsigned char*)((char*)t1008 + 9) = (unsigned char)(0);
        *(unsigned short*)((char*)t1008 + 10) = (unsigned short)(0);
        t1008 = t1008 + 16;
        t1009 = t1009 - 1;
    } while (t1009 >= 0);
    int t1012 = (int)this + 120;
    int t1013 = 0 + 4;
    do {
        *(float*)t1012 = (float)(float)0;
        *(float*)((char*)t1012 + 4) = (float)(float)0;
        *(unsigned char*)((char*)t1012 + 8) = (unsigned char)(0);
        *(unsigned char*)((char*)t1012 + 9) = (unsigned char)(0);
        *(unsigned short*)((char*)t1012 + 10) = (unsigned short)(0);
        t1012 = t1012 + 16;
        t1013 = t1013 - 1;
    } while (t1013 >= 0);
    int t1015 = 0 + 5;
    int t1016 = (int)this + 208;
    do {
        ((void (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))&VectorConstructorIterator)(t1016, 16, 2, (unsigned int)&FUN_0099cf50);
        t1016 = t1016 + 40;
        t1015 = t1015 - 1;
    } while (t1015 >= 0);
    memset((void*)this, (int)0, 440);
    *(int*)((char*)this + 4) = (int)(*(int*)g_015504dc);
    *(int*)g_015504dc = (int)((int)(*(int*)g_015504dc) + 1);
    return (S99ece0*)this;
}

// @ 0x0099ed90
void* __cdecl ReadAnimationStaticDataFromStreamWrapper(saStreamWrapper* s, const char* name, unsigned int instanceId)
{
    void* data = 0;
    int size = s->vSize();
    if (size <= 0)
        return 0;
    void* src = operator new[]((unsigned int)size, "Anim/Anim", 0, 0, 0, 0);
    s->vRead((char*)src, (unsigned int)size);

    for (bool _run = true; _run; _run = false, operator delete(src)) {
        unsigned int magic = *(unsigned int*)src;
        if (magic != 0x4d494e41) {
            if (magic == 0x67726f75 || magic == 0x756f7267) {
                continue;
            }
            const char* who = name ? name : "";
            EA_Log("Unknown magic value (0x%08x) in animation, instance id: 0x%08x (\"%s\")\n", magic,
                   instanceId, who);
            continue;
        }

        unsigned int version = *(unsigned int*)((char*)src + 8);
        bool badVersion = false;
        if (version > 0x19)
            badVersion = true;
        else if (version < 6)
            badVersion = true;
        if (!badVersion) {
            data = src;
            unsigned int need = nSPCreatureAnim::ComputeAnimationStaticDataSizeBytesForVersion((nSPCreatureAnim::latest_version::animation_static_data*)src);
            if ((unsigned int)size == need) {
                src = 0;
            } else {
                data = operator new[](need, "Anim/Anim", 0, 0, 0, 0);
                VecBoolInsert(data, src, (unsigned int)size);
            }

            bool corrupt = false;
            if (data && *(unsigned int*)((char*)data + 4) &&
                *(unsigned int*)((char*)data + 0x14c)) {
                unsigned int n = *(unsigned int*)((char*)data + 0x14c);
                int* tbl = (int*)((char*)data + *(unsigned int*)((char*)data + 0x150));
                for (unsigned int i = 0; i < n; i++) {
                    int* p = (int*)((char*)data + tbl[i]);
                    int off = *p;
                    if (off > (int)*(unsigned int*)((char*)data + 4)) {
                        corrupt = true;
                        break;
                    }
                    *p = off + (int)data;
                }
                if (!corrupt && UpdateAnimationStaticDataVersion(data, need)) {
                    *(unsigned int*)((char*)data + 0x118) &= ~2u;
                    *(unsigned int*)((char*)data + 4) = need;
                    *(unsigned int*)((char*)data + 0x110) = instanceId;
                    *(unsigned int*)((char*)data + 0x114) = 0;
                    *(unsigned int*)((char*)data + 0x12c) = gNextAnimationSerial++;
                    *(unsigned int*)((char*)data + 0x130) = version;
                    DisableUnusedDeforms((nSPCreatureAnim::latest_version::animation_static_data *)data);
                    continue;
                }
            }

            const char* who = name ? name : "";
            EA_Log("reading corrupt animation, instance id: 0x%08x (\"%s\")\n", instanceId, who);
            if (data)
                operator delete(data);
            data = 0;
            operator delete(src);
            break;
        } else {
            _ReadWriteBarrier();
            const char* who = name ? name : "";
            unsigned int badVer = *(unsigned int*)((char*)src + 8);
            EA_Log("Bad version (%d) in animation, instance id: 0x%08x (\"%s\")\n", badVer,
                   instanceId, who);
            if ((unsigned int)src & 0x400)
                operator delete[](src);
            else
                operator delete[](src);
            break;
        }
    }
    return data;
}

// @ 0x0099efa0
struct Pair8 { int a, b; };
extern "C" char* FUN_0099efa0(char* first, char* last, char* dst) throw(...)
{
  Pair8* f = (Pair8*)first; Pair8* d = (Pair8*)dst;
  for (; f != (Pair8*)last; ++f, ++d)
    if (d) *d = *f;
  return (char*)d;
}

extern void* g_vt_01446dd8; // 0x01446dd8

// @ 0x0099efd0
__declspec(noinline) int FUN_0099efd0(char* name, int arg)
{
  int result = 0;
  if (name != 0) {
    void* file = fopen(name, "rb");
    if (file != 0) {
      struct { void* vt; void* fp; } local;
      local.vt = &g_vt_01446dd8;
      local.fp = file;
      result = (int)(size_t)ReadAnimationStaticDataFromStreamWrapper((saStreamWrapper*)&local, name, arg);
      fclose(file);
    }
  } else if (arg != 0) {
    result = nSPCreatureAnim::LoadAnimationStaticDataFromResource(arg);
  }
  return result;
}

// @ 0x0099f050
void S99f050::f()
{  struct Slot { int v; int pad[9]; };
  int edi = 0x3f;
  Slot* p = (Slot*)((char*)this + 0xc2c);
  do {
    --p;
    int v = p->v;
    if (v && *(int*)(v - 4) != 0) operator delete[]((void*)v);
  } while (--edi >= 0);}

// @ 0x0099f090
S99f090* S99f090::f()
{
  S99f090* self = this;
  int* p = (int*)this;
  p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0; p[5] = 0;
  p[7] = 0; p[8] = 0; p[9] = 0; p[0xc] = 0;
  return self;
}

// @ 0x0099f0b0
__declspec(noinline) int nSPCreatureAnim::RefBlock::Release()
{
    int local[2];
    local[0] = mRefCount - 1;
    local[1] = 0;

    int* selected = &local[0];
    if (local[0] > 0)
        selected = &local[0];
    else
        selected = &local[1];

    int count = *selected;
    mRefCount = count;
    if (count > 0)
        return count;

    mRefCount = 1;
    _ReadWriteBarrier();
    if (mpBuffer != 0 && ((FreedBlockHeader*)mpBuffer)[-1].mFlags != 0)
        operator delete[](mpBuffer);
    operator delete[](this);
    return 0;
}

#pragma inline_depth()     // the default: the pieces below are inlined
// The pieces CloneAnim is built from.
// Turns pointers into offsets from the start of the new block, for its table of pointers to fix up after loading.
struct AnimBlockBase {
    char* mpBase;
    uint32_t OffsetOf(const void* p) const { return (uint32_t)((const char*)p - mpBase); }
};
struct AnimQuat { float x, y, z, w; };
// Unfiltered clones keep every group; filtered ones those that are usable and either always kept or have a kept channel.
static __forceinline bool KeepGroup(const AnimGroup* group)
{
    if (!(group->flags & 1))
        return false;
    if (group->flags & 8)
        return true;
    for (uint32_t c = 0; c < group->channelCount; ++c)
        if (group->channels[c].flags & 0x10)
            return true;
    return false;
}
static __forceinline bool KeepChannel(const AnimChannel_s0099_f0b0& channel, bool filterOn)
{
    return (channel.flags & 0x10) || !filterOn || !(channel.flags & 0xf);
}
static __forceinline const AnimChannel_s0099_f0b0* FindEventChannel(const AnimChannel_s0099_f0b0* channels, uint32_t count)
{
    for (uint32_t c = 0; c < count; ++c)
        if ((channels[c].flags & 0xf) == 0 && channels[c].pad04)
            return &channels[c];
    return 0;
}
static __forceinline const AnimChannel_s0099_f0b0* FindEventChannel(const AnimGroup* group)
{
    return FindEventChannel(group->channels, group->channelCount);
}
// eastl::copy for a plain type
static __forceinline AnimEvent* CopyEvents(const AnimEvent* first, const AnimEvent* last, AnimEvent* dest)
{
    memcpy(dest, first, (size_t)((uint32_t)last - (uint32_t)first));
    return dest + (last - first);
}

// @ 0x0099f110
AnimHeader_s0099_f0b0* CloneAnim(AnimHeader_s0099_f0b0* src, bool filterOn)
{
    uint32_t eventCount = 0;
    uint32_t stringBytes = 0;
    uint8_t hasWeight = 0;
    uint32_t size = 0x200;                      // the header and its group table, then everything kept
    uint32_t fixupCount = 2;
    uint32_t groupCount = 0;
    uint32_t groupIdx[64];
    for (uint32_t gi = 0; gi < src->groupCount; ++gi) {
        const AnimGroup* const group = src->groups[gi];
        if (!filterOn || KeepGroup(group)) {
            size += 0xe8;
            fixupCount += 4;
            groupIdx[groupCount++] = gi;
            for (uint32_t c = 0; c < group->channelCount; ++c) {
                const uint32_t flags = group->channels[c].flags;
                if ((flags & 0x10) || !filterOn || !(flags & 0xf))
                    size += 0x20 + kAnimElemSize[flags & 0xf] * group->frameCount;
            }
            if (group->flags) {
                const AnimChannel_s0099_f0b0* const events = FindEventChannel(group);
                const char* frame = group->frameData + events->offset;
                for (uint32_t f = 0; f < group->frameCount; ++f, frame += events->stride) {
                    const AnimEventRef* const ref = (const AnimEventRef*)frame;
                    if (ref->count) {
                        const uint32_t count = ref->count;
                        eventCount += count;
                        const uint32_t first = ref->first;
                        for (uint32_t e = first; e < first + count; ++e) {
                            const AnimEvent& event = src->events[e];
                            if (event.weight > 0.0f)
                                hasWeight |= 1;
                            switch (event.flags & 0xc0) {
                            case 0x40:
                            case 0x80:
                                if (event.str) {
                                    stringBytes += strlen(event.str) + 1;
                                    ++fixupCount;
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    const uint32_t fixupOffset = size;
    size += fixupCount * 4;
    const uint32_t eventOffset = size;
    size += eventCount * 0x60 + stringBytes;
    const uint32_t padding = ((size + 3) & ~3u) - size;
    size += padding;
    char* cursor = (char*)operator new[](size, "Anim/Anim", 0, 0, 0, 0);
    memset(cursor + size - padding, 0, padding);
    uint32_t* fixup = (uint32_t*)(cursor + fixupOffset);
    AnimEvent* const newEvents = (AnimEvent*)(eventOffset + cursor);
    char* strings = eventCount * 0x60 + cursor + eventOffset;
    AnimBlockBase block;
    block.mpBase = cursor;
    AnimHeader_s0099_f0b0* const dst = (AnimHeader_s0099_f0b0*)cursor;
    {
        const uint32_t kept = dst->pad114;
        *dst = *src;
        dst->pad114 = kept;
    }
    dst->serial = g_animSerial++;
    uint32_t eventIndex = 0;
    dst->size = size;
    dst->magic = 0x4d494e41;
    dst->version = 0x19;
    {
        const uint32_t length = strlen(dst->name);
        memset(dst->name + length + 1, 0, 0x103 - length);
    }
    dst->eventCount = eventCount;
    dst->events = newEvents;
    dst->groupCount = groupCount;
    dst->fixupCount = fixupCount;
    dst->pad114 = 0;
    dst->fixupOffset = fixupOffset;
    *fixup++ = 0x140;
    *fixup++ = 0x148;
    AnimGroup** const table = (AnimGroup**)(cursor += 0x200);
    if (hasWeight)
        dst->flags |= 1;
    else
        dst->flags &= ~1u;
    uint32_t tableOffset = block.OffsetOf(table);
    dst->groups = table;
    for (uint32_t k = 0; k < groupCount; ++k) {
        *fixup++ = tableOffset;
        tableOffset += 4;
    }
    cursor += groupCount * 4;

    uint32_t kept = 0;
    for (uint32_t j = 0; j < groupCount; ++j) {
        const AnimGroup* const from = src->groups[groupIdx[j]];
        dst->groups[j] = (AnimGroup*)cursor;
        AnimGroup* const group = (AnimGroup*)cursor;
        *group = *from;
        {
            const uint32_t length = strlen(group->name);
            memset(group->name + length + 1, 0, 0x7f - length);
        }
        group->owner = dst;
        *fixup++ = block.OffsetOf(&group->owner);
        *fixup++ = block.OffsetOf(&group->frameData);
        *fixup++ = block.OffsetOf(&group->channels);
        cursor += 0xe4;
        group->channels = (AnimChannel_s0099_f0b0*)cursor;
        kept = 0;
        uint32_t stride = 0;
        uint32_t channelIdx[9];
        for (uint32_t c = 0, count = from->channelCount; c < count; ++c) {
            const AnimChannel_s0099_f0b0& channel = from->channels[c];
            if (KeepChannel(channel, filterOn)) {
                channelIdx[kept] = c;
                group->channels[kept] = channel;
                stride += kAnimElemSize[channel.flags & 0xf];
                ++kept;
            }
        }
        cursor += kept * 0x20;
        group->channelCount = kept;
        uint32_t c, offset;
        for (c = 0, offset = 0; c < group->channelCount; ++c) {
            AnimChannel_s0099_f0b0& channel = group->channels[c];
            channel.offset = offset;
            channel.stride = stride;
            offset += kAnimElemSize[channel.flags & 0xf];
        }
        group->frameData = cursor;
        for (uint32_t f = 0, frameCount = from->frameCount; f < frameCount; ++f) {
            for (uint32_t c = 0; c < kept; ++c) {
                const AnimChannel_s0099_f0b0& channel = from->channels[channelIdx[c]];
                char* const element = cursor;
                const uint32_t elementSize = kAnimElemSize[channel.flags & 0xf];
                memcpy(element, from->frameData + (channel.stride * f + channel.offset), elementSize);
                if ((channel.flags & 0xf) == 2) {
                    // a rotation: a quaternion that is all but zero becomes the identity
                    AnimQuat& q = *(AnimQuat*)cursor;
                    if (q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w < g_13f11c8) {
                        q.x = 0;
                        q.y = 0;
                        q.z = 0;
                        q.w = DAT_01485720;
                    }
                }
                cursor += elementSize;
                if (!(channel.flags & 0xf)) {
                    AnimEventRef* const ref = (AnimEventRef*)element;
                    if (ref->count) {
                        const uint32_t first = ref->first;
                        const uint32_t count = ref->count;
                        CopyEvents(src->events + first, src->events + (first + ref->count), newEvents + eventIndex);
                        ref->first = (uint16_t)eventIndex;
                        AnimEvent* const copies = newEvents + eventIndex;
                        for (uint32_t r = 0; r < count; ++r) {
                            AnimEvent& event = copies[r];
                            switch (event.flags & 0xc0) {
                            case 0x40:
                            case 0x80:
                                if (event.str) {
                                    const char* const text = event.str;
                                    const uint32_t length = strlen(text) + 1;
                                    event.str = strings;
                                    *fixup++ = block.OffsetOf(&event.str);
                                    event.flags = (event.flags & ~0x80u) | 0x40;
                                    for (const char* p = text; p != text + length; ++p)
                                        strings[p - text] = *p;
                                    strings += length;
                                }
                            }
                        }
                        eventIndex += count;
                    }
                }
            }
        }
    }
    return dst;
}
#pragma inline_depth(0)

// @ 0x0099f8b0
static __declspec(noinline) nSPCreatureAnim::variant_helper* __cdecl FUN_0099f8b0(
    nSPCreatureAnim::variant_helper* dest, nSPCreatureAnim::bind_record_helper* helper)
{
    dest->records = helper->records;
    dest->BindHelper = helper;

    int i = 0x3f;
    uint** p = &dest->variant_sets[0].bidxs.mpCapacity;
    do {
        p[-2] = 0;
        p[-1] = 0;
        p[0] = 0;
        p += sizeof(nSPCreatureAnim::variant_helper::variant_set) / sizeof(uint*);
    } while (--i >= 0);

    dest->animation = helper->animation;
    dest->creature = helper->creature;
    return dest;
}
inline nSPCreatureAnim::variant_helper::variant_helper(nSPCreatureAnim::bind_record_helper* helper)
{
    FUN_0099f8b0(this, helper);
}

// One channel's value in a frame.
struct AnimElement {
    const char* mpData;
    uint32_t    mSize;
};
// @ 0x0099f900
extern "C" __declspec(noinline) void __cdecl FUN_0099f900(int arg1, int arg2, PaintSource* source, uint32_t count, int baseOffset) throw(...)
{
    char* base = (char*)arg2;
    for (uint32_t i = 0; i < count; i++) {
        const PaintSource::PaintRec* rec = &source->mRecs[i];
        if (rec->mIndex < 9) {
            AnimElement element;
            element.mpData = base + rec->mStride * arg1;
            element.mSize = kAnimElemSize[rec->mFlags & 0xf];
            element.mpData += rec->mOffset;
            memcpy((char*)kAnimChunkTable[rec->mIndex].mpData + baseOffset, element.mpData, element.mSize);
        }
    }
}

#pragma inline_depth()     // the default: the pieces below are inlined
typedef nSPCreatureAnim::latest_version::hermite_spline_params SplineParams;
typedef nSPCreatureAnim::latest_version::key_data_frame_info FrameInfo;
typedef nSPCreatureAnim::latest_version::key_data_vector3 PositionKey;
typedef nSPCreatureAnim::latest_version::key_data_quaternion RotationKey;
typedef nSPCreatureAnim::latest_version::key_data_float32 FloatKey;
typedef checkerlib::vector_4 Rotation;
// Straight interpolation between two rotations, made unit length again.
static __forceinline Rotation Lerp(const Rotation& a, const Rotation& b, const float& t)
{
    return checkerlib::Normalize(port_0099cba0::QuatAccumulate(a * (1.0f - t), b * t), 0);
}
// Frames from one key to the next; a looping track's next key can come before.
static __forceinline float FramesSince(const FrameInfo& from, const FrameInfo& to, float lastFrame)
{
    if (to.FrameI >= from.FrameI)
        return (float)(to.FrameI - from.FrameI);
    return lastFrame - (float)from.FrameI;
}
static __forceinline float FramesUntil(const FrameInfo& from, const FrameInfo& to)
{
    return (float)(to.FrameI >= from.FrameI ? to.FrameI - from.FrameI : to.FrameI);
}
// The tangent leaving a key, scaled to the frames up to the next one.
template <class Key>
static __forceinline float OutTangent(const Key& k0, const Key& k1, const Key& k2, int c, const FrameInfo* f0, const FrameInfo* f1, const FrameInfo* f2, float lastFrame)
{
    const float before = FramesSince(*f0, *f1, lastFrame);
    const float after = FramesUntil(*f1, *f2);
    switch (k1.Splines[c].OutTanFlags & SplineParams::HERMITE_TANGENT_MODE_MASK) {
    case SplineParams::HERMITE_TANGENT_MODE_AUTO_SMOOTH:
        return (k2.Floats[c] - k0.Floats[c]) / (after + before) * after;
    case SplineParams::HERMITE_TANGENT_MODE_AUTO_LINEAR:
        return k2.Floats[c] - k1.Floats[c];
    case SplineParams::HERMITE_TANGENT_MODE_MANUAL:
        return k1.Splines[c].norm_tan_out * after;
    }
    return 0.0f;
}
// The tangent arriving at a key, scaled to the frames since the last one.
template <class Key>
static __forceinline float InTangent(const Key& k1, const Key& k2, const Key& k3, int c, const FrameInfo* f1, const FrameInfo* f2, const FrameInfo* f3, float lastFrame)
{
    const float before = FramesSince(*f1, *f2, lastFrame);
    const float after = FramesUntil(*f2, *f3);
    switch (k2.Splines[c].InTanFlags & SplineParams::HERMITE_TANGENT_MODE_MASK) {
    case SplineParams::HERMITE_TANGENT_MODE_AUTO_SMOOTH:
        return (k3.Floats[c] - k1.Floats[c]) / (after + before) * before;
    case SplineParams::HERMITE_TANGENT_MODE_AUTO_LINEAR:
        return k2.Floats[c] - k1.Floats[c];
    case SplineParams::HERMITE_TANGENT_MODE_MANUAL:
        return k2.Splines[c].norm_tan_in * before;
    }
    return 0.0f;
}
static __forceinline float ClampWeight(float f)
{
    if (!(f > 0.0f))
        f = 0.0f;
    else if (f > 1.0f)
        f = 1.0f;
    return f;
}
// The channel holding each key's frame number and events.
static __forceinline const Channel* FindFrameChannel(const Channel* channels, u32 count)
{
    for (u32 i = 0; i < count; ++i) {
        if ((channels[i].flags & 0xf) == 0 && channels[i].keyed)
            return &channels[i];
    }
    return 0;
}
static __forceinline char* KeyAt(char* data, const Channel* channel, int index) 
{
    return data + channel->stride * index + channel->offset;
}

// @ 0x0099f970
// Evaluates every enabled channel of a track at a time between its keys; whether the time falls exactly on a key.
bool EvaluateTrack(float time, int upper, Track* track, u32* out, int* keyIndex)
{
    if (track->keyCount == 0)
        return false;

    int before, lower, after;
    FUN_0099c9f0((int)track, &upper, &before, &lower, &after);
    const float lastFrame = track->desc->wrapTime - 1.0f;
    const u32 count = track->channelCount;
    const Channel* const found = FindFrameChannel(track->channels, count);
    const Channel* const frames = found;
    int index = upper;
    const FrameInfo* const key1 = (const FrameInfo*)KeyAt(track->data, frames, lower);
    const FrameInfo* const key2 = (const FrameInfo*)KeyAt(track->data, frames, index);
    nSPCreatureAnim::fat_key* const pose = (nSPCreatureAnim::fat_key*)out;
    if (lower == index) {
        FUN_0099f900(lower, (int)track->data, (PaintSource*)track->channels, count, (int)out);
    } else {
        const FrameInfo* const key0 = (const FrameInfo*)KeyAt(track->data, frames, before);
        const FrameInfo* const key3 = (const FrameInfo*)KeyAt(track->data, frames, after);
        const float s = (time - (float)key1->FrameI) / (float)(key2->FrameI - key1->FrameI);
        // the cubic Hermite basis: weights of the two values and of the two tangents
        const float s2 = s * s;
        const float s3 = s2 * s;
        const float h00 = 1.0f - s2 * 3.0f + s3 * 2.0f;
        const float h01 = s2 * 3.0f - s3 * 2.0f;
        const float h10 = s - s2 * 2.0f + s3;
        const float h11 = s3 - s2;
        for (u32 i = 0; i < count; ++i) {
            const Channel* const channel = &track->channels[i];
            if (!(channel->flags & 0x10))
                continue;
            switch (channel->flags & 0xf) {
            case 1: {
                const PositionKey& k0 = *(const PositionKey*)KeyAt(track->data, channel, before);
                const PositionKey& k1 = *(const PositionKey*)KeyAt(track->data, channel, lower);
                const PositionKey& k2 = *(const PositionKey*)KeyAt(track->data, channel, index);
                const PositionKey& k3 = *(const PositionKey*)KeyAt(track->data, channel, after);
                float tangentOut, tangentIn;
                for (int c = 0; c < 3; ++c) {
                    tangentOut = OutTangent(k0, k1, k2, c, key0, key1, key2, lastFrame);
                    tangentIn = InTangent(k1, k2, k3, c, key1, key2, key3, lastFrame);
                    pose->Pos.Floats[c] = k2.Floats[c] * h01 + k1.Floats[c] * h00 + tangentIn * h11 + tangentOut * h10;
                }
                tangentOut = OutTangent(k0, k1, k2, 3, key0, key1, key2, lastFrame);
                tangentIn = InTangent(k1, k2, k3, 3, key1, key2, key3, lastFrame);
                pose->Pos.Weight = ClampWeight(k1.Floats[3] * h00 + k2.Floats[3] * h01 + tangentIn * h11 + tangentOut * h10);
            } break;
            case 2: {
                const RotationKey& k0 = *(const RotationKey*)KeyAt(track->data, channel, before);
                const RotationKey& k1 = *(const RotationKey*)KeyAt(track->data, channel, lower);
                const RotationKey& k2 = *(const RotationKey*)KeyAt(track->data, channel, index);
                const RotationKey& k3 = *(const RotationKey*)KeyAt(track->data, channel, after);
                const Rotation q1 = k1.Q;
                const Rotation q2 = k2.Q;
                Rotation q0, q3;
                switch (k1.Splines[0].OutTanFlags & SplineParams::HERMITE_TANGENT_MODE_MASK) {
                case SplineParams::HERMITE_TANGENT_MODE_AUTO_LINEAR: q0 = FUN_0099cc70(q1, q2, -1.0f); break;
                case SplineParams::HERMITE_TANGENT_MODE_AUTO_ZERO: q0 = q2; break;
                default: q0 = k0.Q; break;
                }
                switch (k2.Splines[0].InTanFlags & SplineParams::HERMITE_TANGENT_MODE_MASK) {
                case SplineParams::HERMITE_TANGENT_MODE_AUTO_LINEAR: q3 = FUN_0099cc70(q2, q1, -1.0f); break;
                case SplineParams::HERMITE_TANGENT_MODE_AUTO_ZERO: q3 = k1.Q; break;
                default: q3 = k3.Q; break;
                }
                // a cubic through the four rotations: three passes of blending neighbours
                if (g_quatBlendFlag) {
                    const Rotation a = FUN_0099cc70(q0, q1, s + 1.0f);
                    const Rotation b = checkerlib::Normalize(port_0099cba0::QuatAccumulate(q1 * (1.0f - s), q2 * s), 0);
                    const Rotation c = FUN_0099cc70(q2, q3, s - 1.0f);
                    const Rotation d = Lerp(a, b, (s + 1.0f) * 0.5f);
                    const Rotation e = Lerp(b, c, s * 0.5f);
                    pose->Rot.Q = checkerlib::Normalize(port_0099cba0::QuatAccumulate(d * (1.0f - s), e * s), 0);
                } else {
                    const Rotation a = FUN_0099cc70(q0, q1, s + 1.0f);
                    const Rotation b = FUN_0099cc70(q1, q2, s);
                    const Rotation c = FUN_0099cc70(q2, q3, s - 1.0f);
                    const Rotation d = FUN_0099cc70(a, b, (s + 1.0f) * 0.5f);
                    const Rotation e = FUN_0099cc70(b, c, s * 0.5f);
                    pose->Rot.Q = FUN_0099cc70(d, e, s);
                }
                const float tangentOut = OutTangent(k0, k1, k2, 4, key0, key1, key2, lastFrame);
                const float tangentIn = InTangent(k1, k2, k3, 4, key1, key2, key3, lastFrame);
                pose->Rot.Weight = ClampWeight(k1.Floats[4] * h00 + k2.Floats[4] * h01 + tangentIn * h11 + tangentOut * h10);
            } break;
            case 3: {
                const FloatKey& k0 = *(const FloatKey*)KeyAt(track->data, channel, before);
                const FloatKey& k1 = *(const FloatKey*)KeyAt(track->data, channel, lower);
                const FloatKey& k2 = *(const FloatKey*)KeyAt(track->data, channel, index);
                const FloatKey& k3 = *(const FloatKey*)KeyAt(track->data, channel, after);
                FloatKey* const value = (FloatKey*)((char*)pose + g_channelSlotTable[channel->slot].offset);
                for (int c = 0; c < 2; ++c) {
                    const float tangentOut = OutTangent(k0, k1, k2, c, key0, key1, key2, lastFrame);
                    const float tangentIn = InTangent(k1, k2, k3, c, key1, key2, key3, lastFrame);
                    float f = k1.Floats[c] * h00 + k2.Floats[c] * h01 + tangentIn * h11 + tangentOut * h10;
                    if (channel->flags & 0x20)
                        value->Floats[c] = f;
                    else
                        value->Floats[c] = ClampWeight(f);
                }
            } break;
            }
        }
        pose->FrameInfo = *key1;
    }

    if (time == (float)key1->FrameI) {
        if (keyIndex)
            *keyIndex = lower;
        return true;
    }
    if (time == (float)key2->FrameI) {
        if (keyIndex)
            *keyIndex = index;
        return true;
    }
    if (keyIndex)
        *keyIndex = -1;
    return false;
}
#pragma inline_depth(0)

// ---- items of slice s009a0d60 begin (byte-exact; stand-ins kept verbatim)
struct IBlobSink {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual int  Write(void* p, int n);               // vtable slot 3
};
// @ 0x009a0d60
bool FUN_009a0d60(void* a, void* b, IBlobSink* sink) {
  char* blob = (char*)CloneAnim((AnimHeader_s0099_f0b0*)a, *(bool*)&b);
  bool ok = false;
  if (blob != 0 && *(int*)(blob + 4) != 0) {
    uint count = *(uint*)(blob + 0x14c);
    if (count != 0) {
      int* table = (int*)(blob + *(int*)(blob + 0x150));
      int neg = -(int)blob;
      uint i = 0;
      for (;;) {
        if (i == count) {
          int r = sink->Write(blob, *(int*)(blob + 4));
          if (r == *(int*)(blob + 4)) {
            ok = true;
            break;
          }
          break;
        }
        int* slot = (int*)(table[i] + (int)blob);
        int v = *slot;
        if (v <= neg)
          break;
        *slot = v + neg;
        ++i;
      }
    }
  }
  if (blob != 0) operator delete[](blob);
  return ok;
}

// ---- slot object and animation-channel scanner (slice s009a0d60)
struct SlotBase_s009a1530 { void Init(); };                    // 0x0099ece0
struct SlotBlock_s009a1530 { uint w[0x6e]; };                  // +0x004 .. +0x1bc
struct ListAlloc_s009a1530 { uint a; uint b; };
struct FVec_s009a1530 {
  int* mpBegin;
  int* mpEnd;
  int* mpCap;
  ListAlloc_s009a1530 mAlloc;
};
struct SlotObj_s009a1530 {
  uint mState;                              // +0x000
  SlotBlock_s009a1530 mBlock;               // +0x004
  int  mCursor;                             // +0x1bc
  float mV0, mV1, mV2, mV3, mV4, mV5, mV6; // +0x1c0..+0x1d8
  FVec_s009a1530 mList;                     // +0x1dc
  SlotObj_s009a1530* Construct();            // 0x009a1530
  void Reset();                             // 0x009a0df0
};

// Declarations the functions below use (from _at_009a0000.cpp).
extern const float g_one;

// Copies [first, last) down to result and returns the end of the copy.
__forceinline int* CopyInts(const int* first, const int* last, int* result) {
  return (int*)memcpy(result, first, (size_t)((uintptr_t)last - (uintptr_t)first)) + (last - first);
}

struct IntVec {                                      // eastl::vector<int>-like (begin,end,cap)
  int* mpBegin;
  int* mpEnd;
  int* mpCap;
  __forceinline int* erase(int* first, int* last) {
    CopyInts(last, mpEnd, first);
    mpEnd -= (last - first);
    return first;
  }
  __forceinline void clear() { erase(mpBegin, mpEnd); }
};

// ===========================================================================
// functions in address order
// ===========================================================================


struct SlotReset {
  void* mpState;           // +0x000
  char pad0[0x1bc];
  Vector3 mPosition;       // +0x1c0
  Quaternion mRotation;    // +0x1cc
  IntVec mList;            // +0x1dc
  void Reset();
};

// @ 0x009a0df0
__declspec(noinline) void SlotReset::Reset() {
  mpState = 0;
  mPosition.Set(0.0f, 0.0f, 0.0f);
  mRotation.Set(0.0f, 0.0f, 0.0f, 1.0f);
  mList.clear();
}

// Declarations the functions below use (from _at_009a0000.cpp).
// ---------------------------------------------------------------------------
// shared small types (s009a0d60)
// ---------------------------------------------------------------------------
struct U64Pair { uint a; uint b; };

struct Vec8 {
  U64Pair* mpBegin;    // +0
  U64Pair* mpEnd;      // +4
  U64Pair* mpCap;      // +8
  void push_back(const U64Pair* v);
  void GrowAppend(U64Pair* pos, const U64Pair* v);   // 0x009a0c50
};

// @ 0x009a0e70  push_back of an 8-byte record
void Vec8::push_back(const U64Pair* v) {
  U64Pair* p = mpEnd;
  if (p < mpCap) {
    mpEnd = p + 1;
    if (p != 0) {
      p->a = v->a;
      p->b = v->b;
    }
  } else {
    GrowAppend(p, v);
  }
}

// @ 0x009a1530
__declspec(noinline) SlotObj_s009a1530* SlotObj_s009a1530::Construct() {
    ((S99ece0*)((int)this + 4))->f();
    mV2 = (float)(float)0;
    mV1 = (float)(float)0;
    char* op1 = (char*)this + 448;
    *(float*)op1 = (float)(float)0;
    mV5 = (float)(float)0;
    mV4 = (float)(float)0;
    mV3 = (float)(float)0;
    mV6 = (float)(float)(1.0f);
    *(int*)((char*)this + 476) = 0;
    *(int*)((char*)this + 480) = 0;
    *(int*)((char*)this + 484) = 0;
    ((SlotReset*)this)->Reset();
    return (SlotObj_s009a1530*)this;
}

// Declarations the functions below use (from _at_009a0000.cpp).
struct AnimEntry {                                   // 0x20 bytes
  uint mTypeFlags;       // +0x00  (& 0xf = kind, byte &0x10 = flag)
  uint mHash;            // +0x04
  uint mData8;           // +0x08
  uint mData12;          // +0x0c
  uint mSlot;            // +0x10  slot index (< 9)
  uint pad[3];
};

struct AnimRec2 {
  char    pad0[0x8c];
  uint    mCtx;          // +0x8c
  char    pad1[0x1c];
  uint8_t mFlagsAC;      // +0xac
  uint8_t pad2;
  uint8_t mIdAE;         // +0xae
  uint8_t mTypeAF;       // +0xaf
  char    pad3[0x24];
  uint    mCount;        // +0xd4
  char*   mpData;        // +0xd8  sample data block
  uint    mNumEntries;   // +0xdc
  AnimEntry* mpEntries;  // +0xe0

  // first entry of kind 0 that has a hash
  __forceinline AnimEntry* FindSampleEntry() {
    AnimEntry* entries = mpEntries;
    uint count = mNumEntries;
    for (uint i = 0; i < count; ++i) {
      if ((entries[i].mTypeFlags & 0xf) == 0 && entries[i].mHash != 0)
        return &entries[i];
    }
    return 0;
  }
};

struct AnimSample {                                  // stride is AnimEntry::mData12
  uint    mTime;         // +0x00
  uint    pad4;
  uint8_t pad8[2];
  uint8_t mHasEvent;     // +0x0a
};

struct TagIdx { uint16_t tag; uint16_t pad; int index; };

// @ 0x009a15a0  scan a channel's sample table for the first sample after time f
__declspec(noinline) int FUN_009a15a0(float unused, float f, AnimRec2* rec, uint16_t tag, uint maxv,
                  uint* arr, Vec8* out) {
  int n = (int)rec->mCount;
  int idx = -1;
  if (n > 0) {
    char*& data = rec->mpData;
    AnimEntry* e = rec->FindSampleEntry();
    char* p = data + e->mData8;
    for (idx = 0; idx < n; ++idx) {
      AnimSample* s = (AnimSample*)p;
      if (f < (float)s->mTime) break;
      if (s->mHasEvent != 0 && arr != 0 && arr[idx] < maxv && out != 0) {
        TagIdx t;
        t.tag = tag;
        t.index = idx;
        out->push_back((const U64Pair*)&t);
      }
      p += e->mData12;
    }
  }
  return idx;
}

struct SlotBlock { uint w[0x6e]; };

struct ListAlloc { uint a; uint b; };

struct FVec {                                        // eastl vector with fixed allocator
  int*      mpBegin;
  int*      mpEnd;
  int*      mpCap;
  ListAlloc mAlloc;
  void Allocate(uint n, const ListAlloc* src);       // 0x00a69430
  void Assign(const FVec* o);                        // 0x0050d4e0
};

struct SlotObj {
  uint      mState;      // +0x000
  SlotBlock mBlock;      // +0x004
  int       mCursor;     // +0x1bc
  float     mV0, mV1, mV2, mV3, mV4, mV5, mV6;   // +0x1c0..+0x1d8
  FVec      mList;       // +0x1dc
  SlotObj* Construct();                              // 0x009a1530
  void Reset();                                      // 0x009a0df0
  SlotObj* CopyConstruct(const SlotObj* o);          // 0x009a17d0
  SlotObj* CopyAssign(const SlotObj* o);             // 0x009a18a0
};

struct AnimInstanceInfo_s009a1670 {
  char pad0[0x144];
  uint mNumChannels;            // +0x144
};
struct AnimInstance_s009a1670 {
  AnimInstanceInfo_s009a1670* mpInfo;   // +0x00
  char pad4[0x10];
  SlotObj* mpSlots;             // +0x14
  char pad18[0xa8];
  uint mMaxValue;               // +0xc0
  char padC4[4];
  Vec8 mEvents;                 // +0xc8
};

// @ 0x009a1670
void FUN_009a1670(AnimInstance_s009a1670* obj, float f, char p3, char p4, unsigned __int64 mask,
                  unsigned __int64 mask2) {
  uint n = obj->mpInfo->mNumChannels;
  for (uint idx = 0; idx < n; ++idx) {
    SlotObj* sl = &obj->mpSlots[idx];
    unsigned __int64 m = 1ULL << idx;
    if ((m & mask) != 0) {
      AnimRec2* rec = (AnimRec2*)sl->mState;
      if (rec->mCount != 0 && (rec->mFlagsAC & 1) != 0) {
        Vec8* events = p4 ? &obj->mEvents : 0;
        uint* limits = (uint*)sl->mList.mpBegin;
        int r = FUN_009a15a0(0.0f, f, rec, (uint16_t)idx, obj->mMaxValue, limits, events);
        if (p3 != 0 && (m & mask2) != 0) {
          sl->mCursor = sl->mBlock.w[3];
          EvaluateTrack(f, r, (Track*)sl->mState, sl->mBlock.w, 0);
        }
      }
    }
  }
}

// Declarations the functions below use (from _at_009a0000.cpp).
// @ 0x009a18a0  slot copy-assign
SlotObj* SlotObj::CopyAssign(const SlotObj* o) {
  mState = o->mState;
  mBlock = o->mBlock;
  mCursor = o->mCursor;
  mV0 = o->mV0; mV1 = o->mV1; mV2 = o->mV2; mV3 = o->mV3;
  mV4 = o->mV4; mV5 = o->mV5; mV6 = o->mV6;
  mList.Assign(&o->mList);
  return this;
}

// Declarations the functions below use (from _at_009a0000.cpp).
struct SlotTail {
  float mV0, mV1, mV2, mV3, mV4, mV5, mV6;
  FVec  mList;
};

// @ 0x009a1960  destroy a slot range, returning dest advanced
SlotObj* FUN_009a1960(SlotObj* first, SlotObj* last, SlotObj* dest) {
  for (; first != last; ++first, ++dest) {
    first->mState = 0;
    SlotTail* t = (SlotTail*)&first->mV0;
    t->mV0 = 0.0f; t->mV1 = 0.0f; t->mV2 = 0.0f;
    int* lastp = t->mList.mpEnd;
    int* firstp = t->mList.mpBegin;
    const size_t bytes = (char*)t->mList.mpEnd - (char*)lastp;
    _ReadWriteBarrier();
    t->mV3 = 0.0f; t->mV4 = 0.0f; t->mV5 = 0.0f;
    t->mV6 = g_one;
    memcpy(firstp, lastp, bytes);
    t->mList.mpEnd -= (lastp - firstp);
    int* p = first->mList.mpBegin;
    if (p != 0 && p[-1] != 0) operator delete[](p);
  }
  return dest;
}

// Declarations the functions below use (from _at_009a0000.cpp).

struct VecP8 {                 // renamed from Vec8b: SPGraphicsLightingManager defines that one
  U64Pair* mpBegin;    // +0
  U64Pair* mpEnd;      // +4
  U64Pair* mpCap;      // +8
  uint size() const { return (uint)(mpEnd - mpBegin); }
  void resize(uint n);
  void insert(U64Pair* pos, uint count, const void* val);   // 0x00abb660
  void erase(U64Pair* first, U64Pair* last);                // 0x00d018d0
};

// @ 0x009a1ad0  clear active flag and the time list, then notify
void FUN_009a1ad0(char* obj) {
  obj[0xac] = 0;
  ((VecP8*)(obj + 0xc8))->resize(0);
  RefreshCreatureEffects((CreatureEffectContext *)obj);
}

// @ 0x009a1b00  destroy a slot range
void __stdcall FUN_009a1b00(SlotObj* first, SlotObj* last) {
  for (; first < last; ++first) {
    first->mState = 0;
    SlotTail* t = (SlotTail*)&first->mV0;
    t->mV0 = 0.0f; t->mV1 = 0.0f; t->mV2 = 0.0f;
    int* lastp = t->mList.mpEnd;
    int* firstp = t->mList.mpBegin;
    const size_t bytes = (char*)t->mList.mpEnd - (char*)lastp;
    _ReadWriteBarrier();
    t->mV3 = 0.0f; t->mV4 = 0.0f; t->mV5 = 0.0f;
    t->mV6 = g_one;
    memcpy(firstp, lastp, bytes);
    t->mList.mpEnd -= (lastp - firstp);
    int* p = first->mList.mpBegin;
    if (p != 0 && p[-1] != 0) operator delete[](p);
  }
}

// ---- items of slice s009a0d60 end

// @ 0x009a1ee0
namespace nSPCreatureAnim {
__declspec(noinline) bool CreateAnimationBindRecords(animation_static_data* animation, creature_static_data_s009a_1ee0* creature, animation_bind_data_s009a_1ee0* bind)
{
    typedef RunInfo record;

    bind->Flags = 0;
    bind->Records.resize(0);
    bind->NumVariants = 0;
    bind->NumVariantGroups = 0;
    bind->ChannelMask = 0;
    bind->KeyedChannelMask = 0;

    if (creature == 0 ||
        !CheckBranchPredicates(creature, animation->BranchPredicatesMask, animation->BranchPredicatesMatch))
        return false;

    BindRecordVector& records = bind->Records;
    uint bidxs[255];

    bind_record_helper helper;
    helper.animation = animation;
    helper.creature = creature;
    helper.records = &records;
    helper.num_creature_state_records = 0;
    helper.num_root_records = 0;
    helper.num_targeted_records = 0;

    variant_helper variants(&helper);
    const char* msg;

    uint variantIdx = 0;
    bool passFailed[2];
    passFailed[0] = false;
    passFailed[1] = false;

    for (uint pass = 0; pass < 2; ++pass)
    {
        uint beginIdx = records.size();
        uint64_t requiredMask = 0;
        uint savedVariantIdx = variantIdx;

        memset(helper.BodyGroups, 0xff, sizeof(helper.BodyGroups));
        variants.group_channel_markers[0].first_channel_idx = 0xffffffff;
        variants.group_channel_markers[0].required = 0;
        // spread marker 0 over the other 63 (forward overlapping copy: rep movsd)
        memcpy(&variants.group_channel_markers[1], &variants.group_channel_markers[0],
               sizeof(variants.group_channel_markers) - sizeof(variants.group_channel_markers[0]));
        variants.num_groups = 0;
        variants.num_variant_sets = 0;

        uint numChannels = animation->NumChannels;
        for (uint i = 0; i < numChannels; ++i)
        {
            animation_channel_static_data* channel = animation->ChannelPointers[i];
            uint flags = channel->Flags;
            if ((flags & 1) == 0)
                continue;

            uint required = flags & 4;
            if (required)
                requiredMask |= (uint64_t)1 << i;

            uint8_t group = channel->VariantGroup;
            if (group != 0)
            {
                uint g = group;
                uint maxGroup = 63;
                uint idx = min(g, maxGroup);
                if (variants.group_channel_markers[idx].first_channel_idx == 0xffffffff)
                {
                    variants.num_variant_sets += 1;
                    variants.num_groups += 1;
                    variants.group_channel_markers[idx].first_channel_idx = i;
                }
                variants.group_channel_markers[idx].required |= required;
            }
            else
            {
                InitChannel(&helper, i, (void *)pass);
                uint n = FindTargetBodies(bidxs, 0xff, creature, channel->Context, pass, 0);
                if (n != 0)
                {
                    for (uint k = 0; k < n; ++k)
                        AddBindRecord(&helper, k, bidxs[k], i, 0, ~(uint64_t)0, pass);
                }
            }
        }

        uint endIdx = records.size();
        if (variants.num_groups != 0)
        {
            variants.begin_base_bind_record = beginIdx;
            variants.end_base_bind_record = endIdx;
            variants.variant_idx = variantIdx;
            uint generated = 0;
            if (PrepareVariantSets(&variants, pass))
                generated = GenerateVariants(&variants, pass);
            uint64_t keep = ~(((uint64_t)1 << variantIdx) - 1);
            variantIdx += generated;
            keep &= ((uint64_t)1 << variantIdx) - 1;
            for (uint k = beginIdx; k < endIdx; ++k)
                records[k].VariantMask &= keep;
        }
        else
        {
            uint64_t bit = (uint64_t)1 << variantIdx;
            for (uint k = beginIdx; k < endIdx; ++k)
                records[k].VariantMask = bit;
            ++variantIdx;
        }

        // drop the records that lost every variant bit
        uint n = records.size();
        uint64_t usedMask = 0;
        for (uint k = beginIdx; k < n; )
        {
            record& r = records[k];
            if (r.VariantMask == 0)
            {
                if (r.Flags & record::CREATURE_STATE)
                    helper.num_creature_state_records -= 1;
                else if (r.BodyIndex8 == 0)
                    helper.num_root_records -= 1;
                if (r.TargetBodyIndex8 != 0xff)
                    helper.num_targeted_records -= 1;
                r = records[n - 1];
                --n;
            }
            else
            {
                uint64_t bit = (uint64_t)1 << r.ChannelIndex8;
                bind->ChannelMask |= bit;
                usedMask |= bit;
                if (records[k].KeyDataMask != 0)
                    bind->KeyedChannelMask |= bit;
                ++k;
            }
        }
        records.resize_inline(n);

        if ((usedMask & requiredMask) != requiredMask)
        {
            // a required channel could not be bound: roll this pass back
            records.erase(records.mpBegin + beginIdx, records.mpBegin + n);
            passFailed[pass] = true;
            variantIdx = savedVariantIdx;
        }
    }

    if (passFailed[0] && passFailed[1])
    {
        bind->Records.resize(0);
        bind->NumVariants = 0;
        bind->ChannelMask = 0;
        bind->KeyedChannelMask = 0;
        return false;
    }

    uint numRecords = records.size();
    bind->NumVariants = numRecords ? variantIdx : 1;
    bind->NumVariantGroups = variants.num_groups + 1;

    // creature-state records first ...
    uint numState = helper.num_creature_state_records;
    uint j = numState;
    for (uint k = 0; k < numState; ++k)
    {
        if ((records[k].Flags & record::CREATURE_STATE) == 0)
        {
            for (; j < numRecords; ++j)
            {
                if (records[j].Flags & record::CREATURE_STATE)
                {
                    swap(records[k], records[j]);
                    break;
                }
            }
        }
    }

    // ... then the root-body records ...
    uint rootEnd = helper.num_root_records + numState;
    j = rootEnd;
    for (uint k = numState; k < rootEnd; ++k)
    {
        if (records[k].BodyIndex8 != 0)
        {
            for (; j < numRecords; ++j)
            {
                if (records[j].BodyIndex8 == 0)
                {
                    swap(records[k], records[j]);
                    break;
                }
            }
        }
    }

    if (helper.num_targeted_records != 0)
    {
        bind->Flags |= 1;
        uint numBodies = (uint)(creature->BodiesEnd - creature->BodiesBegin);

        // per body: 1 = has records, 2 = is a target, 4 = has POS keys, 8 = has a target
        uint8_t* bodyFlags = (uint8_t*)_alloca(numBodies);
        memset(bodyFlags, 0, numBodies);

        for (uint k = rootEnd; k < numRecords; ++k)
        {
            record& r = records[k];
            uint8_t& f = bodyFlags[r.BodyIndex8];
            f |= 1;
            if (r.Flags & record::TARGET_POS)
                f |= 4;
            uint8_t target = r.TargetBodyIndex8;
            if (target < numBodies)
            {
                if (r.Flags & record::TARGET_UNRESOLVED)
                {
                    // resolve the target channel to the body bound to it in the same variant
                    r.TargetBodyIndex8 = 0xff;
                    for (uint m = 0; m < numRecords; ++m)
                    {
                        record& o = records[m];
                        if (o.ChannelIndex8 == target && (r.VariantMask & o.VariantMask) == r.VariantMask)
                        {
                            r.TargetBodyIndex8 = o.BodyIndex8;
                            break;
                        }
                    }
                    r.Flags &= ~record::TARGET_UNRESOLVED;
                }
                if (r.TargetBodyIndex8 < numBodies)
                {
                    f |= 8;
                    bodyFlags[r.TargetBodyIndex8] |= 2;
                }
            }
        }

        bool anyTargeting = false;
        for (uint b = 0; b < numBodies; ++b)
        {
            uint8_t f = bodyFlags[b];
            if (f == 2)
            {
                msg = "This animation has channels that target a secondary that isn't keyed, will use smoothing to decouple.\n";
                goto warn;
            }
            if (f & 1)
            {
                if ((f & 6) == 2)
                {
                    msg = "This animation has channels that target a secondary that doesn't have POS key data, will use smoothing to decouple.\n";
                    goto warn;
                }
                if ((f & 8) == 0)
                    anyTargeting = true;
            }
        }
        if (!anyTargeting)
            goto cycle;

        {
            // records of targeting bodies go last
            int lo = (int)rootEnd - 1;
            int hi = (int)numRecords;
            for (;;)
            {
                do { ++lo; } while ((bodyFlags[records[lo].BodyIndex8] & 8) == 0);
                do { --hi; } while ((bodyFlags[records[hi].BodyIndex8] & 8) != 0);
                if (lo >= hi)
                    break;
                swap(records[lo], records[hi]);
            }
            uint firstTargeting = hi + 1;

            // split the targeting records per variant bit
            uint64_t allVariants = 0;
            for (uint k = firstTargeting; k < numRecords; ++k)
            {
                record* r = &records[k];
                uint64_t v = r->VariantMask;
                allVariants |= v;
                uint64_t rest = v & (v - 1);
                r->VariantMask = rest ^ v;
                while (rest != 0)
                {
                    uint64_t next = rest & (rest - 1);
                    uint64_t bit = next ^ rest;
                    records.push_back(*r);
                    records.back().VariantMask = bit;
                    rest = next;
                }
            }

            uint numSplit = records.size();
            uint numBodies2 = numBodies * numBodies;
            uint8_t* edges = (uint8_t*)_alloca(numBodies2);
            uint* counts = (uint*)_alloca(numBodies * 4);
            uint8_t* ready = (uint8_t*)_alloca(numBodies);
            uint8_t* order = (uint8_t*)_alloca(numBodies);
            uint first = firstTargeting;

            while (allVariants != 0)
            {
                uint64_t restVariants = allVariants & (allVariants - 1);
                uint64_t bit = restVariants ^ allVariants;

                memset(edges, 0xff, numBodies2);
                memset(counts, 0, numBodies * 4);
                uint numReady = 0;
                int numOrdered = 0;
                uint numEdges = 0;

                // edge target -> source for every targeting record of this variant
                for (uint k = first; k < numSplit; ++k)
                {
                    record& r = records[k];
                    if ((r.VariantMask & bit) != 0 && r.TargetBodyIndex8 != 0xff)
                    {
                        uint8_t* row = &edges[r.TargetBodyIndex8 * numBodies];
                        uint8_t body = r.BodyIndex8;
                        uint m = 0;
                        do
                        {
                            uint8_t e = row[m];
                            if (e == body)
                                break;
                            if (e == 0xff)
                            {
                                row[m] = r.BodyIndex8;
                                counts[r.BodyIndex8] += 1;
                                numEdges += 1;
                                break;
                            }
                        } while (++m < numBodies);
                    }
                }

                dependency_sort sort;
                sort.counts = counts;
                sort.ready = ready;
                sort.num_edges = &numEdges;
                sort.edges = edges;
                sort.stride = numBodies;
                sort.num_ready = &numReady;

                // bodies that target nothing in this variant are ready
                for (int k = (int)rootEnd; k < (int)firstTargeting; ++k)
                {
                    record& r = records[k];
                    if ((r.VariantMask & bit) != 0)
                    {
                        uint8_t body = r.BodyIndex8;
                        RemoveEdges(&sort, &edges[body * numBodies], body);
                    }
                }
                while (numReady != 0)
                {
                    --numReady;
                    uint8_t body = ready[numReady];
                    order[numOrdered++] = body;
                    RemoveEdges(&sort, &edges[body * numBodies], body);
                }
                if (numEdges != 0)
                    goto cycle;

                // this variant's records first
                uint split;
                if (restVariants != 0)
                {
                    int a = (int)first - 1;
                    int b = (int)numSplit;
                    for (;;)
                    {
                        do { ++a; } while ((records[a].VariantMask & bit) != 0);
                        do { --b; } while ((records[b].VariantMask & bit) == 0);
                        if (a >= b)
                            break;
                        swap(records[a], records[b]);
                    }
                    split = a;
                }
                else
                    split = numSplit;

                // and in dependency order
                int a = (int)first;
                for (int t = 0; t < numOrdered - 1; ++t)
                {
                    uint8_t body = order[t];
                    --a;
                    int b = (int)split;
                    for (;;)
                    {
                        do { ++a; } while (records[a].BodyIndex8 == body);
                        do { --b; } while (records[b].BodyIndex8 != body);
                        if (a >= b)
                            break;
                        swap(records[a], records[b]);
                    }
                }

                first = split;
                allVariants = restVariants;
            }
        }
    }
    goto done;

cycle:
    msg = "This animation has a secondary depedency cycles, will use smoothing to decouple.\n";
warn:
    AnimWarning(msg);
    bind->Flags |= 2;
done:
    return true;
}
}  // namespace nSPCreatureAnim

// Declarations the functions below use (from _at_009a0000.cpp).
float FUN_009a1d90(int, float, int, int);

struct S9a2c90Obj {
  unsigned char unknown[0xb0];
  double        fieldB0;  // +0xb0
};

// @ 0x009a2c90  add a double field and forward to FUN_009a1d90
__declspec(noinline) float FUN_009a2c90(int a, float b, int c, int d) {
  S9a2c90Obj* obj = (S9a2c90Obj*)a;
  float s = (float)((double)b + obj->fieldB0);
  return FUN_009a1d90(a, s, c, d);
}

// Declarations the functions below use (from _at_009a0000.cpp).
extern int  g_166b260;

struct S9a2cc0Obj {
  void*    field00;      // +0x00  (pointer checked for null)
  int      pad04[2];     // +0x04
  int      field0c;      // +0x0c
  int      field10;      // +0x10
  int      field14;      // +0x14
  int      pad18[0x25];  // +0x18
  unsigned char fieldAc; // +0xac
  unsigned char fieldAd; // +0xad
  unsigned char padAe[2];// +0xae
  double   fieldB0;      // +0xb0
  double   fieldB8;      // +0xb8
  int      fieldC0;      // +0xc0
  int      fieldC4;      // +0xc4
  S9a1770  fieldC8;      // +0xc8
};

// @ 0x009a2cc0
__declspec(noinline) bool FUN_009a2cc0(void* self_, int p2) {
  S9a2cc0Obj* self = (S9a2cc0Obj*)self_;
  self->fieldAc = 0;
  self->fieldC8.f(0);
  RefreshCreatureEffects((CreatureEffectContext *)self);
  if (self->field00 != 0) {
    self->field0c = p2;
    self->field10 = g_15504e0;
    g_15504e0 += 1;
    *(int*)((char*)self->field00 + 0x12c) = g_166b260;
    g_166b260 += 1;
    self->fieldB0 = 0.0;
    self->fieldC0 += 1;
    self->fieldAc = 1;
    self->fieldC4 = 0;
    (void)FUN_009a1d90((int)(size_t)self, 0.0f, 1, 1);
    return true;
  }
  return false;
}

// Declarations the functions below use (from _at_009a0000.cpp).
void FUN_f47380(void*);


struct S9a2d50 { void f(int, int, int); };

struct InsertBuffer {                        // the element's last member: an eastl vector of trivial elements
    int *mpBegin, *mpEnd, *mpCapacity;
    int m0c, m10;
    __forceinline ~InsertBuffer() { if (mpBegin && mpBegin[-1] != 0) FUN_f47380(mpBegin); }
};

struct InsertAnim {
    char m[0x1dc];
    InsertBuffer m1dc;
    InsertAnim(const InsertAnim& o);         // 0x009a17d0
    void Clear();                            // 0x009a0df0
    __forceinline ~InsertAnim() { Clear(); }
};

struct InsertAnimVec { InsertAnim *mpBegin, *mpEnd, *mpCapacity; };

struct InsertIterAnim { InsertAnim* mpCurrent; InsertIterAnim() : mpCurrent(0) {} };

struct InsertTagAnim {};

InsertIterAnim InsertUninitCopy(const InsertAnim* first, const InsertAnim* last, InsertAnim* dest, InsertTagAnim);

void InsertUninitFillN(InsertAnim* dest, unsigned n, const InsertAnim* value);

void InsertCopyBackward(InsertAnim* first, InsertAnim* last, InsertAnim* destEnd);

void InsertFill(InsertAnim* first, InsertAnim* last, const InsertAnim* value);

InsertAnim* InsertUninitMove(InsertAnim* first, InsertAnim* last, InsertAnim* dest);

void InsertDestroyMoved(InsertAnim* first, InsertAnim* last, InsertAnim* dest);

static __forceinline InsertAnim* UninitCopyTail(InsertAnim* first, InsertAnim* last, InsertAnim* dest)
{
    InsertTagAnim tag;
    const InsertIterAnim i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}

static __forceinline void UninitFillTail(InsertAnim* dest, unsigned n, const InsertAnim* value)
{
    InsertUninitFillN(dest, n, value);
}

static __forceinline InsertAnim* UninitMoveTail(InsertAnim* first, InsertAnim* last, InsertAnim* dest)
{
    InsertAnim* const result = InsertUninitMove(first, last, dest);
    InsertDestroyMoved(first, last, dest);
    return result;
}

static __forceinline void InsertAnims(InsertAnimVec* v, InsertAnim* position, unsigned n, const InsertAnim& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertAnim temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertAnim* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertAnim* const pNewData = nNewSize ? (InsertAnim*)operator new[]((int)(nNewSize * sizeof(InsertAnim)), "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        InsertAnim* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            FUN_f47380(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x009a2d50  vector insert(position, n, value)
__declspec(noinline) void S9a2d50::f(int position, int n, int value)
{
    InsertAnims((InsertAnimVec*)this, (InsertAnim*)position, (unsigned)n, *(const InsertAnim*)value);
}

// Declarations the functions below use (from _at_009a0000.cpp).
struct S9a2f80 { int f(int, int); };

// @ 0x009a2f80
__declspec(noinline) int S9a2f80::f(int p2, int p3) {
  char* self = (char*)this;
  int r = FUN_009a1c20(p3, *(int*)(self + 4), p2);
  ((S9a1b00*)self)->f(r, *(int*)(self + 4));
  int displacement = p3 - p2;
  *(int*)(self + 4) += (displacement / -0x1f0) * 0x1f0;
  return p2;
}

// Declarations the functions below use (from _at_009a0000.cpp).
struct S9a0df0 { void f(); };

struct SAnimElem;

struct S9a1530 { SAnimElem* f(); };

struct S9a2fd0 { void f(unsigned); };

struct SAnimElem {
  unsigned char pad00[0x1dc];
  int*          mpBegin;   // +0x1dc
  int*          mpEnd;     // +0x1e0
  int*          mpCap;     // +0x1e4
  unsigned char pad1[8];
};

// @ 0x009a2fd0 S9a2fd0::f
__declspec(noinline) void S9a2fd0::f(unsigned p2) {
  char* self = (char*)this;
  int count = (*(int*)(self + 4) - *(int*)self) / 0x1f0;
  if (p2 > (unsigned)count) {
    SAnimElem tmp;
    SAnimElem* t = ((S9a1530*)&tmp)->f();
    int c2 = (*(int*)(self + 4) - *(int*)self) / 0x1f0;
    ((S9a2d50*)self)->f(*(int*)(self + 4), (int)(p2 - c2), (int)(size_t)t);
    ((S9a0df0*)&tmp)->f();
    if (tmp.mpBegin && *(int*)((char*)tmp.mpBegin - 4))
      FUN_f47380(tmp.mpBegin);
  } else {
    ((S9a2f80*)self)->f((int)(p2 * 0x1f0 + *(int*)self), *(int*)(self + 4));
  }
}

// @ 0x009a3080
__declspec(noinline) void nSPCreatureAnim::SAnim::Reset(char clearInstances)
{
  SAnim* self = this;
  if (self->p00) {
    void* p = self->p00;
    self->p00 = 0;
    ((S99d060*)p)->f();
  }
  if (self->p04) {
    void* p = self->p04;
    self->p04 = 0;
    ((nSPCreatureAnim::creature_instance_data*)p)->Release();
  }
  if (self->p08) {
    RefBlock* p = self->p08;
    self->p08 = 0;
    p->Release();
  }
  self->fv[0] = 0.0f;  self->fv[1] = 0.0f;  self->fv[2] = 0.0f;  self->fv[3] = 0.0f;
  self->fv[4] = 0.0f;  self->fv[5] = 0.0f;  self->fv[6] = 0.0f;  self->fv[7] = 0.0f;
  _ReadWriteBarrier();
  const float one = 1.0f;
  self->fv[8] = 0.0f;  self->fv[9] = 0.0f;  self->fv[10] = 0.0f; self->fv[11] = 0.0f;
  self->fv[12] = 0.0f; self->fv[13] = 0.0f; self->fv[14] = 0.0f; self->fv[15] = 0.0f;
  self->fv[16] = 0.0f; self->fv[17] = 0.0f; self->fv[18] = 0.0f; self->fv[19] = 0.0f;
  self->fv[20] = 0.0f; self->fv[21] = 0.0f; self->fv[22] = 0.0f; self->fv[23] = 0.0f;
  self->fv[24] = one;
  self->fv[25] = 0.0f; self->fv[26] = 0.0f; self->fv[27] = 0.0f;
  self->fv[28] = 0.0f; self->fv[29] = 0.0f; self->fv[30] = 0.0f;
  self->fv[31] = one;
  self->f0c = -1;
  self->f10 = g_15504e0;
  g_15504e0 += 1;
  self->f14 = 0;
  if (clearInstances) {
    int* vec = &self->vBegin;
    int b = vec[0];
    int e = vec[1];
    int r = FUN_009a1c20(e, e, b);
    ((S9a1b00*)vec)->f(r, vec[1]);
    vec[1] += ((e - b) / -0x1f0) * 0x1f0;
  }
  double z = 0.0;
  self->dB0 = z;
  self->dB8 = z;
  self->bAc = 0;
  self->bAd = 0;
  self->c0 = 1;
  self->c4 = 0;
  ((S9a1770*)self->helper)->f(0);
}

// ---- items of slice s009a2c90 (009a3220) begin; stand-ins kept verbatim
struct SAnimSrcEntry {
  unsigned char pad00[0xd4];
  unsigned      count;      // +0xd4
};
struct SAnimSrc {
  unsigned char pad00[0x114];
  int           refs;       // +0x114
  unsigned      flags;      // +0x118
  float         f11c;       // +0x11c
  float         f120;       // +0x120
  unsigned char pad124[0x144 - 0x124];
  unsigned      count;      // +0x144
  int*          items;      // +0x148
};
struct SAnimElem2 {
  int           f00, f04, f08, f0c, f10;
  int           pad14[0x6a];// +0x14..+0x1bb
  int           f1bc;       // +0x1bc
  int           pad1c0[7];  // +0x1c0..+0x1db
  int*          vBegin;     // +0x1dc
  int*          vEnd;       // +0x1e0
  int*          vCap;       // +0x1e4
  int           pad1e8[2];  // +0x1e8..+0x1ef
};
struct SBindRec {
  int f00, f04, f08, f0c, f10, f14, f18, f1c;
  int f20, f24, f28, f2c, f30, f34;
};
struct SBindObj {
  SAnimSrc* src;              // +0x00
  void*     data;             // +0x04
  SBindRec* rec;              // +0x08
  int       pad0c;
  int       pad10;
  int       f14;
  int*      vBegin;           // +0x18
  int*      vEnd;             // +0x1c
  int*      vCap;             // +0x20
  unsigned char pad24[0xad - 0x24];
  unsigned char bAd;          // +0xad
  unsigned char padAe[0xb8 - 0xae];
  double    dB8;              // +0xb8
};
struct S999dd0_s009a3220 { void resize(int*, int, int*); };  // 0x999dd0
struct SAddRef_s009a3220 { void f(); };                      // 0xa17060
struct S9c26a0_s009a3220 { void f(); };                      // 0x9c26a0
struct S9a3220 { bool f(void*, void*, int); };

// @ 0x009a3220
__declspec(noinline) bool S9a3220::f(void* p1, void* p2, int p3) {
  unsigned flags = 0;
  SBindObj* self = (SBindObj*)this;
  SAnimSrc* old = self->src;
  if ((SAnimSrc*)p1 != old) {
    if (p1) ((SAnimSrc*)p1)->refs += 1;
    self->src = (SAnimSrc*)p1;
    if (old) ((S99d060*)old)->f();
  }
  void* oldData = self->data;
  if (p2 != oldData) {
    if (p2) ((SAddRef_s009a3220*)p2)->f();
    self->data = p2;
    if (oldData) ((nSPCreatureAnim::creature_instance_data*)oldData)->Release();
  }
  SAnimSrc* src = self->src;
  float f = src ? (src->f120 - 1.0f) * src->f11c : 0.0f;
  self->dB8 = (double)f;
  _ReadWriteBarrier();
  if ((unsigned)(((char*)self->vEnd - (char*)self->vBegin) / 0x1f0) < src->count) {
    int** vec = &self->vBegin;
    ((S9a2fd0*)vec)->f(src->count);
  }
  self->f14 = (int)(size_t)self->vBegin;
  unsigned i = 0;
  unsigned n = self->src->count;
  if (n > 0) {
    int off = 0;
    for (;;) {
      SAnimElem2* elem = (SAnimElem2*)((char*)(size_t)self->f14 + off);
      int item = self->src->items[i];
      elem->f00 = item;
      unsigned cnt = ((SAnimSrcEntry*)(size_t)item)->count;
      int** pVec = &elem->vBegin;
      int* vEnd = pVec[1];
      int* vBegin = pVec[0];
      unsigned have = (unsigned)(vEnd - vBegin);
      if (cnt > have) {
        int zero = 0;
        ((S999dd0_s009a3220*)pVec)->resize(vEnd, (int)(cnt - have), &zero);
      } else {
        int* endPtr = pVec[1];
        unsigned len = (unsigned)((char*)endPtr - (char*)vEnd);
        _ReadWriteBarrier();
        int* dest = vBegin + cnt;
        memcpy(dest, vEnd, len);
        pVec[1] -= (vEnd - dest);
      }
      int* e = elem->vEnd;
      int* p = pVec[0];
      while (p != e) { *p = 0; p++; }
      unsigned next_i = i + 1;
      elem->f1bc = elem->f10;
      i = next_i;
      off += 0x1f0;
      if (next_i >= n)
        break;
    }
  }
  self->bAd = (unsigned char)((self->src->flags >> 3) & 1);
  _ReadWriteBarrier();
  if (p3 == 0) {
    if (self->rec == 0) {
      SBindRec* nrec = (SBindRec*)operator new[](
          0x38, "Anim/abd/struct", 0, 0, 0, 0);
      if (nrec) {
        nrec->f00 = 0; nrec->f04 = 0; nrec->f08 = 0; nrec->f0c = 0;
        nrec->f14 = 0; nrec->f1c = 0; nrec->f20 = 0; nrec->f24 = 0;
        nrec->f30 = 0;
      } else {
        nrec = 0;
      }
      SBindRec* oldRec = self->rec;
      if (nrec != oldRec) {
        if (nrec) nrec->f30 += 1;
        self->rec = nrec;
        if (oldRec) ((nSPCreatureAnim::RefBlock*)oldRec)->Release();
      }
    }
    int temp;
    int* p = self->data ? (int*)self->data : (flags |= 1, temp = 0, &temp);
    nSPCreatureAnim::CreateAnimationBindRecords((nSPCreatureAnim::animation_static_data*)self->src,
        (nSPCreatureAnim::creature_static_data_s009a_1ee0*)*p, (nSPCreatureAnim::animation_bind_data_s009a_1ee0*)self->rec);
    if ((flags & 1) && temp) ((S9c26a0_s009a3220*)(size_t)temp)->f();
  } else {
    SBindRec* oldRec = self->rec;
    if ((SBindRec*)p3 != oldRec) {
      ((SBindRec*)p3)->f30 += 1;
      self->rec = (SBindRec*)p3;
      if (oldRec) ((nSPCreatureAnim::RefBlock*)oldRec)->Release();
    }
  }
  return true;
}

// Declarations the functions below use (from _at_009a0000.cpp).
struct S9a3080Call { void f(int); };

struct S9a34a0 { S9a34a0* f(); };

// @ 0x009a34a0  S9a34a0::f: animation-object init
__declspec(noinline) S9a34a0* S9a34a0::f() {
  nSPCreatureAnim::SAnim* self = (nSPCreatureAnim::SAnim*)this;
  self->p00 = 0;
  self->fv[0] = 0.0f;
  self->fv[1] = 0.0f;
  self->fv[2] = 0.0f;
  self->fv[3] = 0.0f;
  self->fv[4] = 0.0f;
  self->fv[5] = 0.0f;
  self->fv[6] = 0.0f;
  self->fv[7] = 0.0f;
  self->fv[8] = 0.0f;
  self->fv[9] = 0.0f;
  self->fv[10] = 0.0f;
  self->fv[11] = 0.0f;
  self->fv[12] = 0.0f;
  self->fv[13] = 0.0f;
  self->fv[14] = 0.0f;
  self->fv[15] = 0.0f;
  self->fv[16] = 0.0f;
  self->fv[17] = 0.0f;
  self->fv[18] = self->fv[19] = self->fv[20] = 0.0f;
  self->p04 = 0;
  self->fv[21] = self->fv[22] = self->fv[23] = 0.0f;
  self->fv[24] = 1.0f;
  self->p08 = 0;
  self->fv[25] = self->fv[26] = self->fv[27] = 0.0f;
  self->vBegin = 0;
  self->vEnd = 0;
  self->vCap = 0;
  self->fv[28] = self->fv[29] = self->fv[30] = 0.0f;
  self->fv[31] = 1.0f;
  int* times = (int*)self->helper;
  times[0] = 0;
  times[1] = 0;
  times[2] = 0;
  self->fDc = 0;
  self->Reset(1);
  return this;
}

// ---- items of slice s009a2c90 (009a3220) end

// @ 0x009a35b0
__declspec(noinline) void S9a35b0::f()
{
  char* self = (char*)this;
  ((nSPCreatureAnim::SAnim*)self)->Reset(1);
  int v = *(int*)(self + 0xc8);
  if (v && *(int*)(v - 4)) operator delete[]((void*)v);
  char* sub = self + 0x18;
  ((S9a1b00*)sub)->f(*(int*)sub, *(int*)(sub + 4));
  int v2 = *(int*)sub;
  if (v2 && *(int*)(v2 - 4)) operator delete[]((void*)v2);
  if (*(int*)(self + 8)) ((nSPCreatureAnim::RefBlock*)*(int*)(self + 8))->Release();
  if (*(int*)(self + 4)) ((nSPCreatureAnim::creature_instance_data*)*(int*)(self + 4))->Release();
  if (*(int*)self) ((S99d060*)*(int*)self)->f();
}

// Declarations the functions below use (from _at_009a0000.cpp).
struct S9a3630 { int f(); };

// @ 0x009a3630
__declspec(noinline) int S9a3630::f() {
  char* self = (char*)this;
  int local[2];
  local[0] = *(int*)(self + 0xdc) - 1;
  local[1] = 0;
  int* p = (local[1] < local[0]) ? &local[0] : &local[1];
  int v = *p;
  *(int*)(self + 0xdc) = v;
  if (v <= 0) {
    *(int*)(self + 0xdc) = 1;
    ((S9a35b0*)self)->f();
    FUN_f47380(self);
    v = 0;
  }
  return v;
}

// @ 0x009a36a0  binary-heap sift up
__declspec(noinline) void FUN_009a36a0(int* arr, int start, int pos, int item, int extra) {
  (void)extra;
  for (int parent = (pos - 1) >> 1;
       pos > start && *(unsigned*)(arr[parent] + 0x12c) > *(unsigned*)(item + 0x12c);
       parent = (pos - 1) >> 1) {
    arr[pos] = arr[parent];
    pos = parent;
  }
  arr[pos] = item;
}

// Declarations the functions below use (from _at_009a0000.cpp).
extern "C" void __cdecl RBTreeInsert_009216a0(void* node, void* parent, void* anchor, int side) throw(...);

struct S99c660 { void f(); };

struct InsertPos_s009a3980 { int mpNode; __forceinline InsertPos_s009a3980(int node) : mpNode(node) {} };
struct S9a3980 { InsertPos_s009a3980 f(char*, unsigned*, char); };

// @ 0x009a3980
__declspec(noinline) InsertPos_s009a3980 S9a3980::f(char* node, unsigned* key, char param5) {
  int b;
  if (param5 == 0 && node != (char*)this + 4 && *key >= *(unsigned*)(node + 0x10)) b = 1;
  else b = 0;
  char* n = (char*)operator new[](
      0x18, "EASTL", 0, 0,
      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
      0xd1);
  unsigned* value = (unsigned*)(n + 0x10);
  if (value) {
    value[0] = *key;
    unsigned v = key[1];
    value[1] = v;
    if (v) ((S99c660*)(size_t)v)->f();
  }
  RBTreeInsert_009216a0(n, node, (char*)this + 4, b);
  *(int*)((char*)this + 0x14) += 1;
  return InsertPos_s009a3980((int)(size_t)n);
}

// @ 0x009a3c40
__declspec(noinline) void S9a3c40::f(void* node_)
{
  char* node = (char*)node_;
  while (node) {
    ((S9a3c40*)this)->f(*(void**)node);
    char* next = *(char**)(node + 4);
    int ref = *(int*)(node + 0x14);
    if (ref) ((S99d060*)(size_t)ref)->f();
    operator delete[](node);
    node = next;
  }
}

// ---- items of slice s009a3c80 (009a3f50..009a4550) begin; stand-ins kept verbatim
namespace nSPCreatureAnim {
struct AnimNode_s009a3c80 {
  AnimNode_s009a3c80* mpNodeRight;
  AnimNode_s009a3c80* mpNodeLeft;
  AnimNode_s009a3c80* mpNodeParent;
  char mColor;
  char mPad0[3];
};
struct AnimNodeA_s009a3c80 : AnimNode_s009a3c80 {
  unsigned mKey;
  void*    mpValue;
};
struct AnimNodeB_s009a3c80 : AnimNode_s009a3c80 {
  void*    mpOwner;
  unsigned mId;
  void*    mpValue;
};
struct AnimTree_s009a3c80 {
  int        mCompare;
  AnimNode_s009a3c80 mAnchor;
  unsigned   mnSize;
  const char* mpAllocator;
  void FUN_009a3c80(void*);                 // 0x9a3c80
  static void FUN_009a4190(int);
  void** FUN_009a4310(unsigned*);
  void** FUN_009a4390(void*);
};
struct AnimKeyB_s009a3c80 { void* mpOwner; unsigned mId; };
struct CreatureStatic_s009a3c80 {
  char mPad00[4];
  int  mByteSize;        // +0x04
  char mPad08[0x108];
  unsigned mAnimId;      // +0x110
  void AddRef();         // 0x9b3450
  void Release();        // 0x9c26a0
};
struct AnimRecord_s009a3c80 {
  char mPad00[0x110];
  unsigned mAnimId;      // +0x110
};
struct AnimStatic_s009a3c80 {
  char mPad00[4];
  int  mByteSize;        // +0x04
  char mPad08[4];
  char mFilename[0x120]; // +0x0c..+0x12c
  int  mSerial;          // +0x12c
  void AddRef() { ((S_0099c660*)this)->f(); }                 // 0x99c660
  void Release() { FUN_0099d060((unsigned int*)this); }       // 0x99d060
};
struct AnimBindRec_s009a3c80 {
  void AddRef();         // 0x99c980
  void Release() { ((RefBlock*)this)->Release(); }            // 0x99f0b0
};
} struct BakedAnimManager {
  unsigned FUN_009aba80(void*, unsigned);   // 0x9aba80
  unsigned int FUN_009ab540(int, unsigned int);   // 0x9ab540
}; namespace nSPCreatureAnim { using ::BakedAnimManager;
struct TreeAFinder_s009a3c80 { void Find(void**, unsigned*); };
struct BindRecordCtor_s009a3c80 { void* Construct(); };
AnimTree_s009a3c80* g_animTreeA;                // 0x166c058
extern AnimTree_s009a3c80* g_animTreeB;         // 0x166c05c
extern BakedAnimManager* g_animCacheMgr;  // 0x166c084
unsigned g_animByteCount;                       // 0x166c060
extern "C" bool __cdecl FUN_009a38f0(void*, unsigned, void**);

// @ 0x009a3c80
void AnimTree_s009a3c80::FUN_009a3c80(void* node)
{
    while (node != 0) {
        this->FUN_009a3c80(*(void**)node);
        void* next = *(void**)((char*)node + 4);
        if (*(void**)((char*)node + 0x18) != 0)
            (*(AnimBindRec_s009a3c80**)((char*)node + 0x18))->Release();
        if (*(void**)((char*)node + 0x10) != 0)
            (*(CreatureStatic_s009a3c80**)((char*)node + 0x10))->Release();
        operator delete[](node);
        node = next;
    }
}

// Erase up to `limit` entries whose key owner equals `key`.
// @ 0x009a3f50
unsigned FUN_009a3f50(int key, unsigned limit)
{
    unsigned count = 0;
    if (key != 0) {
        if (g_animCacheMgr != 0)
            count = g_animCacheMgr->FUN_009aba80((void*)key, limit);
        if ((g_animTreeB != 0) && (count < limit)) {
            AnimNodeB_s009a3c80* const head = (AnimNodeB_s009a3c80*)&g_animTreeB->mAnchor;
            AnimNodeB_s009a3c80* node = (AnimNodeB_s009a3c80*)head->mpNodeLeft;
            while (node != head) {
                if (node->mpOwner == (void*)key) {
                    g_animTreeB->mnSize -= 1;
                    AnimNodeB_s009a3c80* next = (AnimNodeB_s009a3c80*)RBTreeIncrement((RBNode *)node);
                    eastl::RBTreeErase((eastl::rbtree_node_base*)node, (eastl::rbtree_node_base*)head);
                    if (node->mpValue != 0)
                        ((AnimBindRec_s009a3c80*)node->mpValue)->Release();
                    if (node->mpOwner != 0)
                        ((CreatureStatic_s009a3c80*)node->mpOwner)->Release();
                    operator delete[](node);
                    count += 1;
                    if (count == limit)
                        break;
                    node = next;
                } else {
                    node = (AnimNodeB_s009a3c80*)RBTreeIncrement((RBNode *)node);
                }
            }
        }
    }
    return count;
}

// Erase up to `limit` cached entries belonging to `data`.
// @ 0x009a4020
unsigned FUN_009a4020(int data, unsigned limit)
{
    struct E {
        static __forceinline AnimNodeB_s009a3c80* EraseB(AnimTree_s009a3c80* tree, AnimNodeB_s009a3c80* node) {
            tree->mnSize -= 1;
            AnimNodeB_s009a3c80* next = (AnimNodeB_s009a3c80*)RBTreeIncrement((RBNode *)node);
            eastl::RBTreeErase((eastl::rbtree_node_base*)node, (eastl::rbtree_node_base*)&tree->mAnchor);
            if (node->mpValue != 0)
                ((AnimBindRec_s009a3c80*)node->mpValue)->Release();
            if (node->mpOwner != 0)
                ((CreatureStatic_s009a3c80*)node->mpOwner)->Release();
            operator delete[](node);
            return next;
        }
        static __forceinline AnimNodeA_s009a3c80* EraseA(AnimTree_s009a3c80* tree, AnimNodeA_s009a3c80* node) {
            tree->mnSize -= 1;
            AnimNodeA_s009a3c80* next = (AnimNodeA_s009a3c80*)RBTreeIncrement((RBNode *)((AnimNode_s009a3c80*)node));
            eastl::RBTreeErase((eastl::rbtree_node_base*)(AnimNode_s009a3c80*)node, (eastl::rbtree_node_base*)&tree->mAnchor);
            if (node->mpValue != 0)
                ((AnimStatic_s009a3c80*)node->mpValue)->Release();
            operator delete[](node);
            return next;
        }
    };
    unsigned count = 0;
    if (data != 0) {
        if (g_animCacheMgr != 0)
            count = g_animCacheMgr->FUN_009ab540((int)((void*)data), limit);

        if ((g_animTreeB != 0) && (count < limit)) {
            AnimNodeB_s009a3c80* const head = (AnimNodeB_s009a3c80*)&g_animTreeB->mAnchor;
            AnimNodeB_s009a3c80* node = (AnimNodeB_s009a3c80*)head->mpNodeLeft;
            while (node != head) {
                if ((node->mId == ((CreatureStatic_s009a3c80*)data)->mAnimId) && (node->mpValue != 0)) {
                    node = E::EraseB(g_animTreeB, node);
                    count += 1;
                    if (count == limit)
                        break;
                } else {
                    node = (AnimNodeB_s009a3c80*)RBTreeIncrement((RBNode *)node);
                }
            }
        }

        AnimTree_s009a3c80* const treeA = g_animTreeA;
        if ((treeA != 0) && (count < limit)) {
            AnimNodeA_s009a3c80* const head = (AnimNodeA_s009a3c80*)&treeA->mAnchor;
            AnimNodeA_s009a3c80* node = (AnimNodeA_s009a3c80*)head->mpNodeLeft;
            while (node != head) {
                if (node->mpValue == (void*)data) {
                    g_animByteCount -= ((CreatureStatic_s009a3c80*)data)->mByteSize;
                    node = E::EraseA(g_animTreeA, node);
                    count += 1;
                    if (count == limit)
                        break;
                } else {
                    node = (AnimNodeA_s009a3c80*)RBTreeIncrement((RBNode *)((AnimNode_s009a3c80*)node));
                }
            }
        }
    }
    return count;
}

// Load-and-cache animation static data.
// @ 0x009a4430
int FUN_009a4430(char* filename, int hash, char* name)
{
    char buffer[0x200];
    if (hash == 0) {
        if (filename != 0) {
            ::FUN_009a9b70(filename, 0x200, buffer, 0);
            hash = (int)EA::Hash::FNV1_String8(buffer, 0x811c9dc5, 1);
        }
    }
    if (hash == 0 && filename == 0)
        return 0;

    union {
        struct { AnimNodeA_s009a3c80* it; unsigned key; } fk;
        unsigned key2;
    } u;
    AnimTree_s009a3c80* tree = g_animTreeA;
    u.fk.key = (unsigned)hash;
    ((TreeAFinder_s009a3c80*)tree)->Find((void**)&u.fk.it, &u.fk.key);
    AnimNodeA_s009a3c80* const head = (AnimNodeA_s009a3c80*)&tree->mAnchor;
    AnimStatic_s009a3c80* data;
    bool stamp = true;
    if ((u.fk.it == head) || ((data = (AnimStatic_s009a3c80*)u.fk.it->mpValue) == 0)) {
        data = (AnimStatic_s009a3c80*)FUN_0099efd0(filename, hash);
        u.key2 = (unsigned)hash;
        void** slot = g_animTreeA->FUN_009a4310(&u.key2);
        void* old = *slot;
        if ((void*)data != old) {
            if (data != 0)
                data->AddRef();
            *slot = data;
            if (old != 0)
                ((AnimStatic_s009a3c80*)old)->Release();
        }
        if (data == 0) {
            stamp = false;
        } else {
            if (name != 0)
                strcpy(data->mFilename, name);
            g_animByteCount += (unsigned)data->mByteSize;
        }
    }

    if (stamp) {
        data->mSerial = g_animSerial;
        g_animSerial += 1;
    }

    AnimTree_s009a3c80::FUN_009a4190((int)data);
    return (int)data;
}

// Find-or-create the animation bind record for (static data, animation record).
extern "C" unsigned char g_01446ff8[];
extern "C" unsigned char g_0166c05c[];
struct C_0099c980_s009a4550 { void FUN_0099c980(); };
struct C_009a4390_s009a4550 { int FUN_009a4390(unsigned int); };
struct C_009c26a0_s009a4550 { void FUN_009c26a0(); };
// @ 0x009a4550
int FUN_009a4550(CreatureStatic_s009a3c80* data, AnimRecord_s009a3c80* record)
{
    int v_l8[2];
    int t1011;
    char* __restrict rp_a8 = (char*)record;
    int t1000 = (int)record;
    int t1007 = 0;
    (v_l8[0]) = t1007;
    int t1008 = (int)((int(__cdecl*)(...))&FUN_009a38f0)(data, (unsigned int)*(int*)(rp_a8 + 272), (unsigned int)&v_l8);
    do {
        if ((unsigned char)t1008 != (unsigned char)0) {
            t1011 = (v_l8[0]);
            if (t1011 == t1007) {
                break;
            }
        } else {
            int t1012 = (int)operator new[](56, (char const *)g_01446ff8, (int)t1007, (unsigned int)t1007, (char const *)t1007, (int)t1007);
            if (t1012 != t1007) {
                t1007 = ((int)((S99f090*)t1012)->f());
            }
            t1011 = (v_l8[0]);
            if (t1007 != t1011) {
                int t1020 = t1011;
                if (t1007 != 0) {
                    ((C_0099c980_s009a4550*)t1007)->FUN_0099c980();
                }
                t1011 = t1007;
                if (t1020 != 0) {
                    ((RefBlock*)t1020)->Release();
                }
            }
            if (!CreateAnimationBindRecords((animation_static_data*)record, (creature_static_data_s009a_1ee0*)data, (animation_bind_data_s009a_1ee0*)t1011)) {
                if (t1011 != 0) {
                    int t1033 = t1011;
                    t1011 = 0;
                    if (t1033 != 0) {
                        ((RefBlock*)t1033)->Release();
                    }
                }
            }
            int t1037 = *(int*)((char*)record + 272);
            (v_l8[0]) = (int)data;
            if ((int)data != 0) {
                ((S_009b3450*)data)->f();
            }
            (v_l8[1]) = t1037;
            int t1047 = ((int)((C_009a4390_s009a4550*)(int)(*(int*)g_0166c05c))->FUN_009a4390((unsigned int)&v_l8));
            int t1048 = *(int*)t1047;
            if (t1011 != t1048) {
                if (t1011 != 0) {
                    ((C_0099c980_s009a4550*)t1011)->FUN_0099c980();
                }
                *(int*)t1047 = t1011;
                if (t1048 != 0) {
                    ((RefBlock*)t1048)->Release();
                }
            }
            if ((int)data != 0) {
                ((C_009c26a0_s009a4550*)data)->FUN_009c26a0();
            }
            if (t1011 == 0) {
                break;
            }
        }
        ((RefBlock*)t1011)->Release();
    } while (0);
    return t1011;
}
}  // namespace nSPCreatureAnim
// ---- items of slice s009a3c80 (009a3f50..009a4550) end

// globals this file uses, with the values the game starts with
int g_adjustFrames = 1;  // 0x01550a74
float g_hitBodyScale = 1.5f;  // 0x01550ac4

// Globals this file owns
namespace nSPCreatureAnim {
AnimTree_s009a3c80* g_animTreeB;   // 0x0166c05c
BakedAnimManager* g_animCacheMgr;   // 0x0166c084
}

// ---- the stand-ins above, forwarded to the definitions that carry these addresses
inline Vector3 __cdecl QuatRotate(const Quaternion* q, const Vector3* v)
{
    cSPVector3 r = nSPCreatureAnim::QuatRotate(*(const cSPQuaternion*)q, *(const cSPVector3*)v);
    return Vector3(r.x, r.y, r.z);
}
inline Vector3 __cdecl QuatRotateInverse(const Quaternion& q, const Vector3& v)
{
    cSPVector3 r = nSPCreatureAnim::QuatRotateInverse(*(const cSPQuaternion*)&q, *(const cSPVector3*)&v);
    return Vector3(r.x, r.y, r.z);
}
inline Quaternion __cdecl QuatMultiply(const Quaternion& a, const Quaternion& b)
{
    Quaternion out;
    FUN_0099c0b0(&out.x, &a.x, &b.x);
    return out;
}
inline Quaternion __cdecl QuatAccumulate(const Quaternion& a, const Quaternion& b)
{
    const checkerlib::vector_4 r = port_0099cba0::QuatAccumulate(*(const checkerlib::vector_4*)&a,
                                                                 *(const checkerlib::vector_4*)&b);
    return Quaternion(r.x, r.y, r.z, r.w);
}
namespace e110 {
inline Vector3 QuatRotateInverse(const Quaternion& q, const Vector3& v)
{
    cSPVector3 r = nSPCreatureAnim::QuatRotateInverse(*(const cSPQuaternion*)&q, *(const cSPVector3*)&v);
    return Vector3(r.x, r.y, r.z);
}
inline Quaternion QuatMultiply(const Quaternion& a, const Quaternion& b)
{
    Quaternion out;
    FUN_0099c0b0(&out.x, &a.x, &b.x);
    return out;
}
inline Quaternion QuatAccumulate(const Quaternion& a, const Quaternion& b)
{
    ::Quaternion r = ::QuatAccumulate(*(const ::Quaternion*)&a, *(const ::Quaternion*)&b);
    return *(const Quaternion*)&r;
}
}  // namespace e110
inline float* QuatMul(float* out, const float* a, const float* b)
{
    *(Quaternion*)out = QuatAccumulate(*(const Quaternion*)a, *(const Quaternion*)b);
    return out;
}
namespace nSPCreatureAnim {
inline bool CheckBranchPredicates(creature_static_data_s009a_1ee0* creature, uint mask, uint match)
{
    return ::FUN_0099c710((int)creature, mask, match);
}
}
struct Gen;
bool __stdcall FUN_009a1c60(Gen* helper, void* pass);             // 0x009a1c60
namespace nSPCreatureAnim {
inline bool PrepareVariantSets(variant_helper* helper, uint pass)
{
    return ::FUN_009a1c60((Gen*)helper, (void*)pass);
}
}
extern "C" void* __cdecl FUN_00a088e0(void* key) throw(...);      // 0x00a088e0
namespace nSPCreatureAnim {
inline int LoadAnimationStaticDataFromResource(int key) throw(...) { return (int)FUN_00a088e0((void*)key); }
}
inline void DisableUnusedDeforms(nSPCreatureAnim::latest_version::animation_static_data* data)
{
    nSPCreatureAnim::DisableUnusedDeforms(data);
}
inline void FUN_f47380(void* p) { operator delete[](p); }
inline void S99d060::f() { FUN_0099d060((unsigned int*)this); }
inline void SlotBase_s009a1530::Init() { ((S99ece0*)this)->f(); }
inline void InsertAnim::Clear() { ((SlotReset*)this)->Reset(); }
inline void S9a0df0::f() { ((SlotReset*)this)->Reset(); }
inline SAnimElem* S9a1530::f() { return (SAnimElem*)((SlotObj_s009a1530*)this)->Construct(); }
inline void* nSPCreatureAnim::BindRecordCtor_s009a3c80::Construct() { return ((SlotObj_s009a1530*)this)->Construct(); }
inline void S9a1770::f(int n) { ((VecP8*)this)->resize(n); }
inline int S9a1b00::f(int first, int last)
{
    FUN_009a1b00((SlotObj*)first, (SlotObj*)last);
    return 0;
}
inline void BlendAccum::Unitize() { nSPCreatureAnim::Unitize((nSPCreatureAnim::goal_pos_rot*)this); }
inline void AddRefHelper::addref() { ((S_00a17060*)this)->f(); }
inline void SAddRef_s009a3220::f() { ((S_00a17060*)this)->f(); }
namespace port_009ab540 { struct BakedAnimManager { unsigned int RemoveAll(int data, unsigned int limit); }; }
inline unsigned int BakedAnimManager::FUN_009ab540(int data, unsigned int limit)
{
    return ((port_009ab540::BakedAnimManager*)this)->RemoveAll(data, limit);
}
struct FloatVec { FloatVec& operator=(const FloatVec& o); };     // 0x0050d4e0
inline void FVec::Assign(const FVec* o) { *(FloatVec*)this = *(const FloatVec*)o; }
struct SpVec { void insert_n(void** pos, unsigned int n, void** value); };  // 0x00999dd0
inline void S999dd0_s009a3220::resize(int* pos, int n, int* value)
{
    ((SpVec*)this)->insert_n((void**)pos, n, (void**)value);
}
