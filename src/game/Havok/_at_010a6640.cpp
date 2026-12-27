// hkWorldConstraintUtil::removeConstraint (Havok 3.1). In a file of its own: inside _at_010a0000.cpp the compiler
// swaps the two loads of the runtime-array length, and it does the same here with hkConstraintInstance.h's class (or
// with a copy of the parameter cast to another type).
#include "hkConstraintData.h"
#include "hkConstraintInstance.h"
#include "hkConstraintInternal.h"
#include "hkConstraintOwner.h"
#include "hkSimulationIsland.h"

extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned long n);

class hkConstraintInstance_s0109_f870m;
struct hkWorldConstraintUtil_s0109_f870m
{
	static void removeConstraint(hkConstraintInstance_s0109_f870m* c);   // 0x010A6640
};

// The instance under the name callers pass it by, with the members this function uses.
class hkConstraintInstance_s0109_f870m
{
public:
	virtual void destroy(int flags);                  // scalar deleting destructor
	unsigned short m_memSizeAndFlags;                 // +0x04
	short m_referenceCount;                           // +0x06
	hkConstraintOwner* m_owner;                       // +0x08
	char m_pad0c[0x18];                               // +0x0c
	hkConstraintInternal* m_internal;                 // +0x24
};

template <typename T>
class hkArray
{
public:
	T*  m_data;                                       // +0x00
	int m_size;                                       // +0x04
	int m_capacityAndFlags;                           // +0x08
};

// the parts of hkEntity the removal touches (the header leaves its constraint arrays untyped)
struct EntityArrays_s010a6640
{
	char m_pad00[0x70];
	hkConstraintInternal* m_masterData;               // +0x70
	int m_masterSize;                                 // +0x74
	int m_masterCapacity;                             // +0x78
	hkArray<hkConstraintInstance_s0109_f870m*> m_slaves;            // +0x7c
	hkArray<unsigned char> m_runtime;                 // +0x88
};

// @ 0x010a6640
void hkWorldConstraintUtil_s0109_f870m::removeConstraint(hkConstraintInstance_s0109_f870m* c)
{
	hkConstraintInternal* internal = c->m_internal;
	((hkSimulationIsland*)c->m_owner)->m_splitCheckRequested.m_bool = 1;
	unsigned char info[16];
	internal->m_data->getConstraintInfo(*(hkConstraintInfo*)info);
	c->m_owner->subConstraintInfo((hkConstraintInstance*)c, *(hkConstraintInfo*)info);
	c->m_owner = 0;

	unsigned short idx = internal->m_slaveIndex;
	EntityArrays_s010a6640* a = (EntityArrays_s010a6640*)internal->m_entities[1 - internal->m_whoIsMaster];
	hkArray<hkConstraintInstance_s0109_f870m*>& slave = a->m_slaves;
	int moved = (int)slave.m_data[slave.m_size - 1];
	slave.m_data[idx] = (hkConstraintInstance_s0109_f870m*)moved;
	slave.m_size--;
	((hkConstraintInstance_s0109_f870m*)moved)->m_internal->m_slaveIndex = idx;

	EntityArrays_s010a6640* b = (EntityArrays_s010a6640*)internal->m_entities[internal->m_whoIsMaster];
	void* dst = internal->m_runtime;
	int negOff = 0;
	if (dst)
	{
		negOff = -(int)internal->m_runtimeSize;
		char* src = (char*)dst + internal->m_runtimeSize;
		hkArray<unsigned char>& runtime = b->m_runtime;
		char* runtimeEnd = (char*)runtime.m_data + runtime.m_size;
		memmove(dst, src, runtimeEnd - src);
		runtime.m_size -= internal->m_runtimeSize;
		internal->m_runtime = 0;
	}
	c->m_internal = 0;

	int n = b->m_masterSize;
	hkConstraintInternal* end = b->m_masterData + n - 1;
	for (hkConstraintInternal* p = internal; p < end; ++p)
	{
		*p = p[1];
		((hkConstraintInstance_s0109_f870m*)p->m_constraint)->m_internal = p;
		p->m_runtime = p->m_runtime ? (void*)((char*)p->m_runtime + negOff) : 0;
	}
	b->m_masterSize--;

	if (c->m_memSizeAndFlags != 0)
	{
		c->m_referenceCount--;
		if (c->m_referenceCount == 0)
			c->destroy(1);
	}
}
