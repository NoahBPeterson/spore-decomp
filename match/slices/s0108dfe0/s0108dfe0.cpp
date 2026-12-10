// Flags: /O2 /MD /Gy /vc71 /TP
// Havok hkAabbPhantom constructor (aabb, collisionFilterInfo).
#include "../s0107e670/hk31_base.h"

class hkShape;

class hkAabb { public: hkUint32 w[8]; };

struct hkPtrArray
{
	void** m_data;
	int m_size;
	int m_capacityAndFlags;
	hkPtrArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
};

struct hkCollidable
{
	char m_pad00[0x10];
	int m_ownerOffset;                                 // +0x10
	char m_pad14[0x08];
	hkUint32 m_collisionFilterInfo;                    // +0x1c
	char m_pad20[0x10];
};

class hkWorldObject_s0108_2350 : public hkReferencedObject
{
public:
	hkWorldObject_s0108_2350(const hkShape* shape, int broadPhaseType);   // 0x01082800
	virtual ~hkWorldObject_s0108_2350();
	char m_pad08[0x1c - 0x08];
	hkCollidable m_collidable;                         // +0x1c
	char m_pad4c[0x58 - 0x4c];
};

class hkPhantom : public hkWorldObject_s0108_2350
{
public:
	hkPhantom(const hkShape* shape, int type) : hkWorldObject_s0108_2350(shape, type)
	{
		m_collidable.m_ownerOffset = (int)((char*)this - (char*)&m_collidable);
	}
	virtual ~hkPhantom();
	hkPtrArray m_overlapListeners;                     // +0x58
	hkPtrArray m_phantomListeners;                     // +0x64
};

class hkAabbPhantom : public hkPhantom
{
public:
	hkAabbPhantom(const hkAabb& aabb, hkUint32 collisionFilterInfo);
	virtual ~hkAabbPhantom();
	hkAabb m_aabb;                                     // +0x70
	hkPtrArray m_overlappingCollidables;               // +0x90
};

// @ 0x0108dfe0 ??0hkAabbPhantom@@QAE@ABVhkAabb@@I@Z
hkAabbPhantom::hkAabbPhantom(const hkAabb& aabb, hkUint32 collisionFilterInfo) : hkPhantom(0, 2)
{
	m_aabb.w[0] = aabb.w[0]; m_aabb.w[1] = aabb.w[1]; m_aabb.w[2] = aabb.w[2]; m_aabb.w[3] = aabb.w[3];
	m_aabb.w[4] = aabb.w[4]; m_aabb.w[5] = aabb.w[5]; m_aabb.w[6] = aabb.w[6]; m_aabb.w[7] = aabb.w[7];
	m_collidable.m_collisionFilterInfo = collisionFilterInfo;
}
