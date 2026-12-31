// src/game/Havok/hkWorld.cpp -- split out of _at_01080000.cpp. File name from evidence: Havok names each source file after its class (hkWorld).
// Object file: Havok/_at_01080000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef094[];
extern "C" char g_14a1808[];
extern "C" char g_14a181c[];

#include "game/types.h"
#include <stddef.h>
#include <math.h>
#include <new>
#include <intrin.h>
// Havok's timers keep only the low 32 bits of the time stamp counter.
typedef unsigned int (__cdecl* ReadTicksLow)(void);
#if _MSC_VER < 1500
#define HK_READ_TICKS() ((ReadTicksLow)__rdtsc)()
#else   // cl 15 would call __rdtsc through the cast
#define HK_READ_TICKS() ((unsigned int)__rdtsc())
#endif
#include "hkThreadMemory.h"
#include "clock_helpers.h"
#include "hkWorldAgentUtil.h"
#include "hkWorldDeletionListener.h"
extern "C" unsigned long g_hkMonitorStreamEndTls;
extern unsigned long g_hkMonitorStreamCurrentTls;
extern unsigned long g_hkThreadMemoryTlsIndex;
class hkCollidableCollidableFilter_d0b0;
struct hkBroadPhaseHandlePair_d0b0;
class hkEntity_s0109_e730;
void hkEntityFireEntityRemoved(hkEntity_s0109_e730 *);
class hkEntity_s010a07c0;
class hkSimulation_s010a07c0;
void hkSimulation_removeEntity(hkSimulation_s010a07c0 *, hkEntity_s010a07c0 *);
struct hkPhantom_s0108_e080 {  // defined in Havok/_at_01080000.cpp
    void firePhantomRemoved();  // 0x0108e300
    void firePhantomAdded();  // 0x0108e370
};

// ---- items of slice s01082350 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
extern "C" void* _AddressOfReturnAddress(void);
extern unsigned long g_hkThreadMemoryTlsIndex;       // 0x16e4174
extern const char g_hkTimerEndTag[];   // 0x0143cd94 (timer-list end marker string)
#pragma intrinsic(_AddressOfReturnAddress)
typedef float hkReal;
enum { HK_ARRAY_FLAG_MASK = 0x3fffffff, HK_ARRAY_DONT_DEALLOCATE = (int)0x80000000 };
struct hkArrayUtil_s0107 {
    static void _reserveMore(void* arr, int elemSize);                  // 0x0107f530
    static void _reserveExactly(void* arr, int newCap, int elemSize);   // 0x0107f4a0
};
class hkString { public: static void memCpy(void* dst, const void* src, int len); };   // 0x0107f440
class hkBaseRef { public: void addReference(); };                       // 0x01082590
class hkWorld_s010a07c0; class hkEntity_s010a07c0; class hkPhantom_s010a07c0;
class hkWorld_s0109_f870; class hkEntity_s0109_f870;
struct hkPhantom_s0109_e8e0;
class hkMotionState;
struct hkSweptTransformUtil { static void setTimeInformation(float a, float b, hkMotionState& motionState); };   // 0x01209b70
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
    int m_pad[4];
    int m_stat14;   // +0x14 (read by the memory watchdog check)
    int m_pad2[4];
    int m_stat28;   // +0x28
};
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
class hkShape_s0108_2350 : public hkReferencedObject_s0108_2350 { public:
    virtual int getType() const = 0;                                                                // slot 2 (+0x08)
    virtual void getAabb(const void* transform, float tolerance, struct hkAabb_s0108_3400& out) const = 0;   // slot 3 (+0x0c)
};
class hkStatisticsCollector { public:
virtual void s0();
virtual void s1();
    virtual void addArray(const char* name, int elemSize, const void* ptr, int usedBytes, int allocatedBytes);   // +8
    virtual void addReferencedObject(const char* name, int a, const void* obj);                                    // +0xc
};
struct hkPropertyValue_s0108_2350 { uint32_t m_lo, m_hi; };       // 64-bit payload
class hkProperty_s0108_2350 { public: uint32_t m_key; uint32_t m_alignmentPadding; hkPropertyValue_s0108_2350 m_value; };   // 0x10
class hkTypedBroadPhaseHandle_s0108_2350 { public: uint32_t m_id; uint8_t m_type; int8_t m_ownerOffset; int16_t m_objectQualityType; uint32_t m_collisionFilterInfo; };  // 0xc
class hkLinkedCollidable_s0108_2350 { public:                            // size 0x30
    hkShape_s0108_2350* m_shape;                                  // +0x00 (hkCdBody)
    uint32_t m_shapeKey;                               // +0x04
    void* m_motion;                                    // +0x08
    void* m_parent;                                    // +0x0c
    int m_ownerOffset;                                 // +0x10
    hkTypedBroadPhaseHandle_s0108_2350 m_broadPhaseHandle;        // +0x14
    float m_allowedPenetrationDepth;                   // +0x20
    hkArray<void*[2]> m_collisionEntries;              // +0x24  (8-byte entries)
    void* getOwner() const { return (char*)this + m_ownerOffset; }
};
class hkMultiThreadLock_s0108_2350 { public: uint32_t m_threadId; int m_lockCount; };
class hkBool_s00ae_f610
{
public:
    hkBool_s00ae_f610(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
private:
    char m_bool;
};
class hkWorldObject_s0108_2350 : public hkReferencedObject_s0108_2350 { public:
    void* m_world;                                     // +0x08
    void* m_userData;                                  // +0x0c
    const char* m_name;                                // +0x10
    hkMultiThreadLock_s0108_2350 m_multithreadLock;               // +0x14
    hkLinkedCollidable_s0108_2350 m_collidable;                   // +0x1c
    hkArray<hkProperty_s0108_2350> m_properties;                  // +0x4c

    hkWorldObject_s0108_2350(const hkShape_s0108_2350* shape, int broadPhaseType);
    explicit hkWorldObject_s0108_2350(int finishLoadedFlag);      // hkFinishLoadedObjectFlag ctor
    ~hkWorldObject_s0108_2350();
    virtual void calcStatistics(hkStatisticsCollector* c) const;
    void removeReferenceOutOfLine();                              // 0x0109ae60 hkWorldObject::removeReference
    virtual void slot2() {}
    virtual void* getMotionState() = 0;
    virtual void slot4() = 0;

    void addProperty(uint32_t key, hkPropertyValue_s0108_2350 value);
    hkPropertyValue_s0108_2350 editProperty(uint32_t key, hkPropertyValue_s0108_2350 value);
};
struct hkTimerEntry3 { const char* name; uint32_t time; uint32_t pad; };                       // 12 bytes on x86
struct hkTimerEntry4 { const char* name; uint32_t time; uint32_t pad; const char* name2; };    // 16 bytes on x86
static __forceinline bool hkTimerHasRoom()
{
    uintptr_t end = (uintptr_t)TlsGetValue(g_hkMonitorStreamEndTls);
    uintptr_t cur = (uintptr_t)TlsGetValue(g_hkMonitorStreamCurrentTls);
    return cur < end;
}
static __forceinline void hkTimerSplit(const char* name)
{
    if (hkTimerHasRoom()) {
        hkTimerEntry3* p = (hkTimerEntry3*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        p->name = name;
        { volatile uint32_t ticks = HK_READ_TICKS(); p->time = ticks; }
        TlsSetValue(g_hkMonitorStreamCurrentTls, p + 1);
    }
}
static __forceinline void hkTimerBeginList(const char* name, const char* name2)
{
    if (hkTimerHasRoom()) {
        hkTimerEntry4* p = (hkTimerEntry4*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        p->name = name;
        p->name2 = name2;
        { volatile uint32_t ticks = HK_READ_TICKS(); p->time = ticks; }
        TlsSetValue(g_hkMonitorStreamCurrentTls, p + 1);
    }
}
class hkRigidBody_s00ae_f610; class hkPhantom_s0108_2350; class hkWorld_s00ae_f610; class hkSimulationIsland_s0108_2350;
struct hkBroadPhase; class hkCollisionFilter_s0108_2350; struct hkProcessCollisionInput_s0108_2350; struct hkRayHitCollector;
struct hkCdPointCollector; struct hkCollidable; struct hkWorldRayCastInput; struct hkLinearCastInput_s0108_2350;
struct hkWorldMemoryWatchDog { char pad[4]; int m_memoryLimit; virtual void s0(); virtual void s1(); virtual void freeMemory(hkWorld_s00ae_f610* w); };
struct hkWorldOperationQueue;
struct hkSimulation { virtual void s0(); virtual void s1(); virtual int stepDeltaTime(hkWorld_s00ae_f610* w, hkReal physicsDeltaTime, hkReal frameDeltaTime); };
enum hkEntityActivation { HK_ENTITY_ACTIVATION_DO_NOT_ACTIVATE = 0, HK_ENTITY_ACTIVATION_DO_ACTIVATE = 1 };
struct hkWorldOperationBase { uint8_t m_type; void* m_object; int m_arg; };   // queued op record
struct hkWorldOperationPrefix { uint8_t m_type; void* m_object; };
class hkWorld_s00ae_f610 : public hkReferencedObject_s0108_2350 { public:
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
    hkArray<hkWorldDeletionListener*> m_worldDeletionListeners;   // +0x108

    hkRigidBody_s00ae_f610* addEntity(hkRigidBody_s00ae_f610* entity, hkEntityActivation initialActivationState);
    hkBool_s00ae_f610 removeEntity(hkRigidBody_s00ae_f610* entity);   // 0x01083110 (hidden return pointer)
    hkPhantom_s0108_2350* addPhantom(hkPhantom_s0108_2350* phantom);
    void castRay(const hkWorldRayCastInput& input, hkRayHitCollector& output) const;
    void linearCast(const hkCollidable* collA, const hkLinearCastInput_s0108_2350& input,
                    hkCdPointCollector& castCollector, hkCdPointCollector* startCollector) const;
    int stepDeltaTime(hkReal physicsDeltaTime);
    void executePendingOperations();
    void removeWorldDeletionListener(hkWorldDeletionListener* l);
    int calcMaxIslandSizeEstimate() const;
};
class hkMotion_s0108_2350 { public: char pad[0x10]; char m_motionState[1]; };    // hkMotionState starts at +0x10
class hkRigidBody_s00ae_f610 : public hkWorldObject_s0108_2350 { public:
    hkMotion_s0108_2350* m_motion;                                // +0x58
    uint32_t pad5c[28];                                // +0x5c..0xcb
    uint32_t m_uid;                                    // +0xcc
};
class hkPhantom_s0108_2350 : public hkWorldObject_s0108_2350 { public:
    // hkPhantom virtual slots after the four hkWorldObject ones (used by hkWorld_updatePhantomOverlap, 0x01082910)
    virtual void slot5() = 0;
    virtual void addOverlappingCollidable(hkLinkedCollidable_s0108_2350* c) = 0;                          // slot 6 (+0x18)
    virtual hkBool_s00ae_f610 isOverlappingCollidableAdded(const hkLinkedCollidable_s0108_2350* c) = 0;              // slot 7 (+0x1c)
    virtual void removeOverlappingCollidable(hkLinkedCollidable_s0108_2350* c) = 0;                       // slot 8 (+0x20)
};

struct hkWorldOperationUtil {
    static void addEntitySI(hkWorld_s00ae_f610*, hkRigidBody_s00ae_f610*, hkEntityActivation);   // 0x109fb70
    static void addEntityBP(hkWorld_s010a07c0*, hkEntity_s010a07c0*);
    static __forceinline void addEntityBP(hkWorld_s00ae_f610* w, hkRigidBody_s00ae_f610* e) { addEntityBP((hkWorld_s010a07c0*)w, (hkEntity_s010a07c0*)e); }
    static void removeEntityBP(hkWorld_s010a07c0*, hkEntity_s010a07c0*);
    static __forceinline void removeEntityBP(hkWorld_s00ae_f610* w, hkRigidBody_s00ae_f610* e) { removeEntityBP((hkWorld_s010a07c0*)w, (hkEntity_s010a07c0*)e); }
    static void removeEntitySI(hkWorld_s0109_f870*, hkEntity_s0109_f870*);                       // 0x10a03c0
    static __forceinline void removeEntitySI(hkWorld_s00ae_f610* w, hkRigidBody_s00ae_f610* e) { removeEntitySI((hkWorld_s0109_f870*)w, (hkEntity_s0109_f870*)e); }
    static void addPhantomBP(hkWorld_s010a07c0*, hkPhantom_s010a07c0*);                       // 0x10a0d10
    static __forceinline void addPhantomBP(hkWorld_s00ae_f610* w, hkPhantom_s0108_2350* p) { addPhantomBP((hkWorld_s010a07c0*)w, (hkPhantom_s010a07c0*)p); }
    static void removePhantomBP(hkWorld_s010a07c0*, hkPhantom_s010a07c0*);                    // 0x10a0f20
};
class hkWorld_s00ae_f610; class hkEntity_s0109_e8e0;   // real classes defined in Havok/hkWorldCallbackUtil.cpp
struct hkWorldCallbackUtil {
    static __forceinline void fireEntityAdded(hkWorld_s00ae_f610* w, hkRigidBody_s00ae_f610* e) { fireEntityAdded(w, (hkEntity_s0109_e8e0*)e); }
    static __forceinline void fireEntityRemoved(hkWorld_s00ae_f610* w, hkRigidBody_s00ae_f610* e) { fireEntityRemoved(w, (hkEntity_s0109_e8e0*)e); }
    static void firePhantomAdded(hkWorld_s00ae_f610*, hkPhantom_s0109_e8e0*);                                 // 0x109ed70
    static __forceinline void firePhantomAdded(hkWorld_s00ae_f610* w, hkPhantom_s0108_2350* p) { firePhantomAdded(w, (hkPhantom_s0109_e8e0*)p); }
    static void firePhantomRemoved(hkWorld_s00ae_f610*, hkPhantom_s0109_e8e0*);                               // 0x109ee00
    // real spellings used by Havok/hkWorldCallbackUtil.cpp: same decorated names as its definitions
    static void fireEntityAdded(hkWorld_s00ae_f610*, hkEntity_s0109_e8e0*);                   // 0x109ebc0
    static void fireEntityRemoved(hkWorld_s00ae_f610*, hkEntity_s0109_e8e0*);                 // 0x109ec50
    static void fireWorldDeleted(hkWorld_s00ae_f610*);                                         // 0x109f280
};
struct hkEntityCallbackUtil {
    static void fireEntityAdded(hkRigidBody_s00ae_f610*);                             // 0x109e730
    static void fireEntityRemoved(hkRigidBody_s00ae_f610*);                           // 0x109ea00
};
struct hkWorldOperationQueue {
    void queueOperation(const hkWorldOperationBase& op);                // 0x109afe0
    void queuePhantomOperation(const hkWorldOperationPrefix& op);       // 0x109afe0
    void executeAllPending();                                           // 0x109b490
};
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
class hkCollidableCollidableFilter_s0108_2350
{ public:
    virtual void s0();
    virtual hkBool_s00ae_f610 isCollisionEnabled(const class hkLinkedCollidable_s0108_2350& a, const class hkLinkedCollidable_s0108_2350& b) const = 0;   // slot 1
};
class hkShapeCollectionFilter_s0108_2350 {
    public: virtual void s0();
    virtual hkBool_s00ae_f610 isCollisionEnabled(const void* a, const void* b, const void* bContainer, uint32_t bKey) const = 0;
};
class hkRayShapeCollectionFilter_s0108_2350 {
    public: virtual void s0();
    virtual hkBool_s00ae_f610 isCollisionEnabled(const void* input, const void* collection, uint32_t key) const = 0;
};
class hkRayCollidableFilter_s0108_2350 {
    public: virtual void s0();
    virtual hkBool_s00ae_f610 isCollisionEnabled(const void* input, const hkLinkedCollidable_s0108_2350& c) const = 0;
};
class hkCollisionFilter_s0108_2350 : public hkReferencedObject_s0108_2350, public hkCollidableCollidableFilter_s0108_2350, public hkShapeCollectionFilter_s0108_2350, public hkRayShapeCollectionFilter_s0108_2350, public hkRayCollidableFilter_s0108_2350 { public:
    hkCollisionFilter_s0108_2350() {}
    using hkCollidableCollidableFilter_s0108_2350::isCollisionEnabled;
};
// ---- items of slice s01082350 end

// ---- items of slice s01083400 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* pCriticalSection);   // kernel32
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;
struct hkWorld_s0108_3400;
struct hkPendingOp {
    uchar mOpcode;                                            // +0x00
    uchar mPad01[3];                                          // +0x01
    void* mpPayload;                                          // +0x04
};
struct hkOpQueue {
    void* mpOps;                                              // +0x00
    int   mOpCount;                                           // +0x04
    uint  mOpCapacityAndFlags;                                // +0x08
    char  mPad0c[0x20 - 0x0c];                                // +0x0c
    void* mpChunk;                                            // +0x20
    void push(hkPendingOp* pOp);                              // 0x0109afe0
};
struct hkReferencedObject_s0108_3400 {
    virtual void vfDestroy(int bDeallocate) = 0;                  // +0x00  (delete this)
    ushort mMemSizeAndFlags;                                  // +0x04
    short  mReferenceCount;                                   // +0x06
    void removeReference()
    {
        if (mMemSizeAndFlags != 0 && --mReferenceCount == 0) {
            vfDestroy(1);
        }
    }
};
struct HkRef {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();                                      // +0x2c
    ushort mFlags;                                            // +0x04
    char  mPad06[2];                                          // +0x06
    int   m08;                                                // +0x08
    void  removeReference();                                  // 0x0109ae60
};
struct hkSimulationIsland_s0108_3400 : hkReferencedObject_s0108_3400 {
    char  mPad08[0x3c - 0x08];                                // +0x08
    void* mpEntities;                                         // +0x3c
    int   mEntityCount;                                       // +0x40
};
struct hkCollisionInput_s0108_3400 {
    char  mPad00[0x20];                                       // +0x00
    void* mpOwnedChunk;                                       // +0x20
};
struct hkEntity_s0108_3400 {
    char  mPad00[0x10];                                       // +0x00
    int   mActivateOffset;                                    // +0x10  offset of the activatable part
    char  mPad14[0x18 - 0x14];                                // +0x14
    char  mState;                                             // +0x18  1 == can be activated
    char  mPad1c[0x3c - 0x1c];                                // +0x1c
    void* mpEntities;                                         // +0x3c  (hkArray data of the owning island)
    int   mEntityCount;                                       // +0x40
    void  activate();                                         // 0x0108ae0
    void  removeReference();                                  // 0x0109ae60
};
struct hkBool_s0108_3400 { char m_bool; hkBool_s0108_3400(bool b) : m_bool(b ? 1 : 0) {} };   // user ctor: returned through a hidden pointer
struct hkAabb_s0108_3400 {
    float mMinX, mMinY, mMinZ, mPad0c;                        // +0x00
    float mMaxX, mMaxY, mMaxZ, mPad1c;                        // +0x10
};

template <class T>
struct hkArray_s0108_3400 {
    T*    mpData;                                             // +0x00
    int   mSize;                                              // +0x04
    uint  mCapacityAndFlags;                                  // +0x08
    void pushBack(T value)
    {
        if (mSize == (int)(mCapacityAndFlags & 0x3fffffff)) {
            hkArrayUtil_s0107::_reserveMore(this, sizeof(T));
        }
        mpData[mSize] = value;
        ++mSize;
    }
    int indexOf(T value) const
    {
        for (int i = 0; i < mSize; ++i) {
            if (mpData[i] == value)
                return i;
        }
        return -1;
    }
    bool isDeallocatable() const
    {
        return !(mCapacityAndFlags & 0x80000000);
    }
    static bool isDeallocatable(uint capacityAndFlags)
    {
        return !(capacityAndFlags & 0x80000000);
    }
};
struct hkMemory_s0108_3400 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void* allocate(int size, int align);              // +0x10
    virtual void  deallocate(void* p, int size, int align);   // +0x14
    virtual void  vf5();
    virtual void  deallocateBlock(void* p, int size, int align);   // +0x1c
};
static __forceinline hkMemory_s0108_3400* hkMemoryInstance_s0108_3400() { return (hkMemory_s0108_3400*)hkMemory::s_instance; }   // 0x016e4178

struct hkBroadPhaseQuery {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void query(const hkAabb_s0108_3400* pAabb, void* pArray);    // +0x2c
};
struct hkThreadMemory_s0108_3400 {
    char  mPad00[0x34];                                       // +0x00
    int   mMaxChunks;                                         // +0x34
    char  mPad38[0x4c - 0x38];                                // +0x38
    void* mpFreeList;                                         // +0x4c
    char  mPad50[0x90 - 0x50];                                // +0x50
    int   mNumChunks;                                         // +0x90
};
struct hkBroadPhaseEntry {
    void* mpOwner;                                            // +0x00
    uchar* mpRecord;                                          // +0x04
};
struct hkBpRecord {
    char  mPad00[0x05];                                       // +0x00
    signed char mEntityOffset;                                // +0x05
};
struct hkStatisticsCollector_s0108_3400 {
    virtual void vf0();
    virtual void beginObject(const char* pType, int indent, const void* pObject);        // +0x04
    virtual void addArray(const char* pName, int elemSize, const void* pData,
                          int usedBytes, int reservedBytes);                             // +0x08
    virtual void addValue(const char* pName, int size, const void* pValue);              // +0x0c
    virtual void beginSection(const char* pName);                                        // +0x10
    virtual void endSection();                                                           // +0x14
    virtual void endObject();                                                            // +0x18
};
struct hkWorld_s0108_3400 : hkReferencedObject_s0108_3400 {
    hkReferencedObject_s0108_3400* mpSimulation;                         // +0x08  "Simulation"
    char  mPad0c[0x30 - 0x0c];                                // +0x0c
    hkSimulationIsland_s0108_3400* mpFixedIsland;                        // +0x30  "Fixed"
    hkEntity_s0108_3400* mpFixedRigidBody;                               // +0x34
    hkArray_s0108_3400<hkSimulationIsland_s0108_3400*> mActive;                     // +0x38  "Active"
    hkArray_s0108_3400<hkSimulationIsland_s0108_3400*> mInactive;                   // +0x44  "Inactive"
    hkArray_s0108_3400<void*> mDirtyIslands;                             // +0x50  "DirtyIslPtr"
    hkReferencedObject_s0108_3400* mpMaintenanceMgr;                     // +0x5c  "MaintnceMgr"
    hkReferencedObject_s0108_3400* mpBroadPhaseDispatchBase;             // +0x60
    hkBroadPhaseQuery* mpBroadPhase;                          // +0x64  "Broadphase"
    void* mpBpDispatch68;                                     // +0x68  0x104 bytes
    void* mpBpDispatch6c;                                     // +0x6c
    void* mpBpDispatch70;                                     // +0x70
    void* mpBpDispatch74;                                     // +0x74
    hkCollisionInput_s0108_3400* mpCollisionInput;                       // +0x78  "CollInput", 0x2c bytes
    hkReferencedObject_s0108_3400* mpCollisionFilter;                    // +0x7c  "Filter"
    hkReferencedObject_s0108_3400* mpDispatcher;                         // +0x80  "Dispatcher"
    hkOpQueue* mpOpQueue;                                     // +0x84  "OpQueue", 0x40 bytes
    int   m88;                                                // +0x88
    int   m8c;                                                // +0x8c  world-lock counter
    int   m90;                                                // +0x90
    bool  m94;                                                // +0x94
    char  mPad95[0xac - 0x95];                                // +0x95
    void* mpCriticalSectionA;                                 // +0xac
    void* mpCriticalSectionB;                                 // +0xb0
    bool  mB4;                                                // +0xb4
    char  mPadB5[0xcc - 0xb5];                                // +0xb5
    hkArray_s0108_3400<HkRef*> mPhantoms;                            // +0xcc  "PhantomPtrs"
    char  mPadD8[0xe4 - 0xd8];                                // +0xd8
    hkArray_s0108_3400<void*> mEntityListeners;                          // +0xe4  "EntLisPtr"
    hkArray_s0108_3400<void*> mPhantomListeners;                         // +0xf0  "PhantLisPtr"
    hkArray_s0108_3400<void*> mConstraintListeners;                      // +0xfc  "ConstrLisPtr"
    hkArray_s0108_3400<void*> mWorldDeletionListeners;                   // +0x108 "WldDelLisPtr"
    hkArray_s0108_3400<void*> mIslandActivationListeners;                // +0x114 "IslActLisPtr"
    hkArray_s0108_3400<void*> mPostSimulationListeners;                  // +0x120 "PstSimLisPtr"
    hkArray_s0108_3400<void*> mPostIntegrateListeners;                   // +0x12c "PstIntLisPtr"
    hkArray_s0108_3400<void*> mPostCollideListeners;                     // +0x138 "PstColLisPtr"
    hkArray_s0108_3400<void*> mListeners144;                             // +0x144
    hkArray_s0108_3400<void*> mListeners150;                             // +0x150
    hkArray_s0108_3400<void*> mCollisionListeners;                       // +0x15c "CollLisPtr"
    hkReferencedObject_s0108_3400* mp168;                                // +0x168

    void removePhantom(HkRef* pPhantom);                  // 0x01083400
    void addCollisionListener(void* p);                       // 0x010834f0
    void addWorldDeletionListener(void* p);                   // 0x01083530
    virtual void calcStatistics(hkStatisticsCollector_s0108_3400* pCollector) const;   // 0x01083570
    virtual ~hkWorld_s0108_3400();                                       // 0x010839e0
    void activateRegion(const hkAabb_s0108_3400& aabb);                  // 0x01083ff0
    __forceinline void executePendingOperations() { ((hkWorld_s00ae_f610*)this)->executePendingOperations(); }   // 0x01082bf0
    __forceinline void removeEntity(hkEntity_s0108_3400* pEntity)        // 0x01083110 (hkBool result, unused here)
    { ((hkWorld_s00ae_f610*)this)->removeEntity((hkRigidBody_s00ae_f610*)pEntity); }
};


void hkWorldOperationUtil_removeIslandFromDirtyList(hkWorld_s0108_3400* pWorld,
                                                    hkSimulationIsland_s0108_3400* pIsland);    // 0x0109fb40
static __forceinline void releaseArray(void* pData, int sizeInBytes, uint capacityAndFlags)
{
    if ((capacityAndFlags & 0x80000000) == 0) {
        hkThreadMemory_s0108_3400* pThreadMemory = (hkThreadMemory_s0108_3400*)TlsGetValue(g_hkThreadMemoryTlsIndex);
        ((::hkThreadMemory*)pThreadMemory)->deallocateChunk(pData, sizeInBytes, 0x14);
    }
}
struct hkWorldOperationQueue_s0109_b420 { ~hkWorldOperationQueue_s0109_b420(); };   // 0x0109b420
static __forceinline void releaseOpQueue(hkOpQueue* pQueue)
{
    if (pQueue == 0)
        return;
    ((hkWorldOperationQueue_s0109_b420*)pQueue)->~hkWorldOperationQueue_s0109_b420();
    hkThreadMemory_s0108_3400* pThreadMemory = (hkThreadMemory_s0108_3400*)TlsGetValue(g_hkThreadMemoryTlsIndex);
    if (pThreadMemory->mNumChunks < pThreadMemory->mMaxChunks) {
        ++pThreadMemory->mNumChunks;
        pQueue->mpOps = pThreadMemory->mpFreeList;            // freed block links as the next entry
        pThreadMemory->mpFreeList = pQueue;
    } else {
        hkMemoryInstance_s0108_3400()->deallocateBlock(pQueue, 5, 0x2c);
    }
}
// ---- items of slice s01083400 end

// ---- items of slice s01084cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef signed char    s8;
static __forceinline void hkTimerBegin(const char* name, const char* section) {
    void* end = TlsGetValue((*(unsigned int*)&g_hkMonitorStreamEndTls));
    void* cur = TlsGetValue((*(unsigned int*)&g_hkMonitorStreamCurrentTls));
    if (cur < end) {
        u32* p = (u32*)TlsGetValue((*(unsigned int*)&g_hkMonitorStreamCurrentTls));
        p[0] = (u32)name;
        p[3] = (u32)section;
        { volatile uint32_t ticks = HK_READ_TICKS(); p[1] = ticks; }
        TlsSetValue((*(unsigned int*)&g_hkMonitorStreamCurrentTls), p + 4);
    }
}
static __forceinline void hkTimerEnd(const char* name) {
    void* end = TlsGetValue((*(unsigned int*)&g_hkMonitorStreamEndTls));
    void* cur = TlsGetValue((*(unsigned int*)&g_hkMonitorStreamCurrentTls));
    if (cur < end) {
        u32* p = (u32*)TlsGetValue((*(unsigned int*)&g_hkMonitorStreamCurrentTls));
        p[0] = (u32)name;
        { volatile uint32_t ticks = HK_READ_TICKS(); p[1] = ticks; }
        TlsSetValue((*(unsigned int*)&g_hkMonitorStreamCurrentTls), p + 3);
    }
}
class hkThreadMemory_s0108_4cf0 {
public:
    virtual ~hkThreadMemory_s0108_4cf0();              // +0x00
    virtual void _v1();                     // +0x04
    virtual void _v2();                     // +0x08
    virtual void* allocateChunk(u32 size);  // +0x0c 0x0107dc10 (onStackOverflow)
    virtual void  freeStackAlloc(void* p);  // +0x10 0x0107db90 (onStackUnderflow)

    u32   m_pad04[7];       // 0x04..0x1f
    u8*   m_stackCurrent;   // 0x20
    u8*   m_stackMark;      // 0x24
    u8*   m_stackBase;      // 0x28
    u8*   m_stackLimit;     // 0x2c
};
static hkThreadMemory_s0108_4cf0* hkThreadMemoryInstance() {
    return (hkThreadMemory_s0108_4cf0*)TlsGetValue(g_hkThreadMemoryTlsIndex);
}
static void* hkStackAlloc(u32 bytes) {
    hkThreadMemory_s0108_4cf0* mem = hkThreadMemoryInstance();
    u32 need = (bytes + 0x10) & 0xfffffff0u;
    u8* cur = mem->m_stackCurrent;
    u8* end = cur + need;
    if ((u32)end <= (u32)mem->m_stackLimit) {
        mem->m_stackCurrent = end;
        return cur;
    }
    return mem->allocateChunk(need);
}
static void hkStackRelease(void* p) {
    hkThreadMemory_s0108_4cf0* mem = hkThreadMemoryInstance();
    mem->m_stackCurrent = (u8*)p;
    if (p == mem->m_stackBase)
        mem->freeStackAlloc(p);
}
class hkWorld_s0108_4cf0; class hkEntity_s0108_4cf0; class hkPhantom_s0108_4cf0; class hkSimulationIsland_s0108_4cf0;
class hkProcessCollisionInput_s0108_4cf0; class hkBroadPhase; class hkCollisionFilter_s0108_4cf0;
class hkWorldOperationQueue_s0108_4cf0 {
public:
    void queueOperation(void* op);                   // 0x0109afe0
};


class hkTypedBroadPhaseDispatcher_d0b0 {
public:
    void addPairs(hkBroadPhaseHandlePair_d0b0 *pairs, int numPairs, hkCollidableCollidableFilter_d0b0 const *filter) const;   // 0x010cc410
    ~hkTypedBroadPhaseDispatcher_d0b0();   // 0x010cc3f0
};
void FUN_010cc560(void* a, void* b);                 // 0x010cc560

extern "C" void hkAgentNnMachine_UpdateShapeCollectionFilter(void* entity, void* input) throw(...);        // 0x010fb9c0
class hkBroadPhaseHandle_s0108_4cf0 {
public:
    u32 m_id;              // 0x00
    u8  m_handleType;      // 0x04
    s8  m_ownerOffset;     // 0x05
    u16 m_objectQuality;   // 0x06
    u32 m_pad08;           // 0x08
    u32 m_pad0c;           // 0x0c
    void* owner() const { return (char*)this + m_ownerOffset; }
};
struct hkBroadPhaseHandlePair { hkBroadPhaseHandle_s0108_4cf0* m_a; hkBroadPhaseHandle_s0108_4cf0* m_b; };
struct hkCollidable_s0108_4cf0 {
    void*              m_shape;        // 0x00
    u32                m_shapeKey;     // 0x04
    void*              m_motion;       // 0x08
    void*              m_parent;       // 0x0c
    void*              m_owner;        // 0x10
    hkBroadPhaseHandle_s0108_4cf0 m_handle;       // 0x14
};
class hkReferencedObject_s0108_4cf0 {
public:
    virtual ~hkReferencedObject_s0108_4cf0();          // slot 0
    virtual void calcStatistics(void*);     // slot 1
    u16 m_memSizeAndFlags;                  // 0x04
    u16 m_referenceCount;                   // 0x06
    __forceinline void addReference() { ((hkBaseRef*)this)->addReference(); }   // 0x01082590
};
class hkWorldObject_s0108_4cf0 : public hkReferencedObject_s0108_4cf0 {
public:
    virtual ~hkWorldObject_s0108_4cf0();                        // slot 0 (override)
    virtual void* setShape(void*);                   // slot 2
    virtual void* getMotionState();                  // slot 3
    void*        m_world;                            // 0x08
    void*        m_userData;                         // 0x0c
    char*        m_name;                             // 0x10
    u32          m_lockThreadId;                     // 0x14
    int          m_lockCount;                        // 0x18
    hkCollidable_s0108_4cf0 m_collidable;                       // 0x1c
};
struct hkCollisionEntry {
    void* m_objectA;       // 0x00
    void* m_objectB;       // 0x04
};
struct hkCollisionEntryTarget {
    u8  m_pad00[0x14];
    hkLinkedCollidable_s0108_2350* m_collidable[2];   // 0x14
};
class hkEntity_s0108_4cf0 : public hkWorldObject_s0108_4cf0 {
public:
    virtual ~hkEntity_s0108_4cf0();                             // slot 0 (override)
    virtual void deallocateInternalArrays();         // slot 4
    void** m_collisionEntriesData;                   // 0x40
    int    m_collisionEntriesSize;                   // 0x44
    int    m_collisionEntriesCaps;                   // 0x48
    u8     m_pad4c[0x58 - 0x4c];
    void*  m_motion;                                 // 0x58
    void*  m_simulationIsland;                       // 0x5c
    u8     m_pad60[0x99 - 0x60];
    u8     m_fixed;                                  // 0x99
    u8     m_pad9a[0xcc - 0x9a];
    u32    m_uid;                                    // 0xcc
};
class hkPhantom_s0108_4cf0 : public hkWorldObject_s0108_4cf0 {
public:
    virtual ~hkPhantom_s0108_4cf0();                            // slot 0 (override)
    virtual int  getType();                          // slot 4
    virtual void calcAabb(void*);                    // slot 5
    virtual void addOverlappingCollidable(void*);    // slot 6
    virtual int  isOverlappingCollidableAdded(void*);// slot 7
    virtual void removeOverlappingCollidable(void*); // slot 8
    virtual void* clone();                           // slot 9
    virtual void updateShapeCollectionFilter();      // slot 10
    virtual void deallocateInternalArrays();         // slot 11
};
template <class T> struct hkArray_s0108_4cf0 {
    T*  m_data;              // +0x00
    int m_size;              // +0x04
    int m_capacityAndFlags;  // +0x08
    __forceinline T& expandOne() {
        if (m_size == (m_capacityAndFlags & 0x3fffffff))
            hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
        return m_data[m_size++];
    }
    __forceinline void pushBack(const T& value) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff))
            hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
        m_data[m_size] = value;
        m_size++;
    }
    __forceinline void pushBackUnchecked(const T& value) { m_data[m_size++] = value; }
    __forceinline T& expandOneUnchecked() {
        int index = m_size++;
        return m_data[index];
    }
    __forceinline void reserve(int count) {
        int capacity = m_capacityAndFlags & 0x3fffffff;
        if (capacity < count) {
            int newCapacity = 2 * capacity;
            if (count < newCapacity) count = newCapacity;
            hkArrayUtil_s0107::_reserveExactly(this, count, (int)sizeof(T));
        }
    }
    __forceinline void removeAt(int index) {
        m_size--;
        m_data[index] = m_data[m_size];
    }
};
template <class E, class S> class hkEnum_s0108_4cf0 {
public:
    hkEnum_s0108_4cf0() {}
    hkEnum_s0108_4cf0(E e) : m_storage((S)e) {}
    hkEnum_s0108_4cf0 operator=(E e) { m_storage = (S)e; return *this; }
    operator E() const { return (E)m_storage; }
private:
    S m_storage;
};
class hkSimulationIsland_s0108_4cf0 {
public:
    hkSimulationIsland_s0108_4cf0(hkWorld_s0108_4cf0* world);   // 0x010a2810
    virtual ~hkSimulationIsland_s0108_4cf0();
    void internalAddEntity(hkEntity_s0108_4cf0* e);              // 0x010a2250
    static __forceinline void* operator new(size_t size) {
        hkSimulationIsland_s0108_4cf0* island = (hkSimulationIsland_s0108_4cf0*)hkMemoryInstance_s0108_3400()->allocate((int)size, 0x2f);
        island->m_memSizeAndFlags = (u16)size;
        return island;
    }
    void operator delete(void* island);
    u16                m_memSizeAndFlags;            // 0x04
    u16                m_referenceCount;             // 0x06
    u8                 m_pad08[0x20 - 0x08];
    u16                m_storageIndex;               // 0x20
    u16                m_dirtyListIndex;             // 0x22
    u8                 m_pad24[2];
    bool               m_splitCheckRequested;        // 0x26
    bool               m_actionListCleanupNeeded;    // 0x27
    bool               m_active;                     // 0x28
    bool               m_isInActiveIslandsArray;     // 0x29
    u8                 m_pad2a[0x3c - 0x2a];
    hkArray_s0108_4cf0<hkEntity_s0108_4cf0*> m_entities;   // 0x3c
    u8                 m_pad48[0x74 - 0x48];
};
class hkBroadPhase {
public:
    virtual ~hkBroadPhase();                                     // 0
    virtual void _v1();                                          // 1 (+0x04)
    virtual void _v2();                                          // 2 (+0x08)
    virtual void addEntityBatch(void*, void*, void*);            // 3 (+0x0c)
virtual void _v4();
virtual void _v5();
virtual void _v6();
virtual void _v7();
virtual void _v8();
virtual void _v9();
virtual void _v10();
virtual void _v11();
    virtual void queryAabb(void*, void*);                        // 12 (+0x30)
};
class hkCollidableCollidableFilter_s0108_4cf0 {
public:
    virtual ~hkCollidableCollidableFilter_s0108_4cf0();
    virtual char* isCollisionEnabled(void*, void*, void*);       // slot 1 (+0x04)
};
class hkCollisionFilter_s0108_4cf0 {
public:
    u32                        _pad00;
    u32                        _pad04;
    hkCollidableCollidableFilter_s0108_4cf0* m_collidableCollidableFilter;  // 0x08
};
struct hkProcessCollisionInput_s0108_4cf0 {
    u32   _pad00;
    u32   _pad04;
    float m_tolerance;                     // 0x08
};
enum hkUpdateCollectionFilterMode {
    HK_UPDATE_FILTER_ON_PHANTOM_UPDATE_OVERLAPS         = 0,
    HK_UPDATE_FILTER_ON_PHANTOM_UPDATE_SHAPE_COLLECTION = 1,
};
enum hkEntityActivation_s0108_4cf0 {
    HK_ENTITY_ACTIVATION_DO_ACTIVATE_s0108_4cf0            = 0,
    HK_ENTITY_ACTIVATION_DO_NOT_ACTIVATE_s0108_4cf0        = 1,
    HK_ENTITY_ACTIVATION_DO_NOT_ACTIVATE_OR_ADD = 2,
};
class hkWorld_s0108_4cf0 {
public:
    void updateCollisionFilterOnPhantom(hkPhantom_s0108_4cf0* phantom, hkUpdateCollectionFilterMode mode);
    void addEntityBatch(hkEntity_s0108_4cf0 const* const* entities, int count, hkEntityActivation_s0108_4cf0 activation);
    __forceinline void executePendingOperations() { ((hkWorld_s00ae_f610*)this)->executePendingOperations(); }   // 0x01082bf0
    void updateCollisionFilterOnEntity(hkEntity_s0108_4cf0* entity, hkEntityActivation_s0108_4cf0 activation, hkUpdateCollectionFilterMode collectionMode);   // 0x01084fa0

    void* m_vtable;                                  // 0x00
    u32   m_memSizeAndFlags;                         // 0x04
    u16   m_referenceCount;                          // 0x08
    u16   m_pad0a;                                   // 0x0a
    u8    m_pad0c[0x30 - 0x0c];                      // 0x0c
    hkSimulationIsland_s0108_4cf0* m_fixedIsland;    // 0x30
    u8    m_pad34[0x38 - 0x34];                      // 0x34
    hkArray_s0108_4cf0<hkSimulationIsland_s0108_4cf0*> m_activeSimulationIslands;    // 0x38
    hkArray_s0108_4cf0<hkSimulationIsland_s0108_4cf0*> m_inactiveSimulationIslands;  // 0x44
    u8    m_pad50[0x64 - 0x50];                      // 0x50
    hkBroadPhase* m_broadPhase;                      // 0x64
    hkTypedBroadPhaseDispatcher_d0b0* m_typedDispatcher;  // 0x68
    u8    m_pad6c[0x78 - 0x6c];                      // 0x6c
    hkProcessCollisionInput_s0108_4cf0* m_collisionInput;       // 0x78
    hkCollisionFilter_s0108_4cf0* m_collisionFilter;            // 0x7c
    void* m_collisionDispatcher;                     // 0x80
    hkWorldOperationQueue_s0108_4cf0* m_pendingOperations;      // 0x84
    int   m_pendingOperationsCount;                  // 0x88
    int   m_lockCount;                               // 0x8c
    int   m_lockCountForPhantoms;                    // 0x90
    u8    m_blockExecutingPendingOperations;         // 0x94
    u8    m_pad95[0xb4 - 0x95];                      // 0x95
    u8    m_wantSimulationIslands;                   // 0xb4
    u8    m_pad_b5[0xc8 - 0xb5];                     // 0xb5
    u32   m_lastEntityUid;                           // 0xc8
    u8    m_pad_cc[0x2e4 - 0xcc];                    // 0xcc
    int   m_broadPhaseQuerySize;                     // 0x2e4
};
class hkBroadPhase_s010cbaa0;
struct hkWorldRayCastInput_s010cbaa0;
class hkCollisionFilter_s010cbaa0;
class hkRayHitCollector_s010cc160;
class hkCollidable_s010cbaa0;
struct hkLinearCastInput_s010cbaa0;
class hkCollidableCollidableFilter_d0b0;
struct hkCollisionInput_s010cbaa0;
struct hkCollisionAgentConfig_s010cbaa0;
class hkCdPointCollector_s010cbaa0;
class hkWorld_s0109_f870m;
class hkSimulationIsland_s010a_32c0;
void hkWorldOperationUtil_removeIslandFromDirtyList_f870m(hkWorld_s0109_f870m *, hkSimulationIsland_s010a_32c0 *);
struct hkWorldRayCaster_s010cbaa0 { void castRay(hkBroadPhase_s010cbaa0 &, hkWorldRayCastInput_s010cbaa0 const &, hkCollisionFilter_s010cbaa0 const *, char const *, hkRayHitCollector_s010cc160 &); };
struct hkWorldLinearCaster_s010cbaa0 { void linearCast(hkBroadPhase_s010cbaa0 const &, hkCollidable_s010cbaa0 const *, hkLinearCastInput_s010cbaa0 const &, hkCollidableCollidableFilter_d0b0 const *, hkCollisionInput_s010cbaa0 const &, hkCollisionAgentConfig_s010cbaa0 *, hkCdPointCollector_s010cbaa0 &, hkCdPointCollector_s010cbaa0 *); };
// ---- items of slice s01084cf0 end

extern "C" unsigned char g_0149da34[];
// @ 0x01082990
void hkWorld_s00ae_f610::castRay(const hkWorldRayCastInput& input, hkRayHitCollector& output) const
{
    int v_l84[20];
    __declspec(align(16)) int il2c_al = 0;
    int t1003 = 0;
    (v_l84[16]) = t1003;
    (v_l84[17]) = t1003;
    int t1006 = *(int*)((char*)this + 124);
    int t1007 = *(int*)((char*)this + 100);
    int t1008 = (int)&v_l84;
    (v_l84[0]) = (int)g_0149da34;
    ((hkWorldRayCaster_s010cbaa0*)t1008)->castRay(*(hkBroadPhase_s010cbaa0*)t1007, *(hkWorldRayCastInput_s010cbaa0 const*)((int)&input), (hkCollisionFilter_s010cbaa0 const *)t1006, (char const *)t1003, *(hkRayHitCollector_s010cc160*)((int)&output));
}

// @ 0x010829e0
uint16_t hkNullContactMgr::addContactPoint(int, int, int, int)
{ return 0; }

// @ 0x01082a00
uint32_t hkNullContactMgr::processRequest(int, int, int, int, int, int, int)
{ return 1; }

// @ 0x01082a40
void hkWorld_s00ae_f610::removeWorldDeletionListener(hkWorldDeletionListener* l)
{
    int idx = m_worldDeletionListeners.indexOf(l);
    m_worldDeletionListeners.m_data[idx] = 0;
}

// @ 0x01082a90
int hkWorld_s00ae_f610::stepDeltaTime(hkReal physicsDeltaTime)
{
    int result = m_simulation->stepDeltaTime(this, physicsDeltaTime, physicsDeltaTime);
    if (result == 0) {
        hkWorldMemoryWatchDog* wd = m_memoryWatchDog;
        if (wd != 0 && hkMemory::s_instance->m_stat28 + hkMemory::s_instance->m_stat14 > wd->m_memoryLimit) {
            hkTimerSplit("TtWatchDog:FreeMem");
            wd->freeMemory(this);
            hkTimerSplit("Et");        // end marker (shared "Et" string at 0x149cc34)
        }
    }
    return result;
}

extern "C" unsigned char g_0149dab4[];
// @ 0x01082b90
void hkWorld_s00ae_f610::linearCast(const hkCollidable* collA, const hkLinearCastInput_s0108_2350& input, hkCdPointCollector& castCollector, hkCdPointCollector* startCollector) const
{
    int v_l84[20];
    int t1005;
    __declspec(align(16)) int il2c_al = 0;
    int t1003 = *(int*)((char*)this + 124);
    (v_l84[0]) = (int)g_0149dab4;
    (v_l84[16]) = 872415232;
    if (t1003 != 0) {
        t1005 = t1003 + 8;
    } else {
        t1005 = 0;
    }
    int t1007 = *(int*)((char*)this + 120);
    int t1009 = *(int*)((char*)t1007 + 32);
    int t1013 = (int)&v_l84;
    ((hkWorldLinearCaster_s010cbaa0*)t1013)->linearCast(*(hkBroadPhase_s010cbaa0 const*)(((int)(*(int*)((char*)this + 100)))), (hkCollidable_s010cbaa0 const *)collA, *(hkLinearCastInput_s010cbaa0 const*)((int)&input), (hkCollidableCollidableFilter_d0b0 const *)t1005, *(hkCollisionInput_s010cbaa0 const*)t1007, (hkCollisionAgentConfig_s010cbaa0 *)t1009, *(hkCdPointCollector_s010cbaa0*)((int)&castCollector), (hkCdPointCollector_s010cbaa0 *)startCollector);
}

// @ 0x01082bf0
void hkWorld_s00ae_f610::executePendingOperations()
{
    hkTimerSplit("TtPendingOps");
    hkWorldOperationQueue* q = m_pendingOperations;
    m_pendingOperationsCount = 0;
    q->executeAllPending();
    hkTimerSplit("Et");
}

// @ 0x01082ca0
int hkWorld_s00ae_f610::calcMaxIslandSizeEstimate() const
{
    int maxSize = 0;
    for (int i = m_activeSimulationIslands.m_size - 1; i >= 0; --i) {
        const hkSimulationIsland_s0108_2350* isl = m_activeSimulationIslands.m_data[i];
        int v = ((isl->m_a + isl->m_b * 4 + 0x9c) + isl->m_d) + isl->m_c;
        if (!(maxSize > v)) maxSize = v;
    }
    return maxSize;
}

// @ 0x01082ee0
hkRigidBody_s00ae_f610* hkWorld_s00ae_f610::addEntity(hkRigidBody_s00ae_f610* entity, hkEntityActivation initialActivationState)
{
    if (m_lockCount != 0) {
        hkWorldOperationBase op;
        op.m_type = 1;
        op.m_object = entity;
        op.m_arg = (int)initialActivationState;
        m_pendingOperations->queueOperation(op);
        return 0;
    }
    hkTimerBeginList("LtAddEntity", "Island");
    if (entity->m_collidable.m_motion == 0)
        entity->m_collidable.m_motion = entity->getMotionState();
    hkSweptTransformUtil::setTimeInformation(0.0f, 0.0f, *(hkMotionState*)entity->m_motion->m_motionState);
    ++m_lastEntityUid;
    m_criticalOperationsAllowed = 0;
    entity->m_uid = m_lastEntityUid;
    ((hkBaseRef*)entity)->addReference();
    hkWorldOperationUtil::addEntitySI(this, entity, initialActivationState);
    m_criticalOperationsAllowed = 1;
    m_lockCount = m_lockCount + 1;
    hkTimerSplit("StBroadphase");
    hkWorldOperationUtil::addEntityBP(this, entity);
    hkTimerSplit("StCallbacks");
    hkWorldCallbackUtil::fireEntityAdded(this, entity);
    hkEntityCallbackUtil::fireEntityAdded(entity);
    m_lockCount = m_lockCount - 1;
    if (m_lockCount == 0 && m_pendingOperationsCount != 0 && m_blockExecutingPendingOperations == 0)
        executePendingOperations();
    hkTimerSplit(g_hkTimerEndTag);      // list end marker
    return entity;
}

// @ 0x01083110
hkBool_s00ae_f610 hkWorld_s00ae_f610::removeEntity(hkRigidBody_s00ae_f610* entity)
{
    if (m_lockCount != 0) {
        hkWorldOperationPrefix op;
        op.m_type = 2;
        op.m_object = entity;
        m_pendingOperations->queuePhantomOperation(op);
        return hkBool_s00ae_f610(false);
    }
    m_lockCount = 1;
    hkTimerBeginList("LtRemEntity", "Broadphase");
    hkWorldOperationUtil::removeEntityBP(this, entity);
    if (m_simulationType >= 4)
        hkSimulation_removeEntity((hkSimulation_s010a07c0 *)m_simulation, (hkEntity_s010a07c0 *)entity);
    hkTimerSplit("StCallbacks");
    hkWorldCallbackUtil::fireEntityRemoved(this, entity);
    hkEntityCallbackUtil::fireEntityRemoved(entity);
    m_criticalOperationsAllowed = 0;
    hkTimerSplit("StIsland");
    hkWorldOperationUtil::removeEntitySI(this, entity);
    if (entity->m_memSizeAndFlags == 0)
        entity->slot4();
    entity->removeReferenceOutOfLine();
    m_criticalOperationsAllowed = 1;
    m_lockCount = m_lockCount - 1;
    if (m_lockCount == 0 && m_pendingOperationsCount != 0 && m_blockExecutingPendingOperations == 0)
        executePendingOperations();
    hkTimerSplit(g_hkTimerEndTag);      // list end marker
    return hkBool_s00ae_f610(true);
}

struct il2c_vc0_s01083320 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct C_0109afe0_s01083320 { void FUN_0109afe0(unsigned int); };
struct il2c_m1_01083320 {
    __forceinline void f_s01083320(int a4) {
        int t1028;
        int t1029;
        int t1031;
        int t1035;
        int t1036;
        int t1037;
        int t1038;
        t1028 = (int)(*(int*)((char*)this + 8));
        t1029 = (int)(*(int*)((char*)this + 4));
        t1031 = (int)(t1028 & (int)1073741823);
        if (t1029 == t1031) {
            hkArrayUtil_s0107::_reserveMore((void *)this, 4);
        }
        t1035 = (int)(*(int*)((char*)((int)this) + 4));
        t1036 = (int)(*(int*)((char*)((int)this)));
        *(int*)((char*)(t1036) + (t1035)*4) = (int)((int)(a4));
        t1037 = (int)(*(int*)((char*)((int)this) + 4));
        t1038 = (int)(t1037 + (int)1);
        *(int*)((char*)((int)this) + 4) = (int)(t1038);
    }
};
struct il2c_m2_01083320 {
    __forceinline void f_s01083320(int t1002) {
        int t1050;
        unsigned char t1051;
        int t1052;
        t1050 = (int)(*(int*)((char*)this));
        if (t1050 != (int)0) {
            t1051 = (unsigned char)(*(unsigned char*)((char*)this + 12));
            if (t1051 == (unsigned char)0) {
                t1052 = (int)(t1002);
                ((hkWorld_s00ae_f610*)(t1052))->executePendingOperations();
            }
        }
    }
};
// @ 0x01083320
hkPhantom_s0108_2350* hkWorld_s00ae_f610::addPhantom(hkPhantom_s0108_2350* phantom)
{
    int v_l8[2];
    int t1002 = (int)this;
    int t1003 = *(int*)((char*)t1002 + 140);
    if ((*(int*)((char*)t1002 + 144) + t1003) != 0) {
        *(unsigned char*)&v_l8[0] = 13;
        (v_l8[1]) = (int)phantom;
        ((C_0109afe0_s01083320*)*(int*)((char*)t1002 + 132))->FUN_0109afe0((unsigned int)&v_l8);
        return (hkPhantom_s0108_2350*)0;
    }
    *(int*)((char*)t1002 + 140) = (t1003 + 1);
    if (*(int*)((char*)phantom + 36) == 0) {
        *(int*)((char*)phantom + 36) = ((int)((il2c_vc0_s01083320*)phantom)->s3());
    }
    *(int*)((char*)phantom + 8) = t1002;
    ((hkBaseRef*)phantom)->addReference();
    ((il2c_m1_01083320*)((int)(t1002 + 204)))->f_s01083320((int)phantom);
    hkWorldOperationUtil::addPhantomBP((hkWorld_s010a07c0 *)t1002, (hkPhantom_s010a07c0 *)phantom);
    hkWorldCallbackUtil::firePhantomAdded((hkWorld_s00ae_f610 *)t1002, (hkPhantom_s0109_e8e0 *)phantom);
    ((hkPhantom_s0108_e080*)phantom)->firePhantomAdded();
    *(int*)((char*)t1002 + 140) -= 1;
    if (*(int*)((char*)t1002 + 140) == 0) {
        ((il2c_m2_01083320*)((int)(t1002 + 136)))->f_s01083320(t1002);
    }
    return (hkPhantom_s0108_2350*)phantom;
}

// @ 0x01083400
void hkWorld_s0108_3400::removePhantom(HkRef* pPhantom)
{
    if (m8c + m90 != 0) {
        hkPendingOp op;
        op.mOpcode = 0xe;
        op.mpPayload = pPhantom;
        mpOpQueue->push(&op);
        return;
    }
    ++m8c;
    hkWorldCallbackUtil::firePhantomRemoved((hkWorld_s00ae_f610*)this, (hkPhantom_s0109_e8e0*)pPhantom);
    ((hkPhantom_s0108_e080*)pPhantom)->firePhantomRemoved();
    hkWorldOperationUtil::removePhantomBP((hkWorld_s010a07c0*)this, (hkPhantom_s010a07c0*)pPhantom);
    int nIndex = mPhantoms.indexOf(pPhantom);
    --mPhantoms.mSize;
    mPhantoms.mpData[nIndex] = mPhantoms.mpData[mPhantoms.mSize];
    pPhantom->m08 = 0;
    if (pPhantom->mFlags == 0)
        pPhantom->vf11();
    pPhantom->removeReference();
    --m8c;
    if (m8c == 0) {
        if (m88 != 0 && !m94)
            executePendingOperations();
    }
}

// @ 0x010834f0
void hkWorld_s0108_3400::addCollisionListener(void* p)
{
    mCollisionListeners.pushBack(p);
}

// @ 0x01083530
void hkWorld_s0108_3400::addWorldDeletionListener(void* p)
{
    mWorldDeletionListeners.pushBack(p);
}

// @ 0x01083570
void hkWorld_s0108_3400::calcStatistics(hkStatisticsCollector_s0108_3400* pCollector) const
{
    pCollector->beginObject("hkWorld", 2, this);
    for (int i = mActive.mSize - 1; i >= 0; --i)
        pCollector->addValue("Active", 8, mActive.mpData[i]);
    for (int i = mInactive.mSize - 1; i >= 0; --i)
        pCollector->addValue("Inactive", 8, mInactive.mpData[i]);
    pCollector->addValue("Fixed", 8, mpFixedIsland);
    if (!(mPhantoms.mCapacityAndFlags & 0x80000000))
        pCollector->addArray("PhantomPtrs", 4, mPhantoms.mpData, mPhantoms.mSize << 2,
                             (int)(mPhantoms.mCapacityAndFlags & 0x3fffffff) * 0x4);
    for (int i = 0; i < mPhantoms.mSize; ++i)
        pCollector->addValue("Phantoms", 2, mPhantoms.mpData[i]);
    pCollector->beginSection("Internal");
    pCollector->addValue("Simulation", 4, mpSimulation);
    if (!(mDirtyIslands.mCapacityAndFlags & 0x80000000))
        pCollector->addArray("DirtyIslPtr", 8, mDirtyIslands.mpData, mDirtyIslands.mSize << 2,
                             (int)(mDirtyIslands.mCapacityAndFlags & 0x3fffffff) * 0x4);
    pCollector->addValue("MaintnceMgr", 4, mpMaintenanceMgr);
    pCollector->addArray("OpQueue", 4, mpOpQueue, 0x40, 0);
    pCollector->beginSection("OpQueue");
    const hkOpQueue* queue = mpOpQueue;
    if ((queue->mOpCapacityAndFlags & 0x80000000) == 0)
        pCollector->addArray("Operations", 8, queue->mpOps, queue->mOpCount * 0x14,
                             (int)(queue->mOpCapacityAndFlags & 0x3fffffff) * 0x14);
    pCollector->endSection();
    pCollector->beginSection("Collide");
    pCollector->addValue("Broadphase", 4, mpBroadPhase);
    pCollector->addArray("BpDispatch", 4, mpBpDispatch68, 0x104, 0);
    pCollector->addArray("BpDispatch", 4, mpBpDispatch70, 0xc, 0);
    pCollector->addArray("BpDispatch", 4, mpBpDispatch6c, 8, 0);
    pCollector->addArray("BpDispatch", 4, mpBpDispatch74, 8, 0);
    pCollector->addArray("CollInput", 4, mpCollisionInput, 0x2c, 0);
    pCollector->addValue("Filter", 1, mpCollisionFilter);
    pCollector->addValue("Dispatcher", 4, mpDispatcher);
    pCollector->endSection();
    pCollector->endSection();
    pCollector->beginSection("Listeners");
    if (!(mEntityListeners.mCapacityAndFlags & 0x80000000))
        pCollector->addArray("EntLisPtr", 4, mEntityListeners.mpData, mEntityListeners.mSize << 2,
                             (int)(mEntityListeners.mCapacityAndFlags & 0x3fffffff) * 0x4);
    if (!(mPhantomListeners.mCapacityAndFlags & 0x80000000))
        pCollector->addArray("PhantLisPtr", 4, mPhantomListeners.mpData, mPhantomListeners.mSize << 2,
                             (int)(mPhantomListeners.mCapacityAndFlags & 0x3fffffff) * 0x4);
    if (!(mConstraintListeners.mCapacityAndFlags & 0x80000000))
        pCollector->addArray("ConstrLisPtr", 4, mConstraintListeners.mpData,
                             mConstraintListeners.mSize << 2,
                             (int)(mConstraintListeners.mCapacityAndFlags & 0x3fffffff) * 0x4);
    if (!(mWorldDeletionListeners.mCapacityAndFlags & 0x80000000))
        pCollector->addArray("WldDelLisPtr", 4, mWorldDeletionListeners.mpData,
                             mWorldDeletionListeners.mSize << 2,
                             (int)(mWorldDeletionListeners.mCapacityAndFlags & 0x3fffffff) * 0x4);
    if (!(mIslandActivationListeners.mCapacityAndFlags & 0x80000000))
        pCollector->addArray("IslActLisPtr", 4, mIslandActivationListeners.mpData,
                             mIslandActivationListeners.mSize << 2,
                             (int)(mIslandActivationListeners.mCapacityAndFlags & 0x3fffffff) * 0x4);
    if (!(mPostSimulationListeners.mCapacityAndFlags & 0x80000000))
        pCollector->addArray("PstSimLisPtr", 4, mPostSimulationListeners.mpData,
                             mPostSimulationListeners.mSize << 2,
                             (int)(mPostSimulationListeners.mCapacityAndFlags & 0x3fffffff) * 0x4);
    if (!(mPostIntegrateListeners.mCapacityAndFlags & 0x80000000))
        pCollector->addArray("PstIntLisPtr", 4, mPostIntegrateListeners.mpData,
                             mPostIntegrateListeners.mSize << 2,
                             (int)(mPostIntegrateListeners.mCapacityAndFlags & 0x3fffffff) * 0x4);
    if (!(mPostCollideListeners.mCapacityAndFlags & 0x80000000))
        pCollector->addArray("PstColLisPtr", 4, mPostCollideListeners.mpData,
                             mPostCollideListeners.mSize << 2,
                             (int)(mPostCollideListeners.mCapacityAndFlags & 0x3fffffff) * 0x4);
    if (!(mListeners144.mCapacityAndFlags & 0x80000000))
        pCollector->addArray("PstIntLisPtr", 4, mListeners144.mpData, mListeners144.mSize << 2,
                             (int)(mListeners144.mCapacityAndFlags & 0x3fffffff) * 0x4);
    if (!(mCollisionListeners.mCapacityAndFlags & 0x80000000))
        pCollector->addArray("CollLisPtr", 4, mCollisionListeners.mpData,
                             mCollisionListeners.mSize << 2,
                             (int)(mCollisionListeners.mCapacityAndFlags & 0x3fffffff) * 0x4);
    pCollector->endSection();
    pCollector->endObject();
}

struct il2c_vc0_s010839e0 {
    virtual ~il2c_vc0_s010839e0();
};
struct il2c_vc1_s010839e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc2_s010839e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc3_s010839e0 {
    virtual ~il2c_vc3_s010839e0();
};
struct il2c_vc4_s010839e0 {
    virtual ~il2c_vc4_s010839e0();
};
struct il2c_vc5_s010839e0 {
    virtual ~il2c_vc5_s010839e0();
};
struct il2c_vc6_s010839e0 {
    virtual ~il2c_vc6_s010839e0();
};
struct il2c_vc7_s010839e0 {
    virtual ~il2c_vc7_s010839e0();
};
struct il2c_vc8_s010839e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc9_s010839e0 {
    virtual ~il2c_vc9_s010839e0();
};
struct il2c_vc10_s010839e0 {
    virtual ~il2c_vc10_s010839e0();
};
struct il2c_vc11_s010839e0 {
    virtual ~il2c_vc11_s010839e0();
};
struct il2c_vc12_s010839e0 {
    virtual ~il2c_vc12_s010839e0();
};
struct il2c_vc13_s010839e0 {
    virtual ~il2c_vc13_s010839e0();
};
struct il2c_vc14_s010839e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc15_s010839e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc16_s010839e0 {
    virtual ~il2c_vc16_s010839e0();
};
struct il2c_vc17_s010839e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual void s7(int, int, int);
};
extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_013cc2d4[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0149dd40[];
extern "C" unsigned char g_016e4174[];
extern "C" unsigned char g_016e4178[];
typedef void (hkWorld_s00ae_f610::*RemoveEntity_s010839e0)(unsigned int, unsigned int);
// @ 0x010839e0
hkWorld_s0108_3400::~hkWorld_s0108_3400()
{
    int self, maintenanceMgr, zero, modifyConstraintCriticalSection, freeMem, worldLock, memoryWatchDog, entity;
    char dummy;
    int world;
    int world2;
    int island;
    int world3;
    int island2;
    int broadPhase;
    int collisionDispatcher;
    int broadPhaseDispatcher;
    int broadPhaseBorder;
    int phantomBroadPhaseListener;
    int entityEntityBroadPhaseListener;
    int broadPhaseBorderListener;
    int collisionFilter;
    int simulation;
    int queue;
    int allocFunc;
    int threadMem;
    int listCount;
    int signBit;
    int memoryA;
    int sizeA;
    int memoryB;
    int sizeB;
    int memoryC;
    int sizeC;
    int memoryD;
    int sizeD;
    int memoryE;
    int sizeE;
    int memoryF;
    int sizeF;
    int memoryG;
    int sizeG;
    int memoryH;
    int sizeWordsH;
    int sizeBytesH;
    int threadMemoryH;
    int countI;
    int memoryI;
    int sizeWordsI;
    int sizeBytesI;
    int threadMemoryI;
    int countJ;
    int memoryJ;
    int sizeWordsJ;
    int sizeBytesJ;
    int threadMemoryJ;
    int countK;
    int memoryK;
    int sizeWordsK;
    int sizeBytesK;
    int threadMemoryK;
    int countL;
    int memoryL;
    int sizeWordsL;
    int sizeBytesL;
    int threadMemoryL;
    int countM;
    int memoryM;
    int sizeWordsM;
    int sizeBytesM;
    int threadMemoryM;
    int countN;
    int memoryN;
    int sizeWordsN;
    int sizeBytesN;
    int threadMemoryN;
    int countO;
    int memoryO;
    int sizeWordsO;
    int sizeBytesO;
    int threadMemoryO;
    int countP;
    int memoryP;
    int sizeWordsP;
    int sizeBytesP;
    int threadMemoryP;
    self = (int)this;
    maintenanceMgr = *(int*)((char*)self + 92);
    zero = 0;
    *(int*)self = (int)g_0149dd40;
    if ((unsigned short)*(unsigned short*)((char*)maintenanceMgr + 4) != (unsigned short)zero) {
        *(unsigned short*)((char*)maintenanceMgr + 6) -= (unsigned short)1;
        if ((unsigned short)*(unsigned short*)((char*)maintenanceMgr + 6) == (unsigned short)zero) {
            delete (il2c_vc0_s010839e0*)maintenanceMgr;
        }
    }
    modifyConstraintCriticalSection = *(int*)((char*)self + 172);
    freeMem = (int)(*(int*)g_013cc2d4);
    *(int*)((char*)self + 92) = zero;
    if (modifyConstraintCriticalSection != zero) {
        ((void (__stdcall*)(unsigned int))(freeMem))((unsigned int)(modifyConstraintCriticalSection));
        ((il2c_vc1_s010839e0*)(((int)((int)(*(int*)g_016e4178)))))->s5(modifyConstraintCriticalSection, 32, 18);
        *(int*)((char*)self + 172) = zero;
    }
    worldLock = *(int*)((char*)self + 176);
    if (worldLock != zero) {
        ((void (__stdcall*)(unsigned int))(freeMem))((unsigned int)(worldLock));
        ((il2c_vc2_s010839e0*)(((int)((int)(*(int*)g_016e4178)))))->s5(worldLock, 32, 18);
        *(int*)((char*)self + 176) = zero;
    }
    memoryWatchDog = *(int*)((char*)self + 96);
    if (memoryWatchDog != zero) {
        if ((unsigned short)*(unsigned short*)((char*)memoryWatchDog + 4) != (unsigned short)zero) {
            *(unsigned short*)((char*)memoryWatchDog + 6) -= (unsigned short)1;
            if ((unsigned short)*(unsigned short*)((char*)memoryWatchDog + 6) == (unsigned short)zero) {
                delete (il2c_vc3_s010839e0*)memoryWatchDog;
            }
        }
        *(int*)((char*)self + 96) = zero;
    }
    if (*(int*)((char*)self + 208) > zero) {
        do {
            ((hkWorld_s0108_3400*)self)->removePhantom((HkRef *)(((int)(*(int*)((char*)(((int)(*(int*)((char*)self + 204)))))))));
        } while (*(int*)((char*)self + 208) > zero);
    }
    if (*(int*)((char*)self + 60) > zero) {
        for (;;) {
            entity = *(int*)((char*)(((int)(*(int*)((char*)self + 56)))));
            if (*(int*)((char*)entity + 64) != zero) {
                world = self;
                (((hkWorld_s00ae_f610*)world)->*reinterpret_cast<RemoveEntity_s010839e0>(&hkWorld_s00ae_f610::removeEntity))((unsigned int)(((int)((int)&dummy))), (unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)entity + 60)))))))));
                if (*(int*)((char*)self + 60) > zero) {
                    continue;
                }
            }
            break;
        }
    }
    if (*(int*)((char*)self + 72) > zero) {
        do {
            world2 = self;
            (((hkWorld_s00ae_f610*)world2)->*reinterpret_cast<RemoveEntity_s010839e0>(&hkWorld_s00ae_f610::removeEntity))((unsigned int)(((int)((int)&dummy))), (unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)self + 68)))))))) + 60)))))))));
        } while (*(int*)((char*)self + 72) > zero);
    }
    if ((unsigned char)*(unsigned char*)((char*)self + 180) == (unsigned char)zero) {
        hkWorldOperationUtil_removeIslandFromDirtyList_f870m((hkWorld_s0109_f870m *)self, (hkSimulationIsland_s010a_32c0 *)(((int)(*(int*)((char*)(((int)(*(int*)((char*)self + 56)))) + (((int)(*(int*)((char*)self + 60))))*4 - 4)))));
        island = *(int*)((char*)(((int)(*(int*)((char*)self + 56)))) + (((int)(*(int*)((char*)self + 60))))*4 - 4);
        if (island != zero) {
            delete (il2c_vc4_s010839e0*)island;
        }
        *(int*)((char*)self + 60) -= 1;
    }
    (((hkWorld_s00ae_f610*)self)->*reinterpret_cast<RemoveEntity_s010839e0>(&hkWorld_s00ae_f610::removeEntity))((unsigned int)(((int)((int)&dummy))), (unsigned int)(((int)(*(int*)((char*)self + 52)))));
    *(int*)((char*)self + 52) = zero;
    if (*(int*)((char*)*(int*)((char*)self + 48) + 64) > zero) {
        do {
            world3 = self;
            int* vq8095 = (int*)((char*)self + 48);
            (((hkWorld_s00ae_f610*)world3)->*reinterpret_cast<RemoveEntity_s010839e0>(&hkWorld_s00ae_f610::removeEntity))((unsigned int)(((int)((int)&dummy))), (unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*vq8095))) + 60)))))))));
        } while (*(int*)((char*)*(int*)((char*)self + 48) + 64) > zero);
    }
    hkWorldOperationUtil_removeIslandFromDirtyList_f870m((hkWorld_s0109_f870m *)self, (hkSimulationIsland_s010a_32c0 *)(((int)(*(int*)((char*)self + 48)))));
    island2 = *(int*)((char*)self + 48);
    if (island2 != zero) {
        delete (il2c_vc5_s010839e0*)island2;
    }
    *(int*)((char*)self + 48) = zero;
    hkWorldCallbackUtil::fireWorldDeleted((hkWorld_s00ae_f610 *)self);
    broadPhase = *(int*)((char*)self + 100);
    if ((unsigned short)*(unsigned short*)((char*)broadPhase + 4) != (unsigned short)zero) {
        *(unsigned short*)((char*)broadPhase + 6) -= (unsigned short)1;
        if ((unsigned short)*(unsigned short*)((char*)broadPhase + 6) == (unsigned short)zero) {
            delete (il2c_vc6_s010839e0*)broadPhase;
        }
    }
    collisionDispatcher = *(int*)((char*)self + 128);
    *(int*)((char*)self + 100) = zero;
    if ((unsigned short)*(unsigned short*)((char*)collisionDispatcher + 4) != (unsigned short)zero) {
        *(unsigned short*)((char*)collisionDispatcher + 6) -= (unsigned short)1;
        if ((unsigned short)*(unsigned short*)((char*)collisionDispatcher + 6) == (unsigned short)zero) {
            delete (il2c_vc7_s010839e0*)collisionDispatcher;
        }
    }
    broadPhaseDispatcher = *(int*)((char*)self + 104);
    *(int*)((char*)self + 128) = zero;
    if (broadPhaseDispatcher != zero) {
        ((hkTypedBroadPhaseDispatcher_d0b0*)broadPhaseDispatcher)->~hkTypedBroadPhaseDispatcher_d0b0();
        ((il2c_vc8_s010839e0*)(((int)((int)(*(int*)g_016e4178)))))->s5(broadPhaseDispatcher, 260, 36);
    }
    broadPhaseBorder = *(int*)((char*)self + 360);
    if (broadPhaseBorder != zero) {
        if ((unsigned short)*(unsigned short*)((char*)broadPhaseBorder + 4) != (unsigned short)zero) {
            *(unsigned short*)((char*)broadPhaseBorder + 6) -= (unsigned short)1;
            if ((unsigned short)*(unsigned short*)((char*)broadPhaseBorder + 6) == (unsigned short)zero) {
                delete (il2c_vc9_s010839e0*)broadPhaseBorder;
            }
        }
    }
    phantomBroadPhaseListener = *(int*)((char*)self + 108);
    if (phantomBroadPhaseListener != zero) {
        delete (il2c_vc10_s010839e0*)phantomBroadPhaseListener;
    }
    entityEntityBroadPhaseListener = *(int*)((char*)self + 112);
    if (entityEntityBroadPhaseListener != zero) {
        delete (il2c_vc11_s010839e0*)entityEntityBroadPhaseListener;
    }
    broadPhaseBorderListener = *(int*)((char*)self + 116);
    if (broadPhaseBorderListener != zero) {
        delete (il2c_vc12_s010839e0*)broadPhaseBorderListener;
    }
    collisionFilter = *(int*)((char*)self + 124);
    if ((unsigned short)*(unsigned short*)((char*)collisionFilter + 4) != (unsigned short)zero) {
        *(unsigned short*)((char*)collisionFilter + 6) -= (unsigned short)1;
        if ((unsigned short)*(unsigned short*)((char*)collisionFilter + 6) == (unsigned short)zero) {
            delete (il2c_vc13_s010839e0*)collisionFilter;
        }
    }
    ((il2c_vc14_s010839e0*)(((int)((int)(*(int*)g_016e4178)))))->s5((int)(((int)(*(int*)((char*)*(int*)((char*)self + 120) + 32)))), 8, 28);
    ((il2c_vc15_s010839e0*)(((int)((int)(*(int*)g_016e4178)))))->s5((int)(((int)(*(int*)((char*)self + 120)))), 44, 28);
    simulation = *(int*)((char*)self + 8);
    if ((unsigned short)*(unsigned short*)((char*)simulation + 4) != (unsigned short)zero) {
        *(unsigned short*)((char*)simulation + 6) -= (unsigned short)1;
        if ((unsigned short)*(unsigned short*)((char*)simulation + 6) == (unsigned short)zero) {
            delete (il2c_vc16_s010839e0*)simulation;
        }
    }
    queue = *(int*)((char*)self + 132);
    allocFunc = (int)(*(int*)g_013cc2bc);
    if (queue != zero) {
        ((hkWorldOperationQueue_s0109_b420*)queue)->~hkWorldOperationQueue_s0109_b420();
        threadMem = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        listCount = *(int*)((char*)threadMem + 144);
        if (listCount < *(int*)((char*)threadMem + 52)) {
            *(int*)((char*)threadMem + 144) = (listCount + 1);
            *(int*)queue = (int)(((int)(*(int*)((char*)threadMem + 76))));
            *(int*)((char*)threadMem + 76) = queue;
        } else {
            ((il2c_vc17_s010839e0*)(((int)((int)(*(int*)g_016e4178)))))->s7(queue, 5, 44);
        }
    }
    signBit = (-2147483648);
    if ((signBit & *(int*)((char*)self + 356)) == 0) {
        memoryA = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)((int)(*(int*)g_016e4174)));
        sizeA = (((int)(*(int*)((char*)self + 356))) & 1073741823) * 4;
        ((hkThreadMemory*)memoryA)->deallocateChunk((void *)(((int)(*(int*)((char*)self + 348)))), (int)sizeA, 20);
    }
    if ((*(int*)((char*)self + 344) & signBit) == 0) {
        memoryB = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        sizeB = (((int)(*(int*)((char*)self + 344))) & 1073741823) * 4;
        ((hkThreadMemory*)memoryB)->deallocateChunk((void *)(((int)(*(int*)((char*)self + 336)))), (int)sizeB, 20);
    }
    if ((*(int*)((char*)self + 332) & signBit) == 0) {
        memoryC = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        sizeC = (((int)(*(int*)((char*)self + 332))) & 1073741823) * 4;
        ((hkThreadMemory*)memoryC)->deallocateChunk((void *)(((int)(*(int*)((char*)self + 324)))), (int)sizeC, 20);
    }
    if ((*(int*)((char*)self + 320) & signBit) == 0) {
        memoryD = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        sizeD = (((int)(*(int*)((char*)self + 320))) & 1073741823) * 4;
        ((hkThreadMemory*)memoryD)->deallocateChunk((void *)(((int)(*(int*)((char*)self + 312)))), (int)sizeD, 20);
    }
    if ((*(int*)((char*)self + 308) & signBit) == 0) {
        memoryE = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        sizeE = (((int)(*(int*)((char*)self + 308))) & 1073741823) * 4;
        ((hkThreadMemory*)memoryE)->deallocateChunk((void *)(((int)(*(int*)((char*)self + 300)))), (int)sizeE, 20);
    }
    if ((*(int*)((char*)self + 296) & signBit) == 0) {
        memoryF = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        sizeF = (((int)(*(int*)((char*)self + 296))) & 1073741823) * 4;
        ((hkThreadMemory*)memoryF)->deallocateChunk((void *)(((int)(*(int*)((char*)self + 288)))), (int)sizeF, 20);
    }
    if ((*(int*)((char*)self + 284) & signBit) == 0) {
        memoryG = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        sizeG = (((int)(*(int*)((char*)self + 284))) & 1073741823) * 4;
        ((hkThreadMemory*)memoryG)->deallocateChunk((void *)(((int)(*(int*)((char*)self + 276)))), (int)sizeG, 20);
    }
    if ((*(int*)((char*)self + 272) & signBit) == 0) {
        memoryH = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        sizeWordsH = ((int)(*(int*)((char*)self + 272))) & 1073741823;
        sizeBytesH = sizeWordsH * 4;
        threadMemoryH = memoryH;
        ((hkThreadMemory*)threadMemoryH)->deallocateChunk((void *)(((int)(*(int*)((char*)self + 264)))), (int)sizeBytesH, 20);
    }
    countI = *(int*)((char*)self + 260) & signBit;
    if (countI == 0) {
        memoryI = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        sizeWordsI = ((int)(*(int*)((char*)self + 260))) & 1073741823;
        sizeBytesI = sizeWordsI * 4;
        threadMemoryI = memoryI;
        ((hkThreadMemory*)threadMemoryI)->deallocateChunk((void *)(((int)(*(int*)((char*)self + 252)))), (int)sizeBytesI, 20);
    }
    countJ = *(int*)((char*)self + 248) & signBit;
    if (countJ == 0) {
        memoryJ = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        sizeWordsJ = ((int)(*(int*)((char*)self + 248))) & 1073741823;
        sizeBytesJ = sizeWordsJ * 4;
        threadMemoryJ = memoryJ;
        ((hkThreadMemory*)threadMemoryJ)->deallocateChunk((void *)(((int)(*(int*)((char*)self + 240)))), (int)sizeBytesJ, 20);
    }
    countK = *(int*)((char*)self + 236) & signBit;
    if (countK == 0) {
        memoryK = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        sizeWordsK = ((int)(*(int*)((char*)self + 236))) & 1073741823;
        sizeBytesK = sizeWordsK * 4;
        threadMemoryK = memoryK;
        ((hkThreadMemory*)threadMemoryK)->deallocateChunk((void *)(((int)(*(int*)((char*)self + 228)))), (int)sizeBytesK, 20);
    }
    countL = *(int*)((char*)self + 224) & signBit;
    if (countL == 0) {
        memoryL = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        sizeWordsL = ((int)(*(int*)((char*)self + 224))) & 1073741823;
        sizeBytesL = sizeWordsL * 4;
        threadMemoryL = memoryL;
        ((hkThreadMemory*)threadMemoryL)->deallocateChunk((void *)(((int)(*(int*)((char*)self + 216)))), (int)sizeBytesL, 20);
    }
    countM = *(int*)((char*)self + 212) & signBit;
    if (countM == 0) {
        memoryM = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        sizeWordsM = ((int)(*(int*)((char*)self + 212))) & 1073741823;
        sizeBytesM = sizeWordsM * 4;
        threadMemoryM = memoryM;
        ((hkThreadMemory*)threadMemoryM)->deallocateChunk((void *)(((int)(*(int*)((char*)self + 204)))), (int)sizeBytesM, 20);
    }
    countN = *(int*)((char*)self + 88) & signBit;
    if (countN == 0) {
        memoryN = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        sizeWordsN = ((int)(*(int*)((char*)self + 88))) & 1073741823;
        sizeBytesN = sizeWordsN * 4;
        threadMemoryN = memoryN;
        ((hkThreadMemory*)threadMemoryN)->deallocateChunk((void *)(((int)(*(int*)((char*)self + 80)))), (int)sizeBytesN, 20);
    }
    countO = *(int*)((char*)self + 76) & signBit;
    if (countO == 0) {
        memoryO = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        sizeWordsO = ((int)(*(int*)((char*)self + 76))) & 1073741823;
        sizeBytesO = sizeWordsO * 4;
        threadMemoryO = memoryO;
        ((hkThreadMemory*)threadMemoryO)->deallocateChunk((void *)(((int)(*(int*)((char*)self + 68)))), (int)sizeBytesO, 20);
    }
    countP = *(int*)((char*)self + 64) & signBit;
    if (countP == 0) {
        memoryP = (int)((int (__stdcall*)(unsigned int))(allocFunc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        sizeWordsP = ((int)(*(int*)((char*)self + 64))) & 1073741823;
        sizeBytesP = sizeWordsP * 4;
        threadMemoryP = memoryP;
        ((hkThreadMemory*)threadMemoryP)->deallocateChunk((void *)(((int)(*(int*)((char*)self + 56)))), (int)sizeBytesP, 20);
    }
    *(int*)self = (int)g_013ef094;
    return;
}

template <typename T> struct hkQueryArray_s0108_3400 {
    T*   mpData;                                              // +0x00
    int  mSize;                                               // +0x04
    int  mCapacityAndFlags;                                   // +0x08
    hkQueryArray_s0108_3400() : mpData(0), mSize(0), mCapacityAndFlags((int)0x80000000) {}
    ~hkQueryArray_s0108_3400()
    {
        if ((mCapacityAndFlags & 0x80000000) == 0) {
            ::hkThreadMemory* memory = (::hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
            memory->deallocateChunk(mpData, (mCapacityAndFlags & 0x3fffffff) * (int)sizeof(T), 0x14);
        }
    }
};
static inline hkEntity_s0108_3400* hkGetEntity(hkEntity_s0108_3400* pCollidable)
{
    if (pCollidable->mState == 1)
        return (hkEntity_s0108_3400*)((char*)pCollidable + pCollidable->mActivateOffset);
    return 0;
}
// @ 0x01083ff0
void hkWorld_s0108_3400::activateRegion(const hkAabb_s0108_3400& aabb)
{
    if (m8c != 0) {
        hkPendingOp op;
        op.mOpcode = 0x1f;
        op.mpPayload = hkMemoryInstance_s0108_3400()->allocate(0x20, 4);
        hkString::memCpy(op.mpPayload, &aabb, 0x20);
        mpOpQueue->push(&op);
        return;
    }
    hkQueryArray_s0108_3400<hkBroadPhaseEntry> result;
    mpBroadPhase->query(&aabb, (hkArray_s0108_3400<hkBroadPhaseEntry>*)&result);
    for (int i = 0; i < result.mSize; i++) {
        uchar* pRecord = result.mpData[i].mpRecord;
        hkEntity_s0108_3400* pEntity = (hkEntity_s0108_3400*)(pRecord + ((hkBpRecord*)pRecord)->mEntityOffset);
        hkEntity_s0108_3400* pActivated = hkGetEntity(pEntity);
        if (pActivated)
            pActivated->activate();
    }
}

template <class T> struct hkLocalArray : hkArray_s0108_4cf0<T> {
    T* m_localMemory;
    __forceinline hkLocalArray(int capacity) {
        this->m_data = 0;
        this->m_size = 0;
        this->m_capacityAndFlags = (int)0x80000000;
        this->m_data = (T*)hkStackAlloc((u32)capacity * (u32)sizeof(T));
        this->m_capacityAndFlags = capacity | (int)0x80000000;
        this->m_localMemory = this->m_data;
    }
    ~hkLocalArray() {
        hkStackRelease(this->m_localMemory);
        if ((this->m_capacityAndFlags & 0x80000000) == 0) {
            ::hkThreadMemory* mem = (::hkThreadMemory*)hkThreadMemoryInstance();
            mem->deallocateChunk(this->m_data, (this->m_capacityAndFlags & 0x3fffffff) * (int)sizeof(T), 0x14);
        }
    }
};

// @ 0x01082910
static void updatePhantomOverlap(hkPhantom_s0108_2350* phantom, hkLinkedCollidable_s0108_2350* other, const hkCollisionFilter_s0108_2350* filter)
{
    hkBool_s00ae_f610 added = phantom->isOverlappingCollidableAdded(other);
    if (filter->isCollisionEnabled(phantom->m_collidable, *other)) {
        if (!added) {
            phantom->addOverlappingCollidable(other);
            if (other->m_broadPhaseHandle.m_type == 2)
                static_cast<hkPhantom_s0108_2350*>(other->getOwner())->addOverlappingCollidable(&phantom->m_collidable);
        }
    } else if (added) {
        phantom->removeOverlappingCollidable(other);
        if (other->m_broadPhaseHandle.m_type == 2)
            static_cast<hkPhantom_s0108_2350*>(other->getOwner())->removeOverlappingCollidable(&phantom->m_collidable);
    }
}

// @ 0x01084cf0
void hkWorld_s0108_4cf0::updateCollisionFilterOnPhantom(hkPhantom_s0108_4cf0* phantom, hkUpdateCollectionFilterMode mode)
{
    if (m_lockCount != 0) {
        // Defer: queue a filter-update operation onto the pending-operation list.
        struct Op { u8 m_type; u8 m_pad[3]; hkPhantom_s0108_4cf0* m_phantom; u8 m_mode; };
        Op op;
        op.m_type = 0x13;
        op.m_phantom = phantom;
        op.m_mode = (u8)mode;
        m_pendingOperations->queueOperation(&op);
        return;
    }
    m_lockCount = 1;
    hkTimerBegin("LtUpdateFilterOnPhantom", "broadphase");

    hkLocalArray<hkBroadPhaseHandlePair> overlaps(m_broadPhaseQuerySize);

    m_broadPhase->queryAabb(&phantom->m_collidable.m_handle, &overlaps);

    hkTimerEnd("StUpdateOverlaps");
    for (int i = 0; i < overlaps.m_size; i++) {
        if (overlaps.m_data[i].m_b != &phantom->m_collidable.m_handle)
            updatePhantomOverlap((hkPhantom_s0108_2350*)phantom, (hkLinkedCollidable_s0108_2350*)overlaps.m_data[i].m_b->owner(), (const hkCollisionFilter_s0108_2350*)m_collisionFilter);
    }

    if (mode != 0) {
        hkTimerEnd("StcollectionFilter");
        phantom->updateShapeCollectionFilter();
    }

    if (--m_lockCount == 0 && m_pendingOperationsCount != 0 &&
        m_blockExecutingPendingOperations == 0)
        executePendingOperations();

    hkTimerEnd(g_hkTimerEndTag);                       // frame boundary
}

template <class T, int N> struct hkInplaceArray_s0108_4cf0 : hkArray_s0108_4cf0<T> {
    T m_storage[N];
    __forceinline hkInplaceArray_s0108_4cf0() {
        this->m_data = m_storage;
        this->m_size = 0;
        this->m_capacityAndFlags = N | (int)0x80000000;
    }
    __forceinline ~hkInplaceArray_s0108_4cf0() {
        if ((this->m_capacityAndFlags & 0x80000000) == 0) {
            ::hkThreadMemory* mem = (::hkThreadMemory*)hkThreadMemoryInstance();
            mem->deallocateChunk(this->m_data, (this->m_capacityAndFlags & 0x3fffffff) * (int)sizeof(T), 0x14);
        }
    }
};
struct hkCollisionQualityTable_s0108_4cf0 { u8 m_pad0000[0x19d4]; char m_agentType[8][8]; };   // +0x19d4 of the dispatcher, by both qualities
static __forceinline hkPhantom_s0108_2350* getPhantom(hkLinkedCollidable_s0108_2350* collidable)
{
    return collidable->m_broadPhaseHandle.m_type == 2 ? (hkPhantom_s0108_2350*)collidable->getOwner() : 0;
}

// @ 0x01084fa0
void hkWorld_s0108_4cf0::updateCollisionFilterOnEntity(hkEntity_s0108_4cf0* entity, hkEntityActivation_s0108_4cf0 activation, hkUpdateCollectionFilterMode collectionMode)
{
    if (m_lockCount != 0) {
        struct Op { u8 m_type; u8 m_pad[3]; hkEntity_s0108_4cf0* m_entity; hkEnum_s0108_4cf0<hkEntityActivation_s0108_4cf0, u8> m_activation; hkEnum_s0108_4cf0<hkUpdateCollectionFilterMode, u8> m_collection; };
        Op op;
        op.m_type = 0x12;
        op.m_entity = entity;
        op.m_activation = activation;
        op.m_collection = collectionMode;
        m_pendingOperations->queueOperation(&op);
        return;
    }
    hkTimerBegin("LtUpdateFilterOnEntity", "init");
    m_lockCount++;
    {
        hkInplaceArray_s0108_4cf0<hkBroadPhaseHandlePair, 128> overlaps;

        if (activation == 0) {
            hkTimerEnd("Stbroadphase");
            m_broadPhase->queryAabb(&entity->m_collidable.m_handle, &overlaps);
            hkTimerEnd("Stphantom");
            for (int i = 0; i < overlaps.m_size; i++) {
                hkPhantom_s0108_2350* phantom = getPhantom((hkLinkedCollidable_s0108_2350*)overlaps.m_data[i].m_b->owner());
                if (phantom) {
                    updatePhantomOverlap(phantom, (hkLinkedCollidable_s0108_2350*)&entity->m_collidable, (const hkCollisionFilter_s0108_2350*)m_collisionFilter);
                    if (collectionMode != 0)
                        ((hkPhantom_s0108_4cf0*)phantom)->updateShapeCollectionFilter();
                    overlaps.removeAt(i);
                    i--;
                }
            }

            // the pairs the entity already has agents for are not new ones
            hkInplaceArray_s0108_4cf0<hkBroadPhaseHandlePair, 128> pairs;
            for (int i = 0; i < entity->m_collisionEntriesSize; i++) {
                hkBroadPhaseHandlePair& pair = pairs.expandOne();
                pair.m_a = (hkBroadPhaseHandle_s0108_4cf0*)&((hkCollisionEntryTarget*)((hkCollisionEntry*)entity->m_collisionEntriesData)[i].m_objectA)->m_collidable[0]->m_broadPhaseHandle;
                pair.m_b = (hkBroadPhaseHandle_s0108_4cf0*)&((hkCollisionEntryTarget*)((hkCollisionEntry*)entity->m_collisionEntriesData)[i].m_objectA)->m_collidable[1]->m_broadPhaseHandle;
            }
            FUN_010cc560(&pairs, &overlaps);
        }

        hkTimerEnd("StcheckAgts");
        int quality = entity->m_collidable.m_handle.m_objectQuality;
        for (int i = 0; i < entity->m_collisionEntriesSize; i++) {
            hkCollisionEntry& entry = ((hkCollisionEntry*)entity->m_collisionEntriesData)[i];
            char agentType = 0;
            if (((const hkCollisionFilter_s0108_2350*)m_collisionFilter)->isCollisionEnabled(*(hkLinkedCollidable_s0108_2350*)&entity->m_collidable, *(hkLinkedCollidable_s0108_2350*)entry.m_objectB))
                agentType = ((hkCollisionQualityTable_s0108_4cf0*)m_collisionDispatcher)->m_agentType[quality][((hkCollidable_s0108_4cf0*)entry.m_objectB)->m_handle.m_objectQuality];
            if (agentType == 0) {
                hkWorldAgentUtil::removeAgent((hkAgentNnEntry*)entry.m_objectA);
                i--;
                ((u8*)entity->m_simulationIsland)[0x26] = 1;
            } else if (collectionMode == 1) {
                hkAgentNnMachine_UpdateShapeCollectionFilter(entry.m_objectA, m_collisionInput);
            }
        }

        if (overlaps.m_size > 0) {
            hkTimerEnd("StaddAgts");
            m_typedDispatcher->addPairs((hkBroadPhaseHandlePair_d0b0*)overlaps.m_data, overlaps.m_size, (const hkCollidableCollidableFilter_d0b0*)static_cast<const hkCollidableCollidableFilter_s0108_2350*>((const hkCollisionFilter_s0108_2350*)m_collisionFilter));
        }
        if (--m_lockCount == 0 && m_pendingOperationsCount != 0 &&
            m_blockExecutingPendingOperations == 0)
            executePendingOperations();
    }
    hkTimerEnd(g_hkTimerEndTag);                       // frame boundary
}

// hkTimerEnd with the clock macro: addEntityBatch needs its order of the stores.
static __forceinline void hkTimerSection(const char* name) {
    void* end = TlsGetValue((*(unsigned int*)&g_hkMonitorStreamEndTls));
    void* cur = TlsGetValue((*(unsigned int*)&g_hkMonitorStreamCurrentTls));
    if (cur < end) {
        u32* p = (u32*)TlsGetValue((*(unsigned int*)&g_hkMonitorStreamCurrentTls));
        p[0] = (u32)name;
        READ_CPU_TICKS32(p[1])
        TlsSetValue((*(unsigned int*)&g_hkMonitorStreamCurrentTls), p + 3);
    }
}

// @ 0x01085490
void hkWorld_s0108_4cf0::addEntityBatch(hkEntity_s0108_4cf0 const* const* entities, int count, hkEntityActivation_s0108_4cf0 activation)
{
    if (count == 0)
        return;
    if (m_lockCount != 0) {
        // Defer: queue an AddEntityBatch operation onto the pending-operation list.
        struct Op { u8 m_type; u8 m_pad[3]; const hkEntity_s0108_4cf0* const* m_entities;
                    u16 m_count; hkEnum_s0108_4cf0<hkEntityActivation_s0108_4cf0, u8> m_activation; };
        Op op;
        op.m_type = 6;
        op.m_entities = entities;
        op.m_count = (u16)count;
        op.m_activation = activation;
        m_pendingOperations->queueOperation(&op);
        return;
    }
    hkTimerBegin("LtAddEntities", "init");
    m_lockCount++;

    hkLocalArray<hkBroadPhaseHandle_s0108_4cf0*> handles(count);
    hkLocalArray<hkAabb_s0108_3400> aabbs(count);

    bool anyActive = false;
    hkSimulationIsland_s0108_4cf0* island;
    if (m_wantSimulationIslands) {
        island = new hkSimulationIsland_s0108_4cf0(this);
        if (activation == 1) {
            island->m_storageIndex = (u16)m_activeSimulationIslands.m_size;
            island->m_splitCheckRequested = true;
            island->m_isInActiveIslandsArray = true;
            island->m_active = true;
        } else {
            island->m_storageIndex = (u16)m_inactiveSimulationIslands.m_size;
            island->m_splitCheckRequested = true;
            island->m_isInActiveIslandsArray = false;
            island->m_active = false;
        }
    } else {
        island = m_activeSimulationIslands.m_data[0];
        island->m_entities.reserve(island->m_entities.m_size + count);
    }

    float tolerance = m_collisionInput->m_tolerance * 0.5f;
    for (int i = 0; i < count; i++) {
        hkEntity_s0108_4cf0* entity = (hkEntity_s0108_4cf0*)entities[i];
        entity->m_uid = ++m_lastEntityUid;
        entity->addReference();
        if (entity->m_collidable.m_motion == 0)
            entity->m_collidable.m_motion = entity->getMotionState();
        hkSweptTransformUtil::setTimeInformation(0.0f, 0.0f, *(hkMotionState*)((char*)entity->m_motion + 0x10));
        entity->m_world = this;
        if (entity->m_fixed) {
            m_fixedIsland->internalAddEntity(entity);
        } else {
            anyActive = true;
            island->internalAddEntity(entity);
        }
        if (entity->m_collidable.m_shape != 0) {
            hkAabb_s0108_3400& aabb = aabbs.expandOneUnchecked();
            ((const hkShape_s0108_2350*)entity->m_collidable.m_shape)->getAabb(entity->m_collidable.m_motion, tolerance, aabb);
            handles.pushBackUnchecked(&entity->m_collidable.m_handle);
        }
    }

    if (m_wantSimulationIslands) {
        if (anyActive) {
            hkArray_s0108_4cf0<hkSimulationIsland_s0108_4cf0*>& islands = activation == 1 ? m_activeSimulationIslands : m_inactiveSimulationIslands;
            islands.pushBack(island);
        } else {
            delete island;
        }
    }

    hkLocalArray<hkBroadPhaseHandlePair> newPairs(m_broadPhaseQuerySize);

    hkTimerSection("StBroadphase");
    m_broadPhase->addEntityBatch(&handles, &aabbs, &newPairs);

    hkTimerSection("StCreateAgents");
    m_typedDispatcher->addPairs((hkBroadPhaseHandlePair_d0b0*)newPairs.m_data, newPairs.m_size, (const hkCollidableCollidableFilter_d0b0*)static_cast<const hkCollidableCollidableFilter_s0108_2350*>((const hkCollisionFilter_s0108_2350*)m_collisionFilter));

    hkTimerSection("StAddedCb");
    for (int i = 0; i < count; i++) {
        hkEntity_s0108_4cf0* entity = (hkEntity_s0108_4cf0*)entities[i];
        hkWorldCallbackUtil::fireEntityAdded((hkWorld_s00ae_f610*)this, (hkEntity_s0109_e8e0*)entity);
        hkEntityFireEntityRemoved((hkEntity_s0109_e730*)entity);
    }

    if (--m_lockCount == 0 && m_pendingOperationsCount != 0 &&
        m_blockExecutingPendingOperations == 0)
        executePendingOperations();

    hkTimerSection(g_hkTimerEndTag);                       // frame boundary
}

// 0x016e42a8
extern "C" { unsigned long g_hkMonitorStreamEndTls; }
