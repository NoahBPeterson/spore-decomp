// src/game/Havok/hkStiffSpringChainData.cpp -- split out of _at_01080000.cpp. File name from evidence: Havok names each source file after its class (hkStiffSpringChainData).
// Object file: Havok/_at_01080000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef094[];
extern "C" char g_14a1808[];
extern "C" char g_14a181c[];

#include "game/types.h"
#include <stddef.h>
#include <math.h>
#include <new>

// ---- items of slice s010813d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s010813d0 end

// ---- items of slice s01082350 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned __int64 __rdtsc();
extern "C" void* _AddressOfReturnAddress(void);
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_AddressOfReturnAddress)
typedef float hkReal;
// ---- items of slice s01082350 end

// ---- items of slice s01083400 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01083400 end

// ---- items of slice s01084cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01084cf0 end

// ---- items of slice s01088960 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01088960 end

// ---- items of slice s010898f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s010898f0 end

// ---- items of slice s0108a3f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0108a3f0 end

// ---- items of slice s0108b2f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0108b2f0 end

// ---- items of slice s0108e080 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0108e080 end

// ---- items of slice s0108eb30 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkConstraintData_s0108_eb30
{
public:
	virtual ~hkConstraintData_s0108_eb30();
	int m_memSizeAndFlags_userData[2];  // +0x04
};
class hkBool_s0108_eb30
{
public:
	hkBool_s0108_eb30() {}
	hkBool_s0108_eb30(bool b) : m_bool(b ? 1 : 0) {}
	unsigned char m_bool;
};
struct hkConstraintInfo_s0108_eb30
{
	int m_numSolverResults;    // +0x00
	int m_sizeOfSchema;        // +0x04
	int m_sizeOfRuntime;       // +0x08
	int m_numSolverResults2;   // +0x0c
};
struct RuntimeInfo
{
	int m_size;                // +0x00
	int m_numSolverResults;    // +0x04
};
class hkStiffSpringChainData : public hkConstraintData_s0108_eb30
{
public:
	void* m_infosData;       // +0x0c
	int m_infosSize;         // +0x10
	int m_infosCapacity;     // +0x14
	hkReal m_tau;            // +0x18
	hkReal m_damping;        // +0x1c
	hkReal m_cfm;            // +0x20
	virtual void getConstraintInfo(hkConstraintInfo_s0108_eb30& info) const;
	virtual void getRuntimeInfo(hkBool_s0108_eb30 wantRuntime, RuntimeInfo& info) const;
};
// ---- items of slice s0108eb30 end

// @ 0x0108fae0
void hkStiffSpringChainData::getRuntimeInfo(hkBool_s0108_eb30 wantRuntime, RuntimeInfo& info) const
{
	if (wantRuntime.m_bool) {
		int n = m_infosSize;
		info.m_numSolverResults = n;
		info.m_size = n * 8;
	} else {
		info.m_numSolverResults = 0;
		info.m_size = 0;
	}
}
