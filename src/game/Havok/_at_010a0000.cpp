// src/game/Havok/_at_010a0000.cpp -- migrated from slice(s) s010af750, s010ac8f0, s0109f870, s010aed40, s010adab0, s010abb90, s010ab2d0, s010aa5f0, s010a98c0, s010a8b90, s010a7720, s010a6860, s010a3ed0, s010a32c0, s010a22b0 by tools/migrate/rewrite.py
// Object file: Havok/_at_010a0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_hkThreadMemoryTlsIndex;    // 0x016E4174
extern unsigned long g_hkMonitorStreamCurrentTls; // 0x016E42A4
extern unsigned long g_hkMonitorStreamEndTls;     // 0x016E42A8
extern const char* const hkNullName;    // 0
extern const char g_monitorStreamEndMarker[];      // 0x0143CD94
#include <stddef.h>
#include <intrin.h>
#include <math.h>
#include <string.h>
#include "_at_010a0000/hk31_world_mig.h"
class hkPhantom_s0108_2350;
struct Ctx;
int FUN_010a8b90(Ctx*);  // 0x010a8b90
#if _MSC_VER >= 1400
#include <windows.h>
#else
struct _RTL_CRITICAL_SECTION;
typedef struct _RTL_CRITICAL_SECTION* LPCRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION);
extern "C" void _ReadWriteBarrier(void);
#endif

// ---- items of slice s010a22b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
typedef float hkReal;
typedef uint16_t hkUint16;
inline void* operator new(size_t, void* p) { return p; }
class hkBool_s010a_22b0
{
public:
    hkBool_s010a_22b0() {}
    hkBool_s010a_22b0(bool b) : m_bool(b ? 1 : 0) {}
    hkBool_s010a_22b0& operator=(bool b) { m_bool = b; return *this; }
    operator bool() const { return m_bool != 0; }
    int8_t m_bool;
};
class hkVector4_s010a_22b0 { public: float x, y, z, w; };
class hkAabb_s010a_22b0 { public: hkVector4_s010a_22b0 m_min; hkVector4_s010a_22b0 m_max; };      // 0x20
inline void hkAabb_set(hkAabb_s010a_22b0& aabb, hkReal x0, hkReal y0, hkReal z0, hkReal x1, hkReal y1, hkReal z1)
{
    aabb.m_min.x = x0; aabb.m_min.y = y0; aabb.m_min.z = z0; aabb.m_min.w = 0;
    aabb.m_max.x = x1; aabb.m_max.y = y1; aabb.m_max.z = z1; aabb.m_max.w = 0;
}
class hkStepInfo_s010a_22b0 { public: hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };   // 0x10
class hkStatisticsCollector;
class hkReferencedObject_s010a_22b0
{
public:
    hkReferencedObject_s010a_22b0() { m_referenceCount = 1; }
    virtual ~hkReferencedObject_s010a_22b0() {}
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
class hkMemory
{
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
    virtual void* allocateChunk(int nbytes, int cls);
    virtual void v5();
    virtual void* onRowEmpty(int row, int cls);
    virtual void deallocateChunk(void* p, int nbytes, int cls);
    virtual void v8();

    int m_numUsedChunks;                          // +0x04 (the sticky "out of memory" flag)
    static hkMemory* s_instance;                  // 0x016E4178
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
// The low half of the time stamp counter (cl 13 drops the upper half only when the intrinsic is called through this type).
typedef uint32_t (__cdecl* ReadTicksLow_s010a2ac0)();
struct hkMonitorCommand_s010a2ac0 { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_pad; };   // 12 bytes
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline void hkMonitorStream_startTimer(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
    {
        hkMonitorCommand_s010a2ac0* command = (hkMonitorCommand_s010a2ac0*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        command->m_commandAndMonitor = name;
        volatile uint32_t ticks = ((ReadTicksLow_s010a2ac0)__rdtsc)();
        _ReadWriteBarrier();
        command->m_time0 = ticks;
        TlsSetValue(g_hkMonitorStreamCurrentTls, command + 1);
    }
}
static __forceinline void hkMonitorStream_endTimer(const char* marker)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
    {
        hkMonitorCommand_s010a2ac0* command = (hkMonitorCommand_s010a2ac0*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        command->m_commandAndMonitor = marker;
        volatile uint32_t ticks = ((ReadTicksLow_s010a2ac0)__rdtsc)();
        _ReadWriteBarrier();
        command->m_time0 = ticks;
        TlsSetValue(g_hkMonitorStreamCurrentTls, command + 1);
    }
}
static __forceinline void hkMonitorStream_startTimerList(const char* name, const char* firstSplit)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
    {
        hkMonitorCommand_s010a2ac0* command = (hkMonitorCommand_s010a2ac0*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        command[0].m_commandAndMonitor = name;
        command[1].m_commandAndMonitor = firstSplit;
        volatile uint32_t ticks = ((ReadTicksLow_s010a2ac0)__rdtsc)();
        _ReadWriteBarrier();
        command->m_time0 = ticks;
        TlsSetValue(g_hkMonitorStreamCurrentTls, (char*)command + 0x10);
    }
}
struct hkArrayUtil_s0107
{
	static void _reserveMore(void* arrayBase, int elemSize);             // 0x0107F530
	static void _reserveExactly(void* arrayBase, int numElem, int elemSize); // 0x0107F4A0
 public:                                       // 0x0107F530
	static void _reduce(void* array, int elemSize, void* inplaceStorage, int inplaceCapacity);
};
template <typename T>
class hkArray
{ public:
    T*  m_data;                                 // +0
    int m_size;                                 // +4
    int m_capacity;                             // +8 (bit 31: the data is inline storage)

    ~hkArray()
    {
        if (m_capacity >= 0)
            hkThreadMemory::getInstance()->deallocateChunk(m_data, ((unsigned)m_capacity & 0x3fffffffu) * sizeof(T), 0x14);
    }
    T& operator[](int i) { return m_data[i]; }
    const T& operator[](int i) const { return m_data[i]; }
    void pushBack(const T& e)
    {
        if (m_size == (m_capacity & 0x3fffffff))
            hkArrayUtil_s0107::_reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
    void insertAt(int index, const hkArray<T>& src);   // 0x010a6770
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
    hkBool_s010a_22b0 isFullyConnected() const { return hkBool_s010a_22b0(m_array->m_data[0] == -m_array->m_size); }
    hkArray<int>* m_array;                      // +0
};
class hkWorld_s010a_22b0;
class hkEntity_s010a_22b0;
class hkRigidBody_s00ae_f610;
class hkPhantom_s0108_e080;
class hkAabbPhantom;
class hkSimulationIsland_s010a_22b0;
class hkCollisionDispatcher_s010a_22b0;
class hkCollisionFilter_s010a_22b0;
struct hkProcessCollisionInput_s010a_22b0;
class hkAction_s010a_22b0;
class hkWorldDeletionListener_s010a_22b0;
struct hkCollidableAddedEvent;
class hkMultiThreadLock_s010a_22b0 { public: unsigned int m_threadId; int m_lockCount; };
struct hkAgentNnTrack_s010a_22b0                                     // 0x18 bytes
{
    hkInplaceArray<char*, 1> m_sectors;      // +0 (data, size, capacity, one inline sector ptr)
    unsigned int   m_bytesUsedInLastSector;  // +0x10
    unsigned short m_agentSize;              // +0x14
    unsigned short m_sectorSize;             // +0x16

    void init(int agentSize, int sectorSize)
    {
        m_sectors.m_data = m_sectors.m_storage;
        m_sectors.m_size = 0;
        m_sectors.m_capacity = 0x80000001;
        m_agentSize = (unsigned short)agentSize;
        m_sectorSize = (unsigned short)sectorSize;
        m_bytesUsedInLastSector = m_sectorSize;
    }
};
// What the constraints of an owner need from the solver, added up.
struct hkConstraintTotals_s010a_22b0
{
    int m_maxSizeOfJacobians;        // +0x00
    int m_sumSizeOfJacobians;        // +0x04
    int m_sumSizeOfSchemas;          // +0x08
    int m_sumSizeOfMotions;          // +0x0c
    int m_sumNumSolverResults;       // +0x10

    void clear()
    {
        m_maxSizeOfJacobians = 0;
        m_sumSizeOfJacobians = 0;
        m_sumSizeOfSchemas = 0;
        m_sumSizeOfMotions = 0;
        m_sumNumSolverResults = 0;
    }
};
class hkSimpleConstraintOwner_s010a_22b0 : public hkReferencedObject_s010a_22b0
{
public:
    hkConstraintTotals_s010a_22b0 m_totals;    // +0x08
};
class hkSimulationIsland_s010a_22b0 : public hkSimpleConstraintOwner_s010a_22b0      // size 0x74
{
protected:
    hkSimulationIsland_s010a_22b0(hkWorld_s010a_22b0* world);         // 0x010A2810
public:
    virtual ~hkSimulationIsland_s010a_22b0();              // 0x010A24F0
    virtual void calcStatistics(hkStatisticsCollector* collector) const;   // 0x010A22B0
    __declspec(noinline) void addAction(hkAction_s010a_22b0* action);           // 0x010A24B0
    hkBool_s010a_22b0 isFullyConnected(hkUnionFind& islandLinks);   // 0x010A2590
    hkBool_s010a_22b0 shouldDeactivate(const hkStepInfo_s010a_22b0& stepInfo); // 0x010A20F0

    hkWorld_s010a_22b0* m_world;                           // +0x1c
    uint16_t m_storageIndex;                    // +0x20
    uint16_t m_dirtyListIndex;                  // +0x22
    uint8_t m_highFrequencyDeactivationCounter; // +0x24
    uint8_t m_lowFrequencyDeactivationCounter;  // +0x25
    hkBool_s010a_22b0 m_splitCheckRequested;              // +0x26
    hkBool_s010a_22b0 m_actionListCleanupNeeded;          // +0x27
    hkBool_s010a_22b0 m_active;                           // +0x28
    hkBool_s010a_22b0 m_isInActiveIslandsArray;           // +0x29
    uint16_t m_pad2a;                           // +0x2a
    hkMultiThreadLock_s010a_22b0 m_multiThreadLock;        // +0x2c
    float m_timeSinceLastHighFrequencyCheck;    // +0x34
    float m_timeSinceLastLowFrequencyCheck;     // +0x38
    hkInplaceArray<hkEntity_s010a_22b0*, 1> m_entities;    // +0x3c
    hkAgentNnTrack_s010a_22b0 m_agentTrack;                // +0x4c
    hkArray<void*> m_actions;                   // +0x64
    float m_timeOfDeactivation;                 // +0x70 (-10.0f)
};
class hkCollidable_s010a_22b0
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

    hkEntity_s010a_22b0* getEntity() const { return (hkEntity_s010a_22b0*)((char*)this + m_entityOffset); }
};
class hkMotion_s010a_22b0
{
public:
    uint32_t m_pad00[0x5c / 4];
    hkReal   m_time;                 // +0x5c (advanced by resetWorldTime)
};
class hkMaterial_s010a_22b0 { public: uint32_t m_data[3]; };
class hkEntity_s010a_22b0
{
public:
    virtual void deallocateInternalArrays();
    virtual hkEntity_s010a_22b0* entityClone() const;
virtual void _v2();
virtual void _v3();
virtual void _v4();
virtual void _v5();
virtual void _v6();

    uint32_t m_memSizeAndFlags;                 // +4
    void* m_broadPhaseHandle;                   // +8
    uint8_t m_pad0c[0x10 - 0xc];
    uint32_t m_0x10;                            // +0x10
    uint8_t m_pad14[0x58 - 0x14];
    hkMotion_s010a_22b0*          m_motion;                // +0x58
    hkSimulationIsland_s010a_22b0* m_simulationIsland;     // +0x5c
    hkMaterial_s010a_22b0         m_material;              // +0x60
    void*              m_deactivator;           // +0x6c
    uint32_t           m_constraintsMaster[3];  // +0x70 (data, size, capacity)
    uint32_t           m_constraintsSlave[3];   // +0x7c
    uint32_t           m_constraintRuntime[3];  // +0x88
    uint16_t           m_storageIndex;          // +0x94
    uint16_t           m_processContactCallbackDelay;   // +0x96
    char               m_autoRemoveLevel;       // +0x98
    hkBool_s010a_22b0             m_fixed;                 // +0x99
    hkBool_s010a_22b0             m_isFixedOrKeyframed;    // +0x9a
    hkBool_s010a_22b0             m_internalCollideFlag;   // +0x9b
};
struct hkConstraintInstanceInternal
{
    void*      m_constraintInstance;    // +0
    hkEntity_s010a_22b0*  m_entityA;               // +4
    hkEntity_s010a_22b0*  m_entityB;               // +8
    void*      m_constraintData;        // +0xc
    uint32_t   m_pad10[3];              // +0x10
};
class hkAction_s010a_22b0
{
public:
    virtual void actionSlot0();
    virtual void actionSlot1();
    virtual void actionSlot2();
    virtual void getEntities(hkArray<hkEntity_s010a_22b0*>& entities);    // +0xc
};
class hkWorldObject_s010a_22b0 : public hkReferencedObject_s010a_22b0
{
public:
    void removeReference();             // 0x0109AE60 (?removeReference@hkWorldObject@@QAEXXZ)
    hkWorld_s010a_22b0* m_world;                   // +8
};
class hkPhantom_s0108_e080 : public hkWorldObject_s010a_22b0
{
public:
    void removeOverlapListener(void* listener);     // 0x0108E450
    uint32_t m_pad0c[0x34 / 4 - 3];
    uint8_t  m_phantomType;                         // +0x34
 public:  // defined in Havok/_at_01080000.cpp
    void overlapPushBack(void*);
};
class hkAabbPhantom : public hkPhantom_s0108_e080
{
public:
    hkAabbPhantom(const hkAabb_s010a_22b0& aabb, uint32_t collisionFilterInfo);    // 0x0108DFE0
};
struct hkProcessCollisionInput_s010a_22b0
{ private:
public:
    void* m_dispatcher;                 // +0
    void* m_filter;                     // +4
    float m_tolerance;                  // +8
    hkBool_s010a_22b0 m_createPredictiveAgents;    // +0xc
    uint8_t m_pad0d[3];
    hkStepInfo_s010a_22b0 m_stepInfo;              // +0x10
};
struct hkWorldDynamicsStepInfo_s010a_22b0
{
    hkStepInfo_s010a_22b0 m_stepInfo;              // +0
    uint32_t   m_solverInfo[0x140 / 4];
};
class hkSimulation : public hkReferencedObject_s010a_22b0
{
public:
    virtual int  stepDeltaTime(hkWorld_s010a_22b0* world, hkReal physicsDeltaTime, hkReal frameDeltaTime);   // slot 2
virtual int  simSlot3();
virtual void simSlot4();
virtual void simSlot5();
virtual void simSlot6();
virtual void simSlot7();
virtual void simSlot8();
virtual void simSlot9();
virtual void simSlot10();
virtual void simSlot11();
virtual void simSlot12();
    virtual void simSlot13(hkWorld_s010a_22b0* world, hkReal advance);            // +0x34
};
class hkWorld_s010a_22b0 : public hkReferencedObject_s010a_22b0
{
public:
    hkSimulation*        m_simulation;                  // +0x08
    hkReal               m_currentTime;                 // +0x0c
    hkReal               m_timeOfNextFrame;             // +0x10
    hkReal               m_timeOfLastPsi;               // +0x14
    hkReal               m_timeOfNextPsi;               // +0x18
    uint32_t             m_pad1c;
    hkVector4_s010a_22b0            m_gravity;                     // +0x20
    hkSimulationIsland_s010a_22b0*  m_fixedIsland;                 // +0x30
    hkRigidBody_s00ae_f610*         m_fixedRigidBody;              // +0x34
    hkArray<hkSimulationIsland_s010a_22b0*> m_activeSimulationIslands;     // +0x38
    hkArray<hkSimulationIsland_s010a_22b0*> m_inactiveSimulationIslands;   // +0x44
    hkArray<hkSimulationIsland_s010a_22b0*> m_dirtySimulationIslands;      // +0x50
    void*                m_maintenanceMgr;              // +0x5c
    void*                m_memoryWatchDog;              // +0x60
    void*                m_broadPhase;                  // +0x64
    void*                m_broadPhaseDispatcher;        // +0x68
    void*                m_phantomBroadPhaseListener;   // +0x6c
    void*                m_entityEntityBroadPhaseListener;  // +0x70
    void*                m_broadPhaseBorderListener;    // +0x74
    hkProcessCollisionInput_s010a_22b0* m_collisionInput;          // +0x78
    hkCollisionFilter_s010a_22b0*   m_collisionFilter;             // +0x7c
    hkCollisionDispatcher_s010a_22b0* m_collisionDispatcher;       // +0x80
    void*                m_pendingOperations;           // +0x84
    int                  m_pendingOperationsCount;      // +0x88
    int                  m_lockCount;                   // +0x8c
    int                  m_lockCountForPhantoms;        // +0x90
    hkBool_s010a_22b0               m_blockExecutingPendingOperations;     // +0x94
    hkBool_s010a_22b0               m_criticalOperationsAllowed;   // +0x95
    uint16_t             m_pad96;
    void*                m_pendingOperationQueues;      // +0x98
    int                  m_pendingOperationQueueCount;  // +0x9c
    hkMultiThreadLock_s010a_22b0    m_multiThreadLock;             // +0xa0
    hkBool_s010a_22b0               m_processActionsInSingleThread;    // +0xa8
    uint8_t              m_pada9[3];
    void*                m_modifyConstraintCriticalSection; // +0xac
    void*                m_worldLock;                   // +0xb0
    hkBool_s010a_22b0               m_wantSimulationIslands;       // +0xb4
    hkBool_s010a_22b0               m_wantDeactivation;            // +0xb5
    hkBool_s010a_22b0               m_shouldActivateOnRigidBodyTransformChange;    // +0xb6
    uint8_t              m_padb7;
    hkReal               m_highFrequencyDeactivationPeriod;     // +0xb8
    hkReal               m_lowFrequencyDeactivationPeriod;      // +0xbc
    hkReal               m_toiCollisionResponseRotateNormal;    // +0xc0
    int                  m_simulationType;              // +0xc4
    unsigned int         m_lastEntityUid;               // +0xc8
    hkArray<hkPhantom_s0108_e080*>  m_phantoms;                    // +0xcc
    uint32_t             m_pad0d8[0x170 / 4 - 0xd8 / 4];   // +0xd8..+0x170
    hkWorldDynamicsStepInfo_s010a_22b0 m_dynamicsStepInfo;         // +0x170
    hkAabb_s010a_22b0               m_broadPhaseBorder;            // +0x2c0
    int                  m_broadPhaseNumMarkers;        // +0x2e0

    void removeWorldDeletionListener(hkWorldDeletionListener_s010a_22b0* listener);   // 0x01082A40
    void removePhantomBatch(hkPhantom_s0108_e080** phantoms, int numPhantoms);     // 0x01086500
    void removeEntity(void* tmp, hkEntity_s010a_22b0* entity);     // 0x01083110
    void updateCollisionFilterOnWorld(int updateMode, int updateShapeCollections);   // 0x010869E0
};
namespace hkRigidMotion { enum MotionType { MOTION_TYPE_0 }; }
enum hkEntityActivation_s0108_69e0 { HK_ACTIVATION_MODE_0, HK_ACTIVATION_MODE_1 };
enum hkUpdateCollisionFilterOnEntityMode_s0108_69e0 { HK_ENTITY_FILTER_MODE_0 };
class hkRigidBody_s00ae_f610 : public hkEntity_s010a_22b0
{
public:
    void setMotionType(hkRigidMotion::MotionType newState, hkEntityActivation_s0108_69e0 preferredActivationState, hkUpdateCollisionFilterOnEntityMode_s0108_69e0 collisionFilterUpdateMode);   // 0x01087520
};
class hkWorldDeletionListener_s010a_22b0
{
public:
    virtual ~hkWorldDeletionListener_s010a_22b0() {}
    virtual void worldDeletedCallback(class hkWorld* world) = 0;
};
struct hkCollidableAddedEvent
{
    void* m_0;                      // +0
    hkCollidable_s010a_22b0* m_collidable;     // +4
};
class hkCollidableListener
{
public:
    ~hkCollidableListener() {}
    virtual void collidableAddedCallback(const hkCollidableAddedEvent& event) = 0;
    virtual void collidableRemovedCallback(const void* event) = 0;
};
class hkDefaultWorldMaintenanceMgr : public hkReferencedObject_s010a_22b0
{
public:
    hkDefaultWorldMaintenanceMgr();                                     // 0x010A2910
    virtual void init(hkWorld_s010a_22b0* world);                                  // 0x010A28F0
    virtual void performMaintenance(hkWorld_s010a_22b0* world, hkStepInfo_s010a_22b0& stepInfo);   // 0x010A2AC0

    void resetWorldTime(hkWorld_s010a_22b0* world, hkStepInfo_s010a_22b0& stepInfo);          // 0x010A2960
    void checkDeactivation(hkWorld_s010a_22b0* world, const hkStepInfo_s010a_22b0& stepInfo);// 0x010A2A70

    hkReal m_worldTimeOffset;           // +0x08 (33.0f)
    hkReal m_worldTimeResetDelay;       // +0x0c (63.0f)
};
enum BroadPhaseBorderBehaviour
{
    BROAD_PHASE_BORDER_RAISE_ERROR = 0,
    BROAD_PHASE_BORDER_CLAMP = 1,
    BROAD_PHASE_BORDER_REMOVE_ENTITY = 2
};
class hkBroadPhaseBorder : public hkReferencedObject_s010a_22b0, public hkWorldDeletionListener_s010a_22b0, public hkCollidableListener
{
public:
    hkBroadPhaseBorder(hkWorld_s010a_22b0* world, BroadPhaseBorderBehaviour behaviour);   // 0x010A2DB0
    virtual ~hkBroadPhaseBorder();                                              // 0x010A2C60
    virtual void maxPositionExceededCallback(hkEntity_s010a_22b0* entity);                 // 0x010A2CB0 (slot 2)
    virtual void deactivate();                                                  // 0x010A2D30 (slot 3)
    virtual void worldDeletedCallback(class hkWorld* world);                          // 0x010A2CF0
    virtual void collidableAddedCallback(const hkCollidableAddedEvent& event);  // 0x010A3190

    hkWorld_s010a_22b0*   m_world;                 // +0x10
    hkPhantom_s0108_e080* m_phantoms[6];           // +0x14
    int        m_behaviour;             // +0x2c
};
void hkWorldOperationUtil_splitSimulationIslands(hkWorld_s010a_22b0* world);                   // 0x010A1320
namespace mig_s010fc700 {
struct hkAgentNnTrack_s010fc700;
class hkStatisticsCollector;
class hkAgentMachineUtil
{ public:
    static void calcNnStatistics(const hkAgentNnTrack_s010fc700& track, hkStatisticsCollector* collector);                 // 0x010FCEB0
    static void calcNnStatisticsContactMgrsOnly(const hkAgentNnTrack_s010fc700& track, hkStatisticsCollector* collector);   // 0x010FCF90
};
}
extern const char* const hkNullName;    // 0
extern const char g_monitorStreamEndMarker[];      // 0x0143CD94
// ---- items of slice s010a22b0 end

// ---- items of slice s010a32c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#include "hkAgentNnEntry.h"
#include "hkLinkedCollidable.h"
#include "hkProcessCollisionInput.h"
#include "hkCollisionDispatcher.h"
#include "hkWorldAgentUtil.h"
extern "C" void hkAgentNnMachine_GetAgentType(const hkLinkedCollidable* collA, const hkLinkedCollidable* collB, const hkProcessCollisionInput* input, void* agentTypeOut, int* flippedOut);   // 0x010fb8f0
typedef int8_t hkInt8;
class hkBool_s010a_32c0
{
public:
    hkBool_s010a_32c0() : m_bool(0) {}
    hkBool_s010a_32c0(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
    int8_t m_bool;
};
class hkReferencedObject_s010a_32c0
{
public:
    hkReferencedObject_s010a_32c0() { m_referenceCount = 1; }
    virtual ~hkReferencedObject_s010a_32c0() {}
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
struct __declspec(align(16)) hkVector4_s010a_32c0 { float x, y, z, w; };
class hkMatrix3_s010a_32c0 {  // mul at 0x01081bb0
    public: hkVector4_s010a_32c0 m_col0, m_col1, m_col2;
    inline void mul(hkReal v);
};
class hkStepInfo_s010a_32c0 { public: hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
class hkMath { public: static float atan2fApproximation(float y, float x); };   // 0x0120adb0
class hkMemory_s010a_32c0
{
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
    virtual void* allocateChunk(int nbytes, int cls);
    virtual void v5();
    virtual void* onRowEmpty(int row, int cls);
    virtual void deallocateChunk(void* p, int nbytes, int cls);
    virtual void v8();

    int m_numUsedChunks;                            // +0x04 (the sticky "out of memory" flag)
    int m_rowSize;                                  // +0x08
    int m_numBytesAllocated;                        // +0x14
    int m_numBytesAllocated2;                       // +0x28
    static hkMemory_s010a_32c0* s_instance;                    // 0x016e4178
};
class hkThreadMemory_s010a_32c0
{ public:
    struct Elem { Elem* m_next; };
    uint32_t m_pad0[0xe];
    Elem*    m_freeListHead[17];    // +0x38
    int      m_freeListCount[17];   // +0x7c

    static hkThreadMemory_s010a_32c0* getInstance() { return (hkThreadMemory_s010a_32c0*)TlsGetValue(g_hkThreadMemoryTlsIndex); }
    static int constSizeToRow(int nbytes) { return (nbytes - 1) >> 3; }
    void* allocateChunkConstSize(int nbytes, int cls)
    {
        int row = constSizeToRow(nbytes);
        Elem* p = m_freeListHead[row];
        if (p)
        {
            m_freeListCount[row]--;
            m_freeListHead[row] = p->m_next;
            return p;
        }
        return hkMemory::s_instance->onRowEmpty(row, cls);
    }
};
class hkMonitorStream
{
public:
    void startTimer(const char* name)
    {
        unsigned char* current = (unsigned char*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        if (current < (unsigned char*)TlsGetValue(g_hkMonitorStreamEndTls))
        {
            *(const char**)(current) = name;
            *(uint32_t*)(current + 4) = __rdtsc();
            current[8] = 'B';
            TlsSetValue(g_hkMonitorStreamCurrentTls, current + 0xc);
        }
    }
    void endTimer(const char* marker)
    {
        unsigned char* current = (unsigned char*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        if (current < (unsigned char*)TlsGetValue(g_hkMonitorStreamEndTls))
        {
            *(const char**)(current) = marker;
            *(uint32_t*)(current + 4) = __rdtsc();
            current[8] = 'E';
            TlsSetValue(g_hkMonitorStreamCurrentTls, current + 0xc);
        }
    }
};
class hkWorld_s010a_32c0;
class hkSimulation_s010a_32c0 : public hkReferencedObject_s010a_32c0          // 0xc
{
public:
    hkSimulation_s010a_32c0() {}
    virtual void simSlot0() = 0;
    virtual void simSlot1() = 0;
    virtual void step(hkWorld_s010a_32c0* world, const hkStepInfo_s010a_32c0& stepInfo, hkReal invDeltaTime) = 0;
    void stepIntegrate(hkWorld_s010a_32c0* world, const hkStepInfo_s010a_32c0& stepInfo);   // 0x01099690
    void stepCollide(hkWorld_s010a_32c0* world, const hkStepInfo_s010a_32c0& stepInfo);     // 0x0109a200
    hkWorld_s010a_32c0* m_world;                       // +0x08
};
class hkWorld_s0109_8e50;
class hkStepInfo_s0109_8e50;
class hkDiscreteSimulation
{ public:
    virtual void stepIntegrate(hkWorld_s0109_8e50* world, const hkStepInfo_s0109_8e50& stepInfo);
};
class hkAsynchronousSimulation : public hkSimulation_s010a_32c0    // 0x10
{
public:
    hkAsynchronousSimulation() : m_synchronizeFrameAndPhysicsTime(true) {}
    hkBool_s010a_32c0 m_synchronizeFrameAndPhysicsTime;    // +0x0c
};
enum hkStepResult { HK_STEP_RESULT_SUCCESS = 0, HK_STEP_RESULT_MEMORY_FAILURE = 1, HK_STEP_RESULT_BUSY = 2 };
struct hkWorldDynamicsStepInfo_s010a_32c0
{
    hkStepInfo_s010a_32c0 m_stepInfo;                  // +0x00
    uint32_t   m_solverInfo[0x140 / 4];     // +0x10
};
class hkHalfstepSimulation : public hkAsynchronousSimulation   // 0x14
{
public:
    hkHalfstepSimulation();                 // 0x010a32a0
    virtual hkStepResult stepDeltaTime(hkWorld_s010a_32c0* world, hkReal physicsDeltaTime, hkReal frameDeltaTime);
    hkReal m_frameDeltaTime;                // +0x10
    int    m_simulationStep;                // +0x10 (slot reused: frame delta, then the half-step flag)
    void restartFromStepFailure(hkWorld_s010a_32c0* world, hkStepInfo_s010a_32c0& stepInfo);   // 0x0109A200
    hkStepResult recoverFromStepFailure(hkWorld_s010a_32c0* world, int result);    // 0x010A31C0
};
class hkSimulationIsland_s010a_32c0;
class hkRigidBody_s010a_32c0;
class hkBroadPhase;
class hkProcessCollisionInput_s010a_32c0;
class hkCollisionFilter_s010a_32c0;
class hkCollisionDispatcher_s010a_32c0;
class hkContactMgrFactory;
class hkWorldOperationQueue;
class hkEntity_s010a_32c0;
class hkMultiThreadLock_s010a_32c0 { public: unsigned int m_threadId; int m_lockCount; };
class hkWorld_s010a_32c0 : public hkReferencedObject_s010a_32c0             // 0x2f0
{
public:
    hkSimulation_s010a_32c0*                     m_simulation;                 // +0x08
    hkReal                            m_currentTime;                // +0x0c
    hkReal                            m_timeOfNextFrame;            // +0x10
    hkReal                            m_timeOfLastPsi;              // +0x14
    hkReal                            m_timeOfNextPsi;              // +0x18
    uint32_t                          m_pad1c;
    hkVector4_s010a_32c0                         m_gravity;                    // +0x20
    hkSimulationIsland_s010a_32c0*               m_fixedIsland;                // +0x30
    hkRigidBody_s010a_32c0*                      m_fixedRigidBody;             // +0x34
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
    hkProcessCollisionInput_s010a_32c0*          m_collisionInput;             // +0x78
    hkCollisionFilter_s010a_32c0*                m_collisionFilter;            // +0x7c
    hkCollisionDispatcher_s010a_32c0*            m_collisionDispatcher;        // +0x80
    hkWorldOperationQueue*            m_pendingOperations;          // +0x84
    int                               m_pendingOperationsCount;     // +0x88
    int                               m_lockCount;                  // +0x8c
    int                               m_lockCountForPhantoms;       // +0x90
    hkBool_s010a_32c0                            m_blockExecutingPendingOperations;  // +0x94
    hkBool_s010a_32c0                            m_criticalOperationsAllowed;  // +0x95
    uint16_t                          m_pad96;
    void*                             m_pendingOperationQueues;     // +0x98
    int                               m_pendingOperationQueueCount; // +0x9c
    hkMultiThreadLock_s010a_32c0                 m_multiThreadLock;            // +0xa0
    hkBool_s010a_32c0                            m_processActionsInSingleThread;     // +0xa8
    uint8_t                           m_pada9[3];
    void*                             m_modifyConstraintCriticalSection;  // +0xac
    void*                             m_worldLock;                  // +0xb0
    hkBool_s010a_32c0                            m_wantSimulationIslands;      // +0xb4
    hkBool_s010a_32c0                            m_wantDeactivation;           // +0xb5
    hkBool_s010a_32c0                            m_shouldActivateOnRigidBodyTransformChange;   // +0xb6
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
    hkWorldDynamicsStepInfo_s010a_32c0           m_dynamicsStepInfo;           // +0x170
    uint32_t                          m_broadPhaseExtents[8];       // +0x2c0
    int                               m_broadPhaseNumMarkers;       // +0x2e0
    int                               m_broadPhaseQuerySize;        // +0x2e4
    int                               m_broadPhaseUpdateSize;       // +0x2e8
    hkInt8                            m_contactPointGeneration;     // +0x2ec
    void updateCollisionFilterOnWorld(int updateMode, int updateShapeCollections);   // 0x010869E0
};
// hkContactMgr: only its vtable is needed; removeAgent tail-calls slot 6 (vtable+0x18).
class hkContactMgr
{
public:
    virtual void c0();
    virtual void c1();
    virtual void c2();
    virtual void c3();
    virtual void c4();
    virtual void c5();
    virtual void destroy();          // +0x18
};
// hkContactMgrFactory: addAgent calls slot 2 (vtable+8) on the dispatcher's factory for the two response types.
class hkContactMgrFactory
{
public:
    virtual void c0();
    virtual void c1();
    virtual hkContactMgr* createContactMgr(hkLinkedCollidable* collA, hkLinkedCollidable* collB, const hkProcessCollisionInput& input);   // +0x8
};
class hkBroadPhaseHandle_s010a_32c0
{ public:
    virtual ~hkBroadPhaseHandle_s010a_32c0();
};
class hkTypedBroadPhaseHandle_s010a_32c0 : public hkBroadPhaseHandle_s010a_32c0 { public:
    int8_t m_type;                             // +0x04
    int8_t m_ownerOffset;                      // +0x05 (the original walks it as a signed byte)
    uint16_t m_objectQualityType;              // +0x06
    uint32_t m_collisionFilterInfo;            // +0x08
};
struct hkBroadPhasePair
{
    hkBroadPhaseHandle_s010a_32c0* m_a;                   // +0
    hkBroadPhaseHandle_s010a_32c0* m_b;                   // +4
    uint32_t m_0x8;
    uint32_t m_0xc;
};
struct hkAgentNnTrack_s010a_32c0                                          // 0x18 bytes
{
    char** m_sectorData;           // +0
    int m_numSectors;              // +4
    int m_sectorCapacity;          // +8
    char* m_inlineSector;          // +0xc
    unsigned int m_bytesUsedInLastSector;   // +0x10
    unsigned short m_agentSize;    // +0x14
    unsigned short m_sectorSize;   // +0x16
};
class hkMaterial_s010a_32c0 { public: hkInt8 m_responseType; hkReal m_friction; hkReal m_restitution; };
class hkEntity_s010a_32c0
{
public:
    virtual void deallocateInternalArrays();
    virtual hkEntity_s010a_32c0* entityClone() const;
virtual void _v2();
virtual void _v3();
virtual void _v4();
virtual void _v5();
virtual void _v6();

    // the virtuals above put the compiler's vfptr at +0; only the reference-count word that follows it belongs here
    uint32_t m_memSizeAndFlags;                 // +4
    hkWorld_s010a_32c0* m_world;                // +8
    uint8_t m_pad0c[0x10 - 0xc];
    uintptr_t m_0x10;                           // +0x10
    uint8_t m_pad14[0x58 - 0x14];
    void*              m_motion;                // +0x58
    hkSimulationIsland_s010a_32c0* m_simulationIsland;     // +0x5c
    hkMaterial_s010a_32c0         m_material;              // +0x60
    void*              m_deactivator;           // +0x6c
    uint32_t           m_constraintsMaster[3];  // +0x70
    uint32_t           m_constraintsSlave[3];   // +0x7c
    uint32_t           m_constraintRuntime[3];  // +0x88
    uint16_t           m_storageIndex;          // +0x94
    uint16_t           m_processContactCallbackDelay;   // +0x96
    char               m_autoRemoveLevel;       // +0x98
    hkBool_s010a_32c0             m_fixed;                 // +0x99
    hkBool_s010a_32c0             m_isFixedOrKeyframed;    // +0x9a
    hkBool_s010a_32c0             m_internalCollideFlag;   // +0x9b
};
class hkSimulationIsland_s010a_32c0 : public hkReferencedObject_s010a_32c0          // 0x74 bytes (retail)
{
public:
    int m_maxSizeOfJacobians;           // +0x08
    int m_sumSizeOfJacobians;           // +0x0c
    int m_sumSizeOfSchemas;             // +0x10
    int m_sumSizeOfMotions;             // +0x14
    int m_sumNumSolverResults;          // +0x18
    hkWorld_s010a_32c0* m_world;                   // +0x1c
    uint16_t m_storageIndex;            // +0x20
    uint16_t m_dirtyListIndex;          // +0x22
    uint8_t m_highFrequencyDeactivationCounter;   // +0x24
    uint8_t m_lowFrequencyDeactivationCounter;    // +0x25
    hkBool_s010a_32c0 m_splitCheckRequested;       // +0x26
    hkBool_s010a_32c0 m_actionListCleanupNeeded;   // +0x27
    hkBool_s010a_32c0 m_active;                    // +0x28
    hkBool_s010a_32c0 m_isInActiveIslandsArray;    // +0x29
    uint16_t m_pad2a;
    hkMultiThreadLock_s010a_32c0 m_multiThreadLock;    // +0x2c
    hkReal m_timeSinceLastHighFrequencyCheck;   // +0x34
    hkReal m_timeSinceLastLowFrequencyCheck;    // +0x38
    hkEntity_s010a_32c0** m_entityData;            // +0x3c
    int m_numEntities;                  // +0x40
    int m_entityCapacity;               // +0x44
    hkEntity_s010a_32c0* m_inlineEntity;           // +0x48
    hkAgentNnTrack_s010a_32c0 m_agentTrack;        // +0x4c
};
class hkCollisionDispatcher_s010a_32c0                    // hkReferencedObject; only the tail tables matter here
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
class hkEntityEntityBroadPhaseListener
{
public:
    hkEntityEntityBroadPhaseListener(hkWorld_s010a_32c0* world);
    virtual void addCollisionPair(const hkBroadPhasePair& pair);
    virtual void removeCollisionPair(const hkBroadPhasePair& pair);

    uint16_t m_pad04;                   // +4
    uint16_t m_objectQualityType;       // +6
    hkWorld_s010a_32c0* m_world;                   // +8
};
extern "C" hkAgentNnEntry* _hkAgentNnMachine_CreateAgent(hkAgentNnTrack_s010a_32c0* track, hkLinkedCollidable* collA, hkLinkedCollidable* collB, void* agentType, const hkProcessCollisionInput* input, hkContactMgr* mgr);   // 0x010fbdb0
extern "C" void _hkAgentNnMachine_DestroyAgent(hkAgentNnTrack_s010a_32c0* track, hkAgentNnEntry* entry, hkCollisionDispatcher_s010a_32c0* dispatcher);   // 0x010fbf80
void hkWorldCallbackUtil_firePostSimulationCallback(hkWorld_s010a_32c0* world, hkReal startTime, hkReal endTime, hkReal invDeltaTime);   // 0x0109f5a0
int  hkMemoryWatchdog_getUsedMemory();                          // 0x01083060
int  hkMemoryWatchdog_getMaxAllowedMemory();                    // 0x01083080
void hkWorld_integrateIslandsAtPsi(hkWorld_s010a_32c0* world, const hkStepInfo_s010a_32c0& stepInfo, hkReal invDeltaTime);   // hkWorld.inl (through m_dynamicsStepInfo)
struct hkConstraintInfo
{
    int m_maxSizeOfJacobians;      // +0x00
    int m_sizeOfJacobians;         // +0x04
    int m_sizeOfSchemas;           // +0x08
    int m_numSolverResults;        // +0x0c
};
struct hkConstraintData_s010a_32c0;      // +0x2c/+0x30/+0x3c used by the mass changer and the base info size calc
class hkConstraintQueryIn
{ public:
    hkReal  m_substepDeltaTime;        // +0x00
    hkReal  m_substepInvDeltaTime;     // +0x04
    hkReal  m_frameDeltaTime;          // +0x08
    hkReal  m_frameInvDeltaTime;       // +0x0c
    hkReal  m_invNumSteps;             // +0x10
    hkReal  m_rhsFactor;               // +0x14
    hkReal  m_virtMassFactor;          // +0x18
    hkReal  m_frictionRhsFactor;       // +0x1c
    void*   m_accumulatorBufferRoot;   // +0x20
    void*   m_jacobianBufferRoot;      // +0x24
    void*   m_bodyA;                   // +0x28 hkVelocityAccumulator*
    void*   m_bodyB;                   // +0x2c hkVelocityAccumulator*
    void*   m_transformA;              // +0x30
    void*   m_transformB;              // +0x34
    hkReal  m_tau;                     // +0x38
    hkReal  m_damping;                 // +0x3c
    void*   m_constraintInstance;      // +0x40
    void*   m_constraintRuntime;       // +0x44
};
struct hkConstraintQueryOut
{
    int* m_jacobians;                  // +0x00
    int* m_schemas;                    // +0x04
};
struct hkSimpleConstraintInfoInitInput
{
    uint8_t  m_pad00[0x10];
    hkMatrix3_s010a_32c0 m_transform;             // +0x10 (scaled by the mass)
    hkReal    m_scale;                 // +0x40 (scaled by the mass)
};
struct hkBodyVelocity
{
    hkVector4_s010a_32c0 m_linearVelocity;        // +0x00
    hkVector4_s010a_32c0 m_angularVelocity;       // +0x10
    uint8_t   m_pad20[0x20];
};
struct hkConstraintInstance_s010a_32c0;
class hkConstraintData_s010a_32c0
{
public:
virtual void c0();
virtual void c1();
virtual void c2();
virtual void c3();
virtual void c4();
    virtual void getConstraintInfo(hkConstraintInfo& info) const;      // 0x010a3e70 (base impl)
virtual void c6();
virtual void c7();
virtual void c8();
virtual void c9();
virtual void c10();
virtual void c11();
virtual void c12();
    uint32_t m_pad04;
    uint32_t m_userData;               // +0x08
    uint8_t  m_pad0c[0x2c - 0x0c];
    hkReal   m_minLinearMass;          // +0x2c (hkMassChangerConstraintData)
    hkReal   m_maxLinearMass;          // +0x30
    uint8_t  m_pad34[0x3c - 0x34];
    int      m_numSolverElemTemps;     // +0x3c

    void addInstance(hkConstraintInstance_s010a_32c0* instance, void* runtime, int sizeOfRuntime) const;   // 0x010a3a70
};
class hkMassChangerConstraintData : public hkConstraintData_s010a_32c0
{
public:
virtual void c0();
virtual void c1();
virtual void c2();
virtual void c3();
virtual void c4();
    virtual void getConstraintInfo(hkConstraintInfo& info) const;      // 0x010a3c10
virtual void c6();
virtual void c7();
virtual void c8();
virtual void c9();
virtual void c10();
virtual void c11();
virtual void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);
    virtual void toiCollisionResponseBeginCallback(const void* cp, hkSimpleConstraintInfoInitInput& bodyA,
            hkBodyVelocity& velA, hkSimpleConstraintInfoInitInput& bodyB, hkBodyVelocity& velB);   // 0x010a3c40
    // retail calls hkSimpleContactConstraintData::buildJacobian directly on this (non-virtual, ecx = this)
    void buildSimpleContactJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);   // 0x010a3ed0
};
void hkInitQueryOut(hkConstraintQueryIn& in, int sizeOfExternalRuntime, int numSolverResults,
        hkConstraintQueryOut& out);                                              // 0x010a76d0
void hkSetInvMassBuildJacobian(const hkVector4_s010a_32c0& invMassA, const hkVector4_s010a_32c0& invMassB,
        hkConstraintQueryIn& in, hkConstraintQueryOut& out);                     // 0x010acb50
// ---- items of slice s010a32c0 end

// ---- items of slice s010a3ed0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#if defined(_WIN32)
#endif
typedef double hkX87Real;
typedef uint8_t hkUint8;
class hkBool_s010a_3ed0
{
public:
	hkBool_s010a_3ed0(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
private:
	char m_bool;
};
template <typename T>
class hkArray_s010a_3ed0
{ public:
	enum { CAPACITY_MASK = 0x3FFFFFFF };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	// Inlined hkArray::expandOne(): reserve (growth) when full, then bump the size.
	T* expandOne()
	{
		if (m_size == (m_capacityAndFlags & CAPACITY_MASK))
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		T* p = m_data + m_size;
		++m_size;
		return p;
	}
};
class hkVector4_s010a_3ed0 { public: float x, y, z, w; };
class hkContactPoint_s010a_3ed0
{ public:
	hkVector4_s010a_3ed0 m_position;           // +0
	hkVector4_s010a_3ed0 m_separatingNormal;   // +0x10 (w = separating distance)
};
class hkContactPointProperties
{ public:
	float m_solverData0;            // +0   (inferred) scratch written by buildJacobian
	float m_solverData1;            // +4   (inferred)
	int m_userData;                 // +8   start of the part handed to callbacks
	hkUint16 m_friction;            // +0xc (inferred) fixed point, scaled by 1/256
	hkUint8 m_restitution;          // +0xe (inferred) fixed point, scaled by 1/128
	hkUint8 m_flags;                // +0xf bit0 = needs update, bit1 = in solver
	float m_solverData4;            // +0x10 (inferred)
};
struct hkContactPointPropertiesPublic { int m_userData; hkUint16 m_friction; hkUint8 m_restitution; hkUint8 m_flags; };
class hkConstraintInstance_s010a_3ed0;
class hkCollidable_s010a_3ed0 { public: char m_pad[1]; };
class CritSec
{ public:
	void enter();                    // 0x0107F820
	char m_cs[24];
	uint64_t m_owner;                // +0x18, thread id while locked, -1 otherwise
	void leave()
	{
#if defined(_WIN32)
		m_owner = (uint64_t)-1;      // two dword stores of -1 in the binary
		LeaveCriticalSection((LPCRITICAL_SECTION)m_cs);
#endif
	}
};
struct hkSolverInfoWorld { char m_pad[0x70]; float m_contactRestingVelocity; };   // (inferred) float at +0x70
struct hkCollisionInputStub { char m_pad[0x24]; hkSolverInfoWorld* m_dynamicsInfo; }; // +0x24
class hkRigidBody_s00ae_f610;
class hkBool_s00ae_f610 { public: char m_value; hkBool_s00ae_f610() {} };
enum hkUpdateCollisionFilterOnWorldMode_s0108_69e0 { HK_WORLD_FILTER_MODE_0 };
enum hkUpdateCollectionFilterMode_s0108_69e0 { HK_COLLECTION_FILTER_MODE_0, HK_COLLECTION_FILTER_MODE_1 };
class hkBool_s0108_69e0;
class hkConstraintInstance_s0108_69e0;
class hkWorld_s00ae_f610
{ public:
	hkBool_s0108_69e0 removeConstraint(hkConstraintInstance_s0108_69e0* constraint);   // 0x01086E90
	void executePendingOperations();
	hkBool_s00ae_f610 removeEntity(hkRigidBody_s00ae_f610* entity);
	void updateCollisionFilterOnWorld(hkUpdateCollisionFilterOnWorldMode_s0108_69e0 mode, hkUpdateCollectionFilterMode_s0108_69e0 shapeMode);
	char m_pad0[0x78];
	hkCollisionInputStub* m_collisionInput;  // +0x78
 public:  // defined in Havok/hkWorld.cpp
    int calcMaxIslandSizeEstimate() const;  // 0x01082ca0
    hkPhantom_s0108_2350* addPhantom(hkPhantom_s0108_2350*);  // defined in Havok/hkWorld.cpp
    void addWorldDeletionListener(void*);
};
struct hkWorldStub2
{
	char m_pad[0xac];
	CritSec* m_modifyConstraintCriticalSection;   // +0xac
};
struct hkOwnerStub
{
virtual void v0();
virtual void v1();
virtual void v2();
	virtual void addConstraintInfo(hkConstraintInstance_s010a_3ed0* c, hkConstraintInfo& info);   // slot 3
	virtual void subConstraintInfo(hkConstraintInstance_s010a_3ed0* c, hkConstraintInfo& info);   // slot 4
	uint32_t m_pad[6];                 // +4..+0x1b (x86)
	hkWorldStub2* m_world;             // +0x1c
};
class hkMotion_s010a_3ed0;
struct hkEntityStub;
struct hkContactPointConfirmedEvent
{
	hkCollidable_s010a_3ed0* m_collidableA;                      // +0 (entityA + 0x1c)
	hkCollidable_s010a_3ed0* m_collidableB;                      // +4 (entityB + 0x1c)
	void* m_unused;                                   // +8 (never written here)
	hkContactPoint_s010a_3ed0* m_contactPoint;                   // +0xc
	hkContactPointPropertiesPublic* m_properties;     // +0x10 (props + 8)
	int m_firstCallbackForFullManifold;               // +0x14 (0 here)
	float m_projectedVelocity;                        // +0x18
	int m_isConstraintCallback;                       // +0x1c (1 here)
	void* m_constraintData;                           // +0x20 (the hkSimpleContactConstraintData)
};
struct hkSimpleConstraintUtilCollideParams
{
	hkVector4_s010a_3ed0 m_normalAndDistance;     // +0
	float m_friction;                  // +0x10
	float m_restitution;               // +0x14
	float m_velocityAlongNormal;       // +0x18
	float m_externalSeparatingVelocity;// +0x1c (0 here)
	float m_extraSeparatingVelocity;   // +0x20 (0 here)
};
class hkVelocityAccumulator;
struct hkStepInfo_s010a_3ed0;
class hkMotion_s010a_3ed0
{ public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
	virtual hkVelocityAccumulator* buildAccumulator(const hkStepInfo_s010a_3ed0& stepInfo, hkVelocityAccumulator* acc);   // slot 5 (inferred)
	virtual void integrateFromAccumulator(const hkStepInfo_s010a_3ed0& stepInfo, hkVelocityAccumulator* acc);              // slot 6 (inferred)
	virtual int getSizeOfAccumulators();                                                                         // slot 7 (inferred)
	int m_pad4;                        // +4 (non-virtual field slot before the accumulator offset)
	int m_accumulatorOffset;           // +8
	char m_pad[0xc0 - 0xc];
	float m_inverseMass;               // +0xc0
	char m_pad2[0xd0 - 0xc4];
	hkVector4_s010a_3ed0 m_linearVelocity;        // +0xd0
	hkVector4_s010a_3ed0 m_angularVelocity;       // +0xe0
};
struct hkEntityStub
{
	char m_pad0[8];
	hkWorld_s00ae_f610* m_world;                  // +8
	char m_pad1[0x1c - 0xc];
	hkCollidable_s010a_3ed0 m_collidable;         // +0x1c (address of this member is passed)
	char m_pad2[0x58 - 0x1d];
	hkMotion_s010a_3ed0* m_motion;                // +0x58
	char m_pad3[0xa0 - 0x5c];
	void* m_contactListeners;          // +0xa0 first dword of the listener array (tested for non-zero)
};
class hkConstraintInstance_s010a_3ed0
{ public:
	char m_pad0[8];
	hkOwnerStub* m_owner;              // +8 (hkSimpleConstraintOwner / simulation island)
	char m_pad1[4];
	hkEntityStub* m_entities[2];       // +0x10, +0x14
};
class hkVelocityAccumulator
{ public:
	hkUint8 m_type;                    // +0
	char m_pad1[0xf];
	float m_linearVelocity[4];         // +0x10
	float m_angularVelocity[4];        // +0x20
	char m_pad2[0x10];
	float m_stored[8];                 // +0x40: oneStepIntegrate stores the 8 floats of +0x10..+0x2f here; the
	                                   //        contact code reads the centre of mass at +0x40..+0x48 (inferred)
	char m_pad3[0x80 - 0x60];
};
class hkConstraintQueryIn_s010a_3ed0
{ public:
	float m_deltaTime;                              // +0 (inferred: multiplies the -1.3 factor)
	char m_pad4[0x18 - 4];
	float m_softScaledA;                            // +0x18 scaled by hkSoftContactConstraintData (inferred)
	char m_pad1c[0x20 - 0x1c];
	hkVelocityAccumulator* m_bodyBuffer;            // +0x20 (inferred: accumulator buffer base)
	void* m_jacobianBuffer;                         // +0x24 (inferred: jacobian element buffer)
	hkVelocityAccumulator* m_accumulatorA;          // +0x28
	hkVelocityAccumulator* m_accumulatorB;          // +0x2c
	void* m_motionStateA;                           // +0x30
	void* m_motionStateB;                           // +0x34
	float m_softScaledB;                            // +0x38 (inferred)
	float m_softScaledC;                            // +0x3c (inferred)
	hkConstraintInstance_s010a_3ed0* m_constraintInstance;     // +0x40
	int m_constraintFlags;                          // +0x44
};
struct hkJacobianSchema;
struct hkJacobianElement;
struct hkConstraintQueryOut_s010a_3ed0
{
	hkJacobianElement* m_jacobians;    // +0
	hkJacobianSchema* m_schemas;       // +4
};
struct hkIdMgrA : hkArray_s010a_3ed0<hkUint8>
{
	int newUid(hkUint8 value);          // 0x010A4290 (name inferred)
};
class hkConstraintData_s010a_3ed0
{
public:
	virtual ~hkConstraintData_s010a_3ed0() {}          // slot 0
	virtual void slot1() {}                 // slot 1 (empty, hkReferencedObject)
	virtual void slot2() = 0;
	virtual void slot3() = 0;
	virtual void getRuntimeInfo();          // slot 4 (signature elided)
	virtual void slot5() = 0;
	virtual void addInstance(void*);        // slot 6 (signature elided)
	virtual void buildJacobian(const hkConstraintQueryIn_s010a_3ed0& in, hkConstraintQueryOut_s010a_3ed0& out) = 0;   // slot 7
	short m_memSizeAndFlags;                // +4
	short m_referenceCount;                 // +6
};
class hkSimpleContactConstraintData : public hkConstraintData_s010a_3ed0
{
public:
	hkSimpleContactConstraintData();                                    // 0x010A4620
	hkSimpleContactConstraintData(hkConstraintInstance_s010a_3ed0* constraint);    // 0x010A45B0
	virtual void buildJacobian(const hkConstraintQueryIn_s010a_3ed0& in, hkConstraintQueryOut_s010a_3ed0& out);   // 0x010A3ED0
	hkUint16 allocateContactPoint(hkContactPoint_s010a_3ed0** cpOut, hkContactPointProperties** propsOut);   // 0x010A42F0
	void freeContactPoint(hkUint16 id);                                  // 0x010A4420

	int m_userData;                                 // +8
	hkIdMgrA m_idMgrA;                              // +0xc (data), +0x10 size, +0x14 capacity|flags
	hkUint8 m_idMgrAStorage[8];                     // +0x18 inplace storage of m_idMgrA
	hkArray_s010a_3ed0<hkContactPoint_s010a_3ed0> m_contactPoints;        // +0x20
	float m_softScale;                              // +0x2c padding in the base class; used by hkSoftContactConstraintData
	int m_pad30;                                    // +0x30 never written by the constructors
	hkConstraintInstance_s010a_3ed0* m_constraint;             // +0x34
	hkArray_s010a_3ed0<hkContactPointProperties> m_contactPointProperties;   // +0x38
	hkUint8 m_flags;                                // +0x44 bit1 = new contact points pending, bit2/bit0 dirty flags
	hkUint8 m_flags2;                               // +0x45
	hkUint16 m_atomSizeFlags;                       // +0x46 (3)
	int m_pad48[7];                                 // +0x48..+0x63
};
struct hkBodyVelocity_s010a_3ed0 { float m_linear[4]; float m_angular[4]; };
struct hkSimpleConstraintInfoInitInput;
class hkSoftContactConstraintData : public hkSimpleContactConstraintData
{
public:
	virtual void buildJacobian(const hkConstraintQueryIn_s010a_3ed0& in, hkConstraintQueryOut_s010a_3ed0& out);   // 0x010A4680
	virtual void toiCollisionResponseEndCallback(const hkContactPoint_s010a_3ed0& cp, float m, hkSimpleConstraintInfoInitInput& inA,
	                                             hkBodyVelocity_s010a_3ed0& velA, hkSimpleConstraintInfoInitInput& inB, hkBodyVelocity_s010a_3ed0& velB);   // 0x010A46F0
	virtual hkBodyVelocity_s010a_3ed0* toiCollisionResponseBeginCallback(const hkContactPoint_s010a_3ed0& cp, hkSimpleConstraintInfoInitInput& inA,
	                                               hkBodyVelocity_s010a_3ed0& velA, hkSimpleConstraintInfoInitInput& inB, hkBodyVelocity_s010a_3ed0& velB);   // 0x010A4850

	// File-scope statics at 0x016E5090 (A), 0x016E50B0 (B), 0x016E50D0 (flag); names inferred.
	static hkBodyVelocity_s010a_3ed0 s_toiVelocityA;   // 0x016e5090
	static hkBodyVelocity_s010a_3ed0 s_toiVelocityB;   // 0x016e50b0
	static hkUint8 s_toiActive;             // 0x016e50d0
};
hkBodyVelocity_s010a_3ed0 hkSoftContactConstraintData::s_toiVelocityA;
hkBodyVelocity_s010a_3ed0 hkSoftContactConstraintData::s_toiVelocityB;
hkUint8 hkSoftContactConstraintData::s_toiActive;
struct hkSolveSingleOutput { int m_pad; };
class hkSimulationIsland_s0109_e8e0;
struct hkWorldCallbackUtil { static void fireContactPointConfirmed(hkWorld_s00ae_f610* world, hkContactPointConfirmedEvent& e); static void fireIslandDeactivated(hkWorld_s00ae_f610* world, hkSimulationIsland_s0109_e8e0* island); };   // 0x0109F0D0
class hkEntity_s0109_e730;
void hkEntityFireCollisionConfirmed(hkEntity_s0109_e730* entity, void* event);
struct hkEntityCallbackUtil { static void fireContactPointConfirmedInternal(hkEntityStub* e, hkContactPointConfirmedEvent& ev); };   // 0x0109E850
class hkContactPoint_s010a6b50;
class hkRigidBody_s010a6b50;
class hkRigidAccumulator_s010a6b50;
struct hkSimpleCollisionResponse
{
	struct SolveSingleOutput2 { hkReal m_impulse; };
	static void solveSingleContact2(const hkContactPoint_s010a6b50& contact, const hkSimpleConstraintUtilCollideParams& params,
	                                hkRigidBody_s010a6b50* bodyA, hkRigidBody_s010a6b50* bodyB, hkRigidAccumulator_s010a6b50* accA,
	                                hkRigidAccumulator_s010a6b50* accB, hkSimpleContactConstraintData& data, SolveSingleOutput2& out);   // 0x010A6B50
	// 0x010A6B50
	static void solveSingleContact2(const hkContactPoint_s010a_3ed0& cp, const hkSimpleConstraintUtilCollideParams& params,
	                                hkEntityStub* bodyA, hkEntityStub* bodyB, hkVelocityAccumulator* accA,
	                                hkVelocityAccumulator* accB, hkSimpleContactConstraintData& data, hkSolveSingleOutput& out);
};
void hkSimpleContactConstraintData_buildJacobianPass(hkContactPoint_s010a_3ed0* points, int numPoints, hkContactPointProperties* props,
                                                     hkUint8* flags, const hkConstraintQueryIn_s010a_3ed0* in, hkConstraintQueryOut_s010a_3ed0* out);
extern "C" void hkSolver_solveJacobianSchemas_010b48b0(void* solverInfo, char* a, void* b, void* c, void* d) throw(...);   // 0x010b48b0 (equiv t3)
struct hkConstraintSolverResources
{
	const hkStepInfo_s010a_3ed0* m_stepInfo;       // 0
	void* m_solverInfo;                 // 1
	hkConstraintQueryIn_s010a_3ed0* m_queryIn;     // 2
	char* m_p[17];                      // dwords 3..19 (m_p[k-3])
};
#define HK_RES(r, k) ((r).m_p[(k) - 3])
struct hkSolverInfo_s010a_3ed0
{
	// Only the sizes that the buffer layout function reads (x86 offsets; names inferred).
	char m_pad0[0xc];
	int m_sizeC;                        // +0xc
	int m_size10;                       // +0x10
	int m_size14;                       // +0x14
	int m_numSolverResults;             // +0x18
	char m_pad1c[0x40 - 0x1c];
	int m_numAccumulators;              // +0x40
};
struct hkSolverBufferLayout
{
	uintptr_t m_buffer;       // 0
	uintptr_t m_end;          // 1 (total size when m_buffer == 0)
	uintptr_t m_accumulators; // 2
	uintptr_t m_elements;     // 3
	uintptr_t m_schemas;      // 4
	uintptr_t m_results;      // 5
	uintptr_t m_pad6, m_pad7;
};
static inline uintptr_t hkAlign16(uintptr_t v) { return v & ~(uintptr_t)15; }
struct hkConstraintSolverSetup
{
	static void buildAccumulatorBatch(const hkStepInfo_s010a_3ed0& stepInfo, hkEntityStub* const* entities, int from, int to, hkVelocityAccumulator* base);
	static void buildJacobianElementBatch(hkConstraintQueryIn_s010a_3ed0& in, struct hkConstraintInternal_s010a_3ed0** internals, int n,
	                                      hkVelocityAccumulator* base, hkJacobianSchema* schemas, hkJacobianElement* elements,
	                                      hkJacobianSchema* last);
	static void oneStepIntegrate(const hkStepInfo_s010a_3ed0& stepInfo, hkEntityStub** entities, int n, hkVelocityAccumulator* base);
	static void internalAddAccumulators(hkConstraintSolverResources& res, hkEntityStub** entities, int n);
	static hkBool_s010a_3ed0 internalIsMemoryOkForNewAccumulators(hkConstraintSolverResources& res, hkEntityStub** entities, int n);
};
struct hkConstraintInternal_s010a_3ed0
{
	hkConstraintInstance_s010a_3ed0* m_constraint;   // +0
	hkEntityStub* m_entities[2];          // +4, +8
	hkConstraintData_s010a_3ed0* m_data;             // +0xc
	int m_pad10, m_pad14;
	int m_atomFlags;                      // +0x18 (copied to hkConstraintQueryIn::+0x44)
};
// ---- items of slice s010a3ed0 end

// ---- items of slice s010a6860 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* memmove(void* dst, const void* src, size_t n);
struct Edge;
struct Node;
struct Entry;
struct Handler {
  struct RuntimeInfo {
    int size;
    int numSolverResults;
  };
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
  virtual void GetSize(hkBool_s010a_22b0 kind, RuntimeInfo& outSize); // +0x10
  virtual void v5();
  virtual void Write(Edge* e, char* data, int size);         // +0x18
  virtual void v7();
  virtual void Prepare(hkConstraintInfo& out);               // +0x20
};
struct Owner {
virtual void v0();
virtual void v1();
virtual void v2();
  virtual void OnAdd(Edge* e, hkConstraintInfo& info);       // +0x0c
};
struct Edge {
  char pad0[4];
  unsigned short f4;
  unsigned short f6;
  Owner* owner;          // 0x08
  Handler* handler;      // 0x0c
  Node* nodes[2];        // 0x10
  unsigned char order;   // 0x18
  hkBool_s010a_22b0 kind;// 0x19
  char pad1a[0x0a];
  Entry* entry;          // 0x24
};
struct Entry {
  Edge* edge;            // 0x00
  Node* nodes[2];        // 0x04
  Handler* handler;      // 0x0c
  unsigned char order;   // 0x10
  unsigned char side;    // 0x11
  unsigned short index;  // 0x12
  unsigned short size;   // 0x14
  char* data;            // 0x18
};
struct InsertRange {
  const Entry* p;
  int count;
  unsigned int flags;
};
struct EntryArray {
  Entry* data;
  int size;
  unsigned int cap;
  void Insert(int pos, InsertRange* r);
};
struct ByteArray {
  char* data;
  int size;
  unsigned int cap;
};
struct PtrArray {
  Edge** data;
  int size;
  unsigned int cap;
};
struct Node {
  char pad0[8];
  int f8;
  char padc[0x50];
  Owner* owner;          // 0x5c
  char pad60[0x10];
  EntryArray entries;    // 0x70
  PtrArray edges;        // 0x7c
  ByteArray buffer;      // 0x88
  char pad94[5];
  char f99;              // 0x99
  char pad9a[0x32];
  unsigned int rank;     // 0xcc
};
// ---- items of slice s010a6860 end

// ---- items of slice s010a8b90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_zero;   // 0x01485378   0.0f
float kP2 = 1.1920929e-07f;       // 0x014a2394   1.1920929e-07f  (FLT_EPSILON)
extern const float _HK_REAL_ONE;   // 0x01485720
float kP4 = 0.001f;       // 0x013f9428   0.001f
float kP5 = 0.5f;       // 0x01471064   0.5f
float kNegTiny = -0.001f;  // 0x013ef56c  -0.001f
struct Vec4
{
    float x, y, z, w;
};
struct Feature
{
    float m_v0[4];      // +0x00  plane normal / point coordinates
    float m_v1[4];      // +0x10  plane origin / surface normal
    float m_radius;     // +0x20
    float m_marginA;    // +0x24
    float m_marginB;    // +0x28
    float m_scale;      // +0x2c
    int   m_id;         // +0x30
};
struct Rec
{
    Feature* m_p[3];    // +0x00  (stride 0x0c)
};
struct Shape
{
    char  m_pad0[0x20];
    float m_tol[4];     // +0x20  per-axis tolerance (xyz used)
    float m_dir[4];     // +0x30  reference direction (xyz used)
    char  m_pad1[0x8];
    char* m_base;       // +0x48  support-array base for the flag-index computation
};
struct IdTable
{
    char  m_pad0[0x24];
    char* m_slots;      // +0x24
};
struct Ctx
{
    Rec      m_recs[4]; // +0x00
    int      m_count;   // +0x30
    char     m_pad0[4]; // +0x34
    Shape*   m_shape;   // +0x38
    IdTable* m_table;   // +0x3c
};
inline void MarkFeature(Shape* pShape, IdTable* pTable, const void* pFeature, int value)
{
    char* pSlot = pTable->m_slots +
                  ((((char*)pFeature - pShape->m_base) >> 6) << 4) + 0xc;
    *(int*)pSlot = value;
}
inline long double LenSq(const Feature* pKey)
{
    return (long double)pKey->m_v1[0] * pKey->m_v1[0] +
           (long double)pKey->m_v1[1] * pKey->m_v1[1] +
           (long double)pKey->m_v1[2] * pKey->m_v1[2];
}
inline float Abs(float x)
{
    return x < 0.0f ? -x : x;
}
// ---- items of slice s010a8b90 end

// ---- items of slice s010a98c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_14a23a4 = 1.1920929e-07f;                                      // 1.1920929e-07f
static inline float M(int p, int off) { return *(float*)(p + off); }
struct hk1Lin2AngJacobian {
    char pad[0x30];
    hkJacobianElement* next(int i);      // 0x010aa040
};
// ---- items of slice s010a98c0 end

// ---- items of slice s010aa5f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char hkUint8_s010a_a5f0;
typedef unsigned int u32;
class __declspec(align(16)) hkVector4_s010a_a5f0 {
public:
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
};
struct hkMassAndVelocity {
    hkUint8_s010a_a5f0  m_pad0[0xc];
    hkUint8_s010a_a5f0  m_useInvInertia;      // +0x0c  (0 = use the full inertia rows, nonzero = identity)
    hkUint8_s010a_a5f0  m_pad1[0x03];
    hkReal   m_invMassScalar;      // +0x10
    hkReal   m_f14;                // +0x14
    hkReal   m_f18;                // +0x18
    hkReal   m_f1c;                // +0x1c
    hkUint8_s010a_a5f0  m_pad2[0x10];         // +0x20 .. 0x2f
    hkReal   m_diagX;              // +0x30
    hkReal   m_diagY;              // +0x34
    hkReal   m_diagZ;              // +0x38
    hkReal   m_cfmScalar;          // +0x3c
    hkReal   m_centerOfMass[3];    // +0x40
    hkUint8_s010a_a5f0  m_pad3[0x04];         // +0x4c
    hkReal   m_invInertia[9];      // +0x50 world inverse inertia (3x3, column stride 0x10)
};
struct hkConstraintCore {
    hkReal  m_substepDeltaTime;    // +0x00
    hkReal  m_substepInvDeltaTime; // +0x04
    hkUint8_s010a_a5f0 m_pad0[0x0c];
    hkReal  m_f14;                 // +0x14
    hkReal  m_f18;                 // +0x18
    hkUint8_s010a_a5f0 m_pad1[0x0c];          // +0x1c .. 0x27
    hkMassAndVelocity* m_bodyA;    // +0x28
    hkMassAndVelocity* m_bodyB;    // +0x2c
};
struct hkJacobian {
    void* m_cursor;                // +0
    void* m_typeCursor;            // +4
};
extern const float _HK_REAL_EPSILON;   // 0x014a23a4
extern const float _HK_REAL_ONE;       // 0x01485720
// ---- items of slice s010aa5f0 end

// ---- items of slice s010ab2d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct hkVector4_s010a_b2d0 { hkReal x, y, z, w; };
static inline hkVector4_s010a_b2d0 hkCross(const hkVector4_s010a_b2d0& a, const hkVector4_s010a_b2d0& b)
{
    hkVector4_s010a_b2d0 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    r.w = 0.0f;
    return r;
}
static inline hkReal hkLen3(const hkVector4_s010a_b2d0& v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}
// ---- items of slice s010ab2d0 end

// ---- items of slice s010abb90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float _HK_REAL_EPSILON;   // 0x014a23a4
extern const float _HK_REAL_ONE;       // 0x01485720
extern "C" void hkEscape(const void*);
class __declspec(align(16)) hkVector4_s010a_bb90
{
public:
	float x, y, z, w;

	__forceinline void operator=(const hkVector4_s010a_bb90& v)
	{
		x = v.x; y = v.y; z = v.z; w = v.w;
	}
	__forceinline float& operator()(int i) { return (&x)[i]; }
	__forceinline const float& operator()(int i) const { return (&x)[i]; }
};
class hkMatrix3_s010a_bb90
{
public:
	hkVector4_s010a_bb90 m_col[3];

	__forceinline float& operator()(int row, int col) { return (&m_col[0])[col](row); }
	__forceinline const float& operator()(int row, int col) const { return (&m_col[0])[col](row); }
};
class hkRotation_s010a_bb90 : public hkMatrix3_s010a_bb90 {};
class hkSolverBody
{
public:
	unsigned int m_vtable;                 // +0x00
	unsigned int m_pad04;                  // +0x04
	unsigned int m_pad08;                  // +0x08
	unsigned char m_hasInfiniteMass;       // +0x0c
	unsigned char m_pad0d[0x23];           // +0x0d
	hkVector4_s010a_bb90 m_inertiaAndMassInv;         // +0x30
	unsigned char m_pad40[0x10];           // +0x40
	hkRotation_s010a_bb90 m_rotation;                 // +0x50
};
class hkpConstraintQueryIn
{
public:
	unsigned char m_pad00[0x28];           // +0x00
	const hkSolverBody* m_bodyA;           // +0x28
	const hkSolverBody* m_bodyB;           // +0x2c
};
class hkp2AngJacobian
{
public:
	hkVector4_s010a_bb90 m_angular[2];                // +0x00, +0x10
};
class hkp1dBilateralConstraintStatus
{
public:
	float m_virtualMass;                   // +0x00
};
__forceinline void setRotatedInverseDir(hkVector4_s010a_bb90& d, const hkRotation_s010a_bb90& r, const hkVector4_s010a_bb90& v)
{
	const float v0 = v.x, v1 = v.y, v2 = v.z;
	d.x = (v2 * r.m_col[2].x + v1 * r.m_col[1].x) + v0 * r.m_col[0].x;
	d.y = (v2 * r.m_col[2].y + v1 * r.m_col[1].y) + v0 * r.m_col[0].y;
	d.z = (v2 * r.m_col[2].z + v1 * r.m_col[1].z) + v0 * r.m_col[0].z;
	d.w = 0;
}
__forceinline void setRotatedInverseDirNeg(hkVector4_s010a_bb90& d, const hkRotation_s010a_bb90& r, const hkVector4_s010a_bb90& v)
{
	const float v0 = -v.x, v1 = -v.y, v2 = -v.z;
	d.x = (v2 * r.m_col[2].x + v1 * r.m_col[1].x) + v0 * r.m_col[0].x;
	d.y = (v2 * r.m_col[2].y + v1 * r.m_col[1].y) + v0 * r.m_col[0].y;
	d.z = (v2 * r.m_col[2].z + v1 * r.m_col[1].z) + v0 * r.m_col[0].z;
	d.w = 0;
}
class hkVelocityAccumulator_s010a_bb90
{
public:
	unsigned char m_pad00[0x30];
	hkVector4_s010a_bb90 m_invMasses;                 // +0x30
};
class hk1Lin2AngJacobian_s010a_bb90
{
public:
	hkVector4_s010a_bb90 m_linear0;                   // +0x00
	hkVector4_s010a_bb90 m_angular[2];                // +0x10, +0x20
};
class hkChainBlock
{
public:
	hkMatrix3_s010a_bb90 m_lower;                     // +0x00
	hkMatrix3_s010a_bb90 m_invDiag;                   // +0x30
	hkMatrix3_s010a_bb90 m_upper;                     // +0x60
};
extern "C" void hkMatrix3_setMulMat3Mat3(hkMatrix3_s010a_bb90* out, const hkMatrix3_s010a_bb90* a, const hkMatrix3_s010a_bb90* b);   // 0x01081c30
extern "C" void FUN_01081da0(hkMatrix3_s010a_bb90* m);   // 0x01081da0: m->invertSymmetric()
static __forceinline float& el(hkMatrix3_s010a_bb90& m, int row, int col) { return (&m.m_col[col].x)[row]; }
static __forceinline const float& el(const hkMatrix3_s010a_bb90& m, int row, int col) { return (&m.m_col[col].x)[row]; }
static __forceinline void setMul4(hkVector4_s010a_bb90& d, const hkVector4_s010a_bb90& a, const hkVector4_s010a_bb90& b)
{
	d.x = a.x * b.x; d.y = a.y * b.y; d.z = a.z * b.z; d.w = a.w * b.w;
}
static __forceinline void setMul4(hkVector4_s010a_bb90& d, float s, const hkVector4_s010a_bb90& a)
{
	d.x = s * a.x; d.y = s * a.y; d.z = s * a.z; d.w = s * a.w;
}
static __forceinline void mul4(hkVector4_s010a_bb90& d, const hkVector4_s010a_bb90& a)
{
	d.x *= a.x; d.y *= a.y; d.z *= a.z; d.w *= a.w;
}
static __forceinline void setAdd4(hkVector4_s010a_bb90& d, const hkVector4_s010a_bb90& a, const hkVector4_s010a_bb90& b)
{
	d.x = a.x + b.x; d.y = a.y + b.y; d.z = a.z + b.z; d.w = a.w + b.w;
}
static __forceinline void sub4v(hkVector4_s010a_bb90& d, const hkVector4_s010a_bb90& a)
{
	d.x -= a.x; d.y -= a.y; d.z -= a.z; d.w -= a.w;
}
static __forceinline float horizontalAdd3(const hkVector4_s010a_bb90& v)
{
	return v.z + v.y + v.x;
}
static __forceinline float getNonDiag(const hk1Lin2AngJacobian_s010a_bb90& a, const hk1Lin2AngJacobian_s010a_bb90& b,
                                      const hkVelocityAccumulator_s010a_bb90& accA, const hkVelocityAccumulator_s010a_bb90& accB)
{
	hkVector4_s010a_bb90 lin;  setMul4(lin, a.m_linear0, b.m_linear0);
	hkVector4_s010a_bb90 ang0; setMul4(ang0, a.m_angular[0], b.m_angular[0]);
	hkVector4_s010a_bb90 ang1; setMul4(ang1, a.m_angular[1], b.m_angular[1]);
	hkVector4_s010a_bb90 linA; setMul4(linA, accA.m_invMasses.w, lin);
	hkVector4_s010a_bb90 linB; setMul4(linB, accB.m_invMasses.w, lin);
	mul4(ang0, accA.m_invMasses);
	mul4(ang1, accB.m_invMasses);
	setAdd4(linA, linB, linA);
	setAdd4(ang0, ang1, ang0);
	setAdd4(ang0, linA, ang0);
	return horizontalAdd3(ang0);
}
static __forceinline void getNonDiagShared(float& out, const hk1Lin2AngJacobian_s010a_bb90& a, const hk1Lin2AngJacobian_s010a_bb90& b,
                                           const hkVelocityAccumulator_s010a_bb90& shared)
{
	const hkVector4_s010a_bb90& invM = shared.m_invMasses;
	hkVector4_s010a_bb90 lin; setMul4(lin, a.m_linear0, b.m_linear0);
	hkVector4_s010a_bb90 ang; setMul4(ang, a.m_angular[1], b.m_angular[0]);
	hkVector4_s010a_bb90 linM; setMul4(linM, invM.w, lin);
	mul4(ang, invM);
	sub4v(ang, linM);
	out = horizontalAdd3(ang);
}
static __forceinline void setCoupling(hkMatrix3_s010a_bb90* out, const hk1Lin2AngJacobian_s010a_bb90* a, const hk1Lin2AngJacobian_s010a_bb90* b, const hkVelocityAccumulator_s010a_bb90& shared)
{
	hkVector4_s010a_bb90* cols = out->m_col;
	for (int j = 0; j < 3; ++j)
		for (int r = 0; r < 3; ++r)
			getNonDiagShared(cols[r](j), a[j], b[r], shared);
}
static __forceinline void set(hkVector4_s010a_bb90& v, float x, float y, float z, float w)
{
	v.x = x; v.y = y; v.z = z; v.w = w;
}
static __forceinline void setZero4(hkVector4_s010a_bb90& v)
{
	v.x = v.y = v.z = v.w = 0.0f;
}
static __forceinline void setAllZero(hkMatrix3_s010a_bb90& m)
{
	set(m.m_col[0], 0.0f, 0.0f, 0.0f, 0.0f);
	set(m.m_col[1], 0.0f, 0.0f, 0.0f, 0.0f);
	set(m.m_col[2], 0.0f, 0.0f, 0.0f, 0.0f);
}
static __forceinline void setZero(hkMatrix3_s010a_bb90& m)
{
	setZero4(m.m_col[0]);
	setZero4(m.m_col[1]);
	setZero4(m.m_col[2]);
}
static __forceinline void sub4(hkVector4_s010a_bb90& v, const hkVector4_s010a_bb90& o)
{
	v.x -= o.x; v.y -= o.y; v.z -= o.z; v.w -= o.w;
}
static __forceinline void sub(hkMatrix3_s010a_bb90& m, const hkMatrix3_s010a_bb90& o)
{
	sub4(m.m_col[0], o.m_col[0]);
	sub4(m.m_col[1], o.m_col[1]);
	sub4(m.m_col[2], o.m_col[2]);
}
static __forceinline void setTranspose(hkMatrix3_s010a_bb90& m, const hkMatrix3_s010a_bb90& o)
{
	m(0, 0) = o(0, 0);
	m(1, 1) = o(1, 1);
	m(2, 2) = o(2, 2);
	m(3, 0) = 0.0f;
	m(3, 1) = 0.0f;
	m(3, 2) = 0.0f;
	m.m_col[0].y = o.m_col[1].x;
	m.m_col[1].x = o.m_col[0].y;
	m.m_col[0].z = o.m_col[2].x;
	m.m_col[2].x = o.m_col[0].z;
	m.m_col[1].z = o.m_col[2].y;
	m.m_col[2].y = o.m_col[1].z;
}
static __forceinline float max2(float a, float b)
{
	return (a > b) ? a : b;
}
// ---- items of slice s010abb90 end

// ---- items of slice s010aed40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct hkVector4_s010a_ed40 { hkReal x, y, z, w; };
#include "hkPoweredChain.h"
// hkVector8: a linear and an angular velocity, 0x20 bytes.
class hkVector8 { public: hkVector4_s010a_ed40 m_lin; hkVector4_s010a_ed40 m_ang; };
// hkPoweredChainSolverInfo: the powered-chain solver state (0x30 bytes); the same layout _at_010b0000.cpp writes.
struct hkPoweredChainSolverInfo
{
    const void* m_params;               // +0x00
    int m_numConstraints;               // +0x04
    hkReal m_tau;                       // +0x08
    hkReal m_damping;                   // +0x0c
    void* m_linearJacobians;            // +0x10
    void* m_angularJacobians;           // +0x14
    const int* m_accumulatorOffsets;    // +0x18
    char* m_accumulatorsBase;           // +0x1c
    const hkReal* m_matrices;           // +0x20 (read here as rows of 8 floats)
    void* m_motorInfo;                  // +0x24
    hkVector8* m_velocities;            // +0x28 (numConstraints + 1 entries)
    hkVector8* m_rhs;                   // +0x2c
};
// ---- items of slice s010aed40 end

// ---- items of slice s0109f870 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_ReadWriteBarrier)
typedef short hkInt16;
class hkBool_s0109_f870
{
public:
	hkBool_s0109_f870(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
private:
	char m_bool;
};
enum
{
	HK_MEMORY_CLASS_ARRAY = 0x14,
	HK_MEMORY_CLASS_COLLIDE = 0x1c,
	HK_MEMORY_CLASS_CDINFO = 0x1e
};
class hkMemory_s0109_f870
{
public:
	virtual void* allocate(int nbytes, int cl);                          // 0
	virtual void deallocate(void* p);                                    // 1
	virtual void* alignedAllocate(int alignment, int nbytes, int cl);    // 2
	virtual void alignedDeallocate(void* p);                             // 3
	virtual void* allocateChunk(int nbytes, int cl);                     // 4 (+0x10)
	virtual void deallocateChunk(void* p, int nbytes, int cl);           // 5 (+0x14)
	static hkMemory_s0109_f870* s_instance;
};
enum { HK_ARRAY_CAPACITY_MASK = 0x3fffffff };
template <typename T>
class hkArray_s0109_f870
{ public:
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	int getCapacity() const { return m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK; }
	void pushBack(const T& t)
	{
		if (m_size == getCapacity())
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		m_data[m_size] = t;
		m_size = m_size + 1;
	}
	void setSize(int n)
	{
		int cap = getCapacity();
		if (cap < n)
		{
			int newCap = cap * 2;
			if (newCap <= n) newCap = n;
			hkArrayUtil_s0107::_reserveExactly(this, newCap, (int)sizeof(T));
		}
		m_size = n;
	}
};
#define HK_ALIGN16 __declspec(align(16))
class hkRotation_s0109_f870;
struct HK_ALIGN16 hkVector4_s0109_f870
{
	float x, y, z, w;
	void setRotatedInverseDir(const hkRotation_s0109_f870& a, const hkVector4_s0109_f870& b);     // 0x01081440 (this = transpose(a) * b)
};
class hkRotation_s0109_f870 { public: hkVector4_s0109_f870 m_col[3]; };
class hkTransform_s0109_f870
{ public:
	hkVector4_s0109_f870 m_rot[3];
	hkVector4_s0109_f870 m_trans;
	void setMulInverseMul(const hkTransform_s0109_f870& a, const hkTransform_s0109_f870& b);      // 0x010810F0 (this = inverse(a) * b)
};
class hkBaseObject_s0109_f870 { public: virtual ~hkBaseObject_s0109_f870() {} };
class hkReferencedObject_s0109_f870 : public hkBaseObject_s0109_f870
{
public:
	virtual ~hkReferencedObject_s0109_f870() {}                                     // 0
	virtual void calcStatistics(class hkStatisticsCollector_s0109_f870* c) const {} // 1 (0x0052E650 is the empty default)

	// HK_DECLARE_CLASS_ALLOCATOR: chunk allocation, size stored in m_memSizeAndFlags.
	static void* operator new(size_t nbytes)
	{
		void* p = ((hkMemory_s0109_f870*)hkMemory::s_instance)->allocateChunk((int)nbytes, HK_MEMORY_CLASS_COLLIDE);
		((hkReferencedObject_s0109_f870*)p)->m_memSizeAndFlags = (unsigned short)nbytes;
		return p;
	}
	static void operator delete(void* p)
	{
		((hkMemory_s0109_f870*)hkMemory::s_instance)->deallocateChunk(p, ((hkReferencedObject_s0109_f870*)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_COLLIDE);
	}
	static void* operator new(size_t, void* p) { return p; }
	static void operator delete(void*, void*) {}

	// memSize == 0 means "not heap owned": never reference counted.
	void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
	void removeReference()
	{
		if (m_memSizeAndFlags != 0)
		{
			m_referenceCount = (hkInt16)(m_referenceCount - 1);
			if (m_referenceCount == 0)
				delete this;
		}
	}

	unsigned short m_memSizeAndFlags;  // 0x04
	hkInt16 m_referenceCount;   // 0x06

protected:
	hkReferencedObject_s0109_f870() : m_referenceCount(1) {}
};
class hkStatisticsCollector_s0109_f870
{ public:
	virtual void s0();
	virtual void beginObject(const char* name, int mode, const void* obj);                                     // +4
	virtual void addArray(const char* name, int elemSize, const void* ptr, int usedBytes, int allocBytes);    // +8
	virtual void addReferencedObject(const char* name, int mode, const void* obj);                             // +0xc
	virtual void s4();
	virtual void s5();
	virtual void endObject();                                                                                  // +0x18
};
class hkQuaternion_s0109_f870 { public: float x, y, z, w; };
class hkMatrix3_s0109_f870 { public: hkVector4_s0109_f870 m_col0, m_col1, m_col2; };   // 0x30 bytes
class hkSweptTransform                                   // 0x50 bytes
{ public:
	hkVector4_s0109_f870 m_centerOfMass0;      // +0   (w = time0)
	hkVector4_s0109_f870 m_centerOfMass1;      // +0x10 (w = invDeltaTime)
	hkQuaternion_s0109_f870 m_rotation0;       // +0x20
	hkQuaternion_s0109_f870 m_rotation1;       // +0x30
	hkVector4_s0109_f870 m_centerOfMassLocal;  // +0x40
};
class hkMotionState                                      // 0xb0 bytes
{ public:
	hkTransform_s0109_f870 m_transform;        // +0
	hkSweptTransform m_sweptTransform;   // +0x40
	hkVector4_s0109_f870 m_deltaAngle;         // +0x90
	float m_objectRadius;           // +0xa0
	float m_linearDamping;          // +0xa4
	float m_angularDamping;         // +0xa8
	float m_pad;                    // +0xac
	hkMotionState& operator=(const hkMotionState&);       // 0x010888C0 (0xb0-byte copy)
};
struct hkSweptTransformUtil
{
	static void setTimeInformation(float time0, float time1, hkMotionState& ms);   // 0x01209B70
	static void freezeMotionState(float time, hkMotionState& ms);                  // 0x0120A570
};
class hkMotion_s0109_f870
{ public:
	virtual void* destroy(unsigned flags);                                   // 0
	virtual void s1();
	virtual int getType() const;                                             // 2 (+8)
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
	virtual void getInertiaLocal(hkMatrix3_s0109_f870& out) const;                      // 11 (+0x2c)
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
	virtual void setLinearVelocity(const hkVector4_s0109_f870& v);                      // 22 (+0x58)
	virtual void setAngularVelocity(const hkVector4_s0109_f870& v);                     // 23 (+0x5c)
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
	virtual void getMotionStateAndVelocities(hkMotion_s0109_f870* motionOut) const;     // 30 (+0x78)

	hkMotionState m_motionState;     // +0x10 (4-byte vptr, then aligned to 16)
	float getMass() const;           // 0x01088270 (hkRigidMotion::getMass: 0 if inverse mass is 0, else 1/inverseMass)
	// members behind the motion state (inverse mass at +0xc0, saved motion at +0xf0, ...) are read through the
	// HK_MOTION_* accessors below
};
#define HK_MOTION_U32(m, off)  (*(uint32_t*)((char*)(m) + (off)))
#define HK_MOTION_PTR(m, off)  (*(hkMotion_s0109_f870**)((char*)(m) + (off)))
struct hkFixedRigidMotion : hkMotion_s0109_f870 {
    hkFixedRigidMotion(const hkVector4_s0109_f870& position, const hkQuaternion_s0109_f870& rotation); // 0x01097110
};
struct hkKeyframedRigidMotion : hkMotion_s0109_f870 {
    hkKeyframedRigidMotion(const hkVector4_s0109_f870& position, const hkQuaternion_s0109_f870& rotation); // 0x01095B60
};
hkMotion_s0109_f870* hkRigidBody_createMotion(int motionType, const hkVector4_s0109_f870& position, const hkQuaternion_s0109_f870& rotation, float mass, const hkMatrix3_s0109_f870& inertiaLocal,
                          const hkVector4_s0109_f870& centerOfMassLocal, float linearDamping, float angularDamping); // 0x01087290
class hkWorld_s0109_f870;
class hkRigidMotion_s0108_7b00 { public: float getMass() const; };
class hkSimulationIsland_s0109_e8e0;
struct hkAgentNnEntry_s0109_f870;
struct hkConstraintInstance_s0109_f870;
class hkAction_s0109_f870;
class hkEntity_s0109_f870;
struct hkAgentNnTrack_s0109_f870 { char m_pad[0x24]; };
struct hkCollisionInputStub_s0109_f870 { char m_pad[1]; };
class hkCollidable_s0109_f870 { public: char m_pad0[0x10]; int m_ownerOffset; };   // +0x10: offset from the collidable to its owner entity
struct hkCollisionEntry { hkAgentNnEntry_s0109_f870* m_agentEntry; hkCollidable_s0109_f870* m_partner; };   // 8 bytes (32-bit)
struct hkConstraintInternalStub { hkConstraintInstance_s0109_f870* m_constraint; char m_pad[0x1c - 4]; };   // 0x1c bytes per entry
class hkEntity_s0109_f870
{ public:
	char m_pad0[8];
	hkWorld_s0109_f870* m_world;                                   // +8
	char m_pad1[0x24 - 0xc];
	hkMotionState* m_motionStatePtr;                    // +0x24
	char m_pad2[0x36 - 0x28];
	hkUint16 m_broadPhaseHandleType;                    // +0x36 (inferred; 1 = fixed, 2 = moving)
	char m_pad3[0x40 - 0x38];
	hkCollisionEntry* m_collisionEntriesData;           // +0x40
	int m_collisionEntriesSize;                         // +0x44
	char m_pad4[0x58 - 0x48];
	hkMotion_s0109_f870* m_motion;                                 // +0x58
	hkSimulationIsland_s0109_e8e0* m_island;                       // +0x5c
	char m_pad5[0x70 - 0x60];
	hkConstraintInternalStub* m_constraintsMasterData;  // +0x70
	int m_constraintsMasterSize;                        // +0x74
	int m_constraintsMasterCap;                         // +0x78
	hkConstraintInstance_s0109_f870** m_constraintsSlaveData;      // +0x7c
	int m_constraintsSlaveSize;                         // +0x80
	char m_pad6[0x94 - 0x84];
	hkUint16 m_storageIndex;                            // +0x94 (index inside the island's entity array)
	char m_pad7[0x99 - 0x96];
	hkUint8 m_isFixed;                                  // +0x99
	hkUint8 m_isFixedOrKeyframed;                       // +0x9a
	char m_pad8[0xc0 - 0x9b];
	hkAction_s0109_f870** m_actionsData;                           // +0xc0
	int m_actionsSize;                                  // +0xc4
};
class hkSimpleConstraintOwner_s0109_f870
{ public:
	virtual void* destroy(unsigned flags);               // 0 (scalar deleting destructor)
virtual void v1();
virtual void v2();
	virtual void addConstraintInfo(hkConstraintInstance_s0109_f870* c, struct hkConstraintInfo_s0109_f870& info);   // 3, 0x0109F9C0
	virtual void subConstraintInfo(hkConstraintInstance_s0109_f870* c, struct hkConstraintInfo_s0109_f870& info);   // 4, 0x0109F900
	int m_pad4;                                         // +4
	int m_maxSizeOfJacobians;                           // +8
	int m_sizeOfJacobians;                              // +0xc
	int m_sizeOfSchemas;                                // +0x10
	int m_numMotionInfo;                                // +0x14 (inferred, addMotionInfo/subMotionInfo)
	int m_numSolverResults;                             // +0x18
};
struct hkConstraintInfo_s0109_f870 { int m_maxSizeOfJacobians, m_sizeOfJacobians, m_sizeOfSchemas, m_numSolverResults; };
class hkAction_s0109_f870
{ public:
	char m_pad0[4];
	hkUint16 m_memSizeAndFlags;                         // +4
	hkUint16 m_referenceCount;                          // +6
	char m_pad1[4];
	hkSimulationIsland_s0109_e8e0* m_island;                       // +0xc
};
class hkSimulationIsland_s0109_e8e0 : public hkSimpleConstraintOwner_s0109_f870 { public:
	virtual void addMotionInfo(int n);                              // 5, 0x010A2020
	void removeConstraint(hkConstraintInstance_s0109_f870* c);      // 0x010A2000
	void subMotionInfo(int n);                                      // 0x010A2030
	void internalAddEntity(hkEntity_s0109_f870* e);                 // 0x010A2250
	void internalRemoveEntity(hkEntity_s0109_f870* e);              // 0x010A2040
	void construct(hkWorld_s0109_f870* world);                      // 0x010A2810 (placement ctor)
	hkWorld_s0109_f870* m_world;                                   // +0x1c
	hkUint16 m_storageIndex;                            // +0x20
	hkUint16 m_dirtyListIndex;                          // +0x22 (0xffff = not on the dirty list)
	hkUint8 m_activeCounter0;                           // +0x24 (inferred, merged with min())
	hkUint8 m_activeCounter1;                           // +0x25 (inferred, merged with min())
	hkUint8 m_actionListCleanupNeeded;                  // +0x26
	hkUint8 m_splitCheckRequested;                      // +0x27
	hkUint8 m_activeMark;                               // +0x28 (inferred)
	hkUint8 m_active;                                   // +0x29 (1 = in the world's active islands array)
	char m_pad2a[0x34 - 0x2a];
	int m_pad34;                                        // +0x34 cleared on activation (inferred timers)
	int m_pad38;                                        // +0x38
	hkEntity_s0109_f870** m_entitiesData;                          // +0x3c
	int m_entitiesSize;                                 // +0x40
	int m_entitiesCap;                                  // +0x44
	char m_pad48[0x4c - 0x48];
	hkAgentNnTrack_s0109_f870 m_agentTrack;                        // +0x4c (data, size, cap, inplace, bytes used, stride...)
	// the remaining fields (+0x64 actions array, +0x70 time) are addressed through the accessor macros below
};
#define HK_ISLAND_TIME(i)          (*(float*)((char*)(i) + 0x70))
struct hkEntityListenerStub { virtual void v0(); virtual void v1(); virtual void inactiveEntityMovedCallback(hkEntity_s0109_f870* entity); };   // slot 2
class hkWorld_s0109_f870
{ public:
	char m_pad0[0xc];
	float m_currentTime;                                // +0xc (inferred)
	char m_pad1[0x30 - 0x10];
	hkSimulationIsland_s0109_e8e0* m_fixedIsland;                  // +0x30
	hkEntity_s0109_f870* m_fixedRigidBody;                         // +0x34
	hkArray_s0109_f870<hkSimulationIsland_s0109_e8e0*> m_activeSimulationIslands;     // +0x38
	hkArray_s0109_f870<hkSimulationIsland_s0109_e8e0*> m_inactiveSimulationIslands;   // +0x44
	hkArray_s0109_f870<hkSimulationIsland_s0109_e8e0*> m_dirtySimulationIslands;      // +0x50
	char m_pad2[0x78 - 0x5c];
	hkCollisionInputStub_s0109_f870* m_collisionInput;             // +0x78
	char m_pad3[0x88 - 0x7c];
	int m_pendingOperationQueueCount;                   // +0x88 (inferred)
	int m_criticalOperationsLockCount;                  // +0x8c
	char m_pad4[0x94 - 0x90];
	hkUint8 m_blockExecutingPendingOperations;          // +0x94
	char m_pad5[0xb4 - 0x95];
	hkUint8 m_wantSimulationIslands;                    // +0xb4
	char m_pad6[0x100 - 0xb5];
	void* m_constraintListenersData;                    // +0x100 first dword of the listener array (tested for non-zero)
	char m_pad7[0x120 - 0x104];
	hkEntityListenerStub** m_entityListenersData;       // +0x120 (inferred)
	int m_entityListenersSize;                          // +0x124
	char m_pad8[0x170 - 0x128];
	float m_simulationTime;                             // +0x170 (hkTime, inferred)
	void executePendingOperations();                    // 0x01082BF0
};
struct hkWorldCallbackUtil_s0109_f870
{
	static void fireInactiveEntityMoved(hkWorld_s0109_f870* world, hkEntity_s0109_f870* entity);     // 0x0109F870
	static void fireConstraintAdded(hkWorld_s0109_f870* world, hkConstraintInstance_s0109_f870* c);  // 0x0109EF20
	static void fireConstraintRemoved(hkWorld_s0109_f870* world, hkConstraintInstance_s0109_f870* c);// 0x0109EFB0
	static void fireIslandActivated(hkWorld_s0109_f870* world, hkSimulationIsland_s0109_e8e0* i);    // 0x0109F300
	static void fireIslandDeactivated(hkWorld_s0109_f870* world, hkSimulationIsland_s0109_e8e0* i);  // 0x0109F450
};
hkVector4_s0109_f870 g_hkVector4Zero;                                              // 0x016E42D0 (static zero vector, set up elsewhere)
class hkWorld_s0109_fd50;
class hkSimulationIsland_s0109_fd50;
class hkWorld_s0109_f870m;
class hkSimulationIsland_s010a_32c0;
void hkWorldOperationUtil_removeIsland(hkWorld_s0109_fd50* world, hkSimulationIsland_s0109_fd50* island);
void hkWorldOperationUtil_internalActivateIsland_f870m(hkWorld_s0109_f870m* world, hkSimulationIsland_s010a_32c0* island);
struct hkWorldOperationUtil
{
	static hkConstraintInstance_s0109_f870* addConstraintImmediately(hkWorld_s0109_f870* world, hkConstraintInstance_s0109_f870* constraint, int fireCallbacks);   // 0x0109F930
	static void removeConstraintImmediately(hkWorld_s0109_f870* world, hkConstraintInstance_s0109_f870* constraint, int fireCallbacks);                  // 0x0109FA10
	static void removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus(hkAgentNnTrack_s0109_f870& trackToScan, hkEntity_s0109_f870* entity,
	                                                                              hkAgentNnTrack_s0109_f870& agentsRemoved, int newMotionType);   // 0x0109FAB0
	static void removeIslandFromDirtyList(hkWorld_s0109_f870* world, hkSimulationIsland_s0109_e8e0* island);   // 0x0109FB40
	static void addEntitySI(hkWorld_s0109_f870* world, hkEntity_s0109_f870* entity, int initialActivationState);   // 0x0109FB70
	static void removeAttachedActionsFromFixedIsland(hkWorld_s0109_f870* world, hkEntity_s0109_f870* entity, hkArray_s0109_f870<hkAction_s0109_f870*>& actionsToBeMoved);   // 0x0109FC70
	static void removeIsland(hkWorld_s0109_f870* world, hkSimulationIsland_s0109_e8e0* island);                // 0x0109FD50
	static void removeAttachedConstraints(hkEntity_s0109_f870* entity, hkArray_s0109_f870<hkConstraintInstance_s0109_f870*>& constraintsToBeMoved);   // 0x0109FDD0
	static void internalActivateIsland(hkWorld_s0109_f870* world, hkSimulationIsland_s0109_e8e0* island);      // 0x0109FF50
	static void internalDeactivateIsland(hkWorld_s0109_f870* world, hkSimulationIsland_s0109_e8e0* island);    // 0x010A0020
	static __declspec(noinline) void markIslandInactive(hkWorld_s0109_f870* world, hkSimulationIsland_s0109_e8e0* island);          // 0x010A00E0
	static void markIslandActive(hkWorld_s0109_f870* world, hkSimulationIsland_s0109_e8e0* island);            // 0x010A0130
	static void replaceMotionObject(class hkRigidBody_s0109_f870* body, int newMotionType, hkBool_s0109_f870 newStateNeedsInertia, hkBool_s0109_f870 oldStateNeedsInertia, hkWorld_s0109_f870* world);   // 0x010A0190
	static void removeEntitySI(hkWorld_s0109_f870* world, hkEntity_s0109_f870* entity);                        // 0x010A03C0
	static hkSimulationIsland_s0109_e8e0* internalMergeTwoIslands(hkWorld_s0109_f870* world, hkSimulationIsland_s0109_e8e0* islandA, hkSimulationIsland_s0109_e8e0* islandB);   // 0x010A0410
	static void cleanupDirtyIslands(hkWorld_s010a07c0* world);                                                                              // 0x010A07C0
	static void updateEntityBP(hkWorld_s010a07c0* world, hkEntity_s010a07c0* entity);                                                                  // 0x010A0970
	static void addEntityBP(hkWorld_s010a07c0* world, hkEntity_s010a07c0* entity);                                                                     // 0x010A0BE0
	static void addPhantomBP(hkWorld_s010a07c0* world, hkPhantom_s010a07c0* phantom);                                                                  // 0x010A0D10
	static void removeEntityBP(hkWorld_s010a07c0* world, hkEntity_s010a07c0* entity);                                                                  // 0x010A0E20
	static void removePhantomBP(hkWorld_s010a07c0* world, hkPhantom_s010a07c0* phantom);                                                               // 0x010A0F20
	static void removeAttachedActionsFromDynamicIsland(hkWorld_s010a07c0* world, hkEntity_s010a07c0* entity, hkArray_s010a07c0<hkAction_s010a07c0*>& actionsToBeMoved);    // 0x010A1010
	static void mergeIslands(hkWorld_s010a07c0* world, hkEntity_s010a07c0* entityA, hkEntity_s010a07c0* entityB);                                                // 0x010A1170
	static void addActionsToEntitysIsland(hkWorld_s010a07c0* world, hkEntity_s010a07c0* entity, hkArray_s010a07c0<hkAction_s010a07c0*>& actions);                          // 0x010A11D0
	static void internalActivateIsland(hkWorld_s010a07c0* world, hkSimulationIsland_s010a07c0* island);                                                // 0x0109FF50
	static void internalDeactivateIsland(hkWorld_s010a07c0* world, hkSimulationIsland_s010a07c0* island);                                              // 0x010A0020
	static hkSimulationIsland_s010a07c0* internalMergeTwoIslands(hkWorld_s010a07c0* world, hkSimulationIsland_s010a07c0* islandA, hkSimulationIsland_s010a07c0* islandB);  // 0x010A0410
	static inline void putIslandOnDirtyList(hkWorld_s0109_f870* world, hkSimulationIsland_s0109_e8e0* island);
};
class hkRigidBody_s0109_f870 : public hkEntity_s0109_f870 { public:};
static inline void hkWorldOperationUtil_pushIsland(hkArray_s0109_f870<hkSimulationIsland_s0109_e8e0*>& a, hkSimulationIsland_s0109_e8e0* island)
{
	if (a.m_size == (a.m_capacityAndFlags & 0x3fffffff))
		hkArrayUtil_s0107::_reserveMore(&a, 4);
	a.m_data[a.m_size] = island;
	a.m_size = a.m_size + 1;
}
inline void hkWorldOperationUtil::putIslandOnDirtyList(hkWorld_s0109_f870* world, hkSimulationIsland_s0109_e8e0* island)
{
	island->m_dirtyListIndex = (hkUint16)world->m_dirtySimulationIslands.m_size;
	hkWorldOperationUtil_pushIsland(world->m_dirtySimulationIslands, island);
}
namespace __equiv_ann1 {
struct hkFixedRigidMotion {
    void construct();   // 0x01088270 (equiv t3)
};
}
// ---- items of slice s0109f870 end

// ---- items of slice s010ac8f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void hkConstraintBuildJacobian_N3(int n, void* a, void* b, void* out);   // 0x010ac550
extern "C" void hkConstraintBuildJacobian_N6(int n, void* a, void* b, void* out);   // 0x010abb90
typedef unsigned char hkUint8_s010a_c8f0;
class __declspec(align(16)) hkVector4_s010a_c8f0 {
public:
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
};
class hkMatrix3_s010a_c8f0 {
public:
    hkVector4_s010a_c8f0 m_col0;
    hkVector4_s010a_c8f0 m_col1;
    hkVector4_s010a_c8f0 m_col2;
    hkReal& operator()(int row, int col) { return (&m_col0)[col](row); }
};
class hkMatrix6 {
public:
    hkMatrix3_s010a_c8f0 m_m[2][2];   // [row][column]
    hkMatrix6() {}
    hkMatrix6(const hkMatrix6& o);      // 0x010ad140 (thiscall, ret 4)
};
extern hkVector4_s010a_c8f0 hk_identityBasis[4];   // 0x015b9b20: (1,0,0,0),(0,1,0,0),(0,0,1,0),(0,0,0,1)
struct hkMassAndVelocity_s010a_c8f0 {
    hkUint8_s010a_c8f0  m_pad0[0xc];
    hkUint8_s010a_c8f0  m_useInvInertia;      // +0x0c  (0 = use the full inertia rows, nonzero = identity)
    hkUint8_s010a_c8f0  m_pad1[0x03];
    hkReal   m_invMassScalar;      // +0x10
    hkReal   m_linearVelocity[3];  // +0x14  (unused here)
    hkReal   m_gravity[3];         // +0x20  (unused here)
    hkUint8_s010a_c8f0  m_pad2[0x04];
    hkReal   m_diag;               // +0x30 .. 0x38 inertia diagonal (x,y,z)
    hkReal   m_diagY;
    hkReal   m_diagZ;
    hkReal   m_cfmScalar;          // +0x3c
    hkReal   m_centerOfMass[3];    // +0x40
    hkUint8_s010a_c8f0  m_pad3[0x04];
    hkReal   m_invInertia[9];      // +0x50 world inverse inertia (3x3, column stride 0x10)
};
struct hkConstraintCore_s010a_c8f0 {
    hkUint8_s010a_c8f0 m_pad0[0x14];
    hkReal  m_tau;                 // +0x14
    hkReal  m_stabilizationFactor; // +0x18 (?)  -- read as [param_4+0x18]
    hkUint8_s010a_c8f0 m_pad2[0x0c];
    hkMassAndVelocity_s010a_c8f0* m_bodyA;    // +0x28
    hkMassAndVelocity_s010a_c8f0* m_bodyB;    // +0x2c
};
struct hkPoweredChainMotorInfo {
    hkUint8_s010a_c8f0 m_motorStates;
    hkUint8_s010a_c8f0 m_pad[0x4b];
};
extern "C" void hkPoweredChain_BuildMotorJacobianRows(const hkReal* dirA, const hkReal* dirB,
hkConstraintCore_s010a_c8f0* constraint, void* outState);   // 0x010ab2d0
struct __declspec(align(16)) JacobianVector
{
    float x, y, z, w;
};
static __forceinline void SubtractInto(JacobianVector& out, const JacobianVector& a, const JacobianVector& b)
{
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
}
static __forceinline void CrossInto(JacobianVector& out, const JacobianVector& a, const JacobianVector& b)
{
    const float x = a.y * b.z - a.z * b.y;
    const float y = a.z * b.x - a.x * b.z;
    const float z = a.x * b.y - a.y * b.x;
    out.x = x;
    out.y = y;
    out.z = z;
}
static __forceinline void RotateInto(JacobianVector& out, const JacobianVector* columns, const JacobianVector& v)
{
    float sum;
    sum = v.z * columns[2].x;
    sum += v.y * columns[1].x;
    sum += v.x * columns[0].x;
    out.x = sum;
    sum = v.z * columns[2].y;
    sum += v.y * columns[1].y;
    sum += v.x * columns[0].y;
    out.y = sum;
    sum = v.z * columns[2].z;
    sum += v.y * columns[1].z;
    sum += v.x * columns[0].z;
    out.z = sum;
    out.w = 0.0f;
}
static __forceinline void MultiplyInto(JacobianVector& out, const JacobianVector& a, const JacobianVector& b)
{
    out.x = a.x * b.x;
    out.y = a.y * b.y;
    out.z = a.z * b.z;
}
static __forceinline void AddInto(JacobianVector& out, const JacobianVector& a, const JacobianVector& b)
{
    out.x = a.x + b.x;
    out.y = a.y + b.y;
    out.z = a.z + b.z;
}
static __forceinline void CopyInto(JacobianVector& out, const JacobianVector& v)
{
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
    out.w = 0.0f;
}
static __forceinline float SumOf(const JacobianVector& v)
{
    return v.z + v.y + v.x;
}
struct hkJacobian_s010a_c8f0 {
    hkReal* m_cursor;      // +0
    int*    m_typeCursor;  // +4
};
// ---- items of slice s010ac8f0 end

// ---- items of slice s010af750 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
#define HK_FORCE_INLINE __forceinline
typedef unsigned char hkUint8_s010a_f750;
class __declspec(align(16)) hkVector4_s010a_f750 {
public:
    hkReal x, y, z, w;
    HK_FORCE_INLINE hkReal& operator()(int i) { return (&x)[i]; }
    HK_FORCE_INLINE const hkReal& operator()(int i) const { return (&x)[i]; }
    HK_FORCE_INLINE void setZero4() { x = y = z = w = 0; }
    HK_FORCE_INLINE void add4(const hkVector4_s010a_f750& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    HK_FORCE_INLINE void setSub4(const hkVector4_s010a_f750& v0, const hkVector4_s010a_f750& v1) {
        x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w;
    }
    HK_FORCE_INLINE void setMul4(const hkVector4_s010a_f750& a, const hkVector4_s010a_f750& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    HK_FORCE_INLINE void addMul4(const hkVector4_s010a_f750& a, const hkVector4_s010a_f750& b) {
        x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w;
    }
    HK_FORCE_INLINE void setMul4(hkReal r, const hkVector4_s010a_f750& a) {
        x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w;
    }
    HK_FORCE_INLINE void addMul4(hkReal r, const hkVector4_s010a_f750& a) {
        x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w;
    }
    HK_FORCE_INLINE hkReal horizontalAdd3() const { return x + y + z; }
    HK_FORCE_INLINE void _setMul3(const class hkMatrix3_s010a_f750& r, const hkVector4_s010a_f750& v);
};
class hkMatrix3_s010a_f750 {
public:
    hkVector4_s010a_f750 m_col0;
    hkVector4_s010a_f750 m_col1;
    hkVector4_s010a_f750 m_col2;
    HK_FORCE_INLINE hkReal& operator()(int row, int col) { return (&m_col0)[col](row); }
    HK_FORCE_INLINE const hkReal& operator()(int row, int col) const { return (&m_col0)[col](row); }
    HK_FORCE_INLINE void setZero() {
        hkVector4_s010a_f750 zero; zero.setZero4();
        m_col0 = zero;
        m_col1 = zero;
        m_col2 = zero;
    }
    HK_FORCE_INLINE void setIdentity() {
        setZero();
        hkReal one = 1.0f;
        (*this)(0, 0) = one;
        (*this)(1, 1) = one;
        (*this)(2, 2) = one;
    }
};
HK_FORCE_INLINE void hkVector4_s010a_f750::_setMul3(const hkMatrix3_s010a_f750& r, const hkVector4_s010a_f750& v) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4_s010a_f750& t = *this;
    t(0) = r(0, 0) * v0 + r(0, 1) * v1 + r(0, 2) * v2;
    t(1) = r(1, 0) * v0 + r(1, 1) * v1 + r(1, 2) * v2;
    t(2) = r(2, 0) * v0 + r(2, 1) * v1 + r(2, 2) * v2;
    t(3) = 0;
}
class hkMatrix6_s010a_f750 {
public:
    hkMatrix3_s010a_f750 m_m[2][2];   // [row][column]
    HK_FORCE_INLINE void setIdentity() {
        m_m[0][0].setIdentity();
        m_m[0][1].setZero();
        m_m[1][0].setZero();
        m_m[1][1].setIdentity();
    }
};
class hkVector8_s010a_f750 {
public:
    hkVector4_s010a_f750 m_lin;
    hkVector4_s010a_f750 m_ang;
    HK_FORCE_INLINE void setZero8() { m_lin.setZero4(); m_ang.setZero4(); }
    HK_FORCE_INLINE void add8(const hkVector8_s010a_f750& a) { m_lin.add4(a.m_lin); m_ang.add4(a.m_ang); }
    HK_FORCE_INLINE void setSub8(const hkVector8_s010a_f750& a, const hkVector8_s010a_f750& b) {
        m_lin.setSub4(a.m_lin, b.m_lin);
        m_ang.setSub4(a.m_ang, b.m_ang);
    }
    HK_FORCE_INLINE void _setMul6(const hkMatrix6_s010a_f750& a, const hkVector8_s010a_f750& b) {
        hkVector4_s010a_f750 tmp[2];
        tmp[0]._setMul3(a.m_m[0][0], b.m_lin);
        m_lin._setMul3(a.m_m[0][1], b.m_ang);
        tmp[1]._setMul3(a.m_m[1][0], b.m_lin);
        m_ang._setMul3(a.m_m[1][1], b.m_ang);
        m_lin.add4(tmp[0]);
        m_ang.add4(tmp[1]);
    }
};
extern "C" void _hkMatrix6SetTranspose(hkMatrix6_s010a_f750& out, const hkMatrix6_s010a_f750& in);
struct hkPoweredChainAccumulator {
    hkVector4_s010a_f750 m_linearVel;          // +0x00 (type/padding in the real accumulator header)
    hkVector4_s010a_f750 m_pad10;
    hkVector4_s010a_f750 m_angularVel;         // +0x20
    hkVector4_s010a_f750 m_pad30;
    hkVector4_s010a_f750 m_pad40;
    hkVector4_s010a_f750 m_originalAngularVel; // +0x50 (scratch: angular velocity before the solver pass)
};
struct hkPoweredChainJacobianRow {
    hkVector4_s010a_f750 m_angularA;
    hkVector4_s010a_f750 m_angularB;
};
struct hkPoweredChainConstraintMatrices {
    hkMatrix6_s010a_f750 m_m0;
    hkMatrix6_s010a_f750 m_m1;
    hkMatrix6_s010a_f750 m_m2;
    hkMatrix6_s010a_f750 m_m3;
    hkMatrix6_s010a_f750 m_m4;
};
struct hkPoweredChainMotorParams {
    hkReal m_pad0[3];
    hkReal m_tau;       // +0x0c
    hkReal m_damping;   // +0x10
    hkReal m_pad14;
};
struct hkPoweredChainMotorInfo_s010a_f750 {
    hkUint8_s010a_f750 m_motorStates;      // 2 bits per motor
    hkUint8_s010a_f750 m_pad[3];
    hkPoweredChainMotorParams m_motors[3];
};
struct hkPoweredChainSolverParams {
    hkReal m_pad[16];
    hkReal m_tauScale;          // +0x40
};
struct hkPoweredChainSolverInfo_s010a_f750 {
    const hkPoweredChainSolverParams* m_params;        // +0x00
    int m_numConstraints;                              // +0x04
    hkReal m_tau;                                      // +0x08
    hkReal m_damping;                                  // +0x0c
    void* m_10;                                        // +0x10
    const hkPoweredChainJacobianRow* m_jacobians;      // +0x14 (3 rows per constraint)
    const int* m_accumulatorOffsets;                   // +0x18 (numConstraints + 1 bodies)
    const char* m_accumulatorsBase;                    // +0x1c
    const hkPoweredChainConstraintMatrices* m_matrices; // +0x20
    hkPoweredChainMotorInfo_s010a_f750* m_motorInfo;              // +0x24
    const hkVector8_s010a_f750* m_velocities;                     // +0x28 (numConstraints + 1 entries)
};
enum { MOTOR_ENABLED = 0, MOTOR_AT_UPPER_LIMIT = 1, MOTOR_AT_LOWER_LIMIT = 3 };
static HK_FORCE_INLINE hkReal hkMath_fabs(hkReal r) { return (hkReal)fabs(r); }
// ---- items of slice s010af750 end

// @ 0x010a0020
void hkWorldOperationUtil::internalDeactivateIsland(hkWorld_s0109_f870* world, hkSimulationIsland_s0109_e8e0* island)
{
	hkWorldOperationUtil_pushIsland(world->m_inactiveSimulationIslands, island);
	hkArray_s0109_f870<hkSimulationIsland_s0109_e8e0*>& active = world->m_activeSimulationIslands;
	active.m_data[island->m_storageIndex] = active.m_data[active.m_size - 1];
	active.m_data[island->m_storageIndex]->m_storageIndex = island->m_storageIndex;
	active.m_size = active.m_size - 1;
	island->m_storageIndex = (hkUint16)(world->m_inactiveSimulationIslands.m_size - 1);
	_ReadWriteBarrier();
	island->m_active = 0;
	_ReadWriteBarrier();
	HK_ISLAND_TIME(island) = world->m_simulationTime;
	for (int i = 0; i < island->m_entitiesSize; i++)
	{
		hkEntity_s0109_f870* e = island->m_entitiesData[i];
		hkSweptTransformUtil::freezeMotionState(HK_ISLAND_TIME(island), e->m_motion->m_motionState);
		e->m_motion->setLinearVelocity(g_hkVector4Zero);
		e->m_motion->setAngularVelocity(g_hkVector4Zero);
	}
	hkWorldCallbackUtil::fireIslandDeactivated((hkWorld_s00ae_f610*)world, island);
}

// @ 0x010a00e0
void hkWorldOperationUtil::markIslandInactive(hkWorld_s0109_f870* world, hkSimulationIsland_s0109_e8e0* island)
{
	island->m_activeMark = 0;
	_ReadWriteBarrier();
	if (island->m_dirtyListIndex == 0xffff)
		putIslandOnDirtyList(world, island);
}

// @ 0x010a0130  (source in match/slices/s0109f870/s0109f870.cpp)
void hkWorldOperationUtil::markIslandActive(hkWorld_s0109_f870* world, hkSimulationIsland_s0109_e8e0* island)
{
	island->m_activeMark = 1;
	island->m_activeCounter1 = 0;
	island->m_activeCounter0 = 0;
	if (island->m_dirtyListIndex == 0xffff)
		putIslandOnDirtyList(world, island);
}

// @ 0x010a0190
void hkWorldOperationUtil::replaceMotionObject(hkRigidBody_s0109_f870* body, int newMotionType, hkBool_s0109_f870 newStateNeedsInertia, hkBool_s0109_f870 oldStateNeedsInertia, hkWorld_s0109_f870* world)
{
	if (!newStateNeedsInertia)
	{
		hkMotion_s0109_f870* oldMotion = body->m_motion;
		hkMotion_s0109_f870* newMotion;
		void* mem = ((hkMemory_s0109_f870*)hkMemory::s_instance)->allocateChunk(0x100, 0x2b);
		if (newMotionType == 7)
		{
			((hkReferencedObject_s0109_f870*)mem)->m_memSizeAndFlags = 0x100;
			newMotion = new (mem) hkFixedRigidMotion(body->m_motion->m_motionState.m_transform.m_trans,
			                                         *(const hkQuaternion_s0109_f870*)&body->m_motion->m_motionState.m_sweptTransform.m_rotation1);
			newMotion->m_motionState = oldMotion->m_motionState;
			// fucompp with 0.0 + test ah,0x44 / jnp: skip only when invDeltaTime == 0 (a NaN does the freeze)
			if (!(oldMotion->m_motionState.m_sweptTransform.m_centerOfMass1.w == 0.0f))
			{
				float time;
				if (world == 0)
				{
					// X87-PRECISION: 1.0f / invDeltaTime is added to time0 unrounded, rounded at the float store.
					time = (float)((hkX87Real)1.0f / oldMotion->m_motionState.m_sweptTransform.m_centerOfMass1.w +
					               oldMotion->m_motionState.m_sweptTransform.m_centerOfMass0.w);
				}
				else
				{
					time = world->m_currentTime;
				}
				hkSweptTransformUtil::freezeMotionState(time, newMotion->m_motionState);
			}
		}
		else
		{
			((hkReferencedObject_s0109_f870*)mem)->m_memSizeAndFlags = 0x100;
			newMotion = new (mem) hkKeyframedRigidMotion(body->m_motion->m_motionState.m_transform.m_trans,
			                                             *(const hkQuaternion_s0109_f870*)&body->m_motion->m_motionState.m_sweptTransform.m_rotation1);
			oldMotion->getMotionStateAndVelocities(newMotion);
		}

		if (oldStateNeedsInertia)
		{
			HK_MOTION_PTR(newMotion, 0xf0) = oldMotion;
			HK_MOTION_U32(newMotion, 0xf4) = (uint32_t)body->m_broadPhaseHandleType;
			body->m_motion = newMotion;
		}
		else
		{
			HK_MOTION_PTR(newMotion, 0xf0) = HK_MOTION_PTR(oldMotion, 0xf0);
			HK_MOTION_U32(newMotion, 0xf4) = HK_MOTION_U32(oldMotion, 0xf4);
			body->m_motion = newMotion;
			oldMotion->destroy(1);
		}
		body->m_broadPhaseHandleType = (hkUint16)((newMotionType != 7) + 1);
	}
	else
	{
		if (!oldStateNeedsInertia)
		{
			hkMotion_s0109_f870* oldMotion = body->m_motion;
			hkMotion_s0109_f870* saved = HK_MOTION_PTR(oldMotion, 0xf0);
			body->m_motion = saved;
			body->m_broadPhaseHandleType = (hkUint16)HK_MOTION_U32(oldMotion, 0xf4);
			oldMotion->getMotionStateAndVelocities(saved);
			HK_MOTION_PTR(oldMotion, 0xf0) = 0;
			oldMotion->destroy(1);
		}
		if (body->m_motion->getType() != newMotionType && newMotionType != 1)
		{
			hkMotion_s0109_f870* oldMotion = body->m_motion;
			hkMatrix3_s0109_f870 inertiaLocal;
			oldMotion->getInertiaLocal(inertiaLocal);
			float mass = ((hkRigidMotion_s0108_7b00*)oldMotion)->getMass();
			hkMotion_s0109_f870* newMotion = hkRigidBody_createMotion(newMotionType, oldMotion->m_motionState.m_transform.m_trans,
			                                      *(const hkQuaternion_s0109_f870*)&oldMotion->m_motionState.m_sweptTransform.m_rotation1, mass,
			                                      inertiaLocal, oldMotion->m_motionState.m_sweptTransform.m_centerOfMassLocal,
			                                      oldMotion->m_motionState.m_linearDamping, oldMotion->m_motionState.m_angularDamping);
			oldMotion->getMotionStateAndVelocities(newMotion);
			HK_MOTION_U32(newMotion, 0xc8) = HK_MOTION_U32(oldMotion, 0xc8);
			HK_MOTION_U32(newMotion, 0xcc) = HK_MOTION_U32(oldMotion, 0xcc);
			body->m_motion = newMotion;
			oldMotion->destroy(1);
		}
	}
	body->m_motionStatePtr = &body->m_motion->m_motionState;
	body->m_isFixed = (newMotionType == 7);
	body->m_isFixedOrKeyframed = (newMotionType == 7 || newMotionType == 6) ? 1 : 0;
}


// ---- helpers of 0x010a0410 (hkWorldOperationUtil::internalMergeTwoIslands)
extern "C" const char g_hkTimerEndTag1[];   // 0x0149cc34 "Et" (end of a plain timer)
extern "C" void _hkAgentNnMachine_AppendTrack(hkAgentNnTrack_s0109_f870* dst, hkAgentNnTrack_s0109_f870* src);   // 0x010FC090
struct hkMonitorCommand_s010a0410 { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_pad; };   // 12 bytes
#define HK_TIMER_COMMAND_s010a0410(name) do { \
	void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
		hkMonitorCommand_s010a0410* c_ = (hkMonitorCommand_s010a0410*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
		c_->m_commandAndMonitor = name; \
		c_->m_time0 = (uint32_t)__rdtsc(); \
		TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_BEGIN_s010a0410(name) HK_TIMER_COMMAND_s010a0410(name)
#define HK_TIMER_END_s010a0410()       HK_TIMER_COMMAND_s010a0410(g_hkTimerEndTag1)
// x86 offsets for the island members behind the agent track.
#define HK_ISLAND_ACTIONS_DATA(i)  (*(hkAction_s0109_f870***)((char*)(i) + 0x64))
#define HK_ISLAND_ACTIONS_SIZE(i)  (*(int*)((char*)(i) + 0x68))
#define HK_ISLAND_ACTIONS_CAP(i)   (*(int*)((char*)(i) + 0x6c))
#define HK_ISLAND_AGENT_TRACK(i)   ((hkAgentNnTrack_s0109_f870*)((char*)(i) + 0x4c))
// hkWorld::unlockCriticalOperations-style tail: leave the lock and run queued operations when nothing else holds it.
static inline void hkWorld_leaveCritical(hkWorld_s0109_f870* world)
{
	int n = world->m_criticalOperationsLockCount - 1;
	world->m_criticalOperationsLockCount = n;
	if (n == 0 && world->m_pendingOperationQueueCount != 0 && world->m_blockExecutingPendingOperations == 0)
		((hkWorld_s00ae_f610*)world)->executePendingOperations();
}

// @ 0x010a03c0
void hkWorldOperationUtil::removeEntitySI(hkWorld_s0109_f870* world, hkEntity_s0109_f870* entity)
{
	hkSimulationIsland_s0109_e8e0* island = entity->m_island;
	entity->m_world = 0;
	island->internalRemoveEntity(entity);
	if (island->m_storageIndex != 0xffff && island->m_entitiesSize == 0 && world->m_wantSimulationIslands)
	{
		hkWorldOperationUtil_removeIsland((hkWorld_s0109_fd50*)world, (hkSimulationIsland_s0109_fd50*)island);
		island->destroy(1);     // scalar deleting destructor, vtable slot 0
	}
}


// @ 0x010a0410
hkSimulationIsland_s0109_e8e0* hkWorldOperationUtil::internalMergeTwoIslands(hkWorld_s0109_f870* world, hkSimulationIsland_s0109_e8e0* islandA, hkSimulationIsland_s0109_e8e0* islandB)
{
	HK_TIMER_BEGIN_s010a0410("TtMergeIsle");
	hkSimulationIsland_s0109_e8e0* smallIsland = islandB;
	hkSimulationIsland_s0109_e8e0* bigIsland = islandA;
	if (islandA->m_entitiesSize < islandB->m_entitiesSize)
	{
		smallIsland = islandA;
		bigIsland = islandB;
	}
	world->m_criticalOperationsLockCount = world->m_criticalOperationsLockCount + 1;

	bool anyActive = !(bigIsland->m_active == 0 && smallIsland->m_active == 0);
	hkUint8 activeMark = (bigIsland->m_activeMark != 0 || smallIsland->m_activeMark != 0) ? 1 : 0;
	if (anyActive)
	{
		if (bigIsland->m_active == 0)
		{
			bigIsland->m_activeMark = 1;
			hkWorldOperationUtil_internalActivateIsland_f870m((hkWorld_s0109_f870m*)world, (hkSimulationIsland_s010a_32c0*)bigIsland);
			bigIsland->m_activeCounter0 = smallIsland->m_activeCounter0;
			bigIsland->m_activeCounter1 = smallIsland->m_activeCounter1;
		}
		else if (smallIsland->m_active == 0)
		{
			smallIsland->m_activeMark = 1;
			hkWorldOperationUtil_internalActivateIsland_f870m((hkWorld_s0109_f870m*)world, (hkSimulationIsland_s010a_32c0*)smallIsland);
		}
		else
		{
			hkUint8 v = smallIsland->m_activeCounter0;
			if (bigIsland->m_activeCounter0 < smallIsland->m_activeCounter0)
				v = bigIsland->m_activeCounter0;
			bigIsland->m_activeCounter0 = v;
			v = smallIsland->m_activeCounter1;
			if (bigIsland->m_activeCounter1 < smallIsland->m_activeCounter1)
				v = bigIsland->m_activeCounter1;
			bigIsland->m_activeCounter1 = v;
		}
	}

	_hkAgentNnMachine_AppendTrack(HK_ISLAND_AGENT_TRACK(bigIsland), HK_ISLAND_AGENT_TRACK(smallIsland));

	// entities
	{
		hkArray_s0109_f870<hkEntity_s0109_f870*>* bigEntities = (hkArray_s0109_f870<hkEntity_s0109_f870*>*)&bigIsland->m_entitiesData;
		hkArray_s0109_f870<hkEntity_s0109_f870*>* smallEntities = (hkArray_s0109_f870<hkEntity_s0109_f870*>*)&smallIsland->m_entitiesData;
		unsigned int index = (unsigned int)bigIsland->m_entitiesSize;
		int newSize = smallIsland->m_entitiesSize + (int)index;
		int cap = bigIsland->m_entitiesCap & 0x3fffffff;
		if (cap < newSize)
		{
			int newCap = cap * 2;
			if (newCap <= newSize)
				newCap = newSize;
			hkArrayUtil_s0107::_reserveExactly(bigEntities, newCap, 4);
		}
		bigIsland->m_entitiesSize = newSize;
		for (int i = 0; i < smallIsland->m_entitiesSize; i++)
		{
			bigEntities->m_data[index & 0xffff] = smallEntities->m_data[i];
			smallEntities->m_data[i]->m_island = bigIsland;
			smallEntities->m_data[i]->m_storageIndex = (hkUint16)index;
			index++;
		}
	}

	// actions (null entries of the smallIsland island are dropped)
	{
		int idx = HK_ISLAND_ACTIONS_SIZE(bigIsland);
		int newCount = HK_ISLAND_ACTIONS_SIZE(smallIsland) + idx;
		int cap = HK_ISLAND_ACTIONS_CAP(bigIsland) & 0x3fffffff;
		if (cap < newCount)
		{
			int doubled = cap * 2;
			int newCap = newCount;
			if (newCount < doubled)
				newCap = doubled;
			hkArrayUtil_s0107::_reserveExactly(&HK_ISLAND_ACTIONS_DATA(bigIsland), newCap, 4);
		}
		HK_ISLAND_ACTIONS_SIZE(bigIsland) = newCount;
		for (int i = 0; i < HK_ISLAND_ACTIONS_SIZE(smallIsland); i++)
		{
			hkAction_s0109_f870* action = HK_ISLAND_ACTIONS_DATA(smallIsland)[i];
			if (action != 0)
			{
				HK_ISLAND_ACTIONS_DATA(bigIsland)[idx] = action;
				HK_ISLAND_ACTIONS_DATA(bigIsland)[idx]->m_island = bigIsland;
				idx++;
			}
		}
		if ((HK_ISLAND_ACTIONS_CAP(bigIsland) & 0x3fffffff) < idx)
		{
			int newCap = (HK_ISLAND_ACTIONS_CAP(bigIsland) & 0x3fffffff) * 2;
			if (newCap <= idx)
				newCap = idx;
			hkArrayUtil_s0107::_reserveExactly(&HK_ISLAND_ACTIONS_DATA(bigIsland), newCap, 4);
		}
		HK_ISLAND_ACTIONS_SIZE(bigIsland) = idx;
	}

	// constraints: every master constraint of the moved entities now belongs to the bigIsland island
	for (int i = 0; i < smallIsland->m_entitiesSize; i++)
	{
		hkEntity_s0109_f870* e = smallIsland->m_entitiesData[i];
		hkConstraintInternalStub* ci = e->m_constraintsMasterData;
		for (int n = e->m_constraintsMasterSize; n > 0; --n, ++ci)
			*(hkSimulationIsland_s0109_e8e0**)((char*)ci->m_constraint + 8) = bigIsland;       // hkConstraintInstance::m_owner (+8)
	}

	// constraint info
	{
		int v = smallIsland->m_maxSizeOfJacobians;
		if (v < bigIsland->m_maxSizeOfJacobians)
			v = bigIsland->m_maxSizeOfJacobians;
		bigIsland->m_maxSizeOfJacobians = v;
		bigIsland->m_sizeOfJacobians += smallIsland->m_sizeOfJacobians;
		bigIsland->m_sizeOfSchemas += smallIsland->m_sizeOfSchemas;
		bigIsland->m_numSolverResults += smallIsland->m_numSolverResults;
		bigIsland->m_numMotionInfo += smallIsland->m_numMotionInfo;
	}

	// remove the smallIsland island from the world array that holds it (the swap only happens when it is not last)
	{
		hkUint16 smallIndex = smallIsland->m_storageIndex;
		hkArray_s0109_f870<hkSimulationIsland_s0109_e8e0*>& arr = smallIsland->m_active ? world->m_activeSimulationIslands : world->m_inactiveSimulationIslands;
		if ((int)smallIndex < arr.m_size - 1)
		{
			arr.m_data[smallIndex] = arr.m_data[arr.m_size - 1];
			arr.m_data[smallIndex]->m_storageIndex = smallIndex;
		}
		arr.m_size = arr.m_size - 1;
	}

	bigIsland->m_actionListCleanupNeeded = (bigIsland->m_actionListCleanupNeeded == 0 && smallIsland->m_actionListCleanupNeeded == 0) ? 0 : 1;
	bigIsland->m_splitCheckRequested = (bigIsland->m_splitCheckRequested == 0 && smallIsland->m_splitCheckRequested == 0) ? 0 : 1;
	bigIsland->m_activeMark = activeMark;

	if (smallIsland->m_dirtyListIndex != 0xffff && bigIsland->m_dirtyListIndex == 0xffff)
		putIslandOnDirtyList(world, bigIsland);
	if (smallIsland->m_dirtyListIndex != 0xffff)
	{
		world->m_dirtySimulationIslands.m_data[smallIsland->m_dirtyListIndex] = 0;
		smallIsland->m_dirtyListIndex = 0xffff;
	}
	smallIsland->destroy(1);     // scalar deleting destructor, vtable slot 0
	HK_TIMER_END_s010a0410();
	hkWorld_leaveCritical(world);
	return bigIsland;
}

// ---- items of slice s010a07c0 (stand-ins in _at_010a0000/hk31_world_mig.h)
// ---------------------------------------------------------------------------------------------------------
// hkThreadMemory stack allocator, hkLocalArray_s010a07c0 and an in-place array with a constructor
// ---------------------------------------------------------------------------------------------------------
struct hkThreadMemoryRaw_s010a07c0
{
	virtual void vslot0();
	virtual void vslot1();
	virtual void vslot2();
	virtual void* onStackOverflow(int nbytes);           // +0x0c
	virtual void onStackUnderflow(void* p);               // +0x10
	uint32_t pad04[7];
	char* m_stackCurrent;                                 // +0x20
	char* m_stackPrev;                                    // +0x24
	char* m_stackBase;                                    // +0x28
	char* m_stackEnd;                                     // +0x2c
	void deallocateChunk(void* p, int nbytes, int cl);    // 0x0107DB10
	static __forceinline hkThreadMemoryRaw_s010a07c0& getInstance() { return *(hkThreadMemoryRaw_s010a07c0*)TlsGetValue(g_hkThreadMemoryTls); }
};

template <typename T> __forceinline T* hkAllocateStack_s010a07c0(int n)
{
	hkThreadMemoryRaw_s010a07c0& tm = hkThreadMemoryRaw_s010a07c0::getInstance();
	int size = (n * (int)sizeof(T) + 0x10) & ~0xf;
	char* cur = tm.m_stackCurrent;
	char* next = cur + size;
	if ((uint32_t)next <= (uint32_t)tm.m_stackEnd)
	{
		tm.m_stackCurrent = next;
		return (T*)cur;
	}
	return (T*)tm.onStackOverflow(size);
}
template <typename T> __forceinline void hkDeallocateStack_s010a07c0(T* p)
{
	hkThreadMemoryRaw_s010a07c0& tm = hkThreadMemoryRaw_s010a07c0::getInstance();
	tm.m_stackCurrent = (char*)p;
	if ((char*)p == tm.m_stackBase)
		tm.onStackUnderflow(p);
}

// hkArray_s010a07c0<T> with the Havok destructor (frees the heap block unless the DONT_DEALLOCATE flag is set).
template <typename T>
struct hkArrayD_s010a07c0 : hkArray_s010a07c0<T>
{
	enum { DONT_DEALLOCATE_FLAG_s010a07c0 = (int)0x80000000 };
	__forceinline hkArrayD_s010a07c0() { this->m_data = 0; this->m_size = 0; this->m_capacityAndFlags = DONT_DEALLOCATE_FLAG_s010a07c0; }
	__forceinline ~hkArrayD_s010a07c0()
	{
		if ((this->m_capacityAndFlags & DONT_DEALLOCATE_FLAG_s010a07c0) == 0)
			((hkThreadMemory*)&hkThreadMemoryRaw_s010a07c0::getInstance())->deallocateChunk(this->m_data, (this->m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK_s010a07c0) * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY_s010a07c0);
	}
};

template <typename T>
struct hkLocalArray_s010a07c0 : hkArrayD_s010a07c0<T>
{
	T* m_localMemory;                                    // +0x0c
	__forceinline hkLocalArray_s010a07c0(int capacity)
	{
		this->m_data = hkAllocateStack_s010a07c0<T>(capacity);
		this->m_capacityAndFlags = capacity | (int)0x80000000;
		m_localMemory = this->m_data;
	}
	__forceinline ~hkLocalArray_s010a07c0() { hkDeallocateStack_s010a07c0(m_localMemory); }
};

// In-place array (data points at the inline storage, so the destructor never frees).
template <typename T, int N>
struct hkInplaceArrayD_s010a07c0 : hkArrayD_s010a07c0<T>
{
	T m_storage[N];                                      // +0x0c
	__forceinline hkInplaceArrayD_s010a07c0()
	{
		this->m_data = m_storage;
		this->m_size = 0;
		this->m_capacityAndFlags = N | (int)0x80000000;
	}
};

// ---------------------------------------------------------------------------------------------------------
// classes the shared header only forward-declares
// ---------------------------------------------------------------------------------------------------------
class hkAction_s010a07c0 : public hkReferencedObject_s010a07c0
{
public:
	virtual void actionSlot2();
	virtual void getEntities(hkArray_s010a07c0<hkEntity_s010a07c0*>& entities);   // 3 (+0xc)
};

class hkPhantom_s010a07c0 : public hkWorldObject_s010a07c0
{
public:
	virtual void phantomSlot4();
	virtual void calcAabb(hkAabb_s010a07c0& aabb);                      // 5 (+0x14)
};

struct hkBroadPhaseHandlePair_d0b0 { hkTypedBroadPhaseHandle_s010a07c0* m_a; hkTypedBroadPhaseHandle_s010a07c0* m_b; };

class hkBroadPhase_s010a07c0
{
public:
	virtual void bpSlot0();
	virtual void bpSlot1();
	virtual void addEntity(hkTypedBroadPhaseHandle_s010a07c0* handle, const hkAabb_s010a07c0& aabb, hkArray_s010a07c0<hkBroadPhaseHandlePair_d0b0>& pairs);   // 2 (+0x08)
	virtual void bpSlot3();
	virtual void removeEntity(hkTypedBroadPhaseHandle_s010a07c0* handle, hkArray_s010a07c0<hkBroadPhaseHandlePair_d0b0>& pairs);                      // 4 (+0x10)
	virtual void bpSlot5();
	virtual void bpSlot6();
	virtual void sweep(hkTypedBroadPhaseHandle_s010a07c0** handles, const hkAabb_s010a07c0& aabb, int numHandles,
	                   hkArray_s010a07c0<hkBroadPhaseHandlePair_d0b0>& newPairs, hkArray_s010a07c0<hkBroadPhaseHandlePair_d0b0>& lostPairs);           // 7 (+0x1c)
};

class hkTypedBroadPhaseDispatcher_d0b0
{
public:
	void addPairs(hkBroadPhaseHandlePair_d0b0* pairs, int numPairs, const class hkCollidableCollidableFilter_d0b0* filter) const;   // 0x010CC410
	void removePairs(hkBroadPhaseHandlePair_d0b0 *pairs, int numPairs) const;                                           // 0x010CC480
	static void removeDuplicates(hkArray<struct hkBroadPhaseHandlePair_s010cbaa0>& newPairs, hkArray<struct hkBroadPhaseHandlePair_s010cbaa0>& lostPairs);   // 0x010CC560
};

// hkSimulation_s010a07c0's data members (the shared header only spells out its vtable).
struct __declspec(align(16)) EntryPoint_s010a07c0 { uint32_t x, y, z, w; __forceinline void operator=(const EntryPoint_s010a07c0& o) { x = o.x; y = o.y; z = o.z; w = o.w; } };
struct EntryPair_s010a07c0 { uint32_t m_type; hkEntity_s010a07c0* m_entityA; hkEntity_s010a07c0* m_entityB; };
struct EntryMaterial_s010a07c0 { uint32_t m_a, m_b; };
struct EntryContact_s010a07c0 { EntryPoint_s010a07c0 m_position; EntryPoint_s010a07c0 m_normal; };
struct hkSimulationEntityEntry_s010a07c0
{
	float m_time;               // +0
	hkEntity_s010a07c0* m_entities[2];    // +4
	float m_separatingVelocity; // +0xc
	uint32_t m_useSimpleHandling;  // +0x10
	EntryMaterial_s010a07c0 m_material;   // +0x14
	EntryContact_s010a07c0 m_contact;     // +0x20
};
struct hkSimulationArrays_s010a07c0 { hkSimulationEntityEntry_s010a07c0* m_entries; int m_numEntries; };

// hkSimulationIsland_s010a07c0 methods the shared header does not declare.
class hkSimulationIslandX_s010a07c0 : public hkSimulationIsland_s010a07c0
{
public:
	void removeAction(hkAction_s010a07c0* action);   // 0x010A20B0
};

// m_broadPhaseQuerySize (+0x2e4) lies past the part of hkWorld_s010a07c0 the shared header spells out.
inline int& hkWorldBroadPhaseQuerySize_s010a07c0(hkWorld_s010a07c0* w) { return *(int*)((char*)w + 0x2e4); }

namespace hkWorldOperation_s010a07c0
{
	struct UpdateEntityBP_s010a07c0 : BaseOperation_s010a07c0 { hkEntity_s010a07c0* m_entity; };                       // type 3
	struct MergeIslands_s010a07c0 : BaseOperation_s010a07c0 { hkEntity_s010a07c0* m_entityA; hkEntity_s010a07c0* m_entityB; };   // type 0xc
}


// =========================================================================================================
// 0x010A07C0
// =========================================================================================================
// hkArray_s010a07c0 pieces as the binary has them: back() hands out a reference, popBack() shrinks in place, and setSize() keeps
// the doubled capacity when the new size is below it.
template <typename T> __forceinline T& arrayBack_s010a07c0(hkArray_s010a07c0<T>& a) { return a.m_data[a.m_size - 1]; }
template <typename T> __forceinline void arrayPopBack_s010a07c0(hkArray_s010a07c0<T>& a, int n) { a.m_size -= n; }
template <typename T> __forceinline void arraySetSize_s010a07c0(hkArray_s010a07c0<T>& a, int n)
{
	const int capacity = a.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK_s010a07c0;
	if (capacity < n)
		hkArrayUtil_s0107::_reserveExactly(&a, (n < 2 * capacity) ? 2 * capacity : n, sizeof(T));
	a.m_size = n;
}
// hkBool_s010a07c0 against bool compares the stored char.
static __forceinline bool differs_s010a07c0(const hkBool_s010a07c0& a, bool b) { return *(const char*)&a != b; }

// @ 0x010a07c0 hkWorldOperationUtil::cleanupDirtyIslands
void hkWorldOperationUtil::cleanupDirtyIslands(hkWorld_s010a07c0* world)
{
	while (world->m_dirtySimulationIslands.m_size != 0)
	{
		hkSimulationIsland_s010a07c0* island = arrayBack_s010a07c0(world->m_dirtySimulationIslands);
		arrayPopBack_s010a07c0(world->m_dirtySimulationIslands, 1);
		if (island == 0)
			continue;
		island->m_dirtyListIndex = (uint16_t)0xffff;
		if (island->m_actionListCleanupNeeded)
		{
			hkArray_s010a07c0<void*>& actions = island->m_actions;
			int write = -1;
			int read = 0;
			for (; read < actions.m_size; read++)
			{
				if (actions.m_data[read] == 0)
				{
					write = read;
					read++;
					break;
				}
			}
			for (; read < actions.m_size; read++)
			{
				if (actions.m_data[read] != 0)
					actions.m_data[write++] = actions.m_data[read];
			}
			if (write != -1)
				arraySetSize_s010a07c0(actions, write);
			island->m_actionListCleanupNeeded = 0;
		}
		if (differs_s010a07c0(island->m_active, island->m_isInActiveIslandsArray != 0))
		{
			if (island->m_active)
				hkWorldOperationUtil_internalActivateIsland_f870m((hkWorld_s0109_f870m*)world, (hkSimulationIsland_s010a_32c0*)island);
			else
				internalDeactivateIsland((hkWorld_s0109_f870*)world, (hkSimulationIsland_s0109_e8e0*)island);
		}
	}
}

// =========================================================================================================
// 0x010A08B0
// =========================================================================================================
// @ 0x010a08b0 hkSimulation_removeEntity
void hkSimulation_removeEntity(hkSimulation_s010a07c0* sim, hkEntity_s010a07c0* entity)
{
	hkSimulationArrays_s010a07c0& arr = *(hkSimulationArrays_s010a07c0*)((char*)sim + 0x18);
	for (int i = 0; i < arr.m_numEntries; i++)
	{
		if (arr.m_entries[i].m_entities[0] == entity || arr.m_entries[i].m_entities[1] == entity)
		{
			arr.m_numEntries--;
			arr.m_entries[i] = arr.m_entries[arr.m_numEntries];
			i--;
		}
	}
}

// =========================================================================================================
// 0x010A0970
// =========================================================================================================
// @ 0x010a0970 hkWorldOperationUtil::updateEntityBP
void hkWorldOperationUtil::updateEntityBP(hkWorld_s010a07c0* world, hkEntity_s010a07c0* entity)
{
	if (world->m_lockCount != 0)
	{
		hkWorldOperation_s010a07c0::UpdateEntityBP_s010a07c0 op;
		op.m_type = 3;
		op.m_entity = entity;
		world->queueOperation(op);
		return;
	}
	const hkShape_s010a07c0* shape = entity->m_collidable.m_shape;
	world->m_lockCount = 1;
	if (shape != 0)
	{
		hkLocalArray_s010a07c0<hkBroadPhaseHandlePair_d0b0> newPairs(hkWorldBroadPhaseQuerySize_s010a07c0(world));
		hkLocalArray_s010a07c0<hkBroadPhaseHandlePair_d0b0> lostPairs(hkWorldBroadPhaseQuerySize_s010a07c0(world));
		hkAabb_s010a07c0 aabb;
		entity->m_collidable.m_shape->getAabb(*(const hkTransform_s010a07c0*)entity->m_collidable.m_motion,
		                                      world->m_collisionInput->m_tolerance * 0.5f, aabb);
		hkTypedBroadPhaseHandle_s010a07c0* handles[1];
		handles[0] = &entity->m_collidable.m_broadPhaseHandle;
		world->m_broadPhase->sweep(handles, aabb, 1, newPairs, lostPairs);
		if (newPairs.m_size + lostPairs.m_size > 0)
		{
			hkTypedBroadPhaseDispatcher_d0b0::removeDuplicates((hkArray<hkBroadPhaseHandlePair_s010cbaa0>&)newPairs, (hkArray<hkBroadPhaseHandlePair_s010cbaa0>&)lostPairs);
			((hkTypedBroadPhaseDispatcher_d0b0*)world->m_broadPhaseDispatcher)->removePairs(lostPairs.m_data, lostPairs.m_size);
			((hkTypedBroadPhaseDispatcher_d0b0*)world->m_broadPhaseDispatcher)->addPairs(newPairs.m_data, newPairs.m_size,
			    world->m_collisionFilter ? reinterpret_cast<const hkCollidableCollidableFilter_d0b0*>(static_cast<const hkCollidableCollidableFilter_s010a07c0*>(world->m_collisionFilter)) : 0);
		}
	}
	world->m_lockCount = world->m_lockCount - 1;
	if (world->m_lockCount == 0 && world->m_pendingOperationsCount != 0 && !world->m_blockExecutingPendingOperations)
		((hkWorld_s00ae_f610*)world)->executePendingOperations();
}

// =========================================================================================================
// 0x010A0BE0
// =========================================================================================================
// @ 0x010a0be0 hkWorldOperationUtil::addEntityBP
void hkWorldOperationUtil::addEntityBP(hkWorld_s010a07c0* world, hkEntity_s010a07c0* entity)
{
	if (entity->m_collidable.m_shape == 0)
		return;
	hkLocalArray_s010a07c0<hkBroadPhaseHandlePair_d0b0> pairs(hkWorldBroadPhaseQuerySize_s010a07c0(world));
	hkAabb_s010a07c0 aabb;
	entity->m_collidable.m_shape->getAabb(*(const hkTransform_s010a07c0*)entity->m_collidable.m_motion,
	                                      world->m_collisionInput->m_tolerance * 0.5f, aabb);
	world->m_broadPhase->addEntity(&entity->m_collidable.m_broadPhaseHandle, aabb, pairs);
	if (pairs.m_size > 0)
		((hkTypedBroadPhaseDispatcher_d0b0*)world->m_broadPhaseDispatcher)->addPairs(pairs.m_data, pairs.m_size,
		    world->m_collisionFilter ? reinterpret_cast<const hkCollidableCollidableFilter_d0b0*>(static_cast<const hkCollidableCollidableFilter_s010a07c0*>(world->m_collisionFilter)) : 0);
}

// =========================================================================================================
// 0x010A0D10
// =========================================================================================================
// @ 0x010a0d10 hkWorldOperationUtil::addPhantomBP
void hkWorldOperationUtil::addPhantomBP(hkWorld_s010a07c0* world, hkPhantom_s010a07c0* phantom)
{
	hkLocalArray_s010a07c0<hkBroadPhaseHandlePair_d0b0> pairs(hkWorldBroadPhaseQuerySize_s010a07c0(world));
	hkAabb_s010a07c0 aabb;
	phantom->calcAabb(aabb);
	world->m_broadPhase->addEntity(&phantom->m_collidable.m_broadPhaseHandle, aabb, pairs);
	if (pairs.m_size != 0)
		((hkTypedBroadPhaseDispatcher_d0b0*)world->m_broadPhaseDispatcher)->addPairs(pairs.m_data, pairs.m_size,
		    world->m_collisionFilter ? reinterpret_cast<const hkCollidableCollidableFilter_d0b0*>(static_cast<const hkCollidableCollidableFilter_s010a07c0*>(world->m_collisionFilter)) : 0);
}

// =========================================================================================================
// 0x010A0E20
// =========================================================================================================
// @ 0x010a0e20 hkWorldOperationUtil::removeEntityBP
void hkWorldOperationUtil::removeEntityBP(hkWorld_s010a07c0* world, hkEntity_s010a07c0* entity)
{
	hkLocalArray_s010a07c0<hkBroadPhaseHandlePair_d0b0> pairs(hkWorldBroadPhaseQuerySize_s010a07c0(world));
	if (entity->m_collidable.m_shape != 0)
	{
		world->m_broadPhase->removeEntity(&entity->m_collidable.m_broadPhaseHandle, pairs);
		if (pairs.m_size > 0)
			((hkTypedBroadPhaseDispatcher_d0b0*)world->m_broadPhaseDispatcher)->removePairs(pairs.m_data, pairs.m_size);
	}
}

// =========================================================================================================
// 0x010A0F20
// =========================================================================================================
// @ 0x010a0f20 hkWorldOperationUtil::removePhantomBP
void hkWorldOperationUtil::removePhantomBP(hkWorld_s010a07c0* world, hkPhantom_s010a07c0* phantom)
{
	hkLocalArray_s010a07c0<hkBroadPhaseHandlePair_d0b0> pairs(hkWorldBroadPhaseQuerySize_s010a07c0(world));
	world->m_broadPhase->removeEntity(&phantom->m_collidable.m_broadPhaseHandle, pairs);
	if (pairs.m_size != 0)
		((hkTypedBroadPhaseDispatcher_d0b0*)world->m_broadPhaseDispatcher)->removePairs(pairs.m_data, pairs.m_size);
}

// =========================================================================================================
// 0x010A1010
// =========================================================================================================
// Whether any entity in the list other than `entity` can move.
static __forceinline bool hasOtherMovable(const hkArray_s010a07c0<hkEntity_s010a07c0*>& entities, const hkEntity_s010a07c0* entity)
{
	for (int j = 0; j < entities.m_size; j++)
	{
		const hkEntity_s010a07c0* e = entities.m_data[j];
		if (!e->m_fixed && e != entity)
			return true;
	}
	return false;
}

static __forceinline void setFlag(hkBool_s010a07c0& flag, bool v) { *(char*)&flag = v; }

// @ 0x010a1010 hkWorldOperationUtil::removeAttachedActionsFromDynamicIsland
void hkWorldOperationUtil::removeAttachedActionsFromDynamicIsland(hkWorld_s010a07c0* world, hkEntity_s010a07c0* entity, hkArray_s010a07c0<hkAction_s010a07c0*>& actionsToBeMoved)
{
	hkSimulationIsland_s010a07c0* island = entity->m_simulationIsland;
	hkInplaceArrayD_s010a07c0<hkEntity_s010a07c0*, 16> entities;
	for (int i = 0; i < entity->m_actions.m_size; i++)
	{
		hkAction_s010a07c0* action = (hkAction_s010a07c0*)entity->m_actions.m_data[i];
		if (action == 0)
			continue;
		action->getEntities(entities);
		if (hasOtherMovable(entities, entity))
			continue;
		actionsToBeMoved.pushBack(action);
		action->addReference();
		((hkSimulationIslandX_s010a07c0*)island)->removeAction(action);
		setFlag(*(hkBool_s010a07c0*)&island->m_actionListCleanupNeeded, true);
		if (island->m_dirtyListIndex == 0xffff)
		{
			island->m_dirtyListIndex = (uint16_t)world->m_dirtySimulationIslands.m_size;
			world->m_dirtySimulationIslands.pushBack(island);
		}
	}
}

// =========================================================================================================
// 0x010A1170
// =========================================================================================================
// @ 0x010a1170 hkWorldOperationUtil::mergeIslands
void hkWorldOperationUtil::mergeIslands(hkWorld_s010a07c0* world, hkEntity_s010a07c0* entityA, hkEntity_s010a07c0* entityB)
{
	hkSimulationIsland_s010a07c0* islandA = entityA->m_simulationIsland;
	hkSimulationIsland_s010a07c0* islandB = entityB->m_simulationIsland;
	if (world->m_lockCount != 0)
	{
		hkWorldOperation_s010a07c0::MergeIslands_s010a07c0 op;
		op.m_type = 0xc;
		op.m_entityA = entityA;
		op.m_entityB = entityB;
		world->queueOperation(op);
		return;
	}
	internalMergeTwoIslands((hkWorld_s0109_f870*)world, (hkSimulationIsland_s0109_e8e0*)islandA, (hkSimulationIsland_s0109_e8e0*)islandB);
}

// =========================================================================================================
// 0x010A11D0
// =========================================================================================================
static __forceinline hkBool_s010a07c0 IsFixed(const hkEntity_s010a07c0* entity) { return *(const hkBool_s010a07c0*)&entity->m_fixed; }

// @ 0x010a11d0 hkWorldOperationUtil::addActionsToEntitysIsland
void hkWorldOperationUtil::addActionsToEntitysIsland(hkWorld_s010a07c0* world, hkEntity_s010a07c0* entity, hkArray_s010a07c0<hkAction_s010a07c0*>& actions)
{
	hkSimulationIsland_s010a07c0* island = entity->m_simulationIsland;
	hkInplaceArrayD_s010a07c0<hkEntity_s010a07c0*, 16> entities;
	for (int i = 0; i < actions.m_size; i++)
	{
		hkAction_s010a07c0* action = actions.m_data[i];
		if (island != world->m_fixedIsland)
		{
			((hkSimulationIsland_s010a_22b0*)island)->addAction((hkAction_s010a_22b0*)action);
			action->removeReference();
			entities.m_size = 0;
			action->getEntities(entities);
			for (int j = 0; j < entities.m_size; j++)
			{
				hkEntity_s010a07c0* e = entities.m_data[j];
				if (!IsFixed(e) && e != entity && !IsFixed(e) && !IsFixed(entity) && e->m_simulationIsland != entity->m_simulationIsland)
					mergeIslands(e->m_world, e, entity);
			}
		}
		else
		{
			((hkSimulationIsland_s010a_22b0*)world->m_fixedIsland)->addAction((hkAction_s010a_22b0*)action);
			action->removeReference();
		}
	}
}

// @ 0x010a2000
void hkSimulationIsland_s0109_e8e0::removeConstraint(hkConstraintInstance_s0109_f870* c)
{
	// the returned hkBool is unused; the retail code passes the argument slot as the hidden return pointer
	typedef hkBool (hkWorld_s00ae_f610::*RemoveFn)(hkConstraintInstance_s0109_f870*);
	RemoveFn remove = reinterpret_cast<RemoveFn>(&hkWorld_s00ae_f610::removeConstraint);
	(((hkWorld_s00ae_f610*)m_world)->*remove)(c);
}

// @ 0x010a2020
void hkSimulationIsland_s0109_e8e0::addMotionInfo(int n)
{
	m_numMotionInfo += n;
}

// @ 0x010a2030
void hkSimulationIsland_s0109_e8e0::subMotionInfo(int n)
{
	m_numMotionInfo -= n;
}

// Entity motion: vtable slot 7 returns the solver size.
class hkSolverSizeQuery_s010a2040
{
public:
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6();
	virtual int getSolverSize();                                   // 7 (+0x1c)
};

// @ 0x010a2040
void hkSimulationIsland_s0109_e8e0::internalRemoveEntity(hkEntity_s0109_f870* e)
{
	hkArray<hkEntity_s0109_f870*>& ents = *(hkArray<hkEntity_s0109_f870*>*)&m_entitiesData;
	ents.m_data[e->m_storageIndex] = ents.m_data[ents.m_size - 1];
	ents.m_data[e->m_storageIndex]->m_storageIndex = e->m_storageIndex;
	ents.m_size--;
	e->m_island = 0;
	e->m_storageIndex = 0xffff;
	addMotionInfo(-((hkSolverSizeQuery_s010a2040*)e->m_motion)->getSolverSize());
	((hkSimulationIsland_s010a_22b0*)this)->m_splitCheckRequested = true;
}

// Entity deactivator: slots 2 and 3 return hkBool through a hidden pointer.
class hkDeactivationQuery_s010a20f0
{
public:
	virtual void s0(); virtual void s1();
	virtual hkBool_s010a_22b0 isDeactivating(hkEntity_s010a_22b0* entity);      // 2 (+8)
	virtual hkBool_s010a_22b0 isDeactivatingLow(hkEntity_s010a_22b0* entity);   // 3 (+0xc)
};

// @ 0x010a20f0
hkBool_s010a_22b0 hkSimulationIsland_s010a_22b0::shouldDeactivate(const hkStepInfo_s010a_22b0& step)
{
	float highTime = m_timeSinceLastHighFrequencyCheck + step.m_deltaTime;
	m_timeSinceLastHighFrequencyCheck = highTime;
	float lowTime = m_timeSinceLastLowFrequencyCheck + step.m_deltaTime;
	m_timeSinceLastLowFrequencyCheck = lowTime;

	bool highElapsed = m_timeSinceLastHighFrequencyCheck > m_world->m_highFrequencyDeactivationPeriod;
	bool lowElapsed = lowTime > m_world->m_lowFrequencyDeactivationPeriod;

	if (highElapsed)
	{
		m_timeSinceLastHighFrequencyCheck -= m_world->m_highFrequencyDeactivationPeriod;
		bool all = true;
		for (int i = 0; i < m_entities.m_size; ++i)
		{
			hkEntity_s010a_22b0* e = m_entities.m_data[i];
			if (e->m_deactivator == 0 || !((hkDeactivationQuery_s010a20f0*)e->m_deactivator)->isDeactivating(e))
				all = false;
		}
		if (all)
		{
			m_highFrequencyDeactivationCounter++;
			if (m_highFrequencyDeactivationCounter >= 5)
			{
				m_highFrequencyDeactivationCounter = 0;
				return hkBool_s010a_22b0(true);
			}
		}
		else
		{
			m_highFrequencyDeactivationCounter = 0;
			return hkBool_s010a_22b0(false);
		}
	}
	else if (lowElapsed)
	{
		m_timeSinceLastLowFrequencyCheck = lowTime - m_world->m_lowFrequencyDeactivationPeriod;
		bool all = true;
		for (int i = 0; i < m_entities.m_size; ++i)
		{
			if (m_entities.m_data[i]->m_deactivator == 0 ||
				!((hkDeactivationQuery_s010a20f0*)m_entities.m_data[i]->m_deactivator)->isDeactivatingLow(m_entities.m_data[i]))
				all = false;
		}
		if (all)
		{
			m_lowFrequencyDeactivationCounter++;
			if (m_lowFrequencyDeactivationCounter >= 5)
			{
				m_lowFrequencyDeactivationCounter = 0;
				return hkBool_s010a_22b0(true);
			}
		}
		else
		{
			m_lowFrequencyDeactivationCounter = 0;
			return hkBool_s010a_22b0(false);
		}
	}

	return hkBool_s010a_22b0(false);
}

// @ 0x010a2250
void hkSimulationIsland_s0109_e8e0::internalAddEntity(hkEntity_s0109_f870* e)
{
	e->m_island = this;
	e->m_storageIndex = (hkUint16)m_entitiesSize;
	hkArray<hkEntity_s0109_f870*>& ents = *(hkArray<hkEntity_s0109_f870*>*)&m_entitiesData;
	if (ents.m_size == (ents.m_capacity & 0x3fffffff))
		hkArrayUtil_s0107::_reserveMore(&ents, 4);
	ents.m_data[ents.m_size++] = e;
	addMotionInfo(((hkSolverSizeQuery_s010a2040*)e->m_motion)->getSolverSize());
}

// @ 0x010a22b0
void hkSimulationIsland_s010a_22b0::calcStatistics(hkStatisticsCollector* collector) const
{
    collector->beginAddObject(hkNullName, 8, this);
    if (m_entities.m_capacity >= 0)
        collector->addArray("EntityPtrs", 8, m_entities.m_data, m_entities.m_size * 4,
                            (m_entities.m_capacity & 0x3fffffff) * 4);

    for (int i = 0; i < m_entities.m_size; i++)
    {
        hkEntity_s010a_22b0* entity = m_entities.m_data[i];
        collector->addObject("Entity", 2, entity);
        collector->beginGroup("Constraints");
        if ((int)entity->m_constraintsMaster[2] >= 0)
            collector->addArray("ConMstPtr", 8, (void*)entity->m_constraintsMaster[0],
                                (int)entity->m_constraintsMaster[1] * 0x1c,
                                ((int)entity->m_constraintsMaster[2] & 0x3fffffff) * 0x1c);
        if ((int)entity->m_constraintsSlave[2] >= 0)
            collector->addArray("ConSlvPtr", 8, (void*)entity->m_constraintsSlave[0],
                                (int)entity->m_constraintsSlave[1] * 4,
                                ((int)entity->m_constraintsSlave[2] & 0x3fffffff) * 4);

        hkConstraintInstanceInternal* master = (hkConstraintInstanceInternal*)entity->m_constraintsMaster[0];
        const int numMaster = (int)entity->m_constraintsMaster[1];
        for (int j = 0; j < numMaster; j++)
        {
            collector->addObject("ConInstance", 2, master[j].m_constraintInstance);
            collector->addObject("ConData", 1, master[j].m_constraintData);
        }

        if ((int)entity->m_constraintRuntime[2] >= 0)
            collector->addArray("Runtime", 4, (void*)entity->m_constraintRuntime[0],
                                (int)entity->m_constraintRuntime[1],
                                (int)entity->m_constraintRuntime[2] & 0x3fffffff);
        collector->endGroup();
    }

    if (m_actions.m_capacity >= 0)
        collector->addArray("ActionPtrs", 8, m_actions.m_data, m_actions.m_size * 4,
                            (m_actions.m_capacity & 0x3fffffff) * 4);
    for (int i = 0; i < m_actions.m_size; i++)
        collector->addObject("Actions", 2, m_actions.m_data[i]);

    mig_s010fc700::hkAgentMachineUtil::calcNnStatisticsContactMgrsOnly((const mig_s010fc700::hkAgentNnTrack_s010fc700&)m_agentTrack, (mig_s010fc700::hkStatisticsCollector*)collector);
    collector->beginGroup("CollAgents");
    mig_s010fc700::hkAgentMachineUtil::calcNnStatistics((const mig_s010fc700::hkAgentNnTrack_s010fc700&)m_agentTrack, (mig_s010fc700::hkStatisticsCollector*)collector);
    collector->endGroup();
    collector->endAddObject();
}

// @ 0x010a24b0
void hkSimulationIsland_s010a_22b0::addAction(hkAction_s010a_22b0* action)
{
    m_actions.pushBack((void*)action);
    *(hkSimulationIsland_s010a_22b0**)((char*)action + 0xc) = this;
}

// @ 0x010a24f0
hkSimulationIsland_s010a_22b0::~hkSimulationIsland_s010a_22b0()
{
}

struct hkCollisionEntry_s010a_2590 { void* m_agentEntry; hkCollidable_s010a_22b0* m_partner; };   // 8 bytes
template <typename T, int N>
struct hkInplaceArrayPOD_s010a_2590
{
    T* m_data; int m_size; int m_capacity; T m_storage[N];
    T& operator[](int i) { return m_data[i]; }
};

// @ 0x010a2590
hkBool_s010a_22b0 hkSimulationIsland_s010a_22b0::isFullyConnected(hkUnionFind& islandLinks)
{
    for (int i = 0; i < m_entities.m_size; i++)
    {
        hkCollidable_s010a_22b0* collidable = (hkCollidable_s010a_22b0*)((char*)m_entities.m_data[i] + 0x1c);
        for (int j = 0; j < collidable->m_numPairs; j++)
        {
            hkEntity_s010a_22b0* other = ((hkCollisionEntry_s010a_2590*)collidable->m_pairsData)[j].m_partner->getEntity();
            if (!other->m_fixed)
            {
                islandLinks.addEdge(i, other->m_storageIndex);
                if (islandLinks.isFullyConnected())
                    return hkBool_s010a_22b0(true);
            }
        }
    }

    for (int i = 0; i < m_entities.m_size; i++)
    {
        hkEntity_s010a_22b0* entity = m_entities.m_data[i];
        for (int j = 0; j < (int)entity->m_constraintsMaster[1]; j++)
        {
            hkConstraintInstanceInternal* master = (hkConstraintInstanceInternal*)entity->m_constraintsMaster[0];
            hkConstraintInstanceInternal& instance = master[j];
            hkEntity_s010a_22b0* entityA = instance.m_entityA;
            if (!entityA->m_fixed)
            {
                hkEntity_s010a_22b0* entityB = instance.m_entityB;
                if (!entityB->m_fixed)
                {
                    islandLinks.addEdge(entityA->m_storageIndex, entityB->m_storageIndex);
                    if (islandLinks.isFullyConnected())
                        return hkBool_s010a_22b0(true);
                }
            }
        }
    }

    {
        hkInplaceArray<hkEntity_s010a_22b0*, 10> linkedEntities;
        linkedEntities.m_data = linkedEntities.m_storage;
        linkedEntities.m_size = 0;
        linkedEntities.m_capacity = 10 | (int)0x80000000;
        for (int i = 0; i < m_actions.m_size; i++)
        {
            hkAction_s010a_22b0* const& action = (hkAction_s010a_22b0* const&)m_actions.m_data[i];
            if (!action)
                continue;
            linkedEntities.m_size = 0;
            action->getEntities(linkedEntities);

            int j = 0;
            int first = -1;
            do
            {
                if (j >= linkedEntities.m_size)
                    break;
                if (!linkedEntities[j]->m_fixed)
                    first = j;
                j++;
            } while (first == -1);
            if (first != -1)
            {
                for (; j < linkedEntities.m_size; j++)
                {
                    if (!linkedEntities[j]->m_fixed)
                    {
                        islandLinks.addEdge(linkedEntities[first]->m_storageIndex, linkedEntities[j]->m_storageIndex);
                        if (islandLinks.isFullyConnected())
                            return hkBool_s010a_22b0(true);
                    }
                }
            }
        }
    }

    return islandLinks.isFullyConnected();
}

struct hkCollisionDispatcherTail_s010a_2810
{
    uint8_t m_pad0000[0x1bf8];
    int     m_numBytesPerSector;        // +0x1bf8
    int     m_agentSize;                // +0x1bfc
};

// @ 0x010a2810
hkSimulationIsland_s010a_22b0::hkSimulationIsland_s010a_22b0(hkWorld_s010a_22b0* world)
{
    m_world = world;
    m_dirtyListIndex = 0xffff;
    m_totals.clear();
    // The base constructor set this already; the second store is here for the match, retail has only one.
    m_referenceCount = 1;
    m_highFrequencyDeactivationCounter = 0;
    m_lowFrequencyDeactivationCounter = 0;
    m_splitCheckRequested = false;
    m_actionListCleanupNeeded = false;
    m_active = true;
    m_isInActiveIslandsArray = true;
    m_multiThreadLock.m_threadId = 0xffffffd1;
    m_multiThreadLock.m_lockCount = 0;
    m_timeSinceLastHighFrequencyCheck = 0;
    m_timeSinceLastLowFrequencyCheck = 0;

    m_entities.m_data = m_entities.m_storage;
    m_entities.m_size = 0;
    m_entities.m_capacity = 0x80000001;

    const hkCollisionDispatcherTail_s010a_2810* dispatcher = (const hkCollisionDispatcherTail_s010a_2810*)world->m_collisionDispatcher;
    m_agentTrack.init(dispatcher->m_agentSize, dispatcher->m_numBytesPerSector);

    m_actions.m_data = 0;
    m_actions.m_size = 0;
    m_actions.m_capacity = (int)0x80000000;
    m_timeOfDeactivation = -10.0f;
}

// @ 0x010a28f0
void hkDefaultWorldMaintenanceMgr::init(hkWorld_s010a_22b0* world)
{
    world->m_currentTime = m_worldTimeOffset;
    world->m_timeOfNextFrame = m_worldTimeOffset;
    world->m_timeOfLastPsi = m_worldTimeOffset;
    world->m_timeOfNextPsi = m_worldTimeOffset;
}

// @ 0x010a2910
hkDefaultWorldMaintenanceMgr::hkDefaultWorldMaintenanceMgr()
{
    m_worldTimeOffset = 33.0f;
    m_worldTimeResetDelay = 63.0f;
}

void FUN_010a38c0(hkSimulationIsland_s010a_22b0* island, hkReal startTime, hkReal endTime, hkProcessCollisionInput_s010a_22b0* collisionInput);   // 0x010a38c0

// @ 0x010a2960
void hkDefaultWorldMaintenanceMgr::resetWorldTime(hkWorld_s010a_22b0* world, hkStepInfo_s010a_22b0& stepInfo)
{
    const hkReal deltaTime = stepInfo.m_endTime - stepInfo.m_startTime;
    hkStepInfo_s010a_22b0& worldStep = world->m_dynamicsStepInfo.m_stepInfo;
    worldStep.m_startTime = m_worldTimeOffset;
    worldStep.m_endTime = deltaTime + m_worldTimeOffset;
    worldStep.m_deltaTime = deltaTime;
    worldStep.m_invDeltaTime = 1.0f / deltaTime;

    const hkReal advance = worldStep.m_startTime - stepInfo.m_startTime;
    world->m_currentTime += advance;
    world->m_timeOfNextFrame += advance;
    world->m_timeOfLastPsi = worldStep.m_startTime;
    world->m_timeOfNextPsi = worldStep.m_endTime;

    for (int i = 0; i < world->m_activeSimulationIslands.m_size; i++)
    {
        hkSimulationIsland_s010a_22b0* island = world->m_activeSimulationIslands.m_data[i];
        for (int j = 0; j < island->m_entities.m_size; j++)
            island->m_entities.m_data[j]->m_motion->m_time += advance;
    }

    for (int i = 0; i < world->m_activeSimulationIslands.m_size; i++)
        FUN_010a38c0(world->m_activeSimulationIslands.m_data[i], stepInfo.m_endTime,
                     worldStep.m_endTime, world->m_collisionInput);

    world->m_simulation->simSlot13(world, advance);

    stepInfo = worldStep;
    world->m_collisionInput->m_stepInfo = worldStep;
}

// @ 0x010a2a70
void hkDefaultWorldMaintenanceMgr::checkDeactivation(hkWorld_s010a_22b0* world, const hkStepInfo_s010a_22b0& stepInfo)
{
    if (!world->m_wantDeactivation)
        return;
    for (int i = world->m_activeSimulationIslands.m_size - 1; i >= 0; i--)
    {
        hkSimulationIsland_s010a_22b0* island = world->m_activeSimulationIslands.m_data[i];
        if (island->shouldDeactivate(stepInfo))
            hkWorldOperationUtil::markIslandInactive((hkWorld_s0109_f870*)world, (hkSimulationIsland_s0109_e8e0*)island);
    }
}

// @ 0x010a2ac0
void hkDefaultWorldMaintenanceMgr::performMaintenance(hkWorld_s010a_22b0* world, hkStepInfo_s010a_22b0& stepInfo)
{
    hkMonitorStream_startTimerList("LtMaint", "Split");

    hkWorldOperationUtil_splitSimulationIslands(world);

    if (stepInfo.m_startTime >= m_worldTimeResetDelay)
    {
        hkMonitorStream_startTimer("StResetTime");
        resetWorldTime(world, stepInfo);
    }

    hkMonitorStream_startTimer("StCheckDeact");
    checkDeactivation(world, stepInfo);
    hkMonitorStream_endTimer(g_monitorStreamEndMarker);
}

// @ 0x010a2c60
hkBroadPhaseBorder::~hkBroadPhaseBorder()
{
    for (int i = 0; i < 6; i++)
    {
        if (m_phantoms[i])
        {
            m_phantoms[i]->removeReference();
            m_phantoms[i] = 0;
        }
    }
}

// @ 0x010a2cb0
void hkBroadPhaseBorder::maxPositionExceededCallback(hkEntity_s010a_22b0* entity)
{
    switch (m_behaviour)
    {
    case BROAD_PHASE_BORDER_RAISE_ERROR:
        ((hkRigidBody_s00ae_f610*)entity)->setMotionType((hkRigidMotion::MotionType)7, HK_ACTIVATION_MODE_1, HK_ENTITY_FILTER_MODE_0);
        break;
    case BROAD_PHASE_BORDER_CLAMP:
        ((hkRigidBody_s00ae_f610*)entity)->setMotionType((hkRigidMotion::MotionType)7, HK_ACTIVATION_MODE_1, HK_ENTITY_FILTER_MODE_0);
        break;
    case BROAD_PHASE_BORDER_REMOVE_ENTITY:
        ((hkWorld_s00ae_f610*)m_world)->removeEntity((hkRigidBody_s00ae_f610*)entity);
        break;
    }
}

// @ 0x010a2d30
void hkBroadPhaseBorder::deactivate()
{
    if (!m_world)
        return;
    m_world->removePhantomBatch(m_phantoms, 6);
    for (int i = 0; i < 6; i++)
    {
        m_phantoms[i]->removeOverlapListener((hkCollidableListener*)this);
        m_phantoms[i]->removeReference();
        m_phantoms[i] = 0;
    }
    ((hkWorldDeletionListener_s010a_22b0*)this)->worldDeletedCallback((hkWorld*)m_world);
    m_world = 0;
}

// @ 0x010a2db0
hkBroadPhaseBorder::hkBroadPhaseBorder(hkWorld_s010a_22b0* world, BroadPhaseBorderBehaviour behaviour)
: hkReferencedObject_s010a_22b0(), hkWorldDeletionListener_s010a_22b0(), hkCollidableListener()
{
    m_world = world;
    m_behaviour = behaviour;
    addReference();
    ((hkWorld_s00ae_f610*)world)->addWorldDeletionListener(static_cast<hkWorldDeletionListener_s010a_22b0*>(this));

    const hkVector4_s010a_22b0 minimum = m_world->m_broadPhaseBorder.m_min;
    const hkVector4_s010a_22b0 maximum = m_world->m_broadPhaseBorder.m_max;

    struct PhantomFactory
    {
        static hkAabbPhantom* create(const hkAabb_s010a_22b0& aabb, hkCollidableListener* owner)   // retail passes this + 0xc (the listener base)
        {
            hkAabbPhantom* phantom = (hkAabbPhantom*)hkMemory::s_instance->allocateChunk(0xa0, 0x2e);
            phantom->m_memSizeAndFlags = 0xa0;
            phantom = new (phantom) hkAabbPhantom(aabb, 0);
            phantom->m_phantomType = 3;
            phantom->overlapPushBack(owner);
            return phantom;
        }
    };

    __declspec(align(16)) hkAabb_s010a_22b0 aabb;
    hkAabb_set(aabb, maximum.x, minimum.y, minimum.z, maximum.x, maximum.y, maximum.z);
    m_phantoms[0] = PhantomFactory::create(aabb, this);
    ((hkWorld_s00ae_f610*)world)->addPhantom((hkPhantom_s0108_2350*)m_phantoms[0]);

    hkAabb_set(aabb, minimum.x, minimum.y, minimum.z, minimum.x, maximum.y, maximum.z);
    m_phantoms[1] = PhantomFactory::create(aabb, this);
    ((hkWorld_s00ae_f610*)world)->addPhantom((hkPhantom_s0108_2350*)m_phantoms[1]);

    hkAabb_set(aabb, minimum.x, maximum.y, minimum.z, maximum.x, maximum.y, maximum.z);
    m_phantoms[2] = PhantomFactory::create(aabb, this);
    ((hkWorld_s00ae_f610*)world)->addPhantom((hkPhantom_s0108_2350*)m_phantoms[2]);

    hkAabb_set(aabb, minimum.x, minimum.y, minimum.z, maximum.x, minimum.y, maximum.z);
    m_phantoms[3] = PhantomFactory::create(aabb, this);
    ((hkWorld_s00ae_f610*)world)->addPhantom((hkPhantom_s0108_2350*)m_phantoms[3]);

    hkAabb_set(aabb, minimum.x, minimum.y, maximum.z, maximum.x, maximum.y, maximum.z);
    m_phantoms[4] = PhantomFactory::create(aabb, this);
    ((hkWorld_s00ae_f610*)world)->addPhantom((hkPhantom_s0108_2350*)m_phantoms[4]);

    hkAabb_set(aabb, minimum.x, minimum.y, minimum.z, maximum.x, maximum.y, minimum.z);
    m_phantoms[5] = PhantomFactory::create(aabb, this);
    ((hkWorld_s00ae_f610*)world)->addPhantom((hkPhantom_s0108_2350*)m_phantoms[5]);
}

// @ 0x010a31c0
hkStepResult hkHalfstepSimulation::recoverFromStepFailure(hkWorld_s010a_32c0* world, int result)
{
    if (result == HK_STEP_RESULT_MEMORY_FAILURE)
        return stepDeltaTime(world, 0, m_frameDeltaTime);

    const hkReal endTime = world->m_timeOfNextPsi;
    const hkReal startTime = world->m_timeOfLastPsi;
    hkStepInfo_s010a_32c0 stepInfo;
    stepInfo.m_startTime = startTime;
    stepInfo.m_endTime = endTime;
    stepInfo.m_deltaTime = endTime - startTime;
    if (stepInfo.m_deltaTime == 0.0f)
        stepInfo.m_invDeltaTime = 0;
    else
        stepInfo.m_invDeltaTime = 1.0f / stepInfo.m_deltaTime;

    ((hkWorld_s00ae_f610*)world)->updateCollisionFilterOnWorld((hkUpdateCollisionFilterOnWorldMode_s0108_69e0)0, HK_COLLECTION_FILTER_MODE_1);
    if (hkMemory::s_instance->m_numUsedChunks == 1)
        return HK_STEP_RESULT_BUSY;

    restartFromStepFailure(world, stepInfo);
    if (hkMemory::s_instance->m_numUsedChunks == 1)
        return HK_STEP_RESULT_BUSY;

    m_simulationStep = 0;
    world->m_currentTime = (world->m_timeOfNextPsi + world->m_timeOfLastPsi) * 0.5f;
    return stepDeltaTime(world, 0, m_frameDeltaTime);
}

// @ 0x010a32a0
hkHalfstepSimulation::hkHalfstepSimulation()
{
    // The half-step counter shares the +0x10 slot with the frame delta (which the
    // retail hkAsynchronousSimulation holds at +0x8); this file's stand-in layout
    // puts m_simulationStep at +0x14, so reach the shared slot through m_frameDeltaTime.
    m_frameDeltaTime = 0;
}

// @ 0x010a32c0
hkStepResult hkHalfstepSimulation::stepDeltaTime(hkWorld_s010a_32c0* world, hkReal physicsDeltaTime, hkReal frameDeltaTime)
{
    hkMonitorStream stream;
    stream.startTimer("TtSimulate");             // 0x014a1f8c

    m_frameDeltaTime = frameDeltaTime;
    world->m_timeOfNextFrame += physicsDeltaTime;

    const hkReal halfDelta = frameDeltaTime + frameDeltaTime;

    for (;;)
    {
        if (m_synchronizeFrameAndPhysicsTime
            && fabsf(world->m_timeOfNextFrame - world->m_timeOfNextPsi) < halfDelta * 0.01f
            && physicsDeltaTime / halfDelta > 0.1f)
        {
            world->m_timeOfNextFrame = world->m_timeOfNextPsi;
        }

        if (m_simulationStep == 0)
        {
            if (world->m_timeOfNextFrame > world->m_timeOfNextPsi)
                break;

            const int islandSizeEstimate = ((hkWorld_s00ae_f610*)world)->calcMaxIslandSizeEstimate();
            const hkThreadMemory_s010a_32c0* threadMemory = hkThreadMemory_s010a_32c0::getInstance();
            const int largestFreeChunk = threadMemory->m_freeListCount[0] - (int)threadMemory->m_freeListHead[0];
            if (largestFreeChunk - 0x10 < islandSizeEstimate)
            {
                if (islandSizeEstimate > hkMemoryWatchdog_getMaxAllowedMemory() - hkMemoryWatchdog_getUsedMemory())
                {
                    hkMemory::s_instance->m_numUsedChunks = 1;
                    stream.endTimer((const char*)0x0149cc34);
                    return HK_STEP_RESULT_MEMORY_FAILURE;
                }
            }

            const hkReal newPsi = world->m_timeOfNextPsi + halfDelta;
            world->m_timeOfLastPsi = world->m_timeOfNextPsi;
            world->m_timeOfNextPsi = newPsi;

            hkStepInfo_s010a_32c0 psiStep;
            psiStep.m_startTime    = world->m_timeOfLastPsi;
            psiStep.m_endTime      = world->m_timeOfNextPsi;
            psiStep.m_deltaTime    = world->m_timeOfNextPsi - world->m_timeOfLastPsi;
            psiStep.m_invDeltaTime = 1.0f / psiStep.m_deltaTime;

            hkWorld_integrateIslandsAtPsi(world, psiStep, psiStep.m_invDeltaTime);
            world->m_currentTime = world->m_timeOfLastPsi;
            ((hkDiscreteSimulation*)this)->hkDiscreteSimulation::stepIntegrate((hkWorld_s0109_8e50*)world, (const hkStepInfo_s0109_8e50&)psiStep);
            m_simulationStep = 1;
            continue;
        }

        if (world->m_timeOfNextFrame <= (world->m_timeOfLastPsi + world->m_timeOfNextPsi) * 0.5f)
            break;

        hkStepInfo_s010a_32c0 frameStep;
        frameStep.m_startTime    = world->m_timeOfLastPsi;
        frameStep.m_endTime      = world->m_timeOfNextPsi;
        frameStep.m_deltaTime    = world->m_timeOfNextPsi - world->m_timeOfLastPsi;
        frameStep.m_invDeltaTime = 1.0f / frameStep.m_deltaTime;

        stepCollide(world, frameStep);
        if (hkMemory::s_instance->m_numUsedChunks == 1)
        {
            stream.endTimer((const char*)0x0149cc34);
            return HK_STEP_RESULT_BUSY;
        }

        m_simulationStep = 0;
        world->m_currentTime = (world->m_timeOfLastPsi + world->m_timeOfNextPsi) * 0.5f;
    }

    world->m_currentTime = world->m_timeOfNextFrame;

    stream.startTimer("TtPostSimulateCb");       // 0x014a1f60

    hkStepInfo_s010a_32c0 postStep;
    postStep.m_startTime    = world->m_timeOfNextFrame - physicsDeltaTime;
    postStep.m_endTime      = world->m_timeOfNextFrame;
    postStep.m_deltaTime    = postStep.m_endTime - postStep.m_startTime;
    postStep.m_invDeltaTime = 1.0f / postStep.m_deltaTime;

    hkWorldCallbackUtil_firePostSimulationCallback(world, postStep.m_startTime, postStep.m_endTime, postStep.m_invDeltaTime);
    stream.endTimer((const char*)0x0149cc34);
    stream.endTimer((const char*)0x0149cc34);
    return HK_STEP_RESULT_SUCCESS;
}

// the dispatcher's agent tables
struct hkDispatcherTables_010a3780
{
    char pad0000[0x19d4];
    char m_quality[8][8];                  // +0x19d4  [layer of A][layer of B]
    char pad1a14[0x1a24 - 0x1a14];
    struct { char m_type; char pad[0x3b]; } m_agents[1];   // +0x1a24
};

// @ 0x010a3760
hkEntityEntityBroadPhaseListener::hkEntityEntityBroadPhaseListener(hkWorld_s010a_32c0* world)
{
    // hkBroadPhaseListener derives from hkReferencedObject, whose inline constructor
    // sets the reference count to 1 at +6 before the body stores the world pointer.
    m_objectQualityType = 1;
    m_world = world;
}

// @ 0x010a3780
void hkEntityEntityBroadPhaseListener::addCollisionPair(const hkBroadPhasePair& pair)
{
    char* const collidableA = (char*)pair.m_a + ((hkTypedBroadPhaseHandle_s010a_32c0*)pair.m_a)->m_ownerOffset;
    char* const collidableB = (char*)pair.m_b + ((hkTypedBroadPhaseHandle_s010a_32c0*)pair.m_b)->m_ownerOffset;
    char* const input = (char*)m_world->m_collisionInput;
    const hkDispatcherTables_010a3780* const tables = *(const hkDispatcherTables_010a3780**)input;
    const char quality = tables->m_quality[*(const uint16_t*)(collidableA + 0x1a)][*(const uint16_t*)(collidableB + 0x1a)];
    if (quality != 0)
    {
        input[0xc] = tables->m_agents[quality].m_type;
        hkWorldAgentUtil::addAgent((hkLinkedCollidable*)collidableA, (hkLinkedCollidable*)collidableB, *(const hkProcessCollisionInput*)input);
    }
}

extern "C" void* hkPairTableFindPeer(void* collA, void* collB);   // hkAgentNnTrack_findAgent, 0x010fbb30

// @ 0x010a37e0
void hkEntityEntityBroadPhaseListener::removeCollisionPair(const hkBroadPhasePair& pair)
{
    hkLinkedCollidable* collA = (hkLinkedCollidable*)((const char*)pair.m_a + ((hkTypedBroadPhaseHandle_s010a_32c0*)pair.m_a)->m_ownerOffset);
    hkLinkedCollidable* collB = (hkLinkedCollidable*)((const char*)pair.m_b + ((hkTypedBroadPhaseHandle_s010a_32c0*)pair.m_b)->m_ownerOffset);
    hkAgentNnEntry* entry = (hkAgentNnEntry*)hkPairTableFindPeer(collA, collB);
    if (entry != 0)
        hkWorldAgentUtil::removeAgent(entry);
}

// @ 0x010a3810
hkSimulationIsland_s010a_32c0* hkWorldAgentUtil_getIslandFromAgentEntry(void* entry, hkSimulationIsland_s010a_32c0* islandA, hkSimulationIsland_s010a_32c0* islandB)
{
    // The original walks the island's agent track: its sector count is the size measure and the entry is
    // looked for inside each sector (sector start <= entry < sector start + m_sectorSize).
    const hkBool_s010a_32c0 aIsSmaller(islandA->m_agentTrack.m_numSectors <= islandB->m_agentTrack.m_numSectors);
    hkSimulationIsland_s010a_32c0* island = aIsSmaller ? islandA : islandB;
    hkBool_s010a_32c0 containsEntry(false);

    const int numSectors = island->m_agentTrack.m_numSectors;
    for (int i = 0; i < numSectors; i++)
    {
        const char* sector = island->m_agentTrack.m_sectorData[i];
        if (sector <= (const char*)entry && (const char*)entry < sector + island->m_agentTrack.m_sectorSize)
        {
            containsEntry = hkBool_s010a_32c0(true);
            break;
        }
    }
    return (containsEntry ^ aIsSmaller) ? islandB : islandA;
}

static __forceinline hkEntity_s010a_32c0* hkGetEntity_010a3920(const hkLinkedCollidable* c)
{
    return (hkEntity_s010a_32c0*)((char*)c + c->m_ownerOffset);
}
static __forceinline hkBool_s010a_32c0 hkIsFixed_010a3920(const hkEntity_s010a_32c0* e)
{
    return *(const hkBool_s010a_32c0*)((const char*)e + 0x99);
}

struct hkTransform_s010a_38c0 { char m_pad[0x40]; };
extern "C" void hkAgentNnMachine_WarpTimeInAgent(hkAgentNnEntry* entry, hkReal time, const hkTransform_s010a_38c0* oldTransform, const hkTransform_s010a_38c0* newTransform);   // 0x010fba90

// @ 0x010a38c0
void hkWorldAgentUtil_warpTime(hkSimulationIsland_s010a_32c0* island, hkReal time, const hkTransform_s010a_38c0& oldTransform, const hkTransform_s010a_38c0& newTransform)
{
    for (int i = 0; i < island->m_agentTrack.m_numSectors; )
    {
        char* sector = island->m_agentTrack.m_sectorData[i];
        i++;
        char* end = (i == island->m_agentTrack.m_numSectors) ? sector + island->m_agentTrack.m_bytesUsedInLastSector : sector + island->m_agentTrack.m_sectorSize;
        for (char* agent = sector; agent < (char*)end; agent += ((hkAgentNnEntry*)agent)->m_size)
            hkAgentNnMachine_WarpTimeInAgent((hkAgentNnEntry*)agent, time, &oldTransform, &newTransform);
    }
}

// @ 0x010a3920
hkAgentNnEntry* hkWorldAgentUtil::addAgent(hkLinkedCollidable* collA, hkLinkedCollidable* collB, const hkProcessCollisionInput& input)
{
    // A collidable's m_ownerOffset is the byte distance to the entity that owns it.
    hkEntity_s010a_32c0* entityA = (hkEntity_s010a_32c0*)((char*)collA + collA->m_ownerOffset);
    hkEntity_s010a_32c0* entityB = (hkEntity_s010a_32c0*)((char*)collB + collB->m_ownerOffset);

    if (!hkIsFixed_010a3920(entityA) && !hkIsFixed_010a3920(entityB) && entityA->m_simulationIsland != entityB->m_simulationIsland)
        hkWorldOperationUtil::mergeIslands((hkWorld_s010a07c0*)entityA->m_world, (hkEntity_s010a07c0*)entityA, (hkEntity_s010a07c0*)entityB);

    // the agent goes into an island that is in the world (storage index 0xffff: not added yet)
    hkSimulationIsland_s010a_32c0* const islandA = entityA->m_simulationIsland;
    hkSimulationIsland_s010a_32c0* const islandB = entityB->m_simulationIsland;
    hkSimulationIsland_s010a_32c0* island;
    if (islandA->m_storageIndex == 0xffff && islandB->m_storageIndex != 0xffff)
        island = islandB;
    else
        island = islandA;

    void* agentType;
    int flipped;
    hkAgentNnMachine_GetAgentType(collA, collB, &input, &agentType, &flipped);
    if (flipped)
    {
        hkLinkedCollidable* swap = collA;
        collA = collB;
        collB = swap;
    }

    hkContactMgrFactory* factory = input.m_dispatcher->m_contactMgrFactory[entityA->m_material.m_responseType][entityB->m_material.m_responseType];
    hkContactMgr* mgr = factory->createContactMgr(collA, collB, input);
    return _hkAgentNnMachine_CreateAgent(&island->m_agentTrack, collA, collB, agentType, &input, mgr);
}

static __forceinline hkBool_s010a_32c0 hkIsFixed_010a39f0(const hkEntity_s010a_32c0* e)
{
    return *(const hkBool_s010a_32c0*)((const char*)e + 0x99);
}
class hkContactMgr_010a39f0
{
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void destroy();                    // +0x18
};

// @ 0x010a39f0
void hkWorldAgentUtil::removeAgent(hkAgentNnEntry* entry)
{
    char* const collidableA = (char*)entry->m_collidable[0];
    hkEntity_s010a_32c0* const entityA = (hkEntity_s010a_32c0*)(collidableA + *(int*)(collidableA + 0x10));
    char* const collidableB = (char*)entry->m_collidable[1];
    hkEntity_s010a_32c0* const entityB = (hkEntity_s010a_32c0*)(collidableB + *(int*)(collidableB + 0x10));
    hkSimulationIsland_s010a_32c0* islandA = entityA->m_simulationIsland;
    hkSimulationIsland_s010a_32c0* islandB = entityB->m_simulationIsland;
    hkSimulationIsland_s010a_32c0* island;
    if (islandA == islandB)
    {
        island = islandA;
        island->m_splitCheckRequested.m_bool = 1;
    }
    else if (hkIsFixed_010a39f0(entityA))
    {
        island = islandB;
    }
    else if (hkIsFixed_010a39f0(entityB))
    {
        island = islandA;
    }
    else
    {
        island = hkWorldAgentUtil_getIslandFromAgentEntry(entry, islandA, islandB);
        islandA->m_splitCheckRequested.m_bool = 1;
        entityB->m_simulationIsland->m_splitCheckRequested.m_bool = 1;
    }

    hkContactMgr_010a39f0* const contactMgr = *(hkContactMgr_010a39f0**)((char*)entry + 0x10);
    _hkAgentNnMachine_DestroyAgent(&island->m_agentTrack, entry, island->m_world->m_collisionDispatcher);
    contactMgr->destroy();
}

// @ 0x010a3a70
void hkConstraintData_s010a_32c0::addInstance(hkConstraintInstance_s010a_32c0* /*instance*/, void* runtime, int sizeOfRuntime) const
{
    if (runtime != 0)
        memset(runtime, 0, sizeOfRuntime);
}

// @ 0x010a3a90
extern "C" void hkInternalConstraintUtils_calcRelativeAngle(const hkVector4_s010a_32c0& axisA, const hkVector4_s010a_32c0& axisB, const hkVector4_s010a_32c0& ref0, const hkVector4_s010a_32c0& ref1, hkVector4_s010a_32c0& axisOut, hkReal& angleOut) throw(...)
{
    hkVector4_s010a_32c0 axis;
    axis.x = axisA.x + axisB.x;
    axis.y = axisA.y + axisB.y;
    axis.z = axisA.z + axisB.z;
    axis.w = sqrtf(axis.x * axis.x + axis.y * axis.y + axis.z * axis.z);
    if (axis.w <= 1.0e-16f)
    {
        axis = axisB;
    }
    else
    {
        axis.w = 1.0f / axis.w;
        axis.x = axis.x * axis.w;
        axis.y = axis.y * axis.w;
        axis.z = axis.z * axis.w;
        axis.w = axis.w * (axisA.w + axisB.w);
    }

    const hkReal crossX = axis.y * ref1.z - axis.z * ref1.y;
    const hkReal crossY = axis.z * ref1.x - axis.x * ref1.z;
    const hkReal crossZ = axis.x * ref1.y - axis.y * ref1.x;

    angleOut = hkMath::atan2fApproximation(
        crossX * ref0.x + (crossZ * ref0.z + crossY * ref0.y),
        (crossX * axis.y - crossY * axis.x) * ref0.z
            + ((axis.x * crossZ - crossX * axis.z) * ref0.y + (crossY * axis.z - crossZ * axis.y) * ref0.x));

    axisOut = axis;
}

// @ 0x010a3c10
void hkMassChangerConstraintData::getConstraintInfo(hkConstraintInfo& info) const
{
    hkConstraintData_s010a_32c0::getConstraintInfo(info);
    int sizeOfSchemas = info.m_sizeOfSchemas + 0x20;
    int sizeOfJacobians = info.m_sizeOfJacobians + 0x40;
    info.m_sizeOfSchemas = sizeOfSchemas;
    info.m_sizeOfJacobians = sizeOfJacobians;
}

// @ 0x010a3c40
void hkMassChangerConstraintData::toiCollisionResponseBeginCallback(const void* /*cp*/, hkSimpleConstraintInfoInitInput& bodyA, hkBodyVelocity& /*velA*/, hkSimpleConstraintInfoInitInput& bodyB, hkBodyVelocity& /*velB*/)
{
    const int minMass = *(const int*)&m_minLinearMass;
    const int maxMass = *(const int*)&m_maxLinearMass;
    bodyA.m_scale = *(const hkReal*)&minMass * bodyA.m_scale;
    bodyA.m_transform.mul(*(const hkReal*)&minMass);
    bodyB.m_scale = *(const hkReal*)&maxMass * bodyB.m_scale;
    bodyB.m_transform.mul(*(const hkReal*)&maxMass);
}

// @ 0x010a3c90
void hkMassChangerConstraintData::buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out)
{
    hkInitQueryOut(const_cast<hkConstraintQueryIn&>(in), 0, 0, out);

    // +0x30 of each velocity accumulator is the 4-float linear-velocity block scaled here.
    hkVector4_s010a_32c0* velA = (hkVector4_s010a_32c0*)((char*)in.m_bodyA + 0x30);
    hkVector4_s010a_32c0* velB = (hkVector4_s010a_32c0*)((char*)in.m_bodyB + 0x30);

    const hkVector4_s010a_32c0 savedA = *velA;
    const hkVector4_s010a_32c0 savedB = *velB;

    hkVector4_s010a_32c0 scaledA;
    scaledA.x = savedA.x * m_minLinearMass;
    scaledA.y = savedA.y * m_minLinearMass;
    scaledA.z = savedA.z * m_minLinearMass;
    scaledA.w = savedA.w * m_minLinearMass;
    hkVector4_s010a_32c0 scaledB;
    scaledB.x = savedB.x * m_maxLinearMass;
    scaledB.y = savedB.y * m_maxLinearMass;
    scaledB.z = savedB.z * m_maxLinearMass;
    scaledB.w = savedB.w * m_maxLinearMass;

    velA->x = savedA.x * m_minLinearMass;
    velA->y = savedA.y * m_minLinearMass;
    velA->z = savedA.z * m_minLinearMass;
    velA->w = savedA.w * m_minLinearMass;
    velB->x = savedB.x * m_maxLinearMass;
    velB->y = savedB.y * m_maxLinearMass;
    velB->z = savedB.z * m_maxLinearMass;
    velB->w = savedB.w * m_maxLinearMass;

    hkSetInvMassBuildJacobian(scaledA, scaledB, const_cast<hkConstraintQueryIn&>(in), out);
    ((hkSimpleContactConstraintData*)this)->hkSimpleContactConstraintData::buildJacobian((const hkConstraintQueryIn_s010a_3ed0&)in, (hkConstraintQueryOut_s010a_3ed0&)out);

    *velA = savedA;
    *velB = savedB;
    hkSetInvMassBuildJacobian(savedA, savedB, const_cast<hkConstraintQueryIn&>(in), out);
}

// @ 0x010a3e30
struct hkConstraintRuntime_s010a_3e30 { int m_sizeOfExternalRuntime; int m_numSolverResults; };
class hkSimpleContactConstraintData_s010a_3e30
{
public:
    virtual void getRuntimeInfo(hkBool_s010a_32c0 /*wantRuntime*/, hkConstraintRuntime_s010a_3e30& info) const;   // 0x010a3e30
};

void hkSimpleContactConstraintData_s010a_3e30::getRuntimeInfo(hkBool_s010a_32c0 /*wantRuntime*/, hkConstraintRuntime_s010a_3e30& info) const
{
    info.m_sizeOfExternalRuntime = 0;
    info.m_numSolverResults = 0;
}

// @ 0x010a3e70
void hkConstraintData_s010a_32c0::getConstraintInfo(hkConstraintInfo& info) const
{
    info.m_maxSizeOfJacobians = 0;
    info.m_sizeOfJacobians = 0;
    info.m_numSolverResults = 0;
    info.m_sizeOfSchemas = 0x18;

    const int n = m_numSolverElemTemps;
    const int n30 = n * 0x30;
    info.m_maxSizeOfJacobians = n30 + 0x80;
    info.m_sizeOfJacobians = (n + 2) * 0x30;
    info.m_sizeOfSchemas = n * 4 + 0x30;
    info.m_numSolverResults = n + 2;
    if (n >= 2)
    {
        info.m_sizeOfJacobians += 0x20;
        info.m_sizeOfSchemas += 4;
        info.m_numSolverResults += 1;
    }
}

// @ 0x010a3ed0
void hkSimpleContactConstraintData::buildJacobian(const hkConstraintQueryIn_s010a_3ed0& in, hkConstraintQueryOut_s010a_3ed0& out)
{
	int numPoints = m_contactPoints.m_size;
	if (m_flags & 2)
	{
		hkContactPoint_s010a_3ed0* cp = m_contactPoints.m_data;
		hkContactPointProperties* props = m_contactPointProperties.m_data;
		for (int remaining = numPoints; remaining > 0; --remaining, ++cp, ++props)
		{
			if (!(props->m_flags & 1))
				continue;

			hkEntityStub* entityA = in.m_constraintInstance->m_entities[0];
			hkEntityStub* entityB = in.m_constraintInstance->m_entities[1];
			hkMotion_s010a_3ed0* motionA = entityA->m_motion;
			hkMotion_s010a_3ed0* motionB = entityB->m_motion;
			const float* comA = (const float*)((const char*)in.m_accumulatorA + 0x40);
			const float* comB = (const float*)((const char*)in.m_accumulatorB + 0x40);

			// X87-PRECISION: the relative positions stay unrounded on the FPU stack; each cross product is rounded
			// when it is stored to a float slot, then the velocity of the point is added.
			hkX87Real rAx = (hkX87Real)cp->m_position.x - comA[0];
			hkX87Real rAy = (hkX87Real)cp->m_position.y - comA[1];
			hkX87Real rAz = (hkX87Real)cp->m_position.z - comA[2];
			float crossAx = (float)(rAz * motionA->m_angularVelocity.y - rAy * motionA->m_angularVelocity.z);
			float crossAy = (float)(rAx * motionA->m_angularVelocity.z - rAz * motionA->m_angularVelocity.x);
			hkX87Real crossAz = rAy * motionA->m_angularVelocity.x - rAx * motionA->m_angularVelocity.y;
			// X87-PRECISION: only the x component of body A's point velocity stays unrounded (y and z are stored).
			hkX87Real velAx = (hkX87Real)crossAx + motionA->m_linearVelocity.x;
			float velAy = (float)((hkX87Real)crossAy + motionA->m_linearVelocity.y);
			float velAz = (float)(crossAz + motionA->m_linearVelocity.z);

			hkX87Real rBx = (hkX87Real)cp->m_position.x - comB[0];
			hkX87Real rBy = (hkX87Real)cp->m_position.y - comB[1];
			hkX87Real rBz = (hkX87Real)cp->m_position.z - comB[2];
			float crossBx = (float)(rBz * motionB->m_angularVelocity.y - rBy * motionB->m_angularVelocity.z);
			float crossBy = (float)(rBx * motionB->m_angularVelocity.z - rBz * motionB->m_angularVelocity.x);
			hkX87Real crossBz = rBy * motionB->m_angularVelocity.x - rBx * motionB->m_angularVelocity.y;
			float velBx = (float)((hkX87Real)crossBx + motionB->m_linearVelocity.x);
			float velBy = (float)((hkX87Real)crossBy + motionB->m_linearVelocity.y);
			float velBz = (float)(crossBz + motionB->m_linearVelocity.z);   // z cross is NOT stored before the add

			// X87-PRECISION: relative velocity and its dot with the normal are formed on the FPU stack.
			hkX87Real relX = velAx - velBx;
			hkX87Real relY = (hkX87Real)velAy - velBy;
			hkX87Real relZ = (hkX87Real)velAz - velBz;
			float projVel = (float)((relY * cp->m_separatingNormal.y + relX * cp->m_separatingNormal.x) +
			                        relZ * cp->m_separatingNormal.z);

			hkContactPointConfirmedEvent ev;
			ev.m_collidableA = &entityA->m_collidable;
			ev.m_collidableB = &entityB->m_collidable;
			ev.m_contactPoint = cp;
			ev.m_properties = (hkContactPointPropertiesPublic*)((char*)props + 8);
			ev.m_firstCallbackForFullManifold = 0;
			ev.m_projectedVelocity = projVel;
			ev.m_isConstraintCallback = 1;
			ev.m_constraintData = this;

			hkWorld_s00ae_f610* world = entityA->m_world;
			hkWorldCallbackUtil::fireContactPointConfirmed(world, ev);
			if (entityA->m_contactListeners != 0)
				hkEntityFireCollisionConfirmed((hkEntity_s0109_e730*)entityA, &ev);
			if (entityB->m_contactListeners != 0)
				hkEntityFireCollisionConfirmed((hkEntity_s0109_e730*)entityB, &ev);

			// restitution: byte * 1/128 (exact in float, power of two)
			float restitution = (float)props->m_restitution * 0.0078125f;
			// binary: fcomp / test ah,0x41 -> taken when (-threshold <= v) or unordered, or restitution <= 0.3 or unordered
			float negThreshold = -world->m_collisionInput->m_dynamicsInfo->m_contactRestingVelocity;
			if (negThreshold > ev.m_projectedVelocity && restitution > 0.3f) // NaN falls to the else branch, as the fcomp/test ah,0x41 pairs do
			{
				hkSimpleConstraintUtilCollideParams params;
				params.m_normalAndDistance.x = cp->m_separatingNormal.x;
				params.m_normalAndDistance.y = cp->m_separatingNormal.y;
				params.m_normalAndDistance.z = cp->m_separatingNormal.z;
				params.m_normalAndDistance.w = cp->m_separatingNormal.w;
				params.m_friction = (float)props->m_friction * 0.00390625f;
				params.m_restitution = restitution;
				params.m_velocityAlongNormal = ev.m_projectedVelocity;
				params.m_externalSeparatingVelocity = 0.0f;
				params.m_extraSeparatingVelocity = 0.0f;
				hkSolveSingleOutput solveOut;
				hkSimpleCollisionResponse::solveSingleContact2(*cp, params, entityA, entityB, in.m_accumulatorA,
				                                               in.m_accumulatorB, *this, solveOut);
				props->m_solverData0 = 0.0f;
				props->m_solverData4 = cp->m_separatingNormal.w;
			}
			else
			{
				// X87-PRECISION: mass term and the following products stay on the FPU stack (rounded only when stored).
				hkX87Real sumInvMass = (hkX87Real)motionB->m_inverseMass + motionA->m_inverseMass;
				hkX87Real recip = 1.0f / (sumInvMass + 1.00000001335143196e-10f);  // 0x2edbe6ff
				hkX87Real r = (recip * (restitution + 1.0f));
				props->m_solverData0 = (float)(((r * ev.m_projectedVelocity)) * -0.2f);
				hkX87Real t = (((hkX87Real)props->m_restitution * in.m_deltaTime) * ev.m_projectedVelocity) * 0.0078125f;
				hkX87Real v1 = t * -1.3f;   // fst stores a rounded copy; the unrounded value feeds the next fadd
				props->m_solverData1 = (float)v1;
				props->m_solverData4 = (float)(v1 + cp->m_separatingNormal.w);
			}
			props->m_flags &= 0xfe;
		}
		m_flags &= 0xfd;
	}
	hkSimpleContactConstraintData_buildJacobianPass(m_contactPoints.m_data, numPoints, m_contactPointProperties.m_data,
	                                                &m_flags, &in, &out);
}

// @ 0x010a4290
int hkIdMgrA::newUid(hkUint8 value)
{
	// Reuse the highest free slot (0xff) if there is one, otherwise append.
	for (int i = m_size - 1; i >= 0; --i)
	{
		if (m_data[i] == 0xff)
		{
			m_data[i] = value;
			return i;
		}
	}
	if (m_size == (m_capacityAndFlags & CAPACITY_MASK))
		hkArrayUtil_s0107::_reserveMore(this, 1);
	m_data[m_size++] = value;
	return m_size - 1;
}

static __forceinline void hkSetBits_010a42f0(hkUint8& flags, int bits)
{
	flags = (hkUint8)(flags | bits);
}

// @ 0x010a42f0
hkUint16 hkSimpleContactConstraintData::allocateContactPoint(hkContactPoint_s010a_3ed0** cpOut, hkContactPointProperties** propsOut)
{
	int numProps = m_contactPointProperties.m_size;
	hkConstraintInfo info;
	const int maxSize = numProps * 0x30 + 0xb0;
	info.m_sizeOfJacobians = 0;
	info.m_sizeOfSchemas = 0;
	info.m_numSolverResults = 0;
	info.m_maxSizeOfJacobians = maxSize;
	if (numProps == 1)
	{
		info.m_sizeOfSchemas = 4;
		info.m_sizeOfJacobians = 0x20;
		info.m_numSolverResults = 1;
	}
	info.m_sizeOfSchemas += 4;
	info.m_sizeOfJacobians += 0x30;
	info.m_numSolverResults += 1;
	hkOwnerStub* owner = m_constraint->m_owner;
	CritSec* cs = owner->m_world->m_modifyConstraintCriticalSection;
	if (cs != 0)
	{
		cs->enter();
		m_constraint->m_owner->addConstraintInfo(m_constraint, info);
		cs->leave();
	}
	else
	{
		owner->addConstraintInfo(m_constraint, info);
	}

	hkSetBits_010a42f0(m_flags, 6);
	int oldCount = m_contactPoints.m_size;
	hkContactPoint_s010a_3ed0* newPoint = m_contactPoints.expandOne();
	hkContactPointProperties* newProps = m_contactPointProperties.expandOne();
	newProps->m_solverData0 = 0.0f;
	newProps->m_solverData1 = 0.0f;
	newProps->m_flags = 1;
	if (oldCount > 0 && !(newProps[-1].m_flags & 2))
		newProps->m_flags = 3;
	*cpOut = newPoint;
	*propsOut = newProps;
	return (hkUint16)m_idMgrA.newUid((hkUint8)oldCount);
}

// @ 0x010a4420
void hkSimpleContactConstraintData::freeContactPoint(hkUint16 id)
{
	int idx = m_idMgrA.m_data[id];
	m_idMgrA.m_data[id] = 0xff;

	hkConstraintInfo info;
	info.m_maxSizeOfJacobians = 0;
	info.m_sizeOfJacobians = 0;
	info.m_sizeOfSchemas = 0;
	info.m_numSolverResults = 0;
	int oldProps = m_contactPointProperties.m_size;
	if (oldProps == 2)
	{
		info.m_sizeOfSchemas = 4;
		info.m_sizeOfJacobians = 0x20;
		info.m_numSolverResults = 1;
	}

	// remove the properties entry (the contact point array is only shortened, exactly as in the binary)
	m_contactPointProperties.m_size = oldProps - 1;
	for (int i = idx; i < m_contactPointProperties.m_size; ++i)
		m_contactPointProperties.m_data[i] = m_contactPointProperties.m_data[i + 1];
	m_contactPointProperties.m_data[idx].m_flags &= 0xfd;
	m_contactPoints.m_size = m_contactPoints.m_size - 1;

	// hkArray::optimizeCapacity-style shrink checks
	if (m_contactPointProperties.m_size * 2 + 2 <= (m_contactPointProperties.m_capacityAndFlags & hkArray_s010a_3ed0<int>::CAPACITY_MASK))
		hkArrayUtil_s0107::_reduce(&m_contactPointProperties, (int)sizeof(hkContactPointProperties), 0, 0);
	if (m_contactPoints.m_size * 2 + 2 <= (m_contactPoints.m_capacityAndFlags & hkArray_s010a_3ed0<int>::CAPACITY_MASK))
		hkArrayUtil_s0107::_reduce(&m_contactPoints, (int)sizeof(hkContactPoint_s010a_3ed0), 0, 0);

	// ids that pointed behind the removed entry move down by one
	for (int j = m_idMgrA.m_size - 1; j >= 0; --j)
	{
		hkUint8* p = &m_idMgrA.m_data[j];
		if (*p != 0xff && (int)*p > idx)
			--*p;
	}

	info.m_sizeOfSchemas += 4;
	info.m_sizeOfJacobians += 0x30;
	info.m_numSolverResults += 1;

	hkOwnerStub* owner = m_constraint->m_owner;
	CritSec* cs = owner->m_world->m_modifyConstraintCriticalSection;
	if (cs != 0)
	{
		cs->enter();
		m_constraint->m_owner->subConstraintInfo(m_constraint, info);
		cs->leave();
		m_flags |= 5;
		return;
	}
	owner->subConstraintInfo(m_constraint, info);
	m_flags |= 5;
}

// @ 0x010a45b0
hkSimpleContactConstraintData::hkSimpleContactConstraintData(hkConstraintInstance_s010a_3ed0* constraint)
{
	m_referenceCount = 1;
	m_userData = 0;
	m_idMgrA.m_size = 0;
	m_idMgrA.m_capacityAndFlags = (int)0x80000008;
	m_idMgrA.m_data = m_idMgrAStorage;
	m_contactPoints.m_data = 0;
	m_contactPoints.m_size = 0;
	m_contactPoints.m_capacityAndFlags = (int)0x80000000;
	m_contactPointProperties.m_data = 0;
	m_contactPointProperties.m_size = 0;
	m_contactPointProperties.m_capacityAndFlags = (int)0x80000000;
	*(hkUint16*)&m_flags = 0;           // m_flags and m_flags2
	m_atomSizeFlags = 3;
	for (int i = 0; i < 7; ++i)
		m_pad48[i] = 0;
	m_constraint = constraint;
}

// @ 0x010a4620
hkSimpleContactConstraintData::hkSimpleContactConstraintData()
{
	m_referenceCount = 1;
	m_userData = 0;
	m_idMgrA.m_size = 0;
	m_idMgrA.m_capacityAndFlags = (int)0x80000008;
	m_idMgrA.m_data = m_idMgrAStorage;
	m_contactPoints.m_data = 0;
	m_contactPoints.m_size = 0;
	m_contactPoints.m_capacityAndFlags = (int)0x80000000;
	m_contactPointProperties.m_data = 0;
	m_contactPointProperties.m_size = 0;
	m_contactPointProperties.m_capacityAndFlags = (int)0x80000000;
	*(hkUint16*)&m_flags = 0;
	m_atomSizeFlags = 3;
	for (int i = 0; i < 7; ++i)
		m_pad48[i] = 0;
	m_constraint = 0;
}

struct hkSoftness_010a { float value; };

// @ 0x010a4680
void hkSoftContactConstraintData::buildJacobian(const hkConstraintQueryIn_s010a_3ed0& in, hkConstraintQueryOut_s010a_3ed0& out)
{
    const hkSoftness_010a scale = *(const hkSoftness_010a*)&m_softScale;
    hkConstraintQueryIn_s010a_3ed0 local = in;          // 0x12 dwords (rep movsd)
    local.m_softScaledA *= scale.value;
    local.m_softScaledB *= scale.value;
    local.m_softScaledC *= scale.value;
    hkSimpleContactConstraintData::buildJacobian(local, out);   // non-virtual call to 0x010a3ed0
}

// @ 0x010a46f0
void hkSoftContactConstraintData::toiCollisionResponseEndCallback(const hkContactPoint_s010a_3ed0&, float, hkSimpleConstraintInfoInitInput&, hkBodyVelocity_s010a_3ed0& velA, hkSimpleConstraintInfoInitInput&, hkBodyVelocity_s010a_3ed0& velB)
{
	float s = m_softScale;
	// X87-PRECISION: 1.0 - s stays unrounded on the FPU stack, and so do the two products of each blend.
	hkX87Real u = 1.0f - s;
	for (int i = 0; i < 4; ++i)
		velA.m_linear[i] = (float)(s * velA.m_linear[i] + s_toiVelocityA.m_linear[i] * u);
	for (int i = 0; i < 4; ++i)
		velA.m_angular[i] = (float)(s * velA.m_angular[i] + s_toiVelocityA.m_angular[i] * u);
	for (int i = 0; i < 4; ++i)
		velB.m_linear[i] = (float)(s * velB.m_linear[i] + s_toiVelocityB.m_linear[i] * u);
	for (int i = 0; i < 4; ++i)
		velB.m_angular[i] = (float)(s * velB.m_angular[i] + s_toiVelocityB.m_angular[i] * u);
	s_toiActive = 0;
}

// 0x010a4850: not byte-exact; the byte-exact version is the lifted one in match/slices/s010a4850/s010a4850.cpp
hkBodyVelocity_s010a_3ed0* hkSoftContactConstraintData::toiCollisionResponseBeginCallback(const hkContactPoint_s010a_3ed0&, hkSimpleConstraintInfoInitInput&, hkBodyVelocity_s010a_3ed0& velA, hkSimpleConstraintInfoInitInput&, hkBodyVelocity_s010a_3ed0& velB)
{
	s_toiActive = 1;
	s_toiVelocityA = velA;   // 8 dwords
	s_toiVelocityB = velB;
	return &velB;            // the original leaves velB's address in EAX (void_hides_eax)
}

// 0x010a4850: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone); byte-exact. Machine-shaped on purpose.
extern "C" unsigned char g_016e5090[];
extern "C" unsigned char g_016e5094[];
extern "C" unsigned char g_016e5098[];
extern "C" unsigned char g_016e509c[];
extern "C" unsigned char g_016e50a0[];
extern "C" unsigned char g_016e50a4[];
extern "C" unsigned char g_016e50a8[];
extern "C" unsigned char g_016e50ac[];
extern "C" unsigned char g_016e50b0[];
extern "C" unsigned char g_016e50b4[];
extern "C" unsigned char g_016e50b8[];
extern "C" unsigned char g_016e50bc[];
extern "C" unsigned char g_016e50c0[];
extern "C" unsigned char g_016e50c4[];
extern "C" unsigned char g_016e50c8[];
extern "C" unsigned char g_016e50cc[];
extern "C" unsigned char g_016e50d0[];

// @ 0x010a4850
extern "C" int __stdcall FUN_010a4850(int a4, int a8, int a12, int a16, int a20)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    t1000 = (int)((int)(a12));
    *(unsigned char*)g_016e50d0 = (unsigned char)((int)1);
    t1001 = (int)(*(int*)((char*)(t1000)));
    *(int*)g_016e5090 = (int)(t1001);
    t1002 = (int)(*(int*)((char*)(t1000) + 4));
    *(int*)g_016e5094 = (int)(t1002);
    t1003 = (int)(*(int*)((char*)(t1000) + 8));
    *(int*)g_016e5098 = (int)(t1003);
    t1004 = (int)(*(int*)((char*)(t1000) + 12));
    *(int*)g_016e509c = (int)(t1004);
    t1005 = (int)(*(int*)((char*)(t1000) + 16));
    *(int*)g_016e50a0 = (int)(t1005);
    t1006 = (int)(*(int*)((char*)(t1000) + 20));
    *(int*)g_016e50a4 = (int)(t1006);
    t1007 = (int)(*(int*)((char*)(t1000) + 24));
    *(int*)g_016e50a8 = (int)(t1007);
    t1008 = (int)(*(int*)((char*)(t1000) + 28));
    t1009 = (int)((int)(a20));
    *(int*)g_016e50ac = (int)(t1008);
    t1010 = (int)(*(int*)((char*)(t1009)));
    *(int*)g_016e50b0 = (int)(t1010);
    t1011 = (int)(*(int*)((char*)(t1009) + 4));
    *(int*)g_016e50b4 = (int)(t1011);
    t1012 = (int)(*(int*)((char*)(t1009) + 8));
    *(int*)g_016e50b8 = (int)(t1012);
    t1013 = (int)(*(int*)((char*)(t1009) + 12));
    *(int*)g_016e50bc = (int)(t1013);
    t1014 = (int)(*(int*)((char*)(t1009) + 16));
    *(int*)g_016e50c0 = (int)(t1014);
    t1015 = (int)(*(int*)((char*)(t1009) + 20));
    *(int*)g_016e50c4 = (int)(t1015);
    t1016 = (int)(*(int*)((char*)(t1009) + 24));
    *(int*)g_016e50c8 = (int)(t1016);
    t1017 = (int)(*(int*)((char*)(t1009) + 28));
    *(int*)g_016e50cc = (int)(t1017);
    return (int)(t1009);
}

// @ 0x010a48f0
void hkConstraintSolverSetup_initializeSolverState(hkStepInfo_s010a_3ed0& stepInfo, hkSolverInfo_s010a_3ed0& solverInfo, hkConstraintQueryIn_s010a_3ed0& in, char* buffer, int bufferSize, hkConstraintSolverResources& res)
{
	res.m_stepInfo = &stepInfo;
	res.m_solverInfo = &solverInfo;
	res.m_queryIn = &in;

	bufferSize -= bufferSize % 16;
	const int n = bufferSize;
	char* p = (char*)(((uintptr_t)(buffer) + 0xf) & ~(uintptr_t)0xf);
	HK_RES(res, 3) = p;
	p = (char*)(((uintptr_t)(p + (n * 10) / 0x3c) + 0xf) & ~(uintptr_t)0xf);
	HK_RES(res, 4) = p;
	HK_RES(res, 5) = p;
	p = (char*)(((uintptr_t)(p + (n * 0x1e) / 0x3c) + 0xf) & ~(uintptr_t)0xf);
	HK_RES(res, 6) = p;
	HK_RES(res, 7) = p;
	p = (char*)(((uintptr_t)(p + (n * 10) / 0x3c) + 0xf) & ~(uintptr_t)0xf);
	HK_RES(res, 8) = p;
	HK_RES(res, 9) = p;
	p = (char*)(((uintptr_t)(p - (int)((hkReal)(n * 10) * -0.01f)) + 0xf) & ~(uintptr_t)0xf);
	HK_RES(res, 0xe) = buffer + bufferSize;
	HK_RES(res, 0xa) = p;
	HK_RES(res, 0xd) = p;
	HK_RES(res, 0xf) = p;
	HK_RES(res, 0x10) = p;
	HK_RES(res, 0x11) = HK_RES(res, 3);
	HK_RES(res, 0x12) = HK_RES(res, 5);
	HK_RES(res, 0x13) = HK_RES(res, 7);
	HK_RES(res, 0xb) = HK_RES(res, 9);
	HK_RES(res, 0xc) = HK_RES(res, 9);
}

// @ 0x010a49e0
void hkConstraintSolverSetup_resetSolverBuffers(hkConstraintSolverResources& res, int keepExisting)
{
	for (uint32_t* p = (uint32_t*)HK_RES(res, 7); p < (uint32_t*)HK_RES(res, 0x13); ++p)
		*p = 0;
	if (keepExisting == 0)
	{
		HK_RES(res, 0xc) = HK_RES(res, 9);
		HK_RES(res, 0x10) = HK_RES(res, 0xd);
	}
	if (HK_RES(res, 0xc) != HK_RES(res, 0xb))
		hkSolver_solveJacobianSchemas_010b48b0(res.m_solverInfo, HK_RES(res, 0xc), HK_RES(res, 3), HK_RES(res, 5), HK_RES(res, 7));
	if (HK_RES(res, 0x10) != HK_RES(res, 0xf))
		hkSolver_solveJacobianSchemas_010b48b0(res.m_solverInfo, HK_RES(res, 0x10), HK_RES(res, 3), HK_RES(res, 5), HK_RES(res, 7));
	HK_RES(res, 0xc) = HK_RES(res, 0xb);
	HK_RES(res, 0x10) = HK_RES(res, 0xf);
}

// Vector with Havok's inline member-wise copy; the inverse inertia is cleared by copying a zeroed vector into each column.
class __declspec(align(16)) hkVector4_s010a_4a70
{
public:
	hkReal x, y, z, w;
	__forceinline void setZero4() { x = y = z = w = 0; }
	__forceinline void operator=(const hkVector4_s010a_4a70& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct hkVelocityAccumulator_s010a_4a70
{
	hkUint8 m_type;                          // 0x00
	char m_pad1[0xb];
	hkUint8 m_isFixed;                       // 0x0c (name inferred)
	char m_pad0d[3];
	hkVector4_s010a_4a70 m_linearVel;        // 0x10
	hkVector4_s010a_4a70 m_angularVel;       // 0x20
	hkVector4_s010a_4a70 m_invMasses;        // 0x30
	hkVector4_s010a_4a70 m_scratch;          // 0x40
	hkVector4_s010a_4a70 m_invInertia[3];    // 0x50, the columns of an hkMatrix3
	__forceinline void setFixed()
	{
		m_type = 1;
		m_isFixed = 1;
		m_invMasses.setZero4();
		m_linearVel.setZero4();
		m_angularVel.setZero4();
		m_scratch.setZero4();
		hkVector4_s010a_4a70 zero;
		zero.setZero4();
		m_invInertia[0] = zero;
		m_invInertia[1] = zero;
		m_invInertia[2] = zero;
	}
};

// @ 0x010a4a70
__declspec(noinline) int hkConstraintSolverSetup_layoutBuffer(const hkSolverInfo_s010a_3ed0* info, uintptr_t base, void* /*unused*/, hkSolverBufferLayout* out)
{
	out->m_buffer = base;
	const int numAccumulators = info->m_numAccumulators;
	out->m_accumulators = base;
	base = base + 0x90 + info->m_size14;
	out->m_elements = base;
	base += info->m_sizeC;
	const int resultsSize = info->m_numSolverResults * 4 + 8;
	out->m_results = base;
	base += resultsSize;
	out->m_schemas = base;
	const int total = (info->m_size10 - out->m_buffer) + 4 + out->m_schemas;
	out->m_end = total;
	if (out->m_buffer != 0)
	{
		hkVelocityAccumulator_s010a_4a70* acc = (hkVelocityAccumulator_s010a_4a70*)out->m_accumulators;
		acc->setFixed();
		acc[numAccumulators + 1].m_type = 2;
	}
	return total;
}

// @ 0x010a4b30
void hkConstraintSolverSetup_calcBufferSize(const hkSolverInfo_s010a_3ed0* info)
{
	hkSolverBufferLayout tmp;
	hkConstraintSolverSetup_layoutBuffer(info, 0, 0, &tmp);
}

// @ 0x010a4b50
void hkConstraintSolverSetup::buildAccumulatorBatch(const hkStepInfo_s010a_3ed0& stepInfo, hkEntityStub* const* entities, int from, int to, hkVelocityAccumulator* base)
{
	hkEntityStub* const* p = entities + from;
	hkEntityStub* const* end = entities + to;
	hkVelocityAccumulator* acc = base + (from + 1);
	for (; p < end; ++p)
	{
		hkMotion_s010a_3ed0* motion = (*p)->m_motion;
		int offset = (int)((char*)acc - (char*)base);
		if (motion->m_accumulatorOffset != offset)
			motion->m_accumulatorOffset = offset;
		acc = motion->buildAccumulator(stepInfo, acc);
	}
}

// @ 0x010a4bb0
void hkConstraintSolverSetup::buildJacobianElementBatch(hkConstraintQueryIn_s010a_3ed0& in, hkConstraintInternal_s010a_3ed0** internals, int n, hkVelocityAccumulator* base, hkJacobianSchema* schemas, hkJacobianElement* elements, hkJacobianSchema* last)
{
	in.m_bodyBuffer = base;
	in.m_jacobianBuffer = elements;
	hkConstraintQueryOut_s010a_3ed0 out;
	out.m_jacobians = elements;
	out.m_schemas = schemas;
	hkConstraintInternal_s010a_3ed0** const end = internals + n;
	for (; internals < end; ++internals)
	{
		hkConstraintInternal_s010a_3ed0* ci = *internals;
		hkMotion_s010a_3ed0* motionA = ci->m_entities[0]->m_motion;
		hkMotion_s010a_3ed0* motionB = ci->m_entities[1]->m_motion;
		in.m_accumulatorA = (hkVelocityAccumulator*)((char*)base + motionA->m_accumulatorOffset);
		in.m_accumulatorB = (hkVelocityAccumulator*)((char*)base + motionB->m_accumulatorOffset);
		in.m_motionStateA = (char*)motionA + 0x10;
		in.m_motionStateB = (char*)motionB + 0x10;
		in.m_constraintInstance = ci->m_constraint;
		in.m_constraintFlags = ci->m_atomFlags;
		ci->m_data->buildJacobian(in, out);
	}
	if (last == 0)
		*(int*)out.m_schemas = 0;   // schema-stream terminator, written at the cursor the callees advanced
}

// @ 0x010a4c60
void hkConstraintSolverSetup_integrateBatch(const hkStepInfo_s010a_3ed0& stepInfo, hkEntityStub** entities, int n, hkVelocityAccumulator* base)
{
	for (hkEntityStub** p = entities; p < entities + n; ++p)
	{
		hkMotion_s010a_3ed0* motion = (*p)->m_motion;
		motion->integrateFromAccumulator(stepInfo, (hkVelocityAccumulator*)((char*)base + motion->m_accumulatorOffset));
	}
}

// @ 0x010a4ca0
void hkConstraintSolverSetup::oneStepIntegrate(const hkStepInfo_s010a_3ed0& stepInfo, hkEntityStub** entities, int n, hkVelocityAccumulator* base)
{
	hkEntityStub** end = entities + n;
	for (hkEntityStub** p = entities; p < end; ++p)
	{
		hkMotion_s010a_3ed0* motion = (*p)->m_motion;
		hkVelocityAccumulator* acc = (hkVelocityAccumulator*)((char*)base + motion->m_accumulatorOffset);
		// copy the 8 floats at +0x10..+0x2f to +0x40..+0x5f (the original moves them as 8 dwords)
		uint32_t* stored = (uint32_t*)acc->m_stored;
		const uint32_t* vel = (const uint32_t*)acc->m_linearVelocity;
		for (int i = 0; i < 8; ++i)
			stored[i] = vel[i];
		motion->integrateFromAccumulator(stepInfo, acc);
	}
}

struct __declspec(align(16)) hkAccumulatorVector_010a4d10
{
	float x, y, z, w;
};
struct hkFixedAccumulator_010a4d10
{
	unsigned char m_type;                   // +0x00
	unsigned char m_pad1[0xb];
	unsigned char m_context;                // +0x0c
	unsigned char m_padD[3];
	hkAccumulatorVector_010a4d10 m_v[7];    // +0x10
};
static __forceinline void hkSetAll_010a4d10(hkAccumulatorVector_010a4d10& v, float value)
{
	v.x = v.y = v.z = v.w = value;
}
static __forceinline void hkSetZero_010a4d10(hkAccumulatorVector_010a4d10& v)
{
	v.x = 0.0f;
	v.y = 0.0f;
	v.z = 0.0f;
	v.w = 0.0f;
}
static __forceinline void hkSetFixed_010a4d10(hkFixedAccumulator_010a4d10* acc)
{
	acc->m_type = 1;
	acc->m_context = 1;
	hkSetAll_010a4d10(acc->m_v[2], 0.0f);
	hkSetAll_010a4d10(acc->m_v[0], 0.0f);
	hkSetAll_010a4d10(acc->m_v[1], 0.0f);
	hkSetAll_010a4d10(acc->m_v[3], 0.0f);
	float* m = &acc->m_v[4].x;
	for (int i = 0; i < 12; ++i)
		m[i] = 0.0f;
}

// @ 0x010a4d10
void hkConstraintSolverSetup::internalAddAccumulators(hkConstraintSolverResources& res, hkEntityStub** entities, int n)
{
	__declspec(align(16)) char* acc = HK_RES(res, 0x11);
	hkEntityStub** end = entities + n;
	if (acc == HK_RES(res, 3))
	{
		hkSetFixed_010a4d10((hkFixedAccumulator_010a4d10*)acc);
		acc += 0x80;
		HK_RES(res, 0x11) = acc;
	}
	for (; entities < end; ++entities)
	{
		hkMotion_s010a_3ed0* motion = (*entities)->m_motion;
		const int offset = (int)(acc - HK_RES(res, 3));
		const hkStepInfo_s010a_3ed0* step = res.m_stepInfo;
		if (motion->m_accumulatorOffset != offset)
			motion->m_accumulatorOffset = offset;
		acc = (char*)motion->buildAccumulator(*step, (hkVelocityAccumulator*)acc);
		HK_RES(res, 0x11) = acc;
	}
	*(hkUint8*)acc = 2;
}

// @ 0x010a4de0
hkBool_s010a_3ed0 hkConstraintSolverSetup::internalIsMemoryOkForNewAccumulators(hkConstraintSolverResources& res, hkEntityStub** entities, int n)
{
	uintptr_t cur = (uintptr_t)HK_RES(res, 0x11);
	hkEntityStub** end = entities + n;
	if (cur == (uintptr_t)HK_RES(res, 3))
		cur += 0x80;
	uintptr_t limit = (uintptr_t)HK_RES(res, 4) - 0x10;
	for (; entities < end; ++entities)
	{
		cur += (uintptr_t)(*entities)->m_motion->getSizeOfAccumulators();
		if (cur > limit)
			return hkBool_s010a_3ed0(false);
	}
	return hkBool_s010a_3ed0(true);
}

class hkSemaphore
{
public:
	void* m_handle;                               // +0x00
	hkSemaphore() {}
	hkSemaphore(int initialCount, int maxCount);  // 0x01209800
	void release(int count);                      // 0x01209840
	~hkSemaphore();                               // 0x01209820
};
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(struct _RTL_CRITICAL_SECTION*);
// the CRITICAL_SECTION that leads the job queue; destroyed after its semaphores
struct hkJobQueueLock_s010a65e0
{
	uint32_t m_words[0x18 / 4];
	~hkJobQueueLock_s010a65e0() { DeleteCriticalSection((struct _RTL_CRITICAL_SECTION*)this); }
};
struct hkJobQueueEntry;
class hkString
{
public:
	static void memCpy(void* dst, const void* src, int n);   // 0x0107F440
};
struct hkReleaseCounts;
struct JobQueueDynamicData;

struct hkJobQueue
{
	hkJobQueueLock_s010a65e0 m_cs;                // +0x00..+0x17 CRITICAL_SECTION
	int      m_w18;                               // +0x18
	int      m_w1c;                               // +0x1c
	uint32_t m_csRest[0x20 / 4];                  // +0x20..+0x3f
	JobQueueDynamicData* m_dynamic40;             // +0x40
	uint8_t  m_byte44;                            // +0x44
	uint8_t  m_pad45[3];
	hkSemaphore m_semA;                           // +0x48
	hkSemaphore m_semB;                           // +0x4c
	uint8_t  m_b50;                               // +0x50
	uint8_t  m_b51;                               // +0x51
	uint8_t  m_b52;                               // +0x52
	uint8_t  m_b53;                               // +0x53
	uint8_t  m_b54;                               // +0x54
	uint8_t  m_b55;                               // +0x55
	uint8_t  m_b56;                               // +0x56
	uint8_t  m_b57;                               // +0x57
	uint8_t  m_b58;                               // +0x58
	uint8_t  m_b59;                               // +0x59
	uint32_t m_pad5c[1];

	void releaseAll(hkReleaseCounts* counts);           // 0x010a5830
	hkJobQueue* ctor();                                 // 0x010a5a90
	int finishJobAndGetNextJob(int threadType, const hkJobQueueEntry* oldJob,
	                           hkJobQueueEntry& jobOut, void* threadData, int wait);   // 0x010a5c20
	int getNextJob(int threadType, hkJobQueueEntry& job, int wait);                    // 0x010a6620
	~hkJobQueue();                                      // 0x010a65e0
	void pushEntry(void* entry, int front, int which);  // 0x010a5ba0
};

// The two counting fields released by 0x010a5830 live at +0x04/+0x08 of the
// object passed in ecx (a queue-count block, not the job queue itself).
struct hkReleaseCounts
{
	int m_pad00;                                  // +0x00
	int m_count04;                                // +0x04
	int m_count08;                                // +0x08
};

// @ 0x010a5830
void hkJobQueue::releaseAll(hkReleaseCounts* counts)
{
	const int countA = counts->m_count04;
	counts->m_count04 = 0;
	if (countA > 0) {
		hkSemaphore* semaphore = &m_semA;
		int n = countA;
		do {
			semaphore->release(1);
			--n;
		} while (n != 0);
	}
	const int countB = counts->m_count08;
	counts->m_count08 = 0;
	if (countB > 0) {
		hkSemaphore* semaphore = &m_semB;
		int n = countB;
		do {
			semaphore->release(1);
			--n;
		} while (n != 0);
	}
}

// ---------------------------------------------------------------------------
// hkJobQueue entry block: 0x80 bytes; the queue is an hkQueue<JobQueueEntry>.
// reserve() uses an element size of 0x80 (shift by 7) and the Havok chunk
// allocator/deallocator with memory class 0x14.
struct hkBQueueEntry { uint32_t m_d[0x80 / 4]; };   // 0x80-byte job-queue entry

template <typename T>
struct hkQueue
{
	T*    m_data;                                 // +0x00
	int   m_size;                                 // +0x04 (allocated element count)
	int   m_capacity;                             // +0x08 (usable element count)
	int   m_head;                                 // +0x0c
	int   m_tail;                                 // +0x10
	int   m_count;                                // +0x14

	void reserve(int newCapacity);                // 0x010a5890
	void growInternal();                          // 0x010a58f0
	void pushFront(const T& e);                   // 0x010a59f0
	void pushBack(const T& e);                    // 0x010a5a40
};

// @ 0x010a5890
template <typename T>
void hkQueue<T>::reserve(int newCapacity)
{
	if (m_size < newCapacity) {
		T* p = (T*)((hkMemory_s0109_f870*)hkMemory::s_instance)->allocateChunk(newCapacity << 7, 0x14);
		if (m_data != 0)
			hkString::memCpy(p, m_data, m_size << 7);
		if (m_size != 0)
			((hkMemory_s0109_f870*)hkMemory::s_instance)->deallocateChunk(m_data, m_size << 7, 0x14);
		m_data = p;
		m_size = newCapacity;
	}
}

// @ 0x010a58f0
template <typename T>
void hkQueue<T>::growInternal()
{
	int count = m_count;
	int mask = (m_tail > m_head) ? 0 : m_tail;

	if (m_size == 0) {
		int cap = m_capacity;
		if (cap < 8)
			cap = 8;
		reserve(cap);
	} else {
		unsigned need = (m_capacity + m_size * 2 + mask) << 7;
		unsigned c = 1;
		if (need > 1) {
			do { c <<= 1; } while (need > c);
		}
		reserve(c >> 7);
	}

	int i = 0;
	if (mask)
		for (i = 0; i < mask; i++)
			m_data[count + i] = m_data[i];
	m_tail = count + i;
}

// ---------------------------------------------------------------------------
// DynamicData (the block pointed to by hkJobQueue + 0x40): 3 x hkQueue headers
// of 0x18 bytes each, at +0x10/+0x28/+0x40, plus its own header words.
// The three queue headers inside DynamicData (0x18 bytes each): data/size/cap/head/tail/count.
struct hkQueueHdr
{
	int m_data;                                   // +0x00
	int m_size;                                   // +0x04
	int m_capacity;                               // +0x08
	int m_head;                                   // +0x0c
	int m_tail;                                   // +0x10
	int m_count;                                  // +0x14
	hkQueueHdr() : m_data(0), m_size(0), m_capacity(0), m_head(0), m_tail(0), m_count(0) {}
	void reserve(int n)
	{
		int cap = m_capacity;
		if (cap < n)
			cap = n;
		if (m_data != 0) {
			hkMemory_s0109_f870* mem = ((hkMemory_s0109_f870*)hkMemory::s_instance);
			mem->deallocateChunk((void*)m_data, m_size << 7, 0x14);
		}
		m_data = (int)((hkMemory_s0109_f870*)hkMemory::s_instance)->allocateChunk(cap << 7, 0x14);
		m_size = cap;
	}
};

struct JobQueueDynamicData
{
	int        m_w00;                             // +0x00
	int        m_w04;                             // +0x04
	int        m_w08;                             // +0x08
	int        m_w0c;                             // +0x0c
	hkQueueHdr m_queues[3];                       // +0x10..+0x57

	__forceinline JobQueueDynamicData() {}
	~JobQueueDynamicData();                       // 0x010a59b0
};

// @ 0x010a59b0
JobQueueDynamicData::~JobQueueDynamicData()
{
	// Walk +0x58 backwards in 0x18 steps, freeing each queue's buffer.
	int* p = (int*)((char*)this + 0x58);
	for (int i = 3; i != 0; --i) {
		int count = p[-5];          // the queue's count at (p - 0x14)
		p = (int*)((char*)p - 0x18);
		if (count != 0) {
			((hkMemory_s0109_f870*)hkMemory::s_instance)->deallocateChunk((void*)p[0], count << 7, 0x14);
		}
	}
}

// @ 0x010a59f0
template <typename T>
void hkQueue<T>::pushFront(const T& e)
{
	if (m_capacity + m_count >= m_size) {
		growInternal();
	} else if (m_tail == m_size) {
		m_tail = 0;
	}
	T* p = (T*)((char*)m_data + m_tail * 0x80);
	*p = e;
	++m_tail;
	++m_count;
}
template void hkQueue<hkBQueueEntry>::pushFront(const hkBQueueEntry&);
template void hkQueue<hkBQueueEntry>::growInternal();
template void hkQueue<hkBQueueEntry>::reserve(int);

// @ 0x010a5a40
template <typename T>
void hkQueue<T>::pushBack(const T& e)
{
	if (m_capacity + m_count >= m_size)
		growInternal();
	if (m_head == 0)
		m_head = m_size;
	--m_head;
	T* p = m_data + m_head;
	*p = e;
	++m_count;
}
template void hkQueue<hkBQueueEntry>::pushBack(const hkBQueueEntry&);

struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) int __stdcall InitializeCriticalSectionAndSpinCount(_RTL_CRITICAL_SECTION* cs, unsigned long spin);
extern "C" void* FUN_006abeb0(unsigned int size);      // 0x006abeb0

// @ 0x010a5a90
hkJobQueue* hkJobQueue::ctor()
{
	InitializeCriticalSectionAndSpinCount((_RTL_CRITICAL_SECTION*)this, 0);
	m_semA.hkSemaphore::hkSemaphore(0, 0x3e8);    // explicit call: placement new adds a null check
	m_semB.hkSemaphore::hkSemaphore(0, 0x3e8);
	m_byte44 = 0;

	void* mem = FUN_006abeb0(0x60);
	m_dynamic40 = mem ? new (mem) JobQueueDynamicData() : 0;

	m_dynamic40->m_w04 = 0;
	m_dynamic40->m_w08 = 0;
	m_dynamic40->m_w00 = 0;

	m_dynamic40->m_queues[1].reserve(0x80);

	m_b50 = 3; m_b51 = 0; m_b52 = 1; m_b53 = 2; m_b54 = 3;
	m_b55 = 1; m_b56 = 0; m_b57 = 2; m_b58 = 1; m_b59 = 2;
	return this;
}

// @ 0x010a5ba0
void hkJobQueue::pushEntry(void* entry, int front, int which)
{
	((CritSec*)this)->enter();
	JobQueueDynamicData* d = m_dynamic40;

	if (front == 0)
		((hkQueue<hkBQueueEntry>*)&d->m_queues[which])->pushBack(*(hkBQueueEntry*)entry);
	else
		((hkQueue<hkBQueueEntry>*)&d->m_queues[which])->pushFront(*(hkBQueueEntry*)entry);

	if (which == 2) {
		if (d->m_w08 != 0) {
			--d->m_w08;
			m_semB.release(1);
		}
	} else {
		if (d->m_w04 != 0) {
			--d->m_w04;
			m_semA.release(1);
		}
	}
	m_w18 = -1;
	m_w1c = -1;
	LeaveCriticalSection((LPCRITICAL_SECTION)this);
}

#include "hkConstraintInternal.h"
// @ 0x010a65e0
hkJobQueue::~hkJobQueue()
{
	JobQueueDynamicData* dd = m_dynamic40;
	if (dd)
	{
		dd->~JobQueueDynamicData();
		::operator delete(dd);
	}
}

// @ 0x010a6620
int hkJobQueue::getNextJob(int threadType, hkJobQueueEntry& job, int wait)
{
	return finishJobAndGetNextJob(threadType, 0, job, 0, wait);
}

template <typename T>
static __forceinline void hkCopyBackwards_s010a6770(T* dst, const T* src, int n)
{
	for (int i = n - 1; i >= 0; --i)
		dst[i] = src[i];
}

// @ 0x010a6770
template <typename T>
void hkArray<T>::insertAt(int index, const hkArray<T>& src)
{
	int numtoinsert = src.m_size;
	int newSize = m_size + numtoinsert;
	int numtomove = m_size - index;
	const int capacity = m_capacity & 0x3fffffff;
	if (capacity < newSize)
		hkArrayUtil_s0107::_reserveExactly(this, (newSize < 2 * capacity) ? 2 * capacity : newSize, sizeof(T));
	T* from = m_data + index;
	T* to = m_data + numtoinsert + index;
	for (int i = numtomove - 1; i >= 0; --i)
		to[i] = from[i];
	hkCopyBackwards_s010a6770(m_data + index, src.m_data, numtoinsert);
	m_size = newSize;
}

template void hkArray<hkConstraintInternal>::insertAt(int, const hkArray<hkConstraintInternal>&);

// @ 0x010a6860
void FUN_010a6860(void* unused, Edge* e)
{
  if (e->f4 != 0)
    e->f6++;
  Entry tmp;
  tmp.edge = e;
  tmp.nodes[0] = e->nodes[0];
  tmp.nodes[1] = e->nodes[1];
  tmp.handler = e->handler;
  tmp.order = e->order;
  if (tmp.nodes[0]->f99 == 0 && tmp.nodes[1]->f99 == 0 && tmp.nodes[0]->owner != tmp.nodes[1]->owner)
    hkWorldOperationUtil::mergeIslands((hkWorld_s010a07c0*)tmp.nodes[0]->f8, (hkEntity_s010a07c0*)tmp.nodes[0], (hkEntity_s010a07c0*)tmp.nodes[1]);
  tmp.side = tmp.nodes[0]->f99 != 0;
  Node* node = tmp.nodes[tmp.side];
  e->owner = node->owner;
  {
    hkConstraintInfo info;
    tmp.handler->Prepare(info);
    e->owner->OnAdd(e, info);
  }

  EntryArray* arr = &node->entries;
  int n = arr->size;
  int i = 0;
  for (; i < n; i++) {
    Entry* p = &arr->data[i];
    if (p->order > tmp.order) break;
    if (p->order == tmp.order) {
      unsigned int r0 = p->nodes[0]->rank;
      unsigned int t0 = tmp.nodes[0]->rank;
      if (r0 > t0) break;
      if (r0 == t0 && p->nodes[1]->rank > tmp.nodes[1]->rank) break;
    }
  }
  int start = n < (int)(arr->cap & 0x3fffffff) ? i : 0;
  {
    InsertRange r;
    r.p = &tmp;
    r.count = 1;
    r.flags = 0x80000001;
    arr->Insert(i, &r);
  }
  for (int j = start; j < arr->size; j++)
    arr->data[j].edge->entry = &arr->data[j];

  Entry* ent = e->entry;
  {
    Handler::RuntimeInfo rinfo;
    ent->handler->GetSize(e->kind, rinfo);
    ent->size = (unsigned short)rinfo.size;
    if (rinfo.size != 0) {
      ByteArray* buf = &node->buffer;
      int oldSize = buf->size;
      char* old = buf->data;
      if ((int)(buf->cap & 0x3fffffff) < oldSize + rinfo.size)
        hkArrayUtil_s0107::_reserveExactly(buf, oldSize + rinfo.size, 1);
      buf->size = oldSize + rinfo.size;
      char* pos = buf->data;
      int delta = pos - old;
      int k = 0;
      for (; k < i; k++) {
        Entry* p = &arr->data[k];
        if (p->data) {
          p->data += delta;
          pos = p->data + p->size;
        }
      }
      memmove(pos + ent->size, pos, buf->data + buf->size - (pos + ent->size));
      ent->data = pos;
      k++;
      delta += ent->size;
      for (; k < arr->size; k++) {
        Entry* p = &arr->data[k];
        p->data = p->data ? p->data + delta : 0;
      }
    } else {
      ent->data = 0;
    }
  }
  ent->handler->Write(e, ent->data, ent->size);
  Node* other = ent->nodes[1 - ent->side];
  ent->index = (unsigned short)other->edges.size;
  PtrArray* v = &other->edges;
  if (v->size == (int)(v->cap & 0x3fffffff))
    hkArrayUtil_s0107::_reserveMore(v, 4);
  v->data[v->size] = e;
  v->size++;
}

// ---- items of 0x010a6b50 (hkSimpleCollisionResponse::solveSingleContact2): stand-ins named after the slice
#pragma intrinsic(sqrt)
class hkTransform_s010a6b50;
class hkRotation_s010a6b50;
class hkVector4_s010a6b50
{ public:
	float x, y, z, w;
	void setTransformedInversePos(const hkTransform_s010a6b50& t, const hkVector4_s010a6b50& v);   // 0x010813D0
	void setRotatedInverseDir(const hkRotation_s010a6b50& r, const hkVector4_s010a6b50& v);        // 0x01081440
	void setRotatedDir(const hkRotation_s010a6b50& r, const hkVector4_s010a6b50& v);               // 0x010814A0
};
class hkInertiaMatrix
{ public:
	float m_el[12];
	void transpose();                                                    // 0x01081520
	void setCrossSkewSymmetric(const hkVector4_s010a6b50& v);                      // 0x010817C0
	void invertSymmetric();                                              // 0x01081990
	void add(const hkInertiaMatrix& m);                                        // 0x01081AD0 (name guessed from the arithmetic)
	void sub(const hkInertiaMatrix& m);                                        // 0x01081B40 (name guessed from the arithmetic)
	void mul(hkReal scale);                                              // 0x01081BB0
	void setMul(const hkInertiaMatrix& a, const hkInertiaMatrix& b);                 // 0x01081DB0
	void mul(const hkInertiaMatrix& m);                                        // 0x010820B0
	void changeBasis(const hkRotation_s010a6b50& r);                               // 0x01082130
};
__forceinline void hkMatrix3_s010a_32c0::mul(hkReal v) { ((hkInertiaMatrix*)this)->mul(v); }
class hkRotation_s010a6b50 : public hkInertiaMatrix { public:
	void setTranspose(const hkRotation_s010a6b50& r);                              // 0x01081550
	void setMulInverse(const hkInertiaMatrix& a, const hkRotation_s010a6b50& b);         // 0x01081F20
};
class hkContactPoint_s010a6b50
{ public:
	hkVector4_s010a6b50 m_position;
	hkVector4_s010a6b50 m_separatingNormal;   // w = distance
	void setFlipped(const hkContactPoint_s010a6b50& other);                                        // 0x010CECF0
	void setSeparatingNormal(const hkVector4_s010a6b50& normal, hkReal dist);                      // 0x010D0040
};

class hkRigidAccumulator_s010a6b50
{
public:
    char m_header[0x0c];
    bool m_angularVelocityInWorld;
    char m_padding[3];
    hkVector4_s010a6b50 m_linearVelocity;
    hkVector4_s010a6b50 m_angularVelocity;
    hkVector4_s010a6b50 m_invMasses;
    hkVector4_s010a6b50 m_centerOfMass;
    hkRotation_s010a6b50 m_coreFromWorld;
};

class hkMotion_s010a6b50
{
public:
    char m_state[0xd0];
    hkVector4_s010a6b50 m_linearVelocity;
    hkVector4_s010a6b50 m_angularVelocity;
};

class hkRigidBody_s010a6b50
{
public:
    char m_entityHeader[0x58];
    hkMotion_s010a6b50* m_motion;
};

struct hkBodyVelocity_s010a6b50
{
    hkVector4_s010a6b50 m_linear;
    hkVector4_s010a6b50 m_angular;
};

struct __declspec(align(16)) hkSimpleConstraintInfoInitInput_s010a6b50
{
    hkVector4_s010a6b50 m_massRelPos;
    hkRotation_s010a6b50 m_invInertia;
    hkReal m_invMass;
};

struct hkSimpleConstraintBodyInfo_s010a6b50
{
    hkInertiaMatrix m_rxR;
    hkInertiaMatrix m_IinvRxR;
    hkReal m_invMass;
    hkReal m_invMassReg;
    hkReal m_padding[2];
};

struct __declspec(align(16)) hkSimpleConstraintInfo_s010a6b50
{
    hkSimpleConstraintBodyInfo_s010a6b50 m_body[2];
    hkInertiaMatrix m_directions;
    hkInertiaMatrix m_mC;
    hkInertiaMatrix m_mCinv;
};

extern "C" void hkSimpleConstraintUtil_InitInfo(const hkSimpleConstraintInfoInitInput_s010a6b50& a,
    const hkSimpleConstraintInfoInitInput_s010a6b50& b, const hkInertiaMatrix& directions, hkSimpleConstraintInfo_s010a6b50& info);
struct hkSimpleConstraintWork_s010bee60;
hkReal hkSimpleConstraintUtil_Collide(const float* info, hkSimpleConstraintWork_s010bee60& work, float* a, float* b);


typedef char InitInputStride[(sizeof(hkSimpleConstraintInfoInitInput_s010a6b50) == 0x50) ? 1 : -1];
typedef char ConstraintInfoSize[(sizeof(hkSimpleConstraintInfo_s010a6b50) == 0x170) ? 1 : -1];
typedef char AccumulatorRotationOffset[(offsetof(hkRigidAccumulator_s010a6b50, m_coreFromWorld) == 0x50) ? 1 : -1];

// hkVector4_s010a6b50::setZero4 on one column of an hkInertiaMatrix (m_el[col*4 .. col*4+3]).
static __forceinline void setZero4(float* v)
{
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
    v[3] = 0.0f;
}

// hkInertiaMatrix::setZero: column by column (the order fixes which address the loop's input pointer is based on).
static __forceinline void zeroInertia(hkInertiaMatrix& matrix)
{
    setZero4(matrix.m_el + 0);
    setZero4(matrix.m_el + 4);
    setZero4(matrix.m_el + 8);
}

static __forceinline void _setRotatedInverseDir(hkVector4_s010a6b50& out, const hkRotation_s010a6b50& r, const hkVector4_s010a6b50& v)
{
    const float* m = r.m_el;
    float vx = v.x, vy = v.y, vz = v.z;
    out.x = (vz * m[2] + vy * m[1]) + vx * m[0];
    out.y = (vz * m[6] + vy * m[5]) + vx * m[4];
    out.z = (vz * m[10] + vy * m[9]) + vx * m[8];
    float& w = out.w;
    w = 0.0f;
}

static __forceinline void copyVelocity(hkVector4_s010a6b50& dest, const hkVector4_s010a6b50& src)
{
    dest.x = src.x;
    dest.y = src.y;
    dest.z = src.z;
    dest.w = src.w;
}

static __forceinline void writeVelocity(hkRigidBody_s010a6b50* body, hkRigidAccumulator_s010a6b50* acc, const hkBodyVelocity_s010a6b50& velocity)
{
    copyVelocity(acc->m_linearVelocity, velocity.m_linear);
    copyVelocity(body->m_motion->m_linearVelocity, velocity.m_linear);
    copyVelocity(body->m_motion->m_angularVelocity, velocity.m_angular);
}

// The two writebacks group the dot products differently in the x87 build.
template <bool secondBody>
static __forceinline void writeAngularVelocity(hkRigidAccumulator_s010a6b50& acc, const hkBodyVelocity_s010a6b50& vel)
{
    if (acc.m_angularVelocityInWorld)
        copyVelocity(acc.m_angularVelocity, vel.m_angular);
    else
    {
        const float* r = acc.m_coreFromWorld.m_el;
        float* av = &acc.m_angularVelocity.x;
        const float vy = vel.m_angular.y;
        const float vz = vel.m_angular.z;
        const float vx = vel.m_angular.x;
        av[0] = (vz * r[8] + vy * r[4]) + vx * r[0];
        if (secondBody)
        {
            av[1] = (vz * r[9] + vy * r[5]) + vx * r[1];
            av[2] = (vz * r[10] + vy * r[6]) + vx * r[2];
        }
        else
        {
            av[1] = (vx * r[1] + vz * r[9]) + vy * r[5];
            av[2] = (vx * r[2] + vz * r[10]) + vy * r[6];
        }
        acc.m_angularVelocity.w = 0.0f;
    }
}

// Perpendicular of `in` in its two largest components (unnormalised): the least-magnitude component is dropped.
static __forceinline void calculatePerpendicular(const hkVector4_s010a6b50& in, float* tangent)
{
    // Drop the least-magnitude component to build a stable perpendicular.
    int least = 0;
    int first = 1;
    int second = 2;
    float minAbs = fabsf(in.x);
    const float absY = fabsf(in.y);
    const float absZ = fabsf(in.z);
    if (absY < minAbs)
    {
        first = 0;
        least = 1;
        minAbs = absY;
    }
    if (absZ < minAbs)
    {
        second = least;
        least = 2;
    }

    tangent[least] = 0.0f;
    tangent[3] = 0.0f;
    const float* normalComponents = &in.x;
    tangent[first] = normalComponents[second];
    tangent[second] = -normalComponents[first];
}

// @ 0x010a6b50
void hkSimpleCollisionResponse::solveSingleContact2(const hkContactPoint_s010a6b50& contact,
    const hkSimpleConstraintUtilCollideParams& params, hkRigidBody_s010a6b50* bodyA, hkRigidBody_s010a6b50* bodyB,
    hkRigidAccumulator_s010a6b50* accA, hkRigidAccumulator_s010a6b50* accB, hkSimpleContactConstraintData&, SolveSingleOutput2& out)
{
    __declspec(align(16)) hkBodyVelocity_s010a6b50 velocities[2];
    hkSimpleConstraintInfoInitInput_s010a6b50 inputs[2];
    __declspec(align(16)) hkInertiaMatrix scaledRotation;
    __declspec(align(16)) hkInertiaMatrix directions;
    hkSimpleConstraintInfo_s010a6b50 info;

    const hkRigidAccumulator_s010a6b50* acc = accA;
    hkBodyVelocity_s010a6b50* velocity = velocities;
    hkSimpleConstraintInfoInitInput_s010a6b50* input = inputs;
    int remaining = 2;
    do
    {
        input->m_invMass = acc->m_invMasses.w;
        input->m_massRelPos.x = contact.m_position.x - acc->m_centerOfMass.x;
        input->m_massRelPos.y = contact.m_position.y - acc->m_centerOfMass.y;
        input->m_massRelPos.z = contact.m_position.z - acc->m_centerOfMass.z;
        input->m_massRelPos.w = contact.m_position.w - acc->m_centerOfMass.w;
        copyVelocity(velocity->m_linear, acc->m_linearVelocity);

        if (acc->m_angularVelocityInWorld)
        {
            copyVelocity(velocity->m_angular, acc->m_angularVelocity);
            zeroInertia(input->m_invInertia);
            input->m_invInertia.m_el[0] = acc->m_invMasses.x;
            input->m_invInertia.m_el[5] = acc->m_invMasses.y;
            input->m_invInertia.m_el[10] = acc->m_invMasses.z;
        }
        else
        {
            _setRotatedInverseDir(velocity->m_angular, acc->m_coreFromWorld, acc->m_angularVelocity);
            const float* r = acc->m_coreFromWorld.m_el;

            // Scale the rotation columns by the principal inverse inertias.
            const float ix = acc->m_invMasses.x;
            const float iy = acc->m_invMasses.y;
            const float iz = acc->m_invMasses.z;
            int i;
            for (i = 0; i < 4; ++i)
                scaledRotation.m_el[i] = ix * r[i];
            for (i = 4; i < 8; ++i)
                scaledRotation.m_el[i] = iy * r[i];
            for (i = 8; i < 12; ++i)
                scaledRotation.m_el[i] = iz * r[i];
            input->m_invInertia.setMulInverse(scaledRotation, acc->m_coreFromWorld);
            input->m_invInertia.transpose();
        }
        acc = accB;
        ++input;
        ++velocity;
    } while (--remaining);

    const hkVector4_s010a6b50& normal = contact.m_separatingNormal;
    directions.m_el[0] = normal.x;
    directions.m_el[1] = normal.y;
    directions.m_el[2] = normal.z;
    directions.m_el[3] = normal.w;

    float* tangent = directions.m_el + 4;
    calculatePerpendicular(contact.m_separatingNormal, tangent);
    const float lengthSquared = tangent[0] * tangent[0] +
        tangent[1] * tangent[1] + tangent[2] * tangent[2];
    const float invLength = lengthSquared != 0.0f ? 1.0f / (float)sqrt(lengthSquared) : 0.0f;
    tangent[0] *= invLength;
    tangent[1] *= invLength;
    tangent[2] *= invLength;
    tangent[3] *= invLength;

    directions.m_el[11] = 0.0f;
    const float bitangentY = tangent[0] * normal.z - tangent[2] * normal.x;
    const float bitangentZ = tangent[1] * normal.x - tangent[0] * normal.y;
    const float bitangentX = tangent[2] * normal.y - tangent[1] * normal.z;
    directions.m_el[8] = bitangentX;
    directions.m_el[9] = bitangentY;
    directions.m_el[10] = bitangentZ;

    hkSimpleConstraintUtil_InitInfo(inputs[0], inputs[1], directions, info);
    out.m_impulse = hkSimpleConstraintUtil_Collide((const float*)&info, (hkSimpleConstraintWork_s010bee60&)params, (float*)&velocities[0], (float*)&velocities[1]);

    writeVelocity(bodyA, accA, velocities[0]);
    writeVelocity(bodyB, accB, velocities[1]);
    writeAngularVelocity<false>(*accA, velocities[0]);
    writeAngularVelocity<true>(*accB, velocities[1]);
}
#pragma function(sqrt)

// @ 0x010a76d0
// Writes one 0x18-byte jacobian schema header (havok's _hkInitHeader) and advances the schema cursor: the schema id,
// the offsets of the jacobians and of the two body accumulators from their buffer roots, and two caller values.
__declspec(noinline) void hkInitQueryOut(hkConstraintQueryIn& in, int sizeOfExternalRuntime, int numSolverResults,
        hkConstraintQueryOut& out)
{
    const int bodyA = (int)(size_t)in.m_bodyA;
    int* dest = out.m_schemas;
    const int jacobianBase = (int)(size_t)in.m_jacobianBufferRoot;
    const int bodyB = (int)(size_t)in.m_bodyB;
    const int accumulatorBase = (int)(size_t)in.m_accumulatorBufferRoot;
    const int jacobians = (int)(size_t)out.m_jacobians;

    dest[0] = 0x180101;
    dest[1] = jacobians - jacobianBase;
    dest[2] = bodyA - accumulatorBase;
    dest[3] = bodyB - accumulatorBase;
    dest[5] = sizeOfExternalRuntime;
    dest[4] = numSolverResults;
    out.m_schemas = dest + 6;
}

// @ 0x010a7720
static __forceinline void SchemaFloat(uint32_t* s, float f)
{ *(float*)s = f; }

// @ 0x010a8b90
int FUN_010a8b90(Ctx* pCtx)
{
    Rec* p;
    Rec* q;
    int  i;
    int  j;

    if (pCtx->m_count <= 1)
        return pCtx->m_count;

    i = 1;
    p = pCtx->m_recs;
    while (i < pCtx->m_count)
    {
        j = i;
        q = p + 1;
        do
        {
            Feature* kb = q->m_p[1];
            Feature* ka = p->m_p[1];
            const bool inOrder = ka->m_id < kb->m_id
                || (ka->m_id == kb->m_id && LenSq(ka) < LenSq(kb));
            if (!inOrder)
            {
                Rec tmp = *p;
                *p = *q;
                *q = tmp;
            }
            ++j;
            ++q;
        } while (j < pCtx->m_count);
        ++i;
        ++p;
    }
    return pCtx->m_count;
}

// @ 0x010a8cb0
static __declspec(noinline) hkBool_s010a_22b0 f010a8cb0(const Feature* pPoint, const Feature* pPlane)
{
    Vec4 d;
    d.x = pPoint->m_v0[0] - pPlane->m_v1[0];
    d.y = pPoint->m_v0[1] - pPlane->m_v1[1];
    d.z = pPoint->m_v0[2] - pPlane->m_v1[2];
    const float dist = d.x * pPlane->m_v0[0] + d.y * pPlane->m_v0[1] + d.z * pPlane->m_v0[2];
    if (dist >= -0.001f)
        return false;
    return true;
}

// @ 0x010a8cf0
extern "C" void f010a8cf0(Feature* pCollider, Ctx* pCtx, Feature* pPoint, Vec4* pOut) throw(...)
{
    float rad;      // collider radius
    float scale;    // collider normalised direction scale
    float margin;   // active margin (+0x24 or +0x28)
    float dx, dy, dz, dw;   // tangential part of (point - origin)
    float len2;     // |point - origin|^2
    float distSq;   // squared distance along the plane normal
    float proj;     // signed projection of (dy,dz,dw) onto the disc normal
    float invLen;   // 1/|disc normal|
    float nx, ny, nz;
    float tmp;
    int   outOrigin = 0;
    Shape* pShape;

    rad    = pCollider->m_radius;
    scale  = pCollider->m_scale;
    pShape = pCtx->m_shape;

    dx = pPoint->m_v0[0] - pCollider->m_v1[0];
    dy = pPoint->m_v0[1] - pCollider->m_v1[1];
    dz = pPoint->m_v0[2] - pCollider->m_v1[2];

    distSq = dx * pCollider->m_v0[0] +
             (dz * pCollider->m_v0[2] + dy * pCollider->m_v0[1]);
    len2 = dx * dx + (dy * dy + dz * dz);

    dx = dx - distSq * pCollider->m_v0[0];
    dy = dy - distSq * pCollider->m_v0[1];
    dz = dz - distSq * pCollider->m_v0[2];
    dw = (pPoint->m_v0[3] - pCollider->m_v1[3]) - distSq * pCollider->m_v0[3];
    distSq = distSq * distSq;

    if (dx * pShape->m_dir[0] +
        (dy * pShape->m_dir[1] + dz * pShape->m_dir[2]) <= g_zero)
        margin = pCollider->m_marginB;
    else
        margin = pCollider->m_marginA;

    nx = 0.0f;
    ny = 0.0f;
    nz = 0.0f;
    invLen = 0.0f;
    proj = 0.0f;

    if (margin <= g_zero)
    {
        if (len2 <= (rad * rad + _HK_REAL_ONE) * distSq)
            outOrigin = 1;
    }
    else
    {
        nx = pShape->m_dir[1] * pCollider->m_v0[2] - pShape->m_dir[2] * pCollider->m_v0[1];
        ny = pShape->m_dir[2] * pCollider->m_v0[0] - pShape->m_dir[0] * pCollider->m_v0[2];
        nz = pShape->m_dir[0] * pCollider->m_v0[1] - pCollider->m_v0[0] * pShape->m_dir[1];
        tmp = nx * nx + (ny * ny + nz * nz);
        if (kP2 < tmp)
        {
            invLen = _HK_REAL_ONE / sqrtf(tmp);
            nx = nx * invLen;
            ny = ny * invLen;
            nz = nz * invLen;
            invLen = invLen * g_zero;
            proj = nx * dx + (ny * dy + nz * dz);
            tmp = (rad * rad) * distSq;
            if ((proj * proj < tmp) != (proj * proj == tmp))
            {
                dx = dx - nx * proj;
                dy = dy - ny * proj;
                dz = dz - nz * proj;
                tmp = invLen * proj;
                proj = g_zero;
                dw = dw - tmp;
            }
        }
        rad = ((margin + rad) * (margin + rad)) * distSq;
        distSq = (len2 - proj * proj) - distSq;
        if ((distSq < rad) != (distSq == rad))
        {
            if (proj == g_zero)
            {
                outOrigin = 1;
            }
            else
            {
                dx = nx * proj;
                dy = ny * proj;
                dz = nz * proj;
                dw = invLen * proj;
            }
        }
    }

    if (outOrigin)
    {
        pOut->x = pCollider->m_v1[0];
        pOut->y = pCollider->m_v1[1];
        pOut->z = pCollider->m_v1[2];
        pOut->w = pCollider->m_v1[3];
        return;
    }

    if (scale < _HK_REAL_ONE)
    {
        rad = dx * dx + (dy * dy + dz * dz);
        if (kP2 <= rad && len2 * kP4 < rad)
        {
            scale = (_HK_REAL_ONE - scale) * sqrtf(len2 / rad) + scale;
            tmp = (scale * dx) * pCollider->m_v0[0] +
                  ((dz * scale) * pCollider->m_v0[2] + (dy * scale) * pCollider->m_v0[1]);
            dx = scale * dx - tmp * pCollider->m_v0[0];
            dy = dy * scale - tmp * pCollider->m_v0[1];
            dz = dz * scale - tmp * pCollider->m_v0[2];
            dw = dw * scale - tmp * pCollider->m_v0[3];
        }
    }

    pOut->x = dx + pCollider->m_v1[0];
    pOut->y = dy + pCollider->m_v1[1];
    pOut->z = dz + pCollider->m_v1[2];
    pOut->w = dw + pCollider->m_v1[3];
}

// @ 0x010a90b0
extern "C" void f010a90b0(Ctx* pCtx, Feature* pB, Feature* pC, Vec4* pOut, Feature* pA) throw(...)
{
    float f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13;
    int   bX, bY, bZ;
    Shape* pShape;

    f2 = pA->m_v0[2] * pB->m_v0[1] - pB->m_v0[2] * pA->m_v0[1];
    f4 = pB->m_v0[2] * pA->m_v0[0] - pA->m_v0[2] * pB->m_v0[0];
    f5 = pA->m_v0[1] * pB->m_v0[0] - pA->m_v0[0] * pB->m_v0[1];
    f3 = f2 * f2 + (f5 * f5 + f4 * f4);

    if (f3 > kP2)
    {
        f3 = _HK_REAL_ONE / sqrtf(f3);
        f2 = f2 * f3;
        f4 = f4 * f3;
        f5 = f5 * f3;
        f6 = f3 * g_zero;
        pShape = pCtx->m_shape;

        f7 = ((pB->m_v0[0] + pA->m_v0[0]) * f2 +
              ((pA->m_v0[2] + pB->m_v0[2]) * f5 +
               (pA->m_v0[1] + pB->m_v0[1]) * f4)) * kP5;
        f10 = pB->m_v1[0] * pB->m_v0[0] +
              (pB->m_v1[1] * pB->m_v0[1] + pB->m_v1[2] * pB->m_v0[2]);
        f8 = pA->m_v0[0] * pA->m_v1[0] +
             (pA->m_v1[1] * pA->m_v0[1] + pA->m_v1[2] * pA->m_v0[2]);

        f12 = ((pA->m_v0[2] * pB->m_v0[1] - pB->m_v0[2] * pA->m_v0[1]) * f7 +
               ((f5 * pA->m_v0[1] - f4 * pA->m_v0[2]) * f10 +
                (f4 * pB->m_v0[2] - f5 * pB->m_v0[1]) * f8)) * f3;
        f11 = ((pB->m_v0[2] * pA->m_v0[0] - pA->m_v0[2] * pB->m_v0[0]) * f7 +
               ((f2 * pA->m_v0[2] - f5 * pA->m_v0[0]) * f10 +
                (f5 * pB->m_v0[0] - f2 * pB->m_v0[2]) * f8)) * f3;
        f3  = ((f2 * pB->m_v0[1] - f4 * pB->m_v0[0]) * f8 +
               ((pA->m_v0[1] * pB->m_v0[0] - pA->m_v0[0] * pB->m_v0[1]) * f7 +
                (f4 * pA->m_v0[0] - f2 * pA->m_v0[1]) * f10)) * f3;

        bZ = Abs(f3)  < pShape->m_tol[2];
        bY = Abs(f11) < pShape->m_tol[1];
        bX = Abs(f12) < pShape->m_tol[0];
        if (bX && bY && bZ)
        {
            f7  = pC->m_v0[0] - f12;
            f9  = pC->m_v0[1] - f11;
            f8  = pC->m_v0[2] - f3;
            f10 = f9 * f9 + (f8 * f8 + f7 * f7);
            f13 = f2 * pShape->m_dir[0] +
                  (f5 * pShape->m_dir[2] + f4 * pShape->m_dir[1]);
            f7  = f7 * f2 + (f8 * f5 + f9 * f4);

            if (f7 * f13 <= g_zero)
                f8 = pB->m_marginB + pA->m_marginB;
            else
                f8 = pB->m_marginA + pA->m_marginA;

            f9  = (f8 * f13 + (pB->m_radius + pA->m_radius)) * kP5;
            f13 = (pB->m_scale + pA->m_scale) * kP5;
            f8  = f7 * f7;

            if (f8 <= (f9 * f9) * (f10 - f8))
            {
                pOut->w = f6;
                pOut->x = f12;
                pOut->y = f11;
                pOut->z = f3;
                return;
            }

            if (f13 < _HK_REAL_ONE && f10 * kP4 < f8)
                f7 = ((_HK_REAL_ONE - f13) * (sqrtf(f10) * Abs(_HK_REAL_ONE / f7)) + f13) * f7;

            pOut->x = f2 * f7 + f12;
            pOut->y = f4 * f7 + f11;
            pOut->z = f5 * f7 + f3;
            pOut->w = f6 * f7 + f6;
            return;
        }
    }

    MarkFeature(pCtx->m_shape, pCtx->m_table, pB, 2);
    MarkFeature(pCtx->m_shape, pCtx->m_table, pA, 2);

    if (pA->m_id < pB->m_id)
    {
        f010a8cf0(pA, pCtx, pC, pOut);
        f010a8cf0(pB, pCtx, (Feature*)pOut, pOut);
    }
    else
    {
        f010a8cf0(pB, pCtx, pC, pOut);
        f010a8cf0(pA, pCtx, (Feature*)pOut, pOut);
    }
}

// @ 0x010a9580
extern "C" void f010a9580(Feature* pCollider, Ctx* pCtx, Feature* pB, int p4, Feature* p5, Vec4* pOut, Feature* pA) throw(...)
{
    float f2, f3, f4, f5, f6, f7, f8, f9;
    int   bX, bY, bZ;
    int   snapshot;
    Shape* pShape;

    f2 = pB->m_v0[2] * pA->m_v0[1] - pA->m_v0[2] * pB->m_v0[1];
    f3 = pA->m_v0[2] * pB->m_v0[0] - pB->m_v0[2] * pA->m_v0[0];
    f7 = pA->m_v0[0] * pB->m_v0[1] - pB->m_v0[0] * pA->m_v0[1];
    f5 = f3 * pCollider->m_v0[1] +
         (f7 * pCollider->m_v0[2] + f2 * pCollider->m_v0[0]);

    if (kP2 <= Abs(f5))
    {
        f9 = pCollider->m_v0[0] * pCollider->m_v1[0] +
             (pCollider->m_v1[1] * pCollider->m_v0[1] +
              pCollider->m_v1[2] * pCollider->m_v0[2]);
        f6 = pA->m_v1[0] * pA->m_v0[0] +
             (pA->m_v1[1] * pA->m_v0[1] + pA->m_v1[2] * pA->m_v0[2]);
        f8 = pB->m_v0[0] * pB->m_v1[0] +
             (pB->m_v1[1] * pB->m_v0[1] + pB->m_v1[2] * pB->m_v0[2]);
        f5 = _HK_REAL_ONE / f5;

        f4 = (f2 * f9 +
              ((pB->m_v0[1] * pCollider->m_v0[2] - pB->m_v0[2] * pCollider->m_v0[1]) * f6 +
               (pA->m_v0[2] * pCollider->m_v0[1] - pCollider->m_v0[2] * pA->m_v0[1]) * f8)) * f5;
        f3 = (f3 * f9 +
              ((pB->m_v0[2] * pCollider->m_v0[0] - pB->m_v0[0] * pCollider->m_v0[2]) * f6 +
               (pA->m_v0[0] * pCollider->m_v0[2] - pA->m_v0[2] * pCollider->m_v0[0]) * f8)) * f5;
        f2 = (f7 * f9 +
              ((pCollider->m_v0[1] * pB->m_v0[0] - pCollider->m_v0[0] * pB->m_v0[1]) * f6 +
               (pCollider->m_v0[0] * pA->m_v0[1] - pA->m_v0[0] * pCollider->m_v0[1]) * f8)) * f5;

        pShape = pCtx->m_shape;
        bX = Abs(f4) < pShape->m_tol[0];
        bY = Abs(f3) < pShape->m_tol[1];
        bZ = Abs(f2) < pShape->m_tol[2];
        if (bX && bY && bZ)
        {
            pOut->w = f5 * g_zero;
            pOut->x = f4;
            pOut->y = f3;
            pOut->z = f2;
            return;
        }
    }

    if (p4 != 0)
    {
        FUN_010a8b90(pCtx);
        pCollider = pCtx->m_recs[0].m_p[1];
        pA = pCtx->m_recs[1].m_p[1];
        pB = pCtx->m_recs[2].m_p[1];
    }

    MarkFeature(pCtx->m_shape, pCtx->m_table, pCollider, 1);
    MarkFeature(pCtx->m_shape, pCtx->m_table, pA, 1);
    MarkFeature(pCtx->m_shape, pCtx->m_table, pB, 1);

    snapshot = pCtx->m_count;
    f010a90b0(pCtx, pCollider, p5, pOut, pA);
    if (snapshot == pCtx->m_count)
        f010a90b0(pCtx, pCollider, (Feature*)pOut, pOut, pB);
    if (snapshot != pCtx->m_count)
        return;
    f010a90b0(pCtx, pA, (Feature*)pOut, pOut, pB);
}

// The value MarkFeature stores in the feature's slot of the id table.
inline int& SlotValue(const Rec& rec) { return *(int*)((char*)rec.m_p[2] + 0xc); }

// @ 0x010a98c0
void f010a98c0(int* p)
{
    Ctx* const pCtx = (Ctx*)p;
    Feature* const pPoint = (Feature*)((char*)pCtx->m_shape + 0x10);
    for (;;) {
        Vec4* const pResult = (Vec4*)((char*)pCtx->m_table + 0x10);
        switch (pCtx->m_count) {
        case 1:
            f010a8cf0(pCtx->m_recs[0].m_p[1], pCtx, pPoint, pResult);
            return;
        case 2: {
            Vec4 point;
            f010a8cf0(pCtx->m_recs[1].m_p[1], pCtx, pPoint, &point);
            if (f010a8cb0((Feature*)&point, pCtx->m_recs[0].m_p[1])) {
                f010a90b0(pCtx, pCtx->m_recs[0].m_p[1], pPoint, pResult, pCtx->m_recs[1].m_p[1]);
                return;
            }
            *pResult = point;
            pCtx->m_recs[0] = pCtx->m_recs[1];
            pCtx->m_count = 1;
            return;
        }
        case 3: {
            Vec4 point;
            f010a8cf0(pCtx->m_recs[2].m_p[1], pCtx, pPoint, &point);
            if (!f010a8cb0((Feature*)&point, pCtx->m_recs[0].m_p[1]) && !f010a8cb0((Feature*)&point, pCtx->m_recs[1].m_p[1])) {
                *pResult = point;
                pCtx->m_recs[0] = pCtx->m_recs[2];
                pCtx->m_count = 1;
                return;
            }
            int i;
            for (i = 0; i < 2 && pCtx->m_count >= 3; i++) {
                Vec4 edge;
                f010a90b0(pCtx, pCtx->m_recs[i].m_p[1], pPoint, &edge, pCtx->m_recs[2].m_p[1]);
                if (!f010a8cb0((Feature*)&edge, pCtx->m_recs[1 - i].m_p[1])) {
                    pCtx->m_recs[1 - i] = pCtx->m_recs[1];
                    pCtx->m_recs[1] = pCtx->m_recs[2];
                    pCtx->m_count = 2;
                }
            }
            if (pCtx->m_count >= 3) {
                f010a9580(pCtx->m_recs[0].m_p[1], pCtx, pCtx->m_recs[2].m_p[1], 1, pPoint, pResult, pCtx->m_recs[1].m_p[1]);
                return;
            }
            continue;
        }
        case 4: {
            Vec4 corner;
            FUN_010a8b90(pCtx);
            int i;
            for (i = 0; i < 3; i++) {
                f010a9580(pCtx->m_recs[(i + 1) % 3].m_p[1], pCtx, pCtx->m_recs[3].m_p[1], 0, pPoint, &corner, pCtx->m_recs[(i + 2) % 3].m_p[1]);
                if (!f010a8cb0((Feature*)&corner, pCtx->m_recs[i].m_p[1])) {
                    pCtx->m_recs[i] = pCtx->m_recs[2];
                    pCtx->m_recs[2] = pCtx->m_recs[3];
                    pCtx->m_count = 3;
                    i = 10;
                }
            }
            if (i >= 10)
                continue;
            Vec4 result = *(Vec4*)pPoint;
            Feature* const pLast = pCtx->m_recs[3].m_p[1];
            Feature* const pThird = pCtx->m_recs[2].m_p[1];
            Feature* const pSecond = pCtx->m_recs[1].m_p[1];
            Feature* const pFirst = pCtx->m_recs[0].m_p[1];
            const int count = pCtx->m_count;
            f010a9580(pFirst, pCtx, pThird, 0, (Feature*)&result, &result, pSecond);
            if (count == pCtx->m_count)
                f010a9580(pFirst, pCtx, pLast, 0, (Feature*)&result, &result, pSecond);
            if (count == pCtx->m_count)
                f010a9580(pFirst, pCtx, pLast, 0, (Feature*)&result, &result, pThird);
            if (count == pCtx->m_count)
                f010a9580(pSecond, pCtx, pLast, 0, (Feature*)&result, &result, pThird);
            *pResult = result;

            // drop the plane whose slot (m_p[2]) holds the highest value
            int highest = 0;
            for (i = 0; i < 4; i++) {
                if (highest <= SlotValue(pCtx->m_recs[i]))
                    highest = SlotValue(pCtx->m_recs[i]);
            }
            for (i = 0; i < 4; i++) {
                if (highest == SlotValue(pCtx->m_recs[i])) {
                    pCtx->m_recs[i] = pCtx->m_recs[3];
                    break;
                }
            }
            pCtx->m_count--;
            SlotValue(pCtx->m_recs[0]) = 0;
            SlotValue(pCtx->m_recs[1]) = 0;
            SlotValue(pCtx->m_recs[2]) = 0;
            return;
        }
        default:
            return;
        }
    }
}

// @ 0x010a9d30
void f010a9d30(float* a, float* b)
{
    float l74 = a[0x10];
    b[4] = a[4];
    b[5] = a[5];
    b[6] = a[6];
    b[7] = a[7];
    b[0] = a[0];
    b[1] = a[1];
    b[2] = a[2];
    b[3] = a[3];
    int i = 0;
    // solver state handed to f010a98c0: 4 basis slots (3 words each), then
    // count, lambda, context a, context b
    int st[16];
    st[12] = 0;
    st[13] = 0;
    st[14] = (int)a;
    st[15] = (int)b;
    float l1c = 0.0f;
    if (0 < (int)a[0x13]) {
        int off = 0;
        do {
            char* e = (char*)(int)b[9] + off;
            e[0] = 0;
            e[1] = 0;
            *(int*)(e + 4) = 0;
            *(int*)(e + 8) = 0;
            *(int*)(e + 0xc) = 0;
            i++;
            off += 0x10;
        } while (i < (int)a[0x13]);
    }
    if (0.0f <= l74) {
        for (;;) {
            float l78 = l74;
            int l70 = -1;
            if (0 < (int)a[0x13]) {
                int idx = 0, c64 = 0, i8 = 0;
                do {
                    if ((((st[12] < 1) || (st[0] != idx)) &&
                         ((st[12] < 2 || (st[3] != idx)))) &&
                        (((st[12] < 3 || (st[6] != idx)) &&
                         (*(int*)((char*)(int)b[9] + 0xc + i8) == 0)))) {
                        float* e = (float*)((char*)(int)a[0x12] + c64);
                        float f1 = -((b[5] - e[5]) * e[1] +
                                     ((b[4] - *(float*)((char*)(int)a[0x12] + 0x10 + c64)) * e[0] +
                                      (b[6] - e[6]) * e[2]));
                        if (f1 < 0.0f == (f1 == 0.0f)) {
                            float f2 = -l1c;
                            f2 = ((f2 * e[5] + b[1]) * e[1] +
                                  ((f2 * e[4] + b[0]) * e[0] +
                                   (f2 * e[6] + b[2]) * e[2])) + e[3];
                            if (f2 < 1.1920929e-07f != (f2 == 1.1920929e-07f)) f2 = 0.0f;
                            f2 = f2 + *(float*)((char*)(int)b[9] + 8 + i8);
                            if (f2 < f1 * l78) {
                                l78 = f2 / f1;
                                l70 = idx;
                            }
                        }
                    }
                    c64 += 0x40;
                    idx++;
                    i8 += 0x10;
                } while (idx < (int)a[0x13]);
            }
            if (0.0001f < l78) {
                l1c = l78 + l1c;
                l74 = l74 - l78;
                b[0] = l78 * b[4] + b[0];
                b[1] = l78 * b[5] + b[1];
                b[2] = l78 * b[6] + b[2];
                b[3] = l78 * b[7] + b[3];
                if (0 < st[12]) {
                    int* pi = st + 2;
                    int k = st[12];
                    do {
                        char* e = (char*)*pi;
                        pi += 3;
                        k--;
                        *(float*)(e + 4) = l78 + *(float*)(e + 4);
                        e[0] = 1;
                    } while (k != 0);
                }
                b[8] = l1c;
                if (a[0x11] < l1c) return;
            }
            if (l70 < 0) break;
            int i7 = st[12] * 3;
            st[12] = st[12] + 1;
            st[i7 + 1] = l70 * 0x40 + (int)a[0x12];
            int i8 = l70 * 0x10 + (int)b[9];
            float f1 = *(float*)(l70 * 0x10 + 8 + (int)b[9]) + 1.1920929e-07f;
            st[i7 + 2] = i8;
            *(float*)(i8 + 8) = f1 + f1;
            st[i7] = l70;
            f010a98c0(st);
            if (!(l74 >= 0.0f)) return;
        }
        b[8] = a[0x10];
    }
}

// @ 0x010aa050
extern "C" void f010aa050(float s, int body, int* stack, int index) throw(...)
{
    float v = *(float*)(body + 4);
    *(float*)(index * -0x30 + *stack + 0xc) = s * v;
}

// Written by hkBeginConstraints in front of a constraint's schemas; the offsets are relative to the solver's buffers.
struct hkHeaderSchema_s010a_a080
{
    int m_type;                 // +0x00
    int m_jacobiansOffset;      // +0x04
    int m_accumulatorAOffset;   // +0x08
    int m_accumulatorBOffset;   // +0x0c
    int m_solverResultStriding; // +0x10
    int m_solverResults;        // +0x14
};

// @ 0x010aa080
extern "C" void f010aa080(const hkConstraintQueryIn_s010a_3ed0* in, hkConstraintQueryOut_s010a_3ed0* out, int solverResults, int solverResultStriding)
{
    hkHeaderSchema_s010a_a080* header = (hkHeaderSchema_s010a_a080*)out->m_schemas;
    const char* jacobians = (const char*)out->m_jacobians;
    const char* accumulatorBase = (const char*)in->m_bodyBuffer;
    const char* jacobianBase = (const char*)in->m_jacobianBuffer;
    const char* accumulatorB = (const char*)in->m_accumulatorB;
    const char* accumulatorA = (const char*)in->m_accumulatorA;

    header->m_type = 0x180101;
    header->m_jacobiansOffset = jacobians - jacobianBase;
    header->m_accumulatorAOffset = accumulatorA - accumulatorBase;
    header->m_accumulatorBOffset = accumulatorB - accumulatorBase;
    header->m_solverResults = solverResults;
    header->m_solverResultStriding = solverResultStriding;
    out->m_schemas = (hkJacobianSchema*)(header + 1);
}

// @ 0x010aa0d0
extern "C" void f010aa0d0(float* a, float* b, int* stack) throw(...)
{
    int* o = (int*)stack[1];
    int base = stack[0];
    int* ia = (int*)a;
    ((float*)o)[1] = a[2] * b[0];
    ((float*)o)[2] = a[3] * b[0];
    o[3] = ia[1];
    o[4] = ia[4];
    o[5] = ia[5];
    o[6] = 0x3f800000;
    o[0] = 0x1c0606;
    *(float*)(base + 0x1c) = b[1] * a[0];
    stack[0] = base + 0x20;
    stack[1] = (int)(o + 7);
}

// @ 0x010aa130
void f010aa130(float* a, float* b, int* stack, float* out)
{
    int base = stack[0];
    int* o = (int*)out;
    int* ia = (int*)a;
    out[0] = a[2] * b[0];
    out[1] = a[3] * b[0];
    o[2] = ia[1];
    o[3] = ia[4];
    o[4] = ia[5];
    o[5] = 0x3f800000;
    *(float*)(base + 0x1c) = b[1] * a[0];
    stack[0] = base + 0x20;
}

// @ 0x010aa180
void f010aa180(float* a, float* b, int* stack)
{
    int* o = (int*)stack[1];
    int base = stack[0];
    int* ia = (int*)a;
    ((float*)o)[1] = a[2] * b[0];
    ((float*)o)[2] = a[3] * b[0];
    o[3] = ia[1];
    o[6] = 0x3f800000;
    o[4] = ia[4];
    o[5] = ia[5];
    o[0] = 0x1c0507;
    *(float*)(base + 0xc) = b[1] * a[0];
    stack[0] = base + 0x30;
    stack[1] = (int)(o + 7);
}

struct hk1dAngularBilateralConstraintInfo {
    JacobianVector m_zeroErrorAxisAinW;         // +0x00
    JacobianVector m_constrainedDofW;           // +0x10
    JacobianVector m_perpZeroErrorAxisBinW;     // +0x20
};
struct hk1dAngularBilateralSchema { u32 m_header; };   // 0x4060e

static __forceinline float AxisDot(const float* a, const float* b)
{
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}

// @ 0x010aa1e0
extern "C" void f010aa1e0(const hk1dAngularBilateralConstraintInfo* info, const hkConstraintCore* in, hkJacobian* out) throw(...)
{
    JacobianVector* const row = (JacobianVector*)out->m_cursor;
    const hkMassAndVelocity* const bodyA = in->m_bodyA;
    const hkMassAndVelocity* const bodyB = in->m_bodyB;
    const hkReal virtualMassFactor = in->m_f18;
    const JacobianVector& axis = info->m_constrainedDofW;

    if (bodyA->m_useInvInertia) {
        row[0].x = axis.x;
        row[0].y = axis.y;
        row[0].z = axis.z;
        row[0].w = axis.w;
    } else {
        const JacobianVector* const columnsA = (const JacobianVector*)bodyA->m_invInertia;
        const float x = axis.x;
        const float y = axis.y;
        const float z = axis.z;
        float sum;
        sum = z * columnsA[2].x;
        sum += y * columnsA[1].x;
        sum += x * columnsA[0].x;
        row[0].x = sum;
        sum = z * columnsA[2].y;
        sum += y * columnsA[1].y;
        sum += x * columnsA[0].y;
        row[0].y = sum;
        sum = z * columnsA[2].z;
        sum += y * columnsA[1].z;
        sum += x * columnsA[0].z;
        row[0].z = sum;
        _ReadWriteBarrier();
        row[0].w = 0.0f;
    }
    if (bodyB->m_useInvInertia) {
        row[1].x = -axis.x;
        row[1].y = -axis.y;
        row[1].z = -axis.z;
        row[1].w = -axis.w;
    } else {
        const JacobianVector* const columnsB = (const JacobianVector*)bodyB->m_invInertia;
        const float x = -axis.x;
        const float y = -axis.y;
        const float z = -axis.z;
        float sum;
        sum = y * columnsB[1].x;
        sum += z * columnsB[2].x;
        sum += x * columnsB[0].x;
        row[1].x = sum;
        sum = y * columnsB[1].y;
        sum += x * columnsB[0].y;
        sum += z * columnsB[2].y;
        row[1].y = sum;
        sum = y * columnsB[1].z;
        sum += x * columnsB[0].z;
        sum += z * columnsB[2].z;
        row[1].z = sum;
        _ReadWriteBarrier();
        row[1].w = 0.0f;
    }

    JacobianVector squaresA;
    MultiplyInto(squaresA, row[0], row[0]);
    JacobianVector squaresB;
    MultiplyInto(squaresB, row[1], row[1]);
    MultiplyInto(squaresA, squaresA, *(const JacobianVector*)&bodyA->m_diagX);
    MultiplyInto(squaresB, squaresB, *(const JacobianVector*)&bodyB->m_diagX);
    AddInto(squaresA, squaresB, squaresA);
    float diagonal = squaresA.y;
    diagonal += squaresA.z;
    diagonal += squaresA.x;
    diagonal += _HK_REAL_EPSILON;
    row[0].w = virtualMassFactor / diagonal;

    const float error = AxisDot(&info->m_perpZeroErrorAxisBinW.x, &info->m_zeroErrorAxisAinW.x);
    hk1dAngularBilateralSchema* const schema = (hk1dAngularBilateralSchema*)out->m_typeCursor;
    schema->m_header = 0x4060e;
    out->m_cursor = row + 2;
    _ReadWriteBarrier();
    out->m_typeCursor = schema + 1;
    const float negated = -error;
    row[1].w = negated * in->m_f14;
}

extern const float _HK_REAL_ONE;
struct hk1dAngularFrictionInfo {
    const JacobianVector* m_constrainedDofW;    // +0x00
    const struct hkFrictionSolverResults* m_lastSolverResults;   // +0x04
    hkReal m_maxFrictionTorque;                 // +0x08
    int m_numFriction;                          // +0x0c
};
struct hkFrictionSolverResults { hkReal m_impulseApplied; hkReal m_internalSolverData; };
struct hkConstraintStep { hkReal m_substepDeltaTime; hkReal m_substepInvDeltaTime; };          // the head of hkConstraintCore
struct hk1dAngularFrictionSchema { u32 m_header; hkReal m_maxImpulse; hkReal m_one; };         // 0xc060b
// out = columns * (x, y, z); the caller sets w.
static __forceinline void RotateFrictionAxis(JacobianVector& out, const JacobianVector* columns, float x, float y, float z)
{
    float sum;
    sum = z * columns[2].x;
    sum += y * columns[1].x;
    sum += x * columns[0].x;
    out.x = sum;
    sum = z * columns[2].y;
    sum += y * columns[1].y;
    sum += x * columns[0].y;
    out.y = sum;
    sum = z * columns[2].z;
    sum += y * columns[1].z;
    sum += x * columns[0].z;
    out.z = sum;
}
// The same product, summed in the order the row of body B uses.
static __forceinline void RotateNegatedFrictionAxis(JacobianVector& out, const JacobianVector* columns, float x, float y, float z)
{
    float sum;
    sum = z * columns[2].x;
    sum += y * columns[1].x;
    sum += x * columns[0].x;
    out.x = sum;
    sum = x * columns[0].y;
    sum += z * columns[2].y;
    sum += y * columns[1].y;
    out.y = sum;
    sum = x * columns[0].z;
    sum += z * columns[2].z;
    sum += y * columns[1].z;
    out.z = sum;
}

// @ 0x010aa3c0
extern "C" void f010aa3c0(const hk1dAngularFrictionInfo* info, const hkConstraintCore* in, hkJacobian* out)
{
    JacobianVector* row = (JacobianVector*)out->m_cursor;
    hk1dAngularFrictionSchema* schema = (hk1dAngularFrictionSchema*)out->m_typeCursor;
    const JacobianVector* axes = info->m_constrainedDofW;
    const hkFrictionSolverResults* results = info->m_lastSolverResults;
    for (int i = info->m_numFriction - 1; i >= 0; --i) {
        const hkMassAndVelocity* const bodyB = in->m_bodyB;
        const hkMassAndVelocity* const bodyA = in->m_bodyA;
        const JacobianVector& axis = *axes;
        JacobianVector& rowB = row[1];

        if (bodyA->m_useInvInertia) {
            row[0].x = axis.x;
            row[0].y = axis.y;
            row[0].z = axis.z;
            row[0].w = axis.w;
        } else {
            const float x = axis.x;
            const float y = axis.y;
            const float z = axis.z;
            RotateFrictionAxis(row[0], (const JacobianVector*)bodyA->m_invInertia, x, y, z);
            _ReadWriteBarrier();
            row[0].w = 0.0f;
        }
        if (bodyB->m_useInvInertia) {
            rowB.x = -axis.x;
            rowB.y = -axis.y;
            rowB.z = -axis.z;
            rowB.w = -axis.w;
        } else {
            const float x = -axis.x;
            const float y = -axis.y;
            const float z = -axis.z;
            RotateNegatedFrictionAxis(rowB, (const JacobianVector*)bodyB->m_invInertia, x, y, z);
            _ReadWriteBarrier();
            rowB.w = 0.0f;
        }

        JacobianVector squaresA;
        MultiplyInto(squaresA, row[0], row[0]);
        JacobianVector squaresB;
        MultiplyInto(squaresB, rowB, row[1]);
        MultiplyInto(squaresA, squaresA, *(const JacobianVector*)&bodyA->m_diagX);
        MultiplyInto(squaresB, squaresB, *(const JacobianVector*)&bodyB->m_diagX);
        AddInto(squaresA, squaresB, squaresA);
        float diagonal = squaresA.y;
        diagonal += squaresA.z;
        diagonal += squaresA.x;
        diagonal += _HK_REAL_EPSILON;
        row[0].w = _HK_REAL_ONE / diagonal;

        const hkConstraintStep* const step = (const hkConstraintStep*)in;
        const hkReal maxImpulse = info->m_maxFrictionTorque * step->m_substepDeltaTime;
        schema->m_header = 0xc060b;
        schema->m_maxImpulse = maxImpulse;
        schema->m_one = 1.0f;
        const hkReal lastSolverData = results->m_internalSolverData;
        row[1].w = lastSolverData * step->m_substepInvDeltaTime;

        ++schema;
        ++axes;
        ++results;
        row += 2;
    }
    out->m_cursor = row;
    out->m_typeCursor = schema;
}

// out = columns * v; the caller sets w.
static __forceinline void RotateDirection(JacobianVector& out, const JacobianVector* columns, const JacobianVector& v)
{
    float sum;
    sum = v.z * columns[2].x;
    sum += v.y * columns[1].x;
    sum += v.x * columns[0].x;
    out.x = sum;
    sum = v.z * columns[2].y;
    sum += v.y * columns[1].y;
    sum += v.x * columns[0].y;
    out.y = sum;
    sum = v.z * columns[2].z;
    sum += v.y * columns[1].z;
    sum += v.x * columns[0].z;
    out.z = sum;
}
// One row of a two-body constraint: the linear part, then the angular part of each body (times its inverse inertia).
// row[0].w later holds the right-hand side, row[1].w the virtual mass and row[2].w the diagonal.
static __forceinline void BuildLinearRow(JacobianVector* row, const JacobianVector& pivotA, const JacobianVector& pivotB,
                                         const JacobianVector& direction, const hkMassAndVelocity* bodyA,
                                         const hkMassAndVelocity* bodyB)
{
    row[0].x = direction.x;
    row[0].y = direction.y;
    row[0].z = direction.z;
    row[0].w = direction.w;

    JacobianVector armA;
    JacobianVector armB;
    SubtractInto(armA, pivotA, *(const JacobianVector*)bodyA->m_centerOfMass);
    SubtractInto(armB, pivotB, *(const JacobianVector*)bodyB->m_centerOfMass);
    {
        JacobianVector arm;
        CrossInto(arm, armA, direction);
        if (bodyA->m_useInvInertia) {
            CopyInto(row[1], arm);
        } else {
            RotateDirection(row[1], (const JacobianVector*)bodyA->m_invInertia, arm);
            row[1].w = 0.0f;
        }
    }
    {
        JacobianVector arm;
        CrossInto(arm, direction, armB);
        if (bodyB->m_useInvInertia) {
            CopyInto(row[2], arm);
        } else {
            RotateDirection(row[2], (const JacobianVector*)bodyB->m_invInertia, arm);
            row[2].w = 0.0f;
        }
    }
}
static __forceinline float DotOf(const JacobianVector& a, const JacobianVector& b)
{
    float sum = a.x * b.x;
    sum += a.y * b.y;
    sum += a.z * b.z;
    return sum;
}
// The row's diagonal: J * M^-1 * J^T.
static __forceinline float RowDiagonal(const JacobianVector* row, const hkMassAndVelocity* bodyA, const hkMassAndVelocity* bodyB)
{
    JacobianVector squaresA;
    MultiplyInto(squaresA, row[1], row[1]);
    JacobianVector squaresB;
    MultiplyInto(squaresB, row[2], row[2]);
    MultiplyInto(squaresA, squaresA, *(const JacobianVector*)&bodyA->m_diagX);
    MultiplyInto(squaresB, squaresB, *(const JacobianVector*)&bodyB->m_diagX);
    AddInto(squaresA, squaresB, squaresA);

    const float angular = SumOf(squaresA);
    const float mass = bodyB->m_cfmScalar + bodyA->m_cfmScalar + _HK_REAL_EPSILON;
    return angular + mass;
}

struct hkSolverResults { hkReal m_impulseApplied; hkReal m_internalSolverData; };
struct hk1dLinearFrictionInfo {
    JacobianVector m_pivot;                     // +0x00
    JacobianVector m_constrainedDofW;           // +0x10
    hkReal m_maxFrictionForce;                  // +0x20
    const hkSolverResults* m_lastSolverResults; // +0x24
};
struct hk1dLinearBilateralConstraintInfo {
    JacobianVector m_pivotA;                    // +0x00
    JacobianVector m_pivotB;                    // +0x10
    JacobianVector m_constrainedDofW;           // +0x20
};
struct hk1dLinearBilateralConstraintUserTauInfo : hk1dLinearBilateralConstraintInfo {
    hkReal m_tau;                               // +0x30
    hkReal m_damping;                           // +0x34
};
struct hk1dLinearLimitInfo : hk1dLinearBilateralConstraintInfo {
    hkReal m_min;                               // +0x30
    hkReal m_max;                               // +0x34
};
struct hk1dLinearFrictionSchema { u32 m_header; hkReal m_maxImpulse; hkReal m_one; };         // 0xc0508
struct hk1dBilateralSchema { u32 m_header; };                                                  // 0x4050f
struct hk1dBilateralUserTauSchema { u32 m_header; hkReal m_tau; hkReal m_damping; };           // 0xc0510
struct hk1dLinearLimitSchema { u32 m_header; hkReal m_min; hkReal m_max; };                    // 0xc050d

// @ 0x010aa5f0
extern "C" void FUN_010aa5f0(const hk1dLinearFrictionInfo* info, const hkConstraintCore* in, hkJacobian* out)
{
    JacobianVector* const row = (JacobianVector*)out->m_cursor;
    const hkMassAndVelocity* const bodyA = in->m_bodyA;
    const hkReal virtualMassFactor = in->m_f18;
    const hkMassAndVelocity* const bodyB = in->m_bodyB;

    BuildLinearRow(row, info->m_pivot, info->m_pivot, info->m_constrainedDofW, bodyA, bodyB);
    const float diagonal = RowDiagonal(row, bodyA, bodyB);
    row[2].w = diagonal;
    row[1].w = virtualMassFactor / diagonal;

    const hkReal lastSolverData = info->m_lastSolverResults->m_internalSolverData;
    hk1dLinearFrictionSchema* const schema = (hk1dLinearFrictionSchema*)out->m_typeCursor;
    const hkReal maxImpulse = info->m_maxFrictionForce * in->m_substepDeltaTime;
    schema->m_header = 0xc0508;
    schema->m_maxImpulse = maxImpulse;
    schema->m_one = 1.0f;
    out->m_cursor = row + 3;
    out->m_typeCursor = schema + 1;
    row[0].w = lastSolverData * in->m_f14;
}

// @ 0x010aa890
extern "C" void FUN_010aa890(const hk1dLinearBilateralConstraintInfo* info, const hkConstraintCore* in, hkJacobian* out)
{
    const hkMassAndVelocity* const bodyA = in->m_bodyA;
    const hkReal virtualMassFactor = in->m_f18;
    const hkMassAndVelocity* const bodyB = in->m_bodyB;
    JacobianVector* const row = (JacobianVector*)out->m_cursor;
    hk1dBilateralSchema* const schema = (hk1dBilateralSchema*)out->m_typeCursor;
    const hkReal rhsFactor = in->m_f14;

    BuildLinearRow(row, info->m_pivotA, info->m_pivotB, info->m_constrainedDofW, bodyA, bodyB);
    const float diagonal = RowDiagonal(row, bodyA, bodyB);
    row[2].w = diagonal;
    row[1].w = virtualMassFactor / diagonal;

    JacobianVector separation;
    SubtractInto(separation, info->m_pivotB, info->m_pivotA);
    const JacobianVector& direction = info->m_constrainedDofW;
    float error = separation.x * direction.x;
    error += separation.z * direction.z;
    error += separation.y * direction.y;
    row[0].w = error * rhsFactor;

    schema->m_header = 0x4050f;
    out->m_cursor = row + 3;
    out->m_typeCursor = schema + 1;
}

// @ 0x010aab50
extern "C" void FUN_010aab50(const hk1dLinearBilateralConstraintUserTauInfo* info, const hkConstraintCore* in, hkJacobian* out)
{
    JacobianVector* const row = (JacobianVector*)out->m_cursor;
    const hkMassAndVelocity* const bodyA = in->m_bodyA;
    const hkReal rhsFactor = in->m_f14;
    const hkMassAndVelocity* const bodyB = in->m_bodyB;
    hk1dBilateralUserTauSchema* const schema = (hk1dBilateralUserTauSchema*)out->m_typeCursor;

    BuildLinearRow(row, info->m_pivotA, info->m_pivotB, info->m_constrainedDofW, bodyA, bodyB);
    const float diagonal = RowDiagonal(row, bodyA, bodyB);
    row[2].w = diagonal;
    row[1].w = _HK_REAL_ONE / diagonal;

    JacobianVector separation;
    SubtractInto(separation, info->m_pivotB, info->m_pivotA);
    row[0].w = DotOf(info->m_constrainedDofW, separation) * rhsFactor;

    const hkReal damping = info->m_damping;
    const hkReal tau = info->m_tau;
    schema->m_header = 0xc0510;
    schema->m_tau = tau;
    schema->m_damping = damping;
    out->m_cursor = row + 3;
    out->m_typeCursor = schema + 1;
}

// @ 0x010aae10
extern "C" void FUN_010aae10(const hk1dLinearLimitInfo* info, const hkConstraintCore* in, hkJacobian* out)
{
    JacobianVector* const row = (JacobianVector*)out->m_cursor;
    const hkMassAndVelocity* const bodyA = in->m_bodyA;
    const hkReal virtualMassFactor = in->m_f18;
    const hkReal rhsFactor = in->m_f14;
    const hkMassAndVelocity* const bodyB = in->m_bodyB;

    BuildLinearRow(row, info->m_pivotA, info->m_pivotB, info->m_constrainedDofW, bodyA, bodyB);
    const float diagonal = RowDiagonal(row, bodyA, bodyB);
    row[2].w = diagonal;
    row[1].w = virtualMassFactor / diagonal;

    JacobianVector separation;
    SubtractInto(separation, info->m_pivotB, info->m_pivotA);
    row[0].w = DotOf(info->m_constrainedDofW, separation) * rhsFactor;

    const hkReal limitFactor = -in->m_f14;
    const hkReal minimum = limitFactor * info->m_min;
    const hkReal maximum = limitFactor * info->m_max;
    hk1dLinearLimitSchema* const schema = (hk1dLinearLimitSchema*)out->m_typeCursor;
    schema->m_header = 0xc050d;
    schema->m_min = minimum;
    schema->m_max = maximum;
    out->m_cursor = row + 3;
    out->m_typeCursor = schema + 1;
}

// out = columns * (x, y, z); the caller sets w.
static __forceinline void RotateAxis(JacobianVector& out, const JacobianVector* columns, float x, float y, float z)
{
    float sum;
    sum = z * columns[2].x;
    sum += y * columns[1].x;
    sum += x * columns[0].x;
    out.x = sum;
    sum = z * columns[2].y;
    sum += y * columns[1].y;
    sum += x * columns[0].y;
    out.y = sum;
    sum = z * columns[2].z;
    sum += y * columns[1].z;
    sum += x * columns[0].z;
    out.z = sum;
}
// The same product, summed in the order the row of body B uses.
static __forceinline void RotateNegatedAxis(JacobianVector& out, const JacobianVector* columns, float x, float y, float z)
{
    float sum;
    sum = y * columns[1].x;
    sum += z * columns[2].x;
    sum += x * columns[0].x;
    out.x = sum;
    sum = x * columns[0].y;
    sum += y * columns[1].y;
    sum += z * columns[2].y;
    out.y = sum;
    sum = x * columns[0].z;
    sum += y * columns[1].z;
    sum += z * columns[2].z;
    out.z = sum;
}
struct hk1dAngularLimitInfo {
    JacobianVector m_constrainedDofW;           // +0x00
    hkReal m_min;                               // +0x10
    hkReal m_max;                               // +0x14
    hkReal m_computedAngle;                     // +0x18
    hkReal m_tau;                               // +0x1c
};
struct hk1dAngularLimitSchema { u32 m_header; hkReal m_min; hkReal m_max; hkReal m_tau; };     // 0x10060c

// @ 0x010ab0e0
extern "C" void FUN_010ab0e0(const hk1dAngularLimitInfo* info, const hkConstraintCore* in, hkJacobian* out)
{
    const hkReal tau = info->m_tau;
    JacobianVector* const row = (JacobianVector*)out->m_cursor;
    const hkMassAndVelocity* const bodyB = in->m_bodyB;
    const hkMassAndVelocity* const bodyA = in->m_bodyA;
    hk1dAngularLimitSchema* const schema = (hk1dAngularLimitSchema*)out->m_typeCursor;
    const JacobianVector& axis = info->m_constrainedDofW;

    if (bodyA->m_useInvInertia) {
        row[0].x = axis.x;
        row[0].y = axis.y;
        row[0].z = axis.z;
        row[0].w = axis.w;
    } else {
        const float x = axis.x;
        const float y = axis.y;
        const float z = axis.z;
        RotateAxis(row[0], (const JacobianVector*)bodyA->m_invInertia, x, y, z);
        _ReadWriteBarrier();
        row[0].w = 0.0f;
    }
    if (bodyB->m_useInvInertia) {
        row[1].x = -axis.x;
        row[1].y = -axis.y;
        row[1].z = -axis.z;
        row[1].w = -axis.w;
    } else {
        const float x = -axis.x;
        const float y = -axis.y;
        const float z = -axis.z;
        RotateNegatedAxis(row[1], (const JacobianVector*)bodyB->m_invInertia, x, y, z);
        row[1].w = 0.0f;
    }

    JacobianVector squaresA;
    MultiplyInto(squaresA, row[0], row[0]);
    JacobianVector squaresB;
    MultiplyInto(squaresB, row[1], row[1]);
    MultiplyInto(squaresA, squaresA, *(const JacobianVector*)&bodyA->m_diagX);
    MultiplyInto(squaresB, squaresB, *(const JacobianVector*)&bodyB->m_diagX);
    AddInto(squaresA, squaresB, squaresA);
    float diagonal = squaresA.x;
    diagonal += squaresA.z;
    diagonal += squaresA.y;
    diagonal += _HK_REAL_EPSILON;
    row[0].w = _HK_REAL_ONE / diagonal;

    const hkReal rhsFactor = -in->m_substepInvDeltaTime;
    const hkReal minimum = rhsFactor * info->m_min * tau;
    const hkReal maximum = rhsFactor * info->m_max * tau;
    schema->m_header = 0x10060c;
    schema->m_min = minimum;
    schema->m_max = maximum;
    schema->m_tau = tau;
    out->m_typeCursor = schema + 1;
    out->m_cursor = row + 2;
    row[1].w = rhsFactor * info->m_computedAngle;
}

// The row's diagonal, with the bodies' inverse masses added last.
static __forceinline float RowDiagonalSum(const JacobianVector* row, const hkMassAndVelocity* bodyA, const hkMassAndVelocity* bodyB)
{
    JacobianVector squaresA;
    MultiplyInto(squaresA, row[1], row[1]);
    JacobianVector squaresB;
    MultiplyInto(squaresB, row[2], row[2]);
    MultiplyInto(squaresA, squaresA, *(const JacobianVector*)&bodyA->m_diagX);
    MultiplyInto(squaresB, squaresB, *(const JacobianVector*)&bodyB->m_diagX);
    AddInto(squaresA, squaresB, squaresA);
    float angular = squaresA.z + squaresA.y;
    angular += squaresA.x;
    const float mass = bodyB->m_cfmScalar + bodyA->m_cfmScalar + 1.1920929e-07f;
    return angular + mass;
}

// The three axes of the identity basis.
extern const JacobianVector g_015b9b20[3];   // 0x015b9b20

// @ 0x010ab2d0
extern "C" void hk3dLinearConstraintBuildJacobian(const JacobianVector& pivotA, const JacobianVector& pivotB, const hkConstraintCore* in, hkJacobian* out)
{
    JacobianVector* row = (JacobianVector*)out->m_cursor;
    hk1dBilateralSchema* schema = (hk1dBilateralSchema*)out->m_typeCursor;
    const hkMassAndVelocity* const bodyA = in->m_bodyA;
    const hkMassAndVelocity* const bodyB = in->m_bodyB;
    const JacobianVector* axis = g_015b9b20;
    for (int i = 0; i < 3; ++i) {
        const hkReal virtualMassFactor = in->m_f18;
        const hkReal rhsFactor = in->m_f14;
        BuildLinearRow(row, pivotA, pivotB, *axis, bodyA, bodyB);
        const float diagonal = RowDiagonalSum(row, bodyA, bodyB);
        row[2].w = diagonal;
        row[1].w = virtualMassFactor / diagonal;
        JacobianVector separation;
        SubtractInto(separation, pivotB, pivotA);
        float error = separation.y * axis->y + separation.z * axis->z;
        error += separation.x * axis->x;
        row[0].w = error * rhsFactor;
        schema->m_header = 0x4050f;
        ++schema;
        row += 3;
        ++axis;
    }
    out->m_cursor = row;
    out->m_typeCursor = schema;
}

// @ 0x010ab5d0
void _hkPulleyConstraintBuildJacobian(const unsigned char* atoms, const unsigned char* bodyA, const unsigned char* bodyB, const unsigned char* out)
{
    hkVector4_s010a_b2d0 sepA;
    sepA.x = *(const hkReal*)(atoms + 0x20) - *(const hkReal*)(atoms + 0x00);
    sepA.y = *(const hkReal*)(atoms + 0x24) - *(const hkReal*)(atoms + 0x04);
    sepA.z = *(const hkReal*)(atoms + 0x28) - *(const hkReal*)(atoms + 0x08);
    sepA.w = *(const hkReal*)(atoms + 0x2c) - *(const hkReal*)(atoms + 0x0c);

    hkVector4_s010a_b2d0 sepB;
    sepB.x = *(const hkReal*)(atoms + 0x10) - *(const hkReal*)(atoms + 0x30);
    sepB.y = *(const hkReal*)(atoms + 0x14) - *(const hkReal*)(atoms + 0x34);
    sepB.z = *(const hkReal*)(atoms + 0x18) - *(const hkReal*)(atoms + 0x38);
    sepB.w = *(const hkReal*)(atoms + 0x1c) - *(const hkReal*)(atoms + 0x3c);

    const hkReal lenA = hkLen3(sepA);
    const hkReal lenB = hkLen3(sepB);
    const hkReal leverage = *(const hkReal*)(atoms + 0x40);

    hkVector4_s010a_b2d0 nA, nB;
    const hkReal invA = (lenA != 0.0f) ? 1.0f / lenA : 0.0f;
    const hkReal invB = (lenB != 0.0f) ? 1.0f / lenB : 0.0f;
    nA.x = sepA.x * invA; nA.y = sepA.y * invA; nA.z = sepA.z * invA; nA.w = 0.0f;
    nB.x = sepB.x * invB * leverage;
    nB.y = sepB.y * invB * leverage;
    nB.z = sepB.z * invB * leverage;
    nB.w = 0.0f;

    const unsigned char* ra = *(const unsigned char* const*)(bodyA + 0x28);
    const unsigned char* rb = *(const unsigned char* const*)(bodyB + 0x28);

    hkVector4_s010a_b2d0 rA;
    rA.x = *(const hkReal*)(ra + 0x20);
    rA.y = *(const hkReal*)(ra + 0x24);
    rA.z = *(const hkReal*)(ra + 0x28);
    rA.w = 0.0f;

    hkVector4_s010a_b2d0 rB;
    rB.x = *(const hkReal*)(rb + 0x20);
    rB.y = *(const hkReal*)(rb + 0x24);
    rB.z = *(const hkReal*)(rb + 0x28);
    rB.w = 0.0f;

    hkVector4_s010a_b2d0* o = (hkVector4_s010a_b2d0*)out;
    o[0] = nA;
    o[1] = hkCross(rA, nA);
    o[2] = nB;
    o[3] = hkCross(rB, nB);
    o[4].x = lenA + lenB * leverage;   // rope length
    o[4].y = o[4].z = o[4].w = 0.0f;
    (void)bodyA;
    (void)bodyB;
}

// @ 0x010abb90
static void hkChainBuildBlocks(const int* accumOffsets, hkChainBlock* blocks, int numLinks, float tau, const hk1Lin2AngJacobian_s010a_bb90* jac, const char* accumBase, int blockBytes)
{
	hkMatrix3_s010a_bb90 prevCoupling;
	hkMatrix3_s010a_bb90 prevUpper;
	setAllZero(prevCoupling);
	setAllZero(prevUpper);
	const hk1Lin2AngJacobian_s010a_bb90* rowJ = jac;
	// RULE-EXCEPTION: R17. Retail treats jac as address-taken (reloaded from its stack home, base-free
	// k*0x90 offset). cl 13.10 does that only when &jac reaches a call or store, even in dead code, so the
	// original most likely had a debug check here that release builds compile out. Its form is unknown.
	if (0) hkEscape(&jac);
	const int* offs = accumOffsets;
	hkChainBlock* blockPtr = blocks;
	for (int k = 0; k < numLinks; ++k, ++offs, ++blockPtr)
	{
		hkMatrix3_s010a_bb90 diag;
		const hk1Lin2AngJacobian_s010a_bb90* linkRows = rowJ;
		const int* next = offs + 1;
		for (int j = 0; j < 3; ++j)
		{
			for (int m = j; m < 3; ++m)
			{
				const hkVelocityAccumulator_s010a_bb90& accB = *(const hkVelocityAccumulator_s010a_bb90*)(accumBase + next[0]);
				const hkVelocityAccumulator_s010a_bb90& accA = *(const hkVelocityAccumulator_s010a_bb90*)(accumBase + next[-1]);
				float v = getNonDiag(linkRows[m], linkRows[j], accA, accB);
				el(diag, j, m) = v;
				diag(m, j) = v;
			}
			diag(j, j) = tau + diag(j, j);
		}
		hkMatrix3_s010a_bb90 coupling;
		setAllZero(coupling);
		if (k < numLinks - 1)
		{
			const hkVelocityAccumulator_s010a_bb90& shared = *(const hkVelocityAccumulator_s010a_bb90*)(accumBase + next[0]);
			const hk1Lin2AngJacobian_s010a_bb90* nextRows = jac + 3 * (k + 1);
			setCoupling(&coupling, &jac[3 * k], nextRows, shared);
		}
		else
		{
			setZero(coupling);
		}
		hkChainBlock& block = *blockPtr;
		setTranspose(block.m_lower, prevCoupling);
		hkMatrix3_s010a_bb90 lu;
		hkMatrix3_setMulMat3Mat3(&lu, &block.m_lower, &prevUpper);
		block.m_invDiag = diag;
		sub(block.m_invDiag, lu);
		block.m_invDiag(0, 0) = max2(block.m_invDiag(0, 0), _HK_REAL_EPSILON);
		block.m_invDiag(1, 1) = max2(block.m_invDiag(1, 1), _HK_REAL_EPSILON);
		block.m_invDiag(2, 2) = max2(block.m_invDiag(2, 2), _HK_REAL_EPSILON);
		FUN_01081da0(&block.m_invDiag);
		hkMatrix3_setMulMat3Mat3(&block.m_upper, &block.m_invDiag, &coupling);

		rowJ = linkRows + 3;
		prevCoupling = coupling;
		prevUpper = block.m_upper;
	}
}

// @ 0x010ac750
extern "C" void hk1dAngularVelocityMotorBeginJacobian(const hkVector4_s010a_bb90& directionOfConstraint, const hkpConstraintQueryIn& in, hkp2AngJacobian& jac, hkp1dBilateralConstraintStatus& statusOut)
{
    const hkSolverBody* const bodyA = in.m_bodyA;
    const hkSolverBody* const bodyB = in.m_bodyB;
    JacobianVector* const row = (JacobianVector*)jac.m_angular;
    const JacobianVector& axis = *(const JacobianVector*)&directionOfConstraint;

    if (bodyA->m_hasInfiniteMass) {
        row[0].x = axis.x;
        row[0].y = axis.y;
        row[0].z = axis.z;
        row[0].w = axis.w;
    } else {
        const hkVector4_s010a_bb90* const columnsA = bodyA->m_rotation.m_col;
        const float x = axis.x;
        const float y = axis.y;
        const float z = axis.z;
        float sum;
        sum = z * columnsA[2].x;
        sum += y * columnsA[1].x;
        sum += x * columnsA[0].x;
        row[0].x = sum;
        sum = z * columnsA[2].y;
        sum += y * columnsA[1].y;
        sum += x * columnsA[0].y;
        row[0].y = sum;
        sum = z * columnsA[2].z;
        sum += y * columnsA[1].z;
        sum += x * columnsA[0].z;
        row[0].z = sum;
        _ReadWriteBarrier();
        row[0].w = 0.0f;
    }
    if (bodyB->m_hasInfiniteMass) {
        row[1].x = -axis.x;
        row[1].y = -axis.y;
        row[1].z = -axis.z;
        row[1].w = -axis.w;
    } else {
        const hkVector4_s010a_bb90* const columnsB = bodyB->m_rotation.m_col;
        const float x = -axis.x;
        const float y = -axis.y;
        const float z = -axis.z;
        float sum;
        sum = z * columnsB[2].x;
        sum += y * columnsB[1].x;
        sum += x * columnsB[0].x;
        row[1].x = sum;
        sum = z * columnsB[2].y;
        sum += x * columnsB[0].y;
        sum += y * columnsB[1].y;
        row[1].y = sum;
        sum = z * columnsB[2].z;
        sum += x * columnsB[0].z;
        sum += y * columnsB[1].z;
        row[1].z = sum;
        _ReadWriteBarrier();
        row[1].w = 0.0f;
    }

    JacobianVector squaresA;
    MultiplyInto(squaresA, row[0], row[0]);
    JacobianVector squaresB;
    MultiplyInto(squaresB, row[1], row[1]);
    MultiplyInto(squaresA, squaresA, *(const JacobianVector*)&bodyA->m_inertiaAndMassInv);
    MultiplyInto(squaresB, squaresB, *(const JacobianVector*)&bodyB->m_inertiaAndMassInv);
    AddInto(squaresA, squaresB, squaresA);
    float diagonal = squaresA.y;
    diagonal += squaresA.z;
    diagonal += squaresA.x;
    diagonal += _HK_REAL_EPSILON;
    const float virtualMass = _HK_REAL_ONE / diagonal;
    row[0].w = virtualMass;
    statusOut.m_virtualMass = virtualMass;
}

// @ 0x010ac8f0
extern "C" void hk1dLinearVelocityMotorBuildJacobian(const hkReal* dir, const hkReal* pivot, hkConstraintCore_s010a_c8f0* constraint, hkReal* jacobianRow, hkReal* outInvMass)
{
    const hkMassAndVelocity_s010a_c8f0* const bodyA = constraint->m_bodyA;
    const hkMassAndVelocity_s010a_c8f0* const bodyB = constraint->m_bodyB;
    const JacobianVector& direction = *(const JacobianVector*)dir;
    const JacobianVector& position = *(const JacobianVector*)pivot;
    JacobianVector* const row = (JacobianVector*)jacobianRow;

    row[0].x = direction.x;
    row[0].y = direction.y;
    row[0].z = direction.z;
    row[0].w = direction.w;

    JacobianVector armA;
    JacobianVector armB;
    SubtractInto(armA, position, *(const JacobianVector*)bodyA->m_centerOfMass);
    SubtractInto(armB, position, *(const JacobianVector*)bodyB->m_centerOfMass);
    {
        JacobianVector arm;
        CrossInto(arm, armA, direction);
        if (bodyA->m_useInvInertia)
            CopyInto(row[1], arm);
        else
            RotateInto(row[1], (const JacobianVector*)bodyA->m_invInertia, arm);
    }
    {
        JacobianVector arm;
        CrossInto(arm, direction, armB);
        if (bodyB->m_useInvInertia)
            CopyInto(row[2], arm);
        else
            RotateInto(row[2], (const JacobianVector*)bodyB->m_invInertia, arm);
    }

    JacobianVector squaresA;
    MultiplyInto(squaresA, row[1], row[1]);
    JacobianVector squaresB;
    MultiplyInto(squaresB, row[2], row[2]);
    MultiplyInto(squaresA, squaresA, *(const JacobianVector*)&bodyA->m_diag);
    MultiplyInto(squaresB, squaresB, *(const JacobianVector*)&bodyB->m_diag);
    AddInto(squaresA, squaresB, squaresA);

    const float angular = SumOf(squaresA);
    const float mass = bodyB->m_cfmScalar + bodyA->m_cfmScalar + _HK_REAL_EPSILON;
    const float diagonal = angular + mass;
    row[2].w = diagonal;
    const float inverse = _HK_REAL_ONE / diagonal;
    row[1].w = inverse;
    *outInvMass = inverse;
}

// @ 0x010acb50
extern "C" void hkSetInvMassBuildJacobian(const hkReal* a, const hkReal* b, int /*unused*/, hkJacobian_s010a_c8f0* jac)
{
    hkReal* cur = jac->m_cursor;
    int* typ = jac->m_typeCursor;
    *typ = 0x40411;
    cur[0] = a[0];
    cur[1] = a[1];
    cur[2] = a[2];
    cur[3] = a[3];
    cur[4] = b[0];
    cur[5] = b[1];
    cur[6] = b[2];
    cur[7] = b[3];
    jac->m_typeCursor = typ + 1;
    jac->m_cursor = jac->m_cursor + 8;
}

// @ 0x010acbb0
extern "C" void hkAddVelocityBuildJacobian(const hkReal* a, int /*unused*/, hkJacobian_s010a_c8f0* jac)
{
    hkReal* cur = jac->m_cursor;
    int* typ = jac->m_typeCursor;
    *typ = 0x40312;
    cur[0] = a[0];
    cur[1] = a[1];
    cur[2] = a[2];
    cur[3] = a[3];
    jac->m_typeCursor = typ + 1;
    jac->m_cursor = jac->m_cursor + 4;
}

// @ 0x010acbf0
extern "C" void hkStabilizedBallSocketConstraintBuildJacobian(const hkReal* dirA, const hkReal* dirB, hkReal tauScalar, hkConstraintCore_s010a_c8f0* constraint, void* outState)
{
    hkReal* rowBase = *(hkReal**)outState;
    hkMassAndVelocity_s010a_c8f0* bodyA = constraint->m_bodyA;
    hkMassAndVelocity_s010a_c8f0* bodyB = constraint->m_bodyB;

    hkPoweredChain_BuildMotorJacobianRows(dirA, dirB, constraint, outState);

    hkReal nx = rowBase[0x1b];
    hkReal ny = rowBase[0x0f];
    hkReal nz = rowBase[0x03];
    hkReal axisLen = sqrtf(nz * nz + (ny * ny + nx * nx));
    tauScalar = tauScalar * constraint->m_tau;
    if (axisLen <= tauScalar)
        return;

    int count = 3;
    hkReal scale = sqrtf(sqrtf(tauScalar / axisLen));
    hkReal om = 1.0f - scale;

    hkReal pA0 = om * bodyA->m_centerOfMass[0] + scale * dirA[0];
    hkReal pA1 = scale * dirA[1] + om * bodyA->m_centerOfMass[1];
    hkReal pA2 = scale * dirA[2] + om * bodyA->m_centerOfMass[2];
    hkReal pB0 = om * bodyB->m_centerOfMass[0] + scale * dirB[0];
    hkReal pB1 = scale * dirB[1] + om * bodyB->m_centerOfMass[1];
    hkReal pB2 = scale * dirB[2] + om * bodyB->m_centerOfMass[2];

    const hkReal* basis = &hk_identityBasis[0].x + 2;   // 0x015b9b28
    hkReal* row = rowBase + 5;
    int remaining = 3;
    do {
        hkReal* thisRow = rowBase;
        hkReal f1 = constraint->m_stabilizationFactor;
        hkReal f2 = constraint->m_tau;

        thisRow[0] = basis[-2];
        row[-4] = basis[-1];
        row[-3] = basis[0];
        row[-2] = basis[1];

        hkReal rA0 = pA0 - bodyA->m_centerOfMass[0];
        hkReal rA1 = pA1 - bodyA->m_centerOfMass[1];
        hkReal rA2 = pA2 - bodyA->m_centerOfMass[2];
        hkReal rB0 = pB0 - bodyB->m_centerOfMass[0];
        hkReal rB1 = pB1 - bodyB->m_centerOfMass[1];
        hkReal rB2 = pB2 - bodyB->m_centerOfMass[2];

        hkReal cA0 = rA1 * basis[0] - rA2 * basis[-1];
        hkReal cA1 = rA2 * basis[-2] - rA0 * basis[0];
        hkReal cA2 = rA0 * basis[-1] - rA1 * basis[-2];

        if (bodyA->m_useInvInertia == 0) {
            row[-1] = cA0 * bodyA->m_invInertia[0] +
                      (cA1 * bodyA->m_invInertia[4] + cA2 * bodyA->m_invInertia[8]);
            row[0]  = cA1 * bodyA->m_invInertia[1] +
                      (cA2 * bodyA->m_invInertia[5] + cA0 * bodyA->m_invInertia[9]);
            row[1]  = cA1 * bodyA->m_invInertia[2] +
                      (cA2 * bodyA->m_invInertia[6] + cA0 * bodyA->m_invInertia[10]);
        } else {
            row[-1] = cA0;
            row[0]  = cA1;
            row[1]  = cA2;
        }
        row[2] = 0.0f;

        hkReal cB0 = rB1 * basis[0] - rB2 * basis[-1];
        hkReal cB1 = rB2 * basis[-2] - rB0 * basis[0];
        hkReal cB2 = rB0 * basis[-1] - rB1 * basis[-2];

        if (bodyB->m_useInvInertia == 0) {
            row[3] = cB0 * bodyB->m_invInertia[0] +
                     (cB1 * bodyB->m_invInertia[4] + cB2 * bodyB->m_invInertia[8]);
            row[4] = cB0 * bodyB->m_invInertia[1] +
                     (cB1 * bodyB->m_invInertia[5] + cB2 * bodyB->m_invInertia[9]);
            row[5] = cB0 * bodyB->m_invInertia[2] +
                     (cB1 * bodyB->m_invInertia[6] + cB2 * bodyB->m_invInertia[10]);
            row[6] = 0.0f;
        } else {
            row[3] = cB0;
            row[4] = cB1;
            row[5] = cB2;
            row[6] = 0.0f;
        }

        count--;
        hkReal invMass = ((bodyB->m_cfmScalar + bodyA->m_cfmScalar) + _HK_REAL_EPSILON) +
            ((((row[5] * row[5]) * bodyB->m_invInertia[2] +
               (row[1] * row[1]) * bodyA->m_invInertia[2]) +
              ((row[4] * row[4]) * bodyB->m_invInertia[1] +
               (row[0] * row[0]) * bodyA->m_invInertia[1])) +
             ((row[3] * row[3]) * bodyB->m_invInertia[0] +
              (row[-1] * row[-1]) * bodyA->m_invInertia[0]));
        row[6] = invMass;
        row[2] = f1 / invMass;

        row[-2] = ((pB2 - pA2) * basis[0] +
                   ((pB1 - pA1) * basis[-1] + (pB0 - pA0) * basis[-2])) * f2;

        row += 0xc;
        basis += 4;
        rowBase = thisRow + 0xc;
    } while (--remaining != 0);

    // (the do/while above runs exactly 3 times; see the count handling)
}

// Header of a chain schema: size and type word, link count, two user words, then n + 1 accumulator offsets.
struct hkBallSocketChainHeader_s010a_d020
{
    union { int m_word; struct { unsigned short m_type; unsigned short m_size; }; };
    int m_numLinks;
    float m_d0;
    float m_d1;
    int m_accumOffsets[1];
};
struct hkBallSocketChainOutput_s010a_d020
{
    char* m_buffer;
    hkBallSocketChainHeader_s010a_d020* m_header;
};

// @ 0x010ad020
extern "C" void hkConstraintBuildJacobianAndSetData_160(int n, float d0, float d1, float tau, const int* accumOffsets, const char* accumBase,
                                                        const hk1Lin2AngJacobian_s010a_bb90* jac, void* rec, hkBallSocketChainOutput_s010a_d020* out)
{
    hkBallSocketChainHeader_s010a_d020* header = out->m_header;
    const int* src = accumOffsets;
    const int numOffsets = n + 1;
    header->m_d0 = d0;
    header->m_d1 = d1;
    header->m_numLinks = n;
    header->m_word = ((numOffsets + 4) << 18) | 0xb18;
    int* dst = header->m_accumOffsets;
    for (int i = numOffsets; i > 0; --i)
        *dst++ = *src++;
    const int blockBytes = n * 0x90;
    hkChainBuildBlocks(header->m_accumOffsets, (hkChainBlock*)out->m_buffer, n, tau, jac, accumBase, blockBytes);
    out->m_buffer += n * 0x10 + blockBytes + 0x10;
    out->m_header = (hkBallSocketChainHeader_s010a_d020*)((char*)out->m_header + header->m_size);
}

// One link of the scalar chain solver: a block-tridiagonal row, factored in place.
struct hkScalarChainBlock_s010a_c550
{
    float m_lower;
    float m_invDiag;
    float m_upper;
};
static __forceinline float getDiag_s010a_c550(const hk1Lin2AngJacobian_s010a_bb90& jac, const hkVelocityAccumulator_s010a_bb90& accA,
                                              const hkVelocityAccumulator_s010a_bb90& accB)
{
    hkVector4_s010a_bb90 ang0; setMul4(ang0, jac.m_angular[0], jac.m_angular[0]);
    hkVector4_s010a_bb90 ang1; setMul4(ang1, jac.m_angular[1], jac.m_angular[1]);
    mul4(ang0, accA.m_invMasses);
    mul4(ang1, accB.m_invMasses);
    setAdd4(ang0, ang1, ang0);
    const float linear = accA.m_invMasses.w + accB.m_invMasses.w + _HK_REAL_EPSILON;
    const float angular = horizontalAdd3(ang0);
    return linear + angular;
}

// @ 0x010ac550
static void hkScalarChainBuildBlocks(const hk1Lin2AngJacobian_s010a_bb90* jac, hkScalarChainBlock_s010a_c550* blocks, int numLinks,
                                     float tau, const int* accumOffsets, const char* accumBase, int blockBytes)
{
    const int* offsets = accumOffsets;
    hkScalarChainBlock_s010a_c550* block = blocks;
    float prevCoupling = 0.0f;
    float prevUpper = 0.0f;
    for (int k = 0; k < numLinks; ++k, ++offsets, ++block)
    {
        const int* next = offsets + 1;
        const hkVelocityAccumulator_s010a_bb90& accB = *(const hkVelocityAccumulator_s010a_bb90*)(accumBase + next[0]);
        const hkVelocityAccumulator_s010a_bb90& accA = *(const hkVelocityAccumulator_s010a_bb90*)(accumBase + next[-1]);
        const float diag = getDiag_s010a_c550(jac[k], accA, accB) + tau;
        float coupling = 0.0f;
        if (k < numLinks - 1)
            getNonDiagShared(coupling, jac[k], jac[k + 1], accB);
        block->m_lower = prevCoupling;
        block->m_invDiag = diag - prevUpper * prevCoupling;
        block->m_invDiag = max2(block->m_invDiag, _HK_REAL_EPSILON);
        block->m_upper = coupling / block->m_invDiag;
        prevUpper = block->m_upper;
        prevCoupling = coupling;
    }
}

struct hkScalarChainHeader_s010a_d0b0
{
    union { int m_word; struct { unsigned short m_type; unsigned short m_size; }; };
    int m_numLinks;
    float m_d0;
    float m_d1;
    int m_accumOffsets[1];
};
struct hkScalarChainOutput_s010a_d0b0
{
    char* m_buffer;
    hkScalarChainHeader_s010a_d0b0* m_header;
};

// @ 0x010ad0b0
extern "C" void hkConstraintBuildJacobianAndSetData_16(int n, float d0, float d1, float tau, const int* accumOffsets, const char* accumBase,
                                                       const hk1Lin2AngJacobian_s010a_bb90* jac, void* rec, hkScalarChainOutput_s010a_d0b0* out)
{
    hkScalarChainHeader_s010a_d0b0* header = out->m_header;
    const int* src = accumOffsets;
    const int numOffsets = n + 1;
    header->m_d0 = d0;
    header->m_d1 = d1;
    header->m_numLinks = n;
    header->m_word = ((numOffsets + 4) << 18) | 0xa17;
    int* dst = header->m_accumOffsets;
    for (int i = numOffsets; i > 0; --i)
        *dst++ = *src++;
    const int blockBytes = n * sizeof(hkScalarChainBlock_s010a_c550);
    hkScalarChainBuildBlocks(jac, (hkScalarChainBlock_s010a_c550*)out->m_buffer, n, tau, header->m_accumOffsets, accumBase, blockBytes);
    // n + 1 floats follow the n blocks; the end is rounded up to 16 bytes.
    out->m_buffer = (char*)(((unsigned)((float*)out->m_buffer + (n + 1)) + blockBytes + 15) & ~15);
    out->m_header = (hkScalarChainHeader_s010a_d0b0*)((char*)out->m_header + header->m_size);
}

// @ 0x010ad140
hkMatrix6::hkMatrix6(const hkMatrix6& o)
{
    hkReal* dst = &m_m[0][0].m_col0.x;
    const hkReal* src = &o.m_m[0][0].m_col0.x;
    int n = 4;
    do {
        dst[0]  = src[0];
        dst[1]  = src[1];
        dst[2]  = src[2];
        dst[3]  = src[3];
        dst[4]  = src[4];
        dst[5]  = src[5];
        dst[6]  = src[6];
        dst[7]  = src[7];
        dst[8]  = src[8];
        dst[9]  = src[9];
        dst[10] = src[10];
        dst[11] = src[11];
        dst += 0xc;
        src += 0xc;
    } while (--n);
}

// @ 0x010ad1c0
extern "C" void hkPoweredChain_ApplyMotorStatesToRows(hkPoweredChainMotorInfo* motorInfo, char notLastRow, hkMatrix6* a, hkMatrix6* b)
{
    if (motorInfo->m_motorStates == 0)
        return;

    if ((motorInfo->m_motorStates & 3) != 0) {
        hkReal* p = &a->m_m[0][0].m_col0.x;
        *(volatile hkReal*)&p[0x60/4] = 0.0f; *(volatile hkReal*)&p[0x70/4] = 0.0f; *(volatile hkReal*)&p[0x80/4] = 0.0f;
        *(volatile hkReal*)&p[0x90/4] = 0.0f; *(volatile hkReal*)&p[0xa0/4] = 0.0f; *(volatile hkReal*)&p[0xb0/4] = 0.0f;
        p[0x90/4] = 1.0f;
        if (notLastRow != 0) {
            hkReal* q = &b->m_m[0][0].m_col0.x;
            q[0x60/4] = 0.0f; q[0x70/4] = 0.0f; q[0x80/4] = 0.0f;
            q[0x90/4] = 0.0f; q[0xa0/4] = 0.0f; q[0xb0/4] = 0.0f;
        }
    }
    if ((motorInfo->m_motorStates & 0xc) != 0) {
        hkReal* p = &a->m_m[0][0].m_col0.x;
        *(volatile hkReal*)&p[0x64/4] = 0.0f; *(volatile hkReal*)&p[0x74/4] = 0.0f; *(volatile hkReal*)&p[0x84/4] = 0.0f;
        *(volatile hkReal*)&p[0x94/4] = 0.0f; *(volatile hkReal*)&p[0xa4/4] = 0.0f; *(volatile hkReal*)&p[0xb4/4] = 0.0f;
        p[0xa4/4] = 1.0f;
        if (notLastRow != 0) {
            hkReal* q = &b->m_m[0][0].m_col0.x;
            q[0x64/4] = 0.0f; q[0x74/4] = 0.0f; q[0x84/4] = 0.0f;
            q[0x94/4] = 0.0f; q[0xa4/4] = 0.0f; q[0xb4/4] = 0.0f;
        }
    }
    if ((motorInfo->m_motorStates & 0x30) != 0) {
        hkReal* p = &a->m_m[0][0].m_col0.x;
        *(volatile hkReal*)&p[0x68/4] = 0.0f; *(volatile hkReal*)&p[0x78/4] = 0.0f; *(volatile hkReal*)&p[0x88/4] = 0.0f;
        *(volatile hkReal*)&p[0x98/4] = 0.0f; *(volatile hkReal*)&p[0xa8/4] = 0.0f; *(volatile hkReal*)&p[0xb8/4] = 0.0f;
        p[0xb8/4] = 1.0f;
        if (notLastRow != 0) {
            hkReal* q = &b->m_m[0][0].m_col0.x;
            q[0x68/4] = 0.0f; q[0x78/4] = 0.0f; q[0x88/4] = 0.0f;
            q[0x98/4] = 0.0f; q[0xa8/4] = 0.0f; q[0xb8/4] = 0.0f;
        }
    }
}

// @ 0x010ad2d0
extern "C" void hkPoweredChain_DisableMotorInMatrixRow_NextConstraint(hkPoweredChainMotorInfo* motorInfo, hkMatrix6* prevOffDiagonal)
{
    if (motorInfo->m_motorStates == 0)
        return;
    hkReal* p = &prevOffDiagonal->m_m[0][0].m_col0.x;
    if ((motorInfo->m_motorStates & 3) != 0) {
        p[0x3c/4] = 0.0f; p[0x38/4] = 0.0f; p[0x34/4] = 0.0f; p[0x30/4] = 0.0f;
        p[0x9c/4] = 0.0f; p[0x98/4] = 0.0f; p[0x94/4] = 0.0f; p[0x90/4] = 0.0f;
    }
    if ((motorInfo->m_motorStates & 0xc) != 0) {
        p[0x4c/4] = 0.0f; p[0x48/4] = 0.0f; p[0x44/4] = 0.0f; p[0x40/4] = 0.0f;
        p[0xac/4] = 0.0f; p[0xa8/4] = 0.0f; p[0xa4/4] = 0.0f; p[0xa0/4] = 0.0f;
    }
    if ((motorInfo->m_motorStates & 0x30) != 0) {
        p[0x5c/4] = 0.0f; p[0x58/4] = 0.0f; p[0x54/4] = 0.0f; p[0x50/4] = 0.0f;
        p[0xbc/4] = 0.0f; p[0xb8/4] = 0.0f; p[0xb4/4] = 0.0f; p[0xb0/4] = 0.0f;
    }
}

// @ 0x010adab0
void __cdecl hkPoweredChain_CalculateVelocities(int *param_1,int param_2)
{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *local_574;
  float *local_570;
  float *local_56c;
  int local_55c;
  int local_554;
  
  local_570 = (float *)param_1[4];
  local_56c = (float *)param_1[5];
  local_554 = 0;
  if (0 < param_1[1]) {
    local_55c = 0;
    pfVar10 = local_570 + 0x12;
    pfVar11 = local_56c + 0xe;
    local_574 = (float *)(param_2 + 8);
    do {
      iVar14 = param_1[7];
      piVar5 = (int *)(param_1[6] + local_554 * 4);
      iVar7 = *piVar5;
      iVar12 = iVar7 + iVar14;
      iVar13 = piVar5[1] + iVar14;
      pfVar1 = (float *)(iVar12 + 0x40);
      pfVar2 = (float *)(iVar12 + 0x50);
      pfVar3 = (float *)(iVar13 + 0x40);
      pfVar4 = (float *)(iVar13 + 0x50);
      fVar6 = *(float*)&param_1[2] * *(float *)(*param_1 + 0x40);
      fVar8 = *(float*)&param_1[3];
      local_574[-2] =
           *(float*)&param_1[2] * pfVar10[-0xf] -
           (((((*(float *)(iVar13 + 0x58) * pfVar10[-8] + *(float *)(iVar12 + 0x58) * pfVar10[-0xc])
              + (*(float *)(iVar12 + 0x48) - *(float *)(iVar13 + 0x48)) * pfVar10[-0x10]) * fVar6 +
             (((*(float *)(iVar13 + 0x28) - *(float *)(iVar13 + 0x58)) * pfVar10[-8] +
              (*(float *)(iVar12 + 0x28) - *(float *)(iVar12 + 0x58)) * pfVar10[-0xc]) +
             ((*(float *)(iVar12 + 0x18) - *(float *)(iVar12 + 0x48)) -
             (*(float *)(iVar13 + 0x18) - *(float *)(iVar13 + 0x48))) * pfVar10[-0x10]) * fVar8) +
            (((*(float *)(iVar13 + 0x54) * pfVar10[-9] + *(float *)(iVar12 + 0x54) * pfVar10[-0xd])
             + (*(float *)(iVar12 + 0x44) - *(float *)(iVar13 + 0x44)) * pfVar10[-0x11]) * fVar6 +
            (((*(float *)(iVar13 + 0x24) - *(float *)(iVar13 + 0x54)) * pfVar10[-9] +
             (*(float *)(iVar12 + 0x24) - *(float *)(iVar12 + 0x54)) * pfVar10[-0xd]) +
            ((*(float *)(iVar12 + 0x14) - *(float *)(iVar12 + 0x44)) -
            (*(float *)(iVar13 + 0x14) - *(float *)(iVar13 + 0x44))) * pfVar10[-0x11]) * fVar8)) +
           (((*pfVar4 * pfVar10[-10] + *pfVar2 * pfVar10[-0xe]) + (*pfVar1 - *pfVar3) * *local_570)
            * fVar6 +
           fVar8 * (((*(float *)(iVar13 + 0x20) - *pfVar4) * pfVar10[-10] +
                    (*(float *)(iVar12 + 0x20) - *pfVar2) * pfVar10[-0xe]) +
                   ((*(float *)(iVar7 + 0x10 + iVar14) - *(float *)(iVar12 + 0x40)) -
                   (*(float *)(iVar13 + 0x10) - *pfVar3)) * *local_570)));
      fVar6 = *(float*)&param_1[2] * *(float *)(*param_1 + 0x40);
      fVar8 = *(float*)&param_1[3];
      local_574[-1] =
           *(float*)&param_1[2] * pfVar10[-3] -
           (((((*pfVar4 * pfVar10[2] + *pfVar2 * pfVar10[-2]) + (*pfVar1 - *pfVar3) * pfVar10[-6]) *
              fVar6 + fVar8 * (((*(float *)(iVar13 + 0x20) - *pfVar4) * pfVar10[2] +
                               (*(float *)(iVar12 + 0x20) - *pfVar2) * pfVar10[-2]) +
                              ((*(float *)(iVar12 + 0x10) - *pfVar1) -
                              (*(float *)(iVar13 + 0x10) - *pfVar3)) * pfVar10[-6])) +
            ((((*(float *)(iVar13 + 0x28) - *(float *)(iVar13 + 0x58)) * pfVar10[4] +
              (*(float *)(iVar12 + 0x28) - *(float *)(iVar12 + 0x58)) * *pfVar10) +
             ((*(float *)(iVar12 + 0x18) - *(float *)(iVar12 + 0x48)) -
             (*(float *)(iVar13 + 0x18) - *(float *)(iVar13 + 0x48))) * pfVar10[-4]) * fVar8 +
            fVar6 * ((*(float *)(iVar12 + 0x48) - *(float *)(iVar13 + 0x48)) * pfVar10[-4] +
                    (*(float *)(iVar13 + 0x58) * pfVar10[4] + *(float *)(iVar12 + 0x58) * *pfVar10))
            )) + ((((*(float *)(iVar13 + 0x24) - *(float *)(iVar13 + 0x54)) * pfVar10[3] +
                   (*(float *)(iVar12 + 0x24) - *(float *)(iVar12 + 0x54)) * pfVar10[-1]) +
                  ((*(float *)(iVar12 + 0x14) - *(float *)(iVar12 + 0x44)) -
                  (*(float *)(iVar13 + 0x14) - *(float *)(iVar13 + 0x44))) * pfVar10[-5]) * fVar8 +
                 ((*(float *)(iVar12 + 0x44) - *(float *)(iVar13 + 0x44)) * pfVar10[-5] +
                 (*(float *)(iVar13 + 0x54) * pfVar10[3] + *(float *)(iVar12 + 0x54) * pfVar10[-1]))
                 * fVar6));
      fVar6 = *(float*)&param_1[2] * *(float *)(*param_1 + 0x40);
      fVar8 = *(float*)&param_1[3];
      *local_574 = *(float*)&param_1[2] * pfVar10[9] -
                   (((((*pfVar4 * pfVar10[0xe] + *pfVar2 * pfVar10[10]) +
                      (*pfVar1 - *pfVar3) * pfVar10[6]) * fVar6 +
                     fVar8 * (((*(float *)(iVar13 + 0x20) - *pfVar4) * pfVar10[0xe] +
                              (*(float *)(iVar12 + 0x20) - *pfVar2) * pfVar10[10]) +
                             ((*(float *)(iVar12 + 0x10) - *pfVar1) -
                             (*(float *)(iVar13 + 0x10) - *pfVar3)) * pfVar10[6])) +
                    (fVar6 * ((*(float *)(iVar13 + 0x58) * pfVar10[0x10] +
                              *(float *)(iVar12 + 0x58) * pfVar10[0xc]) +
                             (*(float *)(iVar12 + 0x48) - *(float *)(iVar13 + 0x48)) * pfVar10[8]) +
                    fVar8 * (((*(float *)(iVar13 + 0x28) - *(float *)(iVar13 + 0x58)) *
                              pfVar10[0x10] +
                             (*(float *)(iVar12 + 0x28) - *(float *)(iVar12 + 0x58)) * pfVar10[0xc])
                            + ((*(float *)(iVar12 + 0x18) - *(float *)(iVar12 + 0x48)) -
                              (*(float *)(iVar13 + 0x18) - *(float *)(iVar13 + 0x48))) * pfVar10[8])
                    )) + (((*(float *)(iVar13 + 0x54) * pfVar10[0xf] +
                           *(float *)(iVar12 + 0x54) * pfVar10[0xb]) +
                          (*(float *)(iVar12 + 0x44) - *(float *)(iVar13 + 0x44)) * pfVar10[7]) *
                          fVar6 + fVar8 * (((*(float *)(iVar13 + 0x24) - *(float *)(iVar13 + 0x54))
                                            * pfVar10[0xf] +
                                           (*(float *)(iVar12 + 0x24) - *(float *)(iVar12 + 0x54)) *
                                           pfVar10[0xb]) +
                                          ((*(float *)(iVar12 + 0x14) - *(float *)(iVar12 + 0x44)) -
                                          (*(float *)(iVar13 + 0x14) - *(float *)(iVar13 + 0x44))) *
                                          pfVar10[7])));
      local_574[1] = 0.0;
      fVar8 = *(float *)(param_1[9] + 0x10 + local_55c);
      iVar14 = param_1[9] + local_55c;
      fVar9 = fVar8 * *(float *)(*param_1 + 0x40);
      fVar6 = *(float *)(iVar14 + 0x14);
      local_574[2] = fVar8 * pfVar11[-7] -
                     ((((*pfVar4 * pfVar11[-10] + *pfVar2 * *local_56c) * fVar9 +
                       ((*(float *)(iVar13 + 0x20) - *pfVar4) * pfVar11[-10] +
                       (*(float *)(iVar12 + 0x20) - *pfVar2) * *local_56c) * fVar6) +
                      (fVar9 * (*(float *)(iVar13 + 0x58) * pfVar11[-8] +
                               *(float *)(iVar12 + 0x58) * pfVar11[-0xc]) +
                      fVar6 * ((*(float *)(iVar13 + 0x28) - *(float *)(iVar13 + 0x58)) * pfVar11[-8]
                              + (*(float *)(iVar12 + 0x28) - *(float *)(iVar12 + 0x58)) *
                                pfVar11[-0xc]))) +
                     (fVar9 * (*(float *)(iVar13 + 0x54) * pfVar11[-9] +
                              *(float *)(iVar12 + 0x54) * pfVar11[-0xd]) +
                     fVar6 * ((*(float *)(iVar13 + 0x24) - *(float *)(iVar13 + 0x54)) * pfVar11[-9]
                             + (*(float *)(iVar12 + 0x24) - *(float *)(iVar12 + 0x54)) *
                               pfVar11[-0xd])));
      fVar6 = *(float *)(iVar14 + 0x28) * *(float *)(*param_1 + 0x40);
      fVar8 = *(float *)(iVar14 + 0x2c);
      local_574[3] = *(float *)(iVar14 + 0x28) * pfVar11[1] -
                     ((((*pfVar4 * pfVar11[-2] + *pfVar2 * pfVar11[-6]) * fVar6 +
                       ((*(float *)(iVar13 + 0x20) - *pfVar4) * pfVar11[-2] +
                       (*(float *)(iVar12 + 0x20) - *pfVar2) * pfVar11[-6]) * fVar8) +
                      (fVar6 * (*(float *)(iVar13 + 0x58) * *pfVar11 +
                               *(float *)(iVar12 + 0x58) * pfVar11[-4]) +
                      fVar8 * ((*(float *)(iVar13 + 0x28) - *(float *)(iVar13 + 0x58)) * *pfVar11 +
                              (*(float *)(iVar12 + 0x28) - *(float *)(iVar12 + 0x58)) * pfVar11[-4])
                      )) + (fVar6 * (*(float *)(iVar13 + 0x54) * pfVar11[-1] +
                                    *(float *)(iVar12 + 0x54) * pfVar11[-5]) +
                           fVar8 * ((*(float *)(iVar13 + 0x24) - *(float *)(iVar13 + 0x54)) *
                                    pfVar11[-1] +
                                   (*(float *)(iVar12 + 0x24) - *(float *)(iVar12 + 0x54)) *
                                   pfVar11[-5])));
      fVar6 = *(float *)(iVar14 + 0x40) * *(float *)(*param_1 + 0x40);
      local_570 = local_570 + 0x24;
      local_56c = local_56c + 0x18;
      pfVar10 = pfVar10 + 0x24;
      local_55c = local_55c + 0x4c;
      fVar8 = *(float *)(iVar14 + 0x44);
      local_554 = local_554 + 1;
      local_574[4] = *(float *)(iVar14 + 0x40) * pfVar11[9] -
                     ((((*pfVar4 * pfVar11[6] + *pfVar2 * pfVar11[2]) * fVar6 +
                       ((*(float *)(iVar13 + 0x20) - *pfVar4) * pfVar11[6] +
                       (*(float *)(iVar12 + 0x20) - *pfVar2) * pfVar11[2]) * fVar8) +
                      (fVar6 * (*(float *)(iVar13 + 0x58) * pfVar11[8] +
                               *(float *)(iVar12 + 0x58) * pfVar11[4]) +
                      fVar8 * ((*(float *)(iVar13 + 0x28) - *(float *)(iVar13 + 0x58)) * pfVar11[8]
                              + (*(float *)(iVar12 + 0x28) - *(float *)(iVar12 + 0x58)) * pfVar11[4]
                              ))) +
                     (fVar6 * (*(float *)(iVar13 + 0x54) * pfVar11[7] +
                              *(float *)(iVar12 + 0x54) * pfVar11[3]) +
                     fVar8 * ((*(float *)(iVar13 + 0x24) - *(float *)(iVar13 + 0x54)) * pfVar11[7] +
                             (*(float *)(iVar12 + 0x24) - *(float *)(iVar12 + 0x54)) * pfVar11[3])))
      ;
      local_574[5] = 0.0;
      pfVar11 = pfVar11 + 0x18;
      local_574 = local_574 + 8;
    } while (local_554 < param_1[1]);
  }
  return;
}

// @ 0x010aed40
void _hkPoweredChain_RestoreVelocityValue(int i, int k, const unsigned char* d, hkReal* out)
{
    const int*           idx = *(const int* const*)(d + 0x18);
    const unsigned char* ref = *(const unsigned char* const*)(d + 0x1c);
    const unsigned char* P   = ref + idx[i];
    const unsigned char* Q   = ref + idx[i + 1];

    const unsigned char* row = *(const unsigned char* const*)(d + 0x24) + i * 0x4c;
    const hkReal*        T   = (const hkReal*)(row + k * 24);
    const hkReal*        m   = (const hkReal*)(*(const unsigned char* const*)(d + 0x14) + (k + 3 * i) * 32);

    hkVector4_s010a_ed40 a;                                    // body-A pivot displacement
    a.x = *(const hkReal*)(P + 0x20) - *(const hkReal*)(P + 0x50);
    a.y = *(const hkReal*)(P + 0x24) - *(const hkReal*)(P + 0x54);
    a.z = *(const hkReal*)(P + 0x28) - *(const hkReal*)(P + 0x58);

    hkVector4_s010a_ed40 b;                                    // body-B pivot displacement
    b.x = *(const hkReal*)(Q + 0x20) - *(const hkReal*)(Q + 0x50);
    b.y = *(const hkReal*)(Q + 0x24) - *(const hkReal*)(Q + 0x54);
    b.z = *(const hkReal*)(Q + 0x28) - *(const hkReal*)(Q + 0x58);

    hkVector4_s010a_ed40 p;                                    // A reference (P + 0x50)
    p.x = *(const hkReal*)(P + 0x50);
    p.y = *(const hkReal*)(P + 0x54);
    p.z = *(const hkReal*)(P + 0x58);
    p.w = *(const hkReal*)(P + 0x5c);

    hkVector4_s010a_ed40 q;                                    // B reference (Q + 0x50)
    q.x = *(const hkReal*)(Q + 0x50);
    q.y = *(const hkReal*)(Q + 0x54);
    q.z = *(const hkReal*)(Q + 0x58);
    q.w = *(const hkReal*)(Q + 0x5c);

    // (a, b) projected through the row rotation, plus the (p, q) terms and the
    // stored row offset T[4] / T[5].
    hkReal v = (a.x * m[0] + b.x * m[4])
             + (a.y * m[1] + b.y * m[5])
             + (a.z * m[2] + b.z * m[6])
             + (p.z * m[4] + q.x * m[6])
             + (p.z * m[2])
             + (p.w * m[5] + p.y * m[1])
             + T[4] - T[5];

    out[i * 8 + k + 4] = v;
}

// @ 0x010aef10
void _hkPoweredChain_AccumulateConstraintVelocities(hkPoweredChainSolverInfo* info, hkVector8* velocities)
{
    const int     n     = info->m_numConstraints;
    const hkReal* basis = info->m_matrices;
    const hkVector8* pivots = info->m_velocities + 1;

    hkVector4_s010a_ed40& lin = velocities->m_lin;
    hkVector4_s010a_ed40& ang = velocities->m_ang;
    lin.x = lin.y = lin.z = lin.w = 0.0f;
    ang.x = ang.y = ang.z = ang.w = 0.0f;

    for (int i = n - 1; i >= 0; --i)
    {
        const hkReal* m = basis + i * 8;                    // 0x20 bytes per row
        const hkVector4_s010a_ed40& v = pivots[i].m_lin;    // constraint pivot/velocity

        // Rotate the constraint's pivot velocity into chain space.
        hkVector4_s010a_ed40 r;
        r.x = v.x * m[0x10] + v.y * m[4] + v.z * m[0];
        r.y = v.x * m[0x14] + v.y * m[5] + v.z * m[1];
        r.z = v.x * m[0x18] + v.y * m[6] + v.z * m[2];
        r.w = 0.0f;

        hkVector4_s010a_ed40 s;
        s.x = v.x * m[0x40] + v.y * m[0x50] + v.z * m[0x30];
        s.y = v.x * m[0x44] + v.y * m[0x54] + v.z * m[0x34];
        s.z = v.x * m[0x48] + v.y * m[0x58] + v.z * m[0x38];
        s.w = 0.0f;

        lin.x += r.x; lin.y += r.y; lin.z += r.z;
        ang.x += s.x; ang.y += s.y; ang.z += s.z;
        ang.w += m[0x154] * m[0x178] + m[0x168] * m[0x158];
    }
}

// @ 0x010af330
extern "C" void _hkPoweredChain_ScanAndDisableMotors(const unsigned char* chain, int* outConstraint, int* outMotor, hkReal* outValue) throw(...)
{
    const int            n      = *(const int*)(chain + 4);
    const unsigned char* flags  = *(const unsigned char* const*)(chain + 0x24);
    const unsigned char* basis  = *(const unsigned char* const*)(chain + 0x20);
    const unsigned char* pivots = *(const unsigned char* const*)(chain + 0x28) + 0x20;

    hkReal best      = -1.0f;                        // [esp + 0x0c]
    int    bestCon   = -1;                           // [esp + 0x14]
    int    bestMotor = -1;                           // [esp + 0x18]

    hkVector4_s010a_ed40 ang = { 0.0f, 0.0f, 0.0f, 0.0f };      // [esp + 0x20]
    hkVector4_s010a_ed40 lin = { 0.0f, 0.0f, 0.0f, 0.0f };      // [esp + 0x30]

    for (int i = n - 1; i >= 0; --i)
    {
        const unsigned char* b = basis + i * 0x3c0;
        const hkReal*        v = (const hkReal*)(pivots + i * 0x20);

        // Row's angular velocity error (columns at +0x180 .. +0x1b8).
        ang.x = v[0] * (*(const hkReal*)(b + 0x1b0)) + v[1] * (*(const hkReal*)(b + 0x1a0)) + v[2] * (*(const hkReal*)(b + 0x180));
        ang.y = v[0] * (*(const hkReal*)(b + 0x1b4)) + v[1] * (*(const hkReal*)(b + 0x1a4)) + v[2] * (*(const hkReal*)(b + 0x184));
        ang.z = v[0] * (*(const hkReal*)(b + 0x1b8)) + v[1] * (*(const hkReal*)(b + 0x1a8)) + v[2] * (*(const hkReal*)(b + 0x188));

        lin.x = v[0] * (*(const hkReal*)(b + 0x190)) + v[1] * (*(const hkReal*)(b + 0x1a0)) + v[2] * (*(const hkReal*)(b + 0x1b0));
        lin.y = v[0] * (*(const hkReal*)(b + 0x194)) + v[1] * (*(const hkReal*)(b + 0x1a4)) + v[2] * (*(const hkReal*)(b + 0x1b4));
        lin.z = v[0] * (*(const hkReal*)(b + 0x198)) + v[1] * (*(const hkReal*)(b + 0x1a8)) + v[2] * (*(const hkReal*)(b + 0x1b8));

        // The stored velocity is subtracted (vectors at v - 0x18 / v - 8).
        const hkReal* prev = v - 8;
        hkReal ex = ang.x - prev[0], ey = ang.y - prev[1], ez = ang.z - prev[2];
        hkReal fx = lin.x - prev[3], fy = lin.y - prev[4], fz = lin.z - prev[5];

        const unsigned char status = flags[i * 0x4c];

        if ((status & 0x03) == 0)
        {
            hkReal d = (*(const hkReal*)(b + 0x188) * 2.0f - ex) - (*(const hkReal*)(b + 0x184) * 2.0f - fy);
            if (!(d < best)) { }
            if (d >= best) { best = d; bestCon = i; bestMotor = 0; }
        }
        if ((status & 0x0c) == 0)
        {
            hkReal d = (*(const hkReal*)(b + 0x1a0) * 2.0f - ey) - (*(const hkReal*)(b + 0x19c) * 2.0f - fx);
            if (d >= best) { best = d; bestCon = i; bestMotor = 1; }
        }
        if ((status & 0x30) == 0)
        {
            hkReal d = (*(const hkReal*)(b + 0x1b8) * 2.0f - ez) - (*(const hkReal*)(b + 0x1b4) * 2.0f - fz);
            if (d >= best) { best = d; bestCon = i; bestMotor = 2; }
        }
    }

    if (bestCon < 0)
        return;

    unsigned char*       row = (unsigned char*)flags + bestCon * 0x4c;
    const hkReal*        lim = (const hkReal*)(row + bestMotor * 0x18);
    unsigned int         bits = (best > lim[1]) ? 3u : 1u;
    unsigned int         shift = (unsigned int)bestMotor * 2u;
    unsigned char        mask = (unsigned char)(3u << shift);

    *row = (unsigned char)((*row & ~mask) | ((unsigned char)bits << shift));
    *outConstraint = bestCon;
    *outMotor = bestMotor;
    (void)outValue;
}

// @ 0x010af750
extern "C" void hkPoweredChain_ScanAndEnableMotors(const hkPoweredChainSolverInfo_s010a_f750* info, int* constraintIndexOut, int* motorIndexOut)
{
    int bestConstraint = -1;
    int bestMotor = -1;
    hkReal maxError = 0.0f;

    // Back substitution: vel[i] = velocities[i+1] - m2[i] * vel[i+1], starting from a zero vector.
    hkVector8_s010a_f750 velNext2;
    hkVector8_s010a_f750 velNext;
    velNext.setZero8();
    hkVector8_s010a_f750 vel;
    int i = info->m_numConstraints - 1;
    {
        hkVector8_s010a_f750 tmp;
        tmp._setMul6(info->m_matrices[i].m_m2, velNext);
        vel.setSub8(info->m_velocities[i + 1], tmp);
    }

    for (; i >= 0; i--) {
        velNext2 = velNext;
        velNext = vel;

        if (i >= 1) {
            hkVector8_s010a_f750 tmp;
            tmp._setMul6(info->m_matrices[i - 1].m_m2, velNext);
            vel.setSub8(info->m_velocities[i], tmp);
        } else {
            vel.setZero8();
        }

        hkMatrix6_s010a_f750 lower;
        if (i >= 1)
            _hkMatrix6SetTranspose(lower, info->m_matrices[i - 1].m_m4);
        else
            lower.setIdentity();

        // Resulting velocity of constraint i.
        hkVector8_s010a_f750 result;
        result._setMul6(lower, vel);
        {
            hkVector8_s010a_f750 tmp;
            tmp._setMul6(info->m_matrices[i].m_m3, velNext);
            result.add8(tmp);
            tmp._setMul6(info->m_matrices[i].m_m4, velNext2);
            result.add8(tmp);
        }

        hkPoweredChainMotorInfo_s010a_f750* motorInfo = &info->m_motorInfo[i];
        int motorStates = motorInfo->m_motorStates;
        for (int j = 0; j < 3; j++) {
            int state = (motorStates >> (j * 2)) & 3;
            if (state == MOTOR_AT_LOWER_LIMIT || state == MOTOR_AT_UPPER_LIMIT) {
                const int* offsets = &info->m_accumulatorOffsets[i];
                const hkPoweredChainAccumulator* accA =
                    (const hkPoweredChainAccumulator*)(info->m_accumulatorsBase + offsets[0]);
                const hkPoweredChainAccumulator* accB =
                    (const hkPoweredChainAccumulator*)(info->m_accumulatorsBase + offsets[1]);
                const hkPoweredChainJacobianRow& jac = info->m_jacobians[i * 3 + j];
                const hkPoweredChainMotorParams& motor = motorInfo->m_motors[j];
                hkReal tau = motor.m_tau;

                hkVector4_s010a_f750 deltaA; deltaA.setSub4(accA->m_angularVel, accA->m_originalAngularVel);
                hkVector4_s010a_f750 deltaB; deltaB.setSub4(accB->m_angularVel, accB->m_originalAngularVel);
                hkVector4_s010a_f750 origA = accA->m_originalAngularVel;
                hkVector4_s010a_f750 origB = accB->m_originalAngularVel;

                hkVector4_s010a_f750 deltaVel; deltaVel.setMul4(deltaA, jac.m_angularA);
                deltaVel.addMul4(deltaB, jac.m_angularB);
                hkVector4_s010a_f750 origVel; origVel.setMul4(origA, jac.m_angularA);
                origVel.addMul4(origB, jac.m_angularB);

                hkVector4_s010a_f750 sum;
                sum.setMul4(tau * info->m_params->m_tauScale, origVel);
                sum.addMul4(motor.m_damping, deltaVel);
                hkReal target = tau * jac.m_angularB.w - sum.horizontalAdd3();
                hkReal current = result.m_ang(j);

                bool violated;
                if (state == MOTOR_AT_LOWER_LIMIT)
                    violated = current <= target;
                else
                    violated = current >= target;
                if (violated) {
                    hkReal error = hkMath_fabs(current - target);
                    if (error > maxError) {
                        maxError = error;
                        bestConstraint = i;
                        bestMotor = j;
                    }
                }
            }
        }
    }

    if (bestConstraint >= 0) {
        hkUint8_s010a_f750& states = info->m_motorInfo[bestConstraint].m_motorStates;
        int shift = bestMotor * 2;
        states = (hkUint8_s010a_f750)((states & ~(3 << shift)) | (MOTOR_ENABLED << shift));
        *constraintIndexOut = bestConstraint;
        *motorIndexOut = bestMotor;
    }
}

// Globals this file owns
extern "C" unsigned char g_016e5094[4] = {0};   // 0x016e5094
extern "C" unsigned char g_016e5098[4] = {0};   // 0x016e5098
extern "C" unsigned char g_016e509c[4] = {0};   // 0x016e509c
extern "C" unsigned char g_016e50a0[4] = {0};   // 0x016e50a0
extern "C" unsigned char g_016e50a4[4] = {0};   // 0x016e50a4
extern "C" unsigned char g_016e50a8[4] = {0};   // 0x016e50a8
extern "C" unsigned char g_016e50ac[4] = {0};   // 0x016e50ac
extern "C" unsigned char g_016e50b4[4] = {0};   // 0x016e50b4
extern "C" unsigned char g_016e50b8[4] = {0};   // 0x016e50b8
extern "C" unsigned char g_016e50bc[4] = {0};   // 0x016e50bc
extern "C" unsigned char g_016e50c0[4] = {0};   // 0x016e50c0
extern "C" unsigned char g_016e50c4[4] = {0};   // 0x016e50c4
extern "C" unsigned char g_016e50c8[4] = {0};   // 0x016e50c8
extern "C" unsigned char g_016e50cc[4] = {0};   // 0x016e50cc
extern "C" unsigned char g_016e5090[4] = {0};   // 0x016e5090
extern "C" unsigned char g_016e50b0[4] = {0};   // 0x016e50b0
extern "C" unsigned char g_016e50d0[4] = {0};   // 0x016e50d0
