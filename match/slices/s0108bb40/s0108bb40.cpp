// Flags: /O2 /MD /Gy /vc71 /TP
// Havok hkBallSocketChainData scalar deleting destructor (the array free is inlined from hkArray).
#include "../s0107e670/hk31_base.h"

typedef float hkReal;
class hkVector4;
struct hkConstraintInfo;
struct hkConstraintRuntimeInfo;
class hkConstraintQueryIn;
class hkConstraintQueryOut;
class hkConstraintData : public hkReferencedObject
{
public:
	hkUint32 m_userData;                // +0x08
	hkConstraintData() : m_userData(0) {}
	virtual ~hkConstraintData() {}
	virtual void getConstraintInfo(hkConstraintInfo& info) const = 0;
	virtual void getRuntimeInfo(bool allow, hkConstraintRuntimeInfo& info) const = 0;
	virtual void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out) = 0;
};

struct hkBallSocketChainArray {
	void* m_data;                                // +0x00
	int m_size;                                  // +0x04
	int m_capacityAndFlags;                      // +0x08
	// hkArray<hkBallSocketConstraintInfo>::~hkArray (element size 0x20)
	~hkBallSocketChainArray()
	{
		if (!(m_capacityAndFlags & 0x80000000))
			hkThreadMemory::getInstance().deallocateChunk(m_data, (hkUint32)(m_capacityAndFlags & 0x3fffffff) * 0x20u, 0x14);
	}
};

class hkBallSocketChainData : public hkConstraintData
{
public:
	hkBallSocketChainArray m_chain;              // +0x0c
	hkReal m_tau;                                // +0x18
	hkReal m_damping;                            // +0x1c
	hkReal m_maxImpulse;                         // +0x20
	hkReal m_maxFriction;                        // +0x24

	virtual ~hkBallSocketChainData();
	static void operator delete(void* block)
	{
		hkBallSocketChainData* pData = (hkBallSocketChainData*)block;
		hkMemory::s_instance->deallocateChunk(block, pData->m_memSizeAndFlags, 0x29);
	}
	virtual void getConstraintInfo(hkConstraintInfo& info) const;
	virtual void getRuntimeInfo(bool allow, hkConstraintRuntimeInfo& info) const;
	virtual void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);
};

// @ 0x0108bb40 ??_GhkBallSocketChainData@@UAEPAXI@Z
hkBallSocketChainData::~hkBallSocketChainData()
{
}
