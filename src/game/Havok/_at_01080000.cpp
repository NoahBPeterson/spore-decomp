// src/game/Havok/_at_01080000.cpp -- migrated from slice(s) s0108eb30, s0108e080, s0108b2f0, s0108a3f0, s010898f0, s01088960, s01084cf0, s01083400, s01082350, s010813d0 by tools/migrate/rewrite.py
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
#include <string.h>
#include "hkThreadMemory.h"
class hkGenericConstraintDataScheme;
class hkpContactMgrFactory;
struct hkGenericConstraintData_s008d_c790 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    hkGenericConstraintDataScheme* getScheme();  // 0x008dc790
};
struct hkCollisionDispatcher {  // defined in Havok/_at_010cca60.cpp
    void registerContactMgrFactoryWithAll(hkpContactMgrFactory*, int);  // 0x010ccbd0
};
void f010aa180(float*, float*, int*);  // 0x010aa180
int f010aa3c0(int*, float*, int*);  // 0x010aa3c0

// ---- items of slice s010813d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace hkMath
{
	template <typename T> T max2(T a, T b);
	template <> float max2<float>(float a, float b);
	float acos(float x);   // 0x01082160 (name guessed: clamped arc cosine)
}
// ---- items of slice s010813d0 end

// ---- items of slice s01082350 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned __int64 __rdtsc();
extern "C" void* _AddressOfReturnAddress(void);
extern unsigned long g_hkThreadMemoryTlsIndex;       // 0x16e4174
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_AddressOfReturnAddress)
typedef double hkX87Real;
typedef float hkReal;
enum { HK_ARRAY_FLAG_MASK = 0x3fffffff, HK_ARRAY_DONT_DEALLOCATE = (int)0x80000000 };
struct hkArrayUtil { static void _reserveMore(void* arr, int elemSize); };
static inline hkThreadMemory* getThreadMemory() { return (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex); }
template <typename T>
class hkArray { public:
    T* m_data; int m_size; int m_capacityAndFlags;
    void pushBack(const T& t) {
        if (m_size == (m_capacityAndFlags & HK_ARRAY_FLAG_MASK)) hkArrayUtil::_reserveMore(this, (int)sizeof(T));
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
class hkMemory { public:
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
extern hkMemory* g_hkMemory; // 0x016e4178
#define HK_CLASS_ALLOC(MEMCLASS) \
    static void* operator new(size_t sz) { void* p = g_hkMemory->allocateObject((int)sz, MEMCLASS); \
        *(uint16_t*)((char*)p + 4) = (uint16_t)sz; return p; } \
    static void operator delete(void* p) { g_hkMemory->deallocateObject(p, *(uint16_t*)((char*)p + 4), MEMCLASS); }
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
class hkShape_s0108_2350 : public hkReferencedObject_s0108_2350 { public:};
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
};
class hkMultiThreadLock_s0108_2350 { public: uint32_t m_threadId; int m_lockCount; };
class hkBool_s0108_2350
{
public:
    hkBool_s0108_2350(bool b) : m_bool(b ? 1 : 0) {}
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
    virtual void slot2() {}
    virtual void* getMotionState() = 0;
    virtual void slot4() = 0;

    void addProperty(uint32_t key, hkPropertyValue_s0108_2350 value);
    hkPropertyValue_s0108_2350 editProperty(uint32_t key, hkPropertyValue_s0108_2350 value);
};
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
class hkEntity_s0108_2350 : public hkWorldObject_s0108_2350 { public:
    hkMotion_s0108_2350* m_motion;                                // +0x58
    uint32_t pad5c[28];                                // +0x5c..0xcb
    uint32_t m_uid;                                    // +0xcc
};
class hkPhantom_s0108_2350 : public hkWorldObject_s0108_2350 { public:
    void firePhantomAdded();                           // 0x0108e370
    // hkPhantom virtual slots after the four hkWorldObject ones (used by hkWorld_updatePhantomOverlap, 0x01082910)
    virtual void slot5() = 0;
    virtual void addOverlappingCollidable(hkLinkedCollidable_s0108_2350* c) = 0;                          // slot 6 (+0x18)
    virtual hkBool_s0108_2350 isOverlappingCollidableAdded(const hkLinkedCollidable_s0108_2350* c) = 0;              // slot 7 (+0x1c)
    virtual void removeOverlappingCollidable(hkLinkedCollidable_s0108_2350* c) = 0;                       // slot 8 (+0x20)
};
struct hkWorldOperationQueue {
    void queueOperation(const hkWorldOperationBase& op);                // 0x109afe0
    void queuePhantomOperation(const hkWorldOperationPrefix& op);       // 0x109afe0
    void executeAllPending();                                           // 0x109b490
};
struct hkNullContactMgrBase {
virtual void s0() = 0;
virtual void s1() = 0;
    virtual uint16_t addContactPoint(int a, int b, int c, int d) = 0;
    virtual uint32_t processRequest(int a, int b, int c, int d, int e, int f, int g) = 0;
    uint16_t m_memSize;
    uint16_t m_type;
    hkNullContactMgrBase(int type) : m_type((uint16_t)type) {}
};
struct hkNullContactMgr : hkNullContactMgrBase {
    hkNullContactMgr() : hkNullContactMgrBase(1) {}
virtual void s0();
virtual void s1();
    virtual uint16_t addContactPoint(int a, int b, int c, int d);       // 0x010829e0
    virtual uint32_t processRequest(int a, int b, int c, int d, int e, int f, int g);  // 0x01082a00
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
    hkNullContactMgr m_nullContactMgr;                      // embedded mgr (vptr) lives at +8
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
class hkCollisionDispatcher_s0108_2350 { public:
};
struct hkSimpleConstraintContactMgrFactory : hkContactMgrFactory {
    hkWorld_s0108_2350* m_world;                                // +8
    HK_CLASS_ALLOC(0x1f)
    hkSimpleConstraintContactMgrFactory(hkWorld_s0108_2350* w);   // 0x0108d850
};
struct hkReactiveContactMgrFactory : hkContactMgrFactory {
    hkWorld_s0108_2350* m_world;                                // +8
    HK_CLASS_ALLOC(0x1f)
    hkReactiveContactMgrFactory(hkWorld_s0108_2350* w);           // 0x0109e6a0
};
// ---- items of slice s01082350 end

// ---- items of slice s01083400 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uint;
void hkArrayUtil_reserveMore(void* pArray, int elementSize);  // 0x0107f530
extern uint  g_hkThreadMemoryTls;                             // 0x016e4174
// ---- items of slice s01083400 end

// ---- items of slice s01084cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned int g_hkThreadMemoryTls;          // 0x016e4174
typedef unsigned int   u32;
class hkProcessCollisionInput_s0108_4cf0; class hkBroadPhase; class hkCollisionFilter_s0108_4cf0;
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
// ---- items of slice s01084cf0 end

// ---- items of slice s01088960 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <typename T>
class hkArray_s0108_8960 { public:
    T* m_data; int m_size; int m_capacityAndFlags;
    void pushBack(const T& t) {
        if (m_size == (m_capacityAndFlags & HK_ARRAY_FLAG_MASK)) hkArrayUtil::_reserveMore(this, (int)sizeof(T));
        m_data[m_size] = t;
        m_size = m_size + 1;
    }
    int indexOf(const T& t) const {
        int i = 0;
        while (i < m_size) { if (m_data[i] == t) return i; ++i; }
        return -1;
    }
    // frees the buffer if owned (flag bit clear)
    void freeBuffer(int elemSize) {
        if (m_capacityAndFlags >= 0)
            getThreadMemory()->deallocateChunk(m_data, (m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * elemSize, 0x14);
    }
    // hkArray::clearAndDeallocate (size must be 0)
    void clearAndDeallocate(int elemSize) {
        freeBuffer(elemSize);
        m_data = 0;
        m_size = 0;
        m_capacityAndFlags = (int)(((unsigned)m_capacityAndFlags & 0xc0000000u) | 0x80000000u);
    }
};
class hkVector4_s0108_8960 { public: float x, y, z, w; };
class hkReferencedObject_s0108_8960 { public:
    uint16_t m_memSizeAndFlags;
    uint16_t m_referenceCount;
    hkReferencedObject_s0108_8960() : m_referenceCount(1) {}
    virtual ~hkReferencedObject_s0108_8960() {}
    virtual void calcStatistics(class hkStatisticsCollector_s0108_8960* c) const {}
    void addReference() { if (m_memSizeAndFlags != 0) m_referenceCount = (uint16_t)(m_referenceCount + 1); }
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            m_referenceCount = (uint16_t)(m_referenceCount - 1);
            if (m_referenceCount == 0) delete this;
        }
    }
};
class hkStatisticsCollector_s0108_8960 { public:
    virtual void s0();
    virtual void beginObject(const char* name, int mode, const void* obj);                                     // +4
    virtual void addArray(const char* name, int elemSize, const void* ptr, int usedBytes, int allocBytes);    // +8
    virtual void addReferencedObject(const char* name, int mode, const void* obj);                             // +0xc
virtual void s4();
virtual void s5();
    virtual void endObject();                                                                                  // +0x18
};
class __declspec(align(16)) hkMotionState { public:
    char m_data[0xb0];
    hkMotionState& operator=(const hkMotionState& other);   // 0x010888C0
};
struct hkShape_s0108_8960;
class hkMultiThreadLock_s0108_8960 { public: uint32_t m_threadId; int m_lockCount; };
class hkLinkedCollidable_s0108_8960 { public:
    hkShape_s0108_8960* m_shape; uint32_t m_shapeKey; void* m_motion; void* m_parent; int m_ownerOffset;
    uint32_t m_handle[3]; float m_allowedPenetrationDepth;
    hkArray_s0108_8960<void*[2]> m_collisionEntries;       // +0x24 (8-byte entries)
};
class hkProperty_s0108_8960 { public: uint32_t m_key, m_pad, m_lo, m_hi; };
class hkWorldObject_s0108_8960 : public hkReferencedObject_s0108_8960 { public:
    void* m_world;                      // +0x08
    void* m_userData;                   // +0x0c
    const char* m_name;                 // +0x10
    hkMultiThreadLock_s0108_8960 m_multithreadLock;// +0x14
    hkLinkedCollidable_s0108_8960 m_collidable;    // +0x1c
    hkArray_s0108_8960<hkProperty_s0108_8960> m_properties;   // +0x4c
    hkWorldObject_s0108_8960(const hkShape_s0108_8960* shape, int broadPhaseType);      // 0x01082800
    virtual ~hkWorldObject_s0108_8960();                                     // 0x01082770
    virtual void calcStatistics(hkStatisticsCollector_s0108_8960* c) const;  // 0x01082660
    virtual void slot2() {}
    virtual void* getMotionState() = 0;
    virtual void slot4() = 0;
};
class hkSimulationIsland_s0108_8960 { public: char pad[0x28]; uint8_t m_active; };
class hkEntityDeactivator_s0108_8960 : public hkReferencedObject_s0108_8960 { public:};
class hkMaterial_s0108_8960 { public: uint8_t m_responseType; float m_friction; float m_restitution; };
struct hkEntityListener; struct hkCollisionListener; struct hkEntityActivationListener; struct hkAction_s0108_8960;
struct hkConstraintInternal_s0108_8960 { char pad[0x1c]; };
struct hkConstraintInstance_s0108_8960;
struct hkWorld_s0108_8960;
class hkBool_s0108_8960 { public: uint8_t b; };
struct hkMotionBase;
struct hkFinishLoadedObjectFlag {
    int m_finishing;
    hkFinishLoadedObjectFlag(int f) : m_finishing(f) {}
};
struct hkWorldOperationUtil_s0108_8960 {
    static void markIslandActive(hkWorld_s0108_8960* w, hkSimulationIsland_s0108_8960* i);     // 0x010a0130
    static void markIslandInactive(hkWorld_s0108_8960* w, hkSimulationIsland_s0108_8960* i);   // 0x010a00e0
};
struct hkEntityCallbackUtil_s0108_8960 { static void fireEntityDeleted(class hkEntity_s0108_8960* e); };    // 0x0109e790
class hkEntity_s0108_8960 : public hkWorldObject_s0108_8960 { public:
    hkMotionBase* m_motion;                              // +0x58
    hkSimulationIsland_s0108_8960* m_simulationIsland;              // +0x5c
    hkMaterial_s0108_8960 m_material;                               // +0x60
    hkEntityDeactivator_s0108_8960* m_deactivator;                  // +0x6c
    hkArray_s0108_8960<hkConstraintInternal_s0108_8960> m_constraintsMaster;   // +0x70 (0x1c-byte entries)
    hkArray_s0108_8960<hkConstraintInstance_s0108_8960*> m_constraintsSlave;   // +0x7c
    hkArray_s0108_8960<uint8_t> m_constraintRuntime;                // +0x88
    uint16_t m_storageIndex;                             // +0x94
    uint16_t m_processContactCallbackDelay;              // +0x96
    char m_autoRemoveLevel;                              // +0x98
    uint8_t m_fixed;                                     // +0x99
    uint8_t m_isFixedOrKeyframed;                        // +0x9a
    uint8_t m_internalCollideFlag;                       // +0x9b
    hkArray_s0108_8960<hkCollisionListener*> m_collisionListeners;  // +0x9c
    hkArray_s0108_8960<hkEntityActivationListener*> m_activationListeners;  // +0xa8
    hkArray_s0108_8960<hkEntityListener*> m_entityListeners;        // +0xb4
    hkArray_s0108_8960<hkAction_s0108_8960*> m_actions;                        // +0xc0
    uint32_t m_uid;                                      // +0xcc

    explicit hkEntity_s0108_8960(const hkShape_s0108_8960* shape);
    hkEntity_s0108_8960(hkFinishLoadedObjectFlag flag);              // 0x01087D50
    ~hkEntity_s0108_8960();
    virtual void* getMotionState() { return 0; }
    virtual void slot4() {}
    virtual void calcStatistics(hkStatisticsCollector_s0108_8960* c) const;
    virtual void deallocateInternalArrays();
    void setDeactivator(hkEntityDeactivator_s0108_8960* d);
    void removeEntityListener(hkEntityListener* l);
    void removeCollisionListener(hkCollisionListener* l);
    hkBool_s0108_8960 isActive() const;
    void activate();
    void deactivate();
    void addEntityListener(hkEntityListener* l);
    void addCollisionListener(hkCollisionListener* l);
};
struct hkConstraintInfo { int m_maxSizeOfJacobians, m_sizeOfJacobians, m_sizeOfSchemas, m_numSolverResults; };
class hkGenericConstraintDataScheme { public:
    hkConstraintInfo m_info;                 // +0x00
    hkArray_s0108_8960<hkVector4_s0108_8960> m_data;               // +0x10
    hkArray_s0108_8960<int> m_commands;                 // +0x1c
    void* m_modifiers[3];                    // +0x28
    void* m_motors[3];                       // +0x34
};
class hkConstraintData_s0108_8960 : public hkReferencedObject_s0108_8960 { public: uint32_t m_userData; };  // +0x08
class hkGenericConstraintData : public hkConstraintData_s0108_8960 { public:
    hkGenericConstraintDataScheme m_scheme;  // +0x0c
    virtual void getConstraintInfo(hkConstraintInfo& out) const;
    struct RuntimeInfo { int m_sizeOfExternalRuntime; int m_numSolverResults; };
    virtual void getRuntimeInfo(hkBool_s0108_8960 wantRuntime, RuntimeInfo& infoOut) const;
};
static inline void copyVec4(hkVector4_s0108_8960* dst, const hkVector4_s0108_8960* src)
{
    // raw 32-bit copies (no x87 load/store, so signalling NaN payloads survive)
    const uint32_t* s = (const uint32_t*)src; uint32_t* d = (uint32_t*)dst;
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
}
enum {
    CMD_END = 0, CMD_SET_PIVOT_A = 1, CMD_SET_PIVOT_B = 2, CMD_SET_LINEAR_DOF_WORLD = 5, CMD_CONSTRAIN_LINEAR_DOF = 6,
    CMD_SET_BASIS_A_BODY_FRAME = 10, CMD_SET_BASIS_B_BODY_FRAME = 11, CMD_CONSTRAIN_TO_ANGULAR_DOF = 12
};
class hkConstraintConstructionKit { public:
    hkGenericConstraintData* m_constraint;       // +0x00
    hkGenericConstraintDataScheme* m_scheme;     // +0x04
    int m_stiffnessReference;                    // +0x08
    int m_dampingReference;                      // +0x0c
    uint8_t m_linearDofSpecifiedA[3];            // +0x10
    uint8_t m_linearDofSpecifiedB[3];            // +0x13
    uint8_t m_angularBasisSpecifiedA;            // +0x16
    uint8_t m_angularBasisSpecifiedB;            // +0x17
    uint8_t m_pivotSpecifiedA;                   // +0x18
    uint8_t m_pivotSpecifiedB;                   // +0x19
    void begin(hkGenericConstraintData* data);
    int setLinearDofWorld(const hkVector4_s0108_8960& dof, int index);
    void constrainLinearDof(int index);
    void setAngularBasisABodyFrame();
    void setAngularBasisBBodyFrame();
    void constrainToAngularDof(int index);
    int setPivotA(const hkVector4_s0108_8960& pivot);
    int setPivotB(const hkVector4_s0108_8960& pivot);
    void end();
};
struct __declspec(align(16)) hk1dLinearBilateralConstraintInfo {   // hkVector4 members
    uint32_t m_pivotA[4];            // copied raw from the parameter block
    uint32_t m_pivotB[4];
    uint32_t m_constrainedDofW[4];
};
struct hkConstraintQueryIn; struct hkConstraintQueryOut;
extern "C" void FUN_010aa890(const hk1dLinearBilateralConstraintInfo* info,
                                                const hkConstraintQueryIn* in, hkConstraintQueryOut* out); // 0x010aa890
struct hkGenericConstraintParameters {
    uint32_t m_vec[4 * 2];           // +0x00: pivotA, pivotB (two hkVector4); further hkVector4 entries follow
    uint32_t m_more[0xb8 / 4 - 8];
    int m_numJacobians;              // +0xb8 (running count of built jacobians)
};
namespace hkMath {
 float atan2fApproximation(float y, float x);   // 0x0120adb0 (cdecl)
}
static const int s_mod3[5] = { 0, 1, 2, 0, 1 };                       // 0x015b9b80 (axis + 1, axis + 2 mod 3)
// ---- items of slice s01088960 end

// ---- items of slice s010898f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s0108_98f0 { public: float x, y, z, w; };
template <typename T> class hkArray_s0108_98f0 {
public:
    T*  m_data;
    int m_size;
    int m_capacityAndFlags;
};
struct hkConstraintInfo_s0108_98f0 {
    int m_maxSizeOfJacobians;
    int m_sizeOfJacobians;
    int m_sizeOfSchemas;
    int m_numSolverResults;
};
class hkGenericConstraintDataScheme_s0108_98f0 {
public:
    hkConstraintInfo_s0108_98f0    m_info;         // +0x00
    hkArray_s0108_98f0<hkVector4_s0108_98f0>  m_data;         // +0x10
    hkArray_s0108_98f0<int>        m_commands;     // +0x1c
    hkArray_s0108_98f0<void*>      m_modifiers;    // +0x28
    hkArray_s0108_98f0<void*>      m_motors;       // +0x34
};
class hkGenericConstraintDataParameters {
public:
    hkVector4_s0108_98f0   m_pivotAw;              // +0x00
    hkVector4_s0108_98f0   m_pivotBw;              // +0x10
    hkVector4_s0108_98f0   m_linearBasisW[3];      // +0x20
    hkVector4_s0108_98f0   m_angularBasisAw[3];    // +0x50
    hkVector4_s0108_98f0   m_angularBasisBw[3];    // +0x80
    const void* m_rbA;                  // +0xb0
    const void* m_rbB;                  // +0xb4
    int         m_currentResult;        // +0xb8
};
class hkConstraintQueryIn {
public:
    char        m_pad[0x44];
    const char* m_solverResults;        // +0x44
};
class hkConstraintQueryOut_s0108_98f0 {
public:
    void* m_constraintInternal;         // +0x00
};
class hkConstraintMotor {
public:
    virtual void unused0();
    virtual void unused1();
    virtual void update( void* jacobian, void* runtime );   // vtable slot 2
};
struct hk1dAngularBilateralInfo {
    hkVector4_s0108_98f0 m_axisA;                  // +0x00
    hkVector4_s0108_98f0 m_axisB;                  // +0x10
    hkVector4_s0108_98f0 m_axisW;                  // +0x20
};
struct hk1dLinearLimitInfo {
    hkVector4_s0108_98f0 m_pivotA;                 // +0x00
    hkVector4_s0108_98f0 m_pivotB;                 // +0x10
    hkVector4_s0108_98f0 m_dofW;                   // +0x20
    float     m_min;                    // +0x30
    float     m_max;                    // +0x34
};
struct hk1dAngularLimitInfo {
    hkVector4_s0108_98f0 m_axis;                   // +0x00
    float     m_min;                    // +0x10
    float     m_max;                    // +0x14
    float     m_angle;                  // +0x18
    float     m_tau;                    // +0x1c  (always 0.5f)
};
struct hk1dAngularFrictionInfo {
    const hkVector4_s0108_98f0* m_axis;            // +0x00
    const char*      m_solver;          // +0x04
    float            m_maxImpulse;      // +0x08
    int              m_useVelocity;     // +0x0c  (always 1)
};
struct hk1dLinearFrictionInfo {
    hkVector4_s0108_98f0   m_deltaPivot;           // +0x00
    hkVector4_s0108_98f0   m_dofW;                 // +0x10
    float       m_maxImpulse;           // +0x20
    const char* m_solver;               // +0x24
};
struct hk1dAngularMotorInfo {
    void*       m_constraintInternal;   // +0x00
    const hkConstraintQueryIn* m_in;    // +0x04
    const char* m_solver;               // +0x08
    const char* m_solver2;              // +0x0c
    int         m_unknown;              // +0x10
    float       m_targetAngle;          // +0x14
    char        m_scratch[24];          // +0x18
};
struct hk1dLinearMotorInfo {
    hkVector4_s0108_98f0   m_dofW;                 // +0x00
    void*       m_constraintInternal;   // +0x10
    const hkConstraintQueryIn* m_in;    // +0x14
    const char* m_solver;               // +0x18
    const char* m_solver2;              // +0x1c
    int         m_unknown;              // +0x20
    float       m_targetVelocity;       // +0x24
    char        m_scratch[36];          // +0x28
};
extern "C" void f010aa1e0( const hk1dAngularBilateralInfo* info,
                                                            const hkConstraintQueryIn* in, hkConstraintQueryOut_s0108_98f0* out ) throw(...);
extern "C" void FUN_010aae10( const hk1dLinearLimitInfo* info,
                                             const hkConstraintQueryIn* in, hkConstraintQueryOut_s0108_98f0* out ) throw(...);
extern "C" void FUN_010ab0e0( const hk1dAngularLimitInfo* info,
                                              const hkConstraintQueryIn* in, hkConstraintQueryOut_s0108_98f0* out ) throw(...);
extern "C" void FUN_010aa5f0( const hk1dLinearFrictionInfo* info,
                                                const hkConstraintQueryIn* in, hkConstraintQueryOut_s0108_98f0* out ) throw(...);
extern "C" void hk1dAngularVelocityMotorBeginJacobian( const hkVector4_s0108_98f0* axisW, const hkConstraintQueryIn* in,
                                                      void* constraintInternal, void* infoOut );
extern "C" void f010aa0d0( const void* infoTail,
                                                       const hkConstraintQueryIn* in, float targetAngle ) throw(...);
extern "C" void hk1dLinearVelocityMotorBeginJacobian( const hkVector4_s0108_98f0* dofW, const hkVector4_s0108_98f0* pivotBw,
                                                     const hkConstraintQueryIn* in, void* constraintInternal,
                                                     void* infoOut );
namespace hkInternalConstraintUtils {
    extern "C" void hkInternalConstraintUtils_calcRelativeAngle( const hkVector4_s0108_98f0& a, const hkVector4_s0108_98f0& b, const hkVector4_s0108_98f0& c,
                            const hkVector4_s0108_98f0& d, hkVector4_s0108_98f0& out, float& angle ) throw(...);
}
float __fastcall hkGenericConstraint_calcAngle( int axis, const hkVector4_s0108_98f0* rows );
class hkGenericConstraintData_s0108_98f0 {
protected:
    void constrainToAngularW ( int*& currentCommand, hkVector4_s0108_98f0*& currentData,
                               const hkGenericConstraintDataScheme_s0108_98f0& scheme,
                               hkGenericConstraintDataParameters& vars,
                               const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const;
    void constrainAllAngularW( int*& currentCommand, hkVector4_s0108_98f0*& currentData,
                               const hkGenericConstraintDataScheme_s0108_98f0& scheme,
                               hkGenericConstraintDataParameters& vars,
                               const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const;
    void setLinearLimitW     ( int*& currentCommand, hkVector4_s0108_98f0*& currentData,
                               const hkGenericConstraintDataScheme_s0108_98f0& scheme,
                               hkGenericConstraintDataParameters& vars,
                               const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const;
    void setAngularLimitW    ( int*& currentCommand, hkVector4_s0108_98f0*& currentData,
                               const hkGenericConstraintDataScheme_s0108_98f0& scheme,
                               hkGenericConstraintDataParameters& vars,
                               const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const;
    void setConeLimitW       ( int*& currentCommand, hkVector4_s0108_98f0*& currentData,
                               const hkGenericConstraintDataScheme_s0108_98f0& scheme,
                               hkGenericConstraintDataParameters& vars,
                               const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const;
    void setTwistLimitW      ( int*& currentCommand, hkVector4_s0108_98f0*& currentData,
                               const hkGenericConstraintDataScheme_s0108_98f0& scheme,
                               hkGenericConstraintDataParameters& vars,
                               const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const;
    void setAngularMotorW    ( int*& currentCommand, hkVector4_s0108_98f0*& currentData,
                               hkGenericConstraintDataScheme_s0108_98f0& scheme,
                               hkGenericConstraintDataParameters& vars,
                               const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const;
    void setLinearMotorW     ( int*& currentCommand, hkVector4_s0108_98f0*& currentData,
                               hkGenericConstraintDataScheme_s0108_98f0& scheme,
                               hkGenericConstraintDataParameters& vars,
                               const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const;
    void setAngularFrictionW ( int*& currentCommand, hkVector4_s0108_98f0*& currentData,
                               const hkGenericConstraintDataScheme_s0108_98f0& scheme,
                               hkGenericConstraintDataParameters& vars,
                               const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const;
    void setLinearFrictionW  ( int*& currentCommand, hkVector4_s0108_98f0*& currentData,
                               const hkGenericConstraintDataScheme_s0108_98f0& scheme,
                               hkGenericConstraintDataParameters& vars,
                               const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const;
};
// ---- items of slice s010898f0 end

// ---- items of slice s0108a3f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkTransform_s0108_a3f0;
class __declspec(align(16)) hkVector4_s0108_a3f0 {
public:
    float x, y, z, w;
    void setZero() { x = y = z = w = 0.0f; }
    // Sets *this = t->m_rotation * v + t->m_translation.
    void setTransformedPos( const hkTransform_s0108_a3f0* t, const hkVector4_s0108_a3f0* v );   // 0x1081360
};
class hkMatrix3_s0108_a3f0 {
public:
    hkVector4_s0108_a3f0 m_col0;   // +0x00
    hkVector4_s0108_a3f0 m_col1;   // +0x10
    hkVector4_s0108_a3f0 m_col2;   // +0x20
    void setMul( const hkMatrix3_s0108_a3f0& a, const hkMatrix3_s0108_a3f0& b );
};
class hkRotation_s0108_a3f0 : public hkMatrix3_s0108_a3f0 {};
class hkTransform_s0108_a3f0 {
public:
    hkRotation_s0108_a3f0 m_rotation;   // +0x00
    hkVector4_s0108_a3f0  m_translation;// +0x30
};
class hkBool_s0108_a3f0 {
public:
    char m_bool;
    hkBool_s0108_a3f0() {}
    hkBool_s0108_a3f0( char b ) : m_bool( b ) {}
};
class hkBaseObject_s0108_a3f0 {
public:
    virtual ~hkBaseObject_s0108_a3f0() {}
};
class hkReferencedObject_s0108_a3f0 : public hkBaseObject_s0108_a3f0 {
public:
    unsigned short m_memSizeAndFlags;   // +0x04
    short          m_referenceCount;    // +0x06
    hkReferencedObject_s0108_a3f0() { m_referenceCount = 1; }
    void addReference() const;
    void removeReference() const;
};
class hkThreadMemory_s0108_a3f0 {
public:
    void deallocateChunk( void* p, int nbytes, int align );  // 0x0107db10 (hkThreadMemory::deallocateChunk)
    static hkThreadMemory_s0108_a3f0* getCurrent();
};
hkThreadMemory_s0108_a3f0* hkThreadMemory_s0108_a3f0::getCurrent()
{
    return (hkThreadMemory_s0108_a3f0*)TlsGetValue( g_hkThreadMemoryTls );
}
template <typename T> class hkArray_s0108_a3f0 {
public:
    T*  m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray_s0108_a3f0() { m_data = 0; m_size = 0; m_capacityAndFlags = 0x80000000; }
    ~hkArray_s0108_a3f0()
    {
        if ( ( m_capacityAndFlags & 0x80000000 ) == 0 )
            ((hkThreadMemory*)hkThreadMemory_s0108_a3f0::getCurrent())->deallocateChunk(
                m_data, ( m_capacityAndFlags & 0x3fffffff ) * (int)sizeof(T), 0x14 );
    }
};
struct hkConstraintInfo_s0108_a3f0 {
    int m_maxSizeOfJacobians;
    int m_sizeOfJacobians;
    int m_sizeOfSchemas;
    int m_numSolverResults;
};
class hkGenericConstraintDataScheme_s0108_a3f0 {
public:
    hkConstraintInfo_s0108_a3f0      m_info;        // +0x00
    hkArray_s0108_a3f0<hkVector4_s0108_a3f0>    m_data;        // +0x10
    hkArray_s0108_a3f0<int>          m_commands;    // +0x1c
    hkArray_s0108_a3f0<void*>        m_modifiers;   // +0x28
    hkArray_s0108_a3f0<void*>        m_motors;      // +0x34

    hkGenericConstraintDataScheme_s0108_a3f0();
};
hkGenericConstraintDataScheme_s0108_a3f0::hkGenericConstraintDataScheme_s0108_a3f0()
{
    m_info.m_maxSizeOfJacobians = 0;
    m_info.m_sizeOfJacobians = 0;
    m_info.m_sizeOfSchemas = 0;
    m_info.m_numSolverResults = 0;
}
class hkGenericConstraintDataParameters_s0108_a3f0 {
public:
    hkVector4_s0108_a3f0   m_pivotAw;               // +0x00
    hkVector4_s0108_a3f0   m_pivotBw;               // +0x10
    hkVector4_s0108_a3f0   m_linearBasisW[3];       // +0x20
    hkVector4_s0108_a3f0   m_angularBasisAw[3];     // +0x50
    hkVector4_s0108_a3f0   m_angularBasisBw[3];     // +0x80
    const void* m_rbA;                   // +0xb0
    const void* m_rbB;                   // +0xb4
    int         m_currentResult;         // +0xb8
};
class hkConstraintQueryIn_s0108_a3f0 {
public:
    char        m_pad00[0x18];
    hkReal      m_rhsFactor;             // +0x18
    char        m_pad1c[0x30 - 0x1c];
    const hkTransform_s0108_a3f0* m_transformA;     // +0x30
    const hkTransform_s0108_a3f0* m_transformB;     // +0x34
    char        m_pad38[0x44 - 0x38];
    const char* m_solverResults;         // +0x44
};
class hkConstraintQueryOut_s0108_a3f0 {
public:
    void* m_constraintInternal;          // +0x00
};
class hkConstraintData_s0108_a3f0 : public hkReferencedObject_s0108_a3f0 {
public:
    unsigned int m_userData;             // +0x08
    hkConstraintData_s0108_a3f0() { m_userData = 0; }
    virtual void buildJacobian( const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out );
};
class hkGenericConstraintData_s0108_a3f0 : public hkConstraintData_s0108_a3f0 {
public:
    hkGenericConstraintDataScheme_s0108_a3f0 m_scheme;   // +0x0c

    hkGenericConstraintData_s0108_a3f0();
    virtual ~hkGenericConstraintData_s0108_a3f0();
    virtual void buildJacobian( const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out );

private:
    void buildJacobianInternal( const hkGenericConstraintDataScheme_s0108_a3f0& scheme,
                                const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out );

    // scheme command handlers (defined in slice s010898f0).
    void constrainToAngularW ( int*& cc, hkVector4_s0108_a3f0*& cd, const hkGenericConstraintDataScheme_s0108_a3f0& s,   // 0x10898f0
                               hkGenericConstraintDataParameters_s0108_a3f0& v,
                               const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const;
    void constrainAllAngularW( int*& cc, hkVector4_s0108_a3f0*& cd, const hkGenericConstraintDataScheme_s0108_a3f0& s,   // 0x1089a20
                               hkGenericConstraintDataParameters_s0108_a3f0& v,
                               const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const;
    void setLinearLimitW     ( int*& cc, hkVector4_s0108_a3f0*& cd, const hkGenericConstraintDataScheme_s0108_a3f0& s,   // 0x1089ba0
                               hkGenericConstraintDataParameters_s0108_a3f0& v,
                               const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const;
    void setAngularLimitW    ( int*& cc, hkVector4_s0108_a3f0*& cd, const hkGenericConstraintDataScheme_s0108_a3f0& s,   // 0x1089c60
                               hkGenericConstraintDataParameters_s0108_a3f0& v,
                               const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const;
    void setConeLimitW       ( int*& cc, hkVector4_s0108_a3f0*& cd, const hkGenericConstraintDataScheme_s0108_a3f0& s,   // 0x1089d70
                               hkGenericConstraintDataParameters_s0108_a3f0& v,
                               const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const;
    void setTwistLimitW      ( int*& cc, hkVector4_s0108_a3f0*& cd, const hkGenericConstraintDataScheme_s0108_a3f0& s,   // 0x1089f10
                               hkGenericConstraintDataParameters_s0108_a3f0& v,
                               const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const;
    void setAngularMotorW    ( int*& cc, hkVector4_s0108_a3f0*& cd, hkGenericConstraintDataScheme_s0108_a3f0& s,         // 0x1089fc0
                               hkGenericConstraintDataParameters_s0108_a3f0& v,
                               const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const;
    void setLinearMotorW     ( int*& cc, hkVector4_s0108_a3f0*& cd, hkGenericConstraintDataScheme_s0108_a3f0& s,         // 0x108a180
                               hkGenericConstraintDataParameters_s0108_a3f0& v,
                               const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const;
    void setAngularFrictionW ( int*& cc, hkVector4_s0108_a3f0*& cd, const hkGenericConstraintDataScheme_s0108_a3f0& s,   // 0x108a2b0
                               hkGenericConstraintDataParameters_s0108_a3f0& v,
                               const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const;
    void setLinearFrictionW  ( int*& cc, hkVector4_s0108_a3f0*& cd, const hkGenericConstraintDataScheme_s0108_a3f0& s,   // 0x108a330
                               hkGenericConstraintDataParameters_s0108_a3f0& v,
                               const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const;

    // Linear-DOF builder helpers (defined in slice s01088960).
    void buildLinearDof( int*& cc, hkVector4_s0108_a3f0*& cd, const hkGenericConstraintDataScheme_s0108_a3f0& s,   // 0x10897d0
                         hkGenericConstraintDataParameters_s0108_a3f0& v,
                         const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const;
    void buildLinearBasisWorld( int*& cc, hkVector4_s0108_a3f0*& cd, const hkGenericConstraintDataScheme_s0108_a3f0& s,   // 0x1089700
                         hkGenericConstraintDataParameters_s0108_a3f0& v,
                         const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const;
};
extern "C" void f010aa080( const hkConstraintQueryIn_s0108_a3f0* in, hkConstraintQueryOut_s0108_a3f0* out,
        int numResults, int extra ) throw(...);                                               // 0x10aa080
extern "C" void f010aa050( float value, const hkConstraintQueryIn_s0108_a3f0* in,
        hkConstraintQueryOut_s0108_a3f0* out, int count ) throw(...);                               // 0x10aa050
extern "C" void hkMatrix3_setIdentity( hkMatrix3_s0108_a3f0* m );                             // 0x48daf0
extern "C" hkBool_s0108_a3f0 hkMath_equal( float a, float b, float eps );                     // 0x1080e40
typedef void  (*ModifierFn)( hkGenericConstraintDataParameters_s0108_a3f0*, int );
typedef float (*ModifierFloatFn)( hkGenericConstraintDataParameters_s0108_a3f0*, int );
class hkEntity_s0108_a3f0 : public hkReferencedObject_s0108_a3f0 {
public:
    void* m_world;          // +0x08
};
class hkAction_s0108_a3f0 : public hkReferencedObject_s0108_a3f0 {};
class hkWorldObject_s0108_a3f0 : public hkReferencedObject_s0108_a3f0 {
public:
    void removeReference();                                  // 0x109ae60
};
class hkWorld_s0108_a3f0;
class hkConstraintInstance_s0108_a3f0 : public hkReferencedObject_s0108_a3f0 {
public:
    hkConstraintInstance_s0108_a3f0( int wantRuntime );
    virtual ~hkConstraintInstance_s0108_a3f0();

    void*   m_owner;        // +0x08
    void*   m_data;         // +0x0c
    void*   m_entities[2];  // +0x10
    char    m_priority;     // +0x18
    char    m_wantRuntime;  // +0x19
    char*   m_name;         // +0x1c
    int     m_userData;     // +0x20
    char    m_pad24[4];
};
class hkWorld_s0108_a3f0 {
public:
    void removeActionImmediately( hkAction_s0108_a3f0* action );         // 0x1086030
    void executePendingOperations();                         // 0x1082bf0
    char m_pad00[0x88];
    int  m_pending;                                          // +0x88
    int  m_refCount;                                         // +0x8c
    char m_pad90[4];
    char m_flag94;                                           // +0x94
};
class hkConstraintChainInstance;
class hkMemory_s0108_a3f0 {
public:
    virtual void memoryUnused0();
    virtual void memoryUnused1();
    virtual void memoryUnused2();
    virtual void memoryUnused3();
    virtual void* allocate( int numBytes, int align );       // +0x10
    static hkMemory_s0108_a3f0* s_instance;                             // 0x16e4178
};
class hkConstraintChainInstanceAction : public hkAction_s0108_a3f0 {
public:
    hkConstraintChainInstanceAction( hkConstraintChainInstance* instance );

    unsigned int m_pad08[4];                                 // +0x08 .. +0x17
    hkConstraintChainInstance* m_chainInstance;              // +0x18
};
class hkConstraintChainInstance : public hkConstraintInstance_s0108_a3f0 {
public:
    hkArray_s0108_a3f0<void*> m_chainedEntities;    // +0x28
    hkAction_s0108_a3f0*      m_action;             // +0x34

    hkConstraintChainInstance( void* data );
    virtual ~hkConstraintChainInstance();
    virtual void entityRemovedCallback( hkEntity_s0108_a3f0* entity );
    void addEntity( void* entity );
};
hkConstraintChainInstanceAction::hkConstraintChainInstanceAction( hkConstraintChainInstance* instance )
{
    m_memSizeAndFlags = 0x1c;
    m_pad08[ 0 ] = 0;
    m_pad08[ 1 ] = 0;
    m_pad08[ 2 ] = 0;
    m_pad08[ 3 ] = 0;
    m_chainInstance = instance;
}
extern "C" void hkWorldOperationUtil_removeConstraintImmediately( hkWorld_s0108_a3f0* world,
        hkConstraintChainInstance* instance, int force );           // 0x109fa10
class hkLimitedHingeConstraintData : public hkConstraintData_s0108_a3f0 {
public:
    hkReal  m_minAngle;              // +0x0c
    hkReal  m_maxAngle;              // +0x10
    hkReal  m_maxFrictionTorque;     // +0x14
    hkReal  m_angularLimitsTauFactor;// +0x18
    char    m_pad1c[4];

    struct ConstraintBasisA {
        hkVector4_s0108_a3f0 m_pivot;           // object +0x20
        hkVector4_s0108_a3f0 m_axle;            // object +0x30
        hkVector4_s0108_a3f0 m_perpToAxle1;     // object +0x40
        hkVector4_s0108_a3f0 m_perpToAxle2;     // object +0x50
    } m_basisA;                      // +0x20

    struct ConstraintBasisB {
        hkVector4_s0108_a3f0 m_pivot;           // object +0x60
        hkVector4_s0108_a3f0 m_axle;            // object +0x70
        hkVector4_s0108_a3f0 m_perp2FreeAxis;   // object +0x80
    } m_basisB;                      // +0x60

    hkLimitedHingeConstraintData();
    virtual ~hkLimitedHingeConstraintData();
    void setInBodySpace( const hkVector4_s0108_a3f0& pivotA, const hkVector4_s0108_a3f0& pivotB,
                         const hkVector4_s0108_a3f0& axleA, const hkVector4_s0108_a3f0& axleB,
                         const hkVector4_s0108_a3f0& referenceA, const hkVector4_s0108_a3f0& referenceB );
    virtual hkBool_s0108_a3f0 isValid() const;
};
static __forceinline void hkVector4_normalize3( hkVector4_s0108_a3f0& v )
{
    float len2 = v.x * v.x + v.y * v.y + v.z * v.z;
    float inv;
    if ( len2 == 0.0f )
        inv = 0.0f;
    else
        inv = 1.0f / sqrtf( len2 );
    v.x *= inv;
    v.y *= inv;
    v.z *= inv;
    v.w *= inv;
}
// ---- items of slice s0108a3f0 end

// ---- items of slice s0108b2f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s0108_b2f0
{
public:
	float x, y, z, w;
	__forceinline hkVector4_s0108_b2f0& operator=(const hkVector4_s0108_b2f0& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
	__forceinline void addTranslation(const hkVector4_s0108_b2f0& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
};
class hkMatrix3_s0108_b2f0
{
public:
	hkVector4_s0108_b2f0 m_col[3];
};
class hkRotation_s0108_b2f0 : public hkMatrix3_s0108_b2f0 {};
class hkTransform_s0108_b2f0
{
public:
	hkRotation_s0108_b2f0 m_rotation;     // +0x00
	hkVector4_s0108_b2f0 m_translation;   // +0x30
};
class hkConstraintQueryIn_s0108_b2f0
{
public:
	float m_substepDeltaTime;            // +0x00
	float m_substepInvDeltaTime;         // +0x04
	float m_frameDeltaTime;              // +0x08
	float m_frameInvDeltaTime;           // +0x0c
	float m_virtualMassFactor;           // +0x10
	float m_rhsFactor;                   // +0x14
	float m_dampingFactor;               // +0x18
	float m_frictionRhsFactor;           // +0x1c
	void* m_accumulatorBufferRoot;       // +0x20
	void* m_jacobianBufferRoot;          // +0x24
	void* m_bodyA;                       // +0x28
	void* m_bodyB;                       // +0x2c
	hkTransform_s0108_b2f0* m_transformA;           // +0x30
	hkTransform_s0108_b2f0* m_transformB;           // +0x34
	float m_tau;                         // +0x38
	float m_damping;                     // +0x3c
	void* m_constraintInstance;          // +0x40
	void* m_constraintRuntime;           // +0x44
};
class hkConstraintQueryOut_s0108_b2f0
{
public:
	void* m_jacobians;              // +0x00
	int32_t m_numSolverResults;     // +0x04
	int32_t m_numSolverElemTemps;   // +0x08
};
class hkBaseRef
{
public:
	uint16_t m_memSizeAndFlags;         // +0x04
	uint16_t m_referenceCount;          // +0x06

	// The size-and-flags word is written by the allocator before construction.
	hkBaseRef() : m_referenceCount(1) {}
	virtual ~hkBaseRef() {}
	void addReference();                                                    // 0x01082590
	// Inlined by retail inside ~hkConstraintInstance.
	void removeReference()
	{
		if (m_memSizeAndFlags) {
			if (--m_referenceCount == 0)
				delete this;
		}
	}
};
class hkConstraintData_s0108_b2f0 : public hkBaseRef
{
public:
	uint32_t m_userData;                // +0x08

	hkConstraintData_s0108_b2f0() : m_userData(0) {}
	virtual ~hkConstraintData_s0108_b2f0() {}
};
struct hkConstraintInfo_s0108_b2f0 {                                            // 0x10 bytes
	int32_t m_maxSizeOfSchema;          // +0x00
	int32_t m_sizeOfSchemas;            // +0x04
	int32_t m_numSolverResults;         // +0x08
	int32_t m_numSolverElemTemps;       // +0x0c
};
struct hkConstraintRuntimeInfo {                                     // 0x08 bytes
	int32_t m_numSolverResults;         // +0x00
	int32_t m_numSolverElemTemps;       // +0x04
};
struct hkBallSocketConstraintInfo {                                  // 0x20 bytes
	hkVector4_s0108_b2f0 m_pivotA;                 // +0x00
	hkVector4_s0108_b2f0 m_pivotB;                 // +0x10
};
class hkThreadMemory_s0108_b2f0
{
public:
	void deallocateChunk(void* data, int numBytes, int alignment);      // 0x0107db10
};
extern unsigned long  g_hkThreadMemoryTls_s0108_b2f0;          // 0x016e4174
struct hkBallSocketChainArray {
	hkBallSocketConstraintInfo* m_data;          // +0x00
	int32_t m_size;                              // +0x04
	int32_t m_capacityAndFlags;                  // +0x08
};
class hkMemory_s0108_b2f0
{
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
	virtual void v10();
	virtual void deallocate(void* block, int size, int memoryClass);   // slot 5 (+0x14)
};
extern hkMemory_s0108_b2f0*      g_hkMemoryInstance;           // 0x016e4178
class hkBallSocketChainData : public hkConstraintData_s0108_b2f0
{
public:
	hkBallSocketChainArray m_chain;              // +0x0c
	hkReal m_tau;                                // +0x18
	hkReal m_damping;                            // +0x1c
	hkReal m_maxImpulse;                         // +0x20
	hkReal m_maxFriction;                        // +0x24

	hkBallSocketChainData();

	virtual ~hkBallSocketChainData();
	virtual void getConstraintInfo(hkConstraintInfo_s0108_b2f0& info) const;
	virtual void getRuntimeInfo(bool allow, hkConstraintRuntimeInfo& info) const;
	void addConstraint(const hkVector4_s0108_b2f0& pivotA, const hkVector4_s0108_b2f0& pivotB);
	virtual void buildJacobian(const hkConstraintQueryIn_s0108_b2f0& in, hkConstraintQueryOut_s0108_b2f0& out);
};
hkBallSocketChainData::~hkBallSocketChainData()
{
	// hkArray<hkBallSocketConstraintInfo>::deallocate()
	if (m_chain.m_capacityAndFlags < 0)
		return;
	// hkThreadMemory::getInstance()
	hkThreadMemory_s0108_b2f0* pThreadMemory = (hkThreadMemory_s0108_b2f0*)TlsGetValue(g_hkThreadMemoryTls_s0108_b2f0);
	((hkThreadMemory*)pThreadMemory)->deallocateChunk(m_chain.m_data,
	                               (uint32_t)(m_chain.m_capacityAndFlags & 0x3fffffff) * 0x20u, 0x14);
}
class hkWorld_s0108_b2f0;
struct hkCollidable_s0108_b2f0;
struct hkMotion_s0108_b2f0
{
	uint8_t     pad00[0x08];
	int32_t     m_solverBodyIndex;      // +0x08
	uint8_t     pad0c[0x04];
	hkTransform_s0108_b2f0 m_transform;            // +0x10
};
class hkEntity_s0108_b2f0 : public hkBaseRef                  // hkWorldObject
{
public:
	hkWorld_s0108_b2f0* m_world;                   // +0x08
	uint8_t  pad0c[0x4c];
	hkMotion_s0108_b2f0* m_motion;                 // +0x58
	void removeReference();                                         // 0x0109ae60
};
struct hkWorld_s0108_b2f0
{
	uint8_t   pad00[0x34];
	hkEntity_s0108_b2f0* m_fixedBody;              // +0x34
};
struct hkConstraintRuntime
{
	uint8_t pad00[0x10];
	uint8_t m_priority;                 // +0x10
};
class hkConstraintInstance_s0108_b2f0 : public hkBaseRef
{
public:
	enum ConstraintPriority
	{
		CONSTRAINT_PRIORITY_INVALID = 0,
		CONSTRAINT_PRIORITY_PSI,
		CONSTRAINT_PRIORITY_ENTITY
	};

	hkWorld_s0108_b2f0*             m_world;       // +0x08
	hkConstraintData_s0108_b2f0*    m_constraintData;  // +0x0c
	hkEntity_s0108_b2f0*            m_entityA;     // +0x10
	hkEntity_s0108_b2f0*            m_entityB;     // +0x14
	uint8_t              m_priority;    // +0x18
	uint8_t              m_wantRuntime; // +0x19
	uint8_t              pad1a[2];      // +0x1a
	uint32_t             m_dynamics;    // +0x1c
	uint32_t             m_field20;     // +0x20
	hkConstraintRuntime* m_runtime;     // +0x24
	hkEntity_s0108_b2f0**           m_chainEntities;   // +0x28 (ball-socket chains only)
	int32_t              m_numChainEntities; // +0x2c

	hkConstraintInstance_s0108_b2f0(hkEntity_s0108_b2f0* entityA, hkEntity_s0108_b2f0* entityB,
	                     hkConstraintData_s0108_b2f0* data, ConstraintPriority priority);
	hkConstraintInstance_s0108_b2f0(ConstraintPriority priority);
	virtual ~hkConstraintInstance_s0108_b2f0();
	void setPriority(ConstraintPriority priority);
	virtual void entityRemovedCallback(hkEntity_s0108_b2f0* entity);
	void fixNullEntities();
};
class hkPhantom_s0108_b2f0;
struct hkCollidableAddedEvent
{
	hkPhantom_s0108_b2f0*          m_phantom;      // +0x00
	const hkCollidable_s0108_b2f0* m_collidable;   // +0x04
	int32_t             m_accept;       // +0x08
};
struct hkCollidableRemovedEvent
{
	hkPhantom_s0108_b2f0*          m_phantom;      // +0x00
	const hkCollidable_s0108_b2f0* m_collidable;   // +0x04
	bool                m_removed;      // +0x08
};
class hkPhantomListener_s0108_b2f0
{
public:
	virtual void collidableAdded(const hkCollidableAddedEvent& event);
	virtual void collidableRemoved(const hkCollidableRemovedEvent& event);
};
class hkPhantom_s0108_b2f0
{
public:
	uint8_t             pad00[0x58];
	hkPhantomListener_s0108_b2f0** m_listeners;    // +0x58
	int32_t             m_numListeners; // +0x5c

	int32_t fireCollidableAdded(const hkCollidable_s0108_b2f0* collidable);
	void    fireCollidableRemoved(const hkCollidable_s0108_b2f0* collidable, bool removed);
};
// ---- items of slice s0108b2f0 end

// ---- items of slice s0108e080 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned long g_hkThreadMemoryTls_s0108_e080;   // 0x016e4174
class hkVector4_s0108_e080 { public: float m_x, m_y, m_z, m_w; };
class hkAabb_s0108_e080 { public: hkVector4_s0108_e080 m_min, m_max; };
template<class T> class hkArray_s0108_e080 { public:
    T*      m_data;                 // +0x00
    int32_t m_size;                 // +0x04
    int32_t m_capacityAndFlags;     // +0x08
    int indexOf(const T& t) const
    {
        for (int i = 0; i < m_size; ++i)
            if (m_data[i] == t)
                return i;
        return -1;
    }
    void removeAtAndCopy(int index)
    {
        --m_size;
        for (int i = index; i < m_size; ++i)
            m_data[i] = m_data[i + 1];
    }
};
class hkReferencedObject_s0108_e080 { public:
    uint16_t m_memSizeAndFlags;     // +0x04
    int16_t  m_referenceCount;      // +0x06
    virtual ~hkReferencedObject_s0108_e080();
    void setVtable(const void* vt) { *(const void**)this = vt; }
};
class hkMemory_s0108_e080 { public:
    virtual ~hkMemory_s0108_e080();
    virtual void vslot1();
    virtual void vslot2();
    virtual void vslot3();
    // slot 4 (+0x10): allocate
    virtual void* allocate(int nbytes, int memoryClass);
    // slot 5 (+0x14): deallocate
    virtual void deallocate(void* p, int nbytes, int memoryClass);
};
extern hkMemory_s0108_e080* hkMemory_instance;      // 0x016e4178
class hkStatisticsCollector_s0108_e080 { public:
    virtual ~hkStatisticsCollector_s0108_e080();
    virtual void beginObject(const char* name, int flags, const void* obj);                              // +4
    // +8
    virtual void addArray(const char* name, int memClass, const void* data, int used, int allocated);
    virtual void vslot3();
    virtual void endObjectava();                                                                          // +0x10
    virtual void endObject();                                                                             // +0x14
};
struct hkShape_s0108_e080;
struct hkWorld_s0108_e080;
class hkPhantom_s0108_e080;
struct hkWorldObjectMember { void calcStatistics(hkStatisticsCollector_s0108_e080* c) const; };
class hkPhantom_s0108_e080 : public hkReferencedObject_s0108_e080 { public:
    hkWorld_s0108_e080* m_world;                       // +0x08
    uint32_t m_pad0c[4];                    // +0x0c
    hkShape_s0108_e080* m_shape;                       // +0x1c
    uint32_t m_pad20;                       // +0x20
    void*    m_motionState;                 // +0x24
    uint32_t m_pad28[1];                    // +0x28
    int32_t  m_ownerOffset;                 // +0x2c
    uint8_t  m_pad30[0x58 - 0x30];          // +0x30
    hkArray_s0108_e080<void*> m_overlapListeners;      // +0x58
    hkArray_s0108_e080<void*> m_phantomListeners;      // +0x64

    void copyProperties(const hkPhantom_s0108_e080* other); // 0x01087ca0
    // 0x0108e680
    void updateBroadPhase(const hkAabb_s0108_e080& aabb);
    // 0x0108e370
    void firePhantomAdded();
    // 0x0108e300
    void firePhantomRemoved();
    // 0x0108e3e0
    void firePhantomShapeSet();
    // 0x0108e5e0
    virtual void deallocateInternalArrays();
    // 0x0108e450  hkArray<void*>::removeAtValue, inlined against m_overlapListeners
    void overlapRemoveAtValue(void* value);
    // 0x0108e4a0  hkArray<void*>::pushBack, inlined against m_overlapListeners
    void overlapPushBack(void* value);
};
class hkAabbPhantom : public hkPhantom_s0108_e080 { public:
    hkAabb_s0108_e080 m_aabb;                              // +0x70
    hkArray_s0108_e080<void*> m_overlappingCollidables;    // +0x90

    // 0x0108dfe0
    hkAabbPhantom(const hkAabb_s0108_e080& aabb, uint32_t collisionFilterInfo);
    // 0x0108e080
    virtual hkPhantom_s0108_e080* clone() const;
    // 0x0108e1d0
    virtual void deallocateInternalArrays();
    // 0x0108e250
    virtual void* scalarDeletingDestructor(unsigned int flags);
    // 0x0108e4e0
    virtual void calcStatistics(hkStatisticsCollector_s0108_e080* c) const;
};
class hkPhantomListener_s0108_e080 { public:
    virtual void vslot0();
    virtual void phantomAdded(const hkPhantom_s0108_e080* p);        // +0x04
    virtual void phantomRemoved(const hkPhantom_s0108_e080* p);      // +0x08
    virtual void phantomShapeSet(const hkPhantom_s0108_e080* p);     // +0x0c
    virtual void vslot4();                                // +0x10
};
struct hkPlacement { char dummy; };
struct hkConstraintRuntimeInfo_s0108_e080 {
    int32_t m_sizeOfThis;      // +0x00
    int32_t m_sizeOfAll;       // +0x04
};
typedef unsigned char chkHkBool;
class hkBool_s0108_e080 { public: unsigned char m_bool; };
struct hkWheelConstraintData {
    float m_ref[8];     // +0x00 .. +0x20 (m_ref[0..7] at +0x00, second vec at +0x20)
    float m_axisA[4];   // +0x40
    float m_axisB[4];   // +0x50
    float m_axisC[4];   // +0x60
    float m_axisD[4];   // +0x70
    float m_vecE[4];    // +0x80
    float m_min;        // +0x90
    float m_max;        // +0x94
    char m_pad98[4];    // +0x98

    // 0x0108e940
    virtual void getRuntimeInfo(chkHkBool valid, hkConstraintRuntimeInfo_s0108_e080* info) const;
    // 0x0108e970
    virtual hkBool_s0108_e080 isValid() const;
    virtual ~hkWheelConstraintData() {}
};
// ---- items of slice s0108e080 end

// ---- items of slice s0108eb30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RuntimeInfo
{
	int m_size;                // +0x00
	int m_numSolverResults;    // +0x04
};
// ---- items of slice s0108eb30 end

// ---- items of slices s0107f4a0 / s01080450 begin (Havok base library: streams, reflection; stand-ins)
// These classes are not owned by any generated header in src/game/include; the ones that are (hkBool,
// hkReferencedObject, hkBaseObject, hkOstream) carry a _s0108_0040 tag so copy_check stays quiet.
typedef unsigned char hkUint8_s0108_0040;
typedef short hkInt16_s0108_0040;
typedef unsigned short hkUint16_s0108_0040;

enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
enum { HK_MEMORY_CLASS_STREAM_s0108_0040 = 0x17 };

class hkBool_s0108_0040
{
public:
    hkBool_s0108_0040() {}
    hkBool_s0108_0040(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
private:
    char m_bool;
};

class hkOstream_s0108_0040;
class hkMemoryStatistics_s0108_0040
{
public:
    int m_numBigBlocks;       // 0x10 in hkMemory
    int m_bigBlockBytes;      // 0x14
    int m_peakBigBlockBytes;  // 0x18
    int m_numPages;           // 0x1c
    int m_pageSize;           // 0x20
    int m_pageAlignment;      // 0x24
    int m_inUseBytes;         // 0x28
};
class hkMemory_s0108_0040
{
public:
    virtual void* allocate(int nbytes, int cl);                          // 0
    virtual void deallocate(void* p);                                    // 1
    virtual void* alignedAllocate(int alignment, int nbytes, int cl);    // 2
    virtual void alignedDeallocate(void* p);                             // 3
    virtual void* allocateChunk(int nbytes, int cl);                     // 4
    virtual void deallocateChunk(void* p, int nbytes, int cl);           // 5
    virtual void* allocateChunkByRow(int row, int cl);                   // 6
    virtual void deallocateChunkByRow(void* p, int row, int cl);         // 7
    virtual void slot8();                                                // 8
    virtual void printStatistics(hkOstream_s0108_0040* o);              // 9
    virtual int getAllocatedSize(int nbytes);                            // 10
    virtual void getStatSynopsis(hkMemoryStatistics_s0108_0040* s);     // 11
    virtual bool slot12();                                               // 12
    virtual ~hkMemory_s0108_0040() {}                                    // 13
    static hkMemory_s0108_0040* s_instance;                              // 0x016e4178
    int m_unk04, m_unk08, m_unk0c;
    hkMemoryStatistics_s0108_0040 m_stats;                               // 0x10..0x2b
};

class hkString
{
public:
    static int strCmp(const char* a, const char* b);                      // 0x0107f3d0
    static int strLen(const char* s);                                     // 0x0107f420
    static void memCpy(void* dst, const void* src, int n);                // 0x0107f440
    static void memSet(void* dst, int c, int n);                          // 0x0107f470
};

class hkStatisticsCollector_s0108_0040;
class hkBaseObject_s0108_0040 { public: virtual ~hkBaseObject_s0108_0040() {} };
class hkReferencedObject_s0108_0040 : public hkBaseObject_s0108_0040
{
public:
    virtual ~hkReferencedObject_s0108_0040() {}
    virtual void calcStatistics(hkStatisticsCollector_s0108_0040*) const {}
    static void* operator new(size_t nbytes)
    {
        void* p = hkMemory_s0108_0040::s_instance->allocateChunk((int)nbytes, HK_MEMORY_CLASS_STREAM_s0108_0040);
        ((hkReferencedObject_s0108_0040*)p)->m_memSizeAndFlags = (hkInt16_s0108_0040)nbytes;
        return p;
    }
    static void operator delete(void* p)
    {
        hkMemory_s0108_0040::s_instance->deallocateChunk(p,
            ((hkReferencedObject_s0108_0040*)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_STREAM_s0108_0040);
    }
    static void* operator new(size_t, void* p) { return p; }
    static void operator delete(void*, void*) {}
    void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
    void removeReference()
    {
        if (m_memSizeAndFlags != 0)
            if (--m_referenceCount == 0)
                delete this;
    }
    hkUint16_s0108_0040 m_memSizeAndFlags; // 0x04
    hkInt16_s0108_0040 m_referenceCount;   // 0x06
protected:
    hkReferencedObject_s0108_0040() : m_referenceCount(1) {}
};

class hkStreamReader : public hkReferencedObject_s0108_0040
{
public:
    enum SeekWhence { STREAM_SET = 0, STREAM_CUR = 1, STREAM_END = 2 };
    virtual hkBool_s0108_0040 isOk() const = 0;                          // 2
    virtual int read(void* buf, int nbytes) = 0;                         // 3
    virtual int skip(int nbytes);                                        // 4
    virtual hkBool_s0108_0040 markSupported() const;                     // 5
    virtual hkResult setMark(int markLimit);                             // 6
    virtual hkResult rewindToMark();                                     // 7
    virtual hkBool_s0108_0040 seekTellSupported() const;                 // 8
    virtual hkResult seek(int offset, SeekWhence whence);                // 9
    virtual int tell() const;                                            // 10
};

class hkMemoryStreamReader : public hkStreamReader
{
public:
    enum MemoryType { MEMORY_COPY = 0, MEMORY_TAKE = 1, MEMORY_INPLACE = 2 };
    hkMemoryStreamReader(const void* mem, int size, MemoryType t);        // 0x010801d0
    virtual ~hkMemoryStreamReader();                                     // 0x01080240 (deleting)
    virtual hkBool_s0108_0040 isOk() const;
    virtual int read(void* buf, int nbytes);
    virtual int skip(int nbytes);
    virtual hkBool_s0108_0040 markSupported() const;
    virtual hkResult setMark(int markLimit);
    virtual hkResult rewindToMark();
    virtual hkResult seek(int offset, SeekWhence whence);

    const char* m_buf;      // 0x08
    int m_pos;              // 0x0c
    int m_length;           // 0x10
    int m_mark;             // 0x14
    MemoryType m_memType;   // 0x18
};

class hkBufferedStreamReader : public hkStreamReader
{
public:
    hkBufferedStreamReader(hkStreamReader* s, int bufSize);              // 0x01080830
    virtual ~hkBufferedStreamReader();                                   // 0x01080890 (deleting)
    virtual hkBool_s0108_0040 isOk() const;
    virtual int read(void* buf, int nbytes);
    virtual int skip(int nbytes);
    virtual hkBool_s0108_0040 markSupported() const;
    virtual hkResult setMark(int markLimit);
    virtual hkResult rewindToMark();
    virtual hkBool_s0108_0040 seekTellSupported() const;
    virtual hkResult seek(int offset, SeekWhence whence);
    virtual int tell() const;
    virtual hkResult refillBuffer();                                     // 11
    void prepareBufferForRefill();                                       // 0x01080540

    hkStreamReader* m_stream;   // 0x08
    char* m_buf;                // 0x0c
    int m_current;              // 0x10
    int m_end;                  // 0x14
    int m_bufSize;              // 0x18
    int m_markPos;              // 0x1c
    int m_markLimit;            // 0x20
};

class hkClass;
class hkClassEnum;
class hkClassMember
{
public:
    const char* getName() const { return m_name; }
    const char* m_name;               // 0x00
    const hkClass* m_class;           // 0x04
    const hkClassEnum* m_enum;        // 0x08
    hkUint8_s0108_0040 m_type;        // 0x0c
    hkUint8_s0108_0040 m_subtype;     // 0x0d
    hkInt16_s0108_0040 m_cArraySize;  // 0x0e
    hkUint16_s0108_0040 m_flags;      // 0x10
    hkUint16_s0108_0040 m_offset;     // 0x12
};

class hkClass
{
public:
    hkClass(const char* name, const hkClass* parent, int objectSize, const hkClass** implementedInterfaces,
            int numImplementedInterfaces, const hkClassEnum* enums, int numEnums,
            const hkClassMember* members, int numMembers, const void* defaults);   // 0x010802b0
    hkBool_s0108_0040 hasVtable() const;                                // 0x01080450
    hkBool_s0108_0040 isSuperClass(const hkClass& k) const;             // 0x01080300
    int getNumMembers() const;                                          // 0x01080330
    const hkClassMember& getMember(int i) const;                        // 0x01080350
    const hkClassMember& getDeclaredMember(int i) const;                // 0x010803b0
    const hkClassMember* getMemberByName(const char* name) const;       // 0x010803c0

    const char* m_name;                    // 0x00
    const hkClass* m_parent;               // 0x04
    int m_objectSize;                      // 0x08
    int m_numImplementedInterfaces;        // 0x0c
    const hkClassEnum* m_declaredEnums;    // 0x10
    int m_numDeclaredEnums;                // 0x14
    const hkClassMember* m_declaredMembers;// 0x18
    int m_numDeclaredMembers;              // 0x1c
    const void* m_defaults;                // 0x20
};

class hkMonitorStream { public: static void init(); static void quit(); };

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long index, void* value);
extern unsigned int g_hkMonitorTlsStart;     // 0x016e42a0
extern unsigned int g_hkMonitorTlsCurrent;   // 0x016e42a4
extern unsigned int g_hkMonitorTlsEnd;       // 0x016e42a8
extern unsigned int g_hkMonitorTlsAC;        // 0x016e42ac
extern unsigned int g_hkMonitorTlsOwnsBuf;   // 0x016e42b0

class hkPlainReferencedObject : public hkReferencedObject_s0108_0040
{
public:
    hkPlainReferencedObject() { m_referenceCount = 1; }
};
// ---- items of slices s0107f4a0 / s01080450 end

// @ 0x01080040
int hkMemoryStreamReader::read(void* buf, int nbytes)
{
    if (isOk())
    {
        int avail = m_length - m_pos;
        int n = nbytes;
        if (nbytes >= avail)
            n = avail;
        hkString::memCpy(buf, m_buf + m_pos, n);
        m_pos = m_pos + n;
        if (n == 0 && nbytes != 0)
            m_pos = m_length + 1;   // read past the end: poisons isOk()
        return n;
    }
    return 0;
}

// @ 0x010800b0
int hkMemoryStreamReader::skip(int nbytes)
{
    if (isOk())
    {
        int avail = m_length - m_pos;
        if (nbytes < avail)
            avail = nbytes;
        m_pos = m_pos + avail;
        if (avail == 0 && nbytes != 0)
            m_pos = m_length + 1;
        return avail;
    }
    return 0;
}

// @ 0x01080100
hkBool_s0108_0040 hkMemoryStreamReader::isOk() const
{
    return m_pos != m_length + 1;
}

// @ 0x01080120
hkBool_s0108_0040 hkMemoryStreamReader::markSupported() const
{
    return m_length != 0;
}

// @ 0x01080140
hkResult hkMemoryStreamReader::setMark(int markLimit)
{
    m_mark = m_pos;
    return HK_SUCCESS;
}

// @ 0x01080150
hkResult hkMemoryStreamReader::rewindToMark()
{
    if (m_mark >= 0)
    {
        m_pos = m_mark;
        return HK_SUCCESS;
    }
    return HK_FAILURE;
}

// @ 0x01080170
hkResult hkMemoryStreamReader::seek(int offset, SeekWhence whence)
{
    int absOffset = -1;
    switch (whence)
    {
        case 0: absOffset = offset; break;
        case 1: absOffset = m_pos + offset; break;
        case 2: absOffset = m_length - offset; break;
        default: break;
    }
    hkResult result = HK_SUCCESS;
    if (absOffset < 0)
    {
        absOffset = 0;
        result = HK_FAILURE;
    }
    else if (absOffset > m_length)
    {
        absOffset = m_length;
        result = HK_FAILURE;
    }
    m_pos = absOffset;
    return result;
}

// @ 0x010801d0
hkMemoryStreamReader::hkMemoryStreamReader(const void* mem, int size, MemoryType t)
{
    m_pos = 0;
    m_length = size;
    m_mark = -1;
    m_memType = t;
    if (t == MEMORY_COPY)
    {
        char* copy = (char*)hkMemory_s0108_0040::s_instance->allocate(size, HK_MEMORY_CLASS_STREAM_s0108_0040);
        m_buf = copy;
        hkString::memCpy(copy, mem, size);
        return;
    }
    m_buf = (const char*)mem;
}

// @ 0x01080240 (scalar deleting destructor)
hkMemoryStreamReader::~hkMemoryStreamReader()
{
    if (m_memType == MEMORY_COPY || m_memType == MEMORY_TAKE)
        hkMemory_s0108_0040::s_instance->deallocate((void*)m_buf);
}

// @ 0x01080290
// Null-checked in-place construction of a plain hkReferencedObject (vtable 0x013EF7F4, refcount 1).
void hkReferencedObject_constructAt(hkReferencedObject_s0108_0040* p)
{
    if (p != 0)
        new (p) hkPlainReferencedObject();
}

// @ 0x010802b0
hkClass::hkClass(const char* name, const hkClass* parent, int objectSize, const hkClass** implementedInterfaces,
                 int numImplementedInterfaces, const hkClassEnum* enums, int numEnums,
                 const hkClassMember* members, int numMembers, const void* defaults)
{
    m_name = name;
    m_parent = parent;
    m_objectSize = objectSize;
    m_numImplementedInterfaces = numImplementedInterfaces;
    m_declaredEnums = enums;
    m_numDeclaredEnums = numEnums;
    m_declaredMembers = members;
    m_numDeclaredMembers = numMembers;
    m_defaults = defaults;
}

// @ 0x01080300
hkBool_s0108_0040 hkClass::isSuperClass(const hkClass& k) const
{
    const hkClass* c = &k;
    for (;;)
    {
        if (c == 0)
            return false;
        if (c == this)
            break;
        c = c->m_parent;
    }
    return true;
}

// @ 0x01080330
int hkClass::getNumMembers() const
{
    const hkClass* p = m_parent;
    int n = m_numDeclaredMembers;
    while (p != 0)
    {
        n += p->m_numDeclaredMembers;
        p = p->m_parent;
    }
    return n;
}

// @ 0x01080350
const hkClassMember& hkClass::getMember(int index) const
{
    int n = m_numDeclaredMembers;
    for (const hkClass* p = m_parent; p != 0; p = p->m_parent)
        n += p->m_numDeclaredMembers;
    const hkClass* c = this;
    int localIndex = index - n;
    do
    {
        localIndex = localIndex + c->m_numDeclaredMembers;
        if (localIndex >= 0)
            return c->m_declaredMembers[localIndex];
        c = c->m_parent;
    } while (c != 0);
    return m_declaredMembers[0];
}

// @ 0x010803b0
const hkClassMember& hkClass::getDeclaredMember(int index) const
{
    return m_declaredMembers[index];
}

// @ 0x010803c0
const hkClassMember* hkClass::getMemberByName(const char* name) const
{
    for (int i = 0; i < getNumMembers(); i++)
    {
        const hkClassMember& m = getMember(i);
        if (hkString::strCmp(m.getName(), name) == 0)
            return &m;
    }
    return 0;
}

// @ 0x01080450
hkBool_s0108_0040 hkClass::hasVtable() const
{
    const hkClass* c = this;
    while (c->m_parent != 0)
        c = c->m_parent;
    return c->m_numImplementedInterfaces != 0;   // field doubles as "has vtable" in this Havok version
}

// @ 0x01080480
void hkMonitorStream::init()
{
    TlsSetValue(g_hkMonitorTlsOwnsBuf, 0);
    TlsSetValue(g_hkMonitorTlsStart, 0);
    TlsSetValue(g_hkMonitorTlsAC, 0);
    TlsSetValue(g_hkMonitorTlsCurrent, 0);
    TlsSetValue(g_hkMonitorTlsEnd, 0);
}

// @ 0x010804c0
void hkMonitorStream::quit()
{
    if (TlsGetValue(g_hkMonitorTlsStart) != 0)
    {
        if (TlsGetValue(g_hkMonitorTlsOwnsBuf) != 0)
            hkMemory_s0108_0040::s_instance->deallocate(TlsGetValue(g_hkMonitorTlsStart));
    }
    TlsSetValue(g_hkMonitorTlsOwnsBuf, 0);
    TlsSetValue(g_hkMonitorTlsStart, 0);
    TlsSetValue(g_hkMonitorTlsAC, 0);
    TlsSetValue(g_hkMonitorTlsCurrent, 0);
    TlsSetValue(g_hkMonitorTlsEnd, 0);
}

// @ 0x01080540
void hkBufferedStreamReader::prepareBufferForRefill()
{
    int markPos = m_markPos;
    int shift = 0;
    if (markPos < 0)
    {
        m_current = 0;
        m_end = 0;
        return;
    }
    int size = m_current - markPos;
    if (m_markLimit < size)
    {
        // Mark limit exceeded: drop the mark.
        m_current = 0;
        m_end = 0;
        m_markPos = -1;
        m_markLimit = -1;
        return;
    }
    if (markPos > 0)
    {
        // Slide the marked bytes to the start, keeping the buffer 512-byte aligned at the end of the data.
        int rem = size % 512;
        if (rem != 0)
            shift = 512 - rem;
        memmove(m_buf + shift, m_buf + markPos, size);
        int filled = ((rem != 0 ? 1 : 0) + size / 512) * 512;
        m_markPos = shift;
        m_current = filled;
        m_end = filled;
    }
}

// @ 0x010805e0
hkResult hkBufferedStreamReader::refillBuffer()
{
    if (!m_stream->isOk())
        return HK_FAILURE;
    prepareBufferForRefill();
    int toRead = m_bufSize - m_end;
    int total = 0;
    if (toRead > 0)
    {
        do
        {
            int n = m_stream->read(m_buf + m_current, toRead);
            total += n;
            m_end += n;
            if (n != toRead)
                return total == 0 ? HK_FAILURE : HK_SUCCESS;
        } while (total < toRead);
    }
    return HK_SUCCESS;
}

// @ 0x01080650
int hkBufferedStreamReader::read(void* buf, int nbytes)
{
    int cur = m_current;
    int avail = m_end - cur;
    int left = nbytes;
    if (nbytes > avail)
    {
        do
        {
            hkString::memCpy(buf, m_buf + cur, avail);
            int& current = m_current;
            current += avail;
            buf = (char*)buf + avail;
            left -= avail;
            if (refillBuffer() != HK_SUCCESS)
                return nbytes - left;
            cur = m_current;
            avail = m_end - cur;
        } while (left > avail);
    }
    hkString::memCpy(buf, m_buf + m_current, left);
    m_current += left;
    return nbytes;
}

// @ 0x010806e0
int hkBufferedStreamReader::skip(int nbytes)
{
    int avail = m_end - m_current;
    int left = nbytes;
    if (nbytes > avail)
    {
        do
        {
            left -= avail;
            if (refillBuffer() != HK_SUCCESS)
                return nbytes - left;
            avail = m_end - m_current;
        } while (left > avail);
    }
    m_current += left;
    return nbytes;
}

// @ 0x01080730
hkBool_s0108_0040 hkBufferedStreamReader::isOk() const
{
    hkBool_s0108_0040 result;
    if (m_current == m_end && !m_stream->isOk())
        result = false;
    else
        result = true;
    return result;
}

// @ 0x01080770
hkBool_s0108_0040 hkBufferedStreamReader::markSupported() const
{
    return m_bufSize != 0;
}

// @ 0x01080790
hkResult hkBufferedStreamReader::setMark(int markLimit)
{
    m_markPos = m_current;
    m_markLimit = markLimit;
    // The original evaluates `markLimit > m_bufSize` (setg, return in eax).
    return markLimit > m_bufSize ? HK_FAILURE : HK_SUCCESS;
}

// @ 0x010807b0
hkResult hkBufferedStreamReader::rewindToMark()
{
    if (m_markPos >= 0)
    {
        m_current = m_markPos;
        return HK_SUCCESS;
    }
    return HK_FAILURE;
}

// @ 0x010807d0
hkBool_s0108_0040 hkBufferedStreamReader::seekTellSupported() const
{
    return m_stream->seekTellSupported();
}

// @ 0x010807f0
hkResult hkBufferedStreamReader::seek(int offset, SeekWhence whence)
{
    m_markPos = -1;
    m_markLimit = -1;
    m_current = 0;
    m_end = 0;
    return m_stream->seek(offset, whence);
}

// @ 0x01080810
int hkBufferedStreamReader::tell() const
{
    int t = m_stream->tell();
    if (t >= 0)
        return (m_current - m_end) + t;
    return -1;
}

// @ 0x01082910
extern "C" void hkWorld_updatePhantomOverlap(hkPhantom_s0108_2350* phantom, hkLinkedCollidable_s0108_2350* other, const hkCollisionFilter_s0108_2350* filter) throw(...)
{
    hkBool_s0108_2350 added = phantom->isOverlappingCollidableAdded(other);
    // the filter call goes through the hkCollidableCollidableFilter sub-object (filter + 8), slot 1
    hkBool_s0108_2350 enabled = static_cast<const hkCollidableCollidableFilter_s0108_2350*>(filter)->isCollisionEnabled(phantom->m_collidable, *other);
    if (enabled)
    {
        if (!added)
        {
            phantom->addOverlappingCollidable(other);
            if (other->m_broadPhaseHandle.m_type == 2)
            {
                hkPhantom_s0108_2350* otherPhantom = (hkPhantom_s0108_2350*)((char*)other + other->m_ownerOffset);   // hkCollidable::getOwner
                otherPhantom->addOverlappingCollidable(&phantom->m_collidable);
            }
        }
    }
    else if (added)
    {
        phantom->removeOverlappingCollidable(other);
        if (other->m_broadPhaseHandle.m_type == 2)
        {
            hkPhantom_s0108_2350* otherPhantom = (hkPhantom_s0108_2350*)((char*)other + other->m_ownerOffset);
            otherPhantom->removeOverlappingCollidable(&phantom->m_collidable);
        }
    }
}

// @ 0x01082df0
void hkWorld_registerContactMgrFactories(hkWorld_s0108_2350* world, hkCollisionDispatcher_s0108_2350* d)
{
    hkSimpleConstraintContactMgrFactory* simple = new hkSimpleConstraintContactMgrFactory(world);
    hkReactiveContactMgrFactory* reactive = new hkReactiveContactMgrFactory(world);
    hkNullContactMgrFactory* nullF = new hkNullContactMgrFactory();
    ((hkCollisionDispatcher*)d)->registerContactMgrFactoryWithAll((hkpContactMgrFactory*)simple, 1);
    ((hkCollisionDispatcher*)d)->registerContactMgrFactoryWithAll((hkpContactMgrFactory*)reactive, 2);
    ((hkCollisionDispatcher*)d)->registerContactMgrFactoryWithAll((hkpContactMgrFactory*)nullF, 3);
    simple->removeReference();
    reactive->removeReference();
    nullF->removeReference();
}

// @ 0x010889e0
void hkEntity_s0108_8960::setDeactivator(hkEntityDeactivator_s0108_8960* d)
{
    if (d != 0) d->addReference();
    if (m_deactivator != 0) m_deactivator->removeReference();
    m_deactivator = d;
}

// @ 0x01088a20
void hkEntity_s0108_8960::removeEntityListener(hkEntityListener* l)
{
    int i = m_entityListeners.indexOf(l);
    m_entityListeners.m_data[i] = 0;
}

// @ 0x01088a70
void hkEntity_s0108_8960::removeCollisionListener(hkCollisionListener* l)
{
    int i = m_collisionListeners.indexOf(l);
    m_collisionListeners.m_data[i] = 0;
}

// @ 0x01088ac0
hkBool_s0108_8960 hkEntity_s0108_8960::isActive() const
{
    hkBool_s0108_8960 r;
    if (m_simulationIsland == 0) { r.b = 0; return r; }
    r.b = m_simulationIsland->m_active;
    return r;
}

// @ 0x01088ae0
void hkEntity_s0108_8960::activate()
{
    if (m_simulationIsland != 0 && m_simulationIsland->m_active != 0) return;
    if (m_fixed != 0) return;
    if (m_world != 0)
        hkWorldOperationUtil_s0108_8960::markIslandActive((hkWorld_s0108_8960*)m_world, m_simulationIsland);
}

// @ 0x01088b10
void hkEntity_s0108_8960::deactivate()
{
    if (m_simulationIsland != 0 && m_simulationIsland->m_active != 0)
        hkWorldOperationUtil_s0108_8960::markIslandInactive((hkWorld_s0108_8960*)m_world, m_simulationIsland);
}

// @ 0x01088b30
void hkEntity_s0108_8960::calcStatistics(hkStatisticsCollector_s0108_8960* c) const
{
    c->beginObject("Entity", 2, this);
    hkWorldObject_s0108_8960::calcStatistics(c);
    c->addReferencedObject("Motion", 4, m_motion);
    c->addReferencedObject("Deactivator", 4, m_deactivator);
    if (-1 < m_collisionListeners.m_capacityAndFlags)
        c->addArray("CollisionListnr", 4, m_collisionListeners.m_data,
                    m_collisionListeners.m_size << 2, m_collisionListeners.m_capacityAndFlags << 2);
    if (-1 < m_activationListeners.m_capacityAndFlags)
        c->addArray("ActLstnrPtrs", 4, m_activationListeners.m_data,
                    m_activationListeners.m_size << 2, m_activationListeners.m_capacityAndFlags << 2);
    if (-1 < m_entityListeners.m_capacityAndFlags)
        c->addArray("ListenerPtrs.", 4, m_entityListeners.m_data,
                    m_entityListeners.m_size << 2, m_entityListeners.m_capacityAndFlags << 2);
    c->endObject();
}

// @ 0x01088c20
void hkEntity_s0108_8960::addEntityListener(hkEntityListener* l)
{
    int i = 0;
    if (0 < m_entityListeners.m_size) {
        hkEntityListener** p = m_entityListeners.m_data;
        do {
            if (*p == 0) {
                if (-1 < i) { m_entityListeners.m_data[i] = l; return; }
                break;
            }
            ++i; ++p;
        } while (i < m_entityListeners.m_size);
    }
    m_entityListeners.pushBack(l);
}

// @ 0x01088c90
void hkEntity_s0108_8960::addCollisionListener(hkCollisionListener* l)
{
    int i = 0;
    if (0 < m_collisionListeners.m_size) {
        hkCollisionListener** p = m_collisionListeners.m_data;
        do {
            if (*p == 0) {
                if (-1 < i) { m_collisionListeners.m_data[i] = l; return; }
                break;
            }
            ++i; ++p;
        } while (i < m_collisionListeners.m_size);
    }
    m_collisionListeners.pushBack(l);
}

// @ 0x01088d00
hkEntity_s0108_8960* hkEntity_delete(hkEntity_s0108_8960* e)
{
    if (e != 0)
        return new (e) hkEntity_s0108_8960(hkFinishLoadedObjectFlag(1));
    return (hkEntity_s0108_8960*)1;
}

template <typename A>
static __forceinline void hkInitArray_01088d20(A& array)
{
    array.m_data = 0;
    array.m_size = 0;
    array.m_capacityAndFlags = HK_ARRAY_DONT_DEALLOCATE;
}
static __forceinline void hkInitMaterial_01088d20(hkMaterial_s0108_8960& material)
{
    material.m_friction = 0.5f;
    material.m_restitution = 0.4f;
}

// @ 0x01088d20
hkEntity_s0108_8960::hkEntity_s0108_8960(const hkShape_s0108_8960* shape)
: hkWorldObject_s0108_8960(shape, 1 /* BROAD_PHASE_ENTITY */)
{
    m_material.m_friction = 0.5f;
    m_material.m_restitution = 0.4f;
    hkInitArray_01088d20(m_constraintsMaster);
    hkInitArray_01088d20(m_constraintsSlave);
    hkInitArray_01088d20(m_constraintRuntime);
    hkInitArray_01088d20(m_collisionListeners);
    hkInitArray_01088d20(m_activationListeners);
    hkInitArray_01088d20(m_entityListeners);
    hkInitArray_01088d20(m_actions);
    m_simulationIsland = 0;
    m_deactivator = 0;
    m_storageIndex = 0xffff;
    m_uid = 0xffffffffu;
}

// @ 0x01088de0
hkEntity_s0108_8960::~hkEntity_s0108_8960()
{
    hkEntityCallbackUtil_s0108_8960::fireEntityDeleted(this);
    if (m_deactivator != 0) m_deactivator->removeReference();
    m_actions.freeBuffer(4);
    m_entityListeners.freeBuffer(4);
    m_activationListeners.freeBuffer(4);
    m_collisionListeners.freeBuffer(4);
    m_constraintRuntime.freeBuffer(1);
    m_constraintsSlave.freeBuffer(4);
    m_constraintsMaster.freeBuffer(0x1c);
}

// @ 0x01088f70
void hkEntity_s0108_8960::deallocateInternalArrays()
{
    if (m_collidable.m_collisionEntries.m_size == 0)
        m_collidable.m_collisionEntries.clearAndDeallocate(8);
    if (m_constraintsMaster.m_size == 0)
        m_constraintsMaster.clearAndDeallocate(0x1c);
    if (m_constraintsSlave.m_size == 0)
        m_constraintsSlave.clearAndDeallocate(4);
    if (m_constraintRuntime.m_size == 0)
        m_constraintRuntime.clearAndDeallocate(1);

    // listener arrays: only released when every slot is empty
    int i = 0;
    for (; i < m_collisionListeners.m_size; ++i)
        if (m_collisionListeners.m_data[i] != 0)
            break;
    if (i == m_collisionListeners.m_size)
        m_collisionListeners.clearAndDeallocate(4);
    for (i = 0; i < m_activationListeners.m_size; ++i)
        if (m_activationListeners.m_data[i] != 0)
            break;
    if (i == m_activationListeners.m_size)
        m_activationListeners.clearAndDeallocate(4);
    for (i = 0; i < m_entityListeners.m_size; ++i)
        if (m_entityListeners.m_data[i] != 0)
            break;
    if (i == m_entityListeners.m_size)
        m_entityListeners.clearAndDeallocate(4);
    for (i = 0; i < m_actions.m_size; ++i)
        if (m_actions.m_data[i] != 0)
            return;
    m_actions.clearAndDeallocate(4);
}

// @ 0x01089280
void hkConstraintConstructionKit::begin(hkGenericConstraintData* data)
{
    m_scheme = ((hkGenericConstraintData_s008d_c790*)data)->getScheme();                // FUN_008dc790: lea eax,[ecx+0xc]
    m_constraint = data;
    m_stiffnessReference = 0;
    m_dampingReference = 0;
    m_linearDofSpecifiedA[0] = 0; m_linearDofSpecifiedA[1] = 0; m_linearDofSpecifiedA[2] = 0;
    m_linearDofSpecifiedB[0] = 0; m_linearDofSpecifiedB[1] = 0; m_linearDofSpecifiedB[2] = 0;
    m_pivotSpecifiedA = 0;
    m_pivotSpecifiedB = 0;
    m_angularBasisSpecifiedA = 0;
    m_angularBasisSpecifiedB = 0;
}

static inline hkVector4_s0108_8960* expandVec4Slot_s0108(hkArray_s0108_8960<hkVector4_s0108_8960>* a)
{
    if (a->m_size == (a->m_capacityAndFlags & HK_ARRAY_FLAG_MASK))
        hkArrayUtil::_reserveMore(a, 0x10);
    hkVector4_s0108_8960* slot = &a->m_data[a->m_size];
    a->m_size = a->m_size + 1;
    return slot;
}

// @ 0x010892c0
int hkConstraintConstructionKit::setLinearDofWorld(const hkVector4_s0108_8960& dof, int index)
{
    m_scheme->m_commands.pushBack(CMD_SET_LINEAR_DOF_WORLD);
    m_scheme->m_commands.pushBack(index);
    int dataIndex = m_scheme->m_data.m_size;
    hkVector4_s0108_8960* slot = expandVec4Slot_s0108(&m_scheme->m_data);
    copyVec4(slot, &dof);
    m_linearDofSpecifiedA[index] = 1;
    m_linearDofSpecifiedB[index] = 1;
    return dataIndex;
}

// @ 0x01089390
void hkConstraintConstructionKit::constrainLinearDof(int index)
{
    m_scheme->m_commands.pushBack(CMD_CONSTRAIN_LINEAR_DOF);
    m_scheme->m_commands.pushBack(index);
    hkConstraintInfo& info = m_scheme->m_info;
    info.m_sizeOfSchemas += 4;
    info.m_sizeOfJacobians += 0x30;
    info.m_numSolverResults += 1;
}

// @ 0x01089420
void hkConstraintConstructionKit::setAngularBasisABodyFrame()
{
    m_scheme->m_commands.pushBack(CMD_SET_BASIS_A_BODY_FRAME);
    m_angularBasisSpecifiedA = 1;
}

// @ 0x01089460
void hkConstraintConstructionKit::setAngularBasisBBodyFrame()
{
    m_scheme->m_commands.pushBack(CMD_SET_BASIS_B_BODY_FRAME);
    m_angularBasisSpecifiedB = 1;
}

// @ 0x010894a0
void hkConstraintConstructionKit::constrainToAngularDof(int index)
{
    m_scheme->m_commands.pushBack(CMD_CONSTRAIN_TO_ANGULAR_DOF);
    m_scheme->m_commands.pushBack(index);
    hkConstraintInfo* info = &m_scheme->m_info;
    info->m_sizeOfSchemas += 4;
    info->m_sizeOfJacobians += 0x20;
    info->m_numSolverResults += 1;
    info = &m_scheme->m_info;
    info->m_sizeOfSchemas += 4;
    info->m_sizeOfJacobians += 0x20;
    info->m_numSolverResults += 1;
}

// @ 0x01089550
int hkConstraintConstructionKit::setPivotA(const hkVector4_s0108_8960& pivot)
{
    m_scheme->m_commands.pushBack(CMD_SET_PIVOT_A);
    int dataIndex = m_scheme->m_data.m_size;
    hkVector4_s0108_8960* slot = expandVec4Slot_s0108(&m_scheme->m_data);
    copyVec4(slot, &pivot);
    m_pivotSpecifiedA = 1;
    return dataIndex;
}

// @ 0x010895e0
int hkConstraintConstructionKit::setPivotB(const hkVector4_s0108_8960& pivot)
{
    m_scheme->m_commands.pushBack(CMD_SET_PIVOT_B);
    int dataIndex = m_scheme->m_data.m_size;
    hkVector4_s0108_8960* slot = expandVec4Slot_s0108(&m_scheme->m_data);
    copyVec4(slot, &pivot);
    m_pivotSpecifiedB = 1;
    return dataIndex;
}

// @ 0x01089670
void hkConstraintConstructionKit::end()
{
    m_scheme->m_commands.pushBack(CMD_END);
}

// @ 0x01089700
void __stdcall hkGenericConstraint_buildLinearBasisWorld(int, int, int, hkGenericConstraintParameters* p, const hkConstraintQueryIn* in, hkConstraintQueryOut* out)
{
    hk1dLinearBilateralConstraintInfo info;
    info.m_pivotA[0] = p->m_vec[0]; info.m_pivotA[1] = p->m_vec[1];
    info.m_pivotA[2] = p->m_vec[2]; info.m_pivotA[3] = p->m_vec[3];
    info.m_pivotB[0] = p->m_vec[4]; info.m_pivotB[1] = p->m_vec[5];
    info.m_pivotB[2] = p->m_vec[6]; info.m_pivotB[3] = p->m_vec[7];
    float* dofW = (float*)info.m_constrainedDofW;      // hkVector4 m_constrainedDofW
    dofW[3] = 0.0f;
    dofW[2] = 0.0f;
    dofW[1] = 0.0f;
    dofW[0] = 1.0f;
    FUN_010aa890(&info, in, out);
    dofW[0] = 0.0f;
    dofW[1] = 1.0f;
    FUN_010aa890(&info, in, out);
    dofW[1] = 0.0f;
    dofW[2] = 1.0f;
    FUN_010aa890(&info, in, out);
    p->m_numJacobians = p->m_numJacobians + 3;
}

// @ 0x010897d0
void __stdcall hkGenericConstraint_buildLinearDof(int** commands, int, int, hkGenericConstraintParameters* p, const hkConstraintQueryIn* in, hkConstraintQueryOut* out)
{
    *commands += 1;
    int idx = **commands;
    const uint32_t* dof = (const uint32_t*)p + (idx + 2) * 4;
    hk1dLinearBilateralConstraintInfo info;
    info.m_constrainedDofW[0] = dof[0]; info.m_constrainedDofW[1] = dof[1];
    info.m_constrainedDofW[2] = dof[2]; info.m_constrainedDofW[3] = dof[3];
    info.m_pivotA[0] = p->m_vec[0]; info.m_pivotA[1] = p->m_vec[1];
    info.m_pivotA[2] = p->m_vec[2]; info.m_pivotA[3] = p->m_vec[3];
    info.m_pivotB[0] = p->m_vec[4]; info.m_pivotB[1] = p->m_vec[5];
    info.m_pivotB[2] = p->m_vec[6]; info.m_pivotB[3] = p->m_vec[7];
    FUN_010aa890(&info, in, out);
    p->m_numJacobians = p->m_numJacobians + 1;
}

// @ 0x01089870
float __fastcall hkGenericConstraint_calcAngle(int axis, const hkVector4_s0108_8960* rows)
{
    int a = s_mod3[axis + 1];
    int b = s_mod3[axis + 2];
    const hkVector4_s0108_8960& w = rows[a + 5];
    const hkVector4_s0108_8960& v1 = rows[b + 8];
    const hkVector4_s0108_8960& v2 = rows[a + 8];
    // X87-PRECISION: each dot product accumulates ((z*z' + y*y') + x*x') in extended precision and is
    // rounded to float only once, when stored to the stack slot before the call.
    float d1 = (float)((((hkX87Real)v1.z * w.z) + ((hkX87Real)v1.y * w.y)) + ((hkX87Real)v1.x * w.x));
    float d2 = (float)((((hkX87Real)v2.z * w.z) + ((hkX87Real)v2.y * w.y)) + ((hkX87Real)v2.x * w.x));
    return hkMath::atan2fApproximation(d1, d2);
}

static __forceinline void hkSetNeg4_010898f0(hkVector4_s0108_98f0& out, const hkVector4_s0108_98f0& in)
{
    out.x = -in.x;
    out.y = -in.y;
    out.z = -in.z;
    out.w = -in.w;
}
static __forceinline void hkCopy4_010898f0(hkVector4_s0108_98f0& out, const hkVector4_s0108_98f0& in)
{
    out.x = in.x;
    out.y = in.y;
    out.z = in.z;
    out.w = in.w;
}

// @ 0x010898f0
void hkGenericConstraintData_s0108_98f0::constrainToAngularW( int*& currentCommand, hkVector4_s0108_98f0*& currentData, const hkGenericConstraintDataScheme_s0108_98f0& scheme, hkGenericConstraintDataParameters& vars, const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const
{
    const int axis = *++currentCommand;

    __declspec(align(16)) hk1dAngularBilateralInfo info;
    hkCopy4_010898f0(info.m_axisB, vars.m_angularBasisAw[s_mod3[axis + 1]]);
    hkCopy4_010898f0(info.m_axisA, vars.m_angularBasisAw[s_mod3[axis + 2]]);
    hkCopy4_010898f0(info.m_axisW, vars.m_angularBasisBw[axis]);
    f010aa1e0(&info, &in, &out);

    __declspec(align(16)) hkVector4_s0108_98f0 negB;
    hkSetNeg4_010898f0(negB, info.m_axisB);
    hkCopy4_010898f0(info.m_axisB, info.m_axisA);
    hkCopy4_010898f0(info.m_axisA, negB);
    f010aa1e0(&info, &in, &out);

    vars.m_currentResult += 2;
}

// @ 0x01089a20
void hkGenericConstraintData_s0108_98f0::constrainAllAngularW( int*& currentCommand, hkVector4_s0108_98f0*& currentData, const hkGenericConstraintDataScheme_s0108_98f0& scheme, hkGenericConstraintDataParameters& vars, const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const
{
    hk1dAngularBilateralInfo info;

    info.m_axisA = vars.m_angularBasisAw[0];
    info.m_axisW = vars.m_angularBasisBw[1];
    info.m_axisB = vars.m_angularBasisAw[2];
    f010aa1e0( &info, &in, &out );

    info.m_axisA = vars.m_angularBasisAw[1];
    info.m_axisW = vars.m_angularBasisBw[2];
    info.m_axisB = vars.m_angularBasisAw[0];
    f010aa1e0( &info, &in, &out );

    info.m_axisA = vars.m_angularBasisAw[2];
    info.m_axisW = vars.m_angularBasisBw[0];
    info.m_axisB = vars.m_angularBasisAw[1];
    f010aa1e0( &info, &in, &out );

    vars.m_currentResult += 3;
}

// @ 0x01089ba0
void hkGenericConstraintData_s0108_98f0::setLinearLimitW( int*& currentCommand, hkVector4_s0108_98f0*& currentData, const hkGenericConstraintDataScheme_s0108_98f0& scheme, hkGenericConstraintDataParameters& vars, const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const
{
    const int dof = *++currentCommand;

    hk1dLinearLimitInfo info;
    const hkVector4_s0108_98f0& dofW = vars.m_linearBasisW[ dof ];
    info.m_dofW   = dofW;
    info.m_pivotA.x = vars.m_pivotAw.x; info.m_pivotA.y = vars.m_pivotAw.y; info.m_pivotA.z = vars.m_pivotAw.z; info.m_pivotA.w = vars.m_pivotAw.w;
    info.m_pivotB.x = vars.m_pivotBw.x; info.m_pivotB.y = vars.m_pivotBw.y; info.m_pivotB.z = vars.m_pivotBw.z; info.m_pivotB.w = vars.m_pivotBw.w;

    const hkVector4_s0108_98f0* limits = currentData++;
    info.m_min = limits->x;
    info.m_max = limits->y;

    FUN_010aae10( &info, &in, &out );
    vars.m_currentResult += 1;
}

// @ 0x01089c60
void hkGenericConstraintData_s0108_98f0::setAngularLimitW( int*& currentCommand, hkVector4_s0108_98f0*& currentData, const hkGenericConstraintDataScheme_s0108_98f0& scheme, hkGenericConstraintDataParameters& vars, const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const
{
    const int axis = *++currentCommand;

    const hkVector4_s0108_98f0& a = vars.m_angularBasisAw[ axis ];
    hk1dAngularLimitInfo info;
    info.m_tau = 0.5f;
    info.m_axis  = a;
    info.m_angle = hkGenericConstraint_calcAngle( axis, (const hkVector4_s0108_98f0*)&vars );

    hkVector4_s0108_98f0* limits = currentData++;
    info.m_min = limits->x;
    info.m_max = limits->y;

    if ( info.m_angle < 0.0f && limits->z > 0.0f && 3.1415927f < limits->z - info.m_angle )
    {
        info.m_angle = info.m_angle + 6.2831855f;
    }
    if ( info.m_angle > 0.0f && limits->z < 0.0f && 3.1415927f < info.m_angle - limits->z )
    {
        info.m_angle = info.m_angle - 6.2831855f;
    }
    limits->z = info.m_angle;

    FUN_010ab0e0( &info, &in, &out );
    vars.m_currentResult += 1;
}

// @ 0x01089d70
void hkGenericConstraintData_s0108_98f0::setConeLimitW( int*& currentCommand, hkVector4_s0108_98f0*& currentData, const hkGenericConstraintDataScheme_s0108_98f0& scheme, hkGenericConstraintDataParameters& vars, const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const
{
    const int axis = *++currentCommand;

    const float* aw = (const float*)&vars.m_angularBasisAw[ axis ];
    const float fVar2 = aw[0];
    const float fVar3 = aw[1];
    const float fVar4 = aw[2];
    const float* bw = (const float*)&vars.m_angularBasisBw[ axis ];
    const float fVar5 = bw[0];
    const float fVar6 = bw[1];
    const float fVar7 = bw[2];

    hk1dAngularLimitInfo info;
    info.m_tau = 0.5f;
    info.m_axis.x = fVar7 * fVar3 - fVar6 * fVar4;
    info.m_axis.y = fVar4 * fVar5 - fVar7 * fVar2;
    info.m_axis.z = fVar6 * fVar2 - fVar3 * fVar5;

    float fVar9 = info.m_axis.x * info.m_axis.x
                + ( info.m_axis.y * info.m_axis.y + info.m_axis.z * info.m_axis.z );
    if ( 1.1920929e-07f <= fVar9 )
    {
        float fVar1;
        if ( fVar9 == 0.0f ) fVar1 = 0.0f;
        else                 fVar1 = 1.0f / sqrtf( fVar9 );

        info.m_axis.x = fVar1 * info.m_axis.x;

        hkVector4_s0108_98f0* data = currentData++;
        info.m_axis.y = info.m_axis.y * fVar1;
        info.m_axis.z = info.m_axis.z * fVar1;
        info.m_axis.w = fVar1 * 0.0f;

        info.m_angle = fVar5 * fVar2 + ( fVar6 * fVar3 + fVar4 * fVar7 );
        info.m_min = data->x;
        info.m_max = data->y;

        FUN_010ab0e0( &info, &in, &out );
        vars.m_currentResult += 1;
    }
}

// @ 0x01089f10
void hkGenericConstraintData_s0108_98f0::setTwistLimitW( int*& currentCommand, hkVector4_s0108_98f0*& currentData, const hkGenericConstraintDataScheme_s0108_98f0& scheme, hkGenericConstraintDataParameters& vars, const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const
{
    const int axisA = *++currentCommand;
    const int axisB = *++currentCommand;

    hk1dAngularLimitInfo info;
    info.m_tau = 0.5f;

    hkInternalConstraintUtils::hkInternalConstraintUtils_calcRelativeAngle( vars.m_angularBasisAw[ axisA ],
                                                 vars.m_angularBasisBw[ axisA ],
                                                 vars.m_angularBasisAw[ axisB ],
                                                 vars.m_angularBasisBw[ axisB ],
                                                 info.m_axis, info.m_angle );

    hkVector4_s0108_98f0* limits = currentData++;
    info.m_min = limits->x;
    info.m_max = limits->y;

    FUN_010ab0e0( &info, &in, &out );
    vars.m_currentResult += 1;
}

// @ 0x01089fc0
void hkGenericConstraintData_s0108_98f0::setAngularMotorW( int*& currentCommand, hkVector4_s0108_98f0*& currentData, hkGenericConstraintDataScheme_s0108_98f0& scheme, hkGenericConstraintDataParameters& vars, const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const
{
    const int axis = *++currentCommand;
    const char* solverResults = in.m_solverResults;

    hkVector4_s0108_98f0* data = currentData++;
    const int   turns       = *(const int*)&data->z;
    const float targetAngle = data->y;
    const int   motorIndex  = (int)data->z;

    hkConstraintMotor* motor = (hkConstraintMotor*)scheme.m_motors.m_data[ motorIndex ];

    const float* aw  = (const float*)&vars.m_angularBasisAw[ s_mod3[axis + 1] ];
    const float* bwY = (const float*)&vars.m_angularBasisBw[ s_mod3[axis + 2] ];
    const float* bwX = (const float*)&vars.m_angularBasisBw[ s_mod3[axis + 1] ];

    // Angle between the two constrained body axes, relative to the reference axis.
    float angle = hkMath::atan2fApproximation(
            -( bwY[0] * aw[0] + ( bwY[1] * aw[1] + bwY[2] * aw[2] ) ),
            -( bwX[0] * aw[0] + ( bwX[1] * aw[1] + bwX[2] * aw[2] ) ) );
    angle = angle + 3.1415927f;

    int newTurns = turns;
    if ( -3.1415927f <= angle - targetAngle )
    {
        if ( 3.1415927f < angle - targetAngle ) newTurns = (int)( (float)turns - 1.0f );
    }
    else
    {
        newTurns = (int)( (float)turns + 1.0f );
    }

    data->y = angle;
    *(int*)&data->z = newTurns;
    data->w = 0.0f;

    if ( motor != 0 )
    {
        hk1dAngularMotorInfo info;
        info.m_solver  = 0;
        info.m_solver2 = 0;

        hk1dAngularVelocityMotorBeginJacobian( &vars.m_angularBasisAw[ axis ], &in, out.m_constraintInternal,
                                               &info );
        info.m_in      = &in;
        info.m_solver  = solverResults + vars.m_currentResult * 8;
        info.m_solver2 = solverResults + 4 + vars.m_currentResult * 8;
        info.m_targetAngle = -( (float)newTurns * 6.2831855f + angle );
        info.m_unknown = 0;

        motor->update( &info, info.m_scratch );
        f010aa0d0( &info.m_unknown, &in, angle );
    }
    vars.m_currentResult += 1;
}

// @ 0x0108a180
void hkGenericConstraintData_s0108_98f0::setLinearMotorW( int*& currentCommand, hkVector4_s0108_98f0*& currentData, hkGenericConstraintDataScheme_s0108_98f0& scheme, hkGenericConstraintDataParameters& vars, const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const
{
    const int dof = *++currentCommand;
    const char* solverResults = in.m_solverResults;

    const hkVector4_s0108_98f0* data = currentData++;
    const int motorIndex = (int)data->y;

    hkConstraintMotor* motor = (hkConstraintMotor*)scheme.m_motors.m_data[ motorIndex ];

    hk1dLinearMotorInfo info;
    info.m_dofW = vars.m_linearBasisW[ dof ];

    const float fVar4 = info.m_dofW.x * ( vars.m_pivotAw.x - vars.m_pivotBw.x );
    const float fVar6 = info.m_dofW.y * ( vars.m_pivotAw.y - vars.m_pivotBw.y );
    const float fVar5 = info.m_dofW.z * ( vars.m_pivotAw.z - vars.m_pivotBw.z );

    if ( motor != 0 )
    {
        info.m_solver  = 0;
        info.m_solver2 = 0;

        hk1dLinearVelocityMotorBeginJacobian( &info.m_dofW, &vars.m_pivotBw, &in, out.m_constraintInternal,
                                              &info.m_constraintInternal );
        info.m_targetVelocity = -( fVar4 + ( fVar6 + fVar5 ) );
        info.m_solver  = solverResults + vars.m_currentResult * 8;
        info.m_solver2 = solverResults + 4 + vars.m_currentResult * 8;
        info.m_unknown = 0;
        info.m_in      = &in;

        motor->update( &info.m_constraintInternal, info.m_scratch );
        f010aa180( (float*)&info.m_unknown, (float*)&in, (int*)&out);
    }
    vars.m_currentResult += 1;
}

// @ 0x0108a2b0
void hkGenericConstraintData_s0108_98f0::setAngularFrictionW( int*& currentCommand, hkVector4_s0108_98f0*& currentData, const hkGenericConstraintDataScheme_s0108_98f0& scheme, hkGenericConstraintDataParameters& vars, const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const
{
    const char* solverResults = in.m_solverResults;
    const int axis = *++currentCommand;

    hk1dAngularFrictionInfo info;
    info.m_axis       = &vars.m_angularBasisAw[ axis ];
    hkVector4_s0108_98f0* data = currentData++;
    info.m_maxImpulse = data->x;
    info.m_useVelocity = 1;
    info.m_solver     = solverResults + vars.m_currentResult * 8;

    f010aa3c0( (int*)&info, (float*)&in, (int*)&out);
    vars.m_currentResult += 1;
}

// @ 0x0108a330
void hkGenericConstraintData_s0108_98f0::setLinearFrictionW( int*& currentCommand, hkVector4_s0108_98f0*& currentData, const hkGenericConstraintDataScheme_s0108_98f0& scheme, hkGenericConstraintDataParameters& vars, const hkConstraintQueryIn& in, hkConstraintQueryOut_s0108_98f0& out ) const
{
    const char* solverResults = in.m_solverResults;
    const int dof = *++currentCommand;

    hk1dLinearFrictionInfo info;
    const hkVector4_s0108_98f0& dofW = vars.m_linearBasisW[ dof ];
    info.m_dofW = dofW;
    info.m_deltaPivot.x = vars.m_pivotAw.x - vars.m_pivotBw.x;
    info.m_deltaPivot.y = vars.m_pivotAw.y - vars.m_pivotBw.y;
    info.m_deltaPivot.z = vars.m_pivotAw.z - vars.m_pivotBw.z;
    info.m_deltaPivot.w = vars.m_pivotAw.w - vars.m_pivotBw.w;
    hkVector4_s0108_98f0* data = currentData++;
    info.m_maxImpulse = data->x;
    info.m_solver     = solverResults + vars.m_currentResult * 8;
    FUN_010aa5f0( &info, &in, &out );
    vars.m_currentResult += 1;
}

// @ 0x0108a3f0
void hkGenericConstraintData_s0108_a3f0::buildJacobianInternal( const hkGenericConstraintDataScheme_s0108_a3f0& scheme, const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out )
{
    hkConstraintQueryIn_s0108_a3f0 inCopy = in;
    hkGenericConstraintDataParameters_s0108_a3f0 vars;

    int*       currentCommand = scheme.m_commands.m_data;
    hkVector4_s0108_a3f0* currentData    = scheme.m_data.m_data;
    void**     currentModifier = (void**)scheme.m_modifiers.m_data;
    float      strength = 0.0f;

    for ( ;; ) {
        switch ( *currentCommand ) {
        case 0:
            return;
        case 1:
            vars.m_pivotAw.setTransformedPos( inCopy.m_transformA, currentData );
            ++currentData;
            ++currentCommand;
            break;
        case 2:
            vars.m_pivotBw.setTransformedPos( inCopy.m_transformB, currentData );
            ++currentData;
            ++currentCommand;
            break;
        case 3:
        case 4: {
            const hkMatrix3_s0108_a3f0* base = ( *currentCommand == 3 ) ? (const hkMatrix3_s0108_a3f0*)inCopy.m_transformA
                                                             : (const hkMatrix3_s0108_a3f0*)inCopy.m_transformB;
            const int idx = currentCommand[ 1 ];
            const hkVector4_s0108_a3f0 v = *currentData;
            hkVector4_s0108_a3f0& t = vars.m_linearBasisW[ idx ];
            t.x = v.x * base->m_col0.x + v.y * base->m_col1.x + v.z * base->m_col2.x;
            t.y = v.x * base->m_col0.y + v.y * base->m_col1.y + v.z * base->m_col2.y;
            t.z = v.x * base->m_col0.z + v.y * base->m_col1.z + v.z * base->m_col2.z;
            t.w = 0.0f;
            ++currentData;
            currentCommand += 2;
            break;
        }
        case 5: {
            const int idx = currentCommand[ 1 ];
            vars.m_linearBasisW[ idx ] = *currentData;
            ++currentData;
            currentCommand += 2;
            break;
        }
        case 6:
            buildLinearDof( currentCommand, currentData, scheme, vars, inCopy, out );
            ++currentCommand;
            break;
        case 7:
            buildLinearBasisWorld( currentCommand, currentData, scheme, vars, inCopy, out );
            ++currentCommand;
            break;
        case 8:
            ((hkMatrix3_s0108_a3f0*)&vars.m_linearBasisW[0])->setMul( *(const hkMatrix3_s0108_a3f0*)inCopy.m_transformA,
                                                           *(const hkMatrix3_s0108_a3f0*)currentData );
            currentData += 3;
            ++currentCommand;
            break;
        case 9:
            ((hkMatrix3_s0108_a3f0*)&vars.m_linearBasisW[0])->setMul( *(const hkMatrix3_s0108_a3f0*)inCopy.m_transformB,
                                                           *(const hkMatrix3_s0108_a3f0*)currentData );
            currentData += 3;
            ++currentCommand;
            break;
        case 10:
            hkMatrix3_setIdentity( (hkMatrix3_s0108_a3f0*)&vars.m_angularBasisAw[0] );
            ++currentCommand;
            break;
        case 11:
            hkMatrix3_setIdentity( (hkMatrix3_s0108_a3f0*)&vars.m_angularBasisBw[0] );
            ++currentCommand;
            break;
        case 12:
            constrainToAngularW( currentCommand, currentData, scheme, vars, inCopy, out );
            ++currentCommand;
            break;
        case 13:
            constrainAllAngularW( currentCommand, currentData, scheme, vars, inCopy, out );
            ++currentCommand;
            break;
        case 14:
            setAngularMotorW( currentCommand, currentData,
                              const_cast<hkGenericConstraintDataScheme_s0108_a3f0&>(scheme), vars, inCopy, out );
            ++currentCommand;
            break;
        case 15:
            setLinearMotorW( currentCommand, currentData,
                             const_cast<hkGenericConstraintDataScheme_s0108_a3f0&>(scheme), vars, inCopy, out );
            ++currentCommand;
            break;
        case 16:
            setLinearLimitW( currentCommand, currentData, scheme, vars, inCopy, out );
            ++currentCommand;
            break;
        case 17:
            setAngularLimitW( currentCommand, currentData, scheme, vars, inCopy, out );
            ++currentCommand;
            break;
        case 18:
            setConeLimitW( currentCommand, currentData, scheme, vars, inCopy, out );
            ++currentCommand;
            break;
        case 19:
            setTwistLimitW( currentCommand, currentData, scheme, vars, inCopy, out );
            ++currentCommand;
            break;
        case 20:
            setAngularFrictionW( currentCommand, currentData, scheme, vars, inCopy, out );
            ++currentCommand;
            break;
        case 21:
            setLinearFrictionW( currentCommand, currentData, scheme, vars, inCopy, out );
            ++currentCommand;
            break;
        case 22:
            strength = strength * currentData->x;
            ++currentData;
            ++currentCommand;
            break;
        case 23:
            strength = inCopy.m_rhsFactor;
            ++currentCommand;
            break;
        case 24:
            ( *(ModifierFn)*currentModifier )( &vars, currentCommand[ 1 ] );
            currentCommand += 2;
            ++currentModifier;
            break;
        case 25: {
            const float f = ( *(ModifierFloatFn)*currentModifier )( &vars, currentCommand[ 1 ] );
            f010aa050( f, &inCopy, &out, 1 );
            currentCommand += 2;
            ++currentModifier;
            break;
        }
        default:
            ++currentCommand;
            break;
        }
    }
}

// @ 0x0108aa40
hkGenericConstraintData_s0108_a3f0::hkGenericConstraintData_s0108_a3f0()
{
    int& n = m_scheme.m_info.m_sizeOfSchemas; n += 24;
}

// @ 0x0108aaa0
hkGenericConstraintData_s0108_a3f0::~hkGenericConstraintData_s0108_a3f0()
{
    for ( int i = 0; i < m_scheme.m_motors.m_size; ++i ) {
        hkReferencedObject_s0108_a3f0* motor = (hkReferencedObject_s0108_a3f0*)m_scheme.m_motors.m_data[ i ];
        if ( motor->m_memSizeAndFlags != 0 ) {
            if ( --motor->m_referenceCount == 0 )
                delete motor;
        }
    }
}

// @ 0x0108aaf0
void hkGenericConstraintData_s0108_a3f0::buildJacobian( const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out )
{
    f010aa080( &in, &out, (int)(size_t)in.m_solverResults, 8 );
    buildJacobianInternal( m_scheme, in, out );
}

// @ 0x0108aba0
void hkConstraintChainInstance::entityRemovedCallback( hkEntity_s0108_a3f0* entity )
{
    hkWorld_s0108_a3f0* world = (hkWorld_s0108_a3f0*)entity->m_world;
    world->m_refCount++;
    world->removeActionImmediately( m_action );
    hkWorldOperationUtil_removeConstraintImmediately( world, this, 1 );
    if ( --world->m_refCount == 0 && world->m_pending != 0 && world->m_flag94 == 0 )
        ((hkWorld_s0108_2350*)world)->executePendingOperations();
}

// @ 0x0108ac30
void hkConstraintChainInstance::addEntity( void* entity )
{
    hkReferencedObject_s0108_a3f0* ref = (hkReferencedObject_s0108_a3f0*)entity;
    const int size = m_chainedEntities.m_size;
    if ( size < 2 && m_entities[ size ] == 0 ) {
        m_entities[ size ] = entity;
        ref->addReference();
    }
    hkArray_s0108_a3f0<void*>& chain = m_chainedEntities;
    if ( chain.m_size == ( chain.m_capacityAndFlags & 0x3fffffff ) )
        hkArrayUtil_reserveMore( &chain, 4 );
    chain.m_data[ chain.m_size ] = entity;
    ++chain.m_size;
    ref->addReference();
}

// @ 0x0108acb0
hkConstraintChainInstance::hkConstraintChainInstance( void* data )
: hkConstraintInstance_s0108_a3f0( 1 )
{
    m_data = data;
    if ( *(unsigned short*)( (char*)data + 4 ) != 0 )
        ++*(short*)( (char*)data + 6 );
    m_entities[ 0 ] = 0;
    m_entities[ 1 ] = 0;

    void* mem = hkMemory_s0108_a3f0::s_instance->allocate( 0x1c, 0x26 );
    hkConstraintChainInstanceAction* action =
        new (mem) hkConstraintChainInstanceAction( this );
    m_action = action;
}

// @ 0x0108ad30
hkConstraintChainInstance::~hkConstraintChainInstance()
{
    for ( int i = 0; i < m_chainedEntities.m_size; ++i )
        ( (hkWorldObject_s0108_a3f0*)m_chainedEntities.m_data[ i ] )->removeReference();

    hkAction_s0108_a3f0* action = m_action;
    if ( action->m_memSizeAndFlags != 0 ) {
        if ( --action->m_referenceCount == 0 )
            delete action;
    }
}

// @ 0x0108aec0
void hkLimitedHingeConstraintData::setInBodySpace( const hkVector4_s0108_a3f0& pivotA, const hkVector4_s0108_a3f0& pivotB, const hkVector4_s0108_a3f0& axleA, const hkVector4_s0108_a3f0& axleB, const hkVector4_s0108_a3f0& referenceA, const hkVector4_s0108_a3f0& referenceB )
{
    m_basisA.m_pivot = pivotA;
    m_basisB.m_pivot = pivotB;
    m_basisA.m_axle  = axleA;
    m_basisB.m_axle  = axleB;

    hkVector4_normalize3( m_basisA.m_axle );
    hkVector4_normalize3( m_basisB.m_axle );

    m_basisA.m_perpToAxle2 = referenceA;
    hkVector4_normalize3( m_basisA.m_perpToAxle2 );
    m_basisA.m_perpToAxle1.w = 0.0f;
    m_basisA.m_perpToAxle1.x = m_basisA.m_axle.z * m_basisA.m_perpToAxle2.y
                             - m_basisA.m_perpToAxle2.z * m_basisA.m_axle.y;
    m_basisA.m_perpToAxle1.y = m_basisA.m_perpToAxle2.z * m_basisA.m_axle.x
                             - m_basisA.m_axle.z * m_basisA.m_perpToAxle2.x;
    m_basisA.m_perpToAxle1.z = m_basisA.m_axle.y * m_basisA.m_perpToAxle2.x
                             - m_basisA.m_axle.x * m_basisA.m_perpToAxle2.y;

    m_basisB.m_perp2FreeAxis = referenceB;
    hkVector4_normalize3( m_basisB.m_perp2FreeAxis );
}

// @ 0x0108b150
hkBool_s0108_a3f0 hkLimitedHingeConstraintData::isValid() const
{
    const hkBool_s0108_a3f0 invalid( (char)0 );
    const float eps  = 1.0e-5f;
    const float fmax = 6.2831855f;

    float dotA = m_basisA.m_perpToAxle2.x * m_basisA.m_perpToAxle1.x
               + m_basisA.m_perpToAxle2.y * m_basisA.m_perpToAxle1.y
               + m_basisA.m_perpToAxle2.z * m_basisA.m_perpToAxle1.z;
    if ( fabsf( dotA ) >= eps )
        return invalid;

    float dotB = m_basisB.m_perp2FreeAxis.x * m_basisB.m_axle.x
               + m_basisB.m_perp2FreeAxis.y * m_basisB.m_axle.y
               + m_basisB.m_perp2FreeAxis.z * m_basisB.m_axle.z;
    if ( fabsf( dotB ) >= eps )
        return invalid;

    if ( fabsf( m_basisA.m_perpToAxle1.x * m_basisA.m_perpToAxle1.x
              + m_basisA.m_perpToAxle1.y * m_basisA.m_perpToAxle1.y
              + m_basisA.m_perpToAxle1.z * m_basisA.m_perpToAxle1.z - 1.0f ) >= eps )
        return invalid;

    if ( fabsf( m_basisA.m_perpToAxle2.x * m_basisA.m_perpToAxle2.x
              + m_basisA.m_perpToAxle2.y * m_basisA.m_perpToAxle2.y
              + m_basisA.m_perpToAxle2.z * m_basisA.m_perpToAxle2.z - 1.0f ) >= eps )
        return invalid;

    if ( fabsf( m_basisB.m_axle.x * m_basisB.m_axle.x
              + m_basisB.m_axle.y * m_basisB.m_axle.y
              + m_basisB.m_axle.z * m_basisB.m_axle.z - 1.0f ) >= eps )
        return invalid;

    {
        float len2 = m_basisA.m_axle.x * m_basisA.m_axle.x
                   + m_basisA.m_axle.y * m_basisA.m_axle.y
                   + m_basisA.m_axle.z * m_basisA.m_axle.z;
        if ( hkMath_equal( len2, 1.0f, 1.0e-5f ).m_bool == 0 )
            return invalid;
    }

    {
        float span;
        if ( ( m_minAngle < 0.0f ) == ( m_minAngle == 0.0f )
          || ( m_maxAngle < 0.0f ) == ( m_maxAngle == 0.0f ) )
            span = m_maxAngle - m_minAngle;
        else
            span = fabsf( m_minAngle ) + m_maxAngle;
        if ( span <= fmax )
            return hkBool_s0108_a3f0( (char)1 );
    }

    return invalid;
}

// @ 0x0108b9f0
void hkBallSocketChainData::getConstraintInfo(hkConstraintInfo_s0108_b2f0& info) const
{
	info.m_maxSizeOfSchema = 0;
	info.m_sizeOfSchemas = 0;
	info.m_numSolverResults = 0x18;
	info.m_numSolverElemTemps = 0;

	const int32_t n = m_chain.m_size;
	info.m_numSolverResults = n * 4 + 0x2c;
	info.m_sizeOfSchemas = n * 0x130 + 0x10;
	info.m_numSolverElemTemps = n * 3;
}

// @ 0x0108ba30
void hkBallSocketChainData::getRuntimeInfo(bool allow, hkConstraintRuntimeInfo& info) const
{
	if (allow) {
		info.m_numSolverElemTemps = m_chain.m_size * 3;
		info.m_numSolverResults = info.m_numSolverElemTemps * 8;
	} else {
		info.m_numSolverElemTemps = 0;
		info.m_numSolverResults = 0;
	}
}

// @ 0x0108ba70
void hkBallSocketChainData::addConstraint(const hkVector4_s0108_b2f0& pivotA, const hkVector4_s0108_b2f0& pivotB)
{
	hkBallSocketChainArray* pChain = &m_chain;
	if (pChain->m_size == (pChain->m_capacityAndFlags & 0x3fffffff))
		hkArrayUtil_reserveMore(pChain, 0x20);

	hkBallSocketConstraintInfo* pSlot = &pChain->m_data[pChain->m_size];
	++pChain->m_size;
	pSlot->m_pivotA = pivotA;
	pSlot->m_pivotB = pivotB;
}

// @ 0x0108bb00
hkBallSocketChainData::hkBallSocketChainData()
{
	m_chain.m_data = 0;
	m_chain.m_size = 0;
	m_chain.m_capacityAndFlags = 0x80000000;
	m_tau = 0.6f;
	m_damping = 1.0f;
	m_maxImpulse = 1.1920929e-8f;
	m_maxFriction = 0.1f;
}

// @ 0x0108bb40  (source in match/slices/s0108bb40/s0108bb40.cpp)
void operator delete(void* block)
{
		hkBallSocketChainData* pData = (hkBallSocketChainData*)block;
		g_hkMemoryInstance->deallocate(block, pData->m_memSizeAndFlags, 0x29);
	}

// @ 0x0108bec0
hkConstraintInstance_s0108_b2f0::~hkConstraintInstance_s0108_b2f0()
{
	if (m_entityA)
		m_entityA->removeReference();
	if (m_entityB)
		m_entityB->removeReference();
	if (m_constraintData)
		m_constraintData->removeReference();
}

// @ 0x0108bf10
hkConstraintInstance_s0108_b2f0::hkConstraintInstance_s0108_b2f0(hkEntity_s0108_b2f0* entityA, hkEntity_s0108_b2f0* entityB, hkConstraintData_s0108_b2f0* data, ConstraintPriority priority)
{
	m_world = 0;
	m_constraintData = data;
	m_priority = (uint8_t)priority;
	m_wantRuntime = 0;
	m_dynamics = 0;
	m_field20 = 0;
	m_runtime = 0;
	m_entityA = entityA;
	m_entityB = entityB;
	m_entityA->addReference();
	if (m_entityB)
		m_entityB->addReference();
	if (m_constraintData->m_memSizeAndFlags)
		++m_constraintData->m_referenceCount;
}

// @ 0x0108bf80
hkConstraintInstance_s0108_b2f0::hkConstraintInstance_s0108_b2f0(ConstraintPriority priority)
{
	m_world = 0;
	m_priority = (uint8_t)priority;
	m_wantRuntime = 0;
	m_dynamics = 0;
	m_field20 = 0;
	m_runtime = 0;
}

// @ 0x0108bfb0
void hkConstraintInstance_s0108_b2f0::setPriority(ConstraintPriority priority)
{
	m_priority = (uint8_t)priority;
	if (m_runtime)
		m_runtime->m_priority = (uint8_t)priority;
}

// 0x0108bff0 (byte-exact lifted version: match/slices/s0108bff0/s0108bff0.cpp)
void hkConstraintInstance_s0108_b2f0::fixNullEntities()
{
	hkEntity_s0108_b2f0** pEntity = &m_entityA;
	for (int i = 2; i != 0; --i) {
		hkEntity_s0108_b2f0* cur = *pEntity;
		if (!cur) {
			hkEntity_s0108_b2f0* other = (hkEntity_s0108_b2f0*)((uint32_t)m_entityA ^ (uint32_t)m_entityB
			                              ^ (uint32_t)cur);
			if (other) {
				hkWorld_s0108_b2f0* world = other->m_world;
				if (world) {
					*pEntity = world->m_fixedBody;
					(*pEntity)->addReference();
				}
			}
		}
		++pEntity;
	}
}

// @ 0x0108c0b0
int32_t hkPhantom_s0108_b2f0::fireCollidableAdded(const hkCollidable_s0108_b2f0* collidable)
{
	hkCollidableAddedEvent event;
	event.m_phantom = this;
	event.m_collidable = collidable;
	event.m_accept = 0;

	for (int i = m_numListeners - 1; i >= 0; --i) {
		hkPhantomListener_s0108_b2f0* pListener = m_listeners[i];
		if (pListener)
			pListener->collidableAdded(event);
	}
	return event.m_accept;
}

// @ 0x0108c100
void hkPhantom_s0108_b2f0::fireCollidableRemoved(const hkCollidable_s0108_b2f0* collidable, bool removed)
{
	hkCollidableRemovedEvent event;
	event.m_collidable = collidable;
	event.m_phantom = this;
	event.m_removed = removed;

	for (int i = m_numListeners - 1; i >= 0; --i) {
		hkPhantomListener_s0108_b2f0* pListener = m_listeners[i];
		if (pListener)
			pListener->collidableRemoved(event);
	}
}

static __forceinline hkThreadMemory* ThreadMemory_0108e080()
{
    return (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls_s0108_e080);
}
struct ListenerArray_0108e080 {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline void Assign(const ListenerArray_0108e080& other)
    {
        if ((m_capacityAndFlags & 0x3fffffff) < other.m_size) {
            if ((m_capacityAndFlags & 0x80000000) == 0)
                ((hkThreadMemory*)ThreadMemory_0108e080())->deallocateChunk(m_data, (m_capacityAndFlags & 0x3fffffff) * sizeof(void*), 0x14);
            m_data = (void**)ThreadMemory_0108e080()->allocateChunk(other.m_size << 2, 0x14);
            m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | other.m_size;
        }
        const int n = other.m_size;
        m_size = n;
        void** const to = m_data;
        void* const* const from = other.m_data;
        for (int i = 0; i < n; ++i)
            to[i] = from[i];
    }
};
static __forceinline void* Allocate_0108e080(int size, int type)
{
    hkAabbPhantom* const object = (hkAabbPhantom*)hkMemory_instance->allocate(size, type);
    object->m_memSizeAndFlags = (unsigned short)size;
    return object;
}
static __forceinline hkAabbPhantom* Construct_0108e080(void* memory, const hkAabb_s0108_e080& aabb, uint32_t filterInfo)
{
    return (hkAabbPhantom*)::new ((hkPlacement*)memory) hkAabbPhantom(aabb, filterInfo);
}
// @ 0x0108e080
hkPhantom_s0108_e080* hkAabbPhantom::clone() const
{
    hkAabbPhantom* const e = Construct_0108e080(Allocate_0108e080(0xa0, 0x2e), *(const hkAabb_s0108_e080*)((const char*)this + 0x70), *(const uint32_t*)((const char*)this + 0x38));
    ((ListenerArray_0108e080&)e->m_overlapListeners).Assign((const ListenerArray_0108e080&)m_overlapListeners);
    ((ListenerArray_0108e080&)e->m_phantomListeners).Assign((const ListenerArray_0108e080&)m_phantomListeners);
    e->copyProperties(this);
    return e;
}

// @ 0x0108e1d0
void hkAabbPhantom::deallocateInternalArrays()
{
    if (m_overlappingCollidables.m_size == 0) {
        if ((m_overlappingCollidables.m_capacityAndFlags & 0x80000000) == 0) {
            void* tls = TlsGetValue(g_hkThreadMemoryTls_s0108_e080);
            ((hkThreadMemory*)tls)->deallocateChunk(m_overlappingCollidables.m_data,
                                           (unsigned)(m_overlappingCollidables.m_capacityAndFlags & 0x3fffffff) * 4u, 0x14);
        }
        m_overlappingCollidables.m_data = 0;
        m_overlappingCollidables.m_size = 0;
        m_overlappingCollidables.m_capacityAndFlags =
            (int32_t)((m_overlappingCollidables.m_capacityAndFlags & 0xc0000000u) | 0x80000000u);
    }
    hkPhantom_s0108_e080::deallocateInternalArrays();
}

extern "C" char g_149e51c[];
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x0108e250
void* hkAabbPhantom::scalarDeletingDestructor(unsigned int flags)
{
    setVtable(g_149e51c);
    _ReadWriteBarrier();
    if ((m_overlappingCollidables.m_capacityAndFlags & 0x80000000) == 0) {
        void* tls = TlsGetValue(g_hkThreadMemoryTls_s0108_e080);
        ((hkThreadMemory*)tls)->deallocateChunk(m_overlappingCollidables.m_data,
                                       (unsigned)(m_overlappingCollidables.m_capacityAndFlags & 0x3fffffff) * 4u, 0x14);
    }
    this->hkPhantom_s0108_e080::~hkPhantom_s0108_e080();
    if (flags & 1) {
        hkMemory_s0108_e080* mem = hkMemory_instance;
        mem->deallocate(this, m_memSizeAndFlags, 0x2e);
    }
    return this;
}

// @ 0x0108e2c0
void overlapRemoveNulls(hkArray_s0108_e080<void*>& listeners)
{
    for (int i = listeners.m_size - 1; i >= 0; --i) {
        if (listeners.m_data[i] == 0) {
            --listeners.m_size;
            for (int j = i; j < listeners.m_size; ++j)
                listeners.m_data[j] = listeners.m_data[j + 1];
        }
    }
}

// @ 0x0108e300
void hkPhantom_s0108_e080::firePhantomRemoved()
{
    for (int i = m_phantomListeners.m_size - 1; i >= 0; --i) {
        void* l = m_phantomListeners.m_data[i];
        if (l != 0)
            ((hkPhantomListener_s0108_e080*)l)->phantomRemoved(this);
    }
    for (int i = m_phantomListeners.m_size - 1; i >= 0; --i) {
        if (m_phantomListeners.m_data[i] == 0) {
            int n = --m_phantomListeners.m_size;
            for (int j = i; j < n; ++j, n = m_phantomListeners.m_size)
                m_phantomListeners.m_data[j] = m_phantomListeners.m_data[j + 1];
        }
    }
}

// @ 0x0108e370
void hkPhantom_s0108_e080::firePhantomAdded()
{
    for (int i = m_phantomListeners.m_size - 1; i >= 0; --i) {
        void* l = m_phantomListeners.m_data[i];
        if (l != 0)
            ((hkPhantomListener_s0108_e080*)l)->phantomAdded(this);
    }
    for (int i = m_phantomListeners.m_size - 1; i >= 0; --i) {
        if (m_phantomListeners.m_data[i] == 0) {
            int n = --m_phantomListeners.m_size;
            for (int j = i; j < n; ++j, n = m_phantomListeners.m_size)
                m_phantomListeners.m_data[j] = m_phantomListeners.m_data[j + 1];
        }
    }
}

// @ 0x0108e3e0
void hkPhantom_s0108_e080::firePhantomShapeSet()
{
    for (int i = m_phantomListeners.m_size - 1; i >= 0; --i) {
        void* l = m_phantomListeners.m_data[i];
        if (l != 0)
            ((hkPhantomListener_s0108_e080*)l)->phantomShapeSet(this);
    }
    for (int i = m_phantomListeners.m_size - 1; i >= 0; --i) {
        if (m_phantomListeners.m_data[i] == 0) {
            int n = --m_phantomListeners.m_size;
            for (int j = i; j < n; ++j, n = m_phantomListeners.m_size)
                m_phantomListeners.m_data[j] = m_phantomListeners.m_data[j + 1];
        }
    }
}

// @ 0x0108e450
void hkPhantom_s0108_e080::overlapRemoveAtValue(void* value)
{
    m_overlapListeners.removeAtAndCopy(m_overlapListeners.indexOf(value));
}

// @ 0x0108e4a0
void hkPhantom_s0108_e080::overlapPushBack(void* value)
{
    hkArray_s0108_e080<void*>* a = &m_overlapListeners;
    if (a->m_size == (a->m_capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore(a, 4);
    a->m_data[a->m_size] = value;
    ++a->m_size;
}

// @ 0x0108e4e0
void hkAabbPhantom::calcStatistics(hkStatisticsCollector_s0108_e080* c) const
{
    ((const hkWorldObjectMember*)this)->calcStatistics(c);
    if ((m_overlapListeners.m_capacityAndFlags & 0x80000000) == 0)
        c->addArray("OvrlapLisPtr", 4, m_overlapListeners.m_data,
                    m_overlapListeners.m_size << 2,
                    (m_overlapListeners.m_capacityAndFlags & 0x3fffffff) * 0x4);
    if ((m_phantomListeners.m_capacityAndFlags & 0x80000000) == 0)
        c->addArray("PhantmLisPtr", 4, m_phantomListeners.m_data,
                    m_phantomListeners.m_size << 2,
                    (m_phantomListeners.m_capacityAndFlags & 0x3fffffff) * 0x4);
}

// @ 0x0108e5e0
void hkPhantom_s0108_e080::deallocateInternalArrays()
{
    if (m_overlapListeners.m_size == 0) {
        if ((m_overlapListeners.m_capacityAndFlags & 0x80000000) == 0) {
            void* tls = TlsGetValue(g_hkThreadMemoryTls_s0108_e080);
            ((hkThreadMemory*)tls)->deallocateChunk(m_overlapListeners.m_data,
                                           (m_overlapListeners.m_capacityAndFlags & 0x3fffffff) * 0x4, 0x14);
        }
        int cap = (int32_t)((m_overlapListeners.m_capacityAndFlags & 0xc0000000u) | 0x80000000u);
        m_overlapListeners.m_data = 0;
        m_overlapListeners.m_size = 0;
        m_overlapListeners.m_capacityAndFlags = cap;
    }
    if (m_phantomListeners.m_size == 0) {
        if ((m_phantomListeners.m_capacityAndFlags & 0x80000000) == 0) {
            void* tls = TlsGetValue(g_hkThreadMemoryTls_s0108_e080);
            ((hkThreadMemory*)tls)->deallocateChunk(m_phantomListeners.m_data,
                                           (m_phantomListeners.m_capacityAndFlags & 0x3fffffff) * 0x4, 0x14);
        }
        int cap = (int32_t)((m_phantomListeners.m_capacityAndFlags & 0xc0000000u) | 0x80000000u);
        m_phantomListeners.m_data = 0;
        m_phantomListeners.m_size = 0;
        m_phantomListeners.m_capacityAndFlags = cap;
    }
}

// @ 0x0108e940
void hkWheelConstraintData::getRuntimeInfo(chkHkBool valid, hkConstraintRuntimeInfo_s0108_e080* info) const
{
    if ((int)valid) {
        info->m_sizeOfAll  = 6;
        info->m_sizeOfThis = 0x30;
        return;
    }
    info->m_sizeOfAll  = 0;
    info->m_sizeOfThis = 0;
}
