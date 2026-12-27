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
enum {
    HK_ENTITY_STATE_NOT_ACTIVE = 0,
    HK_ENTITY_STATE_TRANSFORM_UPDATED = 1,
    HK_ENTITY_STATE_ACTIVE = 2,
    HK_ENTITY_STATE_FROZEN = 8
};
// ---- items of slice s010f25f0 end

// ---- items of slice s010f3460 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef _WIN64
#else
#endif
// ---- items of slice s010f3460 end

// ---- items of slice s010f7100 begin (TODO(rewrite): local stubs, replace by canonical classes)
// Upper clamp of an AABB coordinate before it is quantised to 16 bits.
struct hkAabbMaxValue { float x, y, z, w; };   // plain aggregate: hkVector4 has constructors, retail has static data
hkAabbMaxValue gAabbMaxValue = { 65532.0f, 65532.0f, 65532.0f, 65532.0f };
typedef unsigned short ushort;
typedef unsigned int   uint;
typedef unsigned int   undefined4;
extern void FUN_010f6ea0(int a, int b, int c, int d, uint e, uint f,
                         int *g, int *h);
extern void FUN_010f7100(int param_1, int param_2, ushort *param_3, ushort param_4,
                         uint param_5, uint param_6, int *param_7, int *param_8);
extern void FUN_010f7480(int param_1, int param_2, short *param_3, ushort param_4,
                         uint param_5, uint param_6, int *param_7, int *param_8);
/* ------------------------------------------------------------------ */
/* ------------------------------------------------------------------ */

/* ------------------------------------------------------------------ */
struct hk3AxisSweep {
    void updateAabbs(undefined4 *param_2, float *param_3, int param_4,
                     int *param_5, int *param_6);
};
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
	// Inserts every element of src before index (0x010fbb80 for hkArray<hkClass*>).
	void insertAt(int index, const hkArray_s010f_add0<T>& src);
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

// @ 0x010f7800
void hk3AxisSweep::updateAabbs(undefined4 *param_2, float *param_3, int param_4, int *param_5, int *param_6)
{
    int param_1 = (int)this;
    undefined4 *local_78;
    float local_70;
    float local_6c;
    float local_68;
    float local_64;
    float local_60;
    float local_5c;
    float local_58;
    float local_54;
    ushort kMinX;
    ushort kMinY;
    ushort kMinZ;
    ushort kMaxX;
    ushort kMaxY;
    ushort kMaxZ;
    int iVar1;
    int iVar2;
    int iVar4;

    local_78 = param_2;
    if (param_2 < param_2 + param_4) {
        do {
            local_70 = (param_3[0] + *(float *)(param_1 + 0x10)) * *(float *)(param_1 + 0x30);
            local_6c = (param_3[1] + *(float *)(param_1 + 0x14)) * *(float *)(param_1 + 0x34);
            local_68 = (param_3[2] + *(float *)(param_1 + 0x18)) * *(float *)(param_1 + 0x38);
            local_64 = (param_3[3] + *(float *)(param_1 + 0x1c)) * *(float *)(param_1 + 0x3c);
            if (gAabbMaxValue.x <= local_70) {
                local_70 = gAabbMaxValue.x;
            }
            if (gAabbMaxValue.y <= local_6c) {
                local_6c = gAabbMaxValue.y;
            }
            if (gAabbMaxValue.z <= local_68) {
                local_68 = gAabbMaxValue.z;
            }
            if (gAabbMaxValue.w <= local_64) {
                local_64 = gAabbMaxValue.w;
            }
            if (local_70 <= 0.0f) {
                local_70 = 0.0f;
            }
            if (local_6c <= 0.0f) {
                local_6c = 0.0f;
            }
            if (local_68 <= 0.0f) {
                local_68 = 0.0f;
            }
            if (local_64 <= 0.0f) {
                local_64 = 0.0f;
            }
            local_70 = local_70 + 65536.0f;
            kMinX = (ushort)(*(uint *)&local_70 >> 7);
            local_6c = local_6c + 65536.0f;
            kMinY = (ushort)(*(uint *)&local_6c >> 7);
            local_68 = local_68 + 65536.0f;
            kMinZ = (ushort)(*(uint *)&local_68 >> 7);
            local_64 = local_64 + 65536.0f;
            local_60 = (param_3[4] + *(float *)(param_1 + 0x20)) * *(float *)(param_1 + 0x30);
            local_5c = (param_3[5] + *(float *)(param_1 + 0x24)) * *(float *)(param_1 + 0x34);
            local_58 = (param_3[6] + *(float *)(param_1 + 0x28)) * *(float *)(param_1 + 0x38);
            local_54 = (param_3[7] + *(float *)(param_1 + 0x2c)) * *(float *)(param_1 + 0x3c);
            if (gAabbMaxValue.x <= local_60) {
                local_60 = gAabbMaxValue.x;
            }
            if (gAabbMaxValue.y <= local_5c) {
                local_5c = gAabbMaxValue.y;
            }
            if (gAabbMaxValue.z <= local_58) {
                local_58 = gAabbMaxValue.z;
            }
            if (gAabbMaxValue.w <= local_54) {
                local_54 = gAabbMaxValue.w;
            }
            if (local_60 <= 0.0f) {
                local_60 = 0.0f;
            }
            if (local_5c <= 0.0f) {
                local_5c = 0.0f;
            }
            if (local_58 <= 0.0f) {
                local_58 = 0.0f;
            }
            if (local_54 <= 0.0f) {
                local_54 = 0.0f;
            }
            local_60 = local_60 + 65536.0f;
            kMaxX = (ushort)(*(uint *)&local_60 >> 7);
            local_5c = local_5c + 65536.0f;
            kMaxY = (ushort)(*(uint *)&local_5c >> 7);
            local_58 = local_58 + 65536.0f;
            kMaxZ = (ushort)(*(uint *)&local_58 >> 7);
            local_54 = local_54 + 65536.0f;
            iVar1 = *(int *)(param_1 + 0x40);
            iVar2 = *(int *)*local_78;
            iVar4 = iVar2 * 0x10 + iVar1;
            FUN_010f6ea0(param_1, iVar1, iVar4, iVar2,
                         (uint)kMinX & 0xfffe, (uint)kMaxX & 0xffff | 1,
                         param_5, param_6);
            FUN_010f7100(param_1, iVar1, (ushort *)iVar4, (ushort)iVar2,
                         (uint)kMinY & 0xfffe, (uint)kMaxY & 0xffff | 1,
                         param_5, param_6);
            FUN_010f7480(param_1, iVar1, (short *)iVar4, (ushort)iVar2,
                         (uint)kMinZ & 0xfffe, (uint)kMaxZ & 0xffff | 1,
                         param_5, param_6);
            param_3 = param_3 + 8;
            local_78 = local_78 + 1;
        } while (local_78 < param_2 + param_4);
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
		hkBpNode& last = m_nodes[lastNode];
		if (last.m_handle == &removedSentinel)
		{
			relocationTable[lastNode] = -1;
			lastNode--;
			continue;
		}
		hkBpNode& node = m_nodes[numKept];
		if (node.m_handle == &removedSentinel)
		{
			node = last;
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
