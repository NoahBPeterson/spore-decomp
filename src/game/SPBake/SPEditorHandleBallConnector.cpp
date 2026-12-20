// src/game/SPBake/SPEditorHandleBallConnector.cpp -- migrated from slice(s) s0047f520 by tools/migrate/rewrite.py
// Object file: SPBake/SPEditorHandleBallConnector.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cMWModel.h"
using SP::cMWModel;
#include "SP/cSPEditorHandle.h"
#include "SP/cSPEditorHandleBallConnector.h"
#include "SP/Accessor.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cSPEditorHandleBallConnector;

// ---- items of slice s0047f520 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint32_t u32;
struct ModelManagerIface {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual u32 GetGroupID(u32 name, int flag);   // slot 0x28
};
struct cSPEditorBlock;
struct cSPEditorHandle {
    void Init(cSPEditorBlock*, bool, unsigned int, unsigned int);   // 0x0047db30
};
struct ModelGroupBits {
    u32 mWord[2];
    __forceinline u32& DoGetWord(u32 i) { return mWord[i >> 5]; }
    __forceinline void set(u32 i, bool val = true) {
        if (i < 0x40) {
            if (val)
                DoGetWord(i) |= 1u << (i % 32);
            else
                DoGetWord(i) &= ~(1u << (i % 32));
        }
    }
};
static void SetGroupBit(cMWModel* m, u32 bit)
{
    if (bit < 0x40)
        m->mGroups[bit >> 5] |= 1u << (bit % 32);
}
// ---- items of slice s0047f520 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// @ 0x0047f720
void cSPEditorHandleBallConnector::Init(SP::cSPEditorBlock* param)
{
    ((::cSPEditorHandle*)this)->Init((::cSPEditorBlock*)param, true, 0, 0);   // 0x0047db30, called directly
    if (!this->mBlock)
        return;
    if (this->mModel)
        ((ModelGroupBits*)this->mModel->mGroups)->set(((ModelManagerIface*)SP::ModelManager())->GetGroupID(0x900c6cdd, 0));
    if (this->mOverdrawModel) {
        ((ModelGroupBits*)this->mOverdrawModel->mGroups)->set(((ModelManagerIface*)SP::ModelManager())->GetGroupID(0x22fff11, 0));
        ((ModelGroupBits*)this->mOverdrawModel->mGroups)->set(((ModelManagerIface*)SP::ModelManager())->GetGroupID(0x900c6cdd, 0));
    }
}
