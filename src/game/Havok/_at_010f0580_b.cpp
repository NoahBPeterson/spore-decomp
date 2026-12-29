// Functions near 0x010f0580 whose own source file is not known yet.
#include "types.h"
#include <stddef.h>
#include <math.h>

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

inline void* operator new(unsigned int, void* p) throw() { return p; }

extern unsigned long g_hkThreadMemoryTls;                 // 0x016e4174
void* g_hkMemoryInstance;                          // 0x016e4178

enum { HK_MEMORY_CLASS_ARRAY = 0x14 };
class hkThreadMemory
{
public:
	virtual void tm0();
	virtual void tm1();
	virtual void tm2();
	virtual void* onStackOverflow(int nbytes);   // 3 (+0xc)
	virtual void onStackUnderflow(void* p);      // 4 (+0x10)

	void deallocateChunk(void* p, int nbytes, int cl);   // 0x0107db10

	static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }

	__forceinline void* allocateStack(int nbytes)
	{
		int size = (nbytes + 0x10) & ~0xf;
		char* current = m_stackCurrent;
		char* next = current + size;
		if (next <= m_stackEnd)
		{
			m_stackCurrent = next;
			return current;
		}
		return onStackOverflow(size);
	}
	__forceinline void deallocateStack(void* p)
	{
		m_stackCurrent = (char*)p;
		if ((char*)p == m_stackBase)
			onStackUnderflow(p);
	}

	int m_pad04[7];
	char* m_stackCurrent;   // +0x20
	char* m_stackPrev;      // +0x24
	char* m_stackBase;      // +0x28
	char* m_stackEnd;       // +0x2c
};

struct hkArrayUtil_s0107
{
	static void _reserveExactly(void* arrayBase, int numElem, int elemSize);   // 0x0107f4a0
	static void _reserveMore(void* arrayBase, int elemSize);                   // 0x0107f530
};

template <typename T>
class hkArray
{
public:
	enum { CAPACITY_MASK = 0x3fffffff };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
	int getSize() const { return m_size; }
	T* begin() { return m_data; }
	const T* begin() const { return m_data; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	__forceinline void pushBack(const T& t)
	{
		if (m_size == (m_capacityAndFlags & CAPACITY_MASK))
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		m_data[m_size] = t;
		m_size++;
	}
	__forceinline T& expandOne()
	{
		if (m_size == (m_capacityAndFlags & CAPACITY_MASK))
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		return m_data[m_size++];
	}
};

template <typename T>
struct hkLocalBuffer
{
	__forceinline explicit hkLocalBuffer(int n) { m_p = (T*)hkThreadMemory::getInstance().allocateStack(n * (int)sizeof(T)); }
	__forceinline ~hkLocalBuffer() { hkThreadMemory::getInstance().deallocateStack(m_p); }
	T* begin() { return m_p; }
	T* m_p;
};

template <typename T>
class hkFixedArray
{
public:
	T* m_data;   // +0x00
	int m_size;  // +0x04
};

struct hkStepInfo
{
	float m_startTime;      // +0x00
	float m_endTime;        // +0x04
	float m_deltaTime;      // +0x08
	float m_invDeltaTime;   // +0x0c
};

class hkWorld_s00ae_f610;
struct hkEntity;

struct hkProcessCollisionInput
{
	int m_00;                            // +0x00
	int m_04;                            // +0x04
	int m_08;                            // +0x08
	char m_0c;                           // +0x0c
	char m_pad0d[3];
	hkStepInfo m_stepInfo;               // +0x10
	int m_20;                            // +0x20
	int m_24;                            // +0x24
	void* m_28;                          // +0x28
	char m_pad2c[0x3030 - 0x2c];
	int m_3030;                          // +0x3030
	int m_3034;                          // +0x3034
	int m_3038;                          // +0x3038
	int m_303c;                          // +0x303c
};

struct hkAgentNnEntry
{
	int m_00;                            // +0x00
	int m_04;
	signed char m_08;                    // +0x08
	char m_pad09[7];
	void* m_10;                          // +0x10 (object with the virtual manifold callback)
	int m_14;                            // +0x14
	int m_18;                            // +0x18
};

struct hkConstraintSchemaInfo
{
	void* m_00;      // +0x00 (points at the constraint schema; +0x18 = priority byte, +0x24 = agent)
	int m_04;        // +0x04
	float m_08;      // +0x08
};
typedef char hkConstraintSchemaInfo_size_check[(sizeof(hkConstraintSchemaInfo) == 0xc) ? 1 : -1];

__declspec(align(16)) struct hkAgentNnMachine_ProcessAgentContext
{
	void* m_data;               // +0x00
	int m_pad04[11];            // +0x04 .. +0x30
	char m_buffer[0x3004];      // +0x30 .. +0x3034
	int m_3034;                 // +0x3034
	int m_pad38[2];             // +0x3038
	int m_3040;                 // +0x3040
};

class hkRotation_s010a6b50;
class hkVector4_s00b6_5b10
{
public:
	void setRotatedDir(const hkRotation_s010a6b50& rot, const hkVector4_s00b6_5b10& dir);   // 0x10814a0
};

class hkVector4Stub
{
public:
	__forceinline void setRotatedDir(const void* rot, const void* dir)   // 0x10814a0
	{
		((hkVector4_s00b6_5b10*)this)->setRotatedDir(*(const hkRotation_s010a6b50*)rot, *(const hkVector4_s00b6_5b10*)dir);
	}
};

__declspec(align(16)) struct hkContinuousSimulation_ToiEntry
{
	float m_time;      // +0x00
	void* m_a;         // +0x04 (entity that owns the manifold)
	void* m_b;         // +0x08
	int m_0c;          // +0x0c
	int m_10;          // +0x10
	int m_14;          // +0x14
	int m_18;          // +0x18
	int m_1c;          // +0x1c
	int m_20;          // +0x20
	int m_24;          // +0x24
	int m_28;          // +0x28
	int m_2c;          // +0x2c
	int m_30;          // +0x30
	int m_34;          // +0x34
	int m_38;          // +0x38
	int m_3c;          // +0x3c
};
typedef char hkContinuousSimulation_ToiEntry_size_check[(sizeof(hkContinuousSimulation_ToiEntry) == 0x40) ? 1 : -1];

__forceinline void hkToiEntryMoveLast(hkContinuousSimulation_ToiEntry& d, const hkContinuousSimulation_ToiEntry& s)
{
	d.m_time = s.m_time;
	d.m_a = s.m_a;
	d.m_b = s.m_b;
	d.m_0c = s.m_0c;
	d.m_10 = s.m_10;
	d.m_14 = s.m_14;
	d.m_18 = s.m_18;
	d.m_20 = s.m_20;
	d.m_24 = s.m_24;
	d.m_28 = s.m_28;
	d.m_2c = s.m_2c;
	d.m_30 = s.m_30;
	d.m_34 = s.m_34;
	d.m_38 = s.m_38;
	d.m_3c = s.m_3c;
}

struct hkContactPointRemovedEvent
{
	unsigned short m_00;   // +0x00 (0xffff)
	unsigned short m_pad02;
	void* m_04;            // +0x04
	void* m_08;            // +0x08
	void* m_0c;            // +0x0c
	int m_10;              // +0x10
	int m_14;              // +0x14
};

enum hkStepResult { HK_STEP_RESULT_NONE = 0, HK_STEP_RESULT_SUCCESS = 1, HK_STEP_RESULT_QUIT = 2 };

class hkWorld_s00ae_f610
{
public:
	int m_00;             // +0x00
	int m_04;
	int m_08;
	float m_0c;           // +0x0c (current time)
	int m_10;
	int m_14;
	float m_18;           // +0x18 (till)
	int m_1c;
	int m_20;
	char m_pad24[0x78 - 0x24];
	void* m_78;           // +0x78 (step-info holder)
	char m_pad7c[0x88 - 0x7c];
	int m_88;             // +0x88
	int m_8c;             // +0x8c (active ToI counter)
	int m_90;
	char m_94;            // +0x94
	char m_pad95[0x170 - 0x95];
	int m_170;            // +0x170 (world step info)
	int m_174;
	int m_178;
	int m_17c;

	void executePendingOperations();   // 0x1082bf0
};

class hkContinuousSimulation
{
public:
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
	virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
	virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void toiEvent(hkWorld_s00ae_f610* world, hkContinuousSimulation_ToiEntry* event, int a3);   // +0x40

	hkStepResult handleAllToisTill(hkWorld_s00ae_f610* world, float till);   // 0x010f0830
	void addToiEvent(hkProcessCollisionInput* input, hkAgentNnEntry* agent);   // 0x010f0b00
	void FUN_010f0bb0(void** entities, int numEntities);                        // 0x010f0bb0

	int m_04;                              // +0x04
	int m_08;                              // +0x08
	int m_0c;
	int m_10;
	int m_14;
	hkArray<hkContinuousSimulation_ToiEntry> m_events;   // +0x18
	int m_24;
	int m_28;                              // +0x28
};

// @ 0x010f0610 hkLs_sortSchemasOfFixedEntitiesFirst

// @ 0x010f06d0 hkLs_sortSchemasOfFrozenEntitiesFirst
struct hkSortEntity { char m_pad00[0x94]; unsigned short m_stateIndex; };
struct hkSortPair { void* m_pad00; hkSortEntity* m_entities[2]; };
struct hkSortConstraint { char m_pad00[0x24]; hkSortPair* m_pair; };
struct hkSortSchema { hkSortConstraint* m_constraint; int m_schema; int m_allowedPenetrationDepth; };
struct hkEntityStates { unsigned char* m_data; };
void hkLs_sortSchemasOfFrozenEntitiesFirst(hkArray<hkSortSchema>& schemas, int& numFixed, hkEntityStates& states)
{
	for (int i = numFixed; i < schemas.m_size; i++)
	{
		hkSortEntity* const* e = schemas.m_data[i].m_constraint->m_pair->m_entities;
		if (states.m_data[e[0]->m_stateIndex] == 8 && states.m_data[e[1]->m_stateIndex] == 8)
		{
			int at = numFixed++; hkSortSchema& src = schemas.m_data[i]; hkSortSchema& dst = schemas.m_data[at]; hkSortSchema tmp = dst; dst = src; src = tmp;
		}
	}
}

// @ 0x010f0790 hkLs_copyVelocitiesToAccumulators
extern "C" void hkLs_copyVelocitiesToAccumulators(void* resources, hkArray<hkEntity*>& entities)
{
	for (int i = 0; i < entities.m_size; i++)
	{
		hkEntity* e = entities.m_data[i];
		_ReadWriteBarrier();   // pins the entity load before the motion deref: cl 71 then reuses the dying m_data register (eax) for the entity, as retail does
		char* motion = *(char**)((char*)e + 0x58);
		char* acc = (char*)(*(int*)(motion + 8) + *(int*)((char*)resources + 0xc));

		*(int*)(acc + 0x10) = *(int*)(motion + 0xd0);
		*(int*)(acc + 0x14) = *(int*)(motion + 0xd4);
		*(int*)(acc + 0x18) = *(int*)(motion + 0xd8);
		*(int*)(acc + 0x1c) = *(int*)(motion + 0xdc);
		if (*(char*)(acc + 0xc) != 0)
		{
			*(int*)(acc + 0x20) = *(int*)(motion + 0xe0);
			*(int*)(acc + 0x24) = *(int*)(motion + 0xe4);
			*(int*)(acc + 0x28) = *(int*)(motion + 0xe8);
			*(int*)(acc + 0x2c) = *(int*)(motion + 0xec);
		}
		else
		{
			((hkVector4Stub*)(acc + 0x20))->setRotatedDir(acc + 0x50, motion + 0xe0);   // 0x10814a0
		}
	}
}

class hkRigidBody_s00ae_f610;
struct hkWorldCallbackUtil { static void fireContactPointRemoved(hkWorld_s00ae_f610* world, hkContactPointRemovedEvent& event); };          // 0x0109f160
struct hkEntityCallbackUtil { static void fireContactPointRemovedInternal(hkRigidBody_s00ae_f610* entity, hkContactPointRemovedEvent& event); };   // 0x0109e8e0

// The time of impact event as the removal copies it: member by member.
struct hkToiBody
{
	char m_pad00[8];
	hkWorld_s00ae_f610* m_world;        // +0x08
	char m_pad0c[0xa0 - 0x0c];
	void* m_extendedListeners;          // +0xa0
	char m_pada4[0xcc - 0xa4];
	unsigned int m_uid;                 // +0xcc
};
struct hkToiVector4
{
	float x, y, z, w;
	__forceinline hkToiVector4& operator=(const hkToiVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct hkToiProperties
{
	int m_00, m_04, m_08;
	__forceinline hkToiProperties& operator=(const hkToiProperties& p) { m_00 = p.m_00; m_04 = p.m_04; m_08 = p.m_08; return *this; }
};
__declspec(align(16)) struct hkToiContactPoint { hkToiVector4 m_position; hkToiVector4 m_separatingNormal; };
struct hkToiEvent
{
	float m_time;                       // +0x00
	hkToiBody* m_entities[2];           // +0x04
	int m_separatingVelocity;           // +0x0c
	hkToiProperties m_properties;       // +0x10
	hkToiContactPoint m_contactPoint;   // +0x20
	__forceinline hkToiEvent& operator=(const hkToiEvent& event)
	{
		m_time = event.m_time;
		for (int i = 0; i != 2; ++i)
			m_entities[i] = event.m_entities[i];
		m_separatingVelocity = event.m_separatingVelocity;
		m_properties = event.m_properties;
		m_contactPoint = event.m_contactPoint;
		return *this;
	}
};
struct hkToiEventArray
{
	hkToiEvent* m_data;                 // +0x00
	int m_size;                         // +0x04
	__forceinline hkToiEvent& operator[](int i) { return m_data[i]; }
	__forceinline void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
};
// the step info with the constructor that also computes 1 / delta
struct hkToiStepInfo : public hkStepInfo
{
	__forceinline hkToiStepInfo(float startTime, float endTime)
	{
		m_startTime = startTime;
		m_endTime = endTime;
		m_deltaTime = endTime - startTime;
		m_invDeltaTime = (m_deltaTime == 0.0f) ? 0.0f : 1.0f / m_deltaTime;
	}
};
// the ids of an event's two entities; they decide between events at the same time
struct hkToiEntityIds
{
	unsigned int m_a, m_b;
	__forceinline hkToiEntityIds(const hkToiEvent& event) : m_a(event.m_entities[0]->m_uid), m_b(event.m_entities[1]->m_uid) {}
	__forceinline bool operator<(const hkToiEntityIds& other) const { return m_a < other.m_a || (m_a == other.m_a && m_b < other.m_b); }
};
__forceinline hkToiEventArray& hkGetToiEvents(hkContinuousSimulation* simulation) { return (hkToiEventArray&)simulation->m_events; }

// @ 0x010f0830
hkStepResult hkContinuousSimulation::handleAllToisTill(hkWorld_s00ae_f610* world, float till)
{
	for (;;)
	{
		// the earliest event; of two at the same time the one with the smaller entity ids
		float minTime = till;
		int minIndex = -1;
		for (int i = 0; i < hkGetToiEvents(this).m_size; i++)
		{
			if (minTime > hkGetToiEvents(this)[i].m_time)
			{
				minTime = hkGetToiEvents(this)[i].m_time;
				minIndex = i;
			}
			else if (hkGetToiEvents(this)[i].m_time == minTime && minIndex != -1)
			{
				hkToiEntityIds ids(hkGetToiEvents(this)[i]);
				hkToiEntityIds minIds(hkGetToiEvents(this)[minIndex]);
				if (ids < minIds)
				{
					minTime = hkGetToiEvents(this)[i].m_time;
					minIndex = i;
				}
			}
		}
		if (minIndex < 0)
			return HK_STEP_RESULT_NONE;

		hkToiEvent event = hkGetToiEvents(this)[minIndex];
		hkGetToiEvents(this).removeAt(minIndex);

		world->m_0c = event.m_time;
		hkToiStepInfo stepInfo(event.m_time, world->m_18);
		(hkStepInfo&)world->m_170 = stepInfo;
		*(hkStepInfo*)((char*)world->m_78 + 0x10) = stepInfo;

		world->m_8c++;
		toiEvent(world, (hkContinuousSimulation_ToiEntry*)&event, m_08);

		hkContactPointRemovedEvent removed;
		removed.m_00 = 0xffff;
		removed.m_04 = &event.m_properties;
		removed.m_08 = event.m_entities[0];
		removed.m_0c = event.m_entities[1];
		removed.m_14 = event.m_properties.m_08;
		hkWorldCallbackUtil::fireContactPointRemoved(event.m_entities[0]->m_world, removed);
		if (event.m_entities[0]->m_extendedListeners)
			hkEntityCallbackUtil::fireContactPointRemovedInternal((hkRigidBody_s00ae_f610*)event.m_entities[0], removed);
		if (event.m_entities[1]->m_extendedListeners)
			hkEntityCallbackUtil::fireContactPointRemovedInternal((hkRigidBody_s00ae_f610*)event.m_entities[1], removed);

		if (--world->m_8c == 0 && world->m_88 != 0 && world->m_94 == 0)
			world->executePendingOperations();
		m_28++;
		if (((int*)g_hkMemoryInstance)[1] == 1)
			return HK_STEP_RESULT_QUIT;
	}
}

// @ 0x010f0b00 hkContinuousSimulation::addToiEvent
void hkContinuousSimulation::addToiEvent(hkProcessCollisionInput* input, hkAgentNnEntry* agent)
{
	hkContinuousSimulation_ToiEntry& event = m_events.expandOne();
	event.m_time = (float&)input->m_3034;
	event.m_0c = input->m_3030;
	event.m_20 = *(int*)((char*)input + 0x10);
	event.m_24 = *(int*)((char*)input + 0x14);
	event.m_28 = *(int*)((char*)input + 0x18);
	event.m_2c = *(int*)((char*)input + 0x1c);
	event.m_30 = *(int*)((char*)input + 0x20);
	event.m_34 = *(int*)((char*)input + 0x24);
	event.m_38 = *(int*)((char*)input + 0x28);
	event.m_3c = *(int*)((char*)input + 0x2c);
	event.m_a = (void*)(*(int*)(agent->m_14 + 0x10) + agent->m_14);
	event.m_b = (void*)(*(int*)(agent->m_18 + 0x10) + agent->m_18);
	event.m_10 = input->m_3038;
	event.m_14 = input->m_303c;
	event.m_18 = (int)agent->m_10;
}

class Dummy;
template<class KEY> class hkPointerMapBase {                        // defined in Havok/hkPointerMapBase.cpp
public:
	KEY* mTable;       // +0x00
	int  mCount;       // +0x04
	int  mMask;        // +0x08
	hkPointerMapBase();                      // 0x0107de00
	~hkPointerMapBase();                     // 0x0107de50
	void insert(KEY key, KEY value);         // 0x0107de70
	Dummy* findKey(KEY key) const;           // 0x0107def0
	void FUN_0107e5b0(int numElements);      // 0x0107e5b0 (reserve)
	__forceinline bool isValid(Dummy* it) const { return (int)it <= mMask; }
};
// Drops the time of impact events that involve one of the entities, after telling the listeners that the contact is gone.
// @ 0x010f0bb0
void hkContinuousSimulation::FUN_010f0bb0(void** entities, int numEntities)
{
	hkToiEventArray& events = (hkToiEventArray&)m_events;
	if (events.m_size == 0)
		return;

	hkPointerMapBase<unsigned long> map;
	map.FUN_0107e5b0(numEntities);
	for (int i = 0; i < numEntities; i++)
		map.insert((unsigned long)entities[i], 0);

	for (int i = 0; i < events.m_size; i++)
	{
		hkToiEvent& event = events.m_data[i];
		Dummy* const itA = map.findKey((unsigned long)event.m_entities[0]);
		Dummy* const itB = map.findKey((unsigned long)event.m_entities[1]);
		if (map.isValid(itA) || map.isValid(itB))
		{
			hkContactPointRemovedEvent removed;
			removed.m_00 = 0xffff;
			removed.m_04 = &event.m_properties;
			removed.m_08 = event.m_entities[0];
			removed.m_0c = event.m_entities[1];
			removed.m_14 = event.m_properties.m_08;
			hkWorldCallbackUtil::fireContactPointRemoved(event.m_entities[0]->m_world, removed);
			if (event.m_entities[0]->m_extendedListeners)
				hkEntityCallbackUtil::fireContactPointRemovedInternal((hkRigidBody_s00ae_f610*)event.m_entities[0], removed);
			if (event.m_entities[1]->m_extendedListeners)
				hkEntityCallbackUtil::fireContactPointRemovedInternal((hkRigidBody_s00ae_f610*)event.m_entities[1], removed);
			events.removeAt(i);
			i--;
		}
	}
}

struct hkSweptTransformUtil
{
	static void lerp2(void* out, float t, const void* from);   // 0x1209c50
};

// @ 0x010f0e90 hkLs_areVelocitiesOk

struct hkVelocitySnapshot
{
	int m_00, m_04, m_08, m_0c, m_10, m_14, m_18, m_1c;
};
typedef char hkVelocitySnapshot_size_check[(sizeof(hkVelocitySnapshot) == 0x20) ? 1 : -1];

