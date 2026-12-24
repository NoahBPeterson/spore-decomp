// Hand-written: retail's behavior stimulus container (8 slots of 0x38 bytes, masks at +0x1c0/+0x1c4).  The generated
// nSPBehaviorTree/behavior_stimuli.h lays the same object out with a 0x30 stride, which retail's bytes contradict, so
// callers that need retail's offsets (or these member functions) use this header.
#ifndef GAME_NSPBEHAVIORTREE_STIMULI_H
#define GAME_NSPBEHAVIORTREE_STIMULI_H
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"

#pragma pack(push, 1)
struct StimulusTarget
{
	virtual void AddRef();       // +0x00
	virtual void Release();      // +0x04
	virtual void V2();           // +0x08
	virtual void V3();           // +0x0c
	virtual void V4();           // +0x10
	virtual void V5();           // +0x14
	virtual void V6();           // +0x18
	virtual void V7();           // +0x1c
	virtual void V8();           // +0x20
	virtual void V9();           // +0x24
	virtual void V10();          // +0x28
	virtual bool V11();          // +0x2c
};
struct Stimulus
{
	uint32_t     id;          // +0x00
	uint32_t     mask;        // +0x04
	float        duration;    // +0x08
	// +0x0c..+0x2b is a payload whose meaning depends on the stimulus kind.  Retail writes it both ways after Add():
	// 0x00d5fb60 (kind 4) stores a float position, a radius and an id; the creature and vehicle callers (kinds 0x800,
	// 0x40000, 0x10000000) store small integers in the first one or two words.
	union
	{
		struct
		{
			float        x;           // +0x0c target position
			float        y;           // +0x10
			float        z;           // +0x14
			float        radius;      // +0x18
			uint32_t     targetId;    // +0x1c (a city item id or the player empire id)
		};
		uint32_t     pad0c[8];    // +0x0c the same words as integers
	};
	StimulusTarget* volatile object;      // +0x2c
	uint32_t     pad30[2];    // +0x30
};
struct Stimuli
{
	void* Find(uint32_t a, uint32_t b);                                                   // 0x00bc96a0
	void SetStimulus(Stimulus* s, uint32_t a, uint32_t b, float c, StimulusTarget* obj);   // 0x00bc9700
	void ClearStimulus(Stimulus* s);                                                    // 0x00bc9770
	void ResetStimuli();                                                                // 0x00bc97b0
	Stimulus* Add(uint32_t a, uint32_t b, float c, StimulusTarget* obj);                   // 0x00bc97f0
	void ClearAll(uint32_t a, uint32_t b);                                              // 0x00bc98f0
	uint32_t* UpdateStimuli(float dt);

	Stimulus slot[8];         // +0x000
	uint32_t mMask0;          // +0x1c0
	uint32_t mMask1;          // +0x1c4
};
#pragma pack(pop)

// The record 0x00d997e0 resets: the leading 0x28 bytes of a stimulus slot, with the default offset vector.
struct behavior_stimuli {
    int32_t mStimulusID;                                              // +0x00
    void* mField04;                                                   // +0x04 (an object reached through its vtable)
    int32_t mDuration;                                                // +0x08
    rw::math::fpu::Vector3Template<float, 0> mOffset;                 // +0x0c
    int32_t mField18;                                                 // +0x18
    int32_t mField1c;                                                 // +0x1c
    int32_t mField20;                                                 // +0x20
    float mf24;                                                       // +0x24

    behavior_stimuli& GetAny();                                       // 0x00d997e0
};

#endif  // GAME_NSPBEHAVIORTREE_STIMULI_H
