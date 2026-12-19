// Havok 3.1.0 slice s010e1340: hkShapeCollectionAgent factories and symmetric linear cast, hkBvTreeAgent (cleanup, time
// callbacks, shape-collection filter update, linear-cast aabb, statistics, constructor, factories, registration),
// hkMoppAgent (static linear cast, BV/BV factory) and the hkSymmetricAgent<hkMoppAgent> wrappers.
// Equivalent portable source (not byte-exact). Operation order of the x87 math is taken from the disassembly.
#include "hk31_agents.h"
#include <math.h>

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

class hkThreadMemory { public: void deallocateChunk(void* p, int nbytes, int memClass); };      // 0x0107DB10
static inline hkThreadMemory* getThreadMemory() { return (hkThreadMemory*)hkTlsGet(g_hkThreadMemoryTls); }

// ---------------------------------------------------------------------------------------------------------
// hkShapeCollectionAgent
// ---------------------------------------------------------------------------------------------------------
// @ 0x010e1380  (implicit scalar deleting destructor; the manifest binds compiler-generated ??_GhkShapeCollectionAgent)
// This owned-array cleanup is inlined into that naturally emitted destructor; it is not an explicit native entry body.
hkShapeCollectionAgentArray::~hkShapeCollectionAgentArray()
{
    if ((m_capacityAndFlags & 0x80000000u) == 0)
        getThreadMemory()->deallocateChunk(m_data, getCapacity() * sizeof(hkShapeCollectionKeyAgentPair), HK_MEMORY_CLASS_ARRAY);
}

// @ 0x010e1340
hkCollisionAgent* hkShapeCollectionAgent::createListAAgent(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkContactMgr* mgr)
{
	return new hkShapeCollectionAgent(a, b, input, mgr);
}

// @ 0x010e14d0
hkCollisionAgent* hkShapeCollectionAgent::createListBAgent(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkContactMgr* mgr)
{
	return new hkSymmetricAgent<hkShapeCollectionAgent>(b, a, input, mgr);
}

// ---------------------------------------------------------------------------------------------------------
// hkSymmetricAgent<AGENT> (template bodies are in hk31_agents.h)
// ---------------------------------------------------------------------------------------------------------
// @ 0x010e13e0 ?linearCast@?$hkSymmetricAgent@VhkShapeCollectionAgent@@@@UAEXABVhkCdBody@@0ABUhkLinearCastCollisionInput@@AAVhkCdPointCollector@@PAV4@@Z
template void hkSymmetricAgent<hkShapeCollectionAgent>::linearCast(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput&, hkCdPointCollector&, hkCdPointCollector*);
// @ 0x010e1ae0 ?linearCast@?$hkSymmetricAgent@VhkMoppAgent@@@@UAEXABVhkCdBody@@0ABUhkLinearCastCollisionInput@@AAVhkCdPointCollector@@PAV4@@Z
template void hkSymmetricAgent<hkMoppAgent>::linearCast(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput&, hkCdPointCollector&, hkCdPointCollector*);
// @ 0x010e1aa0 (AGENT = hkMoppAgent) hkSymmetricAgent::getPenetrations
template void hkSymmetricAgent<hkMoppAgent>::getPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkCdBodyPairCollector&);

// ---------------------------------------------------------------------------------------------------------
// hkBvTreeAgent
// ---------------------------------------------------------------------------------------------------------
// @ 0x010e1a50  (destructor body; 0x010e19f0 is the scalar deleting destructor generated from it)
hkBvTreeAgent::~hkBvTreeAgent()
{
	_ReadWriteBarrier();
	if ((m_collisionPartners.m_capacityAndFlags & 0x80000000u) == 0)
		getThreadMemory()->deallocateChunk(m_collisionPartners.m_data, (m_collisionPartners.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) * 12, HK_MEMORY_CLASS_ARRAY);
}

// @ 0x010e21a0
hkBvTreeAgent::hkBvTreeAgent(hkContactMgr* mgr)
	: hkCollisionAgent(mgr)
{
	m_collisionPartners.m_capacityAndFlags = (int)0x80000000;
	m_collisionPartners.m_data = 0;
	m_collisionPartners.m_size = 0;
	m_cachedAabb.m_max.x = hkRealMax();
	m_cachedAabb.m_max.y = hkRealMax();
	m_cachedAabb.m_max.z = hkRealMax();
	m_cachedAabb.m_max.w = hkRealMax();
	m_cachedAabb.m_min.x = hkRealMax();
	m_cachedAabb.m_min.y = hkRealMax();
	m_cachedAabb.m_min.z = hkRealMax();
	m_cachedAabb.m_min.w = hkRealMax();
}

// @ 0x010e21f0
hkCollisionAgent* hkBvTreeAgent::createShapeBvAgent(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkContactMgr* mgr)
{
	return new hkBvTreeAgent(mgr);
}

template <typename T>
static inline T* hkArrayEnd(hkArray<T>& array) { return array.m_data + array.m_size; }

// @ 0x010e1d30
void hkBvTreeAgent::cleanup()
{
	hkBvAgentEntryInfo* entry = m_collisionPartners.m_data;
	hkBvAgentEntryInfo* end = hkArrayEnd(m_collisionPartners);
	for (; entry != end; ++entry)
	{
		if (entry->m_collisionAgent)
			entry->m_collisionAgent->cleanup();
	}
	delete this;
}

// @ 0x010e1d70
void hkBvTreeAgent::invalidateTim(hkCollisionInput& input)
{
	hkBvAgentEntryInfo* entry = m_collisionPartners.m_data;
	hkBvAgentEntryInfo* end = hkArrayEnd(m_collisionPartners);
	for (; entry != end; ++entry)
	{
		if (entry->m_collisionAgent)
			entry->m_collisionAgent->invalidateTim(input);
	}
}

// hkArray begin()/end() for the partner list (the end pointer comes from its own read of m_data)
static inline hkBvAgentEntryInfo* EntriesBegin(const hkArray<hkBvAgentEntryInfo>& a) { return a.m_data; }
static inline hkBvAgentEntryInfo* EntriesEnd(const hkArray<hkBvAgentEntryInfo>& a) { return a.m_data + a.m_size; }

// @ 0x010e1db0

void hkBvTreeAgent::warpTime(float oldTime, float newTime, hkCollisionInput& input)
{
	hkBvAgentEntryInfo* entry = EntriesBegin(m_collisionPartners);
	hkBvAgentEntryInfo* end = EntriesEnd(m_collisionPartners);
	for (; entry != end; ++entry)
	{
		if (entry->m_collisionAgent)
			entry->m_collisionAgent->warpTime(oldTime, newTime, input);
	}
}

typedef hkCollisionAgent* (*hkAgentCreateFunc)(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkContactMgr*);

static __forceinline hkAgentCreateFunc GetCreateFunc(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input)
{
	const hkCollisionDispatcher* const dispatcher = (const hkCollisionDispatcher*)input.m_dispatcher;
	const int typeA = bodyA.m_shape->getType();
	const int typeB = bodyB.m_shape->getType();
	const uint8_t (*const table)[32] = input.m_createPredictiveAgents ? dispatcher->m_agent2TypesPred : dispatcher->m_agent2Types;
	return (hkAgentCreateFunc)dispatcher->m_agent2Func[table[typeA][typeB]].m_createFunc;
}

// The collection filter is the first base of the filter object, so its test is virtual slot 0.
class hkShapeCollectionFilterView
{
public:
	virtual hkBool isCollisionEnabled(const hkCollisionInput& input, const hkCdBody& bodyA, const hkCdBody& bodyB, const hkShapeCollection& container, unsigned int key) const = 0;
};

// @ 0x010e1e00
void hkBvTreeAgent::updateShapeCollectionFilter(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input)
{
	const hkShapeCollection* const container = static_cast<const hkBvTreeShape*>(bodyB.m_shape)->m_shapeCollection;
	for (int i = 0; i < m_collisionPartners.m_size; i++)
	{
		__declspec(align(16)) hkShapeBuffer shapeBuffer;
		hkCdBody childBody;
		const hkShape* const childShape = container->getChildShape(m_collisionPartners.m_data[i].m_key, &shapeBuffer);
		childBody.m_parent = &bodyB;
		childBody.m_motion = bodyB.m_motion;
		childBody.m_shapeKey = m_collisionPartners.m_data[i].m_key;
		childBody.m_shape = childShape;

		hkCollisionAgent* agent;
		if (((const hkShapeCollectionFilterView*)input.m_filter)->isCollisionEnabled(input, bodyA, bodyB, *container, m_collisionPartners.m_data[i].m_key))
		{
			agent = m_collisionPartners.m_data[i].m_collisionAgent;
			if (agent == hkNullAgent_getNullAgent())
			{
				hkContactMgr* const mgr = m_contactMgr;
				const hkAgentCreateFunc create = GetCreateFunc(bodyA, childBody, input);
				hkBvAgentEntryInfo* const entry = &m_collisionPartners.m_data[i];
				entry->m_collisionAgent = create(bodyA, childBody, input, mgr);
			}
			else
			{
				agent->updateShapeCollectionFilter(bodyA, childBody, input);
			}
		}
		else
		{
			agent = m_collisionPartners.m_data[i].m_collisionAgent;
			if (agent != hkNullAgent_getNullAgent())
			{
				agent->cleanup();
				hkBvAgentEntryInfo* const entry = &m_collisionPartners.m_data[i];
				entry->m_collisionAgent = hkNullAgent_getNullAgent();
			}
		}
	}
}

// @ 0x010e1f90
// Extends the aabb of body A (in B's local space) by the linear cast path: the negative path components extend the
// minimum and the positive ones the maximum.
void hkBvTreeAgent::calcAabbLinearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input, hkAabb& aabbOut)
{
	hkTransform bTa;
	bTa.setMulInverseMul(*(const hkTransform*)bodyB.m_motion, *(const hkTransform*)bodyA.m_motion);
	bodyA.m_shape->getAabb(bTa, input.m_tolerance, aabbOut);

	hkVector4 pathB;
	pathB.setRotatedInverseDir(*(const hkRotation*)bodyB.m_motion, input.m_path);

	// min4(0, pathB): "0 < p ? 0 : p"; max4(0, pathB): "0 > p ? 0 : p"
	float minX = (0.0f < pathB.x) ? 0.0f : pathB.x;
	float minY = (0.0f < pathB.y) ? 0.0f : pathB.y;
	float minZ = (0.0f < pathB.z) ? 0.0f : pathB.z;
	float minW = (0.0f < pathB.w) ? 0.0f : pathB.w;
	float maxX = (0.0f > pathB.x) ? 0.0f : pathB.x;
	float maxY = (0.0f > pathB.y) ? 0.0f : pathB.y;
	float maxZ = (0.0f > pathB.z) ? 0.0f : pathB.z;
	float maxW = (0.0f > pathB.w) ? 0.0f : pathB.w;

	aabbOut.m_min.x = minX + aabbOut.m_min.x;
	aabbOut.m_min.y = minY + aabbOut.m_min.y;
	aabbOut.m_min.z = minZ + aabbOut.m_min.z;
	aabbOut.m_min.w = minW + aabbOut.m_min.w;
	aabbOut.m_max.x = maxX + aabbOut.m_max.x;
	aabbOut.m_max.y = maxY + aabbOut.m_max.y;
	aabbOut.m_max.z = maxZ + aabbOut.m_max.z;
	aabbOut.m_max.w = maxW + aabbOut.m_max.w;
}

// array end through the array reference (the retail copies the begin pointer before adding the size)
static inline const hkBvAgentEntryInfo* BvEnd_10e2110(const hkArray<hkBvAgentEntryInfo>& a) { return a.m_data + a.m_size; }

// @ 0x010e2110
void hkBvTreeAgent::calcStatistics(hkStatisticsCollector* c) const
{
	c->beginObject("BvTreeAgt", 8, this);
	if ((m_collisionPartners.m_capacityAndFlags & 0x80000000) == 0)
	{
		c->addArray("AgentPtrs", 8, m_collisionPartners.m_data, m_collisionPartners.m_size * 12,
		            (m_collisionPartners.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) * 12);
	}
	const hkBvAgentEntryInfo* entry = m_collisionPartners.m_data;
	const hkBvAgentEntryInfo* end = BvEnd_10e2110(m_collisionPartners);
	for (; entry != end; ++entry)
	{
		if (entry->m_collisionAgent)
			c->addReferencedObject("Agent", 8, entry->m_collisionAgent);
	}
	// (the binary has no endObject call here)
}

// ---------------------------------------------------------------------------------------------------------
// hkMoppAgent
// ---------------------------------------------------------------------------------------------------------
// @ 0x010e1c00
hkCollisionAgent* hkMoppAgent::createBvBvAgent(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkContactMgr* mgr)
{
	const hkMoppBvTreeShape* shapeA = static_cast<const hkMoppBvTreeShape*>(a.m_shape);
	const hkMoppBvTreeShape* shapeB = static_cast<const hkMoppBvTreeShape*>(b.m_shape);
	if (shapeA->m_code->m_data.m_size < shapeB->m_code->m_data.m_size)
		return new hkMoppAgent(mgr);
	return new hkSymmetricAgent<hkMoppAgent>(mgr);
}

// @ 0x010e17e0
void hkMoppAgent::staticLinearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input,
                                   hkCdPointCollector& castCollector, hkCdPointCollector* startCollector)
{
	HK_TIMER_BEGIN("TtMopp");

	hkTransform bTa;
	bTa.setMulInverseMul(*(const hkTransform*)bodyB.m_motion, *(const hkTransform*)bodyA.m_motion);
	hkAabb aabb;
	bodyA.m_shape->getAabb(bTa, input.m_tolerance, aabb);
	hkVector4 pathB;
	pathB.setRotatedInverseDir(*(const hkRotation*)bodyB.m_motion, input.m_path);
	float tolerance = input.m_tolerance;

	hkMoppAabbCastInput cast;
	// X87-PRECISION: every (a + b) feeds fmul 0.5 on the stack before the store; the extent differences of x and y stay on
	// the stack, z and w are stored first.
	cast.m_from.x = (float)(((hkX87Real)aabb.m_min.x + aabb.m_max.x) * 0.5f);
	cast.m_input = &input;
	cast.m_bodyA = &bodyA;
	cast.m_bodyB = &bodyB;
	cast.m_from.y = (float)(((hkX87Real)aabb.m_max.y + aabb.m_min.y) * 0.5f);
	cast.m_from.z = (float)(((hkX87Real)aabb.m_max.z + aabb.m_min.z) * 0.5f);
	cast.m_from.w = (float)(((hkX87Real)aabb.m_max.w + aabb.m_min.w) * 0.5f);
	cast.m_to.x = pathB.x + cast.m_from.x;
	cast.m_to.y = pathB.y + cast.m_from.y;
	cast.m_to.z = pathB.z + cast.m_from.z;
	cast.m_to.w = pathB.w + cast.m_from.w;

	hkX87Real extentX = (hkX87Real)aabb.m_max.x - aabb.m_min.x;
	hkX87Real extentY = (hkX87Real)aabb.m_max.y - aabb.m_min.y;
	float extentZ = (float)((hkX87Real)aabb.m_max.z - aabb.m_min.z);
	float extentW = (float)((hkX87Real)aabb.m_max.w - aabb.m_min.w);
	float halfX = (float)(extentX * 0.5f);
	hkX87Real halfY = extentY * 0.5f;
	hkX87Real halfZ = (hkX87Real)extentZ * 0.5f;
	float halfW = (float)((hkX87Real)extentW * 0.5f);
	cast.m_extents.x = (float)((hkX87Real)halfX + tolerance);
	cast.m_extents.y = (float)(halfY + tolerance);
	cast.m_extents.z = (float)(halfZ + tolerance);
	cast.m_extents.w = (float)((hkX87Real)halfW + tolerance);

	hkMoppAabbCastVirtualMachine machine;
	machine.aabbCast(cast, castCollector, startCollector);
	HK_TIMER_END();
}

// ---------------------------------------------------------------------------------------------------------
// registration with the collision dispatcher
// ---------------------------------------------------------------------------------------------------------
// Shape type values as they appear in the binary: 0x18 is the BV tree type, -1 means "any shape", 1 the convex base type.
enum { HK_SHAPE_ANY = -1, HK_SHAPE_CONVEX_TYPE = 1, HK_SHAPE_BV_TREE_TYPE = 0x18 };

// Functions registered below that live in other slices.
void HK_CALL hkBvTreeAgent_flippedStaticGetPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkCdBodyPairCollector&);          // 0x010E15A0
void HK_CALL hkBvTreeAgent_flippedStaticGetClosestPoints(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkCdPointCollector&);           // 0x010E15E0
void HK_CALL hkBvTreeAgent_flippedStaticLinearCast(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput&, hkCdPointCollector&, hkCdPointCollector*);   // 0x010E1620
void HK_CALL hkBvTreeAgent_staticGetPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkCdBodyPairCollector&);                // 0x010E5130
void HK_CALL hkBvTreeAgent_staticGetClosestPoints(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkCdPointCollector&);                  // 0x010E4D50
hkCollisionAgent* HK_CALL hkBvTreeStreamAgent_createBvTreeShapeAgent(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkContactMgr*);       // 0x010CEEA0
hkCollisionAgent* HK_CALL hkBvTreeStreamAgent_createShapeBvAgent(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkContactMgr*);          // 0x010CEB50

// @ 0x010e1c70
void hkBvTreeAgent::registerAgent(hkCollisionDispatcher* dispatcher)
{
	hkAgentFuncs funcs;
	funcs.m_createFunc = hkBvTreeAgent::createBvTreeShapeAgent;
	funcs.m_getPenetrationsFunc = hkBvTreeAgent_flippedStaticGetPenetrations;
	funcs.m_getClosestPointFunc = hkBvTreeAgent_flippedStaticGetClosestPoints;
	funcs.m_linearCastFunc = hkBvTreeAgent_flippedStaticLinearCast;
	funcs.m_isFlipped = hkBool(true);
	funcs.m_isPredictive = hkBool(false);
	dispatcher->registerCollisionAgent(funcs, HK_SHAPE_BV_TREE_TYPE, HK_SHAPE_ANY);

	funcs.m_createFunc = hkBvTreeAgent::createShapeBvAgent;
	funcs.m_getPenetrationsFunc = hkBvTreeAgent_staticGetPenetrations;
	funcs.m_getClosestPointFunc = hkBvTreeAgent_staticGetClosestPoints;
	funcs.m_linearCastFunc = hkMoppAgent::staticLinearCast;
	funcs.m_isFlipped = hkBool(false);
	funcs.m_isPredictive = hkBool(false);
	dispatcher->registerCollisionAgent(funcs, HK_SHAPE_ANY, HK_SHAPE_BV_TREE_TYPE);

	funcs.m_createFunc = hkMoppAgent::createBvBvAgent;
	funcs.m_getPenetrationsFunc = hkBvTreeAgent_staticGetPenetrations;
	funcs.m_getClosestPointFunc = hkBvTreeAgent_staticGetClosestPoints;
	funcs.m_linearCastFunc = hkMoppAgent::staticLinearCast;
	funcs.m_isFlipped = hkBool(false);
	funcs.m_isPredictive = hkBool(true);
	dispatcher->registerCollisionAgent(funcs, HK_SHAPE_BV_TREE_TYPE, HK_SHAPE_BV_TREE_TYPE);
}

// @ 0x010e1720  (the predictive-agent set: factories of the BV-tree stream agent, static functions of hkBvTreeAgent)
void hkBvTreeAgent::registerPredictiveAgent(hkCollisionDispatcher* dispatcher)
{
	hkAgentFuncs funcs;
	funcs.m_createFunc = hkBvTreeStreamAgent_createBvTreeShapeAgent;
	funcs.m_getPenetrationsFunc = hkBvTreeAgent_flippedStaticGetPenetrations;
	funcs.m_getClosestPointFunc = hkBvTreeAgent_flippedStaticGetClosestPoints;
	funcs.m_linearCastFunc = hkBvTreeAgent_flippedStaticLinearCast;
	funcs.m_isFlipped = hkBool(true);
	funcs.m_isPredictive = hkBool(true);
	dispatcher->registerCollisionAgent(funcs, HK_SHAPE_BV_TREE_TYPE, HK_SHAPE_CONVEX_TYPE);

	funcs.m_createFunc = hkBvTreeStreamAgent_createShapeBvAgent;
	funcs.m_getPenetrationsFunc = hkBvTreeAgent_staticGetPenetrations;
	funcs.m_getClosestPointFunc = hkBvTreeAgent_staticGetClosestPoints;
	funcs.m_linearCastFunc = hkMoppAgent::staticLinearCast;
	funcs.m_isFlipped = hkBool(false);
	funcs.m_isPredictive = hkBool(true);
	dispatcher->registerCollisionAgent(funcs, HK_SHAPE_CONVEX_TYPE, HK_SHAPE_BV_TREE_TYPE);

	funcs.m_createFunc = hkMoppAgent::createBvBvAgent;
	funcs.m_getPenetrationsFunc = hkBvTreeAgent_staticGetPenetrations;
	funcs.m_getClosestPointFunc = hkBvTreeAgent_staticGetClosestPoints;
	funcs.m_linearCastFunc = hkMoppAgent::staticLinearCast;
	funcs.m_isFlipped = hkBool(false);
	funcs.m_isPredictive = hkBool(true);
	dispatcher->registerCollisionAgent(funcs, HK_SHAPE_BV_TREE_TYPE, HK_SHAPE_BV_TREE_TYPE);
}

// ---------------------------------------------------------------------------------------------------------
// 32-bit layout checks against the binary
// ---------------------------------------------------------------------------------------------------------
#if defined(_M_IX86)
#define HK_LAYOUT_CHECK(name, cond) typedef char hkLayoutCheck_##name[(cond) ? 1 : -1]
HK_LAYOUT_CHECK(shapeCollAgent, sizeof(hkShapeCollectionAgent) == 0x38 && offsetof(hkShapeCollectionAgent, m_agents) == 0xc);
HK_LAYOUT_CHECK(bvTreeAgent, sizeof(hkBvTreeAgent) == 0x40 && offsetof(hkBvTreeAgent, m_collisionPartners) == 0xc && offsetof(hkBvTreeAgent, m_cachedAabb) == 0x20);
HK_LAYOUT_CHECK(entry, sizeof(hkBvAgentEntryInfo) == 12 && sizeof(hkShapeCollectionKeyAgentPair) == 8);
HK_LAYOUT_CHECK(flipCollector, sizeof(hkSymmetricAgentFlipCastCollector) == 0x30 && offsetof(hkSymmetricAgentFlipCastCollector, m_original) == 0x20);
HK_LAYOUT_CHECK(castInput, sizeof(hkLinearCastCollisionInput) == 0x30 && sizeof(hkMoppAabbCastInput) == 0x40);
HK_LAYOUT_CHECK(funcs, sizeof(hkAgentFuncs) == 0x14 && offsetof(hkCollisionDispatcher, m_agent2Func) == 0x990);
#endif
// --- equivalence checker address annotations
    extern unsigned long g_hkMonitorStreamCurrentTls; // 0x016e42a4
    extern unsigned long g_hkThreadMemoryTls; // 0x016e4174
    void hkNullAgent_getNullAgent(...); // 0x010cd8d0

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}

// @ 0x010e1090
// Co-located with its owning-member cleanup and implicit deleting destructor.
hkShapeCollectionAgent::hkShapeCollectionAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkContactMgr* mgr)
    : hkCollisionAgent(mgr)
{
    m_agents.m_data = m_agents.m_storage;
    m_agents.m_size = 0;
    m_agents.m_capacityAndFlags = 0x80000004;
    const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
    int numChild = collection->getNumChildShapes();
    if (m_agents.getCapacity() < numChild) {
        int newCap = m_agents.getCapacity() * 2;
        if (newCap <= numChild) newCap = numChild;
        hkArrayUtil::_reserveExactly(&m_agents, newCap, 8);
    }
    unsigned int key = collection->getFirstKey();
    if (numChild > 0) {
        __declspec(align(16)) hkShapeBuffer buffer;
        int remaining = numChild;
        do {
            const hkShape* child = collection->getChildShape(key, &buffer);
            if (input.m_filter->isCollisionEnabled(input, bodyB, bodyA, *collection, key)) {
                hkShapeCollectionKeyAgentPair& entry = m_agents.m_data[m_agents.m_size];
                m_agents.m_size = m_agents.m_size + 1;
                hkCollisionDispatcher* dispatcher = (hkCollisionDispatcher*)input.m_dispatcher;
                const uint8_t (*table)[32] = input.m_createPredictiveAgents ? dispatcher->m_agent2TypesPred : dispatcher->m_agent2Types;
                uint8_t agentType = table[child->getType()][bodyB.m_shape->getType()];
                hkCdBody childBody;
                childBody.m_shape = child;
                childBody.m_shapeKey = key;
                childBody.m_motion = bodyA.m_motion;
                childBody.m_parent = &bodyA;
                entry.m_agent = dispatcher->m_agent2Func[agentType].m_createFunc(childBody, bodyB, input, mgr);
                entry.m_key = key;
            }
            key = collection->getNextKey(key);
        } while (--remaining != 0);
    }
}
