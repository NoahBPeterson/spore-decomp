// Functions near 0x010fadd0 whose own source file is not known yet.
#include "types.h"
#include <stddef.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);

typedef uint32_t hkUint32;
typedef uint16_t hkUint16;
typedef hkUint16 BpInt;

inline void* operator new(unsigned int, void* p) throw() { return p; }

extern unsigned long g_hkThreadMemoryTls;           // 0x016e4174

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

	hkUint32 m_pad04[7];
	char* m_stackCurrent;   // +0x20
	char* m_stackPrev;      // +0x24
	char* m_stackBase;      // +0x28
	char* m_stackEnd;       // +0x2c
};

template <typename T>
class hkArray
{ public:
	enum { CAPACITY_MASK = 0x3fffffff };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
	hkArray(T* buffer, int size, int capacity) : m_data(buffer), m_size(size), m_capacityAndFlags(capacity | (int)0x80000000) {}
	__forceinline ~hkArray()
	{
		if (m_capacityAndFlags >= 0)
			hkThreadMemory::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & CAPACITY_MASK) * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	int getSize() const { return m_size; }
	T* begin() { return m_data; }
	const T* begin() const { return m_data; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	__forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size++; }
	// Inserts every element of src before index (0x010fbb80 for hkArray<hkClass*>).
	void insertAt(int index, const hkArray<T>& src);
};

template <typename T>
struct hkLocalArray : hkArray<T>
{
	__forceinline explicit hkLocalArray(int n)
	{
		this->m_data = (T*)hkThreadMemory::getInstance().allocateStack(n * (int)sizeof(T));
		this->m_capacityAndFlags = n | (int)0x80000000;
		m_localMemory = this->m_data;
	}
	__forceinline ~hkLocalArray() { hkThreadMemory::getInstance().deallocateStack(m_localMemory); }
	T* m_localMemory;
};

template <typename T>
struct hkLocalBuffer
{
	__forceinline explicit hkLocalBuffer(int n) { m_p = (T*)hkThreadMemory::getInstance().allocateStack(n * (int)sizeof(T)); }
	__forceinline ~hkLocalBuffer() { hkThreadMemory::getInstance().deallocateStack(m_p); }
	T* begin() { return m_p; }
	T* m_p;
};

typedef float hkReal;
__declspec(align(16)) struct hkVector4
{
	hkReal x, y, z, w;
	__forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
	__forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
	__forceinline void setMin4(const hkVector4& a, const hkVector4& b)
	{
		x = (a.x < b.x) ? a.x : b.x;
		y = (a.y < b.y) ? a.y : b.y;
		z = (a.z < b.z) ? a.z : b.z;
		w = (a.w < b.w) ? a.w : b.w;
	}
	__forceinline void setMax4(const hkVector4& a, const hkVector4& b)
	{
		x = (a.x > b.x) ? a.x : b.x;
		y = (a.y > b.y) ? a.y : b.y;
		z = (a.z > b.z) ? a.z : b.z;
		w = (a.w > b.w) ? a.w : b.w;
	}
	__forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
};
class hkAabb
{
public:
	hkVector4 m_min;
	hkVector4 m_max;
};

union hkVectorIntUnion4
{
	hkVector4 v;
	hkUint32 i[4];
};
static __forceinline void hkConvertToUint16(hkVector4& v, hkUint16* out)
{
	v.x += 65536.0f;
	v.y += 65536.0f;
	v.z += 65536.0f;
	v.w += 65536.0f;
	hkVectorIntUnion4 u;
	u.v = v;
	out[0] = hkUint16(u.i[0] >> 7);
	out[1] = hkUint16(u.i[1] >> 7);
	out[2] = hkUint16(u.i[2] >> 7);
	out[3] = hkUint16(u.i[3] >> 7);
}

namespace hkAlgorithm
{
	template <typename T> struct less
	{
		bool operator()(const T& a, const T& b) const { return a < b; }
	};
}

class hkBool
{
public:
	hkBool() {}
	hkBool(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
private:
	char m_bool;
};
class hkBroadPhaseHandle
{
public:
	hkUint32 m_id;   // +0 (index of the node)
};
class hkBroadPhaseHandlePair
{
public:
	hkBroadPhaseHandle* m_a;
	hkBroadPhaseHandle* m_b;
};
class hkReferencedObject
{
public:
	virtual ~hkReferencedObject();
	hkUint16 m_memSizeAndFlags;   // +4
	hkUint16 m_referenceCount;    // +6
};
class hkBroadPhase : public hkReferencedObject
{
public:
	hkUint32 m_type;              // +8 (padding up to the aligned members at +0x10)
};

struct hkArrayUtil
{
	static void _reserveExactly(void* arrayBase, int numElem, int elemSize);   // 0x0107f4a0
	// Shrinks the array into its inplace storage (or a smaller block) once its size halves.
	static void _reduce(void* arrayBase, int elemSize, void* inplaceStorage, int inplaceCapacity);   // 0x0107f5d0
};

class hkClass;

class hk3AxisSweep : public hkBroadPhase
{
public:
	struct hkBpEndPoint
	{
		BpInt m_value;       // +0 (bit 0 set = max endpoint)
		BpInt m_nodeIndex;   // +2
		bool operator<(const hkBpEndPoint& o) const { return m_value < o.m_value; }
	};
	struct hkBpNode
	{
		BpInt min_y;                       // +0
		BpInt min_z;                       // +2
		BpInt max_y;                       // +4
		BpInt max_z;                       // +6
		BpInt min_x;                       // +8
		BpInt max_x;                       // +a
		hkBroadPhaseHandle* m_handle;      // +c (bit 0 set = marker)
	};
	struct hkBpMarker
	{
		BpInt m_nodeIndex;                         // +0
		BpInt m_value;                             // +2
		hkArray<BpInt> m_overlappingObjects;       // +4
	};
	struct hkBpAxis
	{
		hkArray<hkBpEndPoint> m_endPoints;
		// Merges the sorted batch of numNew new endpoints (at the end of the array) into the sorted old ones.
		void mergeBatch(hkBpNode* nodes, int oldNumEndPoints, int numNew, int axis, hkBpEndPoint* tmpBuffer);   // 0x010f4f50
		// Drops every endpoint of a removed node, given the per-node relocation table of removeObjectBatch.
		void removeBatch(hkBpNode* nodes, int axis, const hkArray<int>& nodeRelocations);   // 0x010f5620
	};

	virtual void addObjectBatch(hkArray<hkBroadPhaseHandle*>& addObjectList, hkArray<hkAabb>& addAabbList,
	                            hkArray<hkBroadPhaseHandlePair>& newPairs);
	virtual void removeObjectBatch(hkArray<hkBroadPhaseHandle*>& removeObjectList,
	                               hkArray<hkBroadPhaseHandlePair>& newPairs);
	void queryBatchAabbSub(hkUint32* bitField, hkArray<hkBroadPhaseHandlePair>& pairsOut, hkBool addPairs) const;   // 0x010f9ac0

	hkVector4 m_offsetLow;              // +0x10
	hkVector4 m_offsetHigh;             // +0x20
	hkVector4 m_scale;                  // +0x30
	hkArray<hkBpNode> m_nodes;          // +0x40
	hkBpAxis m_axis[3];                 // +0x4c
	int m_numMarkers;                   // +0x70
	int m_ld2NumMarkers;                // +0x74
	hkBpMarker* m_markers;              // +0x78
};
typedef char hk3AxisSweep_layout_check[(offsetof(hk3AxisSweep, m_nodes) == 0x40 && offsetof(hk3AxisSweep, m_markers) == 0x78) ? 1 : -1];

void quickSortRecursiveEndPoints(hk3AxisSweep::hkBpEndPoint* pArr, int d, int h,
                                 hkAlgorithm::less<hk3AxisSweep::hkBpEndPoint> cmpLess);   // 0x010f5480
namespace hkAlgorithm
{
	__forceinline void quickSort(hk3AxisSweep::hkBpEndPoint* pArr, int numElem, less<hk3AxisSweep::hkBpEndPoint> cmpLess)
	{
		if (numElem > 1)
			quickSortRecursiveEndPoints(pArr, 0, numElem - 1, cmpLess);
	}
}

static __forceinline void hkToggleBit(hkUint32* bitField, int index)
{
	int word = index >> 5;
	int bit = index & 0x1f;
	bitField[word] ^= (1 << bit);
}

template <typename T>
static __forceinline T* hkExpandBy(hkArray<T>& a, int n)
{
	int oldSize = a.m_size;
	int newSize = oldSize + n;
	int capacity = a.m_capacityAndFlags & hkArray<T>::CAPACITY_MASK;
	if (capacity < newSize)
	{
		int newCapacity = capacity * 2;
		if (newSize >= newCapacity)
			newCapacity = newSize;
		hkArrayUtil::_reserveExactly(&a, newCapacity, (int)sizeof(T));
	}
	a.m_size = newSize;
	return a.m_data + oldSize;
}

struct hkAgentNnAgent
{
	virtual void nn0();
	virtual void nn1();
	virtual int getShapeType();          // +0x08
};

struct hkAgentNnAgentTypeEntry
{
	void* m_updateShapeCollectionFilter;  // +0x00
	void* m_invalidateTim;               // +0x04
	void* m_warpTime;                    // +0x08
	unsigned char m_pad0c[0x0c];         // +0x0c
	hkUint32 m_type;                     // +0x18 (2 == solid)
	unsigned char m_pad1c[0x18];         // +0x1c
};
typedef char hkAgentNnAgentTypeEntry_check[(sizeof(hkAgentNnAgentTypeEntry) == 0x34
	&& offsetof(hkAgentNnAgentTypeEntry, m_type) == 0x18) ? 1 : -1];

struct hkAgentNnMachineWorld
{
	unsigned char m_pad000[0x190];              // +0x000
	unsigned char m_cellState[0x400];           // +0x190 per-cell state byte (index into m_filterFlags)
	unsigned char m_pad590[0x410];              // +0x590
	unsigned char m_filterFlags[0x4f4];         // +0x9a0 0x14-byte filter entries
	unsigned char m_cellsPlain[0x400];          // +0xe94 32x32 grid of agent type bytes
	unsigned char m_cellsFiltered[0x400];       // +0x1294 32x32 grid of filtered agent type bytes
	unsigned char m_pad1694[0x18];              // +0x1694
	hkAgentNnAgentTypeEntry m_agentTypes[1];    // +0x16ac per-agent-type callbacks
};
typedef char hkAgentNnMachineWorld_check[(offsetof(hkAgentNnMachineWorld, m_cellsPlain) == 0xe94
	&& offsetof(hkAgentNnMachineWorld, m_cellsFiltered) == 0x1294
	&& offsetof(hkAgentNnMachineWorld, m_agentTypes) == 0x16ac) ? 1 : -1];

struct hkAgentNnMachineContext
{
	hkAgentNnMachineWorld* m_world;      // +0x00
	hkUint32 m_pad04[2];                 // +0x04
	unsigned char m_useFilteredGrid;     // +0x0c
};

struct hkAgentNnAgentEntry
{
	unsigned char m_agentKind;           // +0x00 (2/4/6)
	unsigned char m_agentType;           // +0x01 (index into m_agentTypes)
	unsigned char m_pad02[0x12];         // +0x02
	hkUint32 m_userData0;                // +0x14
	hkUint32 m_userData1;                // +0x18
	float m_time;                        // +0x1c (-1.0f == invalid)
	hkVector4 m_position;                // +0x20
	hkVector4 m_positionFiltered;        // +0x30
};
typedef char hkAgentNnAgentEntry_check[(offsetof(hkAgentNnAgentEntry, m_time) == 0x1c
	&& offsetof(hkAgentNnAgentEntry, m_position) == 0x20
	&& offsetof(hkAgentNnAgentEntry, m_positionFiltered) == 0x30) ? 1 : -1];

typedef void (__cdecl* hkAgentNnShapeFilterFn)(hkAgentNnAgentEntry*, void*, hkUint32, hkUint32,
                                              hkAgentNnMachineContext*);
typedef void (__cdecl* hkAgentNnTimFn)(hkAgentNnAgentEntry*, void*, hkAgentNnMachineContext*);
typedef void (__cdecl* hkAgentNnWarpTimeFn)(hkAgentNnAgentEntry*, void*, float, float, hkAgentNnMachineContext*);

// @ 0x010fb9c0
extern "C" void hkAgentNnMachine_UpdateShapeCollectionFilter(hkAgentNnAgentEntry* agent,
                                                            hkAgentNnMachineContext* context)
{
	void* filterTarget;
	switch (agent->m_agentKind)
	{
	case 2:
	case 6:
		filterTarget = &agent->m_position;
		break;
	case 4:
		filterTarget = &agent->m_positionFiltered;
		break;
	default:
		return;
	}
	void* filter = context->m_world->m_agentTypes[agent->m_agentType].m_updateShapeCollectionFilter;
	if (filter)
		((hkAgentNnShapeFilterFn)filter)(agent, filterTarget, agent->m_userData0, agent->m_userData1, context);
}

extern "C" void hkAgentNnMachine_InvalidateTimInAgent(hkAgentNnAgentEntry* agent, hkAgentNnMachineContext* context);

struct hkPairRef
{
	void* m_record;      // +0x00
	void* m_peer;        // +0x04
};
struct hkPairTable
{
	unsigned char m_pad00[0x24];   // +0x00
	hkPairRef* m_refs;             // +0x24
	int m_numRefs;                 // +0x28
};

// @ 0x010fbb30
extern "C" void* hkPairTableFindPeer(hkPairTable* tableA, hkPairTable* tableB) throw(...)
{
	hkPairTable* peer;
	hkPairTable* searched;
	if (tableA->m_numRefs <= tableB->m_numRefs)
	{
		searched = tableA;
		peer = tableB;
	}
	else
	{
		searched = tableB;
		peer = tableA;
	}
	for (int i = 0; i < searched->m_numRefs; i++)
	{
		if (searched->m_refs[i].m_peer == peer)
			return searched->m_refs[i].m_record;
	}
	return 0;
}

struct hkPairRecord
{
	unsigned char m_pad00[0x0c];   // +0x00
	hkUint16 m_refIndexA;          // +0x0c
	hkUint16 m_refIndexB;          // +0x0e
	unsigned char m_pad10[0x04];   // +0x10
	hkPairTable* m_tableA;         // +0x14
	hkPairTable* m_tableB;         // +0x18
};
typedef char hkPairRecord_check[(offsetof(hkPairRecord, m_tableA) == 0x14
	&& offsetof(hkPairRecord, m_tableB) == 0x18) ? 1 : -1];

struct hkRecordBlockArray
{
	void** m_data;                 // +0x00
	int m_size;                    // +0x04
	int m_capacityAndFlags;        // +0x08
	int m_inplaceStorage;          // +0x0c
	int m_usedBytes;               // +0x10
	hkUint16 m_recordSize;         // +0x14
	hkUint16 m_chunkSize;          // +0x16
};
typedef char hkRecordBlockArray_check[(offsetof(hkRecordBlockArray, m_usedBytes) == 0x10
	&& offsetof(hkRecordBlockArray, m_chunkSize) == 0x16) ? 1 : -1];

