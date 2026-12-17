// Havok 3.1.0 dynamics, part: hkSimpleShapePhantom, hkResponseModifier::setInvMassScalingForContact,
// hkMovingSurfaceConstraintData, hkSimpleContactConstraintData destructor body, hkRigidBody::getPointVelocity,
// hkContactPointConfirmedEvent::getContactPointId, hkSimpleConstraintContactMgr::reserveContactPoints
// (0x0108C140..0x0108D0A0). Equivalent portable source. Offsets are the 32-bit ones; layouts come from the dev PDB
// (tools/pdb_type.py) where available and are confirmed against the disassembly.
#include "../s010eb310/hk31_math.h"
#include <string.h>

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

#ifdef _WIN32
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
#endif

// ---- shared class stubs ---------------------------------------------------------------------------------------
class hkWorld;
class hkCollidable;
class hkPhantom;

class hkTypedBroadPhaseHandle
{ public:
	uint32_t m_id;                    // +0
	char m_type;                      // +4
	char m_ownerOffset;               // +5
	uint16_t m_objectQualityType;     // +6
	uint32_t m_collisionFilterInfo;   // +8
};
class hkCollidable : public hkCdBody { public:  // size 0x24

	int m_ownerOffset;                      // +0x10
	hkTypedBroadPhaseHandle m_broadPhaseHandle;   // +0x14
	hkReal m_allowedPenetrationDepth;       // +0x20
};
class hkLinkedCollidable : public hkCollidable { public:  // size 0x30

	hkArray<int> m_collisionEntries;        // +0x24 (element type not needed here)
};

enum hkCollidableAccept { HK_COLLIDABLE_ACCEPT = 0, HK_COLLIDABLE_REJECT = 1 };
struct hkCollidableRemovedEvent
{
	hkPhantom* m_phantom;                   // +0
	const hkCollidable* m_collidable;       // +4
	hkBool m_collidableRemoved;             // +8
};
class hkPhantomOverlapListener
{ public:
	virtual void collidableAddedCallback(void* event);                              // 0
	virtual void collidableRemovedCallback(const hkCollidableRemovedEvent& event);  // 1
};
class hkStatisticsCollector
{ public:
	virtual void sc0();
	virtual void beginObject(const char* name, int memClass, const void* object);                     // 1
	virtual void addArray(const char* name, int memClass, const void* data, int usedBytes, int allocBytes);   // 2
	virtual void sc3(); virtual void sc4(); virtual void sc5();
	virtual void endObject();                                                                        // 6
};

class hkFinishLoadedObjectFlag { public: int m_finishing; };   // passed by value (one stack dword)
namespace hkWorldOperation { enum Result { POSTPONED, DONE }; }
enum hkPhantomType { HK_PHANTOM_AABB, HK_PHANTOM_SIMPLE_SHAPE, HK_PHANTOM_CACHING_SHAPE };

class hkWorldObject : public hkReferencedObject { public:  // size 0x58

	hkWorld* m_world;                       // +8
	void* m_userData;                       // +0xc
	char* m_name;                           // +0x10
	char m_multithreadLock[8];              // +0x14 hkMultiThreadLock
	hkLinkedCollidable m_collidable;        // +0x1c
	hkArray<int> m_properties;              // +0x4c
	hkWorldObject(hkFinishLoadedObjectFlag f);          // 0x010826E0 (the "hkWorldObject_finishLoaded" function, thiscall)
	hkWorldObject() {}
	virtual hkWorldOperation::Result setShape(hkShape* shape) = 0;  // 2
	virtual hkMotionState* getMotionState() = 0;                  // 3
	void copyProperties(const hkWorldObject* other);   // 0x01087CA0
};
class hkPhantom : public hkWorldObject { public:  // size 0x70

	hkArray<hkPhantomOverlapListener*> m_overlapListeners;   // +0x58
	hkArray<void*> m_phantomListeners;                       // +0x64
	hkPhantom() {}
	__forceinline hkPhantom(hkFinishLoadedObjectFlag f) : hkWorldObject(f)
	{
		m_overlapListeners.m_data = 0; m_overlapListeners.m_size = 0; m_overlapListeners.m_capacityAndFlags = (int)0x80000000;
		m_phantomListeners.m_data = 0; m_phantomListeners.m_size = 0; m_phantomListeners.m_capacityAndFlags = (int)0x80000000;
	}
	virtual ~hkPhantom();                                                           // 0x0108E550
	virtual hkPhantomType getType() const = 0;                                      // 4
	virtual void calcAabb(hkAabb& out) = 0;                                         // 5
	virtual void addOverlappingCollidable(hkCollidable* c) = 0;                     // 6
	virtual hkBool isOverlappingCollidableAdded(hkCollidable* c) = 0;               // 7
	virtual void removeOverlappingCollidable(hkCollidable* c) = 0;                  // 8
	virtual hkPhantom* clone() const = 0;                                          // 9
	virtual void updateShapeCollectionFilter() = 0;                               // 10
	virtual void deallocateInternalArrays();                                       // 11
	hkCollidableAccept fireCollidableAdded(const hkCollidable* c);                  // 0x0108C0B0
	void fireCollidableRemoved(const hkCollidable* c, hkBool collidableRemoved);    // 0x0108C100
	void updateBroadPhase(const hkAabb& aabb);                                      // 0x0108E680
	void calcContentStatistics(hkStatisticsCollector* c) const;                     // 0x0108E4E0
};
class hkShapePhantom : public hkPhantom { public:  // size 0x120

	hkMotionState m_motionState;            // +0x70
	hkShapePhantom(const hkShape* shape, const hkTransform& transform);   // 0x0108DD40
	__forceinline hkShapePhantom(hkFinishLoadedObjectFlag f) : hkPhantom(f) {}
	virtual hkWorldOperation::Result setShape(hkShape* shape);             // 2, 0x0108dc50
	virtual hkMotionState* getMotionState() { return &m_motionState; }    // 3, 0x0108db30
	virtual void calcAabb(hkAabb& out);                                   // 5, 0x0108dc20
	virtual void deallocateInternalArrays();                              // 0x0108DB40 (base implementation)
};
struct hkLinearCastInput
{
	hkVector4 m_to;                         // +0
	hkReal m_maxExtraPenetration;           // +0x10
	hkReal m_startPointTolerance;           // +0x14
};

class hkCriticalSection
{ public:
	char m_cs[24];            // CRITICAL_SECTION
	hkUint64 m_owner;         // +0x18: thread id while locked, -1 otherwise
	void enter();             // 0x0107F820
	// same body; declared void so callers do not keep the hkResult, noinline so the as-if branch stays a call
	__declspec(noinline) void enterVoid();
	void leave()
	{
#ifdef _WIN32
		m_owner = (hkUint64)-1;
		LeaveCriticalSection(m_cs);
#endif
	}
};

// The world as far as these functions see it (offsets from the dev PDB; 32-bit pointer layout).
class hkWorld : public hkReferencedObject { public:
	char m_pad08[0x78 - 8];                        // +0x8..+0x77 (simulation .. broadphase listeners)
	hkProcessCollisionInput* m_collisionInput;     // +0x78
	void* m_collisionFilter;                       // +0x7c
	hkCollisionDispatcher* m_collisionDispatcher;  // +0x80
	char m_pad84[0xac - 0x84];
	hkCriticalSection* m_modifyConstraintCriticalSection;   // +0xac
};

// ---- hkSimpleShapePhantom ---------------------------------------------------------------------------------------
class __declspec(align(16)) hkSimpleShapePhantom : public hkShapePhantom { public:  // size 0x130

	struct hkCollisionDetail { hkCollidable* m_collidable; };
	hkArray<hkCollisionDetail> m_collisionDetails;   // +0x120

	hkSimpleShapePhantom(const hkShape* shape, const hkTransform& transform, hkUint32 collisionFilterInfo);   // 0x0108C750
	__forceinline hkSimpleShapePhantom(hkFinishLoadedObjectFlag f) : hkShapePhantom(f)
	{
		m_collisionDetails.m_data = 0; m_collisionDetails.m_size = 0; m_collisionDetails.m_capacityAndFlags = (int)0x80000000;
	}
	virtual ~hkSimpleShapePhantom();                                                         // 0x0108C790 / scalar deleting 0x0108C9D0
	virtual hkPhantomType getType() const { return HK_PHANTOM_SIMPLE_SHAPE; }                  // 4, 0x01154720
	virtual void calcStatistics(hkStatisticsCollector* c) const;                              // 0x0108C670
	virtual void addOverlappingCollidable(hkCollidable* c);                                   // 0x0108C620
	virtual hkBool isOverlappingCollidableAdded(hkCollidable* c);                             // 0x0108C550
	virtual void removeOverlappingCollidable(hkCollidable* c);                                // 0x0108C590
	virtual hkSimpleShapePhantom* clone() const;                                              // 0x0108C7E0 (name guessed from the copy logic)
	virtual void updateShapeCollectionFilter() {}                                             // 10, 0x00c2e4e0
	virtual void deallocateInternalArrays();                                                  // 0x0108C950
	virtual void setPositionAndLinearCast(const hkVector4& position, const hkLinearCastInput& input,
	                                      hkCdPointCollector& castCollector, hkCdPointCollector* startCollector);   // 0x0108C140
	virtual void getClosestPoints(hkCdPointCollector& collector);                            // 0x0108C430
	virtual void getPenetrations(hkCdBodyPairCollector& collector);                          // 0x0108C4C0

	static void finishLoadedObject(void* p, int finishing);                                  // 0x0108C700 (name guessed)
	static void* operator new(size_t n)
	{
		void* p = hkMemory::s_instance->allocateChunk((int)n, HK_MEMORY_CLASS_PHANTOM_T);
		((hkReferencedObject*)p)->m_memSizeAndFlags = (hkInt16)n;
		return p;
	}
	static void* operator new(size_t, void* p) { return p; }
	static void operator delete(void*, void*) {}
	static void operator delete(void* p)
	{
		hkMemory::s_instance->deallocateChunk(p, (uint16_t)((hkReferencedObject*)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_PHANTOM_T);
	}
};

typedef char hkSimpleShapePhantomSize[(sizeof(hkSimpleShapePhantom) == 0x130) ? 1 : -1];

// @ 0x0108c140
void hkSimpleShapePhantom::setPositionAndLinearCast(const hkVector4& position, const hkLinearCastInput& input,
                                                    hkCdPointCollector& castCollector, hkCdPointCollector* startCollector)
{
	// Move the phantom to the start position (translation of the motion state transform).
	m_motionState.m_transform.m_trans = position;

	// Broad phase AABB of the swept shape: AABB at the start position, grown by the movement vector.
	hkAabb aabb;
	// X87-PRECISION: tolerance * 0.5 and the add stay on the x87 stack until stored to the float argument.
	hkReal tolerance = (float)((hkX87Real)m_world->m_collisionInput->m_tolerance * 0.5f + input.m_startPointTolerance);
	m_collidable.m_shape->getAabb(m_motionState.m_transform, tolerance, aabb);

	hkVector4 d;
	d.x = input.m_to.x - position.x;
	d.y = input.m_to.y - position.y;
	d.z = input.m_to.z - position.z;
	d.w = input.m_to.w - position.w;
	// per component min(0, d) (grows the min) and max(0, d) (grows the max); a compare with NaN picks d
	float lox = (0.0f < d.x) ? 0.0f : d.x;
	float loy = (0.0f < d.y) ? 0.0f : d.y;
	float loz = (0.0f < d.z) ? 0.0f : d.z;
	float low = (0.0f < d.w) ? 0.0f : d.w;
	float hix = (0.0f > d.x) ? 0.0f : d.x;
	float hiy = (0.0f > d.y) ? 0.0f : d.y;
	float hiz = (0.0f > d.z) ? 0.0f : d.z;
	float hiw = (0.0f > d.w) ? 0.0f : d.w;
	aabb.m_min.x = lox + aabb.m_min.x;
	aabb.m_min.y = aabb.m_min.y + loy;
	aabb.m_min.z = aabb.m_min.z + loz;
	aabb.m_min.w = aabb.m_min.w + low;
	aabb.m_max.x = aabb.m_max.x + hix;
	aabb.m_max.y = aabb.m_max.y + hiy;
	aabb.m_max.z = aabb.m_max.z + hiz;
	aabb.m_max.w = aabb.m_max.w + hiw;
	updateBroadPhase(aabb);

	// Linear cast input for the agents: the world's collision input with the tolerance replaced.
	hkLinearCastCollisionInput lci;
	const hkProcessCollisionInput* worldInput = m_world->m_collisionInput;
	lci.m_dispatcher = worldInput->m_dispatcher;
	lci.m_filter = worldInput->m_filter;
	lci.m_tolerance = worldInput->m_tolerance;
	lci.m_createPredictiveAgents = worldInput->m_createPredictiveAgents;
	lci.m_tolerance = input.m_startPointTolerance;
	lci.m_path = d;
	lci.m_maxExtraPenetration = input.m_maxExtraPenetration;
	// inline fsqrt of ((z*z + y*y) + x*x)
	lci.m_cachedPathLength = (float)sqrt(((hkX87Real)d.z * d.z + (hkX87Real)d.y * d.y) + (hkX87Real)d.x * d.x);
	lci.m_config = worldInput->m_config;
	hkCollisionDispatcher* dispatcher = m_world->m_collisionDispatcher;

	for (int i = m_collisionDetails.m_size - 1; i >= 0; --i)
	{
		hkCollidable* other = m_collisionDetails.m_data[i].m_collidable;
		int typeOther = other->m_shape->getType();
		int typeThis = m_collidable.m_shape->getType();
		uint8_t agentType = dispatcher->m_agent2TypesDiscrete[typeThis][typeOther];
		dispatcher->m_agent2Func[agentType].m_linearCastFunc(m_collidable, *other, lci, castCollector, startCollector);
	}
}

// The agent2 dispatch entries are __thiscall functions whose `this` is bodyB: the original sets
// ECX = other right before the call (and still pushes bodyB as a stack argument). A member-function
// pointer on the body reproduces that (MSVC passes `this` in ECX, the 4 arguments on the stack).
typedef void (hkCdBody::*hkAgent2GetClosestPointsMfn)(const hkCdBody&, const hkCdBody&,
                                                      const hkCollisionInput&, hkCdPointCollector&) const;

// @ 0x0108c430
void hkSimpleShapePhantom::getClosestPoints(hkCdPointCollector& collector)
{
	hkProcessCollisionInput* input = m_world->m_collisionInput;
	hkCollisionDispatcher* dispatcher = input->m_dispatcher;
	for (int i = m_collisionDetails.m_size - 1; i >= 0; --i)
	{
		hkCollidable* other = m_collisionDetails.m_data[i].m_collidable;
		int typeOther = other->m_shape->getType();
		int typeThis = m_collidable.m_shape->getType();
		uint8_t agentType = dispatcher->m_agent2TypesDiscrete[typeThis][typeOther];
		hkAgent2GetClosestPointsMfn closestFn;
		memcpy(&closestFn, &dispatcher->m_agent2Func[agentType].m_getClosestPointFunc, sizeof(closestFn));
		(other->*closestFn)(m_collidable, *other, *input, collector);
	}
}

// @ 0x0108c4c0
void hkSimpleShapePhantom::getPenetrations(hkCdBodyPairCollector& collector)
{
	hkProcessCollisionInput* input = m_world->m_collisionInput;
	hkCollisionDispatcher* dispatcher = input->m_dispatcher;
	for (int i = m_collisionDetails.m_size - 1; i >= 0; --i)
	{
		hkCollidable* other = m_collisionDetails.m_data[i].m_collidable;
		int typeOther = other->m_shape->getType();
		int typeThis = m_collidable.m_shape->getType();
		uint8_t agentType = dispatcher->m_agent2TypesDiscrete[typeThis][typeOther];
		dispatcher->m_agent2Func[agentType].m_getPenetrationsFunc(m_collidable, *other, *input, collector);
		if (collector.m_earlyOut)
			return;
	}
}

// @ 0x0108c550
hkBool hkSimpleShapePhantom::isOverlappingCollidableAdded(hkCollidable* c)
{
	for (int i = 0; i < m_collisionDetails.m_size; ++i)
	{
		if (m_collisionDetails.m_data[i].m_collidable == c)
			return hkBool(true);
	}
	return hkBool(false);
}

// @ 0x0108c590
void hkSimpleShapePhantom::removeOverlappingCollidable(hkCollidable* c)
{
	if (c->m_shape != 0)
	{
		for (int i = m_collisionDetails.m_size - 1; i >= 0; --i)
		{
			if (m_collisionDetails.m_data[i].m_collidable == c)
			{
				fireCollidableRemoved(c, hkBool(true));
				int last = m_collisionDetails.m_size - 1;
				m_collisionDetails.m_size = last;
				m_collisionDetails.m_data[i] = m_collisionDetails.m_data[last];
				return;
			}
		}
		// Not found: tell the overlap listeners the collidable went away without being tracked.
		hkCollidableRemovedEvent event;
		event.m_phantom = this;
		event.m_collidable = c;
		event.m_collidableRemoved = hkBool(false);
		for (int i = m_overlapListeners.m_size - 1; i >= 0; --i)
		{
			hkPhantomOverlapListener* l = m_overlapListeners.m_data[i];
			if (l != 0)
				l->collidableRemovedCallback(event);
		}
	}
}

// @ 0x0108c620
void hkSimpleShapePhantom::addOverlappingCollidable(hkCollidable* c)
{
	if (c->m_shape != 0)
	{
		if (fireCollidableAdded(c) == HK_COLLIDABLE_ACCEPT)
		{
			hkCollisionDetail detail;
			detail.m_collidable = c;
			hkArray<hkCollisionDetail>& a = m_collisionDetails;
			if (a.m_size == (a.m_capacityAndFlags & hkArray<hkCollisionDetail>::CAPACITY_MASK))
				hkArrayUtil::_reserveMore(&a, sizeof(hkCollisionDetail));
			hkCollisionDetail* slot = &a.m_data[a.m_size];
			++a.m_size;
			*slot = detail;
		}
	}
}

// @ 0x0108c670
void hkSimpleShapePhantom::calcStatistics(hkStatisticsCollector* c) const
{
	c->beginObject("SimplePhantm", 2, this);
	hkShapePhantom::calcContentStatistics(c);
	// report the overlap array only when it is really allocated (the sign bit set means "do not deallocate")
	if ((m_collisionDetails.m_capacityAndFlags & hkArray<hkCollisionDetail>::DONT_DEALLOCATE_FLAG) == 0)
	{
		c->addArray("OverlapPtr", 8, m_collisionDetails.m_data,
		            m_collisionDetails.m_size * sizeof(hkCollidable*),
		            (m_collisionDetails.m_capacityAndFlags & hkArray<hkCollisionDetail>::CAPACITY_MASK) * sizeof(hkCollidable*));
	}
	c->endObject();
}

// @ 0x0108c700
// Havok "finish loaded object" hook: re-initialises a just-deserialized hkSimpleShapePhantom in place
// (world object fix-up, empty listener/overlap arrays, vtable).
struct hkWorldObjectFinishLoadedView { void FinishLoaded(hkFinishLoadedObjectFlag flag); };
struct hkSimpleVtblView { void* m_vtbl; };
extern "C" char g_149e3b8[];
void hkSimpleShapePhantom::finishLoadedObject(void* p, int finishing)
{
	if (p != 0)
	{
		hkFinishLoadedObjectFlag f;
		f.m_finishing = 1;
		hkSimpleShapePhantom* self = (hkSimpleShapePhantom*)p;
		((hkWorldObjectFinishLoadedView*)self)->FinishLoaded(f);
		self->m_overlapListeners.m_data = 0;
		self->m_overlapListeners.m_size = 0;
		_ReadWriteBarrier();
		self->m_overlapListeners.m_capacityAndFlags = (int)0x80000000;
		self->m_phantomListeners.m_data = 0;
		self->m_phantomListeners.m_size = 0;
		self->m_phantomListeners.m_capacityAndFlags = (int)0x80000000;
		((hkSimpleVtblView*)self)->m_vtbl = (void*)g_149e3b8;
		self->m_collisionDetails.m_data = 0;
		self->m_collisionDetails.m_size = 0;
		self->m_collisionDetails.m_capacityAndFlags = (int)0x80000000;
	}
}

// @ 0x0108c750
// NOTE: symbols/havok_names.txt labels this address hkCachingShapePhantom::hkCachingShapePhantom, but the vtable it
// stores (0x0149E3B8) and the 4-byte element array at +0x120 are hkSimpleShapePhantom's.
hkSimpleShapePhantom::hkSimpleShapePhantom(const hkShape* shape, const hkTransform& transform, hkUint32 collisionFilterInfo)
	: hkShapePhantom(shape, transform)
{
	m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = collisionFilterInfo;
}

// @ 0x0108c790
hkSimpleShapePhantom::~hkSimpleShapePhantom()
{
	_ReadWriteBarrier();
	if ((m_collisionDetails.m_capacityAndFlags & 0x80000000u) == 0)
	{
		hkThreadMemory_getInstance()->deallocateChunk(m_collisionDetails.m_data,
			(m_collisionDetails.m_capacityAndFlags & hkArray<hkCollisionDetail>::CAPACITY_MASK) * 4, HK_MEMORY_CLASS_ARRAY_T);
	}
	// ~hkPhantom runs next (tail call in the binary). The scalar deleting destructor 0x0108C9D0 is the compiler-generated
	// wrapper: destructor body, then hkMemory::deallocateChunk(this, memSize, 0x2e) when the delete flag is set.
}

// Copies one pointer array: reallocates when the destination's capacity is too small, then copies the pointers.
template <typename T>
static __forceinline void copyPointerArray(hkArray<T*>& dst, const hkArray<T*>& src)
{
	if ((dst.m_capacityAndFlags & hkArray<T*>::CAPACITY_MASK) < src.m_size)
	{
		if (!(dst.m_capacityAndFlags & 0x80000000))
		{
			hkThreadMemory_getInstance()->deallocateChunk(dst.m_data,
				(dst.m_capacityAndFlags & hkArray<T*>::CAPACITY_MASK) * 4, HK_MEMORY_CLASS_ARRAY_T);
		}
		dst.m_data = (T**)hkThreadMemory_getInstance()->allocateChunk(src.m_size * 4, HK_MEMORY_CLASS_ARRAY_T);
		dst.m_capacityAndFlags = (dst.m_capacityAndFlags & 0x40000000) | src.m_size;
	}
	int n = src.m_size;
	dst.m_size = n;
	T** d = dst.m_data;
	T* const* s = src.m_data;
	for (int i = 0; i < n; ++i)
		d[i] = s[i];
}

// @ 0x0108c7e0
// Creates a copy of this phantom: same shape, transform and collision filter, copies of the two listener arrays and
// of the world object properties. (The overlap array is not copied.)
hkSimpleShapePhantom* hkSimpleShapePhantom::clone() const
{
	hkSimpleShapePhantom* p = new hkSimpleShapePhantom(m_collidable.m_shape, m_motionState.m_transform,
	                                                   m_collidable.m_broadPhaseHandle.m_collisionFilterInfo);
	copyPointerArray(p->m_overlapListeners, m_overlapListeners);
	copyPointerArray(p->m_phantomListeners, m_phantomListeners);
	p->copyProperties(this);
	return p;
}

// @ 0x0108c950
void hkSimpleShapePhantom::deallocateInternalArrays()
{
	if (m_collisionDetails.m_size == 0)
	{
		if (m_collisionDetails.m_capacityAndFlags >= 0)
		{
			hkThreadMemory_getInstance()->deallocateChunk(m_collisionDetails.m_data,
				(m_collisionDetails.m_capacityAndFlags & hkArray<hkCollisionDetail>::CAPACITY_MASK) * 4, HK_MEMORY_CLASS_ARRAY_T);
		}
		m_collisionDetails.m_data = 0;
		m_collisionDetails.m_size = 0;
		m_collisionDetails.m_capacityAndFlags = (m_collisionDetails.m_capacityAndFlags & (int)0xc0000000) | (int)0x80000000;
	}
	hkShapePhantom::deallocateInternalArrays();
}

// ---- hkResponseModifier ---------------------------------------------------------------------------------------------
class hkRigidBody;
class hkEntity;
struct hkConstraintInfo
{
	int m_maxSizeOfJacobians;    // +0
	int m_sizeOfJacobians;       // +4
	int m_sizeOfSchemas;         // +8
	int m_numSolverResults;      // +0xc
};
class hkConstraintInstance;
class hkConstraintOwner
{ public:
	virtual void co0(); virtual void co1(); virtual void co2();
	virtual void addConstraintInfo(hkConstraintInstance* c, hkConstraintInfo& delta);   // 3 (0xc) (name guessed)
	char m_pad[0x18];            // +4..+0x1b
	hkWorld* m_world;            // +0x1c (32-bit offset)
};
class hkConstraintInstance : public hkReferencedObject { public:  // size 0x28

	hkConstraintOwner* m_owner;      // +8
	void* m_data;                    // +0xc
	hkEntity* m_entities[2];         // +0x10
};
class hkDynamicsContactMgr : public hkReferencedObject { public:  // size 0xc (hkContactMgr is 8)

	hkWorld* m_world;                // +8
};
// Contact manager "type" values live in two globals (names guessed): the manager is switched from the first state to
// the second once its inverse-mass scaling is overridden.
extern int g_contactMgrTypeNormal;       // 0x016E4518
extern int g_contactMgrTypeScaled;       // 0x016E43E0
class hkContactMgrInfoHolder
{ public:
	virtual void ih0(); virtual void ih1();
	virtual void rxUnused0(); virtual void rxUnused1();
	virtual void rxUnused2(); virtual void rxUnused3();
	virtual void getInfoBuf(hkConstraintInstance* ci, hkConstraintInfo& delta);   // 7 (+0x1c) (name guessed)
};
class hkSimpleConstraintContactMgr : public hkDynamicsContactMgr
{ public:
	// 16-bit, at +0xc: reserveContactPoints (0x0108D070) reads and writes word [this+0xc]; the dev PDB puts
	// hkDynamicsContactMgr::m_world at +8 (base size 0xc), so this is the derived class's first field
	uint16_t m_reservedContactPoints;     // +0xc
	uint16_t m_pad0e;
	int m_type;                           // +0x10
	char m_pad14[0x3c - 0x14];
	hkReal m_invMassScaleA;               // +0x3c
	hkReal m_invMassScaleB;               // +0x40
	char m_pad44[0x4c - 0x44];
	int m_numContactPoints;               // +0x4c
	char m_pad50[0x74 - 0x50];
	hkConstraintInstance m_constraint;    // +0x74
	virtual hkResult reserveContactPoints(int numPoints);   // 0x0108D070
};

class hkResponseModifier
{ public:
	static void setInvMassScalingForContact(hkDynamicsContactMgr* manager, hkRigidBody* bodyA, hkRigidBody* bodyB,
	                                        hkReal factorA, hkReal factorB);   // 0x0108CA40
};

// @ 0x0108ca40
void hkResponseModifier::setInvMassScalingForContact(hkDynamicsContactMgr* manager, hkRigidBody* bodyA, hkRigidBody* bodyB,
                                                     hkReal factorA, hkReal factorB)
{
	hkSimpleConstraintContactMgr* mgr = static_cast<hkSimpleConstraintContactMgr*>(manager);
	if (mgr->m_type == g_contactMgrTypeNormal)
	{
		hkConstraintInstance* ci = &mgr->m_constraint;
		// The two scale factors are stored swapped when bodyA is not the constraint's first entity.
		hkReal scaleA = factorA;
		hkReal scaleB = factorB;
		if ((hkEntity*)bodyA != ci->m_entities[0])
		{
			hkReal t = scaleA;
			scaleA = scaleB;
			scaleB = t;
		}
		mgr->m_invMassScaleB = scaleB;
		mgr->m_invMassScaleA = scaleA;
		hkConstraintOwner* owner = ci->m_owner;
		if (owner != 0)
		{
			// The owner's critical section guards the info-block append; absent one, the append runs bare.
			hkCriticalSection* cs = owner->m_world->m_modifyConstraintCriticalSection;
			hkConstraintInfo delta;
			delta.m_sizeOfJacobians = 0x40;
			delta.m_sizeOfSchemas = 0x20;
			if (cs != 0)
			{
				cs->enterVoid();
				owner->addConstraintInfo(ci, delta);
				cs->leave();
			}
			else
			{
				owner->addConstraintInfo(ci, delta);
			}
		}
		mgr->m_type = g_contactMgrTypeScaled;
	}
}

// @ 0x0108d070
hkResult hkSimpleConstraintContactMgr::reserveContactPoints(int numPoints)
{
	if (m_numContactPoints + (int)m_reservedContactPoints + numPoints > 0xfe)
		return HK_FAILURE;
	m_reservedContactPoints = (uint16_t)(uint8_t)((uint8_t)m_reservedContactPoints + (uint8_t)numPoints);
	return HK_SUCCESS;
}

// ---- hkSimpleContactConstraintData / hkMovingSurfaceConstraintData ---------------------------------------------------------
class hkConstraintData : public hkReferencedObject { public:
	hkUint32 m_userData;    // +8
};
struct hkConstraintQueryOut;
class hkVelocityAccumulator
{ public:
	char m_pad[0x10];
	hkVector4 m_linearVelocity;   // +0x10 (the 4 floats the callbacks update)
};
class hkConstraintQueryIn
{ public:
	char m_pad[0x28];                   // hkConstraintQueryStepInfo (0x20) + buffer roots (0x20..0x27)
	hkVelocityAccumulator* m_bodyA;     // +0x28 (32-bit offset)
};
struct hkBodyVelocity { hkVector4 m_linearVelocity; };   // first member only (name guessed)
struct hkSimpleConstraintInfoInitInput;
struct hkJacobianBlock { char m_data[0x14]; };

// C helpers (cdecl) of the constraint solver, symbols _hkInitHeader and _hkAddVelocityBuildJacobian.
extern "C" void hkInitHeader(const hkConstraintQueryIn& in, const void* schemaData, int sizeOfElement, hkConstraintQueryOut& out);
extern "C" void hkAddVelocityBuildJacobian(const hkVector4* velocity, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);

struct hkSimpleContactConstraintData : hkConstraintData
{
	hkArray<uint8_t> m_contactPointIds;           // +0xc (name guessed: byte ids, see hkContactPointConfirmedEvent::getContactPointId)
	char m_pad18[0x20 - 0x18];                    // 32-bit: array header is 12 bytes
	hkArray<hkContactPoint> m_contactPoints;      // +0x20 (0x20 bytes each)
	const hkVector4* m_pointer2c;                 // +0x2c  used by hkMovingSurfaceConstraintData as the surface velocity
	hkReal m_float30;                             // +0x30  ... and its scale
	int m_pad34;
	hkArray<hkJacobianBlock> m_array38;           // +0x38 (0x14 bytes each)

	virtual ~hkSimpleContactConstraintData();                                              // body at 0x0108CB20 (name guessed)
	virtual void getConstraintInfo(hkConstraintInfo& info) const;                          // 0x010A3E70
	virtual void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);  // 0x010A3ED0
};

// @ 0x0108cb20
hkSimpleContactConstraintData::~hkSimpleContactConstraintData()
{
	if (m_array38.m_capacityAndFlags >= 0)
	{
		hkThreadMemory_getInstance()->deallocateChunk(m_array38.m_data,
			(m_array38.m_capacityAndFlags & hkArray<hkJacobianBlock>::CAPACITY_MASK) * 0x14, HK_MEMORY_CLASS_ARRAY_T);
	}
	if (m_contactPoints.m_capacityAndFlags >= 0)
	{
		hkThreadMemory_getInstance()->deallocateChunk(m_contactPoints.m_data,
			(m_contactPoints.m_capacityAndFlags & hkArray<hkContactPoint>::CAPACITY_MASK) << 5, HK_MEMORY_CLASS_ARRAY_T);
	}
	if (m_contactPointIds.m_capacityAndFlags >= 0)
	{
		hkThreadMemory_getInstance()->deallocateChunk(m_contactPointIds.m_data,
			m_contactPointIds.m_capacityAndFlags & hkArray<uint8_t>::CAPACITY_MASK, HK_MEMORY_CLASS_ARRAY_T);
	}
	// base vtable restore: hkConstraintData's (the 0x013EF094 table), done by the compiler-generated epilogue
}

struct hkMovingSurfaceConstraintData : hkSimpleContactConstraintData
{
	virtual void getConstraintInfo(hkConstraintInfo& info) const;                          // 0x0108CBB0
	virtual void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);  // 0x0108CDB0
	virtual void toiCollisionResponseBeginCallback(const hkContactPoint& cp, hkSimpleConstraintInfoInitInput& inA, hkBodyVelocity& velA,
	                                               hkSimpleConstraintInfoInitInput& inB, hkBodyVelocity& velB);          // 0x0108CBE0
	virtual void toiCollisionResponseEndCallback(const hkContactPoint& cp, hkReal t, hkSimpleConstraintInfoInitInput& inA, hkBodyVelocity& velA,
	                                             hkSimpleConstraintInfoInitInput& inB, hkBodyVelocity& velB);            // 0x0108CCC0
};

// @ 0x0108cbb0
void hkMovingSurfaceConstraintData::getConstraintInfo(hkConstraintInfo& info) const
{
	hkSimpleContactConstraintData::getConstraintInfo(info);
	info.m_sizeOfSchemas += 0x20;
	info.m_sizeOfJacobians += 0x20;
}

// The tangential part of the surface velocity (velocity minus its component along the contact normal), shared by the
// two TOI callbacks. xs, ys, d and d*xs stay on the x87 stack in the binary.
#define HK_MOVING_SURFACE_TANGENT \
	const hkVector4* V = m_pointer2c; \
	float s = m_float30; \
	hkX87Real xs = (hkX87Real)V->x * s;                                  /* kept in x87 */ \
	hkX87Real ys = (hkX87Real)V->y * s;                                  /* kept in x87 */ \
	volatile float zs = (float)((hkX87Real)V->z * s);                   /* [esp+0x18] rounded to float */ \
	volatile float ws = (float)((hkX87Real)V->w * s);                   /* [esp+0x1c] rounded to float */ \
	hkX87Real d = ((hkX87Real)zs * cp.m_separatingNormal.z + ys * cp.m_separatingNormal.y) + xs * cp.m_separatingNormal.x; \
	volatile float Ty = (float)(d * ys);                                 /* [esp+0x24] rounded to float */ \
	volatile float Tz = (float)((hkX87Real)zs * d);                      /* [esp+0x28] rounded to float */ \
	volatile float Tw = (float)((hkX87Real)ws * d);                      /* [esp+0x2c] rounded to float */ \
	volatile float Rx = (float)(xs - d * xs);                            /* [esp+0x10] rounded to float */ \
	hkX87Real Ry = ys - (float)Ty;                                       /* kept in x87 */ \
	hkX87Real Rz = (hkX87Real)zs - (float)Tz;                            /* kept in x87 */ \
	volatile float Rw = (float)((hkX87Real)ws - (float)Tw);              /* [esp+0x1c] rounded to float */

// @ 0x0108cbe0
void hkMovingSurfaceConstraintData::toiCollisionResponseBeginCallback(const hkContactPoint& cp, hkSimpleConstraintInfoInitInput& inA, hkBodyVelocity& velA,
                                                                      hkSimpleConstraintInfoInitInput& inB, hkBodyVelocity& velB)
{
	HK_MOVING_SURFACE_TANGENT
	velB.m_linearVelocity.x = (float)(Rx + velB.m_linearVelocity.x);
	velB.m_linearVelocity.y = (float)(Ry + velB.m_linearVelocity.y);
	velB.m_linearVelocity.z = (float)(Rz + velB.m_linearVelocity.z);
	velB.m_linearVelocity.w = (float)((hkX87Real)Rw + velB.m_linearVelocity.w);
}

// @ 0x0108ccc0
void hkMovingSurfaceConstraintData::toiCollisionResponseEndCallback(const hkContactPoint& cp, hkReal t, hkSimpleConstraintInfoInitInput& inA, hkBodyVelocity& velA,
                                                                    hkSimpleConstraintInfoInitInput& inB, hkBodyVelocity& velB)
{
	HK_MOVING_SURFACE_TANGENT
	velB.m_linearVelocity.x = (float)((hkX87Real)velB.m_linearVelocity.x - Rx);
	velB.m_linearVelocity.y = (float)((hkX87Real)velB.m_linearVelocity.y - Ry);
	velB.m_linearVelocity.z = (float)((hkX87Real)velB.m_linearVelocity.z - Rz);
	velB.m_linearVelocity.w = (float)((hkX87Real)velB.m_linearVelocity.w - Rw);
}

// @ 0x0108cdb0
void hkMovingSurfaceConstraintData::buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out)
{
	hkInitHeader(in, m_array38.m_data, 0x14, out);
	hkVelocityAccumulator* body = in.m_bodyA;
	const hkContactPoint& cp = m_contactPoints.m_data[0];
	const hkVector4& n = cp.m_separatingNormal;
	const hkVector4* V = m_pointer2c;
	hkReal s = m_float30;

	// dp = (n.x*V.x + n.z*V.z) + n.y*V.y, stored as a float
	float dp = (float)(((hkX87Real)n.x * V->x + (hkX87Real)n.z * V->z) + (hkX87Real)n.y * V->y);
	float Rx = (float)((hkX87Real)V->x - (hkX87Real)n.x * dp);                   // stored
	hkX87Real Ry = (hkX87Real)V->y - (hkX87Real)n.y * dp;                       // X87-PRECISION: not stored
	hkX87Real Rz = (hkX87Real)V->z - (hkX87Real)n.z * dp;                       // X87-PRECISION: not stored
	float Rw = (float)((hkX87Real)V->w - (hkX87Real)n.w * dp);                  // stored
	hkVector4 w;
	w.x = -(float)((hkX87Real)Rx * s);
	w.y = -(float)(Ry * s);
	w.z = -(float)(Rz * s);
	w.w = -(float)((hkX87Real)Rw * s);
	hkAddVelocityBuildJacobian(&w, in, out);

	body->m_linearVelocity.x = w.x + body->m_linearVelocity.x;
	body->m_linearVelocity.y = w.y + body->m_linearVelocity.y;
	body->m_linearVelocity.z = w.z + body->m_linearVelocity.z;
	body->m_linearVelocity.w = w.w + body->m_linearVelocity.w;
	hkSimpleContactConstraintData::buildJacobian(in, out);
	body->m_linearVelocity.x = body->m_linearVelocity.x - w.x;
	body->m_linearVelocity.y = body->m_linearVelocity.y - w.y;
	body->m_linearVelocity.z = body->m_linearVelocity.z - w.z;
	body->m_linearVelocity.w = body->m_linearVelocity.w - w.w;
	w.x = -w.x;
	w.y = -w.y;
	w.z = -w.z;
	w.w = -w.w;
	hkAddVelocityBuildJacobian(&w, in, out);
}

// ---- hkRigidBody / hkContactPointConfirmedEvent -----------------------------------------------------------------------------
class hkMotion : public hkReferencedObject { public: int m_solverData; };     // +8
class hkRigidMotion : public hkMotion { public:  // size 0xf0

	int m_pad0c;
	hkMotionState m_motionState;     // +0x10
	hkReal m_massInv;                // +0xc0
	hkReal m_particleMinInertiaDiagInv;   // +0xc4
	hkReal m_linearDamping;          // +0xc8
	hkReal m_angularDamping;         // +0xcc
	hkVector4 m_linearVelocity;      // +0xd0
	hkVector4 m_angularVelocity;     // +0xe0
};
class hkEntity : public hkWorldObject { public:  // size 0xd0

	hkMotion* m_motion;                     // +0x58
};
class hkRigidBody : public hkEntity { public:
	void getPointVelocity(const hkVector4& p, hkVector4& out) const;   // 0x0108CF90
};

// @ 0x0108cf90
// out = v + w x (p - centerOfMass), the velocity of a world space point attached to the body.
void hkRigidBody::getPointVelocity(const hkVector4& p, hkVector4& out) const
{
	const hkRigidMotion* motion = static_cast<const hkRigidMotion*>(m_motion);
	const hkVector4& com = motion->m_motionState.m_centerOfMass1;
	const hkVector4& w = motion->m_angularVelocity;
	// X87-PRECISION: the three differences stay on the x87 stack; the cross-product results are
	// rounded to float exactly where the binary stores them.
	hkX87Real dx = (hkX87Real)p.x - com.x;
	hkX87Real dy = (hkX87Real)p.y - com.y;
	hkX87Real dz = (hkX87Real)p.z - com.z;
	volatile float oy = (float)(dx * w.z - dz * w.x);     // [esp+8]
	volatile float oz = (float)(dy * w.x - dx * w.y);     // [esp+0xc]
	volatile float ox = (float)(dz * w.y - dy * w.z);
	out.y = oy;
	out.z = oz;
	out.w = 0.0f;
	out.x = ox;
	const hkVector4& v = motion->m_linearVelocity;
	out.x = v.x + ox;
	out.y = oy + v.y;
	out.z = oz + v.z;
	out.w = v.w;
}

struct hkContactPointMaterial;
struct hkContactPointConfirmedEvent
{
	hkCollidable* m_collidableA;                 // +0
	hkCollidable* m_collidableB;                 // +4
	hkEntity* m_callbackFiredFrom;               // +8
	hkContactPoint* m_contactPoint;              // +0xc
	hkContactPointMaterial* m_contactPointMaterial;   // +0x10
	hkReal m_rotateNormal;                       // +0x14
	hkReal m_projectedVelocity;                  // +0x18
	int m_type;                                  // +0x1c (hkContactPointAddedEvent::Type)
	hkSimpleContactConstraintData* m_contactData;   // +0x20
	hkContactPointId getContactPointId() const;  // 0x0108D040
};

// @ 0x0108d040
// Looks up the id of the event's contact point: its index in the contact point array, found among the id bytes.
hkContactPointId hkContactPointConfirmedEvent::getContactPointId() const
{
	if (m_type == 0)
		return 0xffff;
	const hkSimpleContactConstraintData* data = m_contactData;
	int index = (int)((const char*)m_contactPoint - (const char*)data->m_contactPoints.m_data) >> 5;
	int i = data->m_contactPointIds.m_size - 1;
	for (; i >= 0; --i)
	{
		if ((int)data->m_contactPointIds.m_data[i] == index)
			return (hkContactPointId)i;
	}
	return (hkContactPointId)i;
}
// --- equivalence checker address annotations
    extern unsigned long g_hkThreadMemoryTlsIndex; // 0x016e4174

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}
