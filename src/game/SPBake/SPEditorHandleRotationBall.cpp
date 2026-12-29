// src/game/SPBake/SPEditorHandleRotationBall.cpp -- migrated from slice(s) s00482670 by tools/migrate/rewrite.py
// Object file: SPBake/SPEditorHandleRotationBall.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPEditorHandleRotationBall.h"
#include "SP/cSPEditorTrianglePinningInfo.h"
#include "cSPVector3.h"
#include "SP/cMWModel.h"
#include "SP/cSPEditorHandleDeform.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cIModelManager.h"
#include "cSPBoundingBox.h"
#include "cSPTransform.h"
#include "rw/math/vpu/Vector3.h"
#include "rw/math/fpu/VectorTemplates.h"
struct cSPEditorBlock;
struct cSPEditorHandle {  // defined in SPBake/SPEditorHandle.cpp
    void Init(cSPEditorBlock*, bool, unsigned int, unsigned int);  // 0x0047db30
};
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cMWModel;

namespace SP {
bool LineIntersectsBox(const rw::math::fpu::Vector3Template<float, 0>& start, const rw::math::fpu::Vector3Template<float, 0>& end,
                       const cSPBoundingBox& bounds, float* t);   // 0x006989d0
}
extern "C" float VectorLength(const cSPVector3* v);                // 0x0040ae50
struct Vec3_s00cb2770 : rw::math::fpu::Vector3Template<float, 0> {};   // result of the float scale below
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& a, const float& s); // 0x0041dca0
cSPVector3 operator/(const cSPVector3& v, const float& s);         // 0x00453880
extern const cSPMatrix3 g_015d53d8;
extern const cSPVector3 g_015d5508;

// The box as the defined callees spell it: RetailEditorBlock::GetBBox (0x0044ae00) returns a BoundingBoxF and
// BoundingBox::TransformBy (0x00409dd0) takes a Transform; both are cSPBoundingBox / cSPTransform in layout.
struct BoundingBoxF : cSPBoundingBox {};
struct RetailEditorBlock { BoundingBoxF GetBBox(int type, bool a, bool b); };
struct Transform;
struct BoundingBox { void TransformBy(const Transform& t); };

template <int N> inline void ScratchSlots() { uint32_t s[N]; }

// @ 0x00483140
void SP::cSPEditorHandleRotationBall::CalculateBallOffset()
{
    if (this->mBlock) {
        BoundingBoxF chunk = reinterpret_cast<RetailEditorBlock*>(this->mBlock)->GetBBox(SP::cSPEditorBlock::kSPBBoxNone, false, false);
        cSPTransform p15;
        p15.SetRotation(g_015d53d8);
        p15.SetTranslation(g_015d5508);
        p15.SetScale(1.0f);
        reinterpret_cast<BoundingBox*>(&chunk)->TransformBy(reinterpret_cast<const Transform&>(p15));
        ScratchSlots<40>();
        float length = VectorLength(&this->mOffset);
        cSPVector3 v32 = static_cast<const rw::math::fpu::Vector3Template<float, 0>&>(this->mOffset / length);
        float tmp = 100.0f;
        cSPVector3 n25 = g_015d5508;
        cSPVector3 u = static_cast<const rw::math::fpu::Vector3Template<float, 0>&>(
            reinterpret_cast<const Vec3_s00cb2770&>(v32) * tmp);
        float v4;
        if (SP::LineIntersectsBox(u, n25, chunk, &v4))
            this->mDistanceFromBoundingBox = length - (1.0f - v4) * tmp;
        else
            this->mDistanceFromBoundingBox = 0.0f;
    }
}

// Bit set over the words of SP::cMWModel::mGroups, inlined in retail through a word accessor (eastl/bitset.h's set() is
// neither forced inline nor built on one, so /Od /Ob1 calls it instead).
__forceinline uint32_t& GroupWord(uint32_t* words, uint32_t i) { return words[i >> 5]; }
__forceinline void SetGroupBit(uint32_t* words, uint32_t n, bool value)
{
    if (n < 64) {
        if (value)
            GroupWord(words, n) |= 1u << (n % 32);
        else
            GroupWord(words, n) &= ~(1u << (n % 32));
    }
}

// @ 0x00483350
void SP::cSPEditorHandleRotationBall::Init(SP::cIModelManager* o, SP::cSPEditorBlock* block, cSPVector3 offset, bool flag)
{
    reinterpret_cast< ::cSPEditorHandle*>(this)->Init(reinterpret_cast< ::cSPEditorBlock*>(block), flag, 0, 0);
    this->mOffset = offset;
    this->CalculateBallOffset();
    this->mExists = true;
    this->mIsHiddenHandle = false;
    SP::cIModelWorld* worldConv = this->mBlock->mModelWorld;
    SP::cIModelWorld* world = worldConv;
    (void)world;
    if (flag) {
        SP::cMWModel* modelConv = this->mModel;
        if (modelConv) {
            SP::cMWModel* mpModel = this->mModel;
            uint32_t nID = o->GetModelGroup(0x31390733, 0);
            uint32_t* groups = reinterpret_cast<uint32_t*>(mpModel->mGroups);
            SetGroupBit(groups, nID, true);
        }
    } else {
        this->mExists = false;
    }
    if (!this->mExists)
        this->ShutDown();
}
