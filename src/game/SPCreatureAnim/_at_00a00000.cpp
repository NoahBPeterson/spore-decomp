// src/game/SPCreatureAnim/_at_00a00000.cpp -- migrated from slice(s) s00a01810, s00a00980, s009ffa00 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/_at_00a00000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include <string.h>
#include <math.h>
#include "nSPCreatureAnim/creature_body_passes.h"
namespace nSPCreatureAnim {
struct creature_instance_data_s009b_8720 {  // defined in SPCreatureAnim/creature.cpp
    void FUN_009b9090();  // 0x009b9090
}; }
struct AnimGoal_s009f_fa00 {  // defined in SPCreatureAnim/_at_009f0000.cpp
    void Stop(char, char);  // 0x00a00670
    void Reset();  // 0x00a00490
    AnimGoal_s009f_fa00* operator=(AnimGoal_s009f_fa00* o);  // 0x009ffb50
};
void AdvanceTimer(void*, float);  // 0x009fbb80

// ---- items of slice s009ffa00 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct GoalObj {                 // refcounted payload of AnimGoal::field_00
    char    pad_00[0xad];
    char    field_ad;
    char    pad_ae[0x0a];
    double  field_b8;
    void AddRef();               // 0x0099c970
    void Release();              // 0x009a3630
    void FUN_009a3080(int a);    // 0x009a3080
    void FUN_009a3220(int a, void* b, int c);   // 0x009a3220
    GoalObj* FUN_009a34a0();     // 0x009a34a0 (ctor)
};
struct GoalObj2 {                // refcounted payload of AnimGoal::field_04
    void AddRef();               // 0x009ac2a0
    void Release();              // 0x009ae1c0
};
struct CreatureInst {
    char pad[0x0];
    void Release();              // 0x009c4cc0 (nSPCreatureAnim::creature_instance_data::Release)
    void AddRef();               // 0x00a17060
};
struct AnimGoal;
struct AnimGoal {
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

    AnimGoal* operator=(AnimGoal* o);   // 0x009ffb50 (thiscall, ret 4)
    void Stop(char a, char b);          // 0x00a00670
    void FUN_009aa4c0(GoalObj** src);   // 0x009aa4c0
    void Init();  // 0x009fee90
};
struct QueuedBlender {
    uint32_t     mSeq;               // +0x000
    uint32_t     pad_04;
    AnimGoal     mGoals[16];         // +0x008, stride 0xf0
    uint32_t     field_f08;          // +0xf08
    uint32_t     mActive[16];        // +0xf0c
    uint32_t     mQueue[16];         // +0xf4c
    char         pad_f8c[0x10];
    int          field_f9c;          // +0xf9c
    int          field_fa0;          // +0xfa0
    uint32_t     mCurrent;           // +0xfa4
    uint32_t     mPending;           // +0xfa8
    uint8_t      field_fac;          // +0xfac
    char         pad_fad[3];
    float        field_fb0;          // +0xfb0
    float        field_fb4;          // +0xfb4
    float        field_fb8;          // +0xfb8
    CreatureInst* field_fbc;         // +0xfbc
    int          field_fc0;          // +0xfc0
    float        field_fc4;          // +0xfc4
    float        field_fc8;          // +0xfc8
    uint8_t      field_fcc;          // +0xfcc

    void ResetAll(char full);                      // 0x00a007d0
    void SetCreature(CreatureInst* c, int v);      // 0x00a00910
    void ClearPendingGoal();                       // 0x00a008b0
    void SelectPending(uint32_t handle);           // 0x00a006f0
    int FindFreeSlot();  // 0x009ff380
};
// ---- items of slice s009ffa00 end

// ---- items of slice s00a00980 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int DAT_015509dc = 1;
extern "C" int DAT_01550ad4 = 1;
extern "C" int DAT_015509f4 = 1;
extern "C" int DAT_0166bff0;
extern "C" int DAT_0166cbec = 0;
typedef unsigned int uint;
struct QueuedBlender_s00a0_0980;
struct AnimCommand {
    void*         mAnim;            // +0x00
    void*         mAnimBaked;       // +0x04
    uint          mDeferred[8][3];  // +0x08 .. +0x68 (8 ids * 0xc)
    uint          mDeferredIdx;     // +0x68
    uint          mLinkedHandle;    // +0x6c
    float         mDurationOverride;// +0x70
    uint          mHandle;          // +0x74
    float         mDelay;           // +0x78
    uint          mPad7c;           // +0x7c
    uint          mPad80;           // +0x80
    bool          mFlag84;          // +0x84
    char          mPad85[3];        // +0x85
    float         mCursor;          // +0x88
    uint          mPad8c;           // +0x8c
    uint          mPad90;           // +0x90
    uint          mPad94;           // +0x94
    float         mWeight98;        // +0x98
    uint          mPad9c;           // +0x9c
    float         mA0;              // +0xa0
    uint          mPadA4[3];        // +0xa4 .. +0xb0
    uint          mSeq;             // +0xb0
    uint          mSeqGen;          // +0xb4
    float         mBakeScale;       // +0xb8
    uint          mAnimId;          // +0xbc
    uint          mStatus;          // +0xc0
    float         mTransition;      // +0xc4
    int           mEnabled;         // +0xc8
    uint          mPadCC;           // +0xcc
    float         mWeightD0;        // +0xd0
    bool          mActiveD4;        // +0xd4
    char          mPadD5[7];        // +0xd5 .. +0xdc
    int           mCb1;             // +0xdc callback fn ptr
    uint          mCb1a;            // +0xe0
    uint          mCb1b;            // +0xe4
    int           mCb2;             // +0xe8 callback fn ptr
    uint          mCb2a;            // +0xec
};
struct QueuedBlender_s00a0_0980 {
    uint        mSeq;               // +0x000
    uint        mPad04;             // +0x004
    AnimCommand mCommands[16];      // +0x008 (0xf0 each)
    uint        mCommandsTail;      // +0xf08
    uint        mActive[16];        // +0xf0c
    uint        mQueued[16];        // +0xf4c
    bool        mNewlyActivated[16];// +0xf8c
    uint        mQueueTail;         // +0xf9c
    uint        mQueueHead;         // +0xfa0
    uint        mPrimary;           // +0xfa4
    uint        mDefault;           // +0xfa8
    bool        mFlagFac;           // +0xfac
    char        mPadFad[3];         // +0xfad
    uint        mPadFb0;            // +0xfb0
    uint        mPadFb4;            // +0xfb4
    float       mEaseTime;          // +0xfb8
    nSPCreatureAnim::creature_instance_data* mCreature; // +0xfbc
    void*       mBakedMgr;          // +0xfc0
    uint        mPadFc4;            // +0xfc4
    uint        mPadFc8;            // +0xfc8
    bool        mFlagFcc;           // +0xfcc

    void ClearQueued();                          // 00a00980
    void FUN_00a00c40(uint param);               // 00a00c40
    void Activate(uint idx, char force);         // 00a00d50
    void Deactivate(uint idx);                   // 00a00f10
    void FUN_00a00f90(AnimCommand* cmd, uint x); // 00a00f90
    void FUN_00a01050(uint x);                   // 00a01050
    void UpdateCreatureBodies(uint a2, float a3, float a4, uint a5,
                              uint a6, uint a7, float a8); // 00a010c0
};
struct S_0099c970 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    int f();  // 0x0099c970
};
struct XC {
    void* FUN_009a34a0();
    void  FUN_009a3630();
    void  FUN_009ae1c0();
    void  FUN_009a3220(uint, uint, uint);
    void  FUN_00a00670(bool, int);
    void  FUN_009ff440();
    uint  FUN_009ff040();
    uint  FUN_009aa8a0(uint, uint, uint);
    void  FUN_009abe90(uint, uint, uint, uint);
    void  FUN_009a9b90(uint);
    void  FUN_00a008b0();
    float FUN_009ac2b0();                                     // baked_animation::GetScale (ret 0)
    void  FUN_009afe90(float scale, uint creature, int one, float a, float b);   // ret 0x14
};
void  __cdecl FUN_009a1ad0(void*);
uint  __cdecl FUN_009a4550(uint, uint);
void  __cdecl FUN_009f9b40(void*);
namespace nSPCreatureAnim {
struct creature_instance_data_s009b_c580;  // defined in SPCreatureAnim/creature.cpp
struct creature_instance_data_s009b_d340;  // defined in SPCreatureAnim/creature.cpp
struct RetailCreatureInstanceData;         // defined in SPCreatureAnim/creature_spore.cpp
float* __cdecl FUN_009bcab0(creature_instance_data_s009b_c580*, float, float);  // 0x009bcab0
void __cdecl FUN_009bd2b0(creature_instance_data_s009b_c580*);                 // 0x009bd2b0
void __cdecl UpdateBodyTransforms(creature_instance_data_s009b_c580*, float);  // 0x009bcc70
void FloorBodies(creature_instance_data_s009b_d340*);                         // 0x009bd6f0
void __cdecl UpdateAllEffects(RetailCreatureInstanceData*);                    // 0x009cb760
}
extern "C" void  __cdecl UpdateFootsteps(uint, void*) throw(...);
extern "C" void  __cdecl EvaluateAnimEvents(uint, void*, void*, uint, float) throw(...);
extern "C" void  __cdecl UpdateGoalWeight(void*, void*) throw(...);
extern "C" char  __cdecl LoadGoalChildren(void*, void*) throw(...);
// Recycled "Anim/aid" objects: [0] = begin, [1] = end of the pointer stack (empty: allocate a new one).
uint* gAnimObjectFreeList;
extern "C" uint DAT_0166cbe8;
uint FUN_00a009e0(QueuedBlender_s00a0_0980* b);
AnimCommand* FUN_00a00b10(QueuedBlender_s00a0_0980* b, AnimCommand* src, uint handle, uint a2);
// ---- items of slice s00a00980 end

// ---- items of slice s00a01810 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct AnimReference {
    uint32_t animID;        // +0x00
    float    duration;      // +0x04
    float    durationScale; // +0x08
};
class RefObj;
class anim_qb;
class anim_query {
public:
    RefObj*      field_0;       // +0x00
    RefObj*      field_4;       // +0x04
    AnimReference anims[8];     // +0x08
    int          field_68;      // +0x68
    int          field_6C;      // +0x6C
    float        field_70;      // +0x70
    float        field_74;      // +0x74
    float        field_78;      // +0x78
    bool         field_7C;      // +0x7C
    int          mode;          // +0x80
    bool         idle;          // +0x84
    float        blendInTime;   // +0x88
    float        field_8C;      // +0x8C
    float        field_90;      // +0x90
    float        field_94;      // +0x94
    float        field_98;      // +0x98
    bool         field_9C;      // +0x9C
    bool         field_9D;      // +0x9D
    float        field_A0;      // +0xA0
    int          field_A4;      // +0xA4
    double       field_A8;      // +0xA8
    int          field_B0;      // +0xB0
    int          field_B4;      // +0xB4
    float        field_B8;      // +0xB8
    int          field_BC;      // +0xBC
    int          field_C0;      // +0xC0
    float        field_C4;      // +0xC4
    float        field_C8;      // +0xC8
    float        field_CC;      // +0xCC
    float        field_D0;      // +0xD0
    bool         field_D4;      // +0xD4
    uint32_t     animID;        // +0xD8
    int          field_DC;      // +0xDC
    int          field_E0;      // +0xE0
    int          field_E4;      // +0xE4
    int          field_E8;      // +0xE8
    int          field_EC;      // +0xEC

    char  Test();               // 0x9ff020
};
class RefObj {
public:
    char   pad[0xb0];
    double mBlendA;          // +0xb0
    double mBlendB;          // +0xb8
    char   pad_rest[0x1000 - 0xc0];
    void  Rel9ae1c0();
    void  Rel9a3630();
    void  Rel9c4cc0();
    float Ac2b0();                                                   // 0x9ac2b0
    void  Acac0(float scale, void* cid, RefObj* f0, float blend, int a, int b, int c);  // 0x9acac0
};
class anim_qb {
public:
    int          field_0;        // +0x00
    int          field_4;        // +0x04
    anim_query   queries[16];    // +0x08
    int          field_F08;      // +0xF08
    unsigned int field_F0C[16];  // +0xF0C
    int          field_F4C[16];  // +0xF4C
    int          field_F8C;
    int          field_F90;
    int          field_F94;
    int          field_F98;
    int          field_F9C;
    unsigned int field_FA0;
    unsigned int field_FA4;
    unsigned int field_FA8;
    bool         field_FAC;      // +0xFAC
    float        field_FB0;
    float        field_FB4;
    float        field_FB8;
    void*        p_anim_cid;     // +0xFBC
    int          field_FC0;
    float        field_FC4;
    float        field_FC8;
    bool         field_FCC;

    anim_qb();                                   // 0xa01c10
    ~anim_qb();                                  // 0xa01c70
    void UpdateQuery(uint32_t id, float delta);  // 0xa01cd0
    void Foo(int, int);                          // 0xa01f10
    void Update(float dt, bool b, int a, int c); // 0xa01f40
    bool Bar(int);                               // 0xa02440
    void Reset(int flag);                        // 0xa007d0
    void Remove(int index);                      // 0xa00f10
    void Ret(anim_query* q, int a);              // 0xa00f90
    void D50(int a, int b);                      // 0xa00d50
};
extern "C" void  __cdecl    q_swap(anim_query* a, anim_query* b);
// ---- items of slice s00a01810 end

// @ 0x00a006f0
void QueuedBlender::SelectPending(uint32_t handle)
{    extern AnimGoal* __cdecl FindGoalByHandle(QueuedBlender*, uint32_t);   // 0x009ff6f0
    AnimGoal* g = FindGoalByHandle(this, handle);
    if (g == 0)
        return;
    if (mPending < 0x10) {
        if (g != &mGoals[mPending]) {
            mGoals[mPending].field_84 = 0;
            if (mGoals[mPending].field_c0 == 0 && mPending != mActive[mCurrent]) {
                ((AnimGoal_s009f_fa00*)&mGoals[mPending])->Reset();
                for (int i = 0; i < 16; ++i) {
                    if (mActive[i] == mPending)
                        mActive[i] = 0xffffffff;
                }
            }
        }
    }
    if (mPending >= 0x10 || g != &mGoals[mPending]) {
        g->field_84 = 1;
        for (int i = 0; i < 16; ++i) {
            if (g == &mGoals[i]) {
                mPending = i;
                break;
            }
        }
    }}

// @ 0x00a008b0
void QueuedBlender::ClearPendingGoal()
{
    if (mPending < 0x10) {
        AnimGoal* g = &mGoals[mPending];
        if (g->field_00 != 0 || ((uint32_t)g->mChildCount < 8 && g->mChildren[g->mChildCount * 3] != 0))
            ((AnimGoal_s009f_fa00*)g)->Reset();
        for (int i = 0; i < 16; ++i) {
            if (mActive[i] == mPending)
                mActive[i] = 0xffffffff;
        }
    }
}

// @ 0x00a00980
void QueuedBlender_s00a0_0980::ClearQueued()
{
    uint* p = mQueued;
    int n = 0x10;
    do {
        uint v = *p;
        if (v != 0xffffffffu && v != mDefault)
            ((AnimGoal_s009f_fa00*)&mCommands[v])->Reset();
        *p = 0xffffffffu;
        p++;
        n--;
    } while (n != 0);
    mQueueHead = 0xffffffffu;
    mQueueTail = 0xffffffffu;
}

// @ 0x00a009e0
uint FUN_00a009e0(QueuedBlender_s00a0_0980* b)
{
    int best = -1;
    int it = 0;
    for (;;) {
        if (best >= 0 && (uint)best != b->mDefault) {
            AnimCommand* c = &b->mCommands[best];
            if (c->mAnim == 0 &&
                (c->mDeferredIdx >= 8 || c->mDeferred[c->mDeferredIdx][0] == 0))
                return (uint)best;
        }
        if ((uint)best <= 0x10) {
            if (b->mCommands[best].mAnim == 0) {
                uint h = b->mCommands[best].mLinkedHandle;
                AnimCommand* p = 0;
                if (h != 0) {
                    AnimCommand* s = &b->mCommands[(h & 0xff) - 1];
                    if (s->mSeqGen == (h >> 8)) {
                        if (s->mAnim != 0) {
                            p = s;
                        } else {
                            uint h2 = s->mLinkedHandle;
                            if (h2 != 0) {
                                AnimCommand* s2 = &b->mCommands[(h2 & 0xff) - 1];
                                if (s2->mSeqGen == (h2 >> 8) && s2->mAnim != 0)
                                    p = s2;
                            }
                        }
                    }
                }
                if (p == 0) {
                    ((AnimGoal_s009f_fa00*)&b->mCommands[best])->Reset();
                    return (uint)best;
                }
            }
        }
        uint t = b->mCommandsTail;
        int nx = (int)(t + 1);
        if (nx >= 0) {
            best = nx % 16;
        } else {
            int m = (-nx) % 16;
            if (m != 0) m = 16 - m;
            best = m;
        }
        if (t == 0xf) b->mSeq++;
        it++;
        b->mCommandsTail = (uint)best;
        if (it >= 0x10) return 0xffffffffu;
    }
}

// @ 0x00a00b10
AnimCommand* FUN_00a00b10(QueuedBlender_s00a0_0980* b, AnimCommand* src, uint handle, uint a2)
{
    uint idx = FUN_00a009e0(b);
    if (idx >= 0x10) return 0;
    AnimCommand* c = &b->mCommands[idx];
    ((AnimGoal_s009f_fa00*)c)->Reset();
    struct FreeList {
        void** begin;
        void** end;
    };
    uint* cr;
    if (((FreeList*)gAnimObjectFreeList)->begin == ((FreeList*)gAnimObjectFreeList)->end) {
        void* p = operator new[](0xe0, "Anim/aid", 0, 0, 0, 0);
        void* nv = p ? ((XC*)p)->FUN_009a34a0() : 0;
        void* old = c->mAnim;
        if (nv != old) {
            if (nv) ((S_0099c970*)nv)->f();
            c->mAnim = nv;
            if (old) ((XC*)old)->FUN_009a3630();
        }
        cr = (uint*)b->mCreature;
    } else {
        void* nv = *(((FreeList*)gAnimObjectFreeList)->end - 1);
        void* old = c->mAnim;
        if (nv != old) {
            if (nv) ((S_0099c970*)nv)->f();
            c->mAnim = nv;
            if (old) ((XC*)old)->FUN_009a3630();
        }
        uint* tail = &gAnimObjectFreeList[1];
        *tail -= 4;
        void* v = (void*)*(uint*)(*tail);
        if (v) ((XC*)v)->FUN_009a3630();
        cr = (uint*)b->mCreature;
    }
    ((XC*)c->mAnim)->FUN_009a3220(a2, (uint)b->mCreature, FUN_009a4550(*cr, a2));
    ((AnimGoal*)c)->Init();
    c->mActiveD4 = true;
    ((GoalObj*)c->mAnim)->field_ad = 1;
    c->mSeqGen = b->mSeq;
    c->mLinkedHandle = handle;
    src->mLinkedHandle = c->mSeqGen * 0x100 + 1 + (idx & 0xff);
    return c;
}

// @ 0x00a00c40
void QueuedBlender_s00a0_0980::FUN_00a00c40(uint param)
{
    uint v = mActive[param];
    if (v != mDefault) {
        AnimCommand* src = &mCommands[v];
        AnimCommand* dst = &mCommands[mDefault];
        mActive[param] = mDefault;
        uint i = 0;
        do {
            if (i != param && mActive[i] == mDefault)
                mActive[i] = 0xffffffffu;
            i++;
        } while (i < 0x10);
        if (dst->mStatus == 3)
            dst->mStatus = 1;
        uint h = src->mLinkedHandle;
        if (h != 0) {
            dst->mLinkedHandle = h;
            AnimCommand* s = &mCommands[(h & 0xff) - 1];
            if ((h & 0xff) - 1 < 0x10 && s->mSeqGen == (h >> 8))
                s->mHandle = dst->mSeqGen * 0x100 + 1 + (mDefault & 0xff);
            ((AnimGoal_s009f_fa00*)dst)->Reset();
        } else {
            dst->mLinkedHandle = src->mSeqGen * 0x100 + 1 + (v & 0xff);
            src->mLinkedHandle = dst->mSeqGen * 0x100 + 1 + (mDefault & 0xff);
        }
    }
}

// @ 0x00a01050
void QueuedBlender_s00a0_0980::FUN_00a01050(uint x)
{
    uint* p = mActive;
    int n = 0x10;
    do {
        uint v = *p;
        if (v < 0x10) {
            AnimCommand* c = &mCommands[v];
            if (c->mAnim != 0 ||
                (c->mDeferredIdx < 8 && c->mDeferred[c->mDeferredIdx][0] != 0))
                FUN_00a00f90(c, x);
        }
        p++;
        n--;
    } while (n != 0);
    mPrimary = ((QueuedBlender*)this)->FindFreeSlot();
}

// @ 0x00a010c0
void QueuedBlender_s00a0_0980::UpdateCreatureBodies(uint a2, float a3, float a4, uint a5, uint a6, uint a7, float a8)
{
    bool bl = (a5 & 0xff) != 0;
    if (mFlagFac && !bl) {
        if (DAT_015509dc)
            FUN_009f9b40(mCreature);
        if (DAT_01550ad4)
            AdvanceTimer(mCreature, a3);
        void* cr = mCreature;
        if (*(char*)((char*)cr + 0x260) && DAT_0166bff0 &&
            !*(char*)((char*)(*(void**)cr) + 0x3f5) && *(char*)((char*)cr + 0x168c))
            ((nSPCreatureAnim::creature_instance_data_s009b_8720*)cr)->FUN_009b9090();
    }
    if (!bl) {
        float v = mEaseTime;
        if (v > 0.0f) {
            if (v > 1.0f) v = 1.0f;
        } else v = 0.0f;
        nSPCreatureAnim::FUN_009bcab0((nSPCreatureAnim::creature_instance_data_s009b_c580*)mCreature, 1.0f - v, v);
        if ((a6 & 0xff) != 0 && mEaseTime > 0.0f) {
            uint* p = mActive;
            int n = 0x10;
            do {
                uint idx = *p;
                if (idx < 0x10) {
                    AnimCommand* c = &mCommands[idx];
                    if (c->mAnim != 0 && c->mAnimBaked != 0 && c->mStatus != 0 &&
                        c->mWeight98 > 0.0f) {
                        float t = c->mWeight98 / mEaseTime;
                        XC* pBaked = (XC*)c->mAnimBaked;
                        pBaked->FUN_009afe90(pBaked->FUN_009ac2b0() * c->mBakeScale, (uint)mCreature, 1, 1.0f - t, t);
                    }
                }
                p++;
                n--;
            } while (n != 0);
        }
        {
            nSPCreatureAnim::creature_instance_data* cr = mCreature;
            if (*(char*)((char*)cr + 0x260))
                nSPCreatureAnim::FUN_009bd2b0((nSPCreatureAnim::creature_instance_data_s009b_c580*)cr);
            nSPCreatureAnim::UpdateBodyTransforms((nSPCreatureAnim::creature_instance_data_s009b_c580*)cr, a3);
            if (!(DAT_0166cbec & 1)) {
                DAT_0166cbec |= 1;
                uint ecx = 1;
                uint edi = 7;
                uint esi = 0x20007;
                uint ebx = 0;
                do {
                    if (esi == 0) break;
                    uint edx = (esi - 1) & esi;
                    uint eax = edx ^ esi;
                    esi = eax;
                    esi &= edi;
                    esi = (uint)(-(int)esi);
                    esi = (uint)((int)esi >> 31);
                    esi &= ecx;
                    eax = ~eax;
                    ebx |= esi;
                    edi &= eax;
                    ecx += ecx;
                    esi = edx;
                } while (edi != 0);
                DAT_0166cbe8 = 1u << (ebx & 0x1f);
            }
            if ((mFlagFac || *(char*)((char*)cr + 0x2d5)) &&
                *(char*)((char*)cr + 0x260) && (a7 & DAT_0166cbe8))
                UpdateFootsteps(a2, cr);
            if (DAT_015509dc)
                nSPCreatureAnim::BlendBodyPoses(a3, a4, cr, true);
            if (DAT_015509f4 && *(char*)((char*)cr + 0x168c))
                nSPCreatureAnim::FloorBodies((nSPCreatureAnim::creature_instance_data_s009b_d340*)cr);
            nSPCreatureAnim::UpdateAllEffects((nSPCreatureAnim::RetailCreatureInstanceData*)cr);
            nSPCreatureAnim::UpdateDeforms(cr);
        }
    }
    // L_a3
    if (mPrimary >= 0x10 && mQueueHead < 0x10) {
        if (mQueueHead == 0xffffffffu)
            mPrimary = ((QueuedBlender*)this)->FindFreeSlot();
        else
            mPrimary = ((XC*)this)->FUN_009ff040();
    }
    {
        uint* p = mActive;
        int n = 0x10;
        do {
            uint idx = *p;
            if (idx < 0x10) {
                AnimCommand* c = &mCommands[idx];
                if (c->mAnim != 0 && c->mStatus != 0)
                    EvaluateAnimEvents(a2, mCreature, c->mAnim, a7, a8);
            }
            p++;
            n--;
        } while (n != 0);
    }
    uint i = 0;
    for (;;) {
        uint idx = mActive[i];
        if (idx < 0x10) {
            AnimCommand* c = &mCommands[idx];
            if (c->mAnim != 0 && c->mStatus != 0) {
                uint st = c->mStatus;
                if (st == 1) {
                    c->mTransition -= a3;
                    if (!(c->mTransition > 0.0f))
                        c->mStatus = 2;
                } else if (st == 2) {
                    if (c->mA0 == 0.0f) {
                        FUN_00a00f90(c, 0);
                    } else if (c->mA0 > 0.0f) {
                        int li = (int)(long long)(ceil((double)c->mA0) - 1.0);
                        if ((int)c->mSeq == li) {
                            double q = *(double*)((char*)c->mAnim + 0xb0) /
                                       *(double*)((char*)c->mAnim + 0xb8);
                            double ip;
                            double frac = modf(q, &ip);
                            if (q < 0.0) frac = 1.0 - frac;
                            double value =
                                (double)c->mHandle / *(double*)((char*)c->mAnim + 0xb8) +
                                ((double)c->mA0 - (double)c->mSeq);
                            if (frac >= value)
                                FUN_00a00f90(c, 0);
                        }
                    }
                } else if (st == 3) {
                    c->mTransition -= a3;
                    if (!(c->mTransition > 0.0f))
                        Deactivate(i);
                }
                if (c->mEnabled == 0) {
                    c->mSeq = *(uint*)((char*)c->mAnim + 0xc4);
                } else if (c->mStatus != 3 &&
                           (*(double*)((char*)c->mAnim + 0xb8) - (double)c->mDelay) <
                           *(double*)((char*)c->mAnim + 0xb0)) {
                    c->mSeq++;
                    uint ni = FUN_00a009e0(this);
                    if (ni >= 0x10) return;
                    AnimCommand* nc = &mCommands[ni];
                    ((AnimGoal_s009f_fa00*)nc)->operator=((AnimGoal_s009f_fa00*)c);
                    c->mCb2a = 0;
                    UpdateGoalWeight(c, nc);
                    uint k = 0;
                    uint* pp = mActive;
                    do {
                        if (*pp == 0xffffffffu) { mActive[k] = ni; break; }
                        k++;
                        pp++;
                    } while (k < 0x10);
                    if (c->mAnim != 0) {
                        void* oa = c->mAnim;
                        c->mAnim = 0;
                        ((XC*)oa)->FUN_009a3630();
                    }
                    if (c->mAnimBaked != 0) {
                        void* ob = c->mAnimBaked;
                        c->mAnimBaked = 0;
                        ((XC*)ob)->FUN_009ae1c0();
                    }
                    memset(&c->mDeferred[0][0], 0, 0x60);
                    c->mDeferredIdx = 0;
                    uint local = 0;
                    ((void (__cdecl*)(uint, QueuedBlender_s00a0_0980*, void*, int, uint*))c->mCb2)
                        (c->mCb2a, this, &c->mDeferred[0][0], 8, &local);
                    if (LoadGoalChildren(this, c)) {
                        if (c->mAnim != 0)
                            FUN_009a1ad0(c->mAnim);
                        c->mTransition = 0.0f;
                        c->mStatus = 0;
                    } else {
                        uint h = c->mSeqGen * 0x100 + 1 + (idx & 0xff);
                        AnimCommand* ret = FUN_00a00b10(this, c, h, a2);
                        if (c->mAnim != 0)
                            FUN_009a1ad0(c->mAnim);
                        c->mTransition = 0.0f;
                        c->mStatus = 0;
                        mActive[i] = 0xffffffffu;
                        ret->mPad7c = 1;
                        uint ri = (uint)(((char*)ret - (char*)mCommands) / 0xf0);
                        uint k2 = 0;
                        uint* pp2 = mActive;
                        do {
                            if (*pp2 == 0xffffffffu) { mActive[k2] = ri; break; }
                            k2++;
                            pp2++;
                        } while (k2 < 0x10);
                        if (mPrimary == i)
                            mPrimary = k2;
                    }
                }
            }
        }
        i++;
        if (i >= 0x10) return;
    }
}

// @ 0x00a01810
void qb_set_query(anim_qb* qb, int index, int mode, bool idle)
{
    if (mode == 0 && qb->field_FA0 == -1) {
        unsigned int i = qb->field_FA4;
        if (i >= 16) {
            mode = 1;
        } else if (qb->field_F0C[i] < 16) {
            unsigned int& v = qb->field_F0C[i];
            if (v == qb->field_FA8 || *(int*)((char*)qb + v * 0xf0 + 0xc8) == 3)
                mode = 1;
        }
    }

    switch (mode) {
    case 0: {
        int nx = qb->field_F9C + 1;
        int n;
        if (nx >= 0) {
            n = nx % 16;
        } else {
            int m = (-nx) % 16;
            if (m != 0) m = 16 - m;
            n = m;
        }
        if (qb->field_FA0 >= 16)
            qb->field_FA0 = n;
        else if (qb->field_FA0 == n)
            break;
        qb->field_F9C = n;
        qb->field_F4C[n] = index;
        break;
    }
    case 1: {
        unsigned int a_idx = qb->field_FA4;
        if (a_idx < 16) {
            unsigned int a = qb->field_F0C[a_idx];
            if (a < 16) {
                anim_query* qA = &qb->queries[a];
                anim_query* qB = &qb->queries[index];
                q_swap(qB, qA);
                if (qA->field_C0 == 0) {
                    bool isDef = (qb->field_F0C[qb->field_FA4] == qb->field_FA8);
                    qb->field_F0C[qb->field_FA4] = -1;
                    if (!isDef || idle)
                        ((AnimGoal_s009f_fa00*)qA)->Reset();
                }
            }
        }
        for (int i = 0; i < 16; ++i) {
            if (qb->field_F0C[i] == -1) {
                qb->field_F0C[i] = index;
                qb->field_FA4 = i;
                if (idle) {
                    unsigned int old = qb->field_FA8;
                    if (old < 16 && old != (unsigned int)index) {
                        if (qb->queries[old].Test())
                            ((AnimGoal_s009f_fa00*)&qb->queries[old])->Stop(1, 0);
                    }
                    qb->field_FA8 = index;
                }
                ((QueuedBlender_s00a0_0980*)qb)->ClearQueued();
                return;
            }
        }
        ((QueuedBlender_s00a0_0980*)qb)->ClearQueued();
        break;
    }
    case 2: {
        for (int i = 0; i < 16; ++i) {
            if (qb->field_F0C[i] == -1) {
                qb->field_F0C[i] = index;
                return;
            }
        }
        break;
    }
    }
}

// globals this file uses, with the values the game starts with
extern "C" int DAT_0166bff0 = 0;  // 0x0166bff0
extern "C" uint DAT_0166cbe8 = 0;  // 0x0166cbe8
