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
extern "C" float* fn_009ac7a0(float* a, float* b, float* c, int d);  // 0x009AC7A0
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
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct S_0099c970 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    int f();  // 0x0099c970
};
struct S_009ac2a0 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    int f();  // 0x009ac2a0
};
void operator delete[](void*);  // 0x00f47380
extern "C" void FUN_0099c310(float*, float const*, float const*) throw(...);  // 0x0099c310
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
extern "C" float* fn_009ac7a0(float* a, float* b, float* c, int d);  // 0x009AC7A0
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
void F_0099c1a0(void* out, const void* q, const void* v);  // 0x0099c1a0  checkerlib::QuaternionVectorTransform
void F_009fa170(B_s009fa9a0* body);                        // 0x009fa170
void F_009f9dc0(Cr_s009fa9a0* cr, B_s009fa9a0* b);         // 0x009f9dc0
void F_009f9e20(Cr_s009fa9a0* cr, B_s009fa9a0* b);         // 0x009f9e20
void F_009fa770(Cr_s009fa9a0* cr, B_s009fa9a0* b);         // 0x009fa770
void F_009fa870(Cr_s009fa9a0* cr, B_s009fa9a0* b);         // 0x009fa870
void f_009fa9a0(float* out, Cr_s009fa9a0* cr, B_s009fa9a0* body, float dt);
void f_009fae30(float* out, Cr_s009fa9a0* cr, B_s009fa9a0* body, float dt);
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
static inline const float& clampMax(const float& a, const float& b) { return a < b ? b : a; }
static inline const float& clampMin(const float& a, const float& b) { return a < b ? a : b; }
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

// ---- items of slice s009feff0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct V3Init_s009feff0 {
    int mA;
    float mB;
    float mC;
    V3Init_s009feff0* Init();
};
// ---- items of slice s009feff0 end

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
extern "C" void animLayoutSyncMat(void* unused, AnimLayout* self) throw(...)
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
void fn_009f9e20(AnimLayout* owner, AnimLayout* self)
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
void fn_009fa170(AnimLayout* self)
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

// @ 0x009fa310
void fn_009fa310(AnimLayout* owner, AnimLayout* self)
{
    AnimHierarchy* h = self->m_hier;

    if (h->m_flag370 != 0)
    {
        float f = owner->m_f70;
        AnimNodeBlock* nodes = self->m_nodes;

        float vq[3];
        vq[0] = h->m_v350[0] * f;
        vq[1] = h->m_v350[1] * f;
        vq[2] = h->m_v350[2] * f;

        float out1[3];
        fn_0099c1a0(out1, nodes->m_src + 3, vq);

        float P[3];
        P[0] = nodes->m_src[0] + out1[0];
        P[1] = nodes->m_src[1] + out1[1];
        P[2] = nodes->m_src[2] + out1[2];

        float vc[3];
        vc[0] = h->m_v35c[0] * f;
        vc[1] = h->m_v35c[1] * f;
        vc[2] = h->m_v35c[2] * f;

        float out2[3];
        fn_0099c1a0(out2, self->m_src + 3, vc);

        float D[4];
        D[0] = P[0] - (self->m_f1b0 - out2[0]);
        D[1] = P[1] - (self->m_f1b4 - out2[1]);
        D[2] = P[2] - (self->m_f1b8 - out2[2]);
        D[3] = 0.0f;

        float A = nodes->m_src[3];
        float F = nodes->m_src[4];
        float E = nodes->m_src[5];
        float Dw = nodes->m_src[6];
        float B = h->m_quat[0];
        float Z = h->m_quat[1];
        float C = h->m_quat[2];
        float W = h->m_quat[3];

        float r1 = B * Dw + A * W - Z * E + C * F;
        float r2a = E * B;
        float r2b = r2a + Z * Dw;
        float r2c = r2b + F * W;
        float r2 = r2c - C * A;
        float r3 = E * W - F * B + C * Dw + Z * A;
        float r4 = Dw * W - B * A - F * Z - C * E;

        // R^T * D built from the quaternion (x,y,z,w) = (r1,r2,r3,r4). The negated pairwise
        // products are separate temporaries because the original builds them with a sign flip and
        // then adds/subtracts them, which decides the sign of a propagated NaN.
        float nr4r2 = -(r4 * r2);
        float nr4r3 = -(r4 * r3);
        float nr1r1 = -(r1 * r1);
        float nr2r2 = -(r2 * r2);
        float nr3r3 = -(r3 * r3);
        float nr4r1 = -(r4 * r1);

        float c0a = r3 * r1 + nr4r2;
        float c0b = r2 * r1 - nr4r3;
        float c0c = nr2r2 + nr3r3;

        float c1a = r3 * r2 - nr4r1;
        float c1b = nr3r3 + nr1r1;
        float c1c = r2 * r1 + nr4r3;

        float c2a = nr2r2 + nr1r1;
        float c2b = r3 * r2 + nr4r1;
        float c2c = r3 * r1 - nr4r2;

        float t0 = c0a * D[2] + c0b * D[1];
        float m0 = D[0] + 2.0f * (t0 + c0c * D[0]);

        float t1 = c1a * D[2] + c1b * D[1];
        float m1 = D[1] + 2.0f * (t1 + c1c * D[0]);

        float t2 = c2a * D[2] + c2b * D[1];
        float m2 = D[2] + 2.0f * (t2 + c2c * D[0]);

        float M[3];
        M[0] = m0;
        M[1] = m1;
        M[2] = m2;

        fn_009ac7a0(D, vc, M, 0);
        self->m_quat[0] = D[0];
        self->m_quat[1] = D[1];
        self->m_quat[2] = D[2];
        self->m_quat[3] = D[3];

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

    self->m_v158[0] = 0.0f;
    self->m_v158[1] = 0.0f;
    self->m_v158[2] = 0.0f;
    self->m_v164[0] = 0.0f;
    self->m_v164[1] = 0.0f;
    self->m_v164[2] = 0.0f;

    fn_009f9e20(owner, self);
    animLayoutSyncMat(owner, self);
}

// @ 0x009fa770
extern "C" void animLayoutEvaluateAll(AnimLayout* owner, AnimLayout* self) throw(...)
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

    self->m_v158[0] = 0.0f;
    self->m_v158[1] = 0.0f;
    self->m_v158[2] = 0.0f;
    self->m_v164[0] = 0.0f;
    self->m_v164[1] = 0.0f;
    self->m_v164[2] = 0.0f;

    fn_009f9e20(owner, self);
    animLayoutSyncMat(owner, self);
}

// @ 0x009fa870
extern "C" void animLayoutResetAll(AnimLayout* owner, AnimLayout* self) throw(...)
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

// @ 0x009fa9a0
void f_009fa9a0(float* out, Cr_s009fa9a0* cr, B_s009fa9a0* body, float dt)
{
	B_s009fa9a0* p = body->link;
	float u = p->jnt[0].rot.x;       // +0x17c
	float v = p->jnt[0].rot.z;       // +0x184
	float w = p->jnt[0].rot.y;       // +0x180
	float t = p->jnt[0].rot.w;       // +0x188
	float a0 = cr->mC8.x;
	float a1 = cr->mC8.y;
	float a2 = cr->mC8.z;
	float a3 = cr->mC8.w;

	float r7 = -((v * w + t * u) * 2.0f);
	float r6 = -(1.0f - (v * v + u * u) * 2.0f);
	float r3 = -((w * u - v * t) * 2.0f);

	float c0 = (((a2 * a0 + -(a1 * a3)) * r7 + (a1 * a0 - -(a2 * a3)) * r6) +
	            (-(a2 * a2) + -(a1 * a1)) * r3) * 2.0f + r3;
	float c1 = (((-(a1 * a1) + -(a0 * a0)) * r7 + (a2 * a1 + -(a0 * a3)) * r6) +
	            (a2 * a0 - -(a1 * a3)) * r3) * 2.0f + r7;
	float c2 = (((a2 * a1 - -(a0 * a3)) * r7 + (-(a2 * a2) + -(a0 * a0)) * r6) +
	            (a1 * a0 + -(a2 * a3)) * r3) * 2.0f + r6;

	float q0 = p->jnt[1].rot.x;      // +0x19c
	float q1 = p->jnt[1].rot.y;      // +0x1a0
	float q2 = p->jnt[1].rot.z;      // +0x1a4
	float q3 = p->jnt[1].rot.w;      // +0x1a8
	float s7 = -((q1 * q0 - q2 * q3) * 2.0f);
	float s6 = -((q2 * q1 + q3 * q0) * 2.0f);
	float s3 = -(1.0f - (q2 * q2 + q0 * q0) * 2.0f);

	float tf = -(g_01550adc / (dt + 1e-8f));
	float y7 = (s6 * c2 - s3 * c1) * tf;
	float y3 = (c1 * s7 - s6 * c0) * tf;
	float y0 = (s3 * c0 - c2 * s7) * tf;

	float e0 = body->jnt[1].rot.x;
	float e1 = body->jnt[1].rot.y;
	float e2 = body->jnt[1].rot.z;
	float e3 = body->jnt[1].rot.w;

	out[0] = (((-(e2 * e2) + -(e1 * e1)) * y7 + (e2 * e0 + -(e1 * e3)) * y0) +
	          (e1 * e0 - -(e2 * e3)) * y3) * 2.0f + y7;
	out[1] = (((-(e2 * e2) + -(e0 * e0)) * y3 + (e2 * e1 - -(e0 * e3)) * y0) +
	          (e1 * e0 + -(e2 * e3)) * y7) * 2.0f + y3;
	out[2] = (((-(e1 * e1) + -(e0 * e0)) * y0 + (e2 * e1 + -(e0 * e3)) * y3) +
	          (e2 * e0 - -(e1 * e3)) * y7) * 2.0f + y0;
}

// @ 0x009fae30
void f_009fae30(float* out, Cr_s009fa9a0* cr, B_s009fa9a0* body, float dt)
{
	B_s009fa9a0* p = body->link;
	float inv = 1.0f / (dt * dt + 1e-8f);
	float dx = p->jnt[1].pos.x - p->jnt[0].pos.x;
	float dy = p->jnt[1].pos.y - p->jnt[0].pos.y;
	float dz = p->jnt[1].pos.z - p->jnt[0].pos.z;

	float ax = cr->mA4.x * g_01550ae4 + (cr->mBC.x * g_01550ae0 + dx * gSpringStiffness * inv);
	float ay = cr->mA4.y * g_01550ae4 + (cr->mBC.y * g_01550ae0 + dy * gSpringStiffness * inv);
	float az = cr->mA4.z * g_01550ae4 + (cr->mBC.z * g_01550ae0 + dz * gSpringStiffness * inv);

	if ((az * az + ay * ay) + ax * ax > 1e-6f)
	{
		Cr_s009fa9a0* ty = body->owner;
		Vec3_s009fa9a0 r;
		F_0099c1a0(&r, &body->jnt[1].rot, &ty->m35c);

		float f = 1.0f / ((ty->m368 * cr->m70) * -1.0f);
		float rx = r.x * f;
		float ry = r.y * f;
		float rz = r.z * f;
		float sc = ty->m374;

		Vec3_s009fa9a0 c;
		c.x = sc * (rz * ay - ry * az);
		c.y = sc * (rx * az - rz * ax);
		c.z = sc * (ry * ax - rx * ay);

		Vec3_s009fa9a0 res;
		FUN_0099c310((float*)&res, (float const*)(&body->jnt[1].rot), (float const*)&c);
		out[0] = res.x;
		out[1] = res.y;
		out[2] = res.z;
		return;
	}

	out[0] = 0.0f;
	out[1] = 0.0f;
	out[2] = 0.0f;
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

// @ 0x009fb130
void f_009fb130(B_s009fa9a0* body, float dt)
{
	body->m158.y = body->m158.y + body->m164.y * dt;
	body->m158.z = body->m158.z + body->m164.z * dt;
	body->m158.x = body->m158.x + body->m164.x * dt;

	float n2 = (body->m158.x * body->m158.x + body->m158.y * body->m158.y) +
	           body->m158.z * body->m158.z;
	if (gVelocityClampThresholdSq < n2)
	{
		float f = gVelocityClampLength / sqrtf(n2);
		body->m158.x = f * body->m158.x;
		body->m158.y = f * body->m158.y;
		body->m158.z = f * body->m158.z;
	}

	float h = dt * 0.5f;
	float wx = body->m158.x * h;
	float wy = body->m158.y * h;
	float wz = body->m158.z * h;
	float zero = h * 0.0f;

	float qx = body->m148.x, qy = body->m148.y, qz = body->m148.z, qw = body->m148.w;
	float dx = ((qx * zero + qw * wx) - qy * wz) + qz * wy;
	float dy = ((qy * zero + qx * wz) + qw * wy) - qz * wx;
	float dz = ((qw * wz - qx * wy) + qz * zero) + qy * wx;
	float dw = ((qw * zero - qx * wx) - qy * wy) - qz * wz;
	body->m148.x = dx + body->m148.x;
	body->m148.y = dy + body->m148.y;
	body->m148.z = dz + body->m148.z;
	body->m148.w = dw + body->m148.w;

	float len = sqrtf(((body->m148.x * body->m148.x + body->m148.y * body->m148.y) +
	                   body->m148.z * body->m148.z) + body->m148.w * body->m148.w);
	if (len != 0.0f)
	{
		float inv = 1.0f / len;
		body->m148.x = body->m148.x * inv;
		body->m148.y = body->m148.y * inv;
		body->m148.z = body->m148.z * inv;
		body->m148.w = body->m148.w * inv;
	}

	if (gNormalizeQuatEnabled != 0)
		F_009fa170(body);

	if ((1.0f - fabsf(body->m148.w) < 1e-6f) &&
	    ((body->m158.x * body->m158.x + body->m158.y * body->m158.y) +
	     body->m158.z * body->m158.z < 1e-6f))
	{
		body->m148.x = gIdentityQuat[0];
		body->m148.y = gIdentityQuat[1];
		body->m148.z = gIdentityQuat[2];
		body->m148.w = gIdentityQuat[3];
		body->m158.x = 0.0f;
		body->m158.y = 0.0f;
		body->m158.z = 0.0f;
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

	F_009f9e20(cr, body);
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
				F_009f9dc0(cr, el->link);
				if (cr->m1ac <= 1)
					F_009fa870(cr, el);
				else
					F_009fa770(cr, el);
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

// @ 0x009fc0f0
int FeedbackLookupName(const char* name)
{
    if (!name)
        return 0;
    uint32 out;
    uint32 h = EA::Hash::FNV1_String8(name, 0x811c9dc5, 1);
    RBFind* tree = (RBFind*)gFeedbackNameTree;
    tree->find(&out, &h);
    if ((void*)out != (char*)tree + 4)
        return *(int*)(out + 0x14);
    return 0;
}

// @ 0x009fc140
void BehaviorTableExpand(int self)
{
    char* p = (char*)self;
    int i = 0;
    while (*(int*)(p + 8 + i * 4) != 0) {
        ++i;
        if (i >= 0x20)
            break;
    }
    int j = 0;
    char* flags = p + 0x88;
    for (; j < 0x20; ++j) {
        uint32 key = *(uint32*)(p + 8 + j * 4);
        if (key == 0)
            break;
        char* tree = (char*)gBehaviorGroupTree;
        char* head = tree + 4;
        char* node = *(char**)(tree + 0xc);
        char* parent = head;
        while (node) {
            if (*(uint32*)(node + 0x10) < key) {
                node = *(char**)node;
            } else {
                parent = node;
                node = *(char**)(node + 4);
            }
        }
        if (parent == head || key < *(uint32*)(parent + 0x10))
            parent = head;
        if (parent != head) {
            uint32 cnt = (uint32)((*(char**)(parent + 0x18) - *(char**)(parent + 0x14)) >> 2);
            char* vb = *(char**)(parent + 0x14);
            for (uint32 k = 0; k < cnt; ++k) {
                *(uint32*)(p + 8 + i * 4) = *(uint32*)(vb + k * 4);
                *(char*)(p + 0x88 + i) = flags[j];
                ++i;
            }
        }
    }
    ((FUN_009b3010*)p)->reset();
}

// @ 0x009fc220
extern "C" void BehaviorTableDedup(int self) throw(...)
{
    struct BT {
        int pad[2];
        int slots[0x20];
        uint8 flags[0x20];
        static inline const uint8& maxb(const uint8& a, const uint8& b) {
            return a < b ? b : a;
        }
        __forceinline void dedup() {
            for (int n = 0; n < 0x20; ++n) {
                int v = slots[n];
                if (v == 0)
                    continue;
                for (int k = n + 1; k < 0x20; ++k) {
                    if (slots[k] != 0 && v == slots[k]) {
                        slots[k] = 0;
                        flags[n] = maxb(flags[n], flags[k]);
                    }
                }
            }
            int hi = 0x1f;
            for (int lo = 0; lo < hi; ++lo) {
                if (slots[lo] == 0 && hi > lo) {
                    for (; hi > lo; --hi) {
                        if (slots[hi] != 0) {
                            slots[lo] = slots[hi];
                            flags[lo] = flags[hi];
                            slots[hi] = 0;
                            --hi;
                            break;
                        }
                    }
                }
            }
        }
    };
    BehaviorTableExpand(self);
    ((BT*)self)->dedup();
    ((FUN_009b3010*)self)->reset();
}

// @ 0x009fc310
int BehaviorLookup(uint32* p)
{
    uint32 key;
    switch (p[0] & 0x100003) {
    case 1:
        key = 0x746f6f72;
        break;
    case 0:
        key = p[1];
        break;
    default:
        return (int)(size_t)gDefaultBehavior;
    }
    uint32 sel = p[0] & 0x801c00;
    if (sel == 0x1800 || sel == 0x1c00 || sel == 0x800400)
        key = p[2];
    if (key) {
        RBFind* tree = (RBFind*)gBehaviorKeyTree;
        uint32 k = key;
        uint32 out;
        tree->find(&out, &k);
        if ((void*)out != (char*)tree + 4)
            return *(int*)(out + 0x14);
    }
    return (int)(size_t)gDefaultBehavior;
}

// @ 0x009fe560
uint32* MapIdxC::insert(const uint32& key)
{
    Iter itLower(lower_bound(key));
    if (itLower == end() || key < itLower.p->key) {
        struct Val24 {
            uint32 key;
            uint32* begin;
            uint32* end;
            uint32* cap;
            int pad[2];
        } v;
        v.key = key;
        ((SimpleVec32*)&v.begin)->DoAllocate(0, *(SimpleVec32::Alloc*)&v.cap);
        v.end = (uint32*)memcpy(v.begin, 0, 0);
        itLower = insert(itLower, *(Value*)&v);
        if (v.begin != 0 && *(int*)((char*)v.begin - 4) != 0)
            operator delete[](v.begin);
    }
    return (uint32*)&itLower.p->value;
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

// @ 0x009feff0
V3Init_s009feff0* V3Init_s009feff0::Init()
{
    mC = 1.0f;
    mA = 0;
    mB = -1.0f;
    return this;
}

// @ 0x009fef20
void AnimGoal::CopyFiltersFrom(AnimGoal* o)
{
    field_88 = o->field_88;
    field_78 = o->field_78;
    field_c4 = o->field_c4;
}

// @ 0x009ff880
#pragma optimize("gt", off)
extern "C" void __cdecl UpdateGoalWeight(int src, AnimGoal* g) throw(...)
{
    int state = g->field_c0;
    if (state == 0)
        return;
    if (state == 1) {
        float t = (g->field_88 > 1e-05f) ? g->field_c4 / g->field_88 : 0.0f;
        float lo = 0.0f, hi = 1.0f;
        const float& c = clampMin(clampMax(lo, t), hi);
        if (c < 0.99999f)
            g->field_78 = *(float*)(src + 0x88) / (1.0f - c);
        else
            g->field_78 = 0.0f;
    } else if (state == 3) {
        float t = (g->field_78 > 1e-05f) ? g->field_c4 / g->field_78 : 0.0f;
        float hi = 1.0f, lo = 0.0f;
        const float& c = clampMin(clampMax(lo, t), hi);
        if (c > 1e-05f)
            g->field_78 = *(float*)(src + 0x88) / c;
        else
            g->field_78 = 0.0f;
    } else {
        g->field_78 = *(float*)(src + 0x88);
    }
    g->field_c4 = *(float*)(src + 0x88);
    if (g->field_78 != 0.0f)
        g->field_c0 = 3;
    else
        g->field_c0 = 0;
}
#pragma optimize("", on)

// @ 0x009ffb50
AnimGoal_s009f_fa00* AnimGoal_s009f_fa00::operator=(AnimGoal_s009f_fa00* o)
{
    GoalObj* n0 = o->field_00;
    GoalObj* old0 = field_00;
    if (n0 != old0) {
        if (n0)
            ((S_0099c970*)n0)->f();
        field_00 = n0;
        if (old0)
            old0->Release();
    }
    GoalObj2* n1 = o->field_04;
    GoalObj2* old1 = field_04;
    if (n1 != old1) {
        if (n1)
            ((S_009ac2a0*)n1)->f();
        field_04 = n1;
        if (old1)
            old1->Release();
    }
    mChildren[0] = o->mChildren[0];
    mChildren[1] = o->mChildren[1];
    mChildren[2] = o->mChildren[2];
    mChildren[3] = o->mChildren[3];
    mChildren[4] = o->mChildren[4];
    mChildren[5] = o->mChildren[5];
    mChildren[6] = o->mChildren[6];
    mChildren[7] = o->mChildren[7];
    mChildren[8] = o->mChildren[8];
    mChildren[9] = o->mChildren[9];
    mChildren[10] = o->mChildren[10];
    mChildren[11] = o->mChildren[11];
    mChildren[12] = o->mChildren[12];
    mChildren[13] = o->mChildren[13];
    mChildren[14] = o->mChildren[14];
    mChildren[15] = o->mChildren[15];
    mChildren[16] = o->mChildren[16];
    mChildren[17] = o->mChildren[17];
    mChildren[18] = o->mChildren[18];
    mChildren[19] = o->mChildren[19];
    mChildren[20] = o->mChildren[20];
    mChildren[21] = o->mChildren[21];
    mChildren[22] = o->mChildren[22];
    mChildren[23] = o->mChildren[23];
    mChildCount = o->mChildCount;
    field_6c = o->field_6c;
    field_70 = o->field_70;
    field_74 = o->field_74;
    field_78 = o->field_78;
    field_7c = o->field_7c;
    field_80 = o->field_80;
    field_84 = o->field_84;
    field_88 = o->field_88;
    field_8c = o->field_8c;
    field_90 = o->field_90;
    field_94 = o->field_94;
    field_98 = o->field_98;
    field_9c = o->field_9c;
    field_9d = o->field_9d;
    field_a0 = o->field_a0;
    field_a8 = o->field_a8;
    field_b0 = o->field_b0;
    field_b4 = o->field_b4;
    field_b8 = o->field_b8;
    field_bc = o->field_bc;
    field_c0 = o->field_c0;
    field_c4 = o->field_c4;
    field_c8 = o->field_c8;
    field_cc = o->field_cc;
    field_d0 = o->field_d0;
    field_d4 = o->field_d4;
    field_d8 = o->field_d8;
    field_dc = o->field_dc;
    field_e0 = o->field_e0;
    field_e4 = o->field_e4;
    field_e8 = o->field_e8;
    field_ec = o->field_ec;
    return this;
}

// globals this file uses, with the values the game starts with
rw::math::fpu::Matrix33Template<float, 0> g_166cb6c;  // 0x0166cb6c
