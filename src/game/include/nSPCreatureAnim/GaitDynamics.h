// Hand-written (not generated): retail-layout gait dynamics types defined by
// src/game/SPCreatureAnim/gait_dynamics.cpp, so other files can call its functions by name.
// The dev-build headers (dynamics_foot.h, dynamics_root.h, dynamics_phasegroup.h, ...) have
// different layouts than retail (e.g. dynamics_foot is 0xf0 there, 0x108 in retail), so these
// types keep the retail offsets the matched code uses.
#ifndef NSPCREATUREANIM_GAITDYNAMICS_H
#define NSPCREATUREANIM_GAITDYNAMICS_H

#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"

// 0x009ce700: x*0.2 / (0.7 + x*0.2)
float __stdcall ComputeBendRatio(float x);

namespace nSPCreatureAnim {

// Curve evaluation structures (+0x04 pos, +0x18 rot, +0x2c bend key)
struct CurveOut {
    float v0, v1, v2, v3, v4, v5, v6;
};

struct CurveSamplePos {
    void* Sample(void* out, float t);  // 0x009dcc50
};

struct CurveSampleRot {
    void* Sample(void* out, float t);  // 0x009dd0c0
};

struct CurveSampleBend {
    CurveOut* Eval(CurveOut* out, float t);  // 0x009dcc50
};

struct RetailCurveSet {
    uint32_t        mHeader;        // +0x00
    CurveSamplePos  mPosCurve;      // +0x04
    uint8_t         mMid[0x14 - 1]; // +0x05..+0x17
    CurveSampleRot  mRotCurve;      // +0x18
    uint8_t         mMid2[0x14 - 1];// +0x19..+0x2b
    CurveSampleBend mBendCurve;     // +0x2c
};

struct CapTable {
    bool IsInTable(uint32_t key, uint8_t def);  // 0x009b3050
};

struct RetailBodyStatic {             // retail size 0x468
    uint8_t  mNameAndIds[0x10c];      // +0x000
    float    rest_cx, rest_cy, rest_cz; // +0x10c
    float    q_118, q_11c, q_120, q_124; // +0x118
    uint8_t  mMid128[0x10];           // +0x128
    float    f138;                    // +0x138
    float    f13c;                    // +0x13c
    uint8_t  mMid140[0x10];           // +0x140
    uint32_t mCapHeader;              // +0x150 (CapTable starts here)
    uint8_t       flags_154;               // +0x154
    uint8_t  mMid155[0x1f8 - 0x155];  // +0x155
    int      bidx;                    // +0x1f8
    uint8_t  mMid1fc[0x430 - 0x1fc];  // +0x1fc
    int      anim_group;              // +0x430
    float    f_434;                   // +0x434
    float    f_438;                   // +0x438
    float    f_43c;                   // +0x43c
    uint8_t  mTail440[0x468 - 0x440]; // +0x440

    CapTable* Caps() { return static_cast<CapTable*>(static_cast<void*>(&mCapHeader)); }
};

struct RetailBodyInstance {           // retail size 0x2bc
    RetailBodyStatic* static_data;    // +0x00
    uint8_t  mMid04[0x78];            // +0x04
    float    rest_x, rest_y, rest_z;  // +0x7c
    uint8_t  mTail88[0x2bc - 0x88];   // +0x88
};

struct RetailCreatureStatic {
    uint8_t           mHead[0x384];   // +0x000
    RetailBodyStatic* bodies_begin;   // +0x384
    uint8_t           mMid388[0x3f5 - 0x388];
    uint8_t                mDisableFlag;   // +0x3f5

    float leg_len_a(float w, int bidx, int grp);   // 0x009b5080
    float leg_len_b(float w, int bidx, int grp);   // 0x009b51c0
    float leg_len_c(float w, int bidx, int grp);   // 0x009b5100
    float leg_len_d(float w, int bidx, int grp);   // 0x009b5180
};

struct ExtentSrc {
    uint8_t mPad[0x4c];
    float f4c, f50, f54;   // +0x4c..+0x54
    uint8_t mPad58[0x64 - 0x58];
    float f64;             // +0x64
    float GetMaxExtent();  // 0x009d3530
    inline float GetMaxExtentInline() const;  // defined in gait_dynamics.cpp
};

struct FootSpan {
    char* b;
    char* e;
    int Count() const { return static_cast<int>(e - b) / 0x108; }
};

struct RetailCreatureInstance {
    RetailCreatureStatic* static_data;       // +0x000
    uint8_t               mHead04[0x2e0];    // +0x004
    RetailBodyInstance*   bodies;            // +0x2e4
    uint8_t               mMid2e8[0x15b8 - 0x2e8];
    int                   f_15b8;            // +0x15b8 (also ExtentSrc base)
    int                   f_15bc;            // +0x15bc
    uint8_t               mMid15c0[0x15dc - 0x15c0];
    FootSpan              mFootSpan;         // +0x15dc
    uint8_t               mMid15e4[0x1604 - 0x15e4];
    float                 f1604, f1608, f160c; // +0x1604
    uint8_t               mMid1610[0x161c - 0x1610];
    float                 f161c;             // +0x161c
    uint8_t               mMid1620[0x1638 - 0x1620];
    float                 f1638;             // +0x1638

    ExtentSrc* WalkExtent() { return static_cast<ExtentSrc*>(static_cast<void*>(&f_15b8)); }
};

struct RetailGaitParams {
    uint8_t mHead00[0x60];     // +0x00
    float   f_60;              // +0x60
    uint8_t mMid64[4];         // +0x64
    float   f_68;              // +0x68
    float   f_6c;              // +0x6c
    float   f_70;              // +0x70
    float   f_74;              // +0x74
    float   f_78;              // +0x78
    float   f_7c;              // +0x7c
    float   f_80;              // +0x80
    float   f_84;              // +0x84
    float   f_88;              // +0x88
    uint8_t mMid8c[4];         // +0x8c
    float   f_90;              // +0x90
    float   f_94;              // +0x94
    float   f_98;              // +0x98
    uint8_t mMid9c[8];         // +0x9c
    float   f_a4;              // +0xa4
    float   f_a8, f_ac, f_b0, f_b4; // +0xa8
    uint8_t mMidb8[0xdc - 0xb8];
    float   f_dc;              // +0xdc
    uint8_t mMide0[0xf8 - 0xe0];
    float   f_f8;              // +0xf8
};

struct RootAxisHolder {
    uint8_t mHead[0x18];
    float   mAxis;             // +0x18
};

struct Vec3Copy_009cfa90 {
    float x, y, z;
    Vec3Copy_009cfa90(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3Copy_009cfa90(const Vec3Copy_009cfa90& o) : x(o.x), y(o.y), z(o.z) {}
};
struct RetailDynamicsFoot {    // retail size 0x108 (vs dev nSPCreatureAnim::dynamics_foot 0xf0)
    union {
        float               pos[3];             // +0x00
        int                 posBits[3];
    };
    float                   prev_pos[3];        // +0x0c
    float                   vel_pos[3];         // +0x18
    rw::math::fpu::Vector4Template<float, 0>                   orient;             // +0x24
    rw::math::fpu::Vector4Template<float, 0>                   prev_orient;        // +0x34
    int                     i44;                // +0x44 (also float f_44)
    int                     i48;                // +0x48 (also float f_48)
    float                   f_4c;               // +0x4c
    int                     i50;                // +0x50
    float                   f_54;               // +0x54
    int                     index;              // +0x58
    uint8_t                      flag_5c;            // +0x5c
    uint8_t                      flag_5d;            // +0x5d
    float                   ratio;              // +0x60 (natural 4-byte alignment)
    RetailCurveSet*         curve_64;           // +0x64
    RetailCurveSet*         curve_68;           // +0x68
    float                   f_6c;               // +0x6c
    float                   f_70;               // +0x70
    float                   f_74;               // +0x74
    float                   phase;              // +0x78
    float                   rest_angle[3];      // +0x7c (f7c, f80, f84)
    rw::math::fpu::Vector4Template<float, 0>                   orient2;            // +0x88 (f88..f94)
    float                   phase_offset;       // +0x98
    float                   f9c, fa0, fa4;      // +0x9c
    float                   f_a8;               // +0xa8
    float                   f_ac;               // +0xac
    int                     motion;             // +0xb0
    rw::math::fpu::Vector3Template<float, 0>                   fb4;                // +0xb4 (fB4, fB8, fBC)
    float                   f_c0;               // +0xc0
    int                     f_c4;               // +0xc4
    RetailCreatureInstance* creature;           // +0xc8
    float                   fCC;                // +0xcc
    rw::math::fpu::Vector3Template<float, 0>                   d;                  // +0xd0 (fD0, fD4=turn, fD8)
    rw::math::fpu::Vector3Template<float, 0>                   off;                // +0xdc (fDC, fE0, fE4)
    float                   fe8, fec, ff0, ff4; // +0xe8
    float                   ff8, ffc;           // +0xf8
    float                   phl;                // +0x100
    float                   phu;                // +0x104

    RetailDynamicsFoot() {}
    RetailDynamicsFoot(const RetailDynamicsFoot& src);              // 0x009ce790
    RetailDynamicsFoot& operator=(const RetailDynamicsFoot& src);   // 0x009ce790

    void   InitFoot(RetailCreatureInstance* p1, float p2, float p3, float p4,
                    float p5, float p6, float p7, float p8);        // 0x009cddf0
    float  EvalBendCurves(float t);                                 // 0x009cdfb0
    float  CalcPhaseLengthOfStage(char flag);                       // 0x009ce100
    float  CalcAxisAngle(int idx, RootAxisHolder** ptr, float a, float b, float c); // 0x009ce150
    float* CalcDeltaRootRotation(float* out, RootAxisHolder** ptr, float a, float b, float c); // 0x009ce370
    float* CalcDeltaRootRotation(float* out, RootAxisHolder** ptr, Vec3Copy_009cfa90 v); // 0x009ce370
    void   ResetFields();                                           // 0x009ce5e0
    void   GetPositionXYBits(int* a, int* b);                       // 0x009ce720
    void   SetClampedRestY(float x);                                // 0x009ce740
    void   CopyFrom(const RetailDynamicsFoot* src);                 // 0x009ce790
    rw::math::fpu::Vector4Template<float, 0>* SampleBlendPos(rw::math::fpu::Vector4Template<float, 0>* out, float t);                     // 0x009cede0
    rw::math::fpu::Vector3Template<float, 0>* SampleBlendPos(rw::math::fpu::Vector3Template<float, 0>* out, float t);                     // 0x009cede0
    rw::math::fpu::Vector4Template<float, 0>* SampleBlendRot(rw::math::fpu::Vector4Template<float, 0>* out, float t);                     // 0x009ceec0
    void   SetBendAngle(RetailGaitParams* p, float a, float b);     // 0x009cf080
    void   AdvancePhase(float dt);                                  // 0x009cf240
    void   UpdateStance();                                          // 0x009cf3c0
    float  CalcBendBlendFactor(RetailGaitParams* pRoot, float t);   // 0x009cf740
    float  GetDeltaCoordinate(int idx, void* pRoot, rw::math::fpu::Vector4Template<float, 0> v);       // 0x009cf7d0
    float  GetDeltaCoordinate(int idx, void* pRoot, Vec3Copy_009cfa90 v, float w); // 0x009cf7d0
    rw::math::fpu::Vector4Template<float, 0>* CalcDeltaRootPosition(rw::math::fpu::Vector4Template<float, 0>* out, void* pRoot, rw::math::fpu::Vector4Template<float, 0> v); // 0x009cfa90
    float* CalcDeltaRootPosition(float* out, void* pRoot, Vec3Copy_009cfa90 v, float w); // 0x009cfa90
    void   UpdateFootOffset(RetailGaitParams* p);                   // 0x009d42b0
    void   UpdateOrbit(RetailGaitParams* p);                        // 0x009d46d0
    void   Update(RetailGaitParams* p, int unused, float t);        // 0x009d49b0
    void   UpdateSpin(RetailGaitParams* p, float step, float blend, float spinRate,
                      rw::math::fpu::Vector3Template<float, 0> drive);    // 0x009d52f0
    void   UpdateSwingOrient(RetailGaitParams* p, float a);         // 0x009d5600
    void   UpdateStanceOrient(RetailGaitParams* p, float a);        // 0x009d5b50
};

struct SAGreater {
    uint32_t mUnused;
    bool operator()(RetailDynamicsFoot a, RetailDynamicsFoot b) const { return a.f_ac > b.f_ac; }
};

void __cdecl promote_heap(RetailDynamicsFoot* first, int topPosition, int position,
                          RetailDynamicsFoot value, SAGreater compare);

struct BodyRef { RetailBodyStatic* body; };

struct FootPair {
    uint32_t mHeader;    // +0x00
    BodyRef* ref;        // +0x04
    uint32_t mMid[7];    // +0x08..+0x23
    float    f_24;       // +0x24
    float    f_28;       // +0x28
    float    f_2c;       // +0x2c

    void BlendFeet(float* outPos, float* outQuat, RetailDynamicsFoot* footA, RetailDynamicsFoot* footB,
                   float w, float w2, float* inQuat);
};

// Host / phase-group / locomotion helpers
struct InnerScale {
    uint8_t mHead[0x70];
    float   c;           // +0x70
};

struct VelocityNode {
    void*       q0_0;
    InnerScale* p04;     // +0x04
    uint8_t     mMid08[0x40];
    float       f48;     // +0x48
    float       f4c;     // +0x4c

    void Integrate(float dt, float* v, void* a3);
};

struct Host40 {
    uint32_t      mHeader;
    VelocityNode* f4;    // +0x04

    void ApplyVelocity(float* dir, void* a3, float dt);  // 0x009cfd40
};

struct HostBC {
    uint32_t             mHeader;
    RetailDynamicsFoot** begin;  // +0x04
    RetailDynamicsFoot** end;    // +0x08

    void ComputeFootBounds(float* w, float* h, float* minX, float* maxX, float* minY, float* maxY);  // 0x009cfdc0
};

struct RootMotionInput {
    uint8_t mHead00[0x10];
    float   f10, f14, f18;       // +0x10
    uint8_t mMid1c[8];
    float   f24;                 // +0x24
    uint8_t mMid28[8];
    float   f30, f34, f38;       // +0x30
    uint8_t mMid3c[0x10];
    int     f4c;                 // +0x4c
    int     f50;                 // +0x50
};

struct HostD {
    uint32_t             mHeader;
    RetailDynamicsFoot** begin;  // +0x04
    RetailDynamicsFoot** end;    // +0x08
    uint8_t              mMid0c[0x0c];
    float                f18, f1c, f20;  // +0x18
    uint8_t              mMid24[0x10];
    float                f34;            // +0x34

    void ComputeRootDeltaPos(float* out, RootMotionInput* p);  // 0x009d00a0
};

struct HostF {
    uint32_t             mHeader;
    RetailDynamicsFoot** begin;  // +0x04
    RetailDynamicsFoot** end;    // +0x08

    float* ComputeRootDeltaRot(float* out, RootMotionInput* p);  // 0x009d0a40
};

struct Src;
struct GaitStyleBlender {
    void BuildStops(int n, void* a2, void* a3, void* a4, int32_t* a5);  // 0x009d24c0
    void SetupFrom(Src* s);                                             // 0x009d2160
    void BeginGradient(void* p);                                        // 0x009d13a0
    void AddStop(float v, void* p);                                     // 0x009d15e0
    void EndGradient(void* p);                                          // 0x009d19b0
};

struct GaitLocomotion {
    uint32_t mHead[0x4c / 4];
    rw::math::fpu::Vector3Template<float, 0>    mVelocity;                                                 // +0x4c

    float GetTurnFactor(rw::math::fpu::Vector3Template<float, 0>* v);                                      // 0x009d3840
};

// Equiv-preserved sort / AddElem types (0x009d7b20 EQUIV, 0x009d7d10 EXACT)
struct CmpObj { uint32_t v; };

struct GaitVector3 {
    float x, y, z;
    GaitVector3(const GaitVector3& o) { x = o.x; y = o.y; z = o.z; }
};

struct GaitVector4 {
    float x, y, z, w;
    GaitVector4(const GaitVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};

struct TElem {
    uint32_t raw[0x42];
    TElem();                                            // 0x009ce5e0
    void Init(void* a, GaitVector3 p, GaitVector4 q);                     // 0x009cddf0
    TElem(const TElem& o);                              // 0x009ce790
};

struct TVec {
    TElem* b;
    TElem* e;
    TElem* c;
    void DoInsertValue(TElem* pos, const TElem& v);     // 0x009d7000
};

struct TOwner {
    uint32_t mHeader[9];  // +0x00..+0x23
    TVec     v;           // +0x24
    int AddElem(void* a, const GaitVector3* p3, const GaitVector4* p4);   // 0x009d7d10
};

void __cdecl IntroLoop(TElem* first, TElem* last, int depth, CmpObj cmp);     // 0x009d7480
void __cdecl InsertionSort(TElem* first, TElem* last, CmpObj cmp);            // 0x009cea00
void __cdecl UnguardedInsertionSort(TElem* first, TElem* last, CmpObj cmp);   // 0x009ceab0

// Phase group container & Anim cleanup (0x009db1d0 EXACT, 0x009db4d0)
struct GaitIndexVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    void DoInsertValue(uint32_t* pos, const uint32_t& value);  // 0x004558a0
};

struct PhaseRecord {
    uint32_t mId;
    void*    mpBuf;
    uint8_t  mRest[0x30];
};

struct GaitPhaseElem {
    uint8_t      mHead[0x4c];       // +0x00
    PhaseRecord* mpRecBegin;        // +0x4c
    PhaseRecord* mpRecEnd;          // +0x50
    uint8_t      mMid54[0xbc - 0x54];
    GaitIndexVector       mIndices;          // +0xbc
    uint8_t      mTailC8[0x104 - 0xc8];

    uint32_t  GetFootMask();             // 0x009d0ee0
    void Copy(const GaitPhaseElem* src);     // 0x009d8720
    void Assign(const GaitPhaseElem* src);   // 0x009d9620
    void Ctor();                    // 0x009d75b0

    GaitPhaseElem() { Ctor(); }
    GaitPhaseElem(const GaitPhaseElem& o) { Copy(&o); }
    GaitPhaseElem& operator=(const GaitPhaseElem& o) { Assign(&o); return *this; }
    ~GaitPhaseElem()
    {
        PhaseRecord* p = mpRecBegin;
        PhaseRecord* e = mpRecEnd;
        if (p != e) {
            int n = static_cast<int>(e - p);
            do {
                void* q = p->mpBuf;
                if (q && *(static_cast<const int*>(q) - 1))
                    ::operator delete(q);
                ++p;
            } while (--n);
        }
        void* buf = mpRecBegin;
        if (buf && *(static_cast<const int*>(buf) - 1))
            ::operator delete(buf);
    }
};

struct PhaseVec {
    GaitPhaseElem*    mpBegin;
    GaitPhaseElem*    mpEnd;
    GaitPhaseElem*    mpCap;
    uint32_t mAllocator[2];
    void DoDestroyValues(GaitPhaseElem* first, GaitPhaseElem* last);   // 0x009c3240
    void Grow(GaitPhaseElem* pos, const GaitPhaseElem* value);         // 0x009dada0
};

struct GaitFootEntry { uint8_t mRaw[0x108]; };
struct GaitWaypointEntry { uint8_t mRaw[0x30]; };

struct GaitFootVec {
    GaitFootEntry* mpBegin;
    GaitFootEntry* mpEnd;
    GaitFootEntry* mpCap;
    uint32_t       mAllocator[2];
};

struct GaitWaypointVec {
    GaitWaypointEntry* mpBegin;
    GaitWaypointEntry* mpEnd;
    GaitWaypointEntry* mpCap;
    uint32_t           mAllocator[2];
};

GaitPhaseElem*              CopyPhaseGroupRange(GaitPhaseElem* a, GaitPhaseElem* b, GaitPhaseElem* c);                                  // 0x009d9ce0
GaitFootEntry*     CopyGaitFootRange(GaitFootEntry* a, GaitFootEntry* b, GaitFootEntry* c);         // 0x009cecb0
GaitWaypointEntry* CopyGaitWaypointRange(GaitWaypointEntry* a, GaitWaypointEntry* b, GaitWaypointEntry* c); // 0x009d41b0
struct GaitFootCmp { uint8_t v; GaitFootCmp() : v(0) {} };
void               SortGaitFeet(GaitFootEntry* first, GaitFootEntry* last, GaitFootCmp cmp);         // 0x009d7b20

struct GaitAnim {
    uint32_t        mHeader[4];     // +0x00
    PhaseVec        mPhaseGroups;   // +0x10 (0x14 bytes)
    GaitFootVec     mFeet;          // +0x24 (0x14 bytes)
    GaitWaypointVec mWaypoints;     // +0x38 (0x14 bytes)

    GaitPhaseElem* FindPhaseAboveThreshold(float f);   // 0x009d3410
    void  A1d0();                             // 0x009db1d0
    GaitPhaseElem* A330();                             // 0x009db330
    void  A3f0(GaitPhaseElem* elem, int count);        // 0x009db3f0
    void  A4d0(float f);                      // 0x009db4d0
};

}  // namespace nSPCreatureAnim

#endif  // NSPCREATUREANIM_GAITDYNAMICS_H
