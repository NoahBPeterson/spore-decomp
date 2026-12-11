// Functions near 0x010cca60 whose own source file is not known yet.
#include <string.h>
#include <math.h>

typedef unsigned char hkBool;
typedef int hkShapeType;

#define HK_REAL_MAX 3.402820018375656e38f

class hkStatisticsCollector;
class hkpContactMgrFactory;
class hkCollisionDispatcher;
class hkThreadMemory;

struct hkRefCounted
{
	void** m_vptr;                          // 0x000
	unsigned short m_memSizeAndFlags;       // 0x004
	unsigned short m_referenceCount;        // 0x006

	typedef void (hkRefCounted::*DeletingDtor)(int);

	void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
	void removeReference()
	{
		if (m_memSizeAndFlags != 0)
		{
			m_referenceCount = (unsigned short)(m_referenceCount - 1);
			if (m_referenceCount == 0)
			{
				union { void* p; DeletingDtor d; } u;
				u.p = m_vptr[0];
				(this->*u.d)(1);
			}
		}
	}
};

class hkpContactMgrFactory : public hkRefCounted {};

class hkStatisticsCollector
{
public:
	virtual void v00();                                                     // +0x00
	virtual void beginObject(const char* name, int mode, const void* obj);  // +0x04
	virtual void addArray(const char* name, int elemSize, const void* ptr,
	                      int usedBytes, int allocBytes);                   // +0x08
	virtual void v0c();
	virtual void v10();
	virtual void v14();
	virtual void endObject();                                               // +0x18
};

class hkThreadMemory
{
public:
	void deallocateChunk(void* p, int nbytes, int memClass);
};

struct hkArrayUtil
{
	static void _reserveMore(void* arrayBase, int elemSize);    // 0x0107F530
};

enum { HK_ARRAY_CAPACITY_MASK = 0x3fffffff };

template <typename T>
class hkArray
{
public:
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	int getCapacity() const { return m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK; }
	void pushBack(const T& t)
	{
		if (m_size == getCapacity())
			hkArrayUtil::_reserveMore(this, (int)sizeof(T));
		T* slot = &m_data[m_size];
		m_size = m_size + 1;
		*slot = t;
	}
};

namespace hkMath
{
	template <typename T> __forceinline T max2(T a, T b) { return (a > b) ? a : b; }
	template <typename T> __forceinline T min2(T a, T b) { return (a < b) ? a : b; }
}

struct hkVector4 { volatile float x, y, z, w; };

struct hkCollisionQualityInfo
{
	float m_keepContact;                    // 0x00
	float m_create4dContact;                // 0x04
	float m_createContact;                  // 0x08
	float m_manifoldTimDistance;            // 0x0c
	hkBool m_useContinuousPhysics;          // 0x10
	float m_minSeparation;                  // 0x14
	float m_minExtraSeparation;             // 0x18
	float m_minSafeDeltaTime;               // 0x1c
	float m_minAbsoluteSafeDeltaTime;       // 0x20
	float m_toiSeparation;                  // 0x24
	float m_toiExtraSeparation;             // 0x28
	float m_toiAccuracy;                    // 0x2c
	float m_maxContraintViolation;          // 0x30
	float m_minToiDeltaTime;                // 0x34
	unsigned short m_constraintPriority;    // 0x38
};

struct AgentFuncs
{
	void (*m_createFunc)();             // 0x00
	void (*m_getPenetrationsFunc)();    // 0x04
	void (*m_getClosestPointFunc)();    // 0x08
	void (*m_linearCastFunc)();         // 0x0c
	hkBool m_isFlipped;                 // 0x10
	hkBool m_isPredictive;              // 0x11
};

struct Agent3Funcs
{
	void (*m_createFunc)();             // 0x00
	void (*m_destroyFunc)();            // 0x04
	void (*m_cleanupFunc)();            // 0x08
	void (*m_removePointFunc)();        // 0x0c
	void (*m_commitPotentialFunc)();    // 0x10
	void (*m_createZombieFunc)();       // 0x14
	void (*m_updateFilterFunc)();       // 0x18
	void (*m_invalidateTimFunc)();      // 0x1c
	void (*m_warpTimeFunc)();           // 0x20
	void (*m_sepNormalFunc)();          // 0x24
	void (*m_processFunc)();            // 0x28
	hkBool m_isPredictive;              // 0x2c
	hkBool m_ignoreSymmetricVersion;    // 0x2d
};

struct Agent3FuncsIntern : Agent3Funcs
{
	int m_symmetric;                    // 0x30
};

struct DebugEntry
{
	char m_typeA;                       // 0x00
	char m_typeB;                       // 0x01
	char m_priority;                    // 0x02
};

struct ShapeInheritance
{
	hkShapeType m_primaryType;          // 0x00
	hkShapeType m_alternateType;        // 0x04
};

struct InitCollisionQualityInfo
{
	float m_gravityLength;                          // 0x00
	float m_collisionTolerance;                     // 0x04
	float m_minDeltaTime;                           // 0x08
	float m_maxLinearVelocity;                      // 0x0c
	unsigned short m_defaultConstraintPriority;     // 0x10
	unsigned short m_toiConstraintPriority;         // 0x12
	unsigned short m_toiHigherConstraintPriority;   // 0x14
	unsigned short m_toiForcedConstraintPriority;   // 0x16
	hkBool m_wantContinuousCollisionDetection;      // 0x18
	hkBool m_enableNegativeManifoldTims;            // 0x19
	hkBool m_enableNegativeToleranceToCreateNon4dContacts; // 0x1a
};

class hkCollisionDispatcher
{
public:
	void** m_vptr;                                          // 0x000
	unsigned short m_memSizeAndFlags;                       // 0x004
	unsigned short m_referenceCount;                        // 0x006
	void (*m_defaultCollisionAgent)();                      // 0x008
	hkpContactMgrFactory* m_contactMgrFactory[8][8];        // 0x00c
	unsigned int m_hasAlternateType[32];                    // 0x10c
	int m_numAgent2Types;                                   // 0x18c
	unsigned char m_agent2Types[32][32];                    // 0x190
	unsigned char m_agent2TypesPred[32][32];                // 0x590
	AgentFuncs m_agent2Func[64];                            // 0x990
	int m_numAgent3Types;                                   // 0xe90
	unsigned char m_agent3Types[32][32];                    // 0xe94
	unsigned char m_agent3TypesPred[32][32];                // 0x1294
	Agent3FuncsIntern m_agent3Func[16];                     // 0x1694
	char m_collisionQualityTable[8][8];                     // 0x19d4
	hkCollisionQualityInfo m_collisionQualityInfo[8];       // 0x1a14
	hkBool m_collisionAgentRegistered;                      // 0x1bf4
	hkBool m_agent3Registered;                              // 0x1bf5
	int m_agent3SectorSize;                                 // 0x1bf8
	int m_agent3AgentSize;                                  // 0x1bfc
	hkBool m_checkEnabled;                                  // 0x1c00
	hkArray<ShapeInheritance> m_shapeInheritance;           // 0x1c04
	DebugEntry (*m_debugAgent2Table)[32][32];               // 0x1c10
	DebugEntry (*m_debugAgent2TablePred)[32][32];           // 0x1c14
	DebugEntry (*m_debugAgent3Table)[32][32];               // 0x1c18
	DebugEntry (*m_debugAgent3TablePred)[32][32];           // 0x1c1c
	float m_expectedMaxLinearVelocity;                      // 0x1c20
	float m_expectedMinPsiDeltaTime;                        // 0x1c24

	void resetCreationFunctions();
	void registerContactMgrFactoryWithAll(hkpContactMgrFactory* factory, int responseA);
	void calcStatistics(hkStatisticsCollector* c) const;
	void disableDebugging();
	void internalRegisterCollisionAgent(unsigned char (*agentTypes)[32], int agentType,
	                                    hkShapeType typeA, hkShapeType typeB,
	                                    hkShapeType typeAReg, hkShapeType typeBReg,
	                                    DebugEntry (*debugTable)[32][32], int level);
	void updateHasAlternateType(hkShapeType typeA, hkShapeType typeB, int level);
	void initCollisionQualityInfo(InitCollisionQualityInfo& info);
	void registerCollisionAgent(AgentFuncs& funcs, hkShapeType typeA, hkShapeType typeB);
	int registerAgent3(Agent3Funcs& funcs, hkShapeType typeA, hkShapeType typeB);
	void registerAlternateShapeType(hkShapeType typeA, hkShapeType typeB);
	hkCollisionDispatcher* init(hkpContactMgrFactory* factory);
	~hkCollisionDispatcher();
};

// @ 0x010ccbd0  hkCollisionDispatcher::registerContactMgrFactoryWithAll
void hkCollisionDispatcher::registerContactMgrFactoryWithAll(hkpContactMgrFactory* factory, int responseA)
{
	for (int i = 0; i < 8; i++)
	{
		factory->addReference();
		m_contactMgrFactory[i][responseA]->removeReference();
		m_contactMgrFactory[i][responseA] = factory;

		factory->addReference();
		m_contactMgrFactory[responseA][i]->removeReference();
		m_contactMgrFactory[responseA][i] = factory;
	}
}

void __stdcall FUN_010cda20(void* a, void* b, void* c, void* d, void* e);

