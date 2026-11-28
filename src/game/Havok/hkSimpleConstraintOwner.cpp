// src/game/Havok/hkSimpleConstraintOwner.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkSimpleConstraintOwner).
// Object file: Havok/_at_01090000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a1b88[];
extern "C" char g_14a1b90[];
extern "C" char g_14a1c08[];

#include "game/types.h"
#include <math.h>
#include <new>
#include <intrin.h>
#include <stddef.h>

// unnamed retail callees and globals (address in the comment)
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
#pragma intrinsic(fabs)



// ---- items of slice s0109f870 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct hkConstraintInstance_s0109_f870;
class hkSimpleConstraintOwner_s0109_f870
{ public:
	virtual void* destroy(unsigned flags);               // 0 (scalar deleting destructor)
virtual void v1();
virtual void v2();
	virtual void addConstraintInfo(hkConstraintInstance_s0109_f870* c, struct hkConstraintInfo_s0109_f870& info);   // 3, 0x0109F9C0
	virtual void subConstraintInfo(hkConstraintInstance_s0109_f870* c, struct hkConstraintInfo_s0109_f870& info);   // 4, 0x0109F900
	int m_pad4;                                         // +4
	int m_maxSizeOfJacobians;                           // +8
	int m_sizeOfJacobians;                              // +0xc
	int m_sizeOfSchemas;                                // +0x10
	int m_numMotionInfo;                                // +0x14 (inferred, addMotionInfo/subMotionInfo)
	int m_numSolverResults;                             // +0x18
};
struct hkConstraintInfo_s0109_f870 { int m_maxSizeOfJacobians, m_sizeOfJacobians, m_sizeOfSchemas, m_numSolverResults; };
// ---- items of slice s0109f870 end

// @ 0x0109f900
void hkSimpleConstraintOwner_s0109_f870::subConstraintInfo(hkConstraintInstance_s0109_f870*, hkConstraintInfo_s0109_f870& info)
{
	m_sizeOfJacobians -= info.m_sizeOfJacobians;
	m_sizeOfSchemas -= info.m_sizeOfSchemas;
	m_numSolverResults -= info.m_numSolverResults;
}
