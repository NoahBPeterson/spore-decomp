// src/game/Havok/hkBvTreeAgent.cpp -- hkBvTreeAgent's constructor and its creation functions (Havok 3.1, cl 13.10).
// Kept apart from hkMoppAgent's functions in _at_010e0000.cpp: retail compiled those without seeing this constructor
// (0x010e1c00 saves a register across the call that the constructor does not touch).

#include "types.h"
#include <stddef.h>
#include <math.h>
#include <string.h>
#include <new>
#include "_at_010e0000/hk31_b005_mig.h"
#include "_at_010e0000/hkContactPoint.h"
#include "_at_010e0000/hk31_agents_mig.h"

// hkVector4::setAll
static __forceinline void hkSetReal4(hkVector4& v, hkReal r) { v.x = r; v.y = r; v.z = r; v.w = r; }

// @ 0x010e21a0 ??0hkBvTreeAgent@@QAE@PAVhkContactMgr@@@Z
hkBvTreeAgent::hkBvTreeAgent(hkContactMgr* mgr)
	: hkCollisionAgent(mgr)
{
	m_collisionPartners.m_capacityAndFlags = (int)0x80000000;
	m_collisionPartners.m_data = 0;
	m_collisionPartners.m_size = 0;
	hkSetReal4(m_cachedAabb.m_max, 3.40282e+38f);
	hkSetReal4(m_cachedAabb.m_min, 3.40282e+38f);
}

// @ 0x010e21f0
hkCollisionAgent* hkBvTreeAgent::createShapeBvAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
{
	return new hkBvTreeAgent(mgr, InlineInit());
}
