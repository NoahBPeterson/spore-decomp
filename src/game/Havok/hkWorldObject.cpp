// src/game/Havok/hkWorldObject.cpp -- split out of _at_01080000.cpp. File name from evidence: Havok names each source file after its class (hkWorldObject).
// Object file: Havok/_at_01080000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef094[];
extern "C" char g_14a1808[];
extern "C" char g_14a181c[];

#include "game/types.h"
#include "hkVector4.h"
#include <stddef.h>
#include <math.h>
#include <new>
#include "hkThreadMemory.h"



// ---- items of slice s01082350 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
extern "C" unsigned __int64 __rdtsc();
extern "C" void* _AddressOfReturnAddress(void);
extern unsigned long g_hkThreadMemoryTlsIndex;       // 0x16e4174
extern unsigned long g_hkTimerCur;     // 0x16e42a4  current write pointer (TLS)
extern unsigned long g_hkTimerEnd;     // 0x16e42a8  end of the stream (TLS)
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_AddressOfReturnAddress)
typedef double hkX87Real;
typedef float hkReal;
class hkQuaternion_s0108_2350 {  // x y z w
    public: float m_vec[4];
    uint32_t set(const class hkRotation_s0108_2350& r);
    void toQuatImpl(const class hkRotation_s0108_2350& r);
};
class hkRotation_s0108_2350 {  // 3 columns of 4 floats (col*4+row)
    public: float m_el[12];
    void set(const hkQuaternion_s0108_2350& q);
    uint32_t toQuat() const;
};
enum { HK_ARRAY_FLAG_MASK = 0x3fffffff, HK_ARRAY_DONT_DEALLOCATE = (int)0x80000000 };
struct hkArrayUtil_s0107 { static void _reserveMore(void* arr, int elemSize); };
static inline hkThreadMemory* getThreadMemory() { return (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex); }
template <typename T>
class hkArray { public:
    T* m_data; int m_size; int m_capacityAndFlags;
    void pushBack(const T& t) {
        if (m_size == (m_capacityAndFlags & HK_ARRAY_FLAG_MASK)) hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
        m_data[m_size] = t;
        m_size = m_size + 1;
    }
    void quickFree() {
        if (m_capacityAndFlags & HK_ARRAY_DONT_DEALLOCATE)
            return;
        getThreadMemory()->deallocateChunk(m_data, (m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * (int)sizeof(T), 0x14);
    }
    int indexOf(const T& t) const {
        int i = 0;
        while (i < m_size) { if (m_data[i] == t) return i; ++i; }
        return -1;
    }
};
class hkMemory { public: static hkMemory* s_instance; private: public:
    virtual void* allocateChunk(int nbytes, int memClass);
virtual void s1();
virtual void s2();
virtual void s3();
    virtual void* allocateObject(int nbytes, int memClass);
    virtual void deallocateObject(void* p, int nbytes, int memClass);
    int m_pad[3];
    int m_stat14;   // +0x14 (read by the memory watchdog check)
    int m_pad2[3];
    int m_stat28;   // +0x28
};
#define HK_CLASS_ALLOC(MEMCLASS) \
    static void* operator new(size_t sz) { void* p = hkMemory::s_instance->allocateObject((int)sz, MEMCLASS); \
        *(uint16_t*)((char*)p + 4) = (uint16_t)sz; return p; } \
    static void operator delete(void* p) { hkMemory::s_instance->deallocateObject(p, *(uint16_t*)((char*)p + 4), MEMCLASS); }
class hkReferencedObject_s0108_2350 { public:
    uint16_t m_memSizeAndFlags;
    uint16_t m_referenceCount;
    hkReferencedObject_s0108_2350() : m_referenceCount(1) {}
    virtual ~hkReferencedObject_s0108_2350() {}
    virtual void calcStatistics(class hkStatisticsCollector* c) const {}
    void addReference() { if (m_memSizeAndFlags != 0) m_referenceCount = (uint16_t)(m_referenceCount + 1); }   // 0x01082590
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            m_referenceCount = (uint16_t)(m_referenceCount - 1);
            if (m_referenceCount == 0) delete this;
        }
    }
};
__declspec(noinline) void hkQuaternion_s0108_2350::toQuatImpl(const hkRotation_s0108_2350& r)
{
    const float* m = r.m_el;
    float q[4];
    hkX87Real trace = ((hkX87Real)m[5] + m[0]) + m[10];
    if (trace > 0.0f) {
        hkX87Real root = sqrt(trace + 1.0f);
        hkX87Real scale = 0.5f / root;
        q[0] = (float)(((hkX87Real)m[6] - m[9]) * scale);
        q[1] = (float)(((hkX87Real)m[8] - m[2]) * scale);
        q[2] = (float)(((hkX87Real)m[1] - m[4]) * scale);
        q[3] = (float)(root * 0.5f);
    } else {
        static const int nxt[3] = { 1, 2, 0 };
        int i = 0;
        if (m[5] > m[0]) i = 1;
        if (m[10] > m[i * 5]) i = 2;
        int j = nxt[i];
        int k = nxt[j];
        hkX87Real root = sqrt(((hkX87Real)m[i * 5] - ((hkX87Real)m[k * 5] + m[j * 5])) + 1.0f);
        hkX87Real scale = 0.5f / root;
        q[i] = (float)(root * 0.5f);
        q[3] = (float)(((hkX87Real)m[k + 4 * j] - m[j + 4 * k]) * scale);
        q[j] = (float)(((hkX87Real)m[i + 4 * j] + m[j + 4 * i]) * scale);
        q[k] = (float)(((hkX87Real)m[i + 4 * k] + m[k + 4 * i]) * scale);
    }
    m_vec[0] = q[0];
    m_vec[1] = q[1];
    m_vec[2] = q[2];
    m_vec[3] = q[3];
}
class hkShape_s0108_8960 : public hkReferencedObject_s0108_2350 { public:};
class hkStatisticsCollector { public:
virtual void s0();
virtual void s1();
    virtual void addArray(const char* name, int elemSize, const void* ptr, int usedBytes, int allocatedBytes);   // +8
    virtual void addReferencedObject(const char* name, int a, const void* obj);                                    // +0xc
};
struct hkPropertyValue_s0108_2350 { uint32_t m_lo, m_hi; };       // 64-bit payload
class hkProperty_s0108_2350 { public: uint32_t m_key; uint32_t m_alignmentPadding; hkPropertyValue_s0108_2350 m_value; };   // 0x10
class hkTypedBroadPhaseHandle_s0108_2350 { public: uint32_t m_id; uint8_t m_type; int8_t m_ownerOffset; int16_t m_objectQualityType; uint32_t m_collisionFilterInfo;  // 0xc
    hkTypedBroadPhaseHandle_s0108_2350() {}
    hkTypedBroadPhaseHandle_s0108_2350(int type) { m_type = (uint8_t)type; m_id = 0; m_collisionFilterInfo = 0; m_ownerOffset = 0x7f; }
    void setOwner(void* owner) { uintptr_t offset = (uintptr_t)owner - (uintptr_t)this; m_ownerOffset = (int8_t)offset; }
};
class hkCdBody_s0108_2350 { public:                                     // size 0x10
    hkShape_s0108_8960* m_shape;                                  // +0x00
    uint32_t m_shapeKey;                               // +0x04
    void* m_motion;                                    // +0x08
    void* m_parent;                                    // +0x0c
    hkCdBody_s0108_2350() {}
    hkCdBody_s0108_2350(const hkShape_s0108_8960* shape, void* motion)
    {
        m_motion = motion;
        m_parent = 0;
        m_shapeKey = 0xffffffffu;
        m_shape = (hkShape_s0108_8960*)shape;
    }
};
class hkLinkedCollidable_s0108_2350 : public hkCdBody_s0108_2350 { public:   // size 0x30
    int m_ownerOffset;                                 // +0x10
    hkTypedBroadPhaseHandle_s0108_2350 m_broadPhaseHandle;        // +0x14
    float m_allowedPenetrationDepth;                   // +0x20
    hkArray<void*[2]> m_collisionEntries;              // +0x24  (8-byte entries)
    hkLinkedCollidable_s0108_2350() {}
    hkLinkedCollidable_s0108_2350(const hkShape_s0108_8960* shape, int type)
        : hkCdBody_s0108_2350(shape, 0), m_ownerOffset(0), m_broadPhaseHandle(type)
    {
        m_broadPhaseHandle.setOwner(this);
        m_collisionEntries.m_capacityAndFlags = HK_ARRAY_DONT_DEALLOCATE;
        m_collisionEntries.m_data = 0;
        m_collisionEntries.m_size = 0;
    }
    void setOwner(void* owner) { m_ownerOffset = (int)((char*)owner - (char*)this); }
};
class hkMultiThreadLock_s0108_2350 { public: uint32_t m_threadId; int m_lockCount;
    hkMultiThreadLock_s0108_2350() : m_threadId(0xffffffd1u), m_lockCount(0) {}
};
class hkBool_s0108_2350
{
public:
    hkBool_s0108_2350(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
private:
    char m_bool;
};
class hkWorldObject_s0108_8960 : public hkReferencedObject_s0108_2350 { public:
    void* m_world;                                     // +0x08
    void* m_userData;                                  // +0x0c
    const char* m_name;                                // +0x10
    hkMultiThreadLock_s0108_2350 m_multithreadLock;               // +0x14
    hkLinkedCollidable_s0108_2350 m_collidable;                   // +0x1c
    hkArray<hkProperty_s0108_2350> m_properties;                  // +0x4c

    hkWorldObject_s0108_8960(const hkShape_s0108_8960* shape, int broadPhaseType);
    explicit hkWorldObject_s0108_8960(int finishLoadedFlag);      // hkFinishLoadedObjectFlag ctor
    ~hkWorldObject_s0108_8960();
    virtual void calcStatistics(hkStatisticsCollector* c) const;
    virtual void slot2() {}
    virtual void* getMotionState() = 0;
    virtual void slot4() = 0;

    void addProperty(uint32_t key, hkPropertyValue_s0108_2350 value);
    hkPropertyValue_s0108_2350 editProperty(uint32_t key, hkPropertyValue_s0108_2350 value);
};
struct hkSolverInfo_s0108_2350 {
    float m_one;                       // +0x00
    float m_tau;                       // +0x04
    float m_damping;                   // +0x08
    float m_frictionTau;               // +0x0c
    float pad10[8];                    // +0x10 .. +0x2f
    hkVector4 m_integrateVelocityFactor;      // +0x30
    hkVector4 m_invIntegrateVelocityFactor;   // +0x40
    float m_dampDivTau;                // +0x50
    float m_tauDivDamp;                // +0x54
    float m_dampDivFrictionTau;        // +0x58
    float m_frictionTauDivDamp;        // +0x5c
    void setTauAndDamping(hkReal tau, hkReal damping);
};
struct hkMultithreadConfig {
    int m_canCpuTakeSpuTasks;
    uint8_t m_splitConstraintSolvingJob;
    hkMultithreadConfig();
};
struct hkTimerEntry3 { const char* name; uint32_t time; uint32_t pad; };                       // 12 bytes on x86
struct hkTimerEntry4 { const char* name; uint32_t time; uint32_t pad; const char* name2; };    // 16 bytes on x86
static inline bool hkTimerHasRoom()
{
    uintptr_t end = (uintptr_t)TlsGetValue(g_hkTimerEnd);
    uintptr_t cur = (uintptr_t)TlsGetValue(g_hkTimerCur);
    return cur < end;
}
static inline void hkTimerSplit(const char* name)
{
    if (hkTimerHasRoom()) {
        hkTimerEntry3* p = (hkTimerEntry3*)TlsGetValue(g_hkTimerCur);
        p->name = name;
        p->time = (uint32_t)__rdtsc();
        TlsSetValue(g_hkTimerCur, p + 1);
    }
}
static inline void hkTimerBeginList(const char* name, const char* name2)
{
    if (hkTimerHasRoom()) {
        hkTimerEntry4* p = (hkTimerEntry4*)TlsGetValue(g_hkTimerCur);
        p->name = name;
        p->name2 = name2;
        p->time = (uint32_t)__rdtsc();
        TlsSetValue(g_hkTimerCur, p + 1);
    }
}
class hkEntity_s0108_2350; class hkPhantom_s0108_2350; class hkWorld_s0108_2350; class hkSimulationIsland_s0108_2350;
struct hkBroadPhase; class hkCollisionFilter_s0108_2350; struct hkProcessCollisionInput_s0108_2350; struct hkRayHitCollector;
struct hkCdPointCollector; struct hkCollidable; struct hkWorldRayCastInput; struct hkLinearCastInput_s0108_2350;
struct hkWorldMemoryWatchDog { char pad[8]; int m_memoryLimit; virtual void s0(); virtual void s1(); virtual void freeMemory(hkWorld_s0108_2350* w); };
struct hkWorldOperationQueue;
struct hkWorldDeletionListener_s0108_2350;
struct hkSimulation { virtual void s0(); virtual void s1(); virtual int stepDeltaTime(hkWorld_s0108_2350* w, hkReal physicsDeltaTime, hkReal frameDeltaTime); };
enum hkEntityActivation { HK_ENTITY_ACTIVATION_DO_NOT_ACTIVATE = 0, HK_ENTITY_ACTIVATION_DO_ACTIVATE = 1 };
struct hkWorldOperationBase { uint8_t m_type; void* m_object; int m_arg; };   // queued op record
struct hkWorldOperationPrefix { uint8_t m_type; void* m_object; };
class hkWorld_s0108_2350 : public hkReferencedObject_s0108_2350 { public:
    hkSimulation* m_simulation;                        // +0x08
    uint32_t pad0c[9];                                 // +0x0c..0x2f
    void* m_fixedIsland;                               // +0x30
    void* m_fixedRigidBody;                            // +0x34
    hkArray<hkSimulationIsland_s0108_2350*> m_activeSimulationIslands;     // +0x38
    uint32_t pad44[6];                                 // +0x44..0x5b
    void* m_maintenanceMgr;                            // +0x5c
    hkWorldMemoryWatchDog* m_memoryWatchDog;           // +0x60
    hkBroadPhase* m_broadPhase;                        // +0x64
    uint32_t pad68[4];                                 // +0x68..0x77
    hkProcessCollisionInput_s0108_2350* m_collisionInput;         // +0x78
    hkCollisionFilter_s0108_2350* m_collisionFilter;              // +0x7c
    void* m_collisionDispatcher;                       // +0x80
    hkWorldOperationQueue* m_pendingOperations;        // +0x84
    int m_pendingOperationsCount;                      // +0x88
    int m_lockCount;                                   // +0x8c
    int m_lockCountForPhantoms;                        // +0x90
    uint8_t m_blockExecutingPendingOperations;         // +0x94
    uint8_t m_criticalOperationsAllowed;               // +0x95
    uint16_t pad96[23];                                // +0x96..0xc3
    int m_simulationType;                              // +0xc4
    uint32_t m_lastEntityUid;                          // +0xc8
    hkArray<hkPhantom_s0108_2350*> m_phantoms;                    // +0xcc
    uint32_t padd8[12];                                // +0xd8..0x107
    hkArray<hkWorldDeletionListener_s0108_2350*> m_worldDeletionListeners;   // +0x108

    hkEntity_s0108_2350* addEntity(hkEntity_s0108_2350* entity, hkEntityActivation initialActivationState);
    uint8_t removeEntity(hkEntity_s0108_2350* entity);
    hkPhantom_s0108_2350* addPhantom(hkPhantom_s0108_2350* phantom);
    void castRay(const hkWorldRayCastInput& input, hkRayHitCollector& output) const;
    void linearCast(const hkCollidable* collA, const hkLinearCastInput_s0108_2350& input,
                    hkCdPointCollector& castCollector, hkCdPointCollector* startCollector) const;
    int stepDeltaTime(hkReal physicsDeltaTime);
    void executePendingOperations();
    void removeWorldDeletionListener(hkWorldDeletionListener_s0108_2350* l);
    int calcMaxIslandSizeEstimate() const;
};
class hkMotion_s0108_2350 { public: char pad[0x10]; char m_motionState[1]; };    // hkMotionState starts at +0x10
class hkEntity_s0108_2350 : public hkWorldObject_s0108_8960 { public:
    hkMotion_s0108_2350* m_motion;                                // +0x58
    uint32_t pad5c[28];                                // +0x5c..0xcb
    uint32_t m_uid;                                    // +0xcc
};
class hkPhantom_s0108_2350 : public hkWorldObject_s0108_8960 { public:
    void firePhantomAdded();                           // 0x0108e370
    // hkPhantom virtual slots after the four hkWorldObject ones (used by hkWorld_updatePhantomOverlap, 0x01082910)
    virtual void slot5() = 0;
    virtual void addOverlappingCollidable(hkLinkedCollidable_s0108_2350* c) = 0;                          // slot 6 (+0x18)
    virtual hkBool_s0108_2350 isOverlappingCollidableAdded(const hkLinkedCollidable_s0108_2350* c) = 0;              // slot 7 (+0x1c)
    virtual void removeOverlappingCollidable(hkLinkedCollidable_s0108_2350* c) = 0;                       // slot 8 (+0x20)
};
void hkSweptTransformUtil_setTimeInformation(float a, float b, hkMotion_s0108_2350* motionState);      // ?setTimeInformation@hkSweptTransformUtil@@YAXMMAAVhkMotionState@@@Z
struct hkWorldOperationUtil {
    static void addEntitySI(hkWorld_s0108_2350*, hkEntity_s0108_2350*, hkEntityActivation);   // 0x109fb70
    static void addEntityBP(hkWorld_s0108_2350*, hkEntity_s0108_2350*);                       // 0x10a0be0
    static void removeEntityBP(hkWorld_s0108_2350*, hkEntity_s0108_2350*);                    // 0x10a0e20
    static void removeEntitySI(hkWorld_s0108_2350*, hkEntity_s0108_2350*);                    // 0x10a03c0 (FUN_)
    static void addPhantomBP(hkWorld_s0108_2350*, hkPhantom_s0108_2350*);                     // 0x10a0d10
};
struct hkWorldCallbackUtil {
    static void fireEntityAdded(hkWorld_s0108_2350*, hkEntity_s0108_2350*);                   // 0x109ebc0
    static void fireEntityRemoved(hkWorld_s0108_2350*, hkEntity_s0108_2350*);                 // 0x109ec50
    static void firePhantomAdded(hkWorld_s0108_2350*, hkPhantom_s0108_2350*);                 // 0x109ed70
};
struct hkEntityCallbackUtil {
    static void fireEntityAdded(hkEntity_s0108_2350*);                             // 0x109e730
    static void fireEntityRemoved(hkEntity_s0108_2350*);                           // 0x109ea00
};
struct hkWorldOperationQueue {
    void queueOperation(const hkWorldOperationBase& op);                // 0x109afe0
    void queuePhantomOperation(const hkWorldOperationPrefix& op);       // 0x109afe0
    void executeAllPending();                                           // 0x109b490
};
void hkSimulation_removeEntity(hkSimulation* sim, hkEntity_s0108_2350* e);         // 0x10a08b0
void hkWorldObject_removeReference(hkWorldObject_s0108_8960* o);                   // 0x109ae60
struct hkWorldRayCaster {
    const void* vtbl_;
    uint32_t pad[15];
    void* m_a;                                          // +0x40 zeroed by the constructor
    void* m_b;                                          // +0x44 zeroed by the constructor
    hkWorldRayCaster() { m_a = 0; m_b = 0; }
    void castRay(hkBroadPhase& bp, const hkWorldRayCastInput& input, const hkCollisionFilter_s0108_2350* filter,
                 char* unused, hkRayHitCollector& collector);
    virtual void addBroadPhaseHandle() {}
};
struct hkNullContactMgr {
virtual void s0();
virtual void s1();
    virtual uint16_t addContactPoint(int a, int b, int c, int d);       // 0x010829e0
    virtual uint32_t processRequest(int a, int b, int c, int d, int e, int f, int g);  // 0x01082a00
};
class hkWorldLinearCaster { public:
    const void* vtbl_;
    uint32_t pad[15];
    float m_shapeInputTolerance;                        // +0x40 = 2^-23 (0x34000000)
    uint32_t pad2[3];
    virtual void addBroadPhaseHandle() {}
    void linearCast(const hkBroadPhase& bp, const hkCollidable* collA, const hkLinearCastInput_s0108_2350& input,
                    const void* filter, const hkProcessCollisionInput_s0108_2350* collisionInput, void* config,
                    hkCdPointCollector& castCollector, hkCdPointCollector* startCollector);
};
struct hkProcessCollisionInput_s0108_2350 { char pad[0x20]; void* m_config; };
class hkSimulationIsland_s0108_2350 { public:
    uint32_t pad[3];
    int m_c;      // +0x0c
    int m_d;      // +0x10
    int m_a;      // +0x14
    int m_b;      // +0x18
};
struct hkContactMgrFactory : hkReferencedObject_s0108_2350 { };
struct hkNullContactMgrFactory : hkContactMgrFactory {
    hkNullContactMgr* m_nullContactMgr_slot;                // embedded mgr (vptr) lives at +8
    uint16_t m_pad0c, m_type;
    HK_CLASS_ALLOC(4)
    virtual hkNullContactMgr* createContactMgr(int a, int b, int c);   // 0x01082ce0 returns this+8
    virtual ~hkNullContactMgrFactory() {}
    void* deletingDtor(unsigned flags);                     // 0x01082cf0 (scalar deleting destructor body)
};
class hkCollidableCollidableFilter_s0108_2350
{ public:
    virtual void s0();
    virtual hkBool_s0108_2350 isCollisionEnabled(const class hkLinkedCollidable_s0108_2350& a, const class hkLinkedCollidable_s0108_2350& b) const = 0;   // slot 1
};
class hkShapeCollectionFilter_s0108_2350 {
    public: virtual void s0();
    virtual hkBool_s0108_2350 isCollisionEnabled(const void* a, const void* b, const void* bContainer, uint32_t bKey) const = 0;
};
class hkRayShapeCollectionFilter_s0108_2350 {
    public: virtual void s0();
    virtual hkBool_s0108_2350 isCollisionEnabled(const void* input, const void* collection, uint32_t key) const = 0;
};
class hkRayCollidableFilter_s0108_2350 {
    public: virtual void s0();
    virtual hkBool_s0108_2350 isCollisionEnabled(const void* input, const hkLinkedCollidable_s0108_2350& c) const = 0;
};
class hkCollisionFilter_s0108_2350 : public hkReferencedObject_s0108_2350, public hkCollidableCollidableFilter_s0108_2350, public hkShapeCollectionFilter_s0108_2350, public hkRayShapeCollectionFilter_s0108_2350, public hkRayCollidableFilter_s0108_2350 { public:
    hkCollisionFilter_s0108_2350() {}
};
struct hkNullCollisionFilter : hkCollisionFilter_s0108_2350
{
    hkNullCollisionFilter();                                                                    // 0x01082D20
    virtual hkBool_s0108_2350 isCollisionEnabled(const hkLinkedCollidable_s0108_2350& a, const hkLinkedCollidable_s0108_2350& b) const;
};
class hkCollisionDispatcher_s0108_2350 { public:
    void registerContactMgrFactory(hkContactMgrFactory* f, int responseType);   // 0x010ccbd0
};
hkContactMgrFactory* hkSimpleConstraintContactMgr_Factory_create(hkWorld_s0108_2350* w);       // 0x108d850 ctor
hkContactMgrFactory* hkReactiveContactMgr_Factory_create(hkWorld_s0108_2350* w);               // 0x109e6a0 ctor
// ---- items of slice s01082350 end

// 0x010825a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s010825a0/s010825a0.cpp
void hkWorldObject_s0108_8960::addProperty(uint32_t key, hkPropertyValue_s0108_2350 value)
{
    for (int i = 0; i < m_properties.m_size; ++i)
        if (m_properties.m_data[i].m_key == key) return;       // already present: nothing is added
    if (m_properties.m_size == (m_properties.m_capacityAndFlags & HK_ARRAY_FLAG_MASK))
        hkArrayUtil_s0107::_reserveMore(&m_properties, sizeof(hkProperty_s0108_2350));
    hkProperty_s0108_2350* e = &m_properties.m_data[m_properties.m_size];
    ++m_properties.m_size;
    e->m_value = value;                                         // m_alignmentPadding is not written
    e->m_key = key;
}

// @ 0x01082600
hkPropertyValue_s0108_2350 hkWorldObject_s0108_8960::editProperty(uint32_t key, hkPropertyValue_s0108_2350 value)
{    for (int i = 0; i < m_properties.m_size; ++i) {
        if (m_properties.m_data[i].m_key == key) {
            hkPropertyValue_s0108_2350 old = m_properties.m_data[i].m_value;
            m_properties.m_data[i].m_value = value;
            return old;
        }
    }
    hkPropertyValue_s0108_2350 none;
    *(unsigned long long*)&none = 0;
    return none;
}

// @ 0x01082660
void hkWorldObject_s0108_8960::calcStatistics(hkStatisticsCollector* c) const
{
    c->addReferencedObject("Shape", 1, m_collidable.m_shape);
    if ((m_collidable.m_collisionEntries.m_capacityAndFlags & 0x80000000) == 0)
        c->addArray("CollAgtPtr", 8, m_collidable.m_collisionEntries.m_data,
                    m_collidable.m_collisionEntries.m_size << 3,
                    (m_collidable.m_collisionEntries.m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * 8);
    if ((m_properties.m_capacityAndFlags & 0x80000000) == 0)
        c->addArray("Properties", 4, m_properties.m_data,
                    m_properties.m_size << 4,
                    (m_properties.m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * 0x10);
}

// @ 0x010826e0
// The collidable's part of the finish-loading constructor, with the collidable as `this`.
struct hkCollidableFinish_s010826e0 {
    __forceinline void finish(int finishLoadedFlag, void* owner)
    {
        char* handle = (char*)this + 20;
        *(int*)handle = 0;
        if (finishLoadedFlag)
            *(uint8_t*)(handle + 5) = (uint8_t)((uint8_t)(uintptr_t)this - (uint8_t)(uintptr_t)handle);
        *(int*)((char*)this + 36) = 0;
        *(int*)((char*)this + 40) = 0;
        *(int*)((char*)this + 44) = (int)0x80000000;
        if (finishLoadedFlag)
            *(int*)((char*)this + 16) = (int)((char*)owner - (char*)this);
    }
};
hkWorldObject_s0108_8960::hkWorldObject_s0108_8960(int finishLoadedFlag)
{
    ((hkCollidableFinish_s010826e0*)&m_collidable)->finish(finishLoadedFlag, this);
}

// @ 0x01082770
hkWorldObject_s0108_8960::~hkWorldObject_s0108_8960()
{
    if (m_collidable.m_shape != 0)
        m_collidable.m_shape->removeReference();
    m_properties.quickFree();
    m_collidable.m_collisionEntries.quickFree();
}

// @ 0x01082800
hkWorldObject_s0108_8960::hkWorldObject_s0108_8960(const hkShape_s0108_8960* shape, int broadPhaseType)
    : m_world(0), m_userData(0), m_name(0), m_collidable(shape, broadPhaseType)
{
    m_properties.m_capacityAndFlags = HK_ARRAY_DONT_DEALLOCATE;
    m_properties.m_data = 0;
    m_properties.m_size = 0;
    m_collidable.setOwner(this);
    if (shape != 0)
        ((hkShape_s0108_8960*)shape)->addReference();
}
