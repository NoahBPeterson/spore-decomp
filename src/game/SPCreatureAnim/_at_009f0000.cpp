// src/game/SPCreatureAnim/_at_009f0000.cpp -- migrated from slice(s) s009ffa00, s009feb30, s009fdb00, s009fb8e0, s009fa9a0, s009f9b40 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/_at_009f0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "game/types.h"

// data this file defines (initial values are retail's)
float gLayoutScaleDivisor = 0.16f;
float gLayoutMinScale;
float gLayoutMaxScale = 3.0f;
float gLayoutBoostFactor = 3.0f;
float gQuatTargetW = 0.92387950f;
int   gNormalizeQuatEnabled = 1;
float gIdentityQuat[4] = { 0.0f, 0.0f, 0.0f, 1.0f };
float gSpringStiffness = 0.11f;
float gVelocityClampLength = 30.0f;
float gVelocityClampThresholdSq;
float gAnimTimerPeriod;
void* gFeedbackNameTree;
void* gBehaviorKeyTree;
void* gDefaultBehavior;
void* gBehaviorGroupTree;

// unnamed retail callees and globals (address in the comment)
extern "C" const float g_014853e0;          // 0x014853e0
extern "C" float* fn_0099c1a0(float* out, const float* quat, const float* vec); // 0x0099C1A0
extern "C" const float g_013f11c8;          // 0x013f11c8
extern "C" const float g_01485378;          // 0x01485378
#ifndef S009F9B40_H
#endif
#include <string.h>
#include <math.h>
#include "EA/ArgScript/cCommandBase.h"
#include "nSPCreatureAnim/creature_instance_data.h"
#include <intrin.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
#include "cSPQuaternion.h"
namespace nSPCreatureAnim
{
__declspec(noalias) cSPVector3 QuatRotate(const cSPQuaternion& q, const cSPVector3& v);          // 0x0099c1a0
cSPVector3 QuatRotateInverse(const cSPQuaternion& q, const cSPVector3& v);   // 0x0099c310
}
struct V3;
struct V4;
__declspec(noalias) V4* QuatFromVectors(V4*, V3 const&, V3 const&, V3 const*);  // 0x009ac7a0
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct S_0099c970 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    int f();  // 0x0099c970
};
struct S_009ac2a0 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    int f();  // 0x009ac2a0
};
void operator delete[](void*);  // 0x00f47380
extern "C" float* fn_0099c310(float* out, const float* quat, const float* vec) throw(...);  // 0x0099c310
struct Cr_s009fa9a0;
void f_009fb830(Cr_s009fa9a0*, float);  // 0x009fb830
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

// ---- items of slice s009f9b40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct AnimLayout;
struct AnimHierarchy
{
    char pad0[0x128];
    float m_quat[4];        // +0x128
    char pad138[0x204 - 0x138];
    int m_204;              // +0x204
    int m_208;              // +0x208
    int m_20c;              // +0x20C
    char pad210[0x344 - 0x210];
    float m_v344[3];        // +0x344
    float m_v350[3];        // +0x350
    float m_v35c[3];        // +0x35C
    char pad368[0x370 - 0x368];
    unsigned char m_flag370;    // +0x370
    unsigned char m_flag371;    // +0x371
};
struct AnimNodeBlock
{
    char pad0[0x190];
    float m_src[7];         // +0x190..+0x1A8
};
struct AnimLayout
{
    AnimHierarchy* m_hier;      // +0x00
    char pad04[4];
    AnimNodeBlock* m_nodes;     // +0x08
    char pad0C[4];
    unsigned char m_flag10;     // +0x10
    char pad11[0x38 - 0x11];
    unsigned char m_flag38;     // +0x38
    char pad39[0x70 - 0x39];
    float m_f70;                // +0x70
    char pad74[0x138 - 0x74];
    float m_f138;               // +0x138
    char pad13C[4];
    float m_f140;               // +0x140
    char pad144[4];
    float m_quat[4];            // +0x148..+0x154
    float m_v158[3];            // +0x158
    float m_v164[3];            // +0x164
    float m_mat[7];             // +0x170..+0x188
    char pad18C[4];
    float m_src[7];             // +0x190..+0x1A8
    int m_counter;              // +0x1AC
    float m_f1b0;               // +0x1B0
    float m_f1b4;               // +0x1B4
    union
    {
        float m_f1b8;           // +0x1B8
        unsigned char m_cache[0x40];// +0x1B8 (same slot, byte view)
    };
    unsigned char m_mirror[0x40];// +0x1F8
    char pad238[0x2e4 - 0x238];
    unsigned char* m_poolBegin; // +0x2E4
    unsigned char* m_poolEnd;   // +0x2E8
    char pad2EC[0x370 - 0x2EC];
    unsigned char m_flag370;    // +0x370
    unsigned char m_flag371;    // +0x371
};
extern "C" const float g_014853e0;          // 0x014853e0
extern "C" void fn_009fa310(AnimLayout* owner, AnimLayout* self);   // 0x009FA310
extern "C" void fn_009f9e20(AnimLayout* owner, AnimLayout* self);   // 0x009F9E20
extern "C" void fn_009fa170(AnimLayout* self);                      // 0x009FA170
extern "C" float* fn_0099c1a0(float* out, const float* quat, const float* vec); // 0x0099C1A0
extern "C" const float g_013f11c8;          // 0x013f11c8
extern "C" const float g_01485378;          // 0x01485378
// ---- items of slice s009f9b40 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" void fn_009fa310(AnimLayout* owner, AnimLayout* self);   // 0x009FA310
extern "C" void fn_009f9e20(AnimLayout* owner, AnimLayout* self);   // 0x009F9E20
extern "C" void fn_009fa170(AnimLayout* self);                      // 0x009FA170

// ---- items of slice s009fa9a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_01550ad8 = 1;                                      // +0x1550ad8
float g_01550adc = 3.0f;                                      // +0x1550adc
float g_01550ae0 = 1.1f;                                      // +0x1550ae0
float g_01550ae4 = 0.4f;                                      // +0x1550ae4
float g_01550aec = 120.0f;                                      // +0x1550aec
float g_01550af0 = 11.5f;                                      // +0x1550af0
struct Vec3_s009fa9a0 { float x, y, z; };
struct Quat_s009fa9a0 { float x, y, z, w; };
struct Jnt_s009fa9a0 { Vec3_s009fa9a0 pos; Quat_s009fa9a0 rot; float _pad; };
struct B_s009fa9a0;
struct Cr_s009fa9a0 {
	char _pad000[0x70];
	float m70;                    // +0x70
	char _pad074[0xa4 - 0x74];
	Vec3_s009fa9a0 mA4;           // +0xa4
	char _pad0b0[0xbc - 0xb0];
	Vec3_s009fa9a0 mBC;           // +0xbc
	Quat_s009fa9a0 mC8;           // +0xc8
	char _pad0d8[0x1ac - 0xd8];
	int  m1ac;                    // +0x1ac
	char _pad1b0[0x204 - 0x1b0];
	int  m204;                    // +0x204
	char _pad208[0x20c - 0x208];
	int  m20c;                    // +0x20c
	char _pad210[0x2e4 - 0x210];
	B_s009fa9a0* mBodiesBegin;    // +0x2e4
	B_s009fa9a0* mBodiesEnd;      // +0x2e8
	char _pad2ec[0x35c - 0x2ec];
	Vec3_s009fa9a0 m35c;          // +0x35c
	float m368;                   // +0x368
	char _pad36c[0x370 - 0x36c];
	char  m370;                   // +0x370
	char _pad371[0x374 - 0x371];
	float m374;                   // +0x374
};
struct B_s009fa9a0 {
	Cr_s009fa9a0* owner;          // +0x00  back-pointer to the creature
	int _m04;                     // +0x04
	B_s009fa9a0*  link;           // +0x08  neighbouring body
	char _pad00c[0x144 - 0x0c];
	int  m144;                    // +0x144
	Quat_s009fa9a0 m148;          // +0x148  joint orientation
	Vec3_s009fa9a0 m158;          // +0x158  angular velocity
	Vec3_s009fa9a0 m164;          // +0x164  accumulated torque
	Jnt_s009fa9a0  jnt[2];        // +0x170, +0x190
};
void F_009b4ba0(void* out, const void* q, int n);          // 0x009b4ba0
cSPVector3 f_009fa9a0(const Cr_s009fa9a0* cr, const B_s009fa9a0* body, float dt);
cSPVector3 f_009fae30(const Cr_s009fa9a0* cr, const B_s009fa9a0* body, float dt);
void f_009fb090(float* out, Cr_s009fa9a0* cr, B_s009fa9a0* body);
void f_009fb130(B_s009fa9a0* body, float dt);
void f_009fb510(Cr_s009fa9a0* cr, B_s009fa9a0* body, float dt);
void f_009fb7c0(Cr_s009fa9a0* cr, B_s009fa9a0* body, float dt);
void f_009fb830(Cr_s009fa9a0* cr, float dt);
// ---- items of slice s009fa9a0 end

// ---- items of slice s009fb8e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void*  GetSystemAT() throw(...);                 // 0x00a206f0
float g_166c978 = 0.0f;   // 0x0166c978  timer max
extern float  g_13ec4b8;   // 0x013ec4b8  epsilon
float g_166ca38 = 0.0f;   // 0x0166ca38
float g_166ca3c = 0.0f;   // 0x0166ca3c
float g_166ca40 = 0.0f;   // 0x0166ca40
extern "C" float  DAT_01485720;   // 0x01485720 (1.0f)
typedef unsigned char  uint8;
typedef unsigned short uint16;
typedef unsigned int   uint32;
struct FUN_009b3010 { void reset(); };                // 0x009b3010 (thiscall)
extern rw::math::fpu::Matrix33Template<float, 0> g_166cb6c;   // 0x0166cb6c  matrix literal
typedef void  (__thiscall *vt_v0)(void*);
typedef void  (__thiscall *vt_v_i)(void*, int);
typedef void  (__thiscall *vt_v_ii)(void*, int, int);
typedef void  (__thiscall *vt_v_iii)(void*, int, int, int);
typedef int   (__thiscall *vt_i_i)(void*, int);
typedef float (__thiscall *vt_f_i)(void*, int);
typedef void  (__thiscall *vt_v_if)(void*, int, float);
typedef void  (__thiscall *vt_v_p)(void*, void*);
typedef char  (__thiscall *vt_c_pii)(void*, void*, int, void**);
typedef void* (__thiscall *vt_p0)(void*);
#define VT(obj, off)  (*(void***)(obj))[(off) / 4]
static const float& minf(const float& a, const float& b) { return a > b ? b : a; }
struct EventDesc {
    uint16 flags;      // +0x00
    uint16 count;      // +0x02
    float  f04;        // +0x04
    float  f08;        // +0x08
    float  f0c;        // +0x0c
    float  f10;        // +0x10
    union {
        float  m[9];                                   // +0x14
        rw::math::fpu::Matrix33Template<float, 0> mat;  // +0x14 (same storage)
    };
};
struct M9 { float m[9]; };
__declspec(noinline)

// ================================================================== @ 0x009fc090

// ================================================================== @ 0x009fc0f0

struct RBFind { void find(uint32* out, const uint32* key); };   // 0x00e5c780 (thiscall, ret 8)
// ---- items of slice s009fb8e0 end

// ---- items of slice s009fdb00 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SimpleVec32 {
    struct Alloc { Alloc() {} };
    uint32* begin;
    uint32* end;
    uint32* cap;
    void DoInsertValue(uint32* pos, const uint32* value);              // 0x004558a0
    void DoAllocate(uint32 n, const Alloc& allocSrc);                  // 0x004aa350
    SimpleVec32() : begin(0), end(0), cap(0) {}
    SimpleVec32(const SimpleVec32& x) {
        Alloc a;
        DoAllocate(0, a);
        end = (uint32*)memcpy(begin, x.begin, (unsigned)((char*)x.end - (char*)x.begin));
    }
    ~SimpleVec32() {
        if (begin != 0 && *(int*)((char*)begin - 4) != 0)
            operator delete[](begin);
    }
};
struct MapIdxC {
    struct Node {
        Node* right;
        Node* left;
        Node* parent;
        uint32 color;
        uint32 key;
        SimpleVec32 value;
    };
    struct Iter {
        Node* p;
        explicit Iter(Node* n) : p(n) {}
        Iter(const Iter& o) : p(o.p) {}
        bool operator==(const Iter& o) const { return p == o.p; }
    };
    struct Tag {};
    struct Value {
        uint32 key;
        SimpleVec32 value;
        Value(uint32 k, const SimpleVec32& v) : key(k), value(v) {}
    };
    void* f0;
    void* anchor0;
    void* anchor1;
    void* root;
    void* f10;
    uint32 size;
    Node* anchorNode() { return reinterpret_cast<Node*>(&anchor0); }
    Iter end() { return Iter(anchorNode()); }
    Iter lower_bound(const uint32& key) {
        Node* pCurrent = (Node*)root;
        Node* pRangeEnd = anchorNode();
        while (pCurrent) {
            if (!(pCurrent->key < key)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->left;
            } else {
                pCurrent = pCurrent->right;
            }
        }
        return Iter(pRangeEnd);
    }
    uint32* insert(const uint32& key);                                 // 0x009fe560
    Iter insertImpl(Iter position, const Value& value, Tag);           // 0x009fe490
    Iter insert(Iter position, const Value& value) {
        return insertImpl(position, value, Tag());
    }
};
// ---- items of slice s009fdb00 end

// ---- items of slice s009feb30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct AnimGoal {
    int      field_00;       // +0x00
    int      field_04;       // +0x04
    int      mChildren[24];  // +0x08  (8 slots * 3 dwords, stride 0x0c)
    int      mChildCount;    // +0x68
    int      field_6c;       // +0x6c  packed handle of the active child
    float    field_70;       // +0x70
    float    field_74;       // +0x74
    float    field_78;       // +0x78
    uint8_t  field_7c;       // +0x7c
    char     pad_7d[3];
    int      field_80;       // +0x80
    uint8_t  field_84;       // +0x84
    char     pad_85[3];
    float    field_88;       // +0x88
    float    field_8c;       // +0x8c
    char     pad_90[4];
    float    field_94;       // +0x94
    char     pad_98[8];
    float    field_a0;       // +0xa0
    char     pad_a4[4];
    double   field_a8;       // +0xa8
    char     pad_b0[4];
    uint32_t field_b4;       // +0xb4
    char     pad_b8[4];
    int      field_bc;       // +0xbc
    int      field_c0;       // +0xc0
    float    field_c4;       // +0xc4
    char     pad_c8[4];
    float    field_cc;       // +0xcc
    float    field_d0;       // +0xd0
    uint8_t  field_d4;       // +0xd4
    char     pad_d5[3];
    int      field_d8;       // +0xd8
    char     pad_dc[0xf0 - 0xdc];

    void Init();
    void CopyFiltersFrom(AnimGoal* o);
    int  IsActive();
};
// ---- items of slice s009feb30 end

// ---- items of slice s009ffa00 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct GoalObj {                 // refcounted payload of AnimGoal::field_00
    char    pad_00[0xad];
    char    field_ad;
    char    pad_ae[0x0a];
    double  field_b8;
    void Release();              // 0x009a3630
    void FUN_009a3080(int a);    // 0x009a3080
    void FUN_009a3220(int a, void* b, int c);   // 0x009a3220
    GoalObj* FUN_009a34a0();     // 0x009a34a0 (ctor)
};
struct GoalObj2 {                // refcounted payload of AnimGoal::field_04
    void Release();              // 0x009ae1c0
};
struct AnimGoal_s009f_fa00;
struct AnimGoal_s009f_fa00 {
    GoalObj*  field_00;      // +0x00
    GoalObj2* field_04;      // +0x04
    int       mChildren[24]; // +0x08
    int       mChildCount;   // +0x68
    int       field_6c;      // +0x6c
    float     field_70;
    float     field_74;
    float     field_78;
    uint8_t   field_7c;
    char      pad_7d[3];
    int       field_80;
    uint8_t   field_84;
    char      pad_85[3];
    float     field_88;
    float     field_8c;
    float     field_90;
    float     field_94;
    float     field_98;
    uint8_t   field_9c;
    uint8_t   field_9d;
    char      pad_9e[2];
    float     field_a0;
    char      pad_a4[4];
    double    field_a8;
    int       field_b0;
    int       field_b4;
    float     field_b8;
    int       field_bc;
    int       field_c0;
    float     field_c4;
    float     field_c8;
    float     field_cc;
    float     field_d0;
    uint8_t   field_d4;
    char      pad_d5[3];
    int       field_d8;
    int       field_dc;
    int       field_e0;
    int       field_e4;
    int       field_e8;
    int       field_ec;

    AnimGoal_s009f_fa00* operator=(AnimGoal_s009f_fa00* o);   // 0x009ffb50 (thiscall, ret 4)
    void Reset();                       // 0x00a00490
    void Stop(char a, char b);          // 0x00a00670
    void FUN_009aa4c0(GoalObj** src);   // 0x009aa4c0
};
// ---- items of slice s009ffa00 end

// @ 0x009f9c60
float animLayoutScale(AnimLayout* self)
{
    float d = self->m_f140 * self->m_f138;
    d = d * g_014853e0;
    d = d / gLayoutScaleDivisor;
    float inv = 1.0f / sqrtf(d);
    float r;
    if (inv > gLayoutMinScale)
        r = inv;
    else
        r = gLayoutMinScale;
    if (r > gLayoutMaxScale)
        r = gLayoutMaxScale;
    float out = r;
    if (self->m_flag371 != 0)
        out = gLayoutBoostFactor * r;
    return out;
}

// @ 0x009f9dc0
extern "C" __declspec(noinline) void animLayoutSyncMat(void* unused, AnimLayout* self) throw(...)
{
    self->m_mat[0] = self->m_src[0];
    self->m_mat[1] = self->m_src[1];
    self->m_mat[2] = self->m_src[2];
    self->m_mat[3] = self->m_src[3];
    self->m_mat[4] = self->m_src[4];
    self->m_mat[5] = self->m_src[5];
    self->m_mat[6] = self->m_src[6];
}

// @ 0x009f9e20
__declspec(noinline) void fn_009f9e20(AnimLayout* owner, AnimLayout* self)
{
    struct Quat { float x, y, z, w; };
    struct Vec3 { float x, y, z; };
    struct Helpers {
        static __forceinline Quat Mul(const float* q, const float* r)
        {
            Quat o;
            o.x = ((q[0] * r[3] + q[3] * r[0]) - q[1] * r[2]) + q[2] * r[1];
            o.y = ((q[1] * r[3] + q[0] * r[2]) + q[3] * r[1]) - q[2] * r[0];
            o.z = ((q[3] * r[2] - q[0] * r[1]) + q[2] * r[3]) + q[1] * r[0];
            o.w = ((q[3] * r[3] - q[0] * r[0]) - q[1] * r[1]) - q[2] * r[2];
            return o;
        }
        static __forceinline Vec3 Add(const float* a, const float* b)
        {
            Vec3 r;
            r.x = a[0] + b[0];
            r.y = a[1] + b[1];
            r.z = a[2] + b[2];
            return r;
        }
        static __forceinline Vec3 Sub(const float* a, const float* b)
        {
            Vec3 r;
            r.x = a[0] - b[0];
            r.y = a[1] - b[1];
            r.z = a[2] - b[2];
            return r;
        }
    };

    AnimNodeBlock* nodes = self->m_nodes;
    const float* __restrict hq = self->m_hier->m_quat;
    const float* __restrict nq = nodes->m_src + 3;

    Quat rq = Helpers::Mul(hq, nq);
    float r[4] = { rq.x, rq.y, rq.z, rq.w };
    Quat o = Helpers::Mul(self->m_quat, r);

    float* sq = self->m_src + 3;
    sq[0] = o.x;
    sq[1] = o.y;
    sq[3] = o.w;
    sq[2] = o.z;

    float v1[3];
    float out1[3];
    {
        float f = owner->m_f70;
        const float* v = self->m_hier->m_v350;
        const float* __restrict v0 = v;
        v1[0] = v0[0] * f;
        v1[1] = v[1] * f;
        v1[2] = v[2] * f;

        float* res1 = fn_0099c1a0(out1, nq, v1);
        Vec3 p = Helpers::Add(nodes->m_src, res1);
        float* dst = &self->m_f1b0;
        dst[1] = p.y;
        dst[0] = p.x;
        dst[2] = p.z;
    }

    {
        float f = owner->m_f70;
        const float* __restrict v = self->m_hier->m_v344;
        v1[0] = v[0] * f;
        v1[1] = v[1] * f;
        v1[2] = v[2] * f;

        Vec3 s = Helpers::Sub(&self->m_f1b0, fn_0099c1a0(out1, sq, v1));
        self->m_src[0] = s.x;
        self->m_src[1] = s.y;
        self->m_src[2] = s.z;
    }
    self->m_flag38 = 1;
}

// @ 0x009fa170
__declspec(noinline) void fn_009fa170(AnimLayout* self)
{
    struct Wrap8 {
        float x;
        int pad;
        __forceinline Wrap8(const float& f) : x(f), pad(0) {}
    };
    struct Wrap12 {
        float x;
        int pad1, pad2;
        __forceinline Wrap12(const float& f) : x(f), pad1(0), pad2(0) {}
    };

    float w = fabsf(self->m_quat[3]);
    float d = w - gQuatTargetW;
    if (!(d < g_013f11c8))
        return;

    float* px = &self->m_quat[0];
    Wrap12 wx(*px);
    float z0;
    float y0;
    if ((unsigned)self & 0x400)
    {
        z0 = self->m_quat[2];
        y0 = self->m_quat[1];
    }
    else if ((unsigned)self & 0x800)
    {
        z0 = self->m_quat[2];
        y0 = self->m_quat[1];
    }
    else
    {
        z0 = self->m_quat[2];
        y0 = self->m_quat[1];
    }
    float s = sqrtf((1.0f - gQuatTargetW * gQuatTargetW) /
                    ((wx.x * wx.x + z0 * z0) +
                     self->m_quat[1] * self->m_quat[1]));
    float qx = (*px) * s;
    float qy = self->m_quat[1] * s;
    float qz = self->m_quat[2] * s;
    float y = self->m_quat[1];
    float z = self->m_quat[2];
    float x = *px;
    _ReadWriteBarrier();
    float qw = gQuatTargetW;
    self->m_quat[0] = qx;
    self->m_quat[1] = qy;
    self->m_quat[2] = qz;
    if ((unsigned)self & 0x100)
    {
        self->m_quat[3] = qw;
        _ReadWriteBarrier();
    }
    else if ((unsigned)self & 0x200)
    {
        self->m_quat[3] = qw;
        _ReadWriteBarrier();
    }
    else
    {
        self->m_quat[3] = qw;
        _ReadWriteBarrier();
    }
    Wrap8 v1(self->m_v158[1]);
    Wrap8 v2(self->m_v158[2]);
    float dot = (v1.x * y + v2.x * z) + self->m_v158[0] * x;
    if (!(dot > g_01485378))
        return;
    _ReadWriteBarrier();

    float u2 = self->m_v158[2];
    float u1 = self->m_v158[1];
    float len2 = (self->m_v158[0] * self->m_v158[0] + u1 * u1) + u2 * u2;
    if (!(len2 > g_013f11c8))
        return;
    _ReadWriteBarrier();

    float len = sqrtf(self->m_v158[0] * self->m_v158[0] + self->m_v158[1] * self->m_v158[1]
                      + self->m_v158[2] * self->m_v158[2]);
    float k = 1.0f - (dot / len) / sqrtf(len2);
    _ReadWriteBarrier();
    int e0 = 0, e1 = 0, e2 = 0, e3 = 0, e4 = 0;
    float* pv1 = &self->m_v158[1];
    self->m_v158[0] = self->m_v158[0] * k;
    *pv1 = (*pv1) * k;
    self->m_v158[2] = k * self->m_v158[2];
}

inline cSPQuaternion::cSPQuaternion(float px, float py, float pz, float pw) { x = px; y = py; z = pz; w = pw; }
inline cSPQuaternion& cSPQuaternion::operator=(const rw::math::fpu::QuaternionTemplate<float, 0>& q)
{
    x = q.x;
    y = q.y;
    z = q.z;
    w = q.w;
    return *this;
}

namespace layout_pose
{
inline const cSPVector3& AsVector(const float* v) { return *reinterpret_cast<const cSPVector3*>(v); }
inline const cSPQuaternion& AsQuaternion(const float* q) { return *reinterpret_cast<const cSPQuaternion*>(q); }
inline cSPQuaternion& AsQuaternion(float* q) { return *reinterpret_cast<cSPQuaternion*>(q); }

inline float GetX(const cSPVector3& v) { return v.x; }
inline float GetY(const cSPVector3& v) { return v.y; }
inline float GetZ(const cSPVector3& v) { return v.z; }

inline cSPVector3 Scaled(const cSPVector3& v, const float& s) { return cSPVector3(GetX(v) * s, GetY(v) * s, GetZ(v) * s); }

inline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

inline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

inline void SetVector(float* v, float x, float y, float z)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

// The rotation a followed by the rotation b.
inline cSPQuaternion Product(const cSPQuaternion& a, const cSPQuaternion& b)
{
    const float bw = b.w, aw = a.w, ax = a.x, bx = b.x, az = a.z, by = b.y, ay = a.y, bz = b.z;
    const float x = bx * aw + bw * ax - by * az + bz * ay;
    const float y = by * aw + bx * az + bw * ay - bz * ax;
    const float z = bw * az - bx * ay + bz * aw + by * ax;
    const float w = bw * aw - bx * ax - by * ay - bz * az;
    return cSPQuaternion(x, y, z, w);
}

// The inline form of nSPCreatureAnim::QuatRotateInverse (0x0099c310).
inline cSPVector3 RotateInverse(const cSPQuaternion& q, const cSPVector3& v)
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

// QuatFromVectors as its callers use it: the quaternion comes back by value.
typedef cSPQuaternion (*RotationBetweenFn)(const cSPVector3& from, const cSPVector3& to, const V3* fallback);
inline RotationBetweenFn RotationBetween() { return (RotationBetweenFn)&QuatFromVectors; }
} // namespace layout_pose

// Aims a node: its joint rotation turns the rest direction (m_v35c) towards where the node now is, seen from the node's
// parent.
// @ 0x009fa310
void fn_009fa310(AnimLayout* owner, AnimLayout* self)
{
    using namespace layout_pose;

    const AnimHierarchy* h = self->m_hier;
    if (h->m_flag370 != 0)
    {
        const float scale = owner->m_f70;
        const cSPVector3 restOffset = Scaled(AsVector(h->m_v35c), scale);
        const AnimNodeBlock* parent = self->m_nodes;

        cSPVector3 joint;
        {
            const cSPVector3 jointOffset = Scaled(AsVector(h->m_v350), scale);
            joint = Sum(AsVector(parent->m_src), nSPCreatureAnim::QuatRotate(AsQuaternion(parent->m_src + 3), jointOffset));
        }
        const cSPVector3 toJoint = Difference(joint,
            Difference(AsVector(&self->m_f1b0), nSPCreatureAnim::QuatRotate(AsQuaternion(self->m_src + 3), restOffset)));
        const cSPVector3 target = RotateInverse(Product(AsQuaternion(parent->m_src + 3), AsQuaternion(h->m_quat)), toJoint);

        AsQuaternion(self->m_quat) = (const rw::math::fpu::QuaternionTemplate<float, 0>&)RotationBetween()(restOffset, target, 0);
        if (gNormalizeQuatEnabled != 0)
            fn_009fa170(self);
    }
    else
    {
        self->m_quat[0] = gIdentityQuat[0];
        self->m_quat[1] = gIdentityQuat[1];
        self->m_quat[2] = gIdentityQuat[2];
        self->m_quat[3] = gIdentityQuat[3];
    }

    SetVector(self->m_v158, 0.0f, 0.0f, 0.0f);
    SetVector(self->m_v164, 0.0f, 0.0f, 0.0f);

    fn_009f9e20(owner, self);
    animLayoutSyncMat(owner, self);
}

// @ 0x009fa770
extern "C" __declspec(noinline) void animLayoutEvaluateAll(AnimLayout* owner, AnimLayout* self) throw(...)
{
    fn_009fa310(owner, self);

    AnimHierarchy* h = self->m_hier;
    int idx = h->m_204;
    unsigned n = (unsigned)h->m_20c;
    for (unsigned i = 0; i < n; i++)
    {
        fn_009fa310(owner, (AnimLayout*)((char*)owner->m_poolBegin + (idx + i) * 0x2bc));
    }
}

// @ 0x009fa7d0
void animLayoutResetOne(AnimLayout* owner, AnimLayout* self)
{
    self->m_quat[0] = gIdentityQuat[0];
    self->m_quat[1] = gIdentityQuat[1];
    self->m_quat[2] = gIdentityQuat[2];
    self->m_quat[3] = gIdentityQuat[3];

    float* offset = self->m_v158;
    offset[0] = 0.0f;
    offset[1] = 0.0f;
    offset[2] = 0.0f;
    float* turn = self->m_v164;
    turn[0] = 0.0f;
    turn[1] = 0.0f;
    turn[2] = 0.0f;

    fn_009f9e20(owner, self);
    animLayoutSyncMat(owner, self);
}

// @ 0x009fa870
extern "C" __declspec(noinline) void animLayoutResetAll(AnimLayout* owner, AnimLayout* self) throw(...)
{
    animLayoutResetOne(owner, self);

    AnimHierarchy* h = self->m_hier;
    int idx = h->m_204;
    unsigned n = (unsigned)h->m_20c;
    for (unsigned i = 0; i < n; i++)
    {
        AnimLayout* e = (AnimLayout*)((char*)owner->m_poolBegin + (idx + i) * 0x2bc);
        e->m_quat[0] = gIdentityQuat[0];
        e->m_quat[1] = gIdentityQuat[1];
        e->m_quat[2] = gIdentityQuat[2];
        e->m_quat[3] = gIdentityQuat[3];
        e->m_v158[0] = 0.0f;
        e->m_v158[1] = 0.0f;
        e->m_v158[2] = 0.0f;
        _ReadWriteBarrier();
        e->m_v164[0] = 0.0f;
        e->m_v164[1] = 0.0f;
        e->m_v164[2] = 0.0f;
        fn_009f9e20(owner, e);
        e->m_mat[0] = e->m_src[0];
        e->m_mat[1] = e->m_src[1];
        e->m_mat[2] = e->m_src[2];
        e->m_mat[3] = e->m_src[3];
        e->m_mat[4] = e->m_src[4];
        e->m_mat[5] = e->m_src[5];
        e->m_mat[6] = e->m_src[6];
    }
}

namespace body_torque
{
inline const cSPVector3& AsVector(const Vec3_s009fa9a0& v) { return reinterpret_cast<const cSPVector3&>(v); }
inline const cSPQuaternion& AsQuaternion(const Quat_s009fa9a0& q) { return reinterpret_cast<const cSPQuaternion&>(q); }

// Value getters, as in the game's checkerlib::vector_3 (see ik_solver.cpp): a length written with them reads x from the
// vector and y, z from copies.
inline float GetX(const cSPVector3& v) { return v.x; }
inline float GetY(const cSPVector3& v) { return v.y; }
inline float GetZ(const cSPVector3& v) { return v.z; }
inline float LengthSquared(const cSPVector3& v) { return GetY(v) * GetY(v) + GetZ(v) * GetZ(v) + GetX(v) * GetX(v); }

inline void SetXYZ(cSPVector3& v, const float& x, const float& y, const float& z) { v.x = x; v.y = y; v.z = z; }

// The result of a subtraction; like checkerlib's cross product it is built from components passed by reference.
struct difference_3 : cSPVector3
{
	difference_3(const float& x, const float& y, const float& z) { SetXYZ(*this, x, y, z); }
};

inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return difference_3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 operator*(const cSPVector3& v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
inline cSPVector3 operator/(const cSPVector3& v, const float& s) { return v * (1.0f / s); }
inline cSPVector3& operator*=(cSPVector3& v, const float& s) { v.x = v.x * s; v.y = v.y * s; v.z = v.z * s; return v; }
inline cSPVector3& operator/=(cSPVector3& v, const float& s) { return v *= 1.0f / s; }
inline cSPVector3& operator+=(cSPVector3& v, const cSPVector3& b) { v.x = v.x + b.x; v.y = v.y + b.y; v.z = v.z + b.z; return v; }

inline cSPVector3 CrossProduct(const cSPVector3& a, const cSPVector3& b)
{
	cSPVector3 r;
	r.x = a.z * b.y - a.y * b.z;
	r.y = a.x * b.z - a.z * b.x;
	r.z = a.y * b.x - a.x * b.y;
	return r;
}

inline cSPVector3 ToBodySpace(const cSPQuaternion& q, const cSPVector3& v) { return nSPCreatureAnim::QuatRotateInverse(q, v); }
} // namespace body_torque

namespace body_restoring
{
using body_torque::AsQuaternion;
using layout_pose::RotateInverse;
using layout_pose::Scaled;

inline cSPVector3 CrossProduct(const cSPVector3& a, const cSPVector3& b)
{
	cSPVector3 r;
	r.x = a.y * b.z - a.z * b.y;
	r.y = a.z * b.x - a.x * b.z;
	r.z = a.x * b.y - a.y * b.x;
	return r;
}

inline cSPVector3 Negated(cSPVector3 v) { return cSPVector3(-v.x, -v.y, -v.z); }
inline cSPVector3 operator*(const cSPVector3& v, const float& s) { return Scaled(v, s); }

// Second column of the rotation matrix of q, and its opposite.
inline cSPVector3 YAxis(const cSPQuaternion& q)
{
	const float x = q.x, w = q.w, y = q.y, z = q.z;
	cSPVector3 axis(2.0f * (x * y - z * w), 1.0f - 2.0f * (x * x + z * z), 2.0f * (x * w + y * z));
	return axis;
}

inline cSPVector3 NegativeYAxis(const cSPQuaternion& q)
{
	const cSPVector3 axis = YAxis(q);
	return Negated(axis);
}
} // namespace body_restoring

// The torque that turns the link's current down axis back to where the creature's orientation wants it, scaled by
// -gain / dt, in body space.
// @ 0x009fa9a0
cSPVector3 f_009fa9a0(const Cr_s009fa9a0* cr, const B_s009fa9a0* body, float dt)
{
	using namespace body_restoring;

	const B_s009fa9a0* link = body->link;
	const cSPQuaternion& currentRotation = AsQuaternion(link->jnt[0].rot);
	const cSPQuaternion& linkRotation = AsQuaternion(link->jnt[1].rot);
	const cSPQuaternion& creatureRotation = AsQuaternion(cr->mC8);

	const cSPVector3 down = NegativeYAxis(currentRotation);
	const cSPVector3 wanted = RotateInverse(creatureRotation, down);
	const cSPVector3 linkDown = NegativeYAxis(linkRotation);

	const cSPVector3 cross = CrossProduct(wanted, linkDown) * (-g_01550adc / (dt + 1e-8f));
	cSPVector3 torque;
	torque.x = cross.x;
	torque.y = cross.y;
	torque.z = cross.z;
	return RotateInverse(AsQuaternion(body->jnt[1].rot), torque);
}

// The torque that turns the body towards its acceleration: the link's position error over dt^2 (a spring) plus two
// accelerations of the creature, crossed with the creature's axis m35c in world space.  The result is in body space.
// @ 0x009fae30
cSPVector3 f_009fae30(const Cr_s009fa9a0* cr, const B_s009fa9a0* body, float dt)
{
	using namespace body_torque;

	cSPVector3 accel = AsVector(body->link->jnt[1].pos) - AsVector(body->link->jnt[0].pos);
	accel *= gSpringStiffness;
	accel /= dt * dt + 1e-8f;
	accel += AsVector(cr->mBC) * g_01550ae0;
	accel += AsVector(cr->mA4) * g_01550ae4;

	if (LengthSquared(accel) > 1e-6f)
	{
		const cSPQuaternion& orientation = AsQuaternion(body->jnt[1].rot);
		const Cr_s009fa9a0* owner = body->owner;
		const float divisor = owner->m368 * cr->m70 * -1.0f;
		const cSPVector3 cross = CrossProduct(nSPCreatureAnim::QuatRotate(orientation, AsVector(owner->m35c)) / divisor, accel);
		{
			const cSPVector3 torque = ToBodySpace(orientation, cross * owner->m374);
			return torque;
		}
	}
	const cSPVector3 none(0.0f, 0.0f, 0.0f);
	return none;
}

// @ 0x009fb090
void f_009fb090(float* out, Cr_s009fa9a0* cr, B_s009fa9a0* body)
{
	float v[4];
	F_009b4ba0(v, &body->m148, 0);
	if (v[3] > 1e-6f)
	{
		float t = ((v[3] * 1.6f + 1.0f) * v[3]) * g_01550aec;
		out[0] = (-t) * v[0];
		out[1] = (-t) * v[1];
		out[2] = (-t) * v[2];
		return;
	}
	out[0] = 0.0f;
	out[1] = 0.0f;
	out[2] = 0.0f;
}

namespace body_motion
{
// A body's angular velocity and its orientation, with the constructors this function needs.
struct Spin
{
	float x, y, z;
	Spin() {}
	Spin(const float& a, const float& b, const float& c) : x(a), y(b), z(c) {}
};
struct Orientation
{
	float x, y, z, w;
	Orientation() {}
	Orientation(const float& a, const float& b, const float& c, const float& d) : x(a), y(b), z(c), w(d) {}
	Orientation(const Orientation& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
	Orientation& operator=(const Orientation& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

inline void Scale(Spin& v, float s) { v.x *= s; v.y *= s; v.z *= s; }
inline float LengthSquared(const Spin& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
inline Orientation Scaled(const Orientation& q, const float& s) { return Orientation(q.x * s, q.y * s, q.z * s, q.w * s); }
inline void Accumulate(Orientation& q, Orientation step) { q.x += step.x; q.y += step.y; q.z += step.z; q.w += step.w; }

// The rotation a followed by the rotation b.
__forceinline Orientation Product(const Orientation& a, const Orientation& b)
{
	return Orientation(b.x * a.w + b.w * a.x - b.y * a.z + b.z * a.y,
	                   b.w * a.y + b.y * a.w + b.x * a.z - b.z * a.x,
	                   b.w * a.z - b.x * a.y + b.z * a.w + b.y * a.x,
	                   a.w * b.w - a.x * b.x - a.y * b.y - a.z * b.z);
}

inline float Length(float x, float y, float z, float w) { return (float)sqrt((double)(((x * x + y * y) + z * z) + w * w)); }

// Normalizes in place; a zero quaternion stays as it is.
__forceinline void NormalizeInPlace(Orientation& q)
{
	const float one = 1.0f;
	const float w = q.w, z = q.z, y = q.y, x = q.x;
	const float length = Length(x, y, z, w);
	if (length != 0.0f)
	{
		const float inverse = one / length;
		q.x = x * inverse;
		q.y = y * inverse;
		q.z = z * inverse;
		q.w = w * inverse;
	}
}
} // namespace body_motion

// Moves a body by one time step: the torque changes the angular velocity, which is limited to gVelocityClampLength and
// then turns the orientation. A body that is almost at rest in its rest pose snaps to it.
// @ 0x009fb130
void f_009fb130(B_s009fa9a0* body, float dt)
{
	using namespace body_motion;

	Spin& velocity = (Spin&)body->m158;
	Orientation& rotation = (Orientation&)body->m148;
	Spin& moved = (Spin&)body->m158;     // the same vector: y and the speed go through this name
	const Spin& torque = (const Spin&)body->m164;
	const float stepY = torque.y * dt, stepX = torque.x * dt, stepZ = torque.z * dt;
	Vec3_s009fa9a0 step = { stepX, stepY, stepZ };
	const float oldX = velocity.x;
	step.y += body->m158.y;
	moved.y = step.y;
	((Spin&)body->m158).z += step.z;
	((Spin&)body->m158).x = oldX + step.x;

	const float speedSq = moved.x * moved.x + moved.y * moved.y + moved.z * moved.z;
	if (speedSq > gVelocityClampThresholdSq)
		Scale(((Spin&)body->m158), gVelocityClampLength / (float)sqrt(speedSq));

	Accumulate(((Orientation&)body->m148),
	           Product(Scaled(Orientation(((Spin&)body->m158).x, ((Spin&)body->m158).y, ((Spin&)body->m158).z, 0.0f), dt * 0.5f),
	                   ((Orientation&)body->m148)));
	NormalizeInPlace(((Orientation&)body->m148));
	if (gNormalizeQuatEnabled != 0)
		fn_009fa170((AnimLayout*)body);

	if (g_013f11c8 > 1.0f - fabsf(((Orientation&)body->m148).w) && g_013f11c8 > LengthSquared(((Spin&)body->m158)))
	{
		rotation = *reinterpret_cast<const Orientation*>(gIdentityQuat);
		velocity.z = velocity.y = velocity.x = 0.0f;
	}
}

// @ 0x009fb510
void f_009fb510(Cr_s009fa9a0* cr, B_s009fa9a0* body, float dt)
{
	struct Vec3Wrap {
		float x, y, z;
		static __forceinline Vec3Wrap mul(const Vec3_s009fa9a0& v, float s) {
			Vec3Wrap r;
			r.x = v.x * s;
			r.y = v.y * s;
			r.z = v.z * s;
			return r;
		}
	};
	struct Wrap8 {
		float x;
		int pad;
		__forceinline Wrap8(const float& f) : x(f), pad(0) {}
	};
	if (body->owner->m370 != 0 && body->link != 0)
	{
		if (g_01550ad8 != 0)
		{
			Vec3_s009fa9a0 t;
			int d0 = 0, d1 = 0, d2 = 0;
			float* p = ((float* (*)(float*, Cr_s009fa9a0*, B_s009fa9a0*, float))f_009fa9a0)(&t.x, cr, body, dt);
			body->m164.x = p[0] + body->m164.x;
			body->m164.y = p[1] + body->m164.y;
			body->m164.z = p[2] + body->m164.z;
		}

		{
			Vec3_s009fa9a0 t2;
			float* p2 = ((float* (*)(float*, Cr_s009fa9a0*, B_s009fa9a0*, float))f_009fae30)(&t2.x, cr, body, dt);
			body->m164.x = body->m164.x + p2[0];
			body->m164.y = body->m164.y + p2[1];
			body->m164.z = body->m164.z + p2[2];
		}

		{
			Vec3_s009fa9a0 t3;
			float* p3 = ((float* (*)(float*, Cr_s009fa9a0*, B_s009fa9a0*))f_009fb090)(&t3.x, cr, body);
			body->m164.x = body->m164.x + p3[0];
			body->m164.y = body->m164.y + p3[1];
			body->m164.z = body->m164.z + p3[2];
		}

		Vec3Wrap sv = Vec3Wrap::mul(body->m158, -g_01550af0);
		Wrap8 tx(body->m164.x);
		body->m164.x = tx.x + sv.x;
		Wrap8 ty(body->m164.y);
		body->m164.y = ty.x + sv.y;
		float* pz = &body->m164.z;
		Wrap8 tz(*pz);
		*pz = tz.x + sv.z;

		f_009fb130(body, dt);
	}
	else
	{
		float qw = body->m148.w;
		if (qw >= 0.0f)
			qw = qw + 1.0f;
		else
			qw = qw - 1.0f;
		if ((unsigned)body & 0x2000)
		{
			body->m148.w = qw;
			_ReadWriteBarrier();
		}
		else if ((unsigned)body & 0x4000)
		{
			body->m148.w = qw;
			_ReadWriteBarrier();
		}
		else if ((unsigned)body & 0x8000)
		{
			body->m148.w = qw;
			_ReadWriteBarrier();
		}
		else if ((unsigned)body & 0x10000)
		{
			body->m148.w = qw;
			_ReadWriteBarrier();
		}
		else if ((unsigned)body & 0x20000)
		{
			body->m148.w = qw;
			_ReadWriteBarrier();
		}
		else
		{
			body->m148.w = qw;
			_ReadWriteBarrier();
		}

		float len = (float)sqrt((double)body->m148.x * body->m148.x +
		                        (double)body->m148.y * body->m148.y +
		                        (double)body->m148.z * body->m148.z +
		                        (double)body->m148.w * body->m148.w);
		if (len != 0.0f)
		{
			float inv;
			if ((unsigned)body & 0x100)
			{
				inv = 1.0f / len;
				body->m148.x = body->m148.x * inv;
			}
			else if ((unsigned)body & 0x200)
			{
				inv = 1.0f / len;
				body->m148.x = body->m148.x * inv;
			}
			else
			{
				inv = 1.0f / len;
				body->m148.x = body->m148.x * inv;
			}
			if ((unsigned)body & 0x400)
			{
				body->m148.y = body->m148.y * inv;
				body->m148.z = body->m148.z * inv;
				body->m148.w = body->m148.w * inv;
			}
			else if ((unsigned)body & 0x800)
			{
				body->m148.y = body->m148.y * inv;
				body->m148.z = body->m148.z * inv;
				body->m148.w = body->m148.w * inv;
			}
			else
			{
				body->m148.y = body->m148.y * inv;
				body->m148.z = body->m148.z * inv;
				body->m148.w = body->m148.w * inv;
			}
		}
		body->m158.x = 0.0f;
		body->m158.y = 0.0f;
		body->m158.z = 0.0f;
	}

	fn_009f9e20((AnimLayout*)cr, (AnimLayout*)body);
}

// @ 0x009fb7c0
void f_009fb7c0(Cr_s009fa9a0* cr, B_s009fa9a0* body, float dt)
{
	f_009fb510(cr, body, dt);
	Cr_s009fa9a0* ty = body->owner;
	int m = ty->m204;
	if ((unsigned)ty->m20c <= 0u)
		return;
	unsigned n = ty->m20c;
	do
	{
		f_009fb510(cr, (B_s009fa9a0*)((char*)cr->mBodiesBegin + m * 0x2bc), dt);
		m += 1;
	} while (--n);
}

// @ 0x009fb830
void f_009fb830(Cr_s009fa9a0* cr, float dt)
{
	int n = (int)((char*)cr->mBodiesEnd - (char*)cr->mBodiesBegin) / 700;
	if (n == 0)
		return;
	int off = 0;
	for (int i = n; i != 0; --i)
	{
		B_s009fa9a0* el = (B_s009fa9a0*)((char*)cr->mBodiesBegin + off);
		int m = el->m144;
		if (m > 0 && el->link != 0 && el->link->m144 == 0)
		{
			if (m == 1)
			{
				animLayoutSyncMat(cr, (AnimLayout*)el->link);
				if (cr->m1ac <= 1)
					animLayoutResetAll((AnimLayout*)cr, (AnimLayout*)el);
				else
					animLayoutEvaluateAll((AnimLayout*)cr, (AnimLayout*)el);
				el->m144 = el->m144 + 1;
			}
			f_009fb7c0(cr, el, dt);
		}
		off += 700;
	}
}

// @ 0x009fb8e0
void ResetBodyRenderState(int inst)
{
    struct V3 {
        float x, y, z;
        __forceinline void zero(float zv) { x = zv; y = zv; z = zv; }
        __forceinline V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    };
    struct V4 {
        float x, y, z, w;
        __forceinline V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    };
    struct Elem700 {
        char pad0[0x164];
        V3 z;
        V3 d3;
        V4 d4;
        int pad18c;
        V3 s3;
        V4 s4;
        char pad1ac[700 - 0x1ac];
    };
    struct InstA { char pad[0x2e4]; void* b; void* e; };
    struct InstB { char pad[0x2e4]; Elem700* b; };
    InstA* __restrict ia = (InstA*)inst;
    InstB* __restrict ib = (InstB*)inst;
    int count = (int)(((char*)ia->e - (char*)ia->b) / 700);
    for (int i = 0; i < count; ++i) {
        Elem700* __restrict e = ib->b + i;
        e->z.zero(0.0f);
        e->d3 = e->s3;
        e->d4 = e->s4;
    }}

// @ 0x009fbb80
void AdvanceTimer(void* self, float dt)
{
    if (!self)
        return;
    if (*(uint8*)((char*)self + 0x1794) == 0)
        return;

    float* pf = (float*)((char*)self + 0x1798);
    *pf = *pf + dt;
    *pf = minf(*pf, g_166c978);
    float v = *pf;

    int n;
    float step;
    if (gAnimTimerPeriod > v) {
        n = 1;
        step = v;
        *pf = 0.0f;
    } else {
        step = gAnimTimerPeriod;
        float f = fmod(v, step);
        n = (int)(v / (step + 1e-08f));
        *pf = f;
    }
    for (int i = 0; i < n; ++i) {
        f_009fb830((Cr_s009fa9a0*)self, step);
        ResetBodyRenderState((int)self);
    }
}

// @ 0x009fbc50
extern "C" void AudioSetListener3(int a1, float b, float c, float d) throw(...)
{
    void* s = GetSystemAT();
    if (!s)
        return;
    ((vt_v_i)VT(s, 0x38))(s, 0x3475373);
    ((vt_v_ii)VT(s, 0x40))(s, 0x3475385, a1);
    ((vt_v_if)VT(s, 0x3c))(s, 0x3475391, b);
    ((vt_v_if)VT(s, 0x3c))(s, 0x3475395, c);
    ((vt_v_if)VT(s, 0x3c))(s, 0x3475398, d);
    ((vt_v0)VT(s, 0x58))(s);
}

// @ 0x009fbcd0
extern "C" void AudioSetEvent9(void* p, int v) throw(...)
{
    if (p)
        ((vt_v_iii)VT(p, 0x40))(p, 9, v, 1);
}

// @ 0x009fbcf0
extern "C" void AudioSetEvent10(void* p, int v) throw(...)
{
    if (p)
        ((vt_v_iii)VT(p, 0x44))(p, 10, (int)&v, 1);
}

// @ 0x009fbd10
void AudioSetFlag(void* p, char v)
{
    if (p)
        ((vt_v_i)VT(p, 0xc))(p, v == 0);
}

// @ 0x009fbd30
extern "C" void AudioSetEvent5(void* p, int v) throw(...)
{
    if (p)
        ((vt_v_iii)VT(p, 0x40))(p, 5, v, 1);
}

// @ 0x009fbd50
extern "C" void AudioSetEvent1(void* p, int v) throw(...)
{
    if (p)
        ((vt_v_iii)VT(p, 0x44))(p, 1, (int)&v, 1);
}

// @ 0x009fbd70
void AudioSetListener2(int p2, char v)
{
    void* s = GetSystemAT();
    if (!s)
        return;
    ((vt_v_i)VT(s, 0x38))(s, 0x347536b);
    ((vt_v_ii)VT(s, 0x40))(s, 0x3475385, p2);
    ((vt_v_ii)VT(s, 0x40))(s, 0x34753a0, v == 0);
    ((vt_v0)VT(s, 0x58))(s);
}

// @ 0x009fbdd0
char AudioQueryA(int x)
{
    void* s = GetSystemAT();
    if (s)
        return ((vt_i_i)VT(s, 0x28))(s, x);
    return 0;
}

// @ 0x009fbe00
void AudioQueryB(int x)
{
    void* s = GetSystemAT();
    if (s)
        ((vt_v_i)VT(s, 0x2c))(s, x);
}

// @ 0x009fbe20
float AudioQueryC(int x)
{
    float r;
    if (SP::AudioSystem()) {
        void* s = SP::AudioSystem();
        r = ((vt_f_i)VT(s, 0x44))(s, x);
    } else r = 0.0f;
    return r;
}

// @ 0x009fbe50
void AudioSetListener3v(int a1, float* v)
{
    AudioSetListener3(a1, v[0], v[1], v[2]);
}

// @ 0x009fbe80
void EffectsEmitEvent(void* self, int group, void* mat)
{
    if (!self)
        return;

    M9 tmp;
    EventDesc desc;
    desc.flags = 0;
    desc.count = 0;
    desc.f04 = g_166ca38;
    desc.f08 = g_166ca3c;
    desc.f0c = g_166ca40;
    desc.f10 = DAT_01485720;
    desc.mat.Assign(g_166cb6c);

    ((vt_v_p)VT(self, 0x20))(self, &desc);

    if (group) {
        desc.flags |= 4;
        desc.count += 1;
        *(Vector3*)&desc.f04 = *(Vector3*)group;
    }
    if (mat) {
        float* s = (float*)mat;
        tmp.m[0] = s[0]; tmp.m[3] = s[1]; tmp.m[6] = s[2];
        tmp.m[1] = s[3]; tmp.m[4] = s[4]; tmp.m[7] = s[5];
        tmp.m[2] = s[6]; tmp.m[5] = s[7]; tmp.m[8] = s[8];
        *(M9*)desc.m = tmp;
        desc.flags |= 2;
        desc.count += 1;
    }
    ((vt_v_p)VT(self, 0x18))(self, &desc);
}

// @ 0x009fbfc0
bool EffectsSpawn(void* a, int b, void* c, int d, int e, void** out)
{
    void* local = 0;
    if (!out)
        out = &local;
    if (!SP::EffectsManager()) {
        *out = 0;
        return false;
    }
    {
        void* mgr = a;
        if (!mgr) {
            void* sys = SP::EffectsManager();
            mgr = ((vt_p0)VT(sys, 0x5c))(sys);
        }
        if (b)
            return false;
        if (((vt_c_pii)VT(mgr, 8))(mgr, c, 0, out)) {
            EffectsEmitEvent(*out, d, (void*)e);
            ((vt_v_i)VT(*out, 8))(*out, 0);
            if (local)
                ((vt_v0)VT(local, 4))(local);
            return true;
        }
    }
    *out = 0;
    return false;
}

// @ 0x009fc050
extern "C" bool EffectsSpawnThunk_009fc050(int a, int b, int c, int d, int e) throw(...)
{
    return EffectsSpawn((void*)a, 0, (void*)b, c, d, (void**)e);
}

// @ 0x009fee90
void AnimGoal::Init()
{
    field_a8 = 0.0;
    field_d4 = 0;
    field_8c = 1.0f;
    field_70 = 0.0f;
    field_74 = -0.2f;
    field_a0 = 1.0f;
    field_78 = 0.2f;
    field_cc = -1.0f;
    field_d0 = 1.0f;
    field_bc = 0;
    field_d8 = 0;
    field_7c = 0;
    field_88 = 0.2f;
    field_80 = 1;
    field_84 = 0;
}

// @ 0x009fef20
void AnimGoal::CopyFiltersFrom(AnimGoal* o)
{
    field_88 = o->field_88;
    field_78 = o->field_78;
    field_c4 = o->field_c4;
}

// globals this file uses, with the values the game starts with
rw::math::fpu::Matrix33Template<float, 0> g_166cb6c;  // 0x0166cb6c
