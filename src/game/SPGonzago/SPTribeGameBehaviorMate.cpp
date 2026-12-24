// src/game/SPGonzago/SPTribeGameBehaviorMate.cpp -- migrated from slice(s) s00d77680, s00d77360 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTribeGameBehaviorMate.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

#include "game/types.h"
#include "SP/cSPCreatureCitizen.h"
struct ListEntry;
struct EntryState {  // defined in SPGonzago/_at_00bc0000.cpp
    unsigned int CurrentId();  // 0x00bc9b10
};
struct VignetteList {  // defined in SPGonzago/_at_00bc0000.cpp
    ListEntry* Insert(char const*, unsigned int, int, int);  // 0x00bcb0b0
};
struct cCreature {  // defined in SPGonzago/SmallFunctions.cpp
    void SetInteractionTarget(float);  // 0x00c0b970
};
bool FUN_00d773c0(void*, void*);  // 0x00d773c0
class cVObj;
struct Stimuli {  // defined in SPGonzago/SPCreatureBase.cpp
    void* Find(unsigned int, unsigned int);  // 0x00bc96a0
};
struct CCB_s00c0_ce80 {  // defined in SPGonzago/SPCreatureBase.cpp
    void d0c0(unsigned int, char);  // 0x00c0d0c0
};
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);  // 0x00c14750
};
struct cSPCreatureBase_s00c1_c9f0 {  // defined in SPGonzago/SPCreatureBase.cpp
    cVObj* FUN_00c1d460(unsigned int, unsigned int);  // 0x00c1d460
};
class cSPCreatureBase;
struct cStimulusContext;
cSPCreatureBase* WatchMemoryBlock(cStimulusContext*);  // 0x00d999d0
struct cSPCreatureCitizen_s00da_5900;
bool FUN_00da6270(cSPCreatureCitizen_s00da_5900*, int);  // 0x00da6270

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl GetOrderManager() throw(...);          // 0x00bc9b00

// ---- items of slice s00d77360 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef float          f32;
struct VtblObj {
    void** mVtbl;   // +0x00
};
struct At34 {
    u32 mValue;              // +0x00 (placeholder keeps the sub-object 4 bytes)
    int Func_cee330();       // 0x00cee330
};
struct Creature {
    void** mVtbl;            // +0x00
    u8  mPad04[0x30];        // +0x04
    At34 mAt34;              // +0x34
    u8  mPad38[0x88];        // +0x38
    VtblObj mVec;            // +0xc0
    u8  mPadC4[0xa88];       // +0xc4
    void* mOrderMgr;         // +0xb4c
    u8  mPadB50[0x08];       // +0xb50
    u32 mFlags;              // +0xb58

    void* GetTribe();                // 0x00c22f50
    bool  Func_c0ba30();             // 0x00c0ba30
    void  Func_c17350(int, int);     // 0x00c17350
    void  SetCurrentToolEffect(int, int); // 0x00c24f40
};
struct OrderMgr {
    void* FirstPending();                        // 0x00bca2c0
    void  Func_bcb480(void*, void*, void*, void*); // 0x00bcb480
};
struct cAgentOrder;
struct cAgentOrderManager {  // defined in SPGonzago/_at_00bc0000.cpp
    cAgentOrder* FindNode(int, bool (*)(void*, void*), void*);  // 0x00bca620
};
struct OrderMgrPlayApi {
};
struct OrderMgrPlay {
    u8  mPad00[8];            // +0x00
    OrderMgrPlayApi mApi;     // +0x08
};
struct Node {
    u8  mPad00[0x1a4];       // +0x00
    f32 m1A4;                // +0x1a4
    bool  Func_bc9b50();     // 0x00bc9b50
};
struct Holder {
    u32 m0;                  // +0x00
    void* m4;                // +0x04
};
extern "C" void* __cdecl GetOrderManager() throw(...);          // 0x00bc9b00
// ---- items of slice s00d77360 end

// ---- items of slice s00d77680 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPCreatureCitizen;
// ---- items of slice s00d77680 end

// @ 0x00d77510
namespace SP {
bool TRIBE_MATE_Activate(Creature* self, int, int, int, int, Holder* holder)
{
    if (holder != 0)
        holder->m4 = 0;
    void* old = holder->m4;
    if (self != old) {
        if (self != 0)
            ((void (__thiscall*)(void*))(*(void***)self)[0])(self);
        holder->m4 = self;
        if (old != 0)
            ((void (__thiscall*)(void*))(*(void***)old)[1])(old);
    }

    void* watched = WatchMemoryBlock((cStimulusContext*)(((Stimuli*)&((OrderMgrPlay*)self->mOrderMgr)->mApi)->Find(0x20000, 0)));

    void* node = ((cAgentOrderManager*)GetOrderManager())->FindNode(0x4e3feef, FUN_00d773c0, holder);
    void* ebp;
    if (node == 0) {
        void* n2 = ((::VignetteList*)GetOrderManager())->Insert((char const*)(0x4e3feef), 2, 0x18eb4b7, (int)("Mate"));
        node = n2;
        ((Node*)node)->m1A4 = 0.0f;
        ebp = self;
    } else {
        ebp = ((void*)((::EntryState*)node)->CurrentId());
    }

    if (!((Node*)node)->Func_bc9b50()
        && (watched == 0 || ebp == self || ebp == watched || self == watched)) {
        ((OrderMgr*)self->mOrderMgr)->Func_bcb480(node, self, holder, (void*)&FUN_00d773c0);
        ((void (__thiscall*)(VtblObj*, int))self->mVec.mVtbl[0x54 / 4])(&self->mVec, 0);
        holder->m0 = 1;
        ((cCreature*)self)->SetInteractionTarget(0.0f);
        ((CCB_s00c0_ce80*)self)->d0c0(6, 1);
        self->SetCurrentToolEffect(0, -1);
        ((cSPCreatureBase_s00c1_c9f0*)self)->FUN_00c1d460(0x9005e011, 0x9005e011);
        if (!((bool (__thiscall*)(VtblObj*))self->mVec.mVtbl[0xf8 / 4])(&self->mVec))
            ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(1);
        return true;
    }
    return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)self, 0xb);
}
}  // namespace SP

// @ 0x00d77680
int TribeStealBabyTick(cSPCreatureCitizen* citizen)
{
  (void)citizen;
  return 1;
}
