// Functions near 0x010a32c0 whose own source file is not known yet.
#include <stddef.h>
#include <math.h>
#include <intrin.h>
#include "types.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);

typedef float hkReal;
typedef uint16_t hkUint16;

typedef int8_t hkInt8;

class hkBool
{
public:
    hkBool() : m_bool(0) {}
    hkBool(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
    int8_t m_bool;
};

class hkReferencedObject
{
public:
    hkReferencedObject() { m_referenceCount = 1; }
    virtual ~hkReferencedObject() {}
    virtual void calcStatistics(class hkStatisticsCollector*) const; // 0x0052e650 (slot 1)
    void addReference() { if (m_memSizeAndFlags != 0) m_referenceCount++; }
    void removeReference()
    {
        if (m_memSizeAndFlags != 0)
        {
            if ((*(volatile short*)&m_referenceCount += -1) == 0)
                delete this;
        }
    }
    void operator delete(void*) {}

    hkUint16 m_memSizeAndFlags;     // +0x4
    short    m_referenceCount;      // +0x6
};

struct __declspec(align(16)) hkVector4 { float x, y, z, w; };

class hkRotation { public: hkVector4 m_col0, m_col1, m_col2; };      // 0x30
class hkTransform { public: hkRotation m_rotation; hkVector4 m_translation; };   // 0x40
class hkStepInfo { public: hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };

namespace hkMath { float atan2fApproximation(float y, float x); }     // 0x0120adb0

class hkMemory
{
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void* allocateChunk(int nbytes, int cls);
    virtual void deallocateChunk(void* p, int nbytes, int cls);
    virtual void* onRowEmpty(int row, int cls);
    virtual void v7();
    virtual void v8();

    int m_numUsedChunks;                            // +0x04 (the sticky "out of memory" flag)
    int m_rowSize;                                  // +0x08
    int m_numBytesAllocated;                        // +0x14
    int m_numBytesAllocated2;                       // +0x28
    static hkMemory* s_instance;                    // 0x016e4178
};

class hkWorld;
class hkSimulation : public hkReferencedObject          // 0xc
{
public:
    hkSimulation() {}
    virtual void simSlot0();
    virtual void simSlot1();
    virtual void step(hkWorld* world, const hkStepInfo& stepInfo, hkReal invDeltaTime);
    hkWorld* m_world;                       // +0x08
};

struct hkWorldDynamicsStepInfo
{
    hkStepInfo m_stepInfo;                  // +0x00
    uint32_t   m_solverInfo[0x140 / 4];     // +0x10
};

class hkSimulationIsland;
class hkRigidBody;
class hkBroadPhase;
class hkProcessCollisionInput;
class hkCollisionFilter;
class hkCollisionDispatcher;
class hkContactMgrFactory;
class hkWorldOperationQueue;
class hkEntity;
class hkMultiThreadLock { public: unsigned int m_threadId; int m_lockCount; };

class hkWorld : public hkReferencedObject             // 0x2f0
{
public:
    hkSimulation*                     m_simulation;                 // +0x08
    hkReal                            m_currentTime;                // +0x0c
    hkReal                            m_timeOfNextFrame;            // +0x10
    hkReal                            m_timeOfLastPsi;              // +0x14
    hkReal                            m_timeOfNextPsi;              // +0x18
    uint32_t                          m_pad1c;
    hkVector4                         m_gravity;                    // +0x20
    hkSimulationIsland*               m_fixedIsland;                // +0x30
    hkRigidBody*                      m_fixedRigidBody;             // +0x34
    uint32_t                          m_activeSimulationIslands[3]; // +0x38
    uint32_t                          m_inactiveSimulationIslands[3];   // +0x44
    uint32_t                          m_dirtySimulationIslands[3];  // +0x50
    void*                             m_maintenanceMgr;             // +0x5c
    void*                             m_memoryWatchDog;             // +0x60
    hkBroadPhase*                     m_broadPhase;                 // +0x64
    void*                             m_broadPhaseDispatcher;       // +0x68
    void*                             m_phantomBroadPhaseListener;  // +0x6c
    void*                             m_entityEntityBroadPhaseListener;   // +0x70
    void*                             m_broadPhaseBorderListener;   // +0x74
    hkProcessCollisionInput*          m_collisionInput;             // +0x78
    hkCollisionFilter*                m_collisionFilter;            // +0x7c
    hkCollisionDispatcher*            m_collisionDispatcher;        // +0x80
    hkWorldOperationQueue*            m_pendingOperations;          // +0x84
    int                               m_pendingOperationsCount;     // +0x88
    int                               m_lockCount;                  // +0x8c
    int                               m_lockCountForPhantoms;       // +0x90
    hkBool                            m_blockExecutingPendingOperations;  // +0x94
    hkBool                            m_criticalOperationsAllowed;  // +0x95
    uint16_t                          m_pad96;
    void*                             m_pendingOperationQueues;     // +0x98
    int                               m_pendingOperationQueueCount; // +0x9c
    hkMultiThreadLock                 m_multiThreadLock;            // +0xa0
    hkBool                            m_processActionsInSingleThread;     // +0xa8
    uint8_t                           m_pada9[3];
    void*                             m_modifyConstraintCriticalSection;  // +0xac
    void*                             m_worldLock;                  // +0xb0
    hkBool                            m_wantSimulationIslands;      // +0xb4
    hkBool                            m_wantDeactivation;           // +0xb5
    hkBool                            m_shouldActivateOnRigidBodyTransformChange;   // +0xb6
    uint8_t                           m_padb7;
    hkReal                            m_highFrequencyDeactivationPeriod;  // +0xb8
    hkReal                            m_lowFrequencyDeactivationPeriod;   // +0xbc
    hkReal                            m_toiCollisionResponseRotateNormal; // +0xc0
    int                               m_simulationType;             // +0xc4
    unsigned int                      m_lastEntityUid;              // +0xc8
    uint32_t                          m_phantoms[3];                // +0xcc
    uint32_t                          m_actionListeners[3];         // +0xd8
    uint32_t                          m_entityListeners[3];         // +0xe4
    uint32_t                          m_phantomListeners[3];        // +0xf0
    uint32_t                          m_constraintListeners[3];     // +0xfc
    uint32_t                          m_worldDeletionListeners[3];  // +0x108
    uint32_t                          m_islandActivationListeners[3];    // +0x114
    uint32_t                          m_worldPostSimulationListeners[3]; // +0x120
    uint32_t                          m_worldPostIntegrateListeners[3];  // +0x12c
    uint32_t                          m_worldPostCollideListeners[3];    // +0x138
    uint32_t                          m_islandPostIntegrateListeners[3]; // +0x144
    uint32_t                          m_islandPostCollideListeners[3];   // +0x150
    uint32_t                          m_collisionListeners[3];      // +0x15c
    hkWorldDynamicsStepInfo           m_dynamicsStepInfo;           // +0x170
    uint32_t                          m_broadPhaseExtents[8];       // +0x2c0
    int                               m_broadPhaseNumMarkers;       // +0x2e0
    int                               m_broadPhaseQuerySize;        // +0x2e4
    int                               m_broadPhaseUpdateSize;       // +0x2e8
    hkInt8                            m_contactPointGeneration;     // +0x2ec
};

class hkCollidable
{ public:
    virtual ~hkCollidable();
    void* m_broadPhaseHandle;                  // +0x04
    void* m_shape;                             // +0x08
    void* m_motion;                            // +0x0c
    void* m_entity;                            // +0x10
};
class hkLinkedCollidable : public hkCollidable { public:
    void* m_pairInfo[2];                       // +0x14
};
struct hkAgentNnEntry                                          // 0x1c bytes (retail)
{
    uint8_t m_streamCommand;       // +0
    uint8_t m_agentType;           // +1
    uint8_t m_numContactPoints;    // +2
    uint8_t m_size;                // +3
    uint32_t m_userData;           // +4
    uint8_t m_collisionQualityIndex;   // +8
    uint8_t m_padding[3];          // +9
    uint16_t m_agentIndexOnCollidable[2];   // +0xc
    uint32_t m_contactMgr;         // +0x10
    hkLinkedCollidable* m_collidable[2];    // +0x14
};

struct hkAgentNnTrack                                          // 0x18 bytes
{
    char** m_sectorData;           // +0
    int m_numSectors;              // +4
    int m_sectorCapacity;          // +8
    char* m_inlineSector;          // +0xc
    unsigned int m_bytesUsedInLastSector;   // +0x10
    unsigned short m_agentSize;    // +0x14
    unsigned short m_sectorSize;   // +0x16
};

class hkMaterial { public: uint32_t m_data[3]; };

class hkEntity
{
public:
    virtual void deallocateInternalArrays();
    virtual hkEntity* entityClone() const;
    virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6();

    uint32_t m_vptr_memSize[2];                 // +0
    void* m_broadPhaseHandle;                   // +8
    uint8_t m_pad0c[0x10 - 0xc];
    uintptr_t m_0x10;                           // +0x10
    uint8_t m_pad14[0x58 - 0x14];
    void*              m_motion;                // +0x58
    hkSimulationIsland* m_simulationIsland;     // +0x5c
    hkMaterial         m_material;              // +0x60
    void*              m_deactivator;           // +0x6c
    uint32_t           m_constraintsMaster[3];  // +0x70
    uint32_t           m_constraintsSlave[3];   // +0x7c
    uint32_t           m_constraintRuntime[3];  // +0x88
    uint16_t           m_storageIndex;          // +0x94
    uint16_t           m_processContactCallbackDelay;   // +0x96
    char               m_autoRemoveLevel;       // +0x98
    hkBool             m_fixed;                 // +0x99
    hkBool             m_isFixedOrKeyframed;    // +0x9a
    hkBool             m_internalCollideFlag;   // +0x9b
};

class hkSimulationIsland : public hkReferencedObject          // 0x74 bytes (retail)
{
public:
    int m_maxSizeOfJacobians;           // +0x08
    int m_sumSizeOfJacobians;           // +0x0c
    int m_sumSizeOfSchemas;             // +0x10
    int m_sumSizeOfMotions;             // +0x14
    int m_sumNumSolverResults;          // +0x18
    hkWorld* m_world;                   // +0x1c
    uint16_t m_storageIndex;            // +0x20
    uint16_t m_dirtyListIndex;          // +0x22
    uint8_t m_highFrequencyDeactivationCounter;   // +0x24
    uint8_t m_lowFrequencyDeactivationCounter;    // +0x25
    hkBool m_splitCheckRequested;       // +0x26
    hkBool m_actionListCleanupNeeded;   // +0x27
    hkBool m_active;                    // +0x28
    hkBool m_isInActiveIslandsArray;    // +0x29
    uint16_t m_pad2a;
    hkMultiThreadLock m_multiThreadLock;    // +0x2c
    hkReal m_timeSinceLastHighFrequencyCheck;   // +0x34
    hkReal m_timeSinceLastLowFrequencyCheck;    // +0x38
    hkEntity** m_entityData;            // +0x3c
    int m_numEntities;                  // +0x40
    int m_entityCapacity;               // +0x44
    hkEntity* m_inlineEntity;           // +0x48
    hkAgentNnTrack m_agentTrack;        // +0x4c
};

struct hkCollisionEntry { void* m_agentEntry; void* m_partner; };   // 8 bytes
struct hkEntityPerEntityView
{
    uint8_t m_pad00[0x40];
    hkCollisionEntry* m_entries;        // +0x40
    int m_numEntries;                   // +0x44
};

class hkContactMgr;
class hkCollisionDispatcher                    // hkReferencedObject; only the tail tables matter here
{ public:
    uint32_t m_vptr_memSize[2];                 // +0
    hkContactMgrFactory* m_contactMgrFactories[4];  // +8
    uint8_t m_pad18[0x80 - 0x18];
    int m_numContactPoints;                     // +0x80
    uint8_t m_pad84[0x19d4 - 0x84];
    char m_collisionQualityTable[8][8];         // +0x19d4
    uint8_t m_pad1a24[0x50];
    char m_agentTypeForCombination[8];          // +0x1a24 (indexed with quality*0x3c in the original)

    int calculateCombinedCollisionQuality(int qualityB);   // 0x010cd600
};

extern "C" void hkAgentNnMachine_InvalidateTimInAgent(hkAgentNnEntry* entry, hkAgentNnEntry* other) throw(...);   // 0x010fba10

struct hkWorldAgentUtil;
void hkWorldAgentUtil_addAgent(hkAgentNnEntry* entryA, hkAgentNnEntry* entryB, hkCollisionDispatcher* dispatcher);   // 0x010a3920
void hkWorldAgentUtil_removeAgent(hkAgentNnEntry* entry);   // 0x010a39f0

// @ 0x010a3890
extern "C" void hkWorldAgentUtil_invalidateTimOfEntity(hkEntityPerEntityView* view, hkAgentNnEntry* entry) throw(...)
{
    for (int i = 0; i < view->m_numEntries; i++)
        hkAgentNnMachine_InvalidateTimInAgent((hkAgentNnEntry*)view->m_entries[i].m_agentEntry, entry);
}

void hkWorldAgentUtil_warpTime(hkSimulationIsland* island, hkReal time, const hkTransform& oldTransform, const hkTransform& newTransform);

void hkWorldAgentUtil_addAgent(hkAgentNnEntry* entryA, hkAgentNnEntry* entryB, hkCollisionDispatcher* dispatcher);

void hkWorldAgentUtil_removeAgent(hkAgentNnEntry* entry);

struct hkConstraintInfo
{
    int m_maxSizeOfJacobians;      // +0x00
    int m_sizeOfJacobians;         // +0x04
    int m_sizeOfSchemas;           // +0x08
    int m_numSolverResults;        // +0x0c
};

struct hkConstraintData;      // +0x2c/+0x30/+0x3c used by the mass changer and the base info size calc

struct hkConstraintInstance;

class hkConstraintData
{
public:
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4();
    virtual void getConstraintInfo(hkConstraintInfo& info) const;      // 0x010a3e70 (base impl)
    virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9();
    virtual void c10(); virtual void c11(); virtual void c12();
    uint32_t m_pad04;
    uint32_t m_userData;               // +0x08
    uint8_t  m_pad0c[0x2c - 0x0c];
    hkReal   m_minLinearMass;          // +0x2c (hkMassChangerConstraintData)
    hkReal   m_maxLinearMass;          // +0x30
    uint8_t  m_pad34[0x3c - 0x34];
    int      m_numSolverElemTemps;     // +0x3c

    void addInstance(hkConstraintInstance* instance, void* runtime, int sizeOfRuntime) const;   // 0x010a3a70
};

