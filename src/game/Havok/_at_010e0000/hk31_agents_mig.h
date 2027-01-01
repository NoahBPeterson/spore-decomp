#pragma once
// Havok 3.1.0 collision agents (hkCollisionAgent, hkShapeCollectionAgent, hkBvTreeAgent, hkMoppAgent and the symmetric
// wrappers) shared by batch b005 slices s010e1340 and s010e6530. Layouts from the 32-bit retail binary; member names from
// the Havok 6.x headers (hkpBvTreeAgent etc.), used for naming only.
#include "hk31_world_mig.h"

extern const char hkMonitorTimerEndTag[]; // 0x0149cc34
#define HK_REAL_MAX_BITS 0x7f7fffeeu
static inline float hkRealMax()      // 3.40282e+38f in this build: bit pattern 0x7f7fffee
{
	uint32_t u = HK_REAL_MAX_BITS;
	float f;
	memcpy(&f, &u, sizeof(f));
	return f;
}
// The same value as a float literal (HK_REAL_MAX): cl stores it as an immediate at each use instead of CSEing an
// integer register (hkCdPointCollector_s010e0000's ctor, 0x010e13e0/0x010e1ae0/0x010e6910).
static inline float hkRealMaxLiteral() { return 3.40282e+38f; }

class hkContactMgr;
class hkMoppCode;

// ---- collectors ----------------------------------------------------------------------------------------------
class hkContactPoint_s010e0000
{ public:
	hkVector4 m_position;                                  // +0
	hkVector4 m_separatingNormal;                          // +0x10 (w = distance)
	__forceinline void setFlipped(const hkContactPoint_s010e0000& other)          // 0x010CECF0
	{ ((hkContactPoint_s010df100*)this)->setFlipped((const hkContactPoint_s010df100&)other); }
};
struct hkCdPoint { hkContactPoint_s010e0000 m_contact; const hkCdBody_s010e0000* m_cdBodyA; const hkCdBody_s010e0000* m_cdBodyB; };
class hkCdPointCollector_s010e0000
{
public:
	hkCdPointCollector_s010e0000() : m_earlyOutDistance(hkRealMaxLiteral()) {}
	virtual void* scalarDeletingDtor(unsigned int flags);  // 0, 0x010CDCA0
	virtual void addCdPoint(const hkCdPoint& point) = 0;   // 1
	float m_earlyOutDistance;                              // +4
};
class hkCdBodyPairCollector_s010e0000
{
public:
	virtual void* scalarDeletingDtor(unsigned int flags);  // 0, inherited deleting slot at 0x010CDCA0
	virtual void addCdBodyPair(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b) = 0;   // 1
	hkBool_s010e0000 m_earlyOut;                                     // +4
	hkCdBodyPairCollector_s010e0000() : m_earlyOut(false) {}
};
struct hkProcessCdPoint { hkContactPoint_s010e0000 m_contact; uint32_t m_extra[4]; };     // 0x30 bytes
struct hkProcessCollisionOutput
{
	hkProcessCdPoint* m_firstFreeContactPoint;             // +0
	uint32_t m_pad0[3];
	hkContactPoint_s010e0000 m_toiContact;                           // +0x10 (normal at +0x20)
	hkProcessCdPoint m_contactPoints[256];                 // +0x30
	uint32_t m_toiProperties;                              // +0x3030
	float m_toiTime;                                       // +0x3034
};
struct hkLinearCastCollisionInput : hkCollisionInput_s010e0000
{
	hkVector4 m_path;                         // +0x10
	float m_maxExtraPenetration;              // +0x20
	float m_cachedPathLength;                 // +0x24
	void* m_config;                           // +0x28
};

// Symmetric-agent collector wrappers (vtables 0x014A43AC, 0x014A43B4): flip the reported points / body pairs.
class hkSymmetricAgentFlipCollector : public hkCdPointCollector_s010e0000        // vtable 0x014A43A4
{
public:
	explicit hkSymmetricAgentFlipCollector(hkCdPointCollector_s010e0000& original) : m_original(original) {}
	virtual void addCdPoint(const hkCdPoint& point);           // 0x010EBBB0
	hkCdPointCollector_s010e0000& m_original;                            // +8
};
class hkSymmetricAgentFlipCastCollector : public hkCdPointCollector_s010e0000    // size 0x30 in the binary
{
public:
	hkSymmetricAgentFlipCastCollector(const hkVector4& path, hkCdPointCollector_s010e0000* original)
		: m_path(path), m_original(original) {}
	virtual void addCdPoint(const hkCdPoint& point);           // 0x010EBC00
	hkVector4 m_path;                                          // +0x10
	hkCdPointCollector_s010e0000* m_original;                            // +0x20
};
class hkSymmetricAgentFlipBodyCollector : public hkCdBodyPairCollector_s010e0000    // 0x014A43B4
{
public:
	explicit hkSymmetricAgentFlipBodyCollector(hkCdBodyPairCollector_s010e0000& original) : m_original(original) {}
	virtual void addCdBodyPair(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b);   // 0x010EBC50
	hkCdBodyPairCollector_s010e0000& m_original;                         // +8
};

// ---- agents --------------------------------------------------------------------------------------------------
class hkCollisionAgent : public hkReferencedObject_s010e0000             // vtable slots 2..9 as used by the compound agents
{
public:
	virtual void getPenetrations(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkCdBodyPairCollector_s010e0000& collector) = 0;       // 2
	virtual void getClosestPoints(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkCdPointCollector_s010e0000& collector) = 0;          // 3
	virtual void linearCast(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkLinearCastCollisionInput& input,
	                        hkCdPointCollector_s010e0000& castCollector, hkCdPointCollector_s010e0000* startCollector) = 0;                                                 // 4
	virtual void processCollision(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkProcessCollisionInput_s010e0000& input, hkProcessCollisionOutput& output) = 0;   // 5
	virtual void cleanup() = 0;                                                                                                                     // 6
	virtual void updateShapeCollectionFilter(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input) = 0;                               // 7
	virtual void invalidateTim(hkCollisionInput_s010e0000& input);                                                                                             // 8
	virtual void warpTime(float oldTime, float newTime, hkCollisionInput_s010e0000& input);                                                                    // 9
	virtual void removePoint(unsigned short contactPointId);                                                                                         // 10 (0x010829F0)
	virtual void commitPotential(unsigned short contactPointId);                                                                                     // 11
	virtual void createZombie(unsigned short contactPointId);                                                                                        // 12

	hkContactMgr* m_contactMgr;     // +8
protected:
	explicit hkCollisionAgent(hkContactMgr* mgr) : m_contactMgr(mgr) {}
};

struct hkShapeCollectionKeyAgentPair { unsigned int m_key; hkCollisionAgent* m_agent; };   // 8 bytes
class hkShapeCollectionAgentArray : public hkInplaceArray<hkShapeCollectionKeyAgentPair, 4> { public: ~hkShapeCollectionAgentArray(); };

class hkShapeCollectionAgent : public hkCollisionAgent           // vtable 0x014A4D24, size 0x38
{
public:
	hkShapeCollectionAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr);   // 0x010E1090
	virtual void getPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);           // 0x010E0C30
	virtual void getClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdPointCollector_s010e0000&);              // 0x010E0730
	virtual void linearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);   // 0x010E09B0
	virtual void processCollision(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkProcessCollisionInput_s010e0000&, hkProcessCollisionOutput&);   // 0x010E0610
	virtual void cleanup();
	virtual void updateShapeCollectionFilter(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&);                       // 0x010E0EC0
	virtual void invalidateTim(hkCollisionInput_s010e0000& input);                                                                        // 0x010E0590
	virtual void warpTime(float oldTime, float newTime, hkCollisionInput_s010e0000& input);                                               // 0x010E05C0

	static hkCollisionAgent* createListAAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr);   // 0x010E1340
	static hkCollisionAgent* createListBAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr);   // 0x010E14D0

	hkShapeCollectionAgentArray m_agents; // +0xc owned array and four inline pairs
};

// ---- MOPP / BV tree -----------------------------------------------------------------------------------------
class hkShapeCollection : public hkShape_s010e0000
{
public:
	virtual int getNumChildShapes() const = 0;                                                // 7 (+0x1c, 0x010E7F80)
	virtual unsigned int getFirstKey() const;                                                      // 8
	virtual unsigned int getNextKey(unsigned int) const;                                                      // 9
	virtual const hkShape_s010e0000* getChildShape(unsigned int key, void* shapeBuffer) const = 0;      // 10 (+0x28)
};
struct hkShapeBuffer { uint8_t m_data[0x200]; };      // child-shape scratch buffer (524 bytes of stack in the binary)
class hkBvTreeShape : public hkShape_s010e0000
{
public:
	hkShapeCollection* m_shapeCollection;             // +0xc
};
struct hkMoppCodeView                                 // hkMoppCode: m_info at +0x10, m_data array at +0x20
{
	uint32_t m_header[4];
	uint32_t m_info[4];
	hkArray<unsigned char> m_data;                    // +0x20 (size at +0x24)
};
class hkMoppBvTreeShape : public hkBvTreeShape
{
public:
	const hkMoppCodeView* m_code;                     // +0x10
};

struct hkBvAgentEntryInfo                             // 12 bytes
{
	unsigned int m_key;                               // +0
	int m_userInfo;                                   // +4
	hkCollisionAgent* m_collisionAgent;               // +8
};
class hkBvTreeAgent : public hkCollisionAgent         // vtable 0x014A4D9C, size 0x40
{
public:
	explicit hkBvTreeAgent(hkContactMgr* mgr);                                              // 0x010E21A0
	// The binary inlines this constructor at some call sites (e.g. 0x010E54B0), writing every field straight into
	// the freshly allocated chunk.  Additive overload: the one-argument form above stays out-of-line for the
	// byte-exact callers at 0x010E1C00 and 0x010E5450.
	struct InlineInit {};
	__forceinline hkBvTreeAgent(hkContactMgr* mgr, InlineInit) : hkCollisionAgent(mgr)
	{
		m_collisionPartners.m_capacityAndFlags = (int)0x80000000;
		m_collisionPartners.m_data = 0;
		m_collisionPartners.m_size = 0;
		unsigned int* const hi = (unsigned int*)&m_cachedAabb.m_max;
		unsigned int* const lo = (unsigned int*)&m_cachedAabb.m_min;
		hi[0] = HK_REAL_MAX_BITS; hi[1] = HK_REAL_MAX_BITS; hi[2] = HK_REAL_MAX_BITS; hi[3] = HK_REAL_MAX_BITS;
		lo[0] = HK_REAL_MAX_BITS; lo[1] = HK_REAL_MAX_BITS; lo[2] = HK_REAL_MAX_BITS; lo[3] = HK_REAL_MAX_BITS;
	}
	virtual ~hkBvTreeAgent();                                                               // 0: 0x010E19F0 (deleting), body 0x010E1A50
	virtual void calcStatistics(hkStatisticsCollector* c) const;                            // 1 (0x010E2110)
	virtual void getPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);   // 0x010E4FB0
	virtual void getClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdPointCollector_s010e0000&);      // 0x010E4BE0
	virtual void linearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);   // 0x010E4840
	virtual void processCollision(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkProcessCollisionInput_s010e0000&, hkProcessCollisionOutput&);   // 0x010E3430
	virtual void cleanup();                                                                 // 0x010E1D30
	virtual void updateShapeCollectionFilter(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&);   // 0x010E1E00
	virtual void invalidateTim(hkCollisionInput_s010e0000& input);                                    // 0x010E1D70
	virtual void warpTime(float oldTime, float newTime, hkCollisionInput_s010e0000& input);           // 0x010E1DB0

	static void calcAabbLinearCast(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkLinearCastCollisionInput& input, hkAabb_s010e0000& aabbOut);   // 0x010E1F90
	static hkCollisionAgent* createShapeBvAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr);   // 0x010E21F0
	static hkCollisionAgent* createBvTreeShapeAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr);   // 0x010E5450
	static hkCollisionAgent* createBvBvAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr);   // 0x010E54B0
	static void registerAgent(hkCollisionDispatcher_s010e0000* dispatcher);                           // 0x010E1C70
	static void registerPredictiveAgent(hkCollisionDispatcher_s010e0000* dispatcher);                 // 0x010E1720

protected:
	void prepareCollisionPartners(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input);   // 0x010E2270
	void prepareCollisionPartnersLinearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input);   // 0x010E2BE0
	void updatePartners(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input,
	                    const hkShapeCollection* collection, class hkShapeKeyHitList& hitList);
	void updatePartners(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input,
	                    struct hkBvTreeChildBody& child, class hkShapeKeyHitList& hitList);
public:
	hkArray<hkBvAgentEntryInfo> m_collisionPartners;        // +0xc
	hkAabb_s010e0000 m_cachedAabb;                                    // +0x20 (16-byte aligned through hkVector4)
};

class hkMoppAgent : public hkBvTreeAgent
{
public:
	explicit hkMoppAgent(hkContactMgr* mgr) : hkBvTreeAgent(mgr) {}
	explicit __forceinline hkMoppAgent(hkContactMgr* mgr, hkBvTreeAgent::InlineInit tag) : hkBvTreeAgent(mgr, tag) {}
	static void staticLinearCast(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkLinearCastCollisionInput& input,
	                             hkCdPointCollector_s010e0000& castCollector, hkCdPointCollector_s010e0000* startCollector);      // 0x010E17E0
	static hkCollisionAgent* createBvBvAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr);   // 0x010E1C00
};

// hkSymmetricAgent<AGENT>: runs AGENT with the two bodies swapped and flips the results (vtable of the binary's
// hkSymmetricAgent<hkShapeCollectionAgent> is 0x014A4D58, of hkSymmetricAgent<hkMoppAgent> 0x014A4E0C).
template <typename AGENT>
class hkSymmetricAgent : public AGENT
{
public:
	hkSymmetricAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr) : AGENT(a, b, input, mgr) {}
	explicit hkSymmetricAgent(hkContactMgr* mgr) : AGENT(mgr) {}
	explicit __forceinline hkSymmetricAgent(hkContactMgr* mgr, hkBvTreeAgent::InlineInit tag) : AGENT(mgr, tag) {}
	virtual void getPenetrations(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkCdBodyPairCollector_s010e0000& collector);
	virtual void getClosestPoints(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkCdPointCollector_s010e0000& collector);
	virtual void linearCast(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkLinearCastCollisionInput& input,
	                        hkCdPointCollector_s010e0000& castCollector, hkCdPointCollector_s010e0000* startCollector);
	virtual void processCollision(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkProcessCollisionInput_s010e0000& input, hkProcessCollisionOutput& output);
	virtual void updateShapeCollectionFilter(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input);
};

// Template member definitions (explicitly instantiated in the slices that own the binary's instances).
template <typename AGENT>
void hkSymmetricAgent<AGENT>::getPenetrations(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdBodyPairCollector_s010e0000& collector)
{
	hkSymmetricAgentFlipBodyCollector flipCollector(collector);
	AGENT::getPenetrations(bodyB, bodyA, input, flipCollector);
}

template <typename AGENT>
void hkSymmetricAgent<AGENT>::getClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdPointCollector_s010e0000& collector)
{
	hkSymmetricAgentFlipCollector flipCollector(collector);
	AGENT::getClosestPoints(bodyB, bodyA, input, flipCollector);
}

template <typename AGENT>
void hkSymmetricAgent<AGENT>::linearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input,
                                         hkCdPointCollector_s010e0000& collector, hkCdPointCollector_s010e0000* startCollector)
{
	// copy of the input with the path negated (all four components, as the binary does)
	hkLinearCastCollisionInput input2 = input;
	const hkVector4& path = input.m_path;
	input2.m_path.x = -path.x;
	input2.m_path.y = -path.y;
	input2.m_path.z = -path.z;
	input2.m_path.w = -path.w;

	hkSymmetricAgentFlipCastCollector flipCollector(path, &collector);
	if (startCollector)
	{
		hkSymmetricAgentFlipCastCollector flipStartCollector(path, startCollector);
		AGENT::linearCast(bodyB, bodyA, input2, flipCollector, &flipStartCollector);
	}
	else
	{
		AGENT::linearCast(bodyB, bodyA, input2, flipCollector, 0);
	}
}

template <typename AGENT>
void hkSymmetricAgent<AGENT>::processCollision(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkProcessCollisionInput_s010e0000& input, hkProcessCollisionOutput& output)
{
	float toiTimeBefore = output.m_toiTime;
	hkProcessCdPoint* point = output.m_firstFreeContactPoint;
	AGENT::processCollision(bodyB, bodyA, input, output);
	while (point < output.m_firstFreeContactPoint) {
		point->m_contact.setFlipped(point->m_contact);
		++point;
	}
	if (toiTimeBefore != output.m_toiTime)       // fucompp: unordered counts as different
	{
		output.m_toiContact.m_separatingNormal.x = -output.m_toiContact.m_separatingNormal.x;
		output.m_toiContact.m_separatingNormal.y = -output.m_toiContact.m_separatingNormal.y;
		output.m_toiContact.m_separatingNormal.z = -output.m_toiContact.m_separatingNormal.z;
	}
}

template <typename AGENT>
void hkSymmetricAgent<AGENT>::updateShapeCollectionFilter(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input)
{
	AGENT::updateShapeCollectionFilter(bodyB, bodyA, input);
}

// ---- multi sphere / bounding volume ------------------------------------------------------------------------
class hkSphereShape : public hkShape_s010e0000                          // 0x10 bytes
{
public:
	explicit hkSphereShape(float radius);                                                     // 0x010C3770
	virtual int getType() const;
	virtual void getAabb(const hkTransform_s010e0000& localToWorld, float tolerance, hkAabb_s010e0000& out) const;
	virtual float getMaximumProjection(const hkVector4& direction) const;
	virtual hkBool_s010e0000 castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;
	virtual void castRayWithCollector(const hkShapeRayCastInput& input, const hkCdBody_s010e0000& cdBody, hkRayHitCollector& collector) const;
	float m_radius;                                           // +0xc
};
struct hkMultiSphereShapeView                                 // hkMultiSphereShape layout: hkShape_s010e0000 (0xc), count, 8 spheres (x,y,z,radius)
{
	uint32_t m_header[3];
	int m_numSpheres;                                         // +0xc
	hkVector4 m_spheres[8];                                   // +0x10 (w = radius)
};
struct hkBvShapeView                                          // hkBvShape layout: m_boundingVolumeShape +0xc, m_childShape +0x10
{
	uint32_t m_header[3];
	const hkShape_s010e0000* m_boundingVolumeShape;
	const hkShape_s010e0000* m_childShape;
};
class hkMultiSphereAgent : public hkCollisionAgent            // vtable 0x014A4E54, size 0x38
{
public:
	hkMultiSphereAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr);   // 0x010E6530
	virtual ~hkMultiSphereAgent();                            // 0 (shares 0x010E1380 with hkShapeCollectionAgent)
	virtual void getPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);   // 0x010E5FD0
	virtual void getClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdPointCollector_s010e0000&);      // 0x010E5850
	virtual void linearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);   // 0x010E5BF0
	virtual void processCollision(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkProcessCollisionInput_s010e0000&, hkProcessCollisionOutput&);   // 0x010E5630
	virtual void cleanup();
	virtual void updateShapeCollectionFilter(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&);
	static hkCollisionAgent* createListAAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr);   // 0x010E68D0
	static hkCollisionAgent* createListBAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr);   // 0x010E6A30
	hkInplaceArray<hkShapeCollectionKeyAgentPair, 4> m_agents;    // +0xc
};
class hkBvAgent : public hkCollisionAgent                     // vtable 0x014A4EC0, size 0x14
{
public:
	hkBvAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr);   // 0x010E6C00
	virtual void getPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);   // 0x010E7750
	virtual void getClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdPointCollector_s010e0000&);      // 0x010E7390
	virtual void linearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);   // 0x010E6F90
	virtual void processCollision(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkProcessCollisionInput_s010e0000&, hkProcessCollisionOutput&);   // 0x010E6D90
	virtual void cleanup();                                                       // 0x010E6B00
	virtual void updateShapeCollectionFilter(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&);   // 0x010E6CF0
	virtual void invalidateTim(hkCollisionInput_s010e0000& input);                          // 0x010E6B30
	virtual void warpTime(float oldTime, float newTime, hkCollisionInput_s010e0000& input); // 0x010E6B60
	virtual void removePoint(unsigned short contactPointId);                      // 0x010E6BA0
	virtual void commitPotential(unsigned short contactPointId);                  // 0x010E6BC0
	virtual void createZombie(unsigned short contactPointId);                     // 0x010E6BE0
	static void staticLinearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);   // 0x010E71B0
	static hkCollisionAgent* createBvShapeAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr);   // 0x010E6CB0
	hkCollisionAgent* m_boundingVolumeAgent;                  // +0xc
	hkCollisionAgent* m_childAgent;                           // +0x10
};

// ---- MOPP aabb cast ------------------------------------------------------------------------------------------
struct hkMoppAabbCastInput                    // built on the stack by hkMoppAgent::staticLinearCast
{
	hkVector4 m_from;                         // +0
	hkVector4 m_to;                           // +0x10
	hkVector4 m_extents;                      // +0x20 (half extents)
	const hkLinearCastCollisionInput* m_input;   // +0x30
	const hkCdBody_s010e0000* m_bodyA;                  // +0x34
	const hkCdBody_s010e0000* m_bodyB;                  // +0x38
};
struct hkAabbCastInput;
struct hkCdPointCollector_s0111_5400;
struct hkMoppAabbCastVirtualMachine_s0111_5400
{
	void aabbCast(const hkAabbCastInput& input, hkCdPointCollector_s0111_5400& collector, hkCdPointCollector_s0111_5400* startCollector);   // 0x01115400
};
struct hkMoppAabbCastVirtualMachine           // 0x30 bytes on the stack, never constructed explicitly
{
	uint32_t m_state[12];
	__forceinline void aabbCast(const hkMoppAabbCastInput& input, hkCdPointCollector_s010e0000& castCollector, hkCdPointCollector_s010e0000* startCollector)   // 0x01115400
	{ ((hkMoppAabbCastVirtualMachine_s0111_5400*)this)->aabbCast((const hkAabbCastInput&)input, (hkCdPointCollector_s0111_5400&)castCollector, (hkCdPointCollector_s0111_5400*)startCollector); }
};

// the null agent singleton (0x010CD8D0)
hkCollisionAgent* hkNullAgent_getNullAgent(); // 0x010cd8d0
