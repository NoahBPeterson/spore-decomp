// Slice s01099cd0 -- Havok 3.1 hkDiscreteSimulation collide machinery.
//
// 01099cd0  hkDiscreteSimulation::collideEntitiesBroadPhaseDiscrete (static: entities, n, world)
// 0109a200  hkDiscreteSimulation::stepCollide (unnamed in pdb; ecx = simulation, (world, stepInfo))
// 0109a6a0  hkDiscreteSimulation::reintegrateAndRecollideEntities (virtual)
//
// Flags: /vc71 /O2 /MD /Gy /EHsc /TP
#include "types.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long index, void* value);

typedef float    hkReal;
typedef uint8_t  hkUint8;
typedef uint16_t hkUint16;
typedef uint32_t hkUint32;
typedef int32_t  hkInt32;

// ---- monitor-stream TLS (same globals the neighbouring slice uses) ------------------------------
extern volatile unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern volatile unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern unsigned long g_hkThreadMemoryTls;                    // 0x016e4174
extern hkUint8* g_hkMemory;                                  // 0x016e4178 (hkMemory::s_instance)

#define HK_RDTSC() hk_rdtsc()
__forceinline hkUint32 hk_rdtsc() { hkUint32 t_; __asm { rdtsc } __asm { mov t_, eax } return t_; }

// "Lt<name>" begin command: {cmd, time0, time1, subMonitor}
struct hkMonitorCommand { const char* m_command; hkUint32 m_time0; hkUint32 m_time1; const char* m_sub; };
// plain begin/end command: {cmd, time0, time1}
struct hkMonitorEnd { const char* m_command; hkUint32 m_time0; hkUint32 m_time1; };

// The timers read the end of the stream first, then where it is now.
__forceinline void hkTimerBegin(const char* command, const char* subMonitor)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end) {
        hkMonitorCommand* current = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        current->m_command = command;
        current->m_sub = subMonitor;
        current->m_time0 = HK_RDTSC();
        TlsSetValue(g_hkMonitorStreamCurrentTls, current + 1);
    }
}
__forceinline void hkTimerCommand(const char* command)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end) {
        hkMonitorEnd* current = (hkMonitorEnd*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        current->m_command = command;
        current->m_time0 = HK_RDTSC();
        TlsSetValue(g_hkMonitorStreamCurrentTls, current + 1);
    }
}
#define HK_TIMER_BEGIN2(cmd, sub) hkTimerBegin(cmd, sub)
#define HK_TIMER_BEGIN1(cmd) hkTimerCommand(cmd)
#define HK_TIMER_END1() hkTimerCommand(DAT_0143cd94)

extern const char DAT_0143cd94[];
extern const char DAT_0149cc34[];

// ---- thread memory ------------------------------------------------------------------------------
class hkThreadMemory {
public:
    virtual void vslot00();
    virtual void vslot04();
    virtual void vslot08();
    virtual void* onStackOverflow(int nbytes);   // +0x0c
    virtual void onStackUnderflow(void* p);      // +0x10
    hkUint8 pad04[0x20 - 0x04];
    char*   m_stackCurrent;                      // +0x20
    char*   m_stackPrev;                         // +0x24
    char*   m_stackBase;                         // +0x28
    char*   m_stackEnd;                          // +0x2c
    void  deallocateChunk(void* p, int nbytes, int memClass);   // 0x0107db10
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

template <typename T> __forceinline T* hkAllocateStack(int n)
{
    hkThreadMemory& memory = hkThreadMemory::getInstance();
    int size = (n * (int)sizeof(T) + 0x10) & ~0xf;
    char* current = memory.m_stackCurrent;
    char* next = current + size;
    if ((hkUint32)next <= (hkUint32)memory.m_stackEnd) {
        memory.m_stackCurrent = next;
        return (T*)current;
    }
    return (T*)memory.onStackOverflow(size);
}
template <typename T> __forceinline void hkDeallocateStack(T* p)
{
    hkThreadMemory& memory = hkThreadMemory::getInstance();
    memory.m_stackCurrent = (char*)p;
    if ((char*)p == memory.m_stackBase)
        memory.onStackUnderflow(p);
}

template <typename T> class hkArray {
public:
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
    T*  m_data;               // +0x00
    int m_size;               // +0x04
    int m_capacityAndFlags;   // +0x08
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
    __forceinline ~hkArray()
    {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
            hkThreadMemory::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & CAPACITY_MASK) * (int)sizeof(T), 0x14);
    }
};

// An array that starts in the thread's stack memory.
template <typename T> class hkLocalArray : public hkArray<T> {
public:
    T* m_localMemory;         // +0x0c
    __forceinline hkLocalArray(int capacity)
    {
        this->m_data = hkAllocateStack<T>(capacity);
        this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = this->m_data;
    }
    __forceinline ~hkLocalArray() { hkDeallocateStack(m_localMemory); }
};

// ---- broad phase --------------------------------------------------------------------------------
struct hkBroadPhaseHandle_s010cbaa0;
struct hkBroadPhaseHandlePair_s010cbaa0 { hkBroadPhaseHandle_s010cbaa0* m_a; hkBroadPhaseHandle_s010cbaa0* m_b; };
struct hkBroadPhaseHandlePair_d0b0;
class hkCollidableCollidableFilter_d0b0;
struct hkAabb { float m_min[4]; float m_max[4]; };

// hkWorld::m_broadPhaseDispatcher (+0x68)
class hkTypedBroadPhaseDispatcher_d0b0 {
public:
    void removePairs(hkBroadPhaseHandlePair_d0b0* deletedPairs, int numDeletedPairs) const;             // 0x010cc480
    void addPairs(hkBroadPhaseHandlePair_d0b0* newPairs, int numNewPairs,
                  const hkCollidableCollidableFilter_d0b0* filter) const;                               // 0x010cc410
    static void removeDuplicates(hkArray<hkBroadPhaseHandlePair_s010cbaa0>& newPairs,
                                 hkArray<hkBroadPhaseHandlePair_s010cbaa0>& deletedPairs);              // 0x010cc560
};

// hkMemory: only the byte counts read here
struct hkMemoryUsage {
    hkUint8 pad00[0x04];
    int     m_status;           // +0x04  1 when an allocation would pass the limit
    int     m_memoryLimit;      // +0x08
    hkUint8 pad0c[0x14 - 0x0c];
    int     m_usedInChunks;     // +0x14
    hkUint8 pad18[0x28 - 0x18];
    int     m_usedInBlocks;     // +0x28
    __forceinline int getAvailable() const
    {
        int used = m_usedInBlocks + m_usedInChunks;
        return m_memoryLimit <= used ? 0 : m_memoryLimit - used;
    }
};

// ---- world / entity -----------------------------------------------------------------------------
struct hkStepInfo {
    hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime;
    hkStepInfo() {}
    __forceinline hkStepInfo(hkReal startTime, hkReal endTime)
    {
        m_startTime = startTime;
        m_endTime = endTime;
        m_deltaTime = endTime - startTime;
        m_invDeltaTime = (m_deltaTime == 0.0f) ? 0.0f : 1.0f / m_deltaTime;
    }
};

class hkMotion {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void setStepInfo(float* p);       // +0x0c
};

class hkShape {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void getAabb(const void* localToWorld, float tolerance, hkAabb& out) const;   // +0x0c
};

struct hkCollidable {
    hkShape* m_shape;                 // +0x00
    int      m_shapeKey;              // +0x04
    void*    m_motion;                // +0x08
    hkUint8  pad0c[0x14 - 0x0c];
    hkUint8  m_broadPhaseHandle[8];   // +0x14
};

class hkEntity {
public:
    hkUint8      pad00[0x1c];
    hkCollidable m_collidable;        // +0x1c
    hkUint8      pad38[0x58 - 0x38];
    hkMotion*    m_motion;            // +0x58
};

class hkBroadPhase {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void updateAabbs(hkBroadPhaseHandle_s010cbaa0** objects, const hkAabb* aabbs, int numObjects,
                             hkArray<hkBroadPhaseHandlePair_s010cbaa0>& newPairs,
                             hkArray<hkBroadPhaseHandlePair_s010cbaa0>& deletedPairs);   // +0x1c
};

struct hkCollisionInputView {
    hkUint8 pad00[0x08];
    hkReal  m_tolerance;           // +0x08
};
struct hkCollisionFilterView {
    hkUint8 pad00[0x08];
    void*   m_collidableFilter;    // +0x08  the hkCollidableCollidableFilter base
};

class hkWorld {
public:
    hkUint8 pad00[0x0c];
    hkReal  m_field0c;      // +0x0c
    hkReal  m_field10;      // +0x10
    hkReal  m_field14;      // +0x14
    hkReal  m_field18;      // +0x18
    hkUint8 pad1c[0x38 - 0x1c];
    void*   m_islands;      // +0x38
    int     m_numIslands;   // +0x3c
    hkUint8 pad40[0x64 - 0x40];
    hkBroadPhase* m_broadPhase;     // +0x64
    hkTypedBroadPhaseDispatcher_d0b0* m_broadPhaseDispatcher;   // +0x68
    hkUint8 pad6c[0x78 - 0x6c];
    void*   m_simPtr;       // +0x78
    hkCollisionFilterView* m_filter;   // +0x7c
    hkUint8 pad80[0x88 - 0x80];
    int     m_field88;      // +0x88
    int     m_field8c;      // +0x8c
    hkUint8 pad90[0x94 - 0x90];
    char    m_field94;      // +0x94
    hkUint8 pad95[0x2e8 - 0x95];
    int     m_broadPhaseUpdateSize; // +0x2e8

    void executePendingOperations();   // 0x01082bf0
    void reportError(void* msg);       // 0x010829d0
};

struct hkDiscreteSimulation {
    virtual void vslot00();                                                              // +0x0
    virtual void vslot04();                                                              // +0x4
    virtual void vslot08();                                                              // +0x8
    virtual void reintegrateAndRecollideEntities(hkEntity** entities, int n, hkWorld* world); // +0xc
    virtual void collideEntitiesDiscrete(hkEntity** entities, int n, hkWorld* world, const hkStepInfo& info); // +0x10
    static void collideEntitiesBroadPhaseDiscrete(hkEntity** entities, int n, hkWorld* world); // 0x01099cd0
    void stepCollide(hkWorld* world, const hkStepInfo& info);                            // 0x0109a200
    void FUN_01099be0(hkEntity** entities, int n, void* sim, void* fn);                  // 0x01099be0
};

// ---- out-of-slice helpers ------------------------------------------------------------------------
extern "C" void FUN_010995d0();
extern "C" void backStepMotionState(int startTime, void* motionPlus10);   // 0x0120a260
extern "C" void hkLs_invalidateTimsOfEntity(hkEntity* e, void* sim);      // 0x010a3890
extern "C" void FUN_010cc560(void* a, void* b);                           // 0x010cc560
extern "C" void FUN_010fc700(void* a, void* b);                           // 0x010fc700
extern "C" void FUN_0109f7e0(void* a, void* b, const void* c);            // 0x0109f7e0
extern "C" void FUN_0109f6c0(void* a, const void* b);                     // 0x0109f6c0

// =================================================================================================
// @ 0x01099cd0
void __cdecl hkDiscreteSimulation::collideEntitiesBroadPhaseDiscrete(hkEntity** entities, int numEntities, hkWorld* world)
{
    HK_TIMER_BEGIN2("LtBroadPhase", "InitMem");

    hkLocalArray<hkBroadPhaseHandlePair_s010cbaa0> newPairs(world->m_broadPhaseUpdateSize);
    hkLocalArray<hkBroadPhaseHandlePair_s010cbaa0> deletedPairs(world->m_broadPhaseUpdateSize);

    hkAabb* aabbs = hkAllocateStack<hkAabb>(numEntities);
    hkBroadPhaseHandle_s010cbaa0** handles = hkAllocateStack<hkBroadPhaseHandle_s010cbaa0*>(numEntities);

    float tolerance = ((hkCollisionInputView*)world->m_simPtr)->m_tolerance * 0.5f;

    HK_TIMER_BEGIN1("StCalcAabbs");
    {
        hkEntity** entity = entities;
        hkBroadPhaseHandle_s010cbaa0** handle = handles;
        hkAabb* aabb = aabbs;
        for (int i = numEntities - 1; i >= 0; --i) {
            hkCollidable* collidable = &(*entity)->m_collidable;
            *handle = (hkBroadPhaseHandle_s010cbaa0*)&collidable->m_broadPhaseHandle;
            collidable->m_shape->getAabb(collidable->m_motion, tolerance, *aabb);
            ++aabb;
            ++entity;
            ++handle;
        }
    }

    HK_TIMER_BEGIN1("St3AxisSweep");
    world->m_broadPhase->updateAabbs(handles, aabbs, numEntities, newPairs, deletedPairs);

    hkDeallocateStack(handles);
    hkDeallocateStack(aabbs);

    if (newPairs.m_size + deletedPairs.m_size > 0) {
        HK_TIMER_BEGIN1("StRemoveDup");
        hkTypedBroadPhaseDispatcher_d0b0::removeDuplicates(newPairs, deletedPairs);

        HK_TIMER_BEGIN1("StRemoveAgt");
        world->m_broadPhaseDispatcher->removePairs((hkBroadPhaseHandlePair_d0b0*)deletedPairs.m_data, deletedPairs.m_size);

        // 0x280 bytes for each new agent
        hkMemoryUsage* memory = (hkMemoryUsage*)g_hkMemory;
        if (newPairs.m_size * 0x280 > memory->getAvailable()) {
            memory->m_status = 1;
            HK_TIMER_END1();
            return;
        }

        HK_TIMER_BEGIN1("StAddAgt");
        const hkCollidableCollidableFilter_d0b0* filter =
            world->m_filter ? (const hkCollidableCollidableFilter_d0b0*)&world->m_filter->m_collidableFilter : 0;
        world->m_broadPhaseDispatcher->addPairs((hkBroadPhaseHandlePair_d0b0*)newPairs.m_data, newPairs.m_size, filter);
    }
    HK_TIMER_END1();
}

// @ 0x0109a200
void hkDiscreteSimulation::stepCollide(hkWorld* world, const hkStepInfo& stepInfo)
{
    HK_TIMER_BEGIN2("LtSimulate", "Collide");

    *(hkStepInfo*)((char*)this + 0x170) = stepInfo;
    void* p = world->m_simPtr;
    *(hkStepInfo*)((char*)p + 0x10) = stepInfo;
    *(float*)((char*)this + 0x2a4) = *(float*)((char*)this + 0x2b0) * (float)stepInfo.m_deltaTime;
    *(float*)((char*)this + 0x2a8) = (float)*(int*)((char*)this + 0x2ac) * (float)stepInfo.m_invDeltaTime;
    ++world->m_field8c;

    for (int i = 0; i < world->m_numIslands; ++i) {
        void* island = *(void**)((char*)world->m_islands + i * 4);
        hkDiscreteSimulation::collideEntitiesBroadPhaseDiscrete(
            *(hkEntity***)((char*)island + 0x3c), *(int*)((char*)island + 0x40), world);
        if (*(int*)(g_hkMemory + 4) == 1) {
            if (--world->m_field8c == 0 && world->m_field88 != 0 && world->m_field94 == 0)
                world->executePendingOperations();
            HK_TIMER_END1();
            return;
        }
    }

    if (--world->m_field8c == 0 && world->m_field88 != 0 && world->m_field94 == 0)
        world->executePendingOperations();

    ++world->m_field8c;
    for (int i = 0; i < world->m_numIslands; ++i) {
        void* island = *(void**)((char*)world->m_islands + i * 4);
        void* sim = world->m_simPtr;
        HK_TIMER_BEGIN1("TtNarrowPhase");
        *(int*)((char*)sim + 0x28) = *(int*)sim + 0x1a50;
        *((hkUint8*)sim + 0xc) = 0;
        FUN_010fc700((char*)island + 0x4c, sim);
        HK_TIMER_END1();
        if (*(int*)(g_hkMemory + 4) == 1) {
            if (--world->m_field8c == 0 && world->m_field88 != 0 && world->m_field94 == 0)
                world->executePendingOperations();
            HK_TIMER_END1();
            return;
        }
        if (*(int*)((char*)this + 0x154) != 0) {
            HK_TIMER_BEGIN1("TtIslandPostCollideCb");
            FUN_0109f7e0(this, island, &stepInfo);
            HK_TIMER_END1();
        }
    }

    if (--world->m_field8c == 0 && world->m_field88 != 0 && world->m_field94 == 0)
        world->executePendingOperations();

    if (*(int*)((char*)this + 0x13c) != 0) {
        HK_TIMER_BEGIN1("StPostCollideCB");
        FUN_0109f6c0(this, &stepInfo);
        HK_TIMER_END1();
    }
    HK_TIMER_END1();
}
