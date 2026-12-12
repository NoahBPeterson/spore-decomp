// src/game/SPBake/SPEditorHandleBallConnector.cpp -- migrated from slice(s) s0047f520 by tools/migrate/rewrite.py
// Object file: SPBake/SPEditorHandleBallConnector.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cMWModel.h"
using SP::cMWModel;
#include "SP/cSPEditorHandle.h"
#include "SP/Accessor.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cSPEditorHandle;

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
struct cSPEditorHandle;
struct cSPEditorBlock;
static void SetGroupBit(cMWModel* m, u32 bit)
{
    if (bit < 0x40)
        m->mGroups[bit >> 5] |= 1u << (bit % 32);
}
// ---- items of slice s0047f520 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// @ 0x0047f720
void __fastcall BallConnector_Init(cSPEditorHandle* self, int /*edx*/, void* param)
{
    self->cSPEditorHandle::Init((SP::cSPEditorBlock*)param, true, 0, 0);   // 0x0047db30, called directly
    if (self->mBlock) {
        if (self->mModel)
            SetGroupBit(self->mModel, ((ModelManagerIface*)SP::ModelManager())->GetGroupID(0x900c6cdd, 0));
        if (self->mOverdrawModel) {
            SetGroupBit(self->mOverdrawModel, ((ModelManagerIface*)SP::ModelManager())->GetGroupID(0x22fff11, 0));
            SetGroupBit(self->mOverdrawModel, ((ModelManagerIface*)SP::ModelManager())->GetGroupID(0x900c6cdd, 0));
        }
    }
}
