// Functions near 0x010a22b0 whose own source file is not known yet.
#include <stddef.h>
#include <intrin.h>
#include "types.h"
struct hkWorldDeletionListener_s0108_2350;
struct hkWorld_s0108_2350 {  // defined in Havok/hkWorld.cpp
    void removeWorldDeletionListener(hkWorldDeletionListener_s0108_2350*);  // 0x01082a40
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);

typedef float hkReal;
typedef uint16_t hkUint16;

inline void* operator new(size_t, void* p) { return p; }

class hkBool
{
public:
    hkBool() : m_bool(0) {}
    hkBool(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
    int8_t m_bool;
};

class hkVector4 { public: float x, y, z, w; };
class hkAabb { public: hkVector4 m_min; hkVector4 m_max; };      // 0x20

inline void hkAabb_set(hkAabb& aabb, hkReal x0, hkReal y0, hkReal z0, hkReal x1, hkReal y1, hkReal z1)
{
    aabb.m_min.x = x0; aabb.m_min.y = y0; aabb.m_min.z = z0; aabb.m_min.w = 0;
    aabb.m_max.x = x1; aabb.m_max.y = y1; aabb.m_max.z = z1; aabb.m_max.w = 0;
}
class hkStepInfo { public: hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };   // 0x10

class hkStatisticsCollector;

class hkReferencedObject
{
public:
    hkReferencedObject() { m_referenceCount = 1; }
    virtual ~hkReferencedObject() {}
    virtual void calcStatistics(hkStatisticsCollector* collector) const {}   // slot 1 (0x0052E650: empty)
    void addReference() { if (m_memSizeAndFlags != 0) m_referenceCount++; }
    void removeReference()
    {
        if (m_memSizeAndFlags != 0)
        {
            if (--m_referenceCount == 0)
                delete this;
        }
    }
    void operator delete(void*) {}

    hkUint16 m_memSizeAndFlags;                   // +0x4
    short    m_referenceCount;                    // +0x6
};

extern unsigned long g_hkThreadMemoryTlsIndex;    // 0x016E4174

class hkThreadMemory
{ public:
    struct Elem { Elem* m_next; };
    uint32_t m_pad0[0xe];
    Elem*    m_freeListHead[17];                  // +0x38
    int      m_freeListCount[17];                 // +0x7c

    static hkThreadMemory* getInstance() { return (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex); }
    void deallocateChunk(void* p, int nbytes, int cls);    // 0x0107DB10
};

extern unsigned long g_hkMonitorStreamCurrentTls; // 0x016E42A4
extern unsigned long g_hkMonitorStreamEndTls;     // 0x016E42A8

static __forceinline void hkMonitorStream_startTimer(const char* name)
{
    unsigned char* end = (unsigned char*)TlsGetValue(g_hkMonitorStreamEndTls);
    unsigned char* current = (unsigned char*)TlsGetValue(g_hkMonitorStreamCurrentTls);
    if (current < end)
    {
        *(const char**)(current) = name;
        volatile uint32_t t = (uint32_t)__rdtsc();
        *(uint32_t*)(current + 4) = t;
        TlsSetValue(g_hkMonitorStreamCurrentTls, current + 0xc);
    }
}

static __forceinline void hkMonitorStream_endTimer(const char* marker)
{
    unsigned char* end = (unsigned char*)TlsGetValue(g_hkMonitorStreamEndTls);
    unsigned char* current = (unsigned char*)TlsGetValue(g_hkMonitorStreamCurrentTls);
    if (current < end)
    {
        *(const char**)(current) = marker;
        volatile uint32_t t = (uint32_t)__rdtsc();
        *(uint32_t*)(current + 4) = t;
        TlsSetValue(g_hkMonitorStreamCurrentTls, current + 0xc);
    }
}

static __forceinline void hkMonitorStream_startTimerList(const char* name, const char* firstSplit)
{
    unsigned char* end = (unsigned char*)TlsGetValue(g_hkMonitorStreamEndTls);
    unsigned char* current = (unsigned char*)TlsGetValue(g_hkMonitorStreamCurrentTls);
    if (current < end)
    {
        *(const char**)(current) = name;
        *(const char**)(current + 0xc) = firstSplit;
        volatile uint32_t t = (uint32_t)__rdtsc();
        *(uint32_t*)(current + 4) = t;
        TlsSetValue(g_hkMonitorStreamCurrentTls, current + 0x10);
    }
}

void hkArrayUtil__reserveMore(void* array, int sizeofElem);      // 0x0107F530 (hkArrayUtil::_reserveMore)

template <typename T>
class hkArray
{ public:
    T*  m_data;                                 // +0
    int m_size;                                 // +4
    int m_capacity;                             // +8 (bit 31: the data is inline storage)

    ~hkArray()
    {
        if ((m_capacity & 0x80000000) == 0)
            hkThreadMemory::getInstance()->deallocateChunk(m_data, ((unsigned)m_capacity & 0x3fffffffu) * sizeof(T), 0x14);
    }
    T& operator[](int i) { return m_data[i]; }
    const T& operator[](int i) const { return m_data[i]; }
    void pushBack(const T& e)
    {
        if (m_size == (m_capacity & 0x3fffffff))
            hkArrayUtil__reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
};

template <typename T, int N>
class hkInplaceArray : public hkArray<T> { public:
    T m_storage[N];                             // +0xc
};

class hkStatisticsCollector
{
public:
    virtual void v0();
    virtual void beginAddObject(const char* name, int id, const void* object);          // +0x04
    virtual void addArray(const char* name, int id, const void* array, int size, int capacity);   // +0x08
    virtual void addObject(const char* name, int id, const void* object);               // +0x0c
    virtual void beginGroup(const char* name);                                          // +0x10
    virtual void endGroup();                                                            // +0x14
    virtual void endAddObject();                                                        // +0x18
};

class hkUnionFind
{
public:
    void addEdge(int a, int b);                 // 0x01209540
    hkBool isFullyConnected() const { return hkBool(m_array->m_data[0] == -m_array->m_size); }
    hkArray<int>* m_array;                      // +0
};

class hkWorld;
class hkEntity;
class hkRigidBody;
class hkPhantom;
class hkAabbPhantom;
class hkSimulationIsland;
class hkCollisionDispatcher;
class hkCollisionFilter;
struct hkProcessCollisionInput;
class hkAction;
class hkWorldDeletionListener;
struct hkCollidableAddedEvent;

class hkMultiThreadLock { public: unsigned int m_threadId; int m_lockCount; };

struct hkAgentNnTrack                                     // 0x18 bytes
{
    hkInplaceArray<char*, 1> m_sectors;      // +0 (data, size, capacity, one inline sector ptr)
    unsigned int   m_bytesUsedInLastSector;  // +0x10
    unsigned short m_agentSize;              // +0x14
    unsigned short m_sectorSize;             // +0x16
};

class hkSimpleConstraintOwner : public hkReferencedObject
{
public:
    int m_maxSizeOfJacobians;        // +0x08
    int m_sumSizeOfJacobians;        // +0x0c
    int m_sumSizeOfSchemas;          // +0x10
    int m_sumSizeOfMotions;          // +0x14
    int m_sumNumSolverResults;       // +0x18
};

class hkSimulationIsland : public hkSimpleConstraintOwner      // size 0x74
{
protected:
    hkSimulationIsland(hkWorld* world);         // 0x010A2810
public:
    virtual ~hkSimulationIsland();              // 0x010A24F0
    virtual void calcStatistics(hkStatisticsCollector* collector) const;   // 0x010A22B0
    void addAction(hkAction* action);           // 0x010A24B0
    hkBool isFullyConnected(hkUnionFind& islandLinks);   // 0x010A2590
    hkBool shouldDeactivate(const hkStepInfo& stepInfo); // 0x010A20F0

    hkWorld* m_world;                           // +0x1c
    uint16_t m_storageIndex;                    // +0x20
    uint16_t m_dirtyListIndex;                  // +0x22
    uint8_t m_highFrequencyDeactivationCounter; // +0x24
    uint8_t m_lowFrequencyDeactivationCounter;  // +0x25
    uint8_t m_splitCheckRequested;              // +0x26
    uint8_t m_actionListCleanupNeeded;          // +0x27
    uint8_t m_active;                           // +0x28
    uint8_t m_isInActiveIslandsArray;           // +0x29
    uint16_t m_pad2a;                           // +0x2a
    hkMultiThreadLock m_multiThreadLock;        // +0x2c
    float m_timeSinceLastHighFrequencyCheck;    // +0x34
    float m_timeSinceLastLowFrequencyCheck;     // +0x38
    hkInplaceArray<hkEntity*, 1> m_entities;    // +0x3c
    hkAgentNnTrack m_agentTrack;                // +0x4c
    hkArray<void*> m_actions;                   // +0x64
    float m_timeOfDeactivation;                 // +0x70 (-10.0f)
};

class hkCollidable
{ public:
    void*    m_vptr;                 // +0
    void*    m_broadPhaseHandle;     // +4
    void*    m_shape;                // +8
    void*    m_motion;               // +0xc
    int      m_entityOffset;         // +0x10
    uint32_t m_pad14;                // +0x14
    int8_t   m_type;                 // +0x18
    uint8_t  m_pad19[0xb];
    void*    m_pairsData;            // +0x24 (8-byte entries: agent entry, partner collidable)
    int      m_numPairs;             // +0x28

    hkEntity* getEntity() const { return (hkEntity*)((char*)this + m_entityOffset); }
};

class hkMotion
{
public:
    uint32_t m_pad00[0x5c / 4];
    hkReal   m_time;                 // +0x5c (advanced by resetWorldTime)
};

class hkMaterial { public: uint32_t m_data[3]; };

class hkEntity
{
public:
    virtual void deallocateInternalArrays();
    virtual hkEntity* entityClone() const;
    virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6();

    uint32_t m_memSizeAndFlags;                 // +4
    void* m_broadPhaseHandle;                   // +8
    uint8_t m_pad0c[0x10 - 0xc];
    uint32_t m_0x10;                            // +0x10
    uint8_t m_pad14[0x58 - 0x14];
    hkMotion*          m_motion;                // +0x58
    hkSimulationIsland* m_simulationIsland;     // +0x5c
    hkMaterial         m_material;              // +0x60
    void*              m_deactivator;           // +0x6c
    uint32_t           m_constraintsMaster[3];  // +0x70 (data, size, capacity)
    uint32_t           m_constraintsSlave[3];   // +0x7c
    uint32_t           m_constraintRuntime[3];  // +0x88
    uint16_t           m_storageIndex;          // +0x94
    uint16_t           m_processContactCallbackDelay;   // +0x96
    char               m_autoRemoveLevel;       // +0x98
    hkBool             m_fixed;                 // +0x99
    hkBool             m_isFixedOrKeyframed;    // +0x9a
    hkBool             m_internalCollideFlag;   // +0x9b
};

class hkAction
{
public:
    virtual void actionSlot0();
    virtual void actionSlot1();
    virtual void actionSlot2();
    virtual void getEntities(hkArray<hkEntity*>& entities);    // +0xc
};

class hkWorldObject : public hkReferencedObject
{
public:
    void removeReference();             // 0x0109AE60 (?removeReference@hkWorldObject@@QAEXXZ)
    hkWorld* m_world;                   // +8
};

class hkPhantom : public hkWorldObject
{
public:
    void addOverlapListener(void* listener);        // 0x0108E4A0
    void removeOverlapListener(void* listener);     // 0x0108E450
    uint32_t m_pad0c[0x34 / 4 - 3];
    uint8_t  m_phantomType;                         // +0x34
};

class hkAabbPhantom : public hkPhantom
{
public:
    hkAabbPhantom(const hkAabb& aabb, uint32_t collisionFilterInfo);    // 0x0108DFE0
};

struct hkProcessCollisionInput
{ private:
public:
    void* m_dispatcher;                 // +0
    void* m_filter;                     // +4
    float m_tolerance;                  // +8
    hkBool m_createPredictiveAgents;    // +0xc
    uint8_t m_pad0d[3];
    hkStepInfo m_stepInfo;              // +0x10
};

struct hkWorldDynamicsStepInfo
{
    hkStepInfo m_stepInfo;              // +0
    uint32_t   m_solverInfo[0x140 / 4];
};

class hkSimulation : public hkReferencedObject
{
public:
    virtual int  stepDeltaTime(hkWorld* world, hkReal physicsDeltaTime, hkReal frameDeltaTime);   // slot 2
    virtual int  simSlot3(); virtual void simSlot4(); virtual void simSlot5(); virtual void simSlot6();
    virtual void simSlot7(); virtual void simSlot8(); virtual void simSlot9(); virtual void simSlot10();
    virtual void simSlot11(); virtual void simSlot12();
    virtual void simSlot13(hkWorld* world, hkReal advance);            // +0x34
};

class hkWorld : public hkReferencedObject
{
public:
    hkSimulation*        m_simulation;                  // +0x08
    hkReal               m_currentTime;                 // +0x0c
    hkReal               m_timeOfNextFrame;             // +0x10
    hkReal               m_timeOfLastPsi;               // +0x14
    hkReal               m_timeOfNextPsi;               // +0x18
    uint32_t             m_pad1c;
    hkVector4            m_gravity;                     // +0x20
    hkSimulationIsland*  m_fixedIsland;                 // +0x30
    hkRigidBody*         m_fixedRigidBody;              // +0x34
    hkArray<hkSimulationIsland*> m_activeSimulationIslands;     // +0x38
    hkArray<hkSimulationIsland*> m_inactiveSimulationIslands;   // +0x44
    hkArray<hkSimulationIsland*> m_dirtySimulationIslands;      // +0x50
    void*                m_maintenanceMgr;              // +0x5c
    void*                m_memoryWatchDog;              // +0x60
    void*                m_broadPhase;                  // +0x64
    void*                m_broadPhaseDispatcher;        // +0x68
    void*                m_phantomBroadPhaseListener;   // +0x6c
    void*                m_entityEntityBroadPhaseListener;  // +0x70
    void*                m_broadPhaseBorderListener;    // +0x74
    hkProcessCollisionInput* m_collisionInput;          // +0x78
    hkCollisionFilter*   m_collisionFilter;             // +0x7c
    hkCollisionDispatcher* m_collisionDispatcher;       // +0x80
    void*                m_pendingOperations;           // +0x84
    int                  m_pendingOperationsCount;      // +0x88
    int                  m_lockCount;                   // +0x8c
    int                  m_lockCountForPhantoms;        // +0x90
    hkBool               m_blockExecutingPendingOperations;     // +0x94
    hkBool               m_criticalOperationsAllowed;   // +0x95
    uint16_t             m_pad96;
    void*                m_pendingOperationQueues;      // +0x98
    int                  m_pendingOperationQueueCount;  // +0x9c
    hkMultiThreadLock    m_multiThreadLock;             // +0xa0
    hkBool               m_processActionsInSingleThread;    // +0xa8
    uint8_t              m_pada9[3];
    void*                m_modifyConstraintCriticalSection; // +0xac
    void*                m_worldLock;                   // +0xb0
    hkBool               m_wantSimulationIslands;       // +0xb4
    hkBool               m_wantDeactivation;            // +0xb5
    hkBool               m_shouldActivateOnRigidBodyTransformChange;    // +0xb6
    uint8_t              m_padb7;
    hkReal               m_highFrequencyDeactivationPeriod;     // +0xb8
    hkReal               m_lowFrequencyDeactivationPeriod;      // +0xbc
    hkReal               m_toiCollisionResponseRotateNormal;    // +0xc0
    int                  m_simulationType;              // +0xc4
    unsigned int         m_lastEntityUid;               // +0xc8
    hkArray<hkPhantom*>  m_phantoms;                    // +0xcc
    uint32_t             m_pad0d8[0x170 / 4 - 0xd8 / 4];   // +0xd8..+0x170
    hkWorldDynamicsStepInfo m_dynamicsStepInfo;         // +0x170
    hkAabb               m_broadPhaseBorder;            // +0x2c0
    int                  m_broadPhaseNumMarkers;        // +0x2e0

    void addWorldDeletionListener(hkWorldDeletionListener* listener);   // 0x01083530
    void removeWorldDeletionListener(hkWorldDeletionListener* listener);   // 0x01082A40
    hkPhantom* addPhantom(hkPhantom* phantom);          // 0x01083320
    void removePhantomBatch(hkPhantom** phantoms, int numPhantoms);     // 0x01086500
    void removeEntity(void* tmp, hkEntity* entity);     // 0x01083110
    void updateCollisionFilterOnWorld(int updateMode, int updateShapeCollections);   // 0x010869E0
};

class hkRigidBody : public hkEntity
{
public:
    void setMotionType(int newState, int preferredActivationState, int collisionFilterUpdateMode);   // 0x01087520
};

class hkWorldDeletionListener
{
public:
    virtual ~hkWorldDeletionListener() {}
    virtual void worldDeletedCallback(hkWorld* world);
};

struct hkCollidableAddedEvent
{
    void* m_0;                      // +0
    hkCollidable* m_collidable;     // +4
};

class hkCollidableListener
{
public:
    ~hkCollidableListener() {}
    virtual void collidableAddedCallback(const hkCollidableAddedEvent& event);
    virtual void collidableRemovedCallback(const void* event);
};

enum BroadPhaseBorderBehaviour
{
    BROAD_PHASE_BORDER_RAISE_ERROR = 0,
    BROAD_PHASE_BORDER_CLAMP = 1,
    BROAD_PHASE_BORDER_REMOVE_ENTITY = 2
};

class hkBroadPhaseBorder : public hkReferencedObject, public hkWorldDeletionListener, public hkCollidableListener
{
public:
    hkBroadPhaseBorder(hkWorld* world, BroadPhaseBorderBehaviour behaviour);   // 0x010A2DB0
    virtual ~hkBroadPhaseBorder();                                              // 0x010A2C60
    virtual void maxPositionExceededCallback(hkEntity* entity);                 // 0x010A2CB0 (slot 2)
    virtual void deactivate();                                                  // 0x010A2D30 (slot 3)
    virtual void worldDeletedCallback(hkWorld* world);                          // 0x010A2CF0
    virtual void collidableAddedCallback(const hkCollidableAddedEvent& event);  // 0x010A3190

    hkWorld*   m_world;                 // +0x10
    hkPhantom* m_phantoms[6];           // +0x14
    int        m_behaviour;             // +0x2c
};

// @ 0x010a2cf0
void hkBroadPhaseBorder::worldDeletedCallback(hkWorld* world)
{
    m_world->removeWorldDeletionListener(this);
    removeReference();
}

// @ 0x010a3190
void hkBroadPhaseBorder::collidableAddedCallback(const hkCollidableAddedEvent& event)
{
    hkCollidable* collidable = event.m_collidable;
    if (collidable->m_type == 1)
    {
        hkEntity* entity = collidable->getEntity();
        if (entity)
            maxPositionExceededCallback(entity);
    }
}

