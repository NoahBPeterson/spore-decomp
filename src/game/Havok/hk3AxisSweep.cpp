// src/game/Havok/hk3AxisSweep.cpp -- split out of _at_010f0000.cpp. File name from evidence: Havok names each source file after its class (hk3AxisSweep).
// Object file: Havok/_at_010f0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "hkVector4.h"

// unnamed retail callees and globals (address in the comment)
extern uint32_t g_hkThreadMemoryTls;                    // 0x016e4174
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(uint32_t index);
#include <math.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
extern unsigned long g_hkThreadMemoryTlsIndex;
struct hkThreadMemory {  // defined in Havok/hkThreadMemory.cpp
    void deallocateChunk(void*, int, int);  // 0x0107db10
};

// ---- items of slice s010ef580 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t g_hkThreadMemoryTls;                    // 0x016e4174
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(uint32_t index);
// ---- items of slice s010ef580 end

// ---- items of slice s010f1350 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long, void*);
// ---- items of slice s010f1350 end

// ---- items of slice s010f25f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef float hkReal;
enum { HK_MEMORY_CLASS_ARRAY = 0x14 };
enum { HK_MOTION_FIXED = 6 };
// ---- items of slice s010f25f0 end

// ---- items of slice s010f3460 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef _WIN64
#else
#endif
// ---- items of slice s010f3460 end

// ---- items of slice s010f7100 begin (TODO(rewrite): local stubs, replace by canonical classes)
__declspec(align(16)) struct hkFpuVector { float x, y, z, w; };   // hkVector4 without its constructors
extern const hkFpuVector hk3AxisSweep_maxIntValue;   // 0x015ba360
extern void FUN_010f6ea0(int sweep, int nodes, int node, int nodeIndex, unsigned int newMin, unsigned int newMax, int* newPairs, int* deletedPairs);
extern void FUN_010f7100(int sweep, int nodes, unsigned short* node, unsigned short nodeIndex, unsigned int newMin, unsigned int newMax, int* newPairs, int* deletedPairs);
extern void FUN_010f7480(int sweep, int nodes, short* node, unsigned short nodeIndex, unsigned int newMin, unsigned int newMax, int* newPairs, int* deletedPairs);
// ---- items of slice s010f7100 end

// ---- items of slice s010fadd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint32_t hkUint32;
typedef uint16_t hkUint16;
typedef hkUint16 BpInt;
class hkThreadMemory_s010f_add0
{
public:
	virtual void tm0();
	virtual void tm1();
	virtual void tm2();
	virtual void* onStackOverflow(int nbytes);   // 3 (+0xc) 0x0107dc10
	virtual void onStackUnderflow(void* p);      // 4 (+0x10) 0x0107db90


	static __forceinline hkThreadMemory_s010f_add0& getInstance() { return *(hkThreadMemory_s010f_add0*)TlsGetValue(g_hkThreadMemoryTlsIndex); }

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
		return onStackOverflow(size);  // 0x0107dc10 (hkThreadMemory::onStackOverflow)
	}
	__forceinline void deallocateStack(void* p)
	{
		m_stackCurrent = (char*)p;
		if ((char*)p == m_stackBase)
			onStackUnderflow(p);  // 0x0107db90 (hkThreadMemory::onStackUnderflow)
	}

	hkUint32 m_pad04[7];
	char* m_stackCurrent;   // +0x20
	char* m_stackPrev;      // +0x24
	char* m_stackBase;      // +0x28
	char* m_stackEnd;       // +0x2c
};
struct hkArrayUtil_s0107
{
	static void _reserveExactly(void* arrayBase, int numElem, int elemSize);   // 0x0107f4a0
	static void _reserveMore(void* arrayBase, int elemSize);                   // 0x0107f530
	// Shrinks the array into its inplace storage (or a smaller block) once its size halves.
	static void _reduce(void* arrayBase, int elemSize, void* inplaceStorage, int inplaceCapacity);   // 0x0107f5d0
};
template <typename T>
class hkArray_s010f_add0
{ public:
	enum { CAPACITY_MASK = 0x3fffffff };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray_s010f_add0() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
	hkArray_s010f_add0(T* buffer, int size, int capacity) : m_data(buffer), m_size(size), m_capacityAndFlags(capacity | (int)0x80000000) {}
	__forceinline ~hkArray_s010f_add0()
	{
		if (m_capacityAndFlags >= 0)
			((hkThreadMemory*)&hkThreadMemory_s010f_add0::getInstance())->deallocateChunk(m_data, (m_capacityAndFlags & CAPACITY_MASK) * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	int getSize() const { return m_size; }
	T* begin() { return m_data; }
	const T* begin() const { return m_data; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	// Grows the storage to hold n elements (at least doubling it) and sets the size.
	__forceinline void setSize(int n)
	{
		const int capacity = m_capacityAndFlags & CAPACITY_MASK;
		if (capacity < n)
			hkArrayUtil_s0107::_reserveExactly(this, n < capacity * 2 ? capacity * 2 : n, (int)sizeof(T));
		m_size = n;
	}
	__forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size++; }
};
template <typename T>
struct hkFixedArray { T* m_data; int m_size; };
template <typename T>
struct hkLocalBuffer
{
	__forceinline explicit hkLocalBuffer(int n) { m_p = (T*)hkThreadMemory_s010f_add0::getInstance().allocateStack(n * (int)sizeof(T)); }
	__forceinline ~hkLocalBuffer() { hkThreadMemory_s010f_add0::getInstance().deallocateStack(m_p); }
	T* begin() { return m_p; }
	T& operator[](int i) { return m_p[i]; }
	T* m_p;
};
class hkAabb_s010f_add0
{
public:
	hkVector4 m_min;
	hkVector4 m_max;
};
class hkBool_s010f_add0
{
public:
	hkBool_s010f_add0() {}
	hkBool_s010f_add0(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
private:
	char m_bool;
};
class hkBroadPhaseHandle_s010f_add0
{
public:
	hkUint32 m_id;   // +0 (index of the node)
};
class hkBroadPhaseHandlePair
{
public:
	hkBroadPhaseHandle_s010f_add0* m_a;
	hkBroadPhaseHandle_s010f_add0* m_b;
};
class hkReferencedObject_s010f_add0
{
public:
	virtual ~hkReferencedObject_s010f_add0();
	hkUint16 m_memSizeAndFlags;   // +4
	hkUint16 m_referenceCount;    // +6
};
class hkBroadPhase : public hkReferencedObject_s010f_add0
{
public:
	hkUint32 m_type;              // +8
	hkUint32 m_pad0c;             // +c
};
class hk3AxisSweep_s010f_add0;
namespace mig_s010f5340 {
template <class T> class hkArray;
class hk3AxisSweep {
public:
    struct hkBpNode;
    struct hkBpAxis {
        void removeBatch(hkBpNode* nodes, int axis, const hkArray<int>& nodeRelocations);   // 0x010f5620
    };
};
}
namespace mig_s010f94c0 {
template <class T> class hkArray;
class hkBroadPhaseHandlePair_d0b0;
class hkBool_s010f94c0 { public: __forceinline hkBool_s010f94c0() { } __forceinline hkBool_s010f94c0(bool b) : m_bool(b) { } char m_bool; };
class hk3AxisSweep {
    friend class ::hk3AxisSweep_s010f_add0;
protected:
    void queryBatchAabbSub(unsigned int* batchBits, hkArray<hkBroadPhaseHandlePair_d0b0>& pairs, hkBool_s010f94c0 addOverlaps) const;   // 0x010f9ac0
};
}

class hk3AxisSweep_s010f_add0 : public hkBroadPhase
{
public:
	struct hkBpEndPoint
	{
		BpInt m_value;       // +0 (bit 0 set = max endpoint)
		BpInt m_nodeIndex;   // +2
		bool operator<(const hkBpEndPoint& o) const { return m_value < o.m_value; }
	};
	struct __declspec(align(16)) hkBpNode
	{
		BpInt min_y;                       // +0
		BpInt min_z;                       // +2
		BpInt max_y;                       // +4
		BpInt max_z;                       // +6
		BpInt min_x;                       // +8
		BpInt max_x;                       // +a
		hkBroadPhaseHandle_s010f_add0* m_handle;      // +c (bit 0 set = marker)
		__forceinline hkBpNode() {}
		__forceinline bool isMarker() const { return (hkUint32(m_handle) & 1) != 0; }
		// a marker node keeps the byte offset of its marker, with bit 0 set
		__forceinline hkUint32 getMarkerOffset() const { return hkUint32(m_handle) & ~1u; }
	};
	struct hkBpAabb
	{
		hkUint32 m_min[4];
		hkUint32 m_max[4];
	};
	struct hkBpMarker
	{
		BpInt m_nodeIndex;                         // +0
		BpInt m_value;                             // +2
		hkArray_s010f_add0<BpInt> m_overlappingObjects;       // +4
	};
	struct hkBpAxis
	{
		hkArray_s010f_add0<hkBpEndPoint> m_endPoints;
		// Merges the sorted batch of numNew new endpoints (at the end of the array) into the sorted old ones.
		void mergeBatch(hkBpNode* nodes, int oldNumEndPoints, int numNew, int axis, hkBpEndPoint* tmpBuffer);   // 0x010f4f50
		// Drops every endpoint of a removed node, given the per-node relocation table of removeObjectBatch.
		__forceinline void removeBatch(hkBpNode* nodes, int axis, const hkFixedArray<int>& nodeRelocations)   // 0x010f5620
		{
			((mig_s010f5340::hk3AxisSweep::hkBpAxis*)this)->removeBatch(
				(mig_s010f5340::hk3AxisSweep::hkBpNode*)nodes, axis, *(const mig_s010f5340::hkArray<int>*)&nodeRelocations);
		}
	};

	virtual void addObjectBatch(hkArray_s010f_add0<hkBroadPhaseHandle_s010f_add0*>& addObjectList, hkArray_s010f_add0<hkAabb_s010f_add0>& addAabbList,
	                            hkArray_s010f_add0<hkBroadPhaseHandlePair>& newPairs);
	virtual void removeObjectBatch(hkArray_s010f_add0<hkBroadPhaseHandle_s010f_add0*>& removeObjectList,
	                               hkArray_s010f_add0<hkBroadPhaseHandlePair>& newPairs);
	__forceinline void queryBatchAabbSub(hkUint32* bitField, hkArray_s010f_add0<hkBroadPhaseHandlePair>& pairsOut, bool addPairs) const   // 0x010f9ac0
	{
		((const mig_s010f94c0::hk3AxisSweep*)this)->queryBatchAabbSub(
			bitField, *(mig_s010f94c0::hkArray<mig_s010f94c0::hkBroadPhaseHandlePair_d0b0>*)&pairsOut,
			addPairs);
	}

	virtual void updateAabbs(hkBroadPhaseHandle_s010f_add0* objects[], const hkAabb_s010f_add0* aabbs, int numObjects,
	                         hkArray_s010f_add0<hkBroadPhaseHandlePair>& newPairs, hkArray_s010f_add0<hkBroadPhaseHandlePair>& deletedPairs);
	__forceinline void convertAabb(const hkAabb_s010f_add0& aabb, hkBpAabb& aabbOut) const;   // to the integer space of the end points

	hkVector4 m_offsetLow;              // +0x10
	hkVector4 m_offsetHigh;             // +0x20
	hkVector4 m_scale;                  // +0x30
	hkArray_s010f_add0<hkBpNode> m_nodes;          // +0x40
	hkBpAxis m_axis[3];                 // +0x4c
	int m_numMarkers;                   // +0x70
	int m_ld2NumMarkers;                // +0x74
	hkBpMarker* m_markers;              // +0x78
};
// clears numQuads + 1 blocks of four words
static __forceinline void hkClearQuads(hkUint32* p, int numQuads)
{
	for (; numQuads >= 0; numQuads--)
	{
		hkUint32* q = p;
		p += 4;
		q[0] = 0;
		q[1] = 0;
		q[2] = 0;
		q[3] = 0;
	}
}
static __forceinline void hkToggleBit(hkUint32* bitField, int index)
{
	int word = index >> 5;
	int bit = index & 0x1f;
	bitField[word] ^= (1 << bit);
}
// ---- items of slice s010fadd0 end

// ---- items of slice s010fdf80, s010ff9e0 (dead agent-process stand-ins, unused by this file) removed

template <class A, class B> static __forceinline void hkSetAdd4(hkFpuVector& v, const A& a, const B& b) { v.x = a.x + b.x; v.y = a.y + b.y; v.z = a.z + b.z; v.w = a.w + b.w; }
template <class A> static __forceinline void hkMul4(hkFpuVector& v, const A& a) { v.x *= a.x; v.y *= a.y; v.z *= a.z; v.w *= a.w; }
static __forceinline void hkSetMin4(hkFpuVector& v, const hkFpuVector& a, const hkFpuVector& b)
{
	v.x = (a.x < b.x) ? a.x : b.x;
	v.y = (a.y < b.y) ? a.y : b.y;
	v.z = (a.z < b.z) ? a.z : b.z;
	v.w = (a.w < b.w) ? a.w : b.w;
}
static __forceinline void hkSetMax4(hkFpuVector& v, const hkFpuVector& a, const hkFpuVector& b)
{
	v.x = (a.x > b.x) ? a.x : b.x;
	v.y = (a.y > b.y) ? a.y : b.y;
	v.z = (a.z > b.z) ? a.z : b.z;
	v.w = (a.w > b.w) ? a.w : b.w;
}

union hkVectorIntUnion4
{
	hkFpuVector v;
	hkUint32 i[4];
};
static __forceinline void hkConvertToUint16(hkFpuVector& v, hkUint16* out)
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

__forceinline void hk3AxisSweep_s010f_add0::convertAabb(const hkAabb_s010f_add0& aabb, hkBpAabb& aabbOut) const
{
	hkUint16 minI[8];
	{
		hkFpuVector zero = { 0.0f, 0.0f, 0.0f, 0.0f };
		hkFpuVector mi;
		hkSetAdd4(mi, aabb.m_min, m_offsetLow);
		hkMul4(mi, m_scale);
		hkSetMin4(mi, mi, hk3AxisSweep_maxIntValue);
		hkSetMax4(mi, mi, zero);
		hkConvertToUint16(mi, minI);
	}
	hkUint16 maxI[8];
	{
		hkFpuVector zero = { 0.0f, 0.0f, 0.0f, 0.0f };
		hkFpuVector ma;
		hkSetAdd4(ma, m_offsetHigh, aabb.m_max);
		hkMul4(ma, m_scale);
		hkSetMin4(ma, ma, hk3AxisSweep_maxIntValue);
		hkSetMax4(ma, ma, zero);
		hkConvertToUint16(ma, maxI);
	}
	aabbOut.m_min[0] = minI[0] & 0xfffe;
	aabbOut.m_min[1] = minI[1] & 0xfffe;
	aabbOut.m_min[2] = minI[2] & 0xfffe;
	aabbOut.m_max[0] = maxI[0] | 1;
	aabbOut.m_max[1] = maxI[1] | 1;
	aabbOut.m_max[2] = maxI[2] | 1;
}

// Move the two end points of a node along one axis and report the overlaps that begin or end.
static __forceinline void hkUpdateAxisX(hk3AxisSweep_s010f_add0* sweep, hk3AxisSweep_s010f_add0::hkBpNode* nodes, hk3AxisSweep_s010f_add0::hkBpNode& node, hkUint32 nodeIndex,
	hkUint32 newMin, hkUint32 newMax, hkArray_s010f_add0<hkBroadPhaseHandlePair>& newPairs, hkArray_s010f_add0<hkBroadPhaseHandlePair>& deletedPairs)
{
	FUN_010f6ea0(int(sweep), int(nodes), (int)&node, int(nodeIndex), newMin, newMax, (int*)&newPairs, (int*)&deletedPairs);
}
static __forceinline void hkUpdateAxisY(hk3AxisSweep_s010f_add0* sweep, hk3AxisSweep_s010f_add0::hkBpNode* nodes, hk3AxisSweep_s010f_add0::hkBpNode& node, hkUint32 nodeIndex,
	hkUint32 newMin, hkUint32 newMax, hkArray_s010f_add0<hkBroadPhaseHandlePair>& newPairs, hkArray_s010f_add0<hkBroadPhaseHandlePair>& deletedPairs)
{
	FUN_010f7100(int(sweep), int(nodes), (unsigned short*)&node, hkUint16(nodeIndex), newMin, newMax, (int*)&newPairs, (int*)&deletedPairs);
}
static __forceinline void hkUpdateAxisZ(hk3AxisSweep_s010f_add0* sweep, hk3AxisSweep_s010f_add0::hkBpNode* nodes, hk3AxisSweep_s010f_add0::hkBpNode& node, hkUint32 nodeIndex,
	hkUint32 newMin, hkUint32 newMax, hkArray_s010f_add0<hkBroadPhaseHandlePair>& newPairs, hkArray_s010f_add0<hkBroadPhaseHandlePair>& deletedPairs)
{
	FUN_010f7480(int(sweep), int(nodes), (short*)&node, hkUint16(nodeIndex), newMin, newMax, (int*)&newPairs, (int*)&deletedPairs);
}

// @ 0x010f7800
void hk3AxisSweep_s010f_add0::updateAabbs(hkBroadPhaseHandle_s010f_add0* objects[], const hkAabb_s010f_add0* aabbs, int numObjects,
                                          hkArray_s010f_add0<hkBroadPhaseHandlePair>& newPairs, hkArray_s010f_add0<hkBroadPhaseHandlePair>& deletedPairs)
{
	hkBroadPhaseHandle_s010f_add0** const end = objects + numObjects;
	for (hkBroadPhaseHandle_s010f_add0** object = objects; object < end; aabbs++, object++)
	{
		hkBpAabb box;
		convertAabb(*aabbs, box);
		hkBpNode* nodes = m_nodes.begin();
		const hkUint32 nodeIndex = (*object)->m_id;
		hkBpNode& node = nodes[nodeIndex];
		hkUpdateAxisX(this, nodes, node, nodeIndex, box.m_min[0], box.m_max[0], newPairs, deletedPairs);
		hkUpdateAxisY(this, nodes, node, nodeIndex, box.m_min[1], box.m_max[1], newPairs, deletedPairs);
		hkUpdateAxisZ(this, nodes, node, nodeIndex, box.m_min[2], box.m_max[2], newPairs, deletedPairs);
	}
}

// @ 0x010fb590
void hk3AxisSweep_s010f_add0::removeObjectBatch(hkArray_s010f_add0<hkBroadPhaseHandle_s010f_add0*>& removeObjectList, hkArray_s010f_add0<hkBroadPhaseHandlePair>& newPairs)
{
	const int numRemove = removeObjectList.getSize();
	const int numNodes = m_nodes.getSize();

	// find every overlap the removed objects are still part of (bitfield with one bit per removed node)
	{
		const int numBytes = numNodes >> 3;
		hkLocalBuffer<hkUint32> bitField((numNodes >> 5) + 8);
		hkClearQuads(bitField.begin(), numBytes >> 4);
		for (int i = 0; i < numRemove; i++)
			hkToggleBit(bitField.begin(), removeObjectList[i]->m_id);
		queryBatchAabbSub(bitField.begin(), newPairs, false);
	}

	// mark the removed nodes with the address of a stack sentinel and clear their handle ids
	hkBroadPhaseHandle_s010f_add0 removedSentinel;
	removedSentinel.m_id = 0;
	{
		for (int i = 0; i < numRemove; i++)
		{
			m_nodes[removeObjectList[i]->m_id].m_handle = &removedSentinel;
			removeObjectList[i]->m_id = 0;
		}
	}

	// compact the node array from both ends, recording where every node went
	int* relocationTable = (int*)hkThreadMemory_s010f_add0::getInstance().allocateStack(numNodes * (int)sizeof(int));
	hkFixedArray<int> relocations;
	relocations.m_data = relocationTable;
	hkBpNode unusedNode;
	int lastNode = numNodes - 1;
	int numKept = 0;
	while (numKept <= lastNode)
	{
		if (m_nodes[lastNode].m_handle == &removedSentinel)
		{
			relocationTable[lastNode] = -1;
			lastNode--;
			continue;
		}
		hkBpNode& node = m_nodes[numKept];
		if (node.m_handle == &removedSentinel)
		{
			node = m_nodes[lastNode];
			relocationTable[lastNode] = numKept;
			relocationTable[numKept] = -1;
			hkBroadPhaseHandle_s010f_add0* const handle = node.m_handle;
			if ((hkUint32(handle) & 1) == 0)
				handle->m_id = (hkUint32)numKept;
			else
				((hkBpMarker*)((char*)m_markers + (hkUint32(handle) & ~1u)))->m_nodeIndex = BpInt(numKept);
			lastNode--;
		}
		else
		{
			relocationTable[numKept] = numKept;
		}
		numKept++;
	}

	m_nodes.setSize(lastNode + 1);

	m_axis[0].removeBatch(m_nodes.begin(), 0, relocations);
	m_axis[1].removeBatch(m_nodes.begin(), 1, relocations);
	m_axis[2].removeBatch(m_nodes.begin(), 2, relocations);

	// the marker nodes store their y/z endpoint positions in max_y/max_z: shift them by the removed endpoints
	if (m_numMarkers)
	{
		const int numRemovedEndPoints = numRemove * 2;
		for (int i = 0; i < m_numMarkers; i++)
		{
			hkBpMarker& marker = m_markers[i];
			hkBpNode& markerNode = m_nodes[marker.m_nodeIndex];
			markerNode.max_y = BpInt(markerNode.max_y - numRemovedEndPoints);
			markerNode.max_z = BpInt(markerNode.max_z - numRemovedEndPoints);
			for (int k = 0; k < marker.m_overlappingObjects.getSize(); k++)
			{
				BpInt& overlap = marker.m_overlappingObjects[k];
				overlap = BpInt(relocationTable[overlap]);
			}
		}
	}
	hkThreadMemory_s010f_add0::getInstance().deallocateStack(relocationTable);
}

extern "C" unsigned long g_hkMonitorStreamEndTls;
extern unsigned long g_hkMonitorStreamCurrentTls;
extern "C" const char hkTimerEndTag[];
class hkMemory { public: static hkMemory* s_instance; };

// ---- items of slice s010f9f30 begin (migrated; local stand-ins renamed with _s010f9f30) ----
namespace mig_s010f9f30 {

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);


class hkMemory
{
public:
	virtual void v00();
	virtual void deallocate(void* block);                    // slot 1 (+0x04)
	virtual void v08();
	virtual void v0c();
	virtual void* allocate(int numBytes, int memoryClass);   // slot 4 (+0x10)
};
static __forceinline hkMemory* hkMemoryInstance() { return (hkMemory*)::hkMemory::s_instance; }   // 0x016e4178

struct hkMonitorCommand { const char* m_command; hkUint32 m_time0; hkUint32 m_pad; };
struct hkMonitorListCommand { const char* m_command; hkUint32 m_time0; hkUint32 m_pad; const char* m_firstTimer; };

typedef unsigned int (__cdecl* ReadTicksLow)(void);
static __forceinline void hkTimerBeginList(const char* name, const char* first)
{
	void* end = TlsGetValue(g_hkMonitorStreamEndTls);
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
	{
		hkMonitorListCommand* c = (hkMonitorListCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
		c->m_command = name;
		c->m_firstTimer = first;
		volatile hkUint32 t = ((ReadTicksLow)__rdtsc)();
		c->m_time0 = t;
		TlsSetValue(g_hkMonitorStreamCurrentTls, c + 1);
	}
}
static __forceinline void hkTimerSplitList(const char* name)
{
	void* end = TlsGetValue(g_hkMonitorStreamEndTls);
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
	{
		hkMonitorCommand* c = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
		c->m_command = name;
		volatile hkUint32 t = ((ReadTicksLow)__rdtsc)();
		c->m_time0 = t;
		TlsSetValue(g_hkMonitorStreamCurrentTls, c + 1);
	}
}

enum { HK_MEMORY_CLASS_ARRAY = 0x14 };
class hkThreadMemory_s010f9f30
{
public:
	virtual void tm0();
	virtual void tm1();
	virtual void tm2();
	virtual void* onStackOverflow(int nbytes);   // 3 (+0xc)
	virtual void onStackUnderflow(void* p);      // 4 (+0x10)

	__forceinline void deallocateChunk(void* p, int nbytes, int cl) { ((::hkThreadMemory*)this)->deallocateChunk(p, nbytes, cl); }   // 0x0107db10

	static __forceinline hkThreadMemory_s010f9f30& getInstance() { return *(hkThreadMemory_s010f9f30*)TlsGetValue(g_hkThreadMemoryTlsIndex); }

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
		if ((m_capacityAndFlags & (int)0x80000000) == 0)
			hkThreadMemory_s010f9f30::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & CAPACITY_MASK) * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	int getSize() const { return m_size; }
	T* begin() { return m_data; }
	const T* begin() const { return m_data; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	__forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size++; }
	__forceinline void reserveOne()
	{
		if (m_size == (m_capacityAndFlags & CAPACITY_MASK))
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
	}
};

template <typename T>
struct hkLocalArray : hkArray<T>
{
	__forceinline explicit hkLocalArray(int n)
	{
		this->m_data = (T*)hkThreadMemory_s010f9f30::getInstance().allocateStack(n * (int)sizeof(T));
		this->m_capacityAndFlags = n | (int)0x80000000;
		m_localMemory = this->m_data;
	}
	__forceinline ~hkLocalArray() { hkThreadMemory_s010f9f30::getInstance().deallocateStack(m_localMemory); }
	T* m_localMemory;
};

template <typename T>
struct hkLocalBuffer
{
	__forceinline explicit hkLocalBuffer(int n) { m_p = (T*)hkThreadMemory_s010f9f30::getInstance().allocateStack(n * (int)sizeof(T)); }
	__forceinline ~hkLocalBuffer() { hkThreadMemory_s010f9f30::getInstance().deallocateStack(m_p); }
	T* begin() { return m_p; }
	T& operator[](int i) { return m_p[i]; }
	T* m_p;
};

typedef float hkReal;
__declspec(align(16)) struct hkVector4_s010f9f30
{
	hkReal x, y, z, w;
	__forceinline void setAdd4(const hkVector4_s010f9f30& a, const hkVector4_s010f9f30& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
	__forceinline void mul4(const hkVector4_s010f9f30& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
	__forceinline void setMin4(const hkVector4_s010f9f30& a, const hkVector4_s010f9f30& b)
	{
		x = (a.x < b.x) ? a.x : b.x;
		y = (a.y < b.y) ? a.y : b.y;
		z = (a.z < b.z) ? a.z : b.z;
		w = (a.w < b.w) ? a.w : b.w;
	}
	__forceinline void setMax4(const hkVector4_s010f9f30& a, const hkVector4_s010f9f30& b)
	{
		x = (a.x > b.x) ? a.x : b.x;
		y = (a.y > b.y) ? a.y : b.y;
		z = (a.z > b.z) ? a.z : b.z;
		w = (a.w > b.w) ? a.w : b.w;
	}
	__forceinline void copy4(const hkVector4_s010f9f30& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
	__forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
};
class hkAabb_s010f9f30
{
public:
	hkVector4_s010f9f30 m_min;
	hkVector4_s010f9f30 m_max;
};

extern const hkVector4_s010f9f30 hk3AxisSweep_maxIntValue;   // 0x015ba360

union hkVectorIntUnion4
{
	hkVector4_s010f9f30 v;
	hkUint32 i[4];
};
static __forceinline void hkConvertToUint16(hkVector4_s010f9f30& v, hkUint16* out)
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

class hkBroadPhaseHandle_s010f9f30
{
public:
	hkUint32 m_id;                // +0
};
class hkBroadPhaseHandlePair
{
public:
	hkBroadPhaseHandle_s010f9f30* m_a;   // +0 (null in a query's result)
	hkBroadPhaseHandle_s010f9f30* m_b;   // +4
	__forceinline hkBroadPhaseHandlePair(hkBroadPhaseHandle_s010f9f30* a, hkBroadPhaseHandle_s010f9f30* b) : m_a(a), m_b(b) {}
};
class hkReferencedObject_s010f9f30
{
public:
	virtual void v00();           // root virtual (the reference count is not used by this slice)
	hkUint16 m_memSizeAndFlags;   // +4
	hkUint16 m_referenceCount;    // +6
};
class hkBroadPhase : public hkReferencedObject_s010f9f30
{
public:
	virtual ~hkBroadPhase() {}    // inline: only stores the hkBroadPhase vptr
	hkUint32 m_type;              // +8 (padding up to the aligned members at +0x10)
};
class hk3AxisSweep : public hkBroadPhase
{
public:
	struct hkBpEndPoint
	{
		BpInt m_value;       // +0 (bit 0 set = max endpoint)
		BpInt m_nodeIndex;   // +2
		int isMaxPoint() const { return m_value & 1; }
		bool operator<(const hkBpEndPoint& o) const { return m_value < o.m_value; }
	};
	struct hkBpMarker;
	struct hkBpNode
	{
		BpInt min_y;                       // +0
		BpInt min_z;                       // +2
		BpInt max_y;                       // +4
		BpInt max_z;                       // +6
		BpInt min_x;                       // +8
		BpInt max_x;                       // +a
		hkBroadPhaseHandle_s010f9f30* m_handle;      // +c (bit 0 set = marker)

		__forceinline int isMarker() const { return int(*(const hkUint32*)&m_handle) & 1; }
		__forceinline hkBpMarker& getMarker(hkBpMarker* markers) const { return *(hkBpMarker*)((char*)markers + ((hkUint32)m_handle & ~1u)); }
		__forceinline hkUint32 yzDisjoint(const hkBpNode& other) const
		{
			hkUint32 maxA = *(const hkUint32*)&max_y;
			hkUint32 minB = *(const hkUint32*)&other.min_y;
			hkUint32 maxB = *(const hkUint32*)&other.max_y;
			hkUint32 minA = *(const hkUint32*)&min_y;
			return ((maxB - minA) | (maxA - minB)) & 0x80008000;
		}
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
		hkBpEndPoint* find(hkBpEndPoint* start, hkBpEndPoint* end, BpInt value);   // 0x010f4e10
	};

	virtual void querySingleAabb(const hkAabb_s010f9f30& aabb, hkArray<hkBroadPhaseHandlePair>& pairsOut);
	virtual void calcAabbCache(const hkAabb_s010f9f30& aabb, char* aabbCacheOut);

	hk3AxisSweep(const hkVector4_s010f9f30& offsetLow, const hkVector4_s010f9f30& offsetHigh, int numMarkers);   // 0x010f94c0
	virtual ~hk3AxisSweep();
	virtual void defragment();

	struct hkBpAabb
	{
		hkUint32 m_min[4];
		hkUint32 m_max[4];
	};
	__forceinline void convertAabb(const hkAabb_s010f9f30& aabb, hkBpAabb& aabbOut) const;   // to the integer space of the end points
	__forceinline void _querySingleAabb(const hkAabb_s010f9f30& aabb, hkArray<const hkBpNode*>& nodesOut);

	hkVector4_s010f9f30 m_offsetLow;              // +0x10
	hkVector4_s010f9f30 m_offsetHigh;             // +0x20
	hkVector4_s010f9f30 m_scale;                  // +0x30
	hkArray<hkBpNode> m_nodes;          // +0x40
	hkBpAxis m_axis[3];                 // +0x4c
	int m_numMarkers;                   // +0x70
	int m_ld2NumMarkers;                // +0x74
	hkBpMarker* m_markers;              // +0x78
	hkReal m_intToFloatFloorCorrection; // +0x7c
};
typedef char hk3AxisSweep_layout_check[(offsetof(hk3AxisSweep, m_nodes) == 0x40 && offsetof(hk3AxisSweep, m_markers) == 0x78
                                        && offsetof(hk3AxisSweep, m_intToFloatFloorCorrection) == 0x7c) ? 1 : -1];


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
	const int word = index >> 5;
	const hkUint32 bit = 1 << (index & 0x1f);
	bitField[word] ^= bit;
}
__forceinline void hk3AxisSweep::convertAabb(const hkAabb_s010f9f30& aabb, hkBpAabb& aabbOut) const
{
	hkUint16 minI[8];
	{
		hkVector4_s010f9f30 zero;
		zero.setZero4();
		hkVector4_s010f9f30 mi;
		mi.setAdd4(aabb.m_min, m_offsetLow);
		mi.mul4(m_scale);
		mi.setMin4(mi, hk3AxisSweep_maxIntValue);
		mi.setMax4(mi, zero);
		hkConvertToUint16(mi, minI);
	}
	hkUint16 maxI[8];
	{
		hkVector4_s010f9f30 zero;
		zero.setZero4();
		hkVector4_s010f9f30 ma;
		ma.setAdd4(aabb.m_max, m_offsetHigh);
		ma.mul4(m_scale);
		ma.setMin4(ma, hk3AxisSweep_maxIntValue);
		ma.setMax4(ma, zero);
		hkConvertToUint16(ma, maxI);
	}
	const hkUint32 evenMask = 0xfffe;
	const hkUint32 maxBit = 1;
	aabbOut.m_min[0] = minI[0] & evenMask;
	aabbOut.m_min[1] = minI[1] & 0xfffe;
	aabbOut.m_min[2] = minI[2] & 0xfffe;
	aabbOut.m_max[0] = maxI[0] | 1;
	aabbOut.m_max[1] = maxI[1] | 1;
	aabbOut.m_max[2] = maxI[2] | 1;
}

__forceinline void hk3AxisSweep::_querySingleAabb(const hkAabb_s010f9f30& aabb, hkArray<const hkBpNode*>& nodesOut)
{
	hkTimerBeginList("LtquerySingleAabb", "marker");

	int numNodes = m_nodes.getSize();
	hkLocalBuffer<hkUint32> bitFieldBuffer((numNodes >> 5) + 8);
	hkUint32* bitField = bitFieldBuffer.begin();
	{
		hkVector4_s010f9f30 zero;
		zero.setZero4();
		hkVector4_s010f9f30* quad = (hkVector4_s010f9f30*)bitField;
		for (int i = numNodes >> 7; i >= 0; i--)
		{
			hkVector4_s010f9f30& q = *quad;
			quad++;
			q.copy4(zero);
		}
	}

	hkBpAabb box;
	convertAabb(aabb, box);

	// x axis: toggle a bit for every node whose interval starts before box.m_min[0] (markers give a head start)
	{
		const hkBpEndPoint* ep = &m_axis[0].m_endPoints[1];
		if (m_numMarkers)
		{
			const int shift = 16 - m_ld2NumMarkers;
			int markerIndex = int(box.m_min[0]) >> shift;
			if (markerIndex > 0)
			{
				const hkBpMarker& marker = m_markers[markerIndex - 1];
				{
					const int nodeIndex = marker.m_nodeIndex;
					const int word = nodeIndex >> 5;
					const hkUint32 bit = 1 << (nodeIndex & 0x1f);
					bitField[word] ^= bit;
				}
				const BpInt* o = marker.m_overlappingObjects.begin();
				const int numOverlapping = marker.m_overlappingObjects.getSize();
				for (int i = numOverlapping - 1; i >= 0; i--)
				{
					{
						const int nodeIndex = *o;
						const int word = nodeIndex >> 5;
						const hkUint32 bit = 1 << (nodeIndex & 0x1f);
						bitField[word] ^= bit;
					}
					o++;
				}
				const hkBpNode& markerNode = m_nodes[marker.m_nodeIndex];
				ep = &m_axis[0].m_endPoints[markerNode.min_x + 1];
				const hkBpEndPoint* end = &m_axis[0].m_endPoints[markerNode.max_x];
				for (; ep < end; ep++)
				{
					if (!ep->isMaxPoint())
					{
						const int nodeIndex = ep->m_nodeIndex;
						const int word = nodeIndex >> 5;
						const hkUint32 bit = 1 << (nodeIndex & 0x1f);
						bitField[word] &= ~bit;
					}
				}
				ep = &m_axis[0].m_endPoints[markerNode.min_x + 1];
			}
		}
		while (ep->m_value < box.m_min[0])
		{
			{
				const int nodeIndex = ep->m_nodeIndex;
				const int word = nodeIndex >> 5;
				const hkUint32 bit = 1 << (nodeIndex & 0x1f);
				bitField[word] ^= bit;
			}
			ep++;
		}
		while (ep->m_value < box.m_max[0])
		{
			if (!(ep->m_value & 1))
			{
				const int nodeIndex = ep->m_nodeIndex;
				const int word = nodeIndex >> 5;
				const hkUint32 bit = 1 << (nodeIndex & 0x1f);
				bitField[word] ^= bit;
			}
			ep++;
		}
	}

	hkTimerSplitList("Styz-Axis");

	// y/z axes: endpoint index range of the query aabb
	hkBpNode refNode;
	{
		hkBpAxis& axis = m_axis[1];
		hkBpEndPoint* begin = axis.m_endPoints.begin();
		hkBpEndPoint* end = begin + axis.m_endPoints.getSize() - 2;
		const BpInt minValue = BpInt(box.m_min[1]);
		refNode.min_y = BpInt(axis.find(begin + 1, end, minValue) - begin);
		const BpInt maxValue = BpInt(box.m_max[1]);
		refNode.max_y = BpInt(axis.find(begin + 1, end, maxValue) - 1 - begin);
	}
	{
		hkBpAxis& axis = m_axis[2];
		hkBpEndPoint* begin = axis.m_endPoints.begin();
		hkBpEndPoint* end = begin + axis.m_endPoints.getSize() - 2;
		refNode.min_z = BpInt(axis.find(begin + 1, end, BpInt(box.m_min[2])) - begin);
		refNode.max_z = BpInt(axis.find(begin + 1, end, BpInt(box.m_max[2])) - 1 - begin);
	}

	hkTimerSplitList("StScanBitfield");

	{
		const hkUint32* p = bitField;
		const hkBpNode* nodes = m_nodes.begin();
		const hkUint32* bitEnd = bitField + (m_nodes.getSize() >> 5) + 1;
		for (; p < bitEnd; nodes += 32, p++)
		{
			const hkBpNode* n = nodes;
			for (hkUint32 bits = *p; bits; bits >>= 4, n += 4)
			{
				const hkUint32 group = bits & 0xf;
				if (!group)
					continue;
				if ((bits & 1) && !refNode.yzDisjoint(n[0]) && !n[0].isMarker())
					nodesOut.pushBackUnchecked(&n[0]);
				if ((bits & 2) && !refNode.yzDisjoint(n[1]) && !n[1].isMarker())
					nodesOut.pushBackUnchecked(&n[1]);
				if ((bits & 4) && !refNode.yzDisjoint(n[2]) && !n[2].isMarker())
					nodesOut.pushBackUnchecked(&n[2]);
				if ((bits & 8) && !refNode.yzDisjoint(n[3]) && !n[3].isMarker())
					nodesOut.pushBackUnchecked(&n[3]);
			}
		}
	}
}

// @ 0x010f9f30
void hk3AxisSweep::calcAabbCache(const hkAabb_s010f9f30& aabb, char* aabbCacheOut)
{
	const int numNodes = m_nodes.getSize();
	hkLocalArray<const hkBpNode*> overlaps(numNodes);
	_querySingleAabb(aabb, overlaps);
	hkTimerSplitList(hkTimerEndTag);

	// the cache: three endpoint arrays, then their storage (2 endpoints per node + 2 sentinels each)
	hkArray<hkBpEndPoint>* lists = (hkArray<hkBpEndPoint>*)aabbCacheOut;
	const int numOverlaps = overlaps.getSize();
	{
		hkBpEndPoint* storage = (hkBpEndPoint*)(aabbCacheOut + 3 * sizeof(hkArray<hkBpEndPoint>));
		const int capacity = 2 * numOverlaps + 2;
		new (&lists[0]) hkArray<hkBpEndPoint>(storage, 0, capacity);
		new (&lists[1]) hkArray<hkBpEndPoint>(storage + capacity, 0, capacity);
		new (&lists[2]) hkArray<hkBpEndPoint>(storage + 2 * capacity, 0, capacity);
	}
	hkArray<hkBpEndPoint>& listX = lists[0];
	hkArray<hkBpEndPoint>& listY = lists[1];
	hkArray<hkBpEndPoint>& listZ = lists[2];
	hkBpEndPoint ep;
	ep.m_value = 0;
	ep.m_nodeIndex = 0;
	lists[0].pushBackUnchecked(ep);
	lists[1].pushBackUnchecked(ep);
	lists[2].pushBackUnchecked(ep);
	const hkBpAxis& axisX = m_axis[0];
	const hkBpAxis& axisY = m_axis[1];
	const hkBpAxis& axisZ = m_axis[2];
	const hkBpNode** it = overlaps.begin();
	for (int i = numOverlaps - 1; i >= 0; i--)
	{
		lists[0].pushBackUnchecked(axisX.m_endPoints[(*it)->min_x]);
		lists[0].pushBackUnchecked(axisX.m_endPoints[(*it)->max_x]);
		lists[1].pushBackUnchecked(axisY.m_endPoints[(*it)->min_y]);
		lists[1].pushBackUnchecked(axisY.m_endPoints[(*it)->max_y]);
		lists[2].pushBackUnchecked(axisZ.m_endPoints[(*it)->min_z]);
		lists[2].pushBackUnchecked(axisZ.m_endPoints[(*it)->max_z]);
		it++;
	}
	for (int a = 0; a < 3; a++)
		hkAlgorithm::quickSort(&lists[a][1], lists[a].getSize() - 1, hkAlgorithm::less<hkBpEndPoint>());
	ep.m_value = 0xfffc;
	ep.m_nodeIndex = 0;
	lists[0].pushBackUnchecked(ep);
	lists[1].pushBackUnchecked(ep);
	lists[2].pushBackUnchecked(ep);
}

// Appends (null, handle) to a query's result, unless the handle is a marker.
static __forceinline void addUnlessMarker(hkArray<hkBroadPhaseHandlePair>& pairs, hkBroadPhaseHandle_s010f9f30* handle)
{
	if (!(int(handle) & 1))
	{
		pairs.reserveOne();
		pairs.pushBackUnchecked(hkBroadPhaseHandlePair(0, handle));
	}
}

// @ 0x010f62e0
void hk3AxisSweep::querySingleAabb(const hkAabb_s010f9f30& aabb, hkArray<hkBroadPhaseHandlePair>& pairsOut)
{
	hkTimerBeginList("LtquerySingleAabb", "marker");
	{
		int numNodes = m_nodes.getSize();
		hkLocalBuffer<hkUint32> bitFieldBuffer((numNodes >> 5) + 8);
		hkUint32* bitField = bitFieldBuffer.begin();
		{
			hkVector4_s010f9f30 zero;
			zero.setZero4();
			hkVector4_s010f9f30* quad = (hkVector4_s010f9f30*)bitField;
			for (int i = numNodes >> 7; i >= 0; i--)
			{
				hkVector4_s010f9f30& q = *quad;
				quad++;
				q.copy4(zero);
			}
		}

		hkBpAabb box;
		convertAabb(aabb, box);

		// x axis: toggle a bit for every node whose interval starts before box.m_min[0] (markers give a head start)
		{
			const hkBpEndPoint* ep = &m_axis[0].m_endPoints[1];
			if (m_numMarkers)
			{
				const int shift = 16 - m_ld2NumMarkers;
				int markerIndex = int(box.m_min[0]) >> shift;
				if (markerIndex > 0)
				{
					const hkBpMarker& marker = m_markers[markerIndex - 1];
					{
						const int nodeIndex = marker.m_nodeIndex;
						const int word = nodeIndex >> 5;
						const hkUint32 bit = 1 << (nodeIndex & 0x1f);
						bitField[word] ^= bit;
					}
					const BpInt* o = marker.m_overlappingObjects.begin();
					const int numOverlapping = marker.m_overlappingObjects.getSize();
					for (int i = numOverlapping - 1; i >= 0; i--)
					{
						{
							const int nodeIndex = *o;
							const int word = nodeIndex >> 5;
							const hkUint32 bit = 1 << (nodeIndex & 0x1f);
							bitField[word] ^= bit;
						}
						o++;
					}
					const hkBpNode& markerNode = m_nodes[marker.m_nodeIndex];
					ep = &m_axis[0].m_endPoints[markerNode.min_x + 1];
					const hkBpEndPoint* end = &m_axis[0].m_endPoints[markerNode.max_x];
					for (; ep < end; ep++)
					{
						if (!ep->isMaxPoint())
						{
							const int nodeIndex = ep->m_nodeIndex;
							const int word = nodeIndex >> 5;
							const hkUint32 bit = 1 << (nodeIndex & 0x1f);
							bitField[word] &= ~bit;
						}
					}
					ep = &m_axis[0].m_endPoints[markerNode.min_x + 1];
				}
			}
			while (ep->m_value < box.m_min[0])
			{
				{
					const int nodeIndex = ep->m_nodeIndex;
					const int word = nodeIndex >> 5;
					const hkUint32 bit = 1 << (nodeIndex & 0x1f);
					bitField[word] ^= bit;
				}
				ep++;
			}
			while (ep->m_value < box.m_max[0])
			{
				if (!(ep->m_value & 1))
				{
					const int nodeIndex = ep->m_nodeIndex;
					const int word = nodeIndex >> 5;
					const hkUint32 bit = 1 << (nodeIndex & 0x1f);
					bitField[word] ^= bit;
				}
				ep++;
			}
		}

		hkTimerSplitList("Styz-Axis");

		// y/z axes: endpoint index range of the query aabb
		hkBpNode refNode;
		{
			hkBpAxis& axis = m_axis[1];
			hkBpEndPoint* begin = axis.m_endPoints.begin();
			hkBpEndPoint* end = begin + axis.m_endPoints.getSize() - 2;
			const BpInt minValue = BpInt(box.m_min[1]);
			refNode.min_y = BpInt(axis.find(begin + 1, end, minValue) - begin);
			const BpInt maxValue = BpInt(box.m_max[1]);
			refNode.max_y = BpInt(axis.find(begin + 1, end, maxValue) - 1 - begin);
		}
		{
			hkBpAxis& axis = m_axis[2];
			hkBpEndPoint* begin = axis.m_endPoints.begin();
			hkBpEndPoint* end = begin + axis.m_endPoints.getSize() - 2;
			const BpInt minValue = BpInt(box.m_min[2]);
			refNode.min_z = BpInt(axis.find(begin + 1, end, minValue) - begin);
			const BpInt maxValue = BpInt(box.m_max[2]);
			refNode.max_z = BpInt(axis.find(begin + 1, end, maxValue) - 1 - begin);
		}

		hkTimerSplitList("StScanBitfield");

		{
			const hkUint32* p = bitField;
			const hkBpNode* nodes = m_nodes.begin();
			const hkUint32* bitEnd = bitField + (m_nodes.getSize() >> 5) + 1;
			for (; p < bitEnd; nodes += 32, p++)
			{
				const hkBpNode* n = nodes;
				for (hkUint32 bits = *p; bits; bits >>= 4, n += 4)
				{
					if (bits & 0xf)
					{
						if ((bits & 1) && !refNode.yzDisjoint(n[0]))
							addUnlessMarker(pairsOut, n[0].m_handle);
						if ((bits & 2) && !refNode.yzDisjoint(n[1]))
							addUnlessMarker(pairsOut, n[1].m_handle);
						if ((bits & 4) && !refNode.yzDisjoint(n[2]))
							addUnlessMarker(pairsOut, n[2].m_handle);
						if ((bits & 8) && !refNode.yzDisjoint(n[3]))
							addUnlessMarker(pairsOut, n[3].m_handle);
					}
				}
			}
		}
	}
	hkTimerSplitList(hkTimerEndTag);
}


// @ 0x010faa10
void hk3AxisSweep::defragment()
{
	int numNodes = m_nodes.getSize();
	hkLocalBuffer<hkBpNode> newNodes(numNodes);
	hkLocalBuffer<hkBpEndPoint> endPoints(numNodes);
	hkLocalBuffer<int> remap(numNodes);

	// copy the nodes and sort them by their min_x endpoint value
	for (int i = 0; i < m_nodes.getSize(); i++)
	{
		newNodes[i] = m_nodes[i];
		endPoints[i].m_value = m_axis[0].m_endPoints[m_nodes[i].min_x].m_value;
		endPoints[i].m_nodeIndex = (BpInt)i;
	}

	hkAlgorithm::quickSort(&endPoints[1], numNodes - 1, hkAlgorithm::less<hkBpEndPoint>());

	// move the nodes into their sorted order, remembering the old index of every new one
	for (int i = 0; i < m_nodes.getSize(); i++)
	{
		remap[endPoints[i].m_nodeIndex] = i;
		m_nodes[i] = newNodes[endPoints[i].m_nodeIndex];
	}

	// update the handles (a tagged handle points into the marker array, one that is not tagged is a plain id)
	for (int i = 1; i < m_nodes.getSize(); i++)
	{
		hkBpNode& node = m_nodes[i];
		if (!node.isMarker())
		{
			m_nodes[i].m_handle->m_id = i;
		}
		else
		{
			node.getMarker(m_markers).m_nodeIndex = (BpInt)i;
		}
	}

	// remap the node indices kept in the marker overlap lists
	for (int m = 0; m < m_numMarkers; m++)
	{
		hkBpMarker& marker = m_markers[m];
		for (int i = marker.m_overlappingObjects.getSize() - 1; i >= 0; i--)
			marker.m_overlappingObjects[i] = (BpInt)remap[marker.m_overlappingObjects[i]];
	}

	// and the node indices stored in the per-axis endpoint arrays
	for (int a = 0; a < 3; a++)
	{
		hkBpAxis& axis = m_axis[a];
		hkBpEndPoint* ep = axis.m_endPoints.begin();
		for (int i = 0; i < axis.m_endPoints.getSize(); i++)
			ep[i].m_nodeIndex = (BpInt)remap[ep[i].m_nodeIndex];
	}
}

// @ 0x010facd0
hk3AxisSweep::~hk3AxisSweep()
{
	// the markers are placement constructed in the block, so their overlap arrays go first
	for (int i = 0; i < m_numMarkers; i++)
	{
		hkArray<BpInt>& overlapping = m_markers[i].m_overlappingObjects;
		if ((overlapping.m_capacityAndFlags & 0x80000000) == 0)
			hkThreadMemory_s010f9f30::getInstance().deallocateChunk(overlapping.m_data,
				(overlapping.m_capacityAndFlags & hkArray<BpInt>::CAPACITY_MASK) * (int)sizeof(BpInt),
				HK_MEMORY_CLASS_ARRAY);
	}
	hkMemoryInstance()->deallocate(m_markers);
	// m_axis[2..0].m_endPoints and m_nodes are destroyed implicitly after the body
}

} // namespace mig_s010f9f30
