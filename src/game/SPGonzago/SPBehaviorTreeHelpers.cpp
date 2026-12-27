// src/game/SPGonzago/SPBehaviorTreeHelpers.cpp -- migrated from slice(s) s00ec0a40, s00bc8ff0, s00d990a0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPBehaviorTreeHelpers.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPVector3.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cActionCircle.h"
#include "SP/cAnimState.h"
#include "SP/cCombatant.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSpatialObject.h"
#include <math.h>
#include <intrin.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "nSPBehaviorTree/Stimuli.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

extern Vector3 gStimulusDefaultVec;
extern void (*g_0168B54C)(void*);   // 0x0168b54c  stimulus-set callback

struct il2c_vc0_s00bc9700 {
    virtual void s0();
};
struct il2c_vc1_s00bc9700 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0168b54c[];
// @ 0x00bc9700
void Stimuli::SetStimulus(Stimulus* s, uint32_t a, uint32_t b, float c, StimulusTarget* obj)
{
    mMask0 |= (int)a;
    mMask1 |= (int)b;
    int t1007 = (int)s;
    *(int*)t1007 = (int)a;
    *(int*)((char*)t1007 + 4) = (int)b;
    *(float*)((char*)t1007 + 8) = (float)(float)c;
    int* lq1 = (int*)((char*)t1007 + 44);
    int t1009 = *lq1;
    if ((int)obj != t1009) {
        if ((int)obj != 0) {
            ((il2c_vc0_s00bc9700*)obj)->s0();
        }
        *(int*)((char*)t1007 + 44) = (int)obj;
        if (t1009 != 0) {
            ((il2c_vc1_s00bc9700*)t1009)->s1();
        }
    }
    int t1022 = (int)(*(int*)g_0168b54c);
    if (t1022 != 0) {
        t1022 = (int)((int (__cdecl*)(int))(t1022))(t1007);
    }
}

// @ 0x00bc9770
void Stimuli::ClearStimulus(Stimulus* s)
{
	float zero = 0.0f;
	uint32_t mask = s->mask;
	uint32_t id = s->id;
	mMask1 &= ~mask;
	mMask0 &= ~id;
	s->id = 0;
	s->mask = 0;
	s->duration = zero;
	_ReadWriteBarrier();
	StimulusTarget* old = s->object;
	if (old)
	{
		s->object = 0;
		old->Release();
	}
}

// @ 0x00bc97b0
void Stimuli::ResetStimuli()
{
	mMask0 = 0;
	mMask1 = 0;
	for (uint32_t i = 0; i < 8; i++)
	{
		slot[i].id = 0;
		slot[i].mask = 0;
		slot[i].duration = 0.0f;
		_ReadWriteBarrier();
		StimulusTarget* old = slot[i].object;
		if (old)
		{
			slot[i].object = 0;
			old->Release();
		}
	}
}

// @ 0x00bc97f0
Stimulus* Stimuli::Add(uint32_t a, uint32_t b, float c, StimulusTarget* obj)
{
    float best = 3.402823466e+38f;
    uint32_t bestIndex = 0xffffffff;
    uint32_t i = 0;
    Stimulus* s = slot;
    for (; i < 8; ++i, ++s)
    {
        if ((s->id | s->mask) == 0)
        {
            best = 0.0f;
            bestIndex = i;
        }
        else if (s->id == a && s->mask == b)
        {
            SetStimulus(s, a, b, c, obj);
            return s;
        }
        else if (s->duration < best)
        {
            best = s->duration;
            bestIndex = i;
        }
    }
    s = &slot[bestIndex];
    // (id, mask) and (mMask0, mMask1) are one 64-bit key each: retail reads both halves of the slot's key before
    // the first mask store, and stores the new key from the adjacent a/b argument slots.
    *(uint64_t*)&mMask0 &= ~*(uint64_t*)&s->id;
    *(uint64_t*)&mMask0 |= *(uint64_t*)&a;
    *(uint64_t*)&s->id = *(uint64_t*)&a;
    *(float volatile*)&s->duration = c;
    StimulusTarget* old = s->object;
    if (obj != old)
    {
        if (obj)
            obj->AddRef();
        s->object = obj;
        if (old)
            old->Release();
    }
    if (g_0168B54C)
        g_0168B54C(s);
    return s;
}


// Smart-pointer assignment of a slot's object, inlined by its callers.
static inline void SetObject(Stimulus& s, StimulusTarget* obj)
{
	StimulusTarget* old = s.object;
	if (obj != old)
	{
		if (obj)
			obj->AddRef();
		s.object = obj;
		if (old)
			old->Release();
	}
}

// @ 0x00bc98f0
void Stimuli::ClearAll(uint32_t a, uint32_t b)
{
	if ((*(uint64_t*)&a & *(uint64_t*)&mMask0) == 0)
		return;
	for (uint32_t i = 0; i < 8; i++)
	{
		uint64_t slotKey = *(uint64_t*)&slot[i].id;
		if ((slotKey & *(uint64_t*)&a) != 0)
		{
			*(uint64_t*)&mMask0 &= ~slotKey;
			*(uint64_t*)&slot[i].id = 0;
			slot[i].duration = 0.0f;
			SetObject(slot[i], 0);
		}
	}
}

// @ 0x00d997e0
behavior_stimuli& behavior_stimuli::GetAny()
{
    mStimulusID = 0;
    mField04 = 0;
    mDuration = 0;
    mOffset.x = gStimulusDefaultVec.x;
    mOffset.y = gStimulusDefaultVec.y;
    mOffset.z = gStimulusDefaultVec.z;
    mField18 = 0;
    mField1c = 0;
    mField20 = 0;
    mf24 = 0.0f;
    return *this;
}
