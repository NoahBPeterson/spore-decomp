// hkConstraintSolverSetup: jacobian element builders (Havok 3.1.0).
// Local structs carry members at the x86 offsets of the 32-bit binary (comments).
#include "game/types.h"
#include "hkConstraintInstance.h"

// ---------------------------------------------------------------------------
// The 1-byte bool these functions return through a hidden pointer: it needs the copy constructor and destructor,
// which the hkBool header does not declare.
struct hkSretBool_s010a4fb0
{
	unsigned char m_value;                        // +0x00
	hkSretBool_s010a4fb0() : m_value(0) {}
	hkSretBool_s010a4fb0(bool value) : m_value(value) {}
	hkSretBool_s010a4fb0(const hkSretBool_s010a4fb0& o) : m_value(o.m_value) {}
	hkSretBool_s010a4fb0& operator=(const hkSretBool_s010a4fb0& o) { m_value = o.m_value; return *this; }
	~hkSretBool_s010a4fb0() {}
};

struct hkArrayUtil_s0107
{
	static void _reserveMore(void* arrayBase, int elemSize);   // 0x0107F530
};

// hkArray<T> as used by internalAddJacobianElements (bit 31 of m_capacityAndFlags: memory not owned).
template <typename T>
class hkArray
{
public:
	T*    m_data;                                 // +0x00
	int   m_size;                                 // +0x04
	int   m_capacityAndFlags;                     // +0x08

	void pushBack(const T& e)
	{
		if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		}
		m_data[m_size++] = e;
	}
};

struct hkConstraintSolverResources;
struct hkConstraintSchemaInfo
{
	int   m_instance;                             // +0x00
	int   m_offset;                               // +0x04
	float m_value;                                // +0x08
};

// The solver resources block.  Absolute offsets matter (comments).
struct hkConstraintSolverResources
{
	int    m_w00;                                 // +0x00
	int    m_w04;                                 // +0x04
	void*  m_rec08;                               // +0x08 (0x48-byte record base)
	int    m_base0c;                              // +0x0c
	int    m_pad10[2];                            // +0x10
	int    m_limit18;                             // +0x18
	int    m_pad1c;                               // +0x1c
	int    m_limit20;                             // +0x20
	int    m_pad24;                               // +0x24
	int    m_limit28;                             // +0x28
	int*   m_p2c;                                 // +0x2c
	int    m_pad30[2];                            // +0x30
	int    m_limit38;                             // +0x38
	int*   m_p38;                                 // +0x3c
	int    m_pad40[2];                            // +0x40
	int    m_run48;                               // +0x48
	int    m_run4c;                               // +0x4c
};

// The record written into res->m_rec08.
struct hkJacobianElementRecord
{
	int   m_pad00[0x28 / 4];
	int   m_w28;                                  // +0x28
	int   m_w2c;                                  // +0x2c
	int   m_p30;                                  // +0x30
	int   m_p34;                                  // +0x34
	int   m_pad38[2];
	int   m_instance40;                           // +0x40
	int   m_w44;                                  // +0x44
};

struct hkConstraintSolverSetup
{
	static void internalAddJacobianElements(hkConstraintSolverResources& res,
	                                        hkConstraintInstance** instances,
	                                        int count,
	                                        hkArray<hkConstraintSchemaInfo>& schemas);
	static hkSretBool_s010a4fb0 internalIsMemoryOkForNewJacobianElements(hkConstraintSolverResources& res,
	                                                       hkConstraintInstance** instances,
	                                                       int count);
};

struct hkConstraintInfo { int m_maxSizeOfSchema; int m_sizeOfSchemas; int m_sizeOfJacobians; int m_numSolverResults; };
struct hkConstraintRuntimeCursor { int m_runtime; int m_jacobians; };

class hkConstraintInfoSource
{
public:
	virtual void v00();
	virtual void v04();
	virtual void v08();
	virtual void v0c();
	virtual void v10();
	virtual void v14();
	virtual void v18();
	virtual void buildJacobian(hkJacobianElementRecord& query, hkConstraintRuntimeCursor& cursor);   // +0x1c
	virtual void getConstraintInfo(hkConstraintInfo& info);                                          // +0x20
};

struct hkSolverMotion { char m_pad00[8]; int m_solverData; int m_pad0c; char m_transform[0x40]; };
struct hkSolverEntity { char m_pad00[0x3c]; float m_allowedError; char m_pad40[0x18]; hkSolverMotion* m_motion; };
struct hkSolverAtom { int m_pad00; hkSolverEntity* m_entities[2]; char m_pad0c[0xc]; int m_userData; };
struct hkSolverStream { char m_pad00[0x2c]; int* m_cursor; char m_pad30[0x10 - 4]; };

static __forceinline hkConstraintSchemaInfo& ExpandOne(hkArray<hkConstraintSchemaInfo>& list)
{
	if (list.m_size == (list.m_capacityAndFlags & 0x3fffffff))
		hkArrayUtil_s0107::_reserveMore(&list, sizeof(hkConstraintSchemaInfo));
	return list.m_data[list.m_size++];
}

// @ 0x010a4e40
void hkConstraintSolverSetup::internalAddJacobianElements(
	hkConstraintSolverResources& res,
	hkConstraintInstance** instances,
	int count,
	hkArray<hkConstraintSchemaInfo>& schemas)
{
	hkConstraintRuntimeCursor cursor;
	cursor.m_runtime = res.m_run48;
	hkConstraintInstance** const end = instances + count;
	hkJacobianElementRecord* const query = (hkJacobianElementRecord*)res.m_rec08;
	for (; instances < end; instances++)
	{
		const int group = (*instances)->m_priority[0] == 4;
		hkSolverEntity** const entities = ((hkSolverAtom*)(*instances)->m_internal)->m_entities;
		char* const transformA = entities[0]->m_motion->m_transform;
		char* const transformB = entities[1]->m_motion->m_transform;
		query->m_w28 = *(int*)(transformA - 8) + res.m_base0c;
		query->m_w2c = *(int*)(transformB - 8) + res.m_base0c;
		query->m_p30 = (int)transformA;
		query->m_p34 = (int)transformB;
		query->m_instance40 = (int)*instances;
		query->m_w44 = ((hkSolverAtom*)(*instances)->m_internal)->m_userData;

		hkConstraintSchemaInfo& schema = ExpandOne(schemas);
		schema.m_instance = (int)*instances;
		int** const slot = &((hkSolverStream*)((char*)&res + group * 0x10))->m_cursor;
		schema.m_offset = (int)*slot;
		const float errorA = entities[0]->m_allowedError;
		const float errorB = entities[1]->m_allowedError;
		schema.m_value = errorA < errorB ? errorA : errorB;

		cursor.m_jacobians = (int)*slot;
		((hkConstraintInfoSource*)(*instances)->m_data)->buildJacobian(*query, cursor);
		res.m_run48 = cursor.m_runtime;
		*slot = (int*)cursor.m_jacobians;

		hkConstraintInfo info;
		((hkConstraintInfoSource*)(*instances)->m_data)->getConstraintInfo(info);
		res.m_run4c += info.m_numSolverResults * 4;
	}
	*res.m_p2c = 0x400;
	*res.m_p38 = 0x400;
}

// @ 0x010a4fb0
hkSretBool_s010a4fb0 hkConstraintSolverSetup::internalIsMemoryOkForNewJacobianElements(
	hkConstraintSolverResources& res,
	hkConstraintInstance** instances,
	int count)
{
	int used[2];
	used[0] = (int)res.m_p2c;
	used[1] = (int)res.m_p38;
	unsigned run48 = (unsigned)res.m_run48;
	unsigned run4c = (unsigned)res.m_run4c;
	hkConstraintInstance** const end = instances + count;
	for (; instances < end; instances++)
	{
		hkConstraintInfo info;
		((hkConstraintInfoSource*)(*instances)->m_data)->getConstraintInfo(info);
		run48 += (unsigned)info.m_sizeOfSchemas;
		run4c += (unsigned)info.m_numSolverResults * 4;
		used[(unsigned char)(*instances)->m_priority[0] < 4 ? 0 : 1] += info.m_sizeOfJacobians;
	}
	if (run48 <= (unsigned)res.m_limit18 && run4c <= (unsigned)res.m_limit20 && (unsigned)(used[0] + 4) <= (unsigned)res.m_limit28 && (unsigned)(used[1] + 4) <= (unsigned)res.m_limit38)
		return hkSretBool_s010a4fb0(true);
	return hkSretBool_s010a4fb0(false);
}
