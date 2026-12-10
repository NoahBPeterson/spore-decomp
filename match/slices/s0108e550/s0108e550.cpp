// Flags: /O2 /MD /Gy /vc71 /TP
// Havok hkPhantom destructor (hkWorldObject base, two hkArray<void*> members freed through hkThreadMemory).
#include "../s0107e670/hk31_base.h"

class hkWorldObject_s0108_2350 : public hkReferencedObject
{
public:
	virtual ~hkWorldObject_s0108_2350();                 // 0x01082770
	char m_pad08[0x58 - 0x08];
};

class hkPhantom;

class hkPhantomListener
{
public:
	virtual void vslot0();
	virtual void vslot1();
	virtual void vslot2();
	virtual void vslot3();
	virtual void phantomDeleted(hkPhantom* p);            // +0x10
};

// the elements are listener pointers, four bytes each
struct hkListenerArray
{
	hkPhantomListener** m_data;
	int m_size;
	int m_capacityAndFlags;
	~hkListenerArray()
	{
		if (!(m_capacityAndFlags & 0x80000000))
			hkThreadMemory::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & hkArray<void*>::CAPACITY_MASK) * (int)sizeof(void*), 0x14);
	}
};

class hkPhantom : public hkWorldObject_s0108_2350
{
public:
	virtual ~hkPhantom();
	hkListenerArray m_overlapListeners;                   // +0x58
	hkListenerArray m_phantomListeners;                   // +0x64
};

// @ 0x0108e550 ??1hkPhantom@@UAE@XZ
hkPhantom::~hkPhantom()
{
	for (int i = m_phantomListeners.m_size - 1; i >= 0; --i) {
		hkPhantomListener* l = m_phantomListeners.m_data[i];
		if (l != 0)
			l->phantomDeleted(this);
	}
}
