#pragma once
// Havok 3.1.0 world/entity/motion class declarations shared by batch b005 slices s010869e0, s010e1340 and
// s010e6530. Layouts come from the dev PDB (tools/pdb_type.py, offsets confirmed against the disassembly),
// vtable slot numbers from vtable dumps of the retail binary. "(32-bit layout)" comments flag offsets that only hold
// for 4-byte pointers. This header is self-contained apart from the shared base header.
#include "hk31_b005_mig.h"
#include <string.h>

// ---------------------------------------------------------------------------------------------------------
// broad phase handle / collidable / filters
// ---------------------------------------------------------------------------------------------------------
class hkBroadPhaseHandle_s010a07c0 { public: uint32_t m_id; };
class hkTypedBroadPhaseHandle_s010a07c0 : public hkBroadPhaseHandle_s010a07c0 { public:
	signed char m_type;               // +4
	signed char m_ownerOffset;        // +5
	uint16_t m_objectQualityType;     // +6
	uint32_t m_collisionFilterInfo;   // +8
};
class hkCollidable_s010a07c0 : public hkCdBody_s010a07c0 { public:
	int m_ownerOffset;                              // +0x10
	hkTypedBroadPhaseHandle_s010a07c0 m_broadPhaseHandle;     // +0x14
	float m_allowedPenetrationDepth;                // +0x20
};
struct hkAgentNnEntry_s010a07c0;
class hkLinkedCollidable_s010a07c0 : public hkCollidable_s010a07c0 { public:
	hkArray_s010a07c0<void*[2]> m_collisionEntries;           // +0x24 (8-byte entries: partner collidable, agent entry; 32-bit layout)
};

class hkShapeCollection_s010a07c0;
struct hkCollisionInput_s010a07c0;
// The shape-collection filters have no virtual destructor: slot 0 is the first isCollisionEnabled overload.
class hkShapeCollectionFilter_s010a07c0
{
public:
	virtual hkBool_s010a07c0 isCollisionEnabled(const hkCollisionInput_s010a07c0& input, const hkCdBody_s010a07c0& collA, const hkCdBody_s010a07c0& collB,
	                                  const hkShapeCollection_s010a07c0& bContainer, unsigned int bKey) const = 0;           // 0
	virtual hkBool_s010a07c0 isCollisionEnabled(const hkCdBody_s010a07c0& collA, const hkShapeCollection_s010a07c0& aContainer, const hkCdBody_s010a07c0& collB,
	                                  const hkShapeCollection_s010a07c0& bContainer, unsigned int aKey, unsigned int bKey) const = 0;   // 1
};
class hkRayShapeCollectionFilter_s010a07c0
{
public:
	virtual hkBool_s010a07c0 isCollisionEnabled(const hkShapeRayCastInput_s010a07c0& input, const hkShapeCollection_s010a07c0& container, unsigned int key) const = 0;   // 0
};
class hkCollidableCollidableFilter_s010a07c0
{
public:
	virtual ~hkCollidableCollidableFilter_s010a07c0() {}                                                              // 0
	virtual hkBool_s010a07c0 isCollisionEnabled(const hkCollidable_s010a07c0& a, const hkCollidable_s010a07c0& b) const = 0;              // 1 (+4)
};
class hkRayCollidableFilter_s010a07c0
{
public:
	virtual ~hkRayCollidableFilter_s010a07c0() {}                                                                      // 0
	virtual hkBool_s010a07c0 isCollisionEnabled(const hkWorldRayCastInput_s010a07c0& a, const hkCollidable_s010a07c0& b) const = 0;       // 1
};
// Base order gives the binary's offsets: +8 collidable pair, +0xc shape collection, +0x10 ray shape collection,
// +0x14 ray/collidable (32-bit layout). Size 0x18.
class hkCollisionFilter_s010a07c0 : public hkReferencedObject_s010a07c0, public hkCollidableCollidableFilter_s010a07c0, public hkShapeCollectionFilter_s010a07c0,
	public hkRayShapeCollectionFilter_s010a07c0, public hkRayCollidableFilter_s010a07c0 { };

// ---------------------------------------------------------------------------------------------------------
// motions
// ---------------------------------------------------------------------------------------------------------
class hkMatrix3_s010a07c0 { public: hkVector4_s010a07c0 m_col0, m_col1, m_col2; };   // 0x30 bytes
typedef hkVector4_s010a07c0 hkQuaternion_s010a07c0;                           // x,y,z,w

class hkMotionState_s010a07c0                                      // 0xb0 bytes
{ public:
	hkTransform_s010a07c0 m_transform;                              // +0
	struct hkSweptTransform_s010a07c0
	{
		hkVector4_s010a07c0 m_centerOfMass0;                        // +0x40
		hkVector4_s010a07c0 m_centerOfMass1;                        // +0x50
		hkVector4_s010a07c0 m_rotation0;                            // +0x60 (hkQuaternion_s010a07c0)
		hkVector4_s010a07c0 m_rotation1;                            // +0x70
		hkVector4_s010a07c0 m_centerOfMassLocal;                    // +0x80
	} m_sweptTransform;                                   // +0x40 (0x50 bytes)
	hkVector4_s010a07c0 m_deltaAngle;                               // +0x90
	float m_objectRadius;                                 // +0xa0
	float m_maxLinearVelocity;                            // +0xa4
	float m_maxAngularVelocity;                           // +0xa8
	uint16_t m_deactivationClass;                         // +0xac
	uint16_t m_deactivationCounter;                       // +0xae
	hkMotionState_s010a07c0& operator=(const hkMotionState_s010a07c0& other);  // 0x010DF5D0 (out-of-line member-wise copy)
};

class hkVelocityAccumulator_s010a07c0;
struct hkStepInfo_s010a07c0;
class hkMotion_s010a07c0 : public hkReferencedObject_s010a07c0
{
public:
	enum MotionType_s010a07c0
	{
		MOTION_INVALID_s010a07c0 = 0, MOTION_DYNAMIC_s010a07c0 = 1, MOTION_SPHERE_INERTIA_s010a07c0 = 2, MOTION_STABILIZED_SPHERE_INERTIA_s010a07c0 = 3,
		MOTION_BOX_INERTIA_s010a07c0 = 4, MOTION_STABILIZED_BOX_INERTIA_s010a07c0 = 5, MOTION_KEYFRAMED_s010a07c0 = 6, MOTION_FIXED_s010a07c0 = 7,
		MOTION_THIN_BOX_INERTIA_s010a07c0 = 8
	};
	static void* operator new(size_t nbytes)                           // memory class 0x2b
	{
		void* p = hkMemory_s010a07c0::s_instance->allocateChunk((int)nbytes, 0x2b);
		((hkReferencedObject_s010a07c0*)p)->m_memSizeAndFlags = (hkInt16_s010a07c0)nbytes;
		return p;
	}
	static void operator delete(void* p) { hkMemory_s010a07c0::s_instance->deallocateChunk(p, ((hkReferencedObject_s010a07c0*)p)->m_memSizeAndFlags, 0x2b); }
	static void* operator new(size_t, void* p) { return p; }
	static void operator delete(void*, void*) {}
	virtual int getType() const;                                       // 2 (+8)
	virtual void step(const hkStepInfo_s010a07c0&);                              // 3
	virtual void applyForcesAndStep(const hkStepInfo_s010a07c0&, const hkVector4_s010a07c0&);   // 4
	virtual void* applyForcesAndBuildAccumulator(const hkStepInfo_s010a07c0&, hkVelocityAccumulator_s010a07c0*);   // 5
	virtual const hkVelocityAccumulator_s010a07c0* applyAccumulator(const hkStepInfo_s010a07c0&, const hkVelocityAccumulator_s010a07c0*);   // 6
	virtual void motionSlot7();                                        // 7
	virtual hkMotion_s010a07c0* clone() const;                                   // 8
	virtual void setMass(float m);                                     // 9  (+0x24)
	virtual void setMassInv(float m);                                  // 10
	virtual void getInertiaLocal(hkMatrix3_s010a07c0& out) const;                // 11 (+0x2c)
	virtual void getInertiaWorld(hkMatrix3_s010a07c0& out) const;                // 12
	virtual void setInertiaLocal(const hkMatrix3_s010a07c0& inertia);            // 13 (+0x34)
	virtual void setInertiaInvLocal(const hkMatrix3_s010a07c0& inertia);         // 14
	virtual void getInertiaInvLocal(hkMatrix3_s010a07c0& out) const;             // 15
	virtual void getInertiaInvWorld(hkMatrix3_s010a07c0& out) const;             // 16
	virtual void setCenterOfMassInLocal(const hkVector4_s010a07c0& com);         // 17 (+0x44)
	virtual void setPosition(const hkVector4_s010a07c0& position);               // 18 (+0x48)
	virtual void setRotation(const hkQuaternion_s010a07c0& rotation);            // 19 (+0x4c)
	virtual void setPositionAndRotation(const hkVector4_s010a07c0& position, const hkQuaternion_s010a07c0& rotation);   // 20 (+0x50)
	virtual void setTransform(const hkTransform_s010a07c0& transform);           // 21 (+0x54)
	virtual void setLinearVelocity(const hkVector4_s010a07c0&);                  // 22
	virtual void setAngularVelocity(const hkVector4_s010a07c0&);                 // 23
	virtual void applyLinearImpulse(const hkVector4_s010a07c0&);                 // 24
	virtual void applyPointImpulse(const hkVector4_s010a07c0&, const hkVector4_s010a07c0&);// 25
	virtual void applyAngularImpulse(const hkVector4_s010a07c0&);                // 26
	virtual void motionSlot27();                                       // 27
	virtual void motionSlot28();                                       // 28
	virtual void motionSlot29();                                       // 29
	virtual void getMotionStateAndVelocities(hkMotion_s010a07c0* out);           // 30 (+0x78)
	int m_solverData;                                                  // +8
};

class hkRigidMotion_s010a07c0 : public hkMotion_s010a07c0
{
public:
	hkRigidMotion_s010a07c0(const hkVector4_s010a07c0& position, const hkQuaternion_s010a07c0& rotation);   // 0x01088500
	hkMotionState_s010a07c0 m_motionState;                                       // +0x10
	float m_massInv;                                                   // +0xc0
	float m_particleMinInertiaDiagInv;                                 // +0xc4
	float m_linearDamping;                                             // +0xc8
	float m_angularDamping;                                            // +0xcc
	hkVector4_s010a07c0 m_linearVelocity;                                        // +0xd0
	hkVector4_s010a07c0 m_angularVelocity;                                       // +0xe0
};
class hkSphereMotion_s010a07c0 : public hkRigidMotion_s010a07c0                            // vtable 0x0149DF10
{
public:
	hkSphereMotion_s010a07c0(const hkVector4_s010a07c0& position, const hkQuaternion_s010a07c0& rotation);   // 0x01087010
};
class hkStabilizedSphereMotion_s010a07c0 : public hkSphereMotion_s010a07c0                 // vtable 0x0149DF90
{
public:
	hkStabilizedSphereMotion_s010a07c0(const hkVector4_s010a07c0& position, const hkQuaternion_s010a07c0& rotation);   // 0x01087030
};
class hkBoxMotion_s010a07c0 : public hkRigidMotion_s010a07c0                               // vtable 0x014A18B8, size 0x100
{
public:
	hkBoxMotion_s010a07c0(const hkVector4_s010a07c0& position, const hkQuaternion_s010a07c0& rotation);                  // 0x01098140
	hkVector4_s010a07c0 m_inertiaAndMassInv;                                     // +0xf0 (reflected layout)
};
class hkThinBoxMotion_s010a07c0 : public hkBoxMotion_s010a07c0                             // vtable 0x014A1838
{
public:
	hkThinBoxMotion_s010a07c0(const hkVector4_s010a07c0& position, const hkQuaternion_s010a07c0& rotation);              // 0x0108F3E0
};
class hkStabilizedBoxMotion_s010a07c0 : public hkBoxMotion_s010a07c0                       // vtable 0x014A1990
{
public:
	hkStabilizedBoxMotion_s010a07c0(const hkVector4_s010a07c0& position, const hkQuaternion_s010a07c0& rotation);        // 0x01090370
};
class hkKeyframedRigidMotion_s010a07c0 : public hkRigidMotion_s010a07c0                    // vtable 0x014A1C08, size 0x100
{
public:
	hkKeyframedRigidMotion_s010a07c0(const hkVector4_s010a07c0& position, const hkQuaternion_s010a07c0& rotation);       // 0x01095B60
	hkMotion_s010a07c0* m_savedMotion;                                           // +0xf0 (refcounted, may be null)
	uint32_t m_savedQualityTypeAndPad[3];                              // +0xf4..0xff
};
class hkFixedRigidMotion_s010a07c0 : public hkKeyframedRigidMotion_s010a07c0               // vtable 0x014A1D08
{
public:
	hkFixedRigidMotion_s010a07c0(const hkVector4_s010a07c0& position, const hkQuaternion_s010a07c0& rotation);           // 0x01097110
};

// ---------------------------------------------------------------------------------------------------------
// world objects
// ---------------------------------------------------------------------------------------------------------
class hkWorld_s010a07c0;
class hkSimulationIsland_s010a07c0;
class hkEntity_s010a07c0;
class hkConstraintInstance_s010a07c0;
class hkConstraintOwner_s010a07c0;
class hkProperty_s010a07c0 { public: uint32_t m_key, m_pad, m_lo, m_hi; };
class hkMultiThreadLock_s010a07c0 { public: uint32_t m_threadId; int m_lockCount; };

namespace hkWorldOperation_s010a07c0 { enum Result { POSTPONED = 0, DONE = 1 }; }

class hkWorldObject_s010a07c0 : public hkReferencedObject_s010a07c0
{
public:
	virtual hkWorldOperation_s010a07c0::Result setShape(const hkShape_s010a07c0* shape) = 0;   // 2
	virtual void woSlot3() = 0;                                              // 3 (0x010871D0 in the rigid body vtable)
	hkWorld_s010a07c0* m_world;                          // +8
	void* m_userData;                          // +0xc
	const char* m_name;                        // +0x10
	hkMultiThreadLock_s010a07c0 m_multithreadLock;       // +0x14
	hkLinkedCollidable_s010a07c0 m_collidable;           // +0x1c
	hkArray_s010a07c0<hkProperty_s010a07c0> m_properties;          // +0x4c
};

class hkEntityDeactivator_s010a07c0 : public hkReferencedObject_s010a07c0
{
public:
	virtual hkBool_s010a07c0 shouldDeactivateHighFrequency(const hkEntity_s010a07c0*) const = 0;   // 2
	virtual hkBool_s010a07c0 shouldDeactivateLowFrequency(const hkEntity_s010a07c0*) const = 0;    // 3
	virtual int getDeactivatorType() const = 0;                                 // 4 (+0x10)
};
class hkRigidBodyDeactivator_s010a07c0 : public hkEntityDeactivator_s010a07c0
{
public:
	enum DeactivatorType_s010a07c0 { DEACTIVATOR_INVALID_s010a07c0 = 0, DEACTIVATOR_NEVER_s010a07c0 = 1, DEACTIVATOR_SPATIAL_s010a07c0 = 2 };
};
// hkSpatialRigidBodyDeactivator_s010a07c0: 0x70 bytes, memory class 0x28 (ctor 0x01091670).
class hkSpatialRigidBodyDeactivator_s010a07c0 : public hkRigidBodyDeactivator_s010a07c0
{
public:
	hkSpatialRigidBodyDeactivator_s010a07c0();                                // 0x01091670
	static void* operator new(size_t n)                             // memory class 0x28
	{
		void* p = hkMemory_s010a07c0::s_instance->allocateChunk((int)n, 0x28);
		((hkReferencedObject_s010a07c0*)p)->m_memSizeAndFlags = (hkInt16_s010a07c0)n;
		return p;
	}
	static void operator delete(void* p) { hkMemory_s010a07c0::s_instance->deallocateChunk(p, ((hkReferencedObject_s010a07c0*)p)->m_memSizeAndFlags, 0x28); }
	uint8_t m_pad8[0x68];                                          // +0x8..0x6f (ctor 0x01091670 writes the full 0x70-byte object)
	virtual hkBool_s010a07c0 shouldDeactivateHighFrequency(const hkEntity_s010a07c0*) const;   // 0x010916E0
	virtual hkBool_s010a07c0 shouldDeactivateLowFrequency(const hkEntity_s010a07c0*) const;    // 0x010917E0
	virtual int getDeactivatorType() const;
};
// The static "never deactivate" instance at 0x015BA098 (vtable 0x014A1D8C, memSize 0, refcount 1).
extern char g_hkRigidBodyDeactivatorNever[];    // 0x015BA098: the object itself (an hkRigidBodyDeactivator_s010a07c0-derived static instance)

class hkMaterial_s010a07c0 { public: uint32_t m_data[3]; };

class hkEntity_s010a07c0 : public hkWorldObject_s010a07c0
{
public:
	virtual void deallocateInternalArrays();                       // 4 (0x01088F70)
	virtual hkEntity_s010a07c0* entityClone() const = 0;                     // 5 (hkRigidBody_s010a07c0::clone 0x01087E40)
	void setDeactivator(hkEntityDeactivator_s010a07c0* d);                   // 0x010889E0
	hkBool_s010a07c0 isActive() const;                                       // 0x01088AC0
	void activate();                                               // 0x01088AE0
	hkMotion_s010a07c0* m_motion;                                            // +0x58
	hkSimulationIsland_s010a07c0* m_simulationIsland;                        // +0x5c
	hkMaterial_s010a07c0 m_material;                                         // +0x60
	hkEntityDeactivator_s010a07c0* m_deactivator;                            // +0x6c
	hkArray_s010a07c0<char[0x28]> m_constraintsMaster;                       // +0x70
	hkArray_s010a07c0<hkConstraintInstance_s010a07c0*> m_constraintsSlave;             // +0x7c
	hkArray_s010a07c0<unsigned char> m_constraintRuntime;                    // +0x88
	uint16_t m_storageIndex;                                       // +0x94
	uint16_t m_processContactCallbackDelay;                        // +0x96
	char m_autoRemoveLevel;                                        // +0x98
	hkBool_s010a07c0 m_fixed;                                                // +0x99
	hkBool_s010a07c0 m_isFixedOrKeyframed;                                   // +0x9a
	hkBool_s010a07c0 m_internalCollideFlag;                                  // +0x9b
	hkArray_s010a07c0<void*> m_collisionListeners;                           // +0x9c
	hkArray_s010a07c0<void*> m_activationListeners;                          // +0xa8
	hkArray_s010a07c0<void*> m_entityListeners;                              // +0xb4
	hkArray_s010a07c0<void*> m_actions;                                      // +0xc0
	uint32_t m_uid;                                                // +0xcc
protected:
	~hkEntity_s010a07c0();                                                   // 0x01088DE0
};

enum hkEntityActivation_s010a07c0 { HK_ENTITY_DO_NOT_ACTIVATE_s010a07c0 = 0, HK_ENTITY_DO_ACTIVATE_s010a07c0 = 1 };
enum hkUpdateCollisionFilterOnEntityMode_s010a07c0 { HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK_s010a07c0 = 0, HK_UPDATE_FILTER_ON_ENTITY_DISABLE_ENTITY_ENTITY_COLLISIONS_ONLY_s010a07c0 = 1 };
enum hkUpdateCollisionFilterOnWorldMode_s010a07c0 { HK_UPDATE_FILTER_ON_WORLD_FULL_CHECK_s010a07c0 = 0, HK_UPDATE_FILTER_ON_WORLD_DISABLE_ENTITY_ENTITY_COLLISIONS_ONLY_s010a07c0 = 1 };
enum hkUpdateCollectionFilterMode_s010a07c0 { HK_UPDATE_COLLECTION_FILTER_IGNORE_SHAPE_COLLECTIONS_s010a07c0 = 0, HK_UPDATE_COLLECTION_FILTER_PROCESS_SHAPE_COLLECTIONS_s010a07c0 = 1 };

class hkRigidBody_s010a07c0 : public hkEntity_s010a07c0
{
public:
	virtual ~hkRigidBody_s010a07c0();                                                          // 0 (body 0x01087140)
	virtual hkWorldOperation_s010a07c0::Result setShape(const hkShape_s010a07c0* shape);                 // 2 (0x01087590)
	virtual void woSlot3();
	virtual hkEntity_s010a07c0* entityClone() const;
	void setDeactivator(hkRigidBodyDeactivator_s010a07c0::DeactivatorType_s010a07c0 type);               // 0x010876D0
	void setMotionType(hkMotion_s010a07c0::MotionType_s010a07c0 newState, hkEntityActivation_s010a07c0 preferredActivationState,
	                   hkUpdateCollisionFilterOnEntityMode_s010a07c0 collisionFilterUpdateMode); // 0x01087520
	void setPosition(const hkVector4_s010a07c0& position);                                     // 0x01087820
	void setRotation(const hkQuaternion_s010a07c0& rotation);                                  // 0x01087840
	void setPositionAndRotation(const hkVector4_s010a07c0& position, const hkQuaternion_s010a07c0& rotation);   // 0x01087860
	void setTransform(const hkTransform_s010a07c0& transform);                                 // 0x01087890
	static void updateBroadphaseAndResetCollisionInformationOfWarpedBody(hkEntity_s010a07c0* entity);   // 0x01087750
};

// ---------------------------------------------------------------------------------------------------------
// simulation islands, agent tracks, world
// ---------------------------------------------------------------------------------------------------------
struct hkAgentNnEntry_s010a07c0                                          // 0x1c bytes in the 32-bit binary
{
	uint8_t m_streamCommand;       // +0
	uint8_t m_agentType;           // +1
	uint8_t m_numContactPoints;    // +2
	uint8_t m_size;                // +3 (byte size of this entry in the track)
	uintptr_t m_userData;          // +4
	uint8_t m_collisionQualityIndex;   // +8
	uint8_t m_padding[3];          // +9
	uint16_t m_agentIndexOnCollidable[2];   // +0xc
	void* m_contactMgr;            // +0x10
	hkLinkedCollidable_s010a07c0* m_collidable[2];    // +0x14
};
template <typename T, int N>
class hkInplaceArray_s010a07c0 : public hkArray_s010a07c0<T> { public:
	T m_storage[N];                // +0xc
};
struct hkAgentNnTrack_s010a07c0                                          // 0x18 bytes
{
	hkInplaceArray_s010a07c0<char*, 1> m_sectors;     // +0 (data, size, capacity, inline storage)
	unsigned int m_bytesUsedInLastSector;   // +0x10
	unsigned short m_agentSize;             // +0x14
	unsigned short m_sectorSize;            // +0x16
};
class hkSimpleConstraintOwner_s010a07c0 : public hkReferencedObject_s010a07c0
{
public:
	int m_maxSizeOfJacobians, m_sumSizeOfJacobians, m_sumSizeOfSchemas, m_sumSizeOfMotions, m_sumNumSolverResults;   // +8..+0x1b
};
class hkSimulationIsland_s010a07c0 : public hkSimpleConstraintOwner_s010a07c0      // size 0x74
{
public:
	hkWorld_s010a07c0* m_world;                           // +0x1c
	uint16_t m_storageIndex;                    // +0x20
	uint16_t m_dirtyListIndex;                  // +0x22
	uint8_t m_highFrequencyDeactivationCounter; // +0x24
	uint8_t m_lowFrequencyDeactivationCounter;  // +0x25
	hkBool_s010a07c0 m_splitCheckRequested;               // +0x26
	hkBool_s010a07c0 m_actionListCleanupNeeded;           // +0x27
	hkBool_s010a07c0 m_active;                            // +0x28
	hkBool_s010a07c0 m_isInActiveIslandsArray;            // +0x29
	uint16_t m_pad2a;                           // +0x2a
	hkMultiThreadLock_s010a07c0 m_multiThreadLock;        // +0x2c
	float m_timeSinceLastHighFrequencyCheck;    // +0x34
	float m_timeSinceLastLowFrequencyCheck;     // +0x38
	hkInplaceArray_s010a07c0<hkEntity_s010a07c0*, 1> m_entities;    // +0x3c
	hkAgentNnTrack_s010a07c0 m_agentTrack;                // +0x4c
	hkArray_s010a07c0<void*> m_actions;                   // +0x64
	float m_timeOfDeactivation;                 // +0x70
};

class hkPhantom_s010a07c0;
class hkAction_s010a07c0;
struct hkCollisionInput_s010a07c0
{
	void* m_dispatcher;                        // +0 (hkCollisionDispatcher_s010a07c0*)
	const hkShapeCollectionFilter_s010a07c0* m_filter;   // +4
	float m_tolerance;                         // +8
	hkBool_s010a07c0 m_createPredictiveAgents;           // +0xc
	hkCollisionInput_s010a07c0() : m_dispatcher(0), m_filter(0), m_tolerance(0), m_createPredictiveAgents(false) {}
};
struct hkProcessCollisionInput_s010a07c0 : hkCollisionInput_s010a07c0   // size 0x2c
{
	uint32_t m_stepInfo[4];                    // +0x10 (hkStepInfo_s010a07c0)
	void* m_config;                            // +0x20
	void* m_dynamicsInfo;                      // +0x24
	void* m_collisionQualityInfo;              // +0x28
};
class hkCollisionAgent_s010a07c0;
class hkContactMgr_s010a07c0;
class hkCdPointCollector_s010a07c0;
class hkCdBodyPairCollector_s010a07c0;
struct hkLinearCastCollisionInput_s010a07c0;
typedef hkCollisionAgent_s010a07c0* (HK_CALL *hkAgentCreateFunc_s010a07c0)(const hkCdBody_s010a07c0&, const hkCdBody_s010a07c0&, const hkCollisionInput_s010a07c0&, hkContactMgr_s010a07c0*);
typedef void (HK_CALL *hkAgentGetPenetrationsFunc_s010a07c0)(const hkCdBody_s010a07c0&, const hkCdBody_s010a07c0&, const hkCollisionInput_s010a07c0&, hkCdBodyPairCollector_s010a07c0&);
typedef void (HK_CALL *hkAgentGetClosestPointsFunc_s010a07c0)(const hkCdBody_s010a07c0&, const hkCdBody_s010a07c0&, const hkCollisionInput_s010a07c0&, hkCdPointCollector_s010a07c0&);
typedef void (HK_CALL *hkAgentLinearCastFunc_s010a07c0)(const hkCdBody_s010a07c0&, const hkCdBody_s010a07c0&, const hkLinearCastCollisionInput_s010a07c0&, hkCdPointCollector_s010a07c0&, hkCdPointCollector_s010a07c0*);
struct hkAgentFuncs_s010a07c0                            // hkCollisionDispatcher_s010a07c0::AgentFuncs, 0x14 bytes in the 32-bit binary
{
	hkAgentCreateFunc_s010a07c0 m_createFunc;                         // +0
	hkAgentGetPenetrationsFunc_s010a07c0 m_getPenetrationsFunc;       // +4
	hkAgentGetClosestPointsFunc_s010a07c0 m_getClosestPointFunc;      // +8
	hkAgentLinearCastFunc_s010a07c0 m_linearCastFunc;                 // +0xc
	hkBool_s010a07c0 m_isFlipped;                                     // +0x10
	hkBool_s010a07c0 m_isPredictive;                                  // +0x11
	hkAgentFuncs_s010a07c0() : m_createFunc(0), m_getPenetrationsFunc(0), m_getClosestPointFunc(0), m_linearCastFunc(0), m_isFlipped(false), m_isPredictive(false) {}
};
class hkCollisionDispatcher_s010a07c0                   // size 0x1c28 (32-bit layout); spelled out up to the quality table
{ public:
	void* m_vptr_and_refcount[2];              // +0
	void* m_defaultCollisionAgent;             // +8 (hkCollisionDispatcher_s010a07c0 is an hkReferencedObject_s010a07c0; first 8 bytes)
	uint8_t m_pad0c[0x190 - 0xc];
	uint8_t m_agent2Types[32][32];             // +0x190
	uint8_t m_agent2TypesPred[32][32];         // +0x590
	hkAgentFuncs_s010a07c0 m_agent2Func[64];             // +0x990 (stride 0x14 in the 32-bit binary)
	uint8_t m_pad0e90[0x19d4 - 0xe90];         // (agent3 tables)
	char m_collisionQualityTable[8][8];        // +0x19d4
	void registerCollisionAgent(hkAgentFuncs_s010a07c0& funcs, int typeA, int typeB);   // 0x010CD3E0
};
class hkBroadPhase_s010a07c0;
class hkWorldOperationQueue_s010a07c0;
class hkSimulation_s010a07c0
{
public:
	virtual void simSlot0();                                    // 0
	virtual void simSlot1();                                    // 1
	virtual int stepDeltaTime(hkWorld_s010a07c0* world, hkReal_s010a07c0 physicsDeltaTime, hkReal_s010a07c0 frameDeltaTime);   // 2
	virtual void simSlot3(); virtual void simSlot4(); virtual void simSlot5(); virtual void simSlot6(); virtual void simSlot7();
	virtual void simSlot8(); virtual void simSlot9(); virtual void simSlot10(); virtual void simSlot11();
	virtual void resetCollisionInformationForEntities(hkEntity_s010a07c0** entities, int numEntities, hkWorld_s010a07c0* world);   // 12 (+0x30)
};

// Queued operations (the first byte is the type; the payload starts at +4 in the 32-bit binary).
namespace hkWorldOperation_s010a07c0
{
	enum Type
	{
		WORLD_OP_ADD_CONSTRAINT_s010a07c0 = 8, WORLD_OP_REMOVE_CONSTRAINT_s010a07c0 = 9, WORLD_OP_REMOVE_ACTION_s010a07c0 = 0xb,
		WORLD_OP_SET_RIGID_BODY_MOTION_TYPE_s010a07c0 = 4, WORLD_OP_SET_SHAPE_s010a07c0 = 5, WORLD_OP_UPDATE_FILTER_ON_WORLD_s010a07c0 = 0x14,
		WORLD_OP_UPDATE_MOVED_BODY_INFO_s010a07c0 = 0x15
	};
	struct BaseOperation_s010a07c0 { uint8_t m_type; };
	struct UpdateFilterOnWorld_s010a07c0 : BaseOperation_s010a07c0 { uint8_t m_updateMode; uint8_t m_updateShapeCollections; };
	struct AddConstraint_s010a07c0 : BaseOperation_s010a07c0 { hkConstraintInstance_s010a07c0* m_constraint; };                      // +4
	struct RemoveConstraint_s010a07c0 : BaseOperation_s010a07c0 { hkConstraintInstance_s010a07c0* m_constraint; };                   // +4
	struct RemoveAction_s010a07c0 : BaseOperation_s010a07c0 { hkAction_s010a07c0* m_action; };                                       // +4
	// 0x10 bytes: the queue copies sizeof(hkWorldOperation_s010a07c0) bytes, so the trailing pad is part of the frame.
	struct SetRigidBodyMotionType_s010a07c0 : BaseOperation_s010a07c0 { hkRigidBody_s010a07c0* m_rigidBody; uint8_t m_motionType, m_activation, m_filterMode; uint8_t m_pad0b[5]; };
	struct SetShape_s010a07c0 : BaseOperation_s010a07c0 { hkEntity_s010a07c0* m_entity; const hkShape_s010a07c0* m_shape; };
	struct UpdateMovedBodyInfo_s010a07c0 : BaseOperation_s010a07c0 { hkEntity_s010a07c0* m_entity; };
}
class hkWorldOperationQueue_s010a07c0
{
public:
	void queueOperation(const hkWorldOperation_s010a07c0::BaseOperation_s010a07c0& op);   // 0x0109AFE0
};

// hkWorld_s010a07c0, PDB layout (size 0x2f0). Only the first 0x168 bytes are spelled out.
class hkWorld_s010a07c0 : public hkReferencedObject_s010a07c0
{
public:
	hkSimulation_s010a07c0* m_simulation;                                  // +0x8
	float m_currentTime, m_timeOfNextFrame, m_timeOfLastPsi, m_timeOfNextPsi;   // +0xc..+0x1b
	uint32_t m_pad1c;                                            // +0x1c
	hkVector4_s010a07c0 m_gravity;                                         // +0x20
	hkSimulationIsland_s010a07c0* m_fixedIsland;                           // +0x30
	hkRigidBody_s010a07c0* m_fixedRigidBody;                               // +0x34
	hkArray_s010a07c0<hkSimulationIsland_s010a07c0*> m_activeSimulationIslands;      // +0x38
	hkArray_s010a07c0<hkSimulationIsland_s010a07c0*> m_inactiveSimulationIslands;    // +0x44
	hkArray_s010a07c0<hkSimulationIsland_s010a07c0*> m_dirtySimulationIslands;       // +0x50
	void* m_maintenanceMgr;                                      // +0x5c
	void* m_memoryWatchDog;                                      // +0x60
	hkBroadPhase_s010a07c0* m_broadPhase;                                  // +0x64
	void* m_broadPhaseDispatcher;                                // +0x68
	void* m_phantomBroadPhaseListener;                           // +0x6c
	void* m_entityEntityBroadPhaseListener;                      // +0x70
	void* m_broadPhaseBorderListener;                            // +0x74
	hkProcessCollisionInput_s010a07c0* m_collisionInput;                   // +0x78
	hkCollisionFilter_s010a07c0* m_collisionFilter;                        // +0x7c
	hkCollisionDispatcher_s010a07c0* m_collisionDispatcher;                // +0x80
	hkWorldOperationQueue_s010a07c0* m_pendingOperations;                  // +0x84
	int m_pendingOperationsCount;                                // +0x88
	int m_lockCount;                                             // +0x8c
	int m_lockCountForPhantoms;                                  // +0x90
	hkBool_s010a07c0 m_blockExecutingPendingOperations;                    // +0x94
	hkBool_s010a07c0 m_criticalOperationsAllowed;                          // +0x95
	uint16_t m_pad96;                                            // +0x96
	void* m_pendingOperationQueues;                              // +0x98
	int m_pendingOperationQueueCount;                            // +0x9c
	hkMultiThreadLock_s010a07c0 m_multiThreadLock;                         // +0xa0
	hkBool_s010a07c0 m_processActionsInSingleThread;                       // +0xa8
	uint8_t m_pada9[3];
	void* m_modifyConstraintCriticalSection;                     // +0xac
	void* m_worldLock;                                           // +0xb0
	hkBool_s010a07c0 m_wantSimulationIslands;                              // +0xb4
	hkBool_s010a07c0 m_wantDeactivation;                                   // +0xb5
	hkBool_s010a07c0 m_shouldActivateOnRigidBodyTransformChange;           // +0xb6
	uint8_t m_padb7;
	float m_highFrequencyDeactivationPeriod, m_lowFrequencyDeactivationPeriod, m_toiCollisionResponseRotateNormal;   // +0xb8..
	int m_simulationType;                                        // +0xc4
	unsigned int m_lastEntityUid;                                // +0xc8
	hkArray_s010a07c0<hkPhantom_s010a07c0*> m_phantoms;                              // +0xcc

	// functions of this slice
	void updateCollisionFilterOnWorld(hkUpdateCollisionFilterOnWorldMode_s010a07c0 updateMode, hkUpdateCollectionFilterMode_s010a07c0 updateShapeCollections);   // 0x010869E0
	hkConstraintInstance_s010a07c0* addConstraint(hkConstraintInstance_s010a07c0* constraint);   // 0x01086DA0
	hkBool_s010a07c0 removeConstraint(hkConstraintInstance_s010a07c0* constraint);              // 0x01086E90
	void removeAction(hkAction_s010a07c0* action);                                    // 0x01086F40
	void setCollisionFilter(hkCollisionFilter_s010a07c0* filter, hkBool_s010a07c0 runUpdateFilterOnWorld,
	                        hkUpdateCollisionFilterOnWorldMode_s010a07c0 updateMode, hkUpdateCollectionFilterMode_s010a07c0 updateShapeCollections);   // 0x01086F80

	// callees defined elsewhere
	void executePendingOperations();                                        // 0x01082BF0
	void queueOperation(const hkWorldOperation_s010a07c0::BaseOperation_s010a07c0& op);         // 0x010829D0
	void removeActionImmediately(hkAction_s010a07c0* action);                         // 0x01086030
	hkAction_s010a07c0* addAction(hkAction_s010a07c0* action);                                  // 0x01085E60
	void updateCollisionFilterOnEntity(hkEntity_s010a07c0* entity, hkUpdateCollisionFilterOnEntityMode_s010a07c0 mode, hkUpdateCollectionFilterMode_s010a07c0 shapeMode);   // 0x01084FA0
	void updateCollisionFilterOnPhantom(hkPhantom_s010a07c0* phantom, hkUpdateCollectionFilterMode_s010a07c0 shapeMode);   // 0x01084CF0
};
