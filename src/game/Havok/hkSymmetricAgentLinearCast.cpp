// hkSymmetricAgentLinearCast<AGENT>::staticLinearCast: a linear cast of B against A through an agent that only knows
// the order A, B. The bodies change places, the cast path is negated, and the collectors are wrapped so that the
// reported points are flipped back. The collision dispatcher gets these functions when the agents are registered.
#include "types.h"
#include <stddef.h>
#include <math.h>
#include <string.h>
#include <new>
#include "_at_010e0000/hk31_b005_mig.h"
#include "_at_010e0000/hkContactPoint.h"
#include "_at_010e0000/hk31_agents_mig.h"

typedef hkCdBody_s010e0000 Body;
typedef hkCdPointCollector_s010e0000 PointCollector;

// The agents' own linear casts.
void migBvTreeStaticLinearCast(const Body&, const Body&, const hkLinearCastCollisionInput&, PointCollector&, PointCollector*);       // 0x010e49c0
void migMultiSphereStaticLinearCast(const Body&, const Body&, const hkLinearCastCollisionInput&, PointCollector&, PointCollector*);  // 0x010e5dd0

class hkCdPointCollector_s010d_cd40;
void hkHeightFieldAgent_staticLinearCast(const Body&, const Body&, const hkLinearCastCollisionInput&,
                                         hkCdPointCollector_s010d_cd40&, hkCdPointCollector_s010d_cd40*);  // 0x010dbd30
class hkConvexListAgent {
 public:
	static void staticLinearCast(const Body&, const Body&, const hkLinearCastCollisionInput&,
	                             hkCdPointCollector_s010d_cd40&, hkCdPointCollector_s010d_cd40*);  // 0x010ddc30
};

class hkCdBody_s010df100;
struct hkLinearCastCollisionInput_s010d_f100;
class hkCdPointCollector_s010df100;
class hkTransformAgent {
 public:
	static void staticLinearCast(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkLinearCastCollisionInput_s010d_f100&,
	                             hkCdPointCollector_s010df100&, hkCdPointCollector_s010df100*);  // 0x010dfae0
};

namespace ns_010e0320 {
struct hkLinearCastCollisionInput;
class hkCdPointCollector_s010e0320;
class hkShapeCollectionAgent {
 public:
	static void staticLinearCast(const Body&, const Body&, const hkLinearCastCollisionInput&,
	                             hkCdPointCollector_s010e0320&, hkCdPointCollector_s010e0320*);  // 0x010e0ad0
};
}

namespace ns_010ebc80 {
class hkCdBody_s010ebc80;
struct hkLinearCastCollisionInput_s010ebc80;
class hkCdPointCollector_s010ebc80;
class hkIterativeLinearCastAgent_s010ebc80 {
 public:
	static void staticLinearCast(const hkCdBody_s010ebc80&, const hkCdBody_s010ebc80&, const hkLinearCastCollisionInput_s010ebc80&,
	                             hkCdPointCollector_s010ebc80&, hkCdPointCollector_s010ebc80*);  // 0x010ebc80
};
}

// One name for each agent's cast, in the types of hk31_agents_mig.h.
#define LINEAR_CAST_AGENT(Name, call, BodyT, InputT, CollectorT)                                                      \
	struct Name {                                                                                                     \
		static __forceinline void staticLinearCast(const Body& a, const Body& b, const hkLinearCastCollisionInput& input, \
		                                           PointCollector& collector, PointCollector* startCollector) {       \
			call((const BodyT&)a, (const BodyT&)b, (const InputT&)input, (CollectorT&)collector, (CollectorT*)startCollector); \
		}                                                                                                             \
	};
LINEAR_CAST_AGENT(BvTreeCast, migBvTreeStaticLinearCast, Body, hkLinearCastCollisionInput, PointCollector)
LINEAR_CAST_AGENT(MultiSphereCast, migMultiSphereStaticLinearCast, Body, hkLinearCastCollisionInput, PointCollector)
LINEAR_CAST_AGENT(HeightFieldCast, hkHeightFieldAgent_staticLinearCast, Body, hkLinearCastCollisionInput, hkCdPointCollector_s010d_cd40)
LINEAR_CAST_AGENT(ConvexListCast, hkConvexListAgent::staticLinearCast, Body, hkLinearCastCollisionInput, hkCdPointCollector_s010d_cd40)
LINEAR_CAST_AGENT(TransformCast, hkTransformAgent::staticLinearCast, hkCdBody_s010df100, hkLinearCastCollisionInput_s010d_f100, hkCdPointCollector_s010df100)
LINEAR_CAST_AGENT(ShapeCollectionCast, ns_010e0320::hkShapeCollectionAgent::staticLinearCast, Body, ns_010e0320::hkLinearCastCollisionInput, ns_010e0320::hkCdPointCollector_s010e0320)
LINEAR_CAST_AGENT(IterativeCast, ns_010ebc80::hkIterativeLinearCastAgent_s010ebc80::staticLinearCast, ns_010ebc80::hkCdBody_s010ebc80, ns_010ebc80::hkLinearCastCollisionInput_s010ebc80, ns_010ebc80::hkCdPointCollector_s010ebc80)

template <typename AGENT>
struct hkSymmetricAgentLinearCast {
	static void staticLinearCast(const Body& bodyA, const Body& bodyB, const hkLinearCastCollisionInput& input,
	                             PointCollector& collector, PointCollector* startCollector);
};

template <typename AGENT>
void hkSymmetricAgentLinearCast<AGENT>::staticLinearCast(const Body& bodyA, const Body& bodyB,
                                                         const hkLinearCastCollisionInput& input,
                                                         PointCollector& collector, PointCollector* startCollector) {
	hkLinearCastCollisionInput flippedInput = input;
	const hkVector4& path = input.m_path;
	flippedInput.m_path.x = -path.x;
	flippedInput.m_path.y = -path.y;
	flippedInput.m_path.z = -path.z;
	flippedInput.m_path.w = -path.w;

	hkSymmetricAgentFlipCastCollector flipCollector(path, &collector);
	if (startCollector) {
		hkSymmetricAgentFlipCastCollector flipStartCollector(path, startCollector);
		AGENT::staticLinearCast(bodyB, bodyA, flippedInput, flipCollector, &flipStartCollector);
	} else {
		AGENT::staticLinearCast(bodyB, bodyA, flippedInput, flipCollector, 0);
	}
}

// @ 0x010cdb20 ?staticLinearCast@?$hkSymmetricAgentLinearCast@UBvTreeCast@@@@SAXABVhkCdBody_s010e0000@@0ABUhkLinearCastCollisionInput@@AAVhkCdPointCollector_s010e0000@@PAV4@@Z
template struct hkSymmetricAgentLinearCast<BvTreeCast>;

// @ 0x010d6580 ?staticLinearCast@?$hkSymmetricAgentLinearCast@UIterativeCast@@@@SAXABVhkCdBody_s010e0000@@0ABUhkLinearCastCollisionInput@@AAVhkCdPointCollector_s010e0000@@PAV4@@Z
template struct hkSymmetricAgentLinearCast<IterativeCast>;

// @ 0x010dc200 ?staticLinearCast@?$hkSymmetricAgentLinearCast@UHeightFieldCast@@@@SAXABVhkCdBody_s010e0000@@0ABUhkLinearCastCollisionInput@@AAVhkCdPointCollector_s010e0000@@PAV4@@Z
template struct hkSymmetricAgentLinearCast<HeightFieldCast>;

// @ 0x010dd450 ?staticLinearCast@?$hkSymmetricAgentLinearCast@UShapeCollectionCast@@@@SAXABVhkCdBody_s010e0000@@0ABUhkLinearCastCollisionInput@@AAVhkCdPointCollector_s010e0000@@PAV4@@Z
template struct hkSymmetricAgentLinearCast<ShapeCollectionCast>;

// @ 0x010ddf10 ?staticLinearCast@?$hkSymmetricAgentLinearCast@UConvexListCast@@@@SAXABVhkCdBody_s010e0000@@0ABUhkLinearCastCollisionInput@@AAVhkCdPointCollector_s010e0000@@PAV4@@Z
template struct hkSymmetricAgentLinearCast<ConvexListCast>;

// @ 0x010e0100 ?staticLinearCast@?$hkSymmetricAgentLinearCast@UTransformCast@@@@SAXABVhkCdBody_s010e0000@@0ABUhkLinearCastCollisionInput@@AAVhkCdPointCollector_s010e0000@@PAV4@@Z
template struct hkSymmetricAgentLinearCast<TransformCast>;

// @ 0x010e1620 ?staticLinearCast@?$hkSymmetricAgentLinearCast@VhkMoppAgent@@@@SAXABVhkCdBody_s010e0000@@0ABUhkLinearCastCollisionInput@@AAVhkCdPointCollector_s010e0000@@PAV4@@Z
template struct hkSymmetricAgentLinearCast<hkMoppAgent>;

// @ 0x010e6430 ?staticLinearCast@?$hkSymmetricAgentLinearCast@UMultiSphereCast@@@@SAXABVhkCdBody_s010e0000@@0ABUhkLinearCastCollisionInput@@AAVhkCdPointCollector_s010e0000@@PAV4@@Z
template struct hkSymmetricAgentLinearCast<MultiSphereCast>;

// @ 0x010e7a30 ?staticLinearCast@?$hkSymmetricAgentLinearCast@VhkBvAgent@@@@SAXABVhkCdBody_s010e0000@@0ABUhkLinearCastCollisionInput@@AAVhkCdPointCollector_s010e0000@@PAV4@@Z
template struct hkSymmetricAgentLinearCast<hkBvAgent>;
