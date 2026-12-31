// src/game/SPGonzago/SPCreatureAnimal.cpp -- migrated from slice(s) s013329c0, s00c053b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureAnimal.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cGameBundleContainer.h"
#include "SP/MissionMgr.h"
#include <float.h>
#include <stdlib.h>
#include "Simulator/Serialization.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/LoadSaveHelp.h"
#include <math.h>
#include "sse_helpers.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cGameNounManager.h"
#include "SP/cGameTimeManager.h"
#include "SP/GonzagoSystems.h"
void NoOp();  // 0x00c2e4e0

// ---- items of slice s013329c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0133_29c0; 
}
typedef eastl::string8_s0133_29c0 string8_s0133_29c0;
namespace Simulator {
class ISerializerReadStream;
}
namespace Simulator {
class ISerializerWriteStream;
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(const string8_s0133_29c0&, void*);
}
namespace Simulator {
typedef void  (*WriteTextFunction_t)(char*, void*);
}
namespace Simulator {
typedef bool  (*ValidateFunction_t)();
}
namespace Simulator {
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
}
namespace Simulator {
typedef void* (*OffsetFunction_t)(Attribute*);
}
namespace Simulator {
typedef void  (*SetDefaultFunction_t)(Attribute*);
}
namespace Simulator {
void* StaticOffset(Attribute* pAttr);    // 0x011874d0: (void*)pAttr->offset (class statics)
}
namespace Simulator {
struct Attribute
{
    // Member attribute: offset is relative to the current object.
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (void* (__cdecl*)(Attribute*))&Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    // Static attribute: the offset field holds the static's address; no ToXml callback.
    Attribute(const char* pName, uint32_t nID, void* pStatic,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = 0;
        offsetFunction = StaticOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = 0;
        offset = (uint32_t)pStatic;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
}
namespace Simulator {
extern "C" bool ReadKey_00ae3430(ISerializerReadStream* pStream, void* pData) throw(...);
bool Read_00b20540(ISerializerReadStream* pStream, void* pData);   // 0x00b20540
}
namespace Simulator {
#define DECL_FAMILY(S) \
    bool Write_00572840_##S(ISerializerWriteStream* pStream, void* pData);   /* 0x00572840 */ \
    bool Read_00572810_##S(ISerializerReadStream* pStream, void* pData);     /* 0x00572810 */ \
    bool Validate_00b1fbf0_##S();                                            /* 0x00b1fbf0 */
DECL_FAMILY(r0) DECL_FAMILY(r1) DECL_FAMILY(r5) DECL_FAMILY(r6) DECL_FAMILY(r7) DECL_FAMILY(r8) DECL_FAMILY(r9) DECL_FAMILY(r10) DECL_FAMILY(r11)
#undef DECL_FAMILY
}
// 0x00ac88f0: defined as an extern "C" function in SPGonzago/_at_00ac0000.cpp
extern "C" bool FUN_00ac88f0(struct SerObj* p, float* pValue) throw(...);
namespace Simulator {
extern "C" bool FUN_00bca960(ISerializerWriteStream* pStream, void* pData) throw(...);
}
namespace Simulator {
extern "C" bool FUN_00ae3310_00ae3310() throw(...);
}
namespace Simulator {
bool Valid_00b6f550(unsigned a, IRefLite** p);   // 0x00b6f550
}
// 0x00bcd450: defined as a global __cdecl function in SPGonzago/SPBuildings.cpp
bool __cdecl FUN_00bcd450(unsigned int param_1, unsigned int* param_2);
namespace Simulator {
struct AttrSlot { uint32_t d[15]; };
}
namespace Simulator {
extern AttrSlot cSPCreatureAnimal_sAttributes[13]; // 0x01571370
}
namespace Simulator {
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&TABLE[IDX] = a; }
}
// ---- items of slice s013329c0 end

// @ 0x00c06320
float SP::cGameBundleContainer::GetRank(SP::cSPCreatureBase * param_2)
{
    int param_2_v = (int)param_2; (void)param_2_v; return 0.0f; }

// What the greeting decision (0x00c09410) calls in other files, declared as those files define it.
struct cSPCreatureBase;
struct StimulusTarget;
struct Stimulus;
struct Stimuli {
	void* Find(unsigned int, unsigned int);                               // 0x00bc96a0
	Stimulus* Add(unsigned int, unsigned int, float, StimulusTarget*);    // 0x00bc97f0
	unsigned int* UpdateStimuli(float);                                   // 0x00bc9980
};
struct cAgentOrderManager { unsigned int FindSlot(int, int, int, int); };   // 0x00bca0c0
struct NodePool {
	unsigned char* Cur();                                                 // 0x00c05e80
	void Pop();                                                           // 0x00c05ea0
};
struct C_s00c0_bd70 {
	float GetA();                                                         // 0x00c0c010, the field of view in degrees
	float GetB();                                                         // 0x00c0c040, how well it notices noise
	int   CallFind13();                                                   // 0x00c0c140, the index of the stealth ability
};
struct CCM { float e4f0(); };                                           // 0x00c0e4f0
struct TuningObj { float GetBound(bool); };                             // 0x004d3d70
struct VErase { void** erase(void** first, void** last); };             // 0x00c06bf0
struct V4 { void** mpBegin; void** mpEnd; void** mpCapacity; void push_back(void** p); };   // 0x00c072f0
struct NearerSighting_00c07320 { NearerSighting_00c07320() {} };        // stateless comparator
float FUN_00d38a30(int, cSPCreatureBase*);                              // creature tuning scalar
__declspec(noalias) float FUN_00c02690(float*);                         // normalizes the vector, returns its length
void* FUN_00c04820(void**, void**, bool (*)(void*));                    // remove_if
int   FUN_00c02790(void*);                                              // whether a sighting's creature is gone
void* FUN_00c06750(char*, void*, float, unsigned char, unsigned char);  // adds a sighting
extern "C" void* FUN_00c07320(void*, void*, NearerSighting_00c07320);   // sorts the sightings
void ForwardWalkTree(float, double, void*, void*, void*, void*, void*, void*);   // 0x00d995f0

// A direction or offset, copied and assigned member by member.
struct GreetVector
{
	float x, y, z;
	GreetVector() {}
	GreetVector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	GreetVector(const GreetVector& v) { x = v.x; y = v.y; z = v.z; }
	GreetVector& operator=(const GreetVector& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
static __forceinline GreetVector operator-(const GreetVector& a, const GreetVector& b)
{
	return GreetVector(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline float Dot(const GreetVector& a, GreetVector b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
static __forceinline bool IsInView(const GreetVector& toTarget, float distance, const GreetVector& facing, float sight, float cosView)
{
	return distance <= sight && Dot(facing, toTarget) >= cosView;
}
// SSE maximum with zero, as a function so that its argument is one value.
static __forceinline float AtLeastZero(float v) { return SseMaxZero(v); }

// The located body of a creature (its part at +0xc0).
struct GreetBody
{
	virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
	virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
	virtual const GreetVector& GetPosition();   // +0x2c
	virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
	virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
	virtual bool IsHidden();                    // +0x58
	virtual GreetVector GetFacing();             // +0x5c
	virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
	virtual float GetRadius();                  // +0x74
};
struct GreetAbility
{
	char  pad00[0xa8];
	float mRange;                      // +0xa8
};
// The sightings of other creatures, a deque; the entry in front names its creature.
struct CCM_s00c0_9410;
struct GreetSighting { char pad00[0x10]; CCM_s00c0_9410* mpCreature; };
struct GreetSightings
{
	void*          mpPtrArray;
	unsigned       mnPtrArraySize;
	GreetSighting* mpBegin;            // +0x08
	char           pad0c[0x18 - 0x0c];
	GreetSighting* mpEnd;              // +0x18
	bool empty() const { return mpBegin == mpEnd; }
};
struct GreetBehavior
{
	void*    mpTree;
	char     pad04[4];
	char     mStimuli[0x1c8];          // +0x008
	char     mMemory[0x5e8 - 0x1d0];   // +0x1d0
	void*    mpTimers;                 // +0x5e8
	char     pad5ec[0x5fc - 0x5ec];
	unsigned mConstantDecisionFlags;   // +0x5fc
};
struct CCM_s00c0_9410
{
	virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
	virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
	virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
	virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
	virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
	virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
	virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
	virtual void va8(); virtual void vac(); virtual void vb0();
	virtual GreetAbility* GetAbility(int index);   // +0xb4
	virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
	virtual bool IsBusy();                         // +0xd0

	char           pad0004[0x0c0 - 0x004];
	char           mBody[0x110 - 0x0c0];     // +0x0c0, a GreetBody
	unsigned       mBodyFlags;               // +0x110
	char           pad0114[0xb48 - 0x114];
	cAgentOrderManager* mpAgentOrders;       // +0xb48
	GreetBehavior* mpBehavior;               // +0xb4c
	char           pad0b50[0xb58 - 0xb50];
	unsigned       mGeneralFlags;            // +0xb58
	char           pad0b5c[0xb5e - 0xb5c];
	bool           mbDead;                   // +0xb5e
	char           pad0b5f[0xeac - 0xb5f];
	int            mSimulationLOD;           // +0xeac
	char           pad0eb0[0xfb9 - 0xeb0];
	bool           mbStimulusSpent;          // +0xfb9
	char           pad0fba[0x1000 - 0xfba];
	float          mNoise;                   // +0x1000
	char           pad1004[0x101c - 0x1004];
	int            mGreetState;              // +0x101c
	char           pad1020[0x1034 - 0x1020];
	GreetSightings mSightings;               // +0x1034
	char           pad1050[0x1124 - 0x1034 - sizeof(GreetSightings)];
	V4             mSighted;                 // +0x1124

	GreetBody* Body() { return (GreetBody*)mBody; }
	GreetBehavior* Behavior() { return mpBehavior; }
	bool IsStealthed() { return ((SP::cSPCreatureBase*)this)->IsStealthed(); }
	bool HasGeneralFlag(int bit) const { return (mGeneralFlags >> bit) & 1; }
	void FUN_00c09410(float timeArg);
};

// @ 0x00c09410
// Decides whether this creature greets the avatar, then walks its behavior tree.
void CCM_s00c0_9410::FUN_00c09410(float timeArg)
{
	if (!Behavior()->mpTree)
		return;

	CCM_s00c0_9410* const avatar = (CCM_s00c0_9410*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar();
	CCM_s00c0_9410* target = 0;
	bool greets = false;
	bool notices = false;
	if (!mbDead && avatar)
	{
		const float hearing = FUN_00d38a30(1, (::cSPCreatureBase*)this);
		const float sight = ((CCM*)this)->e4f0() * FUN_00d38a30(2, (::cSPCreatureBase*)this);
		const float cosView = (float)cos(((C_s00c0_bd70*)this)->GetA() * 0.008726646f);
		const GreetVector facing = Body()->GetFacing();
		const GreetVector& position = Body()->GetPosition();
		const float radius = Body()->GetRadius();
		GreetVector toAvatar;
		toAvatar = avatar->Body()->GetPosition() - position;
		float distance = FUN_00c02690(&toAvatar.x);
		distance = AtLeastZero(distance - (radius + avatar->Body()->GetRadius()));

		bool sees = avatar->IsStealthed() ? false : IsInView(toAvatar, distance, facing, sight, cosView);
		bool hears = ((const SP::cSPCreatureBase*)this)->CanHear((const SP::cSPCreatureBase*)avatar, hearing, distance);
		if (!sees && !hears)
		{
			if (!Body()->IsHidden() && !IsBusy() && avatar->IsStealthed())
			{
				const float noise = avatar->mNoise;
				const float reach = ((C_s00c0_bd70*)this)->GetB() * hearing + noise;
				hears = noise > 1.52587890625e-05f && reach > distance;
				const bool inView = sight >= distance && Dot(facing, toAvatar) >= cosView;
				if (hears || inView)
				{
					const int index = ((C_s00c0_bd70*)avatar)->CallFind13();
					if (index != -1)
					{
						GreetAbility* const ability = avatar->GetAbility(index);
						if (ability && (hears || (inView && ability->mRange > distance)))
						{
							target = avatar;
							notices = true;
							greets = inView && ((TuningObj*)ability)->GetBound(avatar->HasGeneralFlag(9)) > distance;
						}
					}
				}
			}
		}
		else
		{
			// Replace what is remembered of the avatar and of creatures that are gone.
			NodePool* const sightings = (NodePool*)&mSightings;
			if (!mSightings.empty() && ((GreetSighting*)sightings->Cur())->mpCreature == avatar)
				sightings->Pop();
			void** const first = mSighted.mpBegin;
			void** const last = mSighted.mpEnd;
			((VErase*)&mSighted)->erase((void**)FUN_00c04820(first, last, (bool (*)(void*))FUN_00c02790), last);
			void* sighting = FUN_00c06750((char*)&mSightings, avatar, distance, sees, hears);
			mSighted.push_back(&sighting);
			FUN_00c07320(mSighted.mpBegin, mSighted.mpEnd, NearerSighting_00c07320());

			target = avatar;
			greets = true;
			((Stimuli*)mpBehavior->mStimuli)->Add(0x4000000, 0, 5.0f, (StimulusTarget*)avatar);
		}
	}

	if (avatar)
	{
		if (((Stimuli*)mpBehavior->mStimuli)->Find(0x4000000, 0) == 0)
			mbStimulusSpent = true;
		if (greets)
		{
			if (target && target->IsStealthed())
				((Stimuli*)mpBehavior->mStimuli)->Add(0, 8, 10.0f, (StimulusTarget*)target);
			mGreetState = 1;
		}
		else if (notices)
		{
			if (target && target->IsStealthed())
				((Stimuli*)mpBehavior->mStimuli)->Add(0x100, 0, 10.0f, (StimulusTarget*)target);
			mGreetState = 2;
		}
		else
			mGreetState = 0;
	}

	unsigned flags = HasGeneralFlag(8) ? 1 : 0;
	flags |= (mBodyFlags & 0x100) == 0x100 ? 0x2000 : 0;
	flags |= Behavior()->mConstantDecisionFlags;
	switch (mSimulationLOD)
	{
	case 0: flags |= 0x40000; break;
	case 1: flags |= 0x80000; break;
	case 2: flags |= 0x100000; break;
	}
	flags |= mpAgentOrders->FindSlot(1, 1, 0, 0) != -1 ? 0x2000000 : 0;
	flags |= mpAgentOrders->FindSlot(2, 1, 0, 0) != -1 ? 0x4000000 : 0;
	void* const stimuli = ((Stimuli*)mpBehavior->mStimuli)->UpdateStimuli(timeArg);
	const double now = (unsigned __int64)((SP::cGameTimeManager*)SP::GameTimeManager())->GetTimeAtStartOfFrame() * 0.001f;
	GreetBehavior* const behavior = Behavior();
	ForwardWalkTree(timeArg, now, behavior->mpTree, this, behavior->mMemory, behavior->mpTimers, (void*)flags, stimuli);
}

// @ 0x01334790
namespace Simulator {
void InitSPCreatureAnimalAttributes()
{
    ADD_TO(cSPCreatureAnimal_sAttributes, 0, "mPlayerAlertState", 0xd2708c85, 0x101c,
           ReadInt32, (WriteFunction_t)&::WriteUint32Value, (ReadTextFunction_t)&::ParseLong, (WriteTextFunction_t)&::FormatUInt32,
           Validate_00b1fbf0_r0, ToXmlInt32)
    ADD_TO(cSPCreatureAnimal_sAttributes, 1, "mNextSpecies", 0x03f6565d, 0x1004,
           ReadKey_00ae3430, WriteKey, (ReadTextFunction_t)&::ParseColorRGB, (WriteTextFunction_t)&::FormatColorRGB,
           Validate_00b1fbf0_r1, ToXmlResourceKey)
    ADD_TO(cSPCreatureAnimal_sAttributes, 2, "mHerd", 0x72ae9fe0, 0x1674,
           Read_00b20540, FUN_00bca960, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (WriteTextFunction_t)&::ClearBuffer,
           (ValidateFunction_t)Valid_00b6f550, ToXmlObjectPtr)
    ADD_TO(cSPCreatureAnimal_sAttributes, 3, "mNoDamageTimer", 0x05c02449, 0xfc0,
           ReadTimer, WriteTimer, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (WriteTextFunction_t)&::ClearBuffer,
           FUN_00ae3310_00ae3310, ToXmlObjectPtr)
    ADD_TO(cSPCreatureAnimal_sAttributes, 4, "mLastAvatarDamageTimer", 0x05ee740c, 0xfe0,
           ReadTimer, WriteTimer, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (WriteTextFunction_t)&::ClearBuffer,
           FUN_00ae3310_00ae3310, ToXmlObjectPtr)
    ADD_TO(cSPCreatureAnimal_sAttributes, 5, "mPregnantEggs", 0x52709079, 0x1678,
           ReadInt32, (WriteFunction_t)&::WriteUint32Value, (ReadTextFunction_t)&::ParseLong, (WriteTextFunction_t)&::FormatUInt32,
           Validate_00b1fbf0_r5, ToXmlInt32)
    ADD_TO(cSPCreatureAnimal_sAttributes, 6, "mUntargetDistanceTime", 0x021d2388, 0x167c,
           Read_00572810_r6, (WriteFunction_t)&FUN_00ac88f0, (ReadTextFunction_t)&::ParseFloat, (WriteTextFunction_t)&::FormatFloat,
           Validate_00b1fbf0_r6, ToXmlFloat)
    ADD_TO(cSPCreatureAnimal_sAttributes, 7, "mOwnerMissionID", 0x92709161, 0x1680,
           Read_00572810_r7, Write_00572840_r7, (ReadTextFunction_t)&::ParseULong, (WriteTextFunction_t)&::FormatInt32,
           Validate_00b1fbf0_r7, ToXmlUint32)
    ADD_TO(cSPCreatureAnimal_sAttributes, 8, "mPersonality", 0x72709236, 0x1684,
           Read_00572810_r8, Write_00572840_r8, (ReadTextFunction_t)&::ParseLong, (WriteTextFunction_t)&::FormatUInt32,
           Validate_00b1fbf0_r8, ToXmlInt32)
    ADD_TO(cSPCreatureAnimal_sAttributes, 9, "mColor", 0x042a2b01, 0x1010,
           ReadInt32x3, WriteInt32x3, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (WriteTextFunction_t)&::ClearBuffer,
           Validate_00b1fbf0_r9, ToXmlObjectPtr)
    ADD_TO(cSPCreatureAnimal_sAttributes, 10, "mCharmDamage", 0x0666441b, 0x1694,
           Read_00572810_r10, (WriteFunction_t)&FUN_00ac88f0, (ReadTextFunction_t)&::ParseFloat, (WriteTextFunction_t)&::FormatFloat,
           Validate_00b1fbf0_r10, ToXmlFloat)
    ADD_TO(cSPCreatureAnimal_sAttributes, 11, "mCharmTime", 0x06664451, 0x169c,
           Read_00572810_r11, (WriteFunction_t)&FUN_00ac88f0, (ReadTextFunction_t)&::ParseFloat, (WriteTextFunction_t)&::FormatFloat,
           Validate_00b1fbf0_r11, ToXmlFloat)
    ADD_TO(cSPCreatureAnimal_sAttributes, 12, "mpCharmer", 0x06664454, 0x1698,
           ReadCombatantPtr, WriteObjectId_direct, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (WriteTextFunction_t)&::ClearBuffer,
           (ValidateFunction_t)&FUN_00bcd450, ToXmlObjectPtr)
}
}  // namespace Simulator

// globals this file uses, with the values the game starts with
namespace Simulator { AttrSlot cSPCreatureAnimal_sAttributes[13]; }  // 0x01571370
