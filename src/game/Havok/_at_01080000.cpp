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
class hkBool_s0108_0040;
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
	hkBool_s0108_0040 equal(float a, float b, float eps);   // 0x01080e40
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
    ~hkGenericConstraintDataScheme_s0108_a3f0();   // 0x0108a980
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
    enum Type
    {
        TYPE_VOID = 0, TYPE_BOOL, TYPE_CHAR, TYPE_INT8, TYPE_UINT8, TYPE_INT16, TYPE_UINT16, TYPE_INT32,
        TYPE_UINT32, TYPE_INT64, TYPE_UINT64, TYPE_REAL, TYPE_VECTOR4, TYPE_QUATERNION, TYPE_MATRIX3,
        TYPE_ROTATION, TYPE_QSTRANSFORM, TYPE_MATRIX4, TYPE_TRANSFORM, TYPE_ZERO, TYPE_POINTER,
        TYPE_FUNCTIONPOINTER, TYPE_ARRAY, TYPE_INPLACEARRAY, TYPE_ENUM, TYPE_STRUCT, TYPE_SIMPLEARRAY,
        TYPE_HOMOGENEOUSARRAY, TYPE_VARIANT
    };
    int getCstyleArraySize() const;   // 0x01080cd0
    int getSizeInBytes() const;       // 0x01080ce0
    int getAlignment() const;         // 0x01080db0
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

// ---- items of slices s01080450 (part 2) / s010813d0 begin (stand-ins, suffixed so copy_check stays quiet)
// Local views of the slice headers (match/slices/s0107e670/hk31_base.h and
// match/slices/s010eb310/hk31_math.h).  Only the functions below use them.
typedef unsigned __int64 hkUint64_s0108_0cc0;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" char g_0149d274[];
extern "C" unsigned char g_016e4178[];
extern "C" int __fastcall FUN_0093b6c0(void* self);   // 0x0093b6c0 (hkClass::getObjectSize)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

class hkStreamWriter : public hkReferencedObject_s0108_0040
{
public:
    enum SeekWhence { STREAM_SET = 0, STREAM_CUR = 1, STREAM_END = 2 };
    virtual hkBool_s0108_0040 isOk() const = 0;                          // 2
    virtual int write(const void* buf, int nbytes) = 0;                   // 3
    virtual void flush();                                                 // 4
    virtual hkBool_s0108_0040 seekTellSupported() const;                  // 5
    virtual hkResult seek(int offset, SeekWhence whence);                 // 6
    virtual int tell() const;                                             // 7
};

class hkBufferedStreamWriter : public hkStreamWriter
{
public:
    hkBufferedStreamWriter(hkStreamWriter* s, int bufSize);               // 0x01080c30
    hkBufferedStreamWriter(void* buf, int bufSize, hkBool_s0108_0040 nullTerminate); // 0x01080b70
    virtual ~hkBufferedStreamWriter();                                    // 0x01080bd0
    virtual hkBool_s0108_0040 isOk() const;
    virtual int write(const void* buf, int nbytes);
    virtual void flush();
    virtual hkBool_s0108_0040 seekTellSupported() const;
    virtual hkResult seek(int offset, SeekWhence whence);
    virtual int tell() const;
    int flushBuffer();                                                    // 0x01080950

    hkStreamWriter* m_stream;   // 0x08
    char* m_buf;                // 0x0c
    int m_current;              // 0x10
    int m_bufSize;              // 0x14
    bool m_ownBuf;              // 0x18
};

struct hkClassMemberTypeProperties_s0108_0ce0
{
    hkInt16_s0108_0040 m_size;    // 0x00
    hkInt16_s0108_0040 m_align;   // 0x02
    const char* m_name;           // 0x04
    int m_pad;                    // 0x08
};
extern "C" const hkClassMemberTypeProperties_s0108_0ce0 g_0149d2d0[];   // 0x0149d2d0, stride 12

struct hkRefDtor_s0108_0890 { virtual void dtor(int flags); };   // hkReferencedObject vtable slot 0

typedef double hkX87Real_s0108_0450;
typedef float hkReal_s0108_0450;

class hkTransform_s0108_0450;
class hkRotation_s0108_13d0;
class hkTransform_s0108_13d0;

class hkVector4_s0108_0450
{
public:
    float x, y, z, w;
    hkBool_s0108_0040 isOk3() const;                       // 0x010812b0
    hkBool_s0108_0040 isNormalized3(float epsilon) const;  // 0x010812f0
    void setTransformedPos(const hkTransform_s0108_0450& t, const hkVector4_s0108_0450& p); // 0x01081360
    void setTransformedInversePos(const hkTransform_s0108_13d0& t, const hkVector4_s0108_0450& v); // 0x010813d0
    void setRotatedInverseDir(const hkRotation_s0108_13d0& r, const hkVector4_s0108_0450& v);      // 0x01081440
    void setRotatedDir(const hkRotation_s0108_13d0& r, const hkVector4_s0108_0450& v);              // 0x010814a0
};

class hkTransform_s0108_0450
{
public:
    float m[16];
    void setInverse(const hkTransform_s0108_0450& t);                                       // 0x01080e70
    void setMul(const hkTransform_s0108_0450& a, const hkTransform_s0108_0450& b);           // 0x01080ef0
    void setMulInverseMul(const hkTransform_s0108_0450& a, const hkTransform_s0108_0450& b); // 0x010810f0
};

class hkTransform_s0108_13d0
{
public:
    hkVector4_s0108_0450 m_rot[3];
    hkVector4_s0108_0450 m_trans;
};

class hkMatrix3_s0108_13d0
{
public:
    float m_el[12];
    void transpose();                                                                    // 0x01081520
    hkBool_s0108_0040 isApproximatelyEqual(const hkMatrix3_s0108_13d0& m, hkReal_s0108_0450 eps) const; // 0x010815a0
    void setCrossSkewSymmetric(const hkVector4_s0108_0450& v);                            // 0x010817c0
    hkResult invert(hkReal_s0108_0450 epsilon);                                           // 0x01081810
    void invertSymmetric();                                                               // 0x01081990
    void add(const hkMatrix3_s0108_13d0& m);                                              // 0x01081ad0
    void sub(const hkMatrix3_s0108_13d0& m);                                              // 0x01081b40
    void mul(hkReal_s0108_0450 scale);                                                    // 0x01081bb0
    void setMul(const hkMatrix3_s0108_13d0& a, const hkMatrix3_s0108_13d0& b);             // 0x01081db0
    void mul(const hkMatrix3_s0108_13d0& m);                                              // 0x010820b0
};
class hkRotation_s0108_13d0 : public hkMatrix3_s0108_13d0
{
public:
    __declspec(noinline) void setTranspose(const hkRotation_s0108_13d0& r);               // 0x01081550
    void setMulInverse(const hkMatrix3_s0108_13d0& a, const hkRotation_s0108_13d0& b);     // 0x01081f20
};

__declspec(align(16)) struct hkVector4A_s0108_0e70
{
    float x, y, z, w;
    __forceinline void setNeg4(const float* v) { x = -v[0]; y = -v[1]; z = -v[2]; w = -v[3]; }
    __forceinline void setRotatedDir(const float* r, const hkVector4A_s0108_0e70& v)
    {
        x = v.z * r[8]  + v.y * r[4] + v.x * r[0];
        y = v.z * r[9]  + v.y * r[5] + v.x * r[1];
        z = v.z * r[10] + v.y * r[6] + v.x * r[2];
    }
};

static __forceinline bool hkColumnDiffers_s0108_15a0(const hkReal_s0108_0450* a, const hkReal_s0108_0450* b, hkReal_s0108_0450 eps)
{
    hkX87Real_s0108_0450 d0 = (hkX87Real_s0108_0450)a[0] - b[0];
    hkX87Real_s0108_0450 d1 = (hkX87Real_s0108_0450)a[1] - b[1];
    hkX87Real_s0108_0450 d2 = (hkX87Real_s0108_0450)a[2] - b[2];
    hkX87Real_s0108_0450 d3 = (hkX87Real_s0108_0450)a[3] - b[3];
    float a0 = (float)fabs(d0);
    hkX87Real_s0108_0450 a1 = fabs(d1);
    float a2 = (float)fabs(d2);
    float a3 = (float)fabs(d3);
    bool x = (eps < a0);
    bool y = (eps < a1);
    bool z = (eps < a2);
    bool w = (eps < a3);
    int mask = (z << 1) | (y << 2) | (-x << 3) | w;
    return (mask & 0xe) != 0;
}

#define HK_MATRIX3_COFACTORS_s0108 \
    volatile float c0 = m_el[5] * m_el[10] - m_el[6] * m_el[9]; \
    volatile float c1 = m_el[8] * m_el[6] - m_el[4] * m_el[10]; \
    volatile float c2 = m_el[4] * m_el[9] - m_el[5] * m_el[8]; \
    hkX87Real_s0108_0450 r10 = (hkX87Real_s0108_0450)m_el[9] * m_el[2] - (hkX87Real_s0108_0450)m_el[10] * m_el[1]; \
    volatile float r11 = m_el[10] * m_el[0] - m_el[8] * m_el[2]; \
    volatile float r12 = m_el[8] * m_el[1] - m_el[9] * m_el[0]; \
    volatile float r20 = m_el[6] * m_el[1] - m_el[5] * m_el[2]; \
    volatile float r21 = m_el[4] * m_el[2] - m_el[6] * m_el[0]; \
    volatile float r22 = m_el[5] * m_el[0] - m_el[4] * m_el[1]; \
    hkX87Real_s0108_0450 det = ((hkX87Real_s0108_0450)c1 * m_el[1] + (hkX87Real_s0108_0450)c2 * m_el[2]) + (hkX87Real_s0108_0450)c0 * m_el[0];

#define HK_MATRIX3_WRITE_INVERSE_s0108 \
    hkX87Real_s0108_0450 inv = 1.0 / det; \
    m_el[0] = (float)(c0 * inv); \
    m_el[1] = (float)(c1 * inv); \
    m_el[2] = (float)(c2 * inv); \
    float zero = (float)(0.0 * inv); \
    m_el[3] = zero; \
    m_el[4] = (float)(r10 * inv); \
    m_el[5] = (float)(r11 * inv); \
    m_el[6] = (float)(r12 * inv); \
    m_el[7] = zero; \
    m_el[8] = (float)(r20 * inv); \
    m_el[9] = (float)(r21 * inv); \
    m_el[10] = (float)(r22 * inv); \
    m_el[11] = zero;
// ---- items of slices s01080450 (part 2) / s010813d0 end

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

// In the slice getAlignment lives in a different translation unit from getNumMembers/getMember, so its
// calls to them are out-of-line. These shims preserve that shape here without changing the real methods
// (getMemberByName, in the same TU as them, still inlines them as retail does).
class hkClass_s0108_0db0
{
public:
    __declspec(noinline) int getNumMembers() const;
    __declspec(noinline) const hkClassMember& getMember(int i) const;
    const char* m_name;
    const hkClass* m_parent;
    int m_objectSize;
    int m_numImplementedInterfaces;
    const hkClassEnum* m_declaredEnums;
    int m_numDeclaredEnums;
    const hkClassMember* m_declaredMembers;
    int m_numDeclaredMembers;
    const void* m_defaults;
};
__declspec(noinline) int hkClass_s0108_0db0::getNumMembers() const
{
    return ((const hkClass*)this)->getNumMembers();
}
__declspec(noinline) const hkClassMember& hkClass_s0108_0db0::getMember(int i) const
{
    return ((const hkClass*)this)->getMember(i);
}

// @ 0x01080db0
int hkClassMember::getAlignment() const
{
    const hkClass_s0108_0db0* cls = (const hkClass_s0108_0db0*)m_class;
    if (m_type == TYPE_ENUM)
        return (int)(m_flags >> 3);
    if (m_type == TYPE_ZERO)
        return g_0149d2d0[m_subtype].m_align;
    if (m_type == TYPE_STRUCT)
    {
        int align = 1;
        int i = 0;
        if (cls->getNumMembers() > 0)
        {
            do
            {
                if (cls->getMember(i).getAlignment() > align)
                    align = cls->getMember(i).getAlignment();
                i++;
            } while (i < cls->getNumMembers());
        }
        return align;
    }
    return g_0149d2d0[m_type].m_align;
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

// @ 0x01080830
hkBufferedStreamReader::hkBufferedStreamReader(hkStreamReader* s, int bufSize)
{
    m_stream = s;
    m_buf = (char*)hkMemory_s0108_0040::s_instance->alignedAllocate(0x40, bufSize, HK_MEMORY_CLASS_STREAM_s0108_0040);
    m_current = 0;
    m_end = 0;
    m_bufSize = bufSize;
    m_markPos = -1;
    m_markLimit = -1;
    m_stream->addReference();
}

// @ 0x01080890
extern "C" int __fastcall FUN_01080890(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1008;
    int t1009;
    unsigned char t7;
    int t1014;
    int t1015;
    int t1020;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 8));
    *(int*)((char*)(t1002)) = (int)((int)g_0149d274);
    if ((unsigned short)*(unsigned short*)((char*)(t1003) + 4) != (unsigned short)0) {
        *(unsigned short*)((char*)(t1003) + 6) -= (unsigned short)1;
        if ((unsigned short)*(unsigned short*)((char*)(t1003) + 6) == (unsigned short)0) {
            ((hkRefDtor_s0108_0890*)(t1003))->dtor((int)((int)1));
        }
    }
    t1008 = (int)((int)(*(int*)g_016e4178));
    t1009 = (int)(*(int*)((char*)(t1002) + 12));
    ((hkMemory_s0108_0040*)(t1008))->alignedDeallocate((void*)(t1009));
    t7 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    *(int*)((char*)(t1002)) = (int)((int)g_13ef094);
    if (t7 != (unsigned char)0) {
        t1014 = (int)(*(unsigned short*)((char*)(t1002) + 4));
        t1015 = (int)(*(int*)g_016e4178);
        ((hkMemory_s0108_0040*)(t1015))->deallocateChunk((void*)(t1002), (int)(t1014), (int)((int)23));
    }
    t1020 = (int)(t1002);
    return (int)(t1020);
}

// @ 0x010808f0
int hkStreamReader::skip(int nbytes)
{
    char scratch[512];
    int left = nbytes;
    while (left != 0)
    {
        int chunk = (left > 0x200) ? 0x200 : left;
        int n = read(scratch, chunk);
        if (n == 0)
            break;
        left -= n;
    }
    return nbytes - left;
}

// @ 0x01080950
int hkBufferedStreamWriter::flushBuffer()
{
    if (m_stream != 0)
    {
        int n = m_current;
        int done = 0;
        if (n > 0)
        {
            do
            {
                int w = m_stream->write(m_buf + done, n - done);
                done += w;
                if (w == 0)
                    return done;
            } while (done < n);
        }
        m_current = 0;
        return done;
    }
    return 0;
}

// @ 0x010809a0
int hkBufferedStreamWriter::write(const void* buf, int nbytes)
{
    const char* cmem = (const char*)buf;
    int left = nbytes;
    int space = m_bufSize - m_current;
    while (left > space)
    {
        hkString::memCpy(m_buf + m_current, cmem, space);
        cmem += space;
        m_current += space;
        left -= space;
        int filled = m_current;
        if (flushBuffer() != filled)
            return nbytes - left;
        space = m_bufSize - m_current;
    }
    hkString::memCpy(m_buf + m_current, cmem, left);
    m_current += left;
    return nbytes;
}

// @ 0x01080a60
void hkBufferedStreamWriter::flush()
{
    flushBuffer();
    if (m_stream != 0)
        m_stream->flush();
}

// @ 0x01080a80
hkBool_s0108_0040 hkBufferedStreamWriter::isOk() const
{
    return m_stream != 0 ? m_stream->isOk() : hkBool_s0108_0040(m_current != m_bufSize);
}

// @ 0x01080ac0
hkBool_s0108_0040 hkBufferedStreamWriter::seekTellSupported() const
{
    return m_stream->seekTellSupported();
}

// @ 0x01080ae0
hkResult hkBufferedStreamWriter::seek(int offset, SeekWhence whence)
{
    if (m_stream != 0)
    {
        flushBuffer();
        return m_stream->seek(offset, whence);
    }
    int absOffset = -1;
    switch (whence)
    {
        case 0: absOffset = offset; break;
        case 1: absOffset = m_current + offset; break;
        case 2: absOffset = m_current - offset; break;
    }
    hkResult res = HK_SUCCESS;
    if (absOffset < 0)
    {
        absOffset = 0;
        res = HK_FAILURE;
    }
    else if (absOffset > m_bufSize)
    {
        absOffset = m_bufSize;
        res = HK_FAILURE;
    }
    m_current = absOffset;
    return res;
}

// @ 0x01080b50
int hkBufferedStreamWriter::tell() const
{
    int t = m_stream->tell();
    if (t >= 0)
        return m_current + t;
    return -1;
}

// @ 0x01080b70
hkBufferedStreamWriter::hkBufferedStreamWriter(void* buf, int bufSize, hkBool_s0108_0040 nullTerminate)
{
    m_stream = 0;
    m_buf = (char*)buf;
    m_current = 0;
    int cap = bufSize - 1;
    if (!nullTerminate)
        cap = bufSize;
    m_bufSize = cap;
    m_ownBuf = false;
    if (nullTerminate)
        hkString::memSet(buf, 0, bufSize);
}

// @ 0x01080bd0
hkBufferedStreamWriter::~hkBufferedStreamWriter()
{
    flushBuffer();
    if (m_stream != 0)
        m_stream->flush();
    if (m_stream != 0)
        m_stream->removeReference();
    if (m_ownBuf)
        hkMemory_s0108_0040::s_instance->alignedDeallocate(m_buf);
}

// @ 0x01080c30
hkBufferedStreamWriter::hkBufferedStreamWriter(hkStreamWriter* s, int bufSize)
{
    m_stream = s;
    m_ownBuf = true;
    if (m_stream != 0)
        m_stream->addReference();
    void* buf = hkMemory_s0108_0040::s_instance->alignedAllocate(0x40, bufSize, HK_MEMORY_CLASS_STREAM_s0108_0040);
    m_bufSize = bufSize;
    m_buf = (char*)buf;
    m_current = 0;
}

// @ 0x01080cc0
hkUint64_s0108_0cc0 hkGetCurrentThreadId()
{
    return (hkUint64_s0108_0cc0)GetCurrentThreadId();
}

// @ 0x01080cd0
int hkClassMember::getCstyleArraySize() const
{
    return m_cArraySize;
}

// @ 0x01080ce0
int hkClassMember::getSizeInBytes() const
{
    int result = -1;
    switch (m_type)
    {
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
    case 12: case 13: case 14: case 15: case 16: case 17: case 18:
    case TYPE_POINTER: case TYPE_FUNCTIONPOINTER: case TYPE_ARRAY:
    case TYPE_SIMPLEARRAY: case TYPE_HOMOGENEOUSARRAY: case TYPE_VARIANT:
    {
        int n = m_cArraySize ? m_cArraySize : 1;
        result = g_0149d2d0[m_type].m_size * n;
        break;
    }
    case TYPE_ZERO:
        result = g_0149d2d0[m_subtype].m_size;
        break;
    case TYPE_ENUM:
    {
        int n = m_cArraySize ? m_cArraySize : 1;
        result = (int)m_flags * n / 8;
        break;
    }
    case TYPE_STRUCT:
    {
        int n = m_cArraySize ? m_cArraySize : 1;
        result = FUN_0093b6c0((void*)m_class) * n;
        break;
    }
    }
    return result;
}

// @ 0x01080e40
hkBool_s0108_0040 hkMath::equal(float a, float b, float eps)
{
    hkBool_s0108_0040 result = hkBool_s0108_0040(false);
    if (fabsf(a - b) < eps)
        result = hkBool_s0108_0040(true);
    else
        result = hkBool_s0108_0040(false);
    return result;
}

// @ 0x01080e70
void hkTransform_s0108_0450::setInverse(const hkTransform_s0108_0450& t)
{
    ((hkRotation_s0108_13d0*)m)->setTranspose(*(const hkRotation_s0108_13d0*)t.m);
    hkVector4A_s0108_0e70 tr;
    tr.setNeg4(&t.m[12]);
    ((hkVector4A_s0108_0e70*)&m[12])->setRotatedDir(m, tr);
    m[15] = 0.0f;
}

// @ 0x01080ef0
void hkTransform_s0108_0450::setMul(const hkTransform_s0108_0450& A, const hkTransform_s0108_0450& B)
{
    float a0 = A.m[0], a1 = A.m[1], a2 = A.m[2];
    float a4 = A.m[4], a5 = A.m[5], a6 = A.m[6];
    float a8 = A.m[8], a9 = A.m[9], a10 = A.m[10];
    float b0, b1, b2;

    b0 = B.m[0]; b1 = B.m[1]; b2 = B.m[2];
    m[0] = (a8 * b2 + a4 * b1) + a0 * b0;
    m[1] = (a5 * b1 + a9 * b2) + a1 * b0;
    m[2] = (a10 * b2 + a6 * b1) + a2 * b0;
    m[3] = 0.0f;

    b0 = B.m[4]; b1 = B.m[5]; b2 = B.m[6];
    m[4] = (a8 * b2 + a4 * b1) + a0 * b0;
    m[5] = (a5 * b1 + a9 * b2) + a1 * b0;
    m[6] = (a10 * b2 + a6 * b1) + a2 * b0;
    m[7] = 0.0f;

    b0 = B.m[8]; b1 = B.m[9]; b2 = B.m[10];
    m[8] = (a8 * b2 + a4 * b1) + a0 * b0;
    m[9] = (a5 * b1 + a9 * b2) + a1 * b0;
    m[10] = (a10 * b2 + a6 * b1) + a2 * b0;
    m[11] = 0.0f;

    b0 = B.m[12]; b1 = B.m[13]; b2 = B.m[14];
    m[12] = (a8 * b2 + a4 * b1) + a0 * b0;
    m[13] = (a5 * b1 + a9 * b2) + a1 * b0;
    m[14] = (a10 * b2 + a6 * b1) + a2 * b0;
    m[15] = 0.0f;

    m[12] = *(volatile float*)&m[12] + A.m[12];
    m[13] = A.m[13] + *(volatile float*)&m[13];
    m[14] = A.m[14] + *(volatile float*)&m[14];
    m[15] = A.m[15] + *(volatile float*)&m[15];
}

// @ 0x010810f0
void hkTransform_s0108_0450::setMulInverseMul(const hkTransform_s0108_0450& A, const hkTransform_s0108_0450& B)
{
    float a0 = A.m[0], a1 = A.m[1], a2 = A.m[2];
    float a4 = A.m[4], a5 = A.m[5], a6 = A.m[6];
    float a8 = A.m[8], a9 = A.m[9], a10 = A.m[10];
    float b0, b1, b2;

    b0 = B.m[0]; b1 = B.m[1]; b2 = B.m[2];
    m[0] = (a2 * b2 + a1 * b1) + a0 * b0;
    m[1] = (a6 * b2 + a5 * b1) + a4 * b0;
    m[2] = (a10 * b2 + a9 * b1) + a8 * b0;
    m[3] = 0.0f;

    b0 = B.m[4]; b1 = B.m[5]; b2 = B.m[6];
    m[4] = (a2 * b2 + a1 * b1) + a0 * b0;
    m[5] = (a6 * b2 + a5 * b1) + a4 * b0;
    m[6] = (a10 * b2 + a9 * b1) + a8 * b0;
    m[7] = 0.0f;

    b0 = B.m[8]; b1 = B.m[9]; b2 = B.m[10];
    m[8] = (a2 * b2 + a1 * b1) + a0 * b0;
    m[9] = (a6 * b2 + a5 * b1) + a4 * b0;
    m[10] = (a10 * b2 + a9 * b1) + a8 * b0;
    m[11] = 0.0f;

    float d0 = B.m[12] - A.m[12];
    float d1 = B.m[13] - A.m[13];
    float d2 = B.m[14] - A.m[14];
    m[12] = (d1 * A.m[1] + d2 * A.m[2]) + d0 * A.m[0];
    m[13] = (d2 * A.m[6] + d1 * A.m[5]) + d0 * A.m[4];
    m[14] = (d2 * A.m[10] + d1 * A.m[9]) + d0 * A.m[8];
    m[15] = 0.0f;
}

// @ 0x010812b0
__declspec(noinline) hkBool_s0108_0040 hkVector4_s0108_0450::isOk3() const
{
    const float* v = &x;
    int i = 0;
    do
    {
        union { float value; uint32_t bits; } component;
        component.value = v[i];
        if ((component.bits & 0x7f800000) == 0x7f800000)
            return false;
        i++;
    } while (i < 3);
    return true;
}

// @ 0x010812f0
hkBool_s0108_0040 hkVector4_s0108_0450::isNormalized3(float epsilon) const
{
    if (isOk3())
    {
        const float lengthSquared = x * x + y * y + z * z;
        hkBool_s0108_0040 result;
        if (fabsf(lengthSquared - 1.0f) < epsilon)
            result = hkBool_s0108_0040(true);
        else
            result = hkBool_s0108_0040(false);
        return result;
    }
    return false;
}

// @ 0x01081360
void hkVector4_s0108_0450::setTransformedPos(const hkTransform_s0108_0450& t, const hkVector4_s0108_0450& p)
{
    float a = p.x;
    float b = p.y;
    float c = p.z;
    x = ((c * t.m[8] + b * t.m[4]) + a * t.m[0]) + t.m[12];
    y = ((c * t.m[9] + b * t.m[5]) + a * t.m[1]) + t.m[13];
    z = ((c * t.m[10] + b * t.m[6]) + a * t.m[2]) + t.m[14];
    _ReadWriteBarrier();
    w = 0.0f;
}

// @ 0x010813d0
void hkVector4_s0108_0450::setTransformedInversePos(const hkTransform_s0108_13d0& t, const hkVector4_s0108_0450& v)
{
    float dx = v.x - t.m_trans.x;
    float dy = v.y - t.m_trans.y;
    float dz = v.z - t.m_trans.z;
    x = (dz * t.m_rot[0].z + dy * t.m_rot[0].y) + dx * t.m_rot[0].x;
    y = (dz * t.m_rot[1].z + dy * t.m_rot[1].y) + dx * t.m_rot[1].x;
    static_cast<volatile float&>(z) = (dz * t.m_rot[2].z + dy * t.m_rot[2].y) + dx * t.m_rot[2].x;
    static_cast<volatile float&>(w) = 0.0f;
}

// @ 0x01081440
void hkVector4_s0108_0450::setRotatedInverseDir(const hkRotation_s0108_13d0& r, const hkVector4_s0108_0450& v)
{
    const float* m = r.m_el;
    float vx = v.x, vy = v.y, vz = v.z;
    x = (vz * m[2] + vy * m[1]) + vx * m[0];
    y = (vz * m[6] + vy * m[5]) + vx * m[4];
    static_cast<volatile float&>(z) = (vz * m[10] + vy * m[9]) + vx * m[8];
    static_cast<volatile float&>(w) = 0.0f;
}

// @ 0x010814a0
void hkVector4_s0108_0450::setRotatedDir(const hkRotation_s0108_13d0& r, const hkVector4_s0108_0450& v)
{
    const float* m = r.m_el;
    float vx = v.x, vy = v.y, vz = v.z;
    x = (vz * m[8] + vy * m[4]) + vx * m[0];
    y = (vz * m[9] + vy * m[5]) + vx * m[1];
    static_cast<volatile float&>(z) = (vz * m[10] + vy * m[6]) + vx * m[2];
    static_cast<volatile float&>(w) = 0.0f;
}

// @ 0x01081520
void hkMatrix3_s0108_13d0::transpose()
{
    uint32_t* words = reinterpret_cast<uint32_t*>(m_el);
    const uint32_t word1 = words[1];
    const float element4 = m_el[4];
    words[4] = word1;
    _ReadWriteBarrier();
    m_el[1] = element4;
    _ReadWriteBarrier();
    const uint32_t word2 = words[2];
    const float element8 = m_el[8];
    words[8] = word2;
    _ReadWriteBarrier();
    m_el[2] = element8;
    _ReadWriteBarrier();
    const uint32_t word6 = words[6];
    const float element9 = m_el[9];
    words[9] = word6;
    _ReadWriteBarrier();
    m_el[6] = element9;
    _ReadWriteBarrier();
}

// @ 0x01081550
void hkRotation_s0108_13d0::setTranspose(const hkRotation_s0108_13d0& r)
{
    uint32_t* d = (uint32_t*)m_el;
    const uint32_t* s = (const uint32_t*)r.m_el;
    d[0] = s[0];
    d[5] = s[5];
    d[10] = s[10];
    d[3] = 0;
    d[7] = 0;
    d[11] = 0;
    d[1] = s[4];
    d[4] = s[1];
    d[2] = s[8];
    d[8] = s[2];
    d[6] = s[9];
    d[9] = s[6];
}

// @ 0x010815a0
hkBool_s0108_0040 hkMatrix3_s0108_13d0::isApproximatelyEqual(const hkMatrix3_s0108_13d0& m, hkReal_s0108_0450 eps) const
{
    if (hkColumnDiffers_s0108_15a0(&m_el[0], &m.m_el[0], eps))
        return hkBool_s0108_0040(false);
    if (hkColumnDiffers_s0108_15a0(&m_el[4], &m.m_el[4], eps))
        return hkBool_s0108_0040(false);
    if (hkColumnDiffers_s0108_15a0(&m_el[8], &m.m_el[8], eps))
        return hkBool_s0108_0040(false);
    return hkBool_s0108_0040(true);
}

// @ 0x010817c0
void hkMatrix3_s0108_13d0::setCrossSkewSymmetric(const hkVector4_s0108_0450& v)
{
    float negativeY = -v.y;
    float vz = v.z;
    m_el[0] = 0.0f;
    m_el[1] = vz;
    m_el[3] = 0.0f;
    m_el[2] = negativeY;
    float vx = v.x;
    vz = v.z;
    m_el[5] = 0.0f;
    m_el[7] = 0.0f;
    m_el[4] = -vz;
    m_el[6] = vx;
    vx = v.x;
    m_el[8] = v.y;
    m_el[9] = -vx;
    m_el[10] = 0.0f;
    m_el[11] = 0.0f;
}

// @ 0x01081810
hkResult hkMatrix3_s0108_13d0::invert(hkReal_s0108_0450 epsilon)
{
    HK_MATRIX3_COFACTORS_s0108
    hkX87Real_s0108_0450 eps3 = ((hkX87Real_s0108_0450)epsilon * epsilon) * epsilon;
    if (!(eps3 < fabs(det)))
        return HK_FAILURE;
    HK_MATRIX3_WRITE_INVERSE_s0108
    float t;
    t = m_el[4]; m_el[4] = m_el[1]; m_el[1] = t;
    t = m_el[8]; m_el[8] = m_el[2]; m_el[2] = t;
    t = m_el[9]; m_el[9] = m_el[6]; m_el[6] = t;
    return HK_SUCCESS;
}

// @ 0x01081990
void hkMatrix3_s0108_13d0::invertSymmetric()
{
    HK_MATRIX3_COFACTORS_s0108
    if (1.69406589e-21f > det)
        det = 1.69406589e-21f;
    HK_MATRIX3_WRITE_INVERSE_s0108
}

// @ 0x01081ad0
void hkMatrix3_s0108_13d0::add(const hkMatrix3_s0108_13d0& m)
{
    m_el[0] = m.m_el[0] + m_el[0];
    m_el[1] = m.m_el[1] + m_el[1];
    m_el[2] = m.m_el[2] + m_el[2];
    m_el[3] = m.m_el[3] + m_el[3];
    m_el[4] = m.m_el[4] + m_el[4];
    m_el[5] = m.m_el[5] + m_el[5];
    m_el[6] = m.m_el[6] + m_el[6];
    m_el[7] = m.m_el[7] + m_el[7];
    const float element8 = static_cast<const volatile float&>(m_el[8]);
    m_el[8] = element8 + m.m_el[8];
    m_el[9] = m.m_el[9] + m_el[9];
    m_el[10] = m.m_el[10] + m_el[10];
    m_el[11] = m.m_el[11] + m_el[11];
}

// @ 0x01081b40
void hkMatrix3_s0108_13d0::sub(const hkMatrix3_s0108_13d0& m)
{
    m_el[0] = m_el[0] - m.m_el[0];
    m_el[1] = m_el[1] - m.m_el[1];
    m_el[2] = m_el[2] - m.m_el[2];
    m_el[3] = m_el[3] - m.m_el[3];
    m_el[4] = m_el[4] - m.m_el[4];
    m_el[5] = m_el[5] - m.m_el[5];
    m_el[6] = m_el[6] - m.m_el[6];
    m_el[7] = m_el[7] - m.m_el[7];
    m_el[8] = m_el[8] - m.m_el[8];
    m_el[9] = m_el[9] - m.m_el[9];
    m_el[10] = m_el[10] - m.m_el[10];
    m_el[11] = m_el[11] - m.m_el[11];
}

// @ 0x01081bb0
void hkMatrix3_s0108_13d0::mul(hkReal_s0108_0450 scale)
{
    m_el[0] = scale * m_el[0];
    m_el[1] = scale * m_el[1];
    m_el[2] = scale * m_el[2];
    m_el[3] = scale * m_el[3];
    m_el[4] = scale * m_el[4];
    m_el[5] = scale * m_el[5];
    m_el[6] = scale * m_el[6];
    m_el[7] = scale * m_el[7];
    m_el[8] = scale * m_el[8];
    m_el[9] = scale * m_el[9];
    m_el[10] = scale * m_el[10];
    m_el[11] = scale * m_el[11];
}

// @ 0x01081c30
extern "C" void hkMatrix3_setMulMat3Mat3(hkMatrix3_s0108_13d0* out, const hkMatrix3_s0108_13d0* a, const hkMatrix3_s0108_13d0* b)
{
    float a0 = a->m_el[0], a1 = a->m_el[1], a2 = a->m_el[2];
    float a4 = a->m_el[4], a5 = a->m_el[5], a6 = a->m_el[6];
    float a8 = a->m_el[8], a9 = a->m_el[9], a10 = a->m_el[10];
    float b0 = b->m_el[0], b2 = b->m_el[2], b1 = b->m_el[1];
    out->m_el[0] = b0 * a0 + (a4 * b1 + a8 * b2);
    out->m_el[1] = b0 * a1 + (a5 * b1 + a9 * b2);
    out->m_el[2] = b0 * a2 + (a6 * b1 + a10 * b2);
    out->m_el[3] = 0.0f;
    b2 = b->m_el[6]; b0 = b->m_el[4]; b1 = b->m_el[5];
    out->m_el[4] = b0 * a0 + (a4 * b1 + a8 * b2);
    out->m_el[5] = b0 * a1 + (a5 * b1 + a9 * b2);
    out->m_el[6] = b0 * a2 + (a6 * b1 + a10 * b2);
    out->m_el[7] = 0.0f;
    b0 = b->m_el[8]; b1 = b->m_el[9]; b2 = b->m_el[10];
    out->m_el[8] = b0 * a0 + (a4 * b1 + a8 * b2);
    out->m_el[9] = b0 * a1 + (a5 * b1 + a9 * b2);
    out->m_el[10] = b0 * a2 + (a6 * b1 + a10 * b2);
    out->m_el[11] = 0.0f;
}

// @ 0x01081db0
void hkMatrix3_s0108_13d0::setMul(const hkMatrix3_s0108_13d0& a, const hkMatrix3_s0108_13d0& b)
{
    float a2 = a.m_el[2];
    float a0 = a.m_el[0];
    float a1 = a.m_el[1];
    float a5 = a.m_el[5];
    float a4 = a.m_el[4];
    float a8 = a.m_el[8];
    float a6 = a.m_el[6];
    float a9 = a.m_el[9];
    float a10 = a.m_el[10];
    float b0 = b.m_el[0];
    float b2 = b.m_el[2];
    float b1 = b.m_el[1];
    m_el[0] = b0 * a0 + (a4 * b1 + a8 * b2);
    m_el[1] = b0 * a1 + (a5 * b1 + a9 * b2);
    m_el[2] = b0 * a2 + (a6 * b1 + a10 * b2);
    m_el[3] = 0.0f;
    b2 = b.m_el[6];
    b0 = b.m_el[4];
    b1 = b.m_el[5];
    m_el[4] = b0 * a0 + (a4 * b1 + a8 * b2);
    m_el[5] = b0 * a1 + (a5 * b1 + a9 * b2);
    m_el[6] = b0 * a2 + (a6 * b1 + a10 * b2);
    m_el[7] = 0.0f;
    b0 = b.m_el[8];
    b1 = b.m_el[9];
    b2 = b.m_el[10];
    m_el[8] = b0 * a0 + (a4 * b1 + a8 * b2);
    m_el[9] = b0 * a1 + (a5 * b1 + a9 * b2);
    m_el[10] = b0 * a2 + (a6 * b1 + a10 * b2);
    m_el[11] = 0.0f;
}

// @ 0x01081f20
void hkRotation_s0108_13d0::setMulInverse(const hkMatrix3_s0108_13d0& a, const hkRotation_s0108_13d0& b)
{
    float b0 = b.m_el[0], b5 = b.m_el[5], b1 = b.m_el[1], b4 = b.m_el[4], b8 = b.m_el[8];
    float b10 = b.m_el[10], b2 = b.m_el[2], b9 = b.m_el[9], b6 = b.m_el[6];
    float a0 = a.m_el[0], a1 = a.m_el[1], a2 = a.m_el[2];
    float a4 = a.m_el[4], a5 = a.m_el[5], a6 = a.m_el[6];
    float a8 = a.m_el[8], a9 = a.m_el[9], a10 = a.m_el[10];
    m_el[0] = b0 * a0 + (b4 * a4 + a8 * b8);
    m_el[1] = b0 * a1 + (b4 * a5 + a9 * b8);
    m_el[2] = b0 * a2 + (b4 * a6 + b8 * a10);
    m_el[3] = 0.0f;
    m_el[4] = b1 * a0 + (b5 * a4 + b9 * a8);
    m_el[5] = b1 * a1 + (b5 * a5 + b9 * a9);
    m_el[6] = b1 * a2 + (b5 * a6 + b9 * a10);
    m_el[7] = 0.0f;
    m_el[8] = b2 * a0 + (b10 * a8 + b6 * a4);
    m_el[9] = b2 * a1 + (b10 * a9 + b6 * a5);
    m_el[10] = b2 * a2 + (b10 * a10 + b6 * a6);
    m_el[11] = 0.0f;
}

// @ 0x010820b0
void hkMatrix3_s0108_13d0::mul(const hkMatrix3_s0108_13d0& m)
{
    __declspec(align(16)) hkMatrix3_s0108_13d0 tmp;
    tmp.setMul(*this, m);
    for (int i = 0; i < 12; ++i)
        m_el[i] = tmp.m_el[i];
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

// ---- migrated from slice s01088410 lifted source (byte-exact) -------------------------------------------------------

// @ 0x01088410
extern "C" int __fastcall FUN_01088410(char* self, int edx_unused, int a4)
{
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
    int t1018;
    t1001 = (int)((int)(self));
    t1002 = (int)((int)(a4));
    t1003 = (int)(*(int*)((char*)(t1002)));
    *(int*)((char*)(t1001)) = (int)(t1003);
    t1004 = (int)(*(int*)((char*)(t1002) + 4));
    *(int*)((char*)(t1001) + 4) = (int)(t1004);
    t1005 = (int)(*(int*)((char*)(t1002) + 8));
    *(int*)((char*)(t1001) + 8) = (int)(t1005);
    t1006 = (int)(*(int*)((char*)(t1002) + 12));
    *(int*)((char*)(t1001) + 12) = (int)(t1006);
    t1007 = (int)(*(int*)((char*)(t1002) + 16));
    *(int*)((char*)(t1001) + 16) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)(t1002) + 20));
    *(int*)((char*)(t1001) + 20) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)(t1002) + 24));
    *(int*)((char*)(t1001) + 24) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)(t1002) + 28));
    *(int*)((char*)(t1001) + 28) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)(t1002) + 32));
    *(int*)((char*)(t1001) + 32) = (int)(t1011);
    t1012 = (int)(*(int*)((char*)(t1002) + 36));
    *(int*)((char*)(t1001) + 36) = (int)(t1012);
    t1013 = (int)(*(int*)((char*)(t1002) + 40));
    *(int*)((char*)(t1001) + 40) = (int)(t1013);
    t1014 = (int)(*(int*)((char*)(t1002) + 44));
    *(int*)((char*)(t1001) + 44) = (int)(t1014);
    t1015 = (int)(*(int*)((char*)(t1002) + 48));
    *(int*)((char*)(t1001) + 48) = (int)(t1015);
    t1016 = (int)(*(int*)((char*)(t1002) + 52));
    *(int*)((char*)(t1001) + 52) = (int)(t1016);
    t1017 = (int)(*(int*)((char*)(t1002) + 56));
    *(int*)((char*)(t1001) + 56) = (int)(t1017);
    t1018 = (int)(*(int*)((char*)(t1002) + 60));
    *(int*)((char*)(t1001) + 60) = (int)(t1018);
    return (int)(t1001);
}

// ---- migrated from slice s010888c0 lifted source (byte-exact) -------------------------------------------------------

struct C_01088410 { void FUN_01088410(unsigned int); };
struct C_01088480 { void FUN_01088480(unsigned int); };

// @ 0x010888c0
extern "C" int __fastcall FUN_010888c0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    unsigned short t1020;
    unsigned short t1021;
    int t1023;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    ((C_01088410*)((int)(self)))->FUN_01088410((unsigned int)(t1002));
    t1008 = (int)(t1002 + (int)64);
    t1009 = (int)(t1004 + (int)64);
    ((C_01088480*)(t1009))->FUN_01088480((unsigned int)(t1008));
    t1013 = (int)(*(int*)((char*)(t1002) + 144));
    *(int*)((char*)(t1004) + 144) = (int)(t1013);
    t1014 = (int)(*(int*)((char*)(t1002) + 148));
    *(int*)((char*)(t1004) + 148) = (int)(t1014);
    t1015 = (int)(*(int*)((char*)(t1002) + 152));
    *(int*)((char*)(t1004) + 152) = (int)(t1015);
    t1016 = (int)(*(int*)((char*)(t1002) + 156));
    *(int*)((char*)(t1004) + 156) = (int)(t1016);
    t1017 = (int)(*(int*)((char*)(t1002) + 160));
    *(int*)((char*)(t1004) + 160) = (int)(t1017);
    t1018 = (int)(*(int*)((char*)(t1002) + 164));
    *(int*)((char*)(t1004) + 164) = (int)(t1018);
    t1019 = (int)(*(int*)((char*)(t1002) + 168));
    *(int*)((char*)(t1004) + 168) = (int)(t1019);
    t1020 = (unsigned short)(*(unsigned short*)((char*)(t1002) + 172));
    *(unsigned short*)((char*)(t1004) + 172) = (unsigned short)(t1020);
    t1021 = (unsigned short)(*(unsigned short*)((char*)(t1002) + 174));
    *(unsigned short*)((char*)(t1004) + 174) = (unsigned short)(t1021);
    t1023 = (int)(t1004);
    return (int)(t1023);
}

// ---- migrated from slice s0108bff0 lifted source (byte-exact) -------------------------------------------------------

struct C_01082590 { int FUN_01082590(); };

// @ 0x0108bff0
extern "C" void __fastcall FUN_0108bff0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    t1005 = (int)((int)(self));
    t1006 = (int)(t1005 + (int)16);
    t1007 = (int)(t1006);
    int& t1007_r = t1007;
    t1008 = (int)((int)2);
    do {
        t1009 = (int)(*(int*)((char*)(t1007_r)));
        if (t1009 == (int)0) {
            t1010 = (int)(*(int*)((char*)(t1005) + 20));
            t1011 = (int)(t1010 ^ (int)*(int*)((char*)(t1006)));
            t1012 = (int)(t1011 ^ t1009);
            if (t1012 != (int)0) {
                t1012 = (int)(*(int*)((char*)(t1012) + 8));
                if (t1012 != (int)0) {
                    t1013 = (int)(*(int*)((char*)(t1012) + 52));
                    *(int*)((char*)(t1007_r)) = (int)(t1013);
                    t1012 = (int)((C_01082590*)(t1013))->FUN_01082590();
                }
            }
        }
        t1007_r = (int)(t1007_r + (int)4);
        t1008 = (int)(t1008 - (int)1);
    } while (t1008 != (int)0);
    return;
}

// ---- migrated from slice s0108a3f0 (byte-exact) --------------------------------------------------------------------

// @ 0x0108a980
hkGenericConstraintDataScheme_s0108_a3f0::~hkGenericConstraintDataScheme_s0108_a3f0()
{
    // compiler-generated from the four hkArray members
}

// @ 0x0108ae30
hkLimitedHingeConstraintData::hkLimitedHingeConstraintData()
{
    m_minAngle               = -3.1415927f;
    m_maxAngle               =  3.1415927f;
    m_maxFrictionTorque      =  0.0f;
    m_angularLimitsTauFactor =  1.0f;
    m_basisA.m_pivot.setZero();
    m_basisA.m_axle.setZero();
    m_basisA.m_perpToAxle1.setZero();
    m_basisA.m_perpToAxle2.setZero();
    m_basisB.m_pivot.setZero();
    m_basisB.m_axle.setZero();
    m_basisB.m_perp2FreeAxis.setZero();
}

// ---- migrated from slice s010878b0 -----------------------------------------------------------------------------
typedef double hkX87Real_s0108_78b0;
static inline hkX87Real_s0108_78b0 hkX87Sqrt_s0108_78b0(hkX87Real_s0108_78b0 v) { return sqrt(v); }
class hkVector4_s0108_78b0 { public: float x, y, z, w; };
class hkQuaternion_s0108_78b0 { public: float x, y, z, w;
    void setMul(const hkQuaternion_s0108_78b0& a, const hkQuaternion_s0108_78b0& b);
    void normalize(); };
class hkMatrix3_s0108_78b0 { public: hkVector4_s0108_78b0 m_col[3]; };
class hkRotation_s0108_78b0 : public hkMatrix3_s0108_78b0 { public: void set(const hkQuaternion_s0108_78b0& q); };
class hkTransform_s0108_78b0 { public: float m[16]; };
class hkSweptTransform_s0108_78b0 { public:
    hkVector4_s0108_78b0 m_centerOfMass0, m_centerOfMass1;
    hkQuaternion_s0108_78b0 m_rotation0, m_rotation1;
    hkVector4_s0108_78b0 m_centerOfMassLocal;
    hkSweptTransform_s0108_78b0& operator=(const hkSweptTransform_s0108_78b0& o); };
class hkStepInfo_s0108_78b0 { public: float m_startTime, m_invDeltaTime, m_deltaTime, m_endTime; };
class hkMotionState_s0108_78b0 { public:
    hkTransform_s0108_78b0 m_transform;
    hkSweptTransform_s0108_78b0 m_sweptTransform;
    hkVector4_s0108_78b0 m_deltaAngle;
    float m_objectRadius, m_maxLinearVelocity, m_maxAngularVelocity;
    unsigned short m_deactivationClass, m_deactivationCounter;
    hkMotionState_s0108_78b0& operator=(const hkMotionState_s0108_78b0& o);
    void initMotionState(const hkVector4_s0108_78b0& pos, const hkQuaternion_s0108_78b0& rot); };
extern void warpTo_s0108_78b0(const hkVector4_s0108_78b0& pos, const hkQuaternion_s0108_78b0& rot,
                              hkMotionState_s0108_78b0& ms);   // 0x0120a880
class hkBaseObject_s0108_78b0 { public: virtual ~hkBaseObject_s0108_78b0() {} };
class hkReferencedObject_s0108_78b0 : public hkBaseObject_s0108_78b0 {
public: unsigned short m_memSizeAndFlags, m_referenceCount; };
class hkMotion_s0108_78b0 : public hkReferencedObject_s0108_78b0 {
public: int m_solverData; };
class hkRigidMotion_s0108_78b0 : public hkMotion_s0108_78b0 { public:
    hkRigidMotion_s0108_78b0(const hkVector4_s0108_78b0& position, const hkQuaternion_s0108_78b0& rotation);
    void setPositionAndRotation(const hkVector4_s0108_78b0& pos, const hkQuaternion_s0108_78b0& rot);
    void setDeactivationClass(unsigned short c);
    void applyLinearImpulse(const hkVector4_s0108_78b0& imp);
    void step(const hkStepInfo_s0108_78b0& si);
    float getMass() const;
    unsigned int m_pad0c;
    hkMotionState_s0108_78b0 m_motionState;
    float m_massInv, m_particleMinInertiaDiagInv, m_linearDamping, m_angularDamping;
    hkVector4_s0108_78b0 m_linearVelocity, m_angularVelocity; };

// @ 0x01088310
void hkRigidMotion_s0108_78b0::setPositionAndRotation(const hkVector4_s0108_78b0& pos, const hkQuaternion_s0108_78b0& rot)
{
    warpTo_s0108_78b0(pos, rot, m_motionState);
}

// @ 0x01088350
void hkRigidMotion_s0108_78b0::setDeactivationClass(unsigned short c)
{
    m_motionState.m_deactivationClass = c;
}

// @ 0x010883c0
void hkRigidMotion_s0108_78b0::applyLinearImpulse(const hkVector4_s0108_78b0& imp)
{
    const volatile float& massInv = m_massInv;
    float mInv = massInv;
    m_linearVelocity.x = (float)(mInv * imp.x + m_linearVelocity.x);
    m_linearVelocity.y = (float)(mInv * imp.y + m_linearVelocity.y);
    m_linearVelocity.z = (float)(mInv * imp.z + m_linearVelocity.z);
    m_linearVelocity.w = (float)(mInv * imp.w + m_linearVelocity.w);
}

// @ 0x01088480
hkSweptTransform_s0108_78b0& hkSweptTransform_s0108_78b0::operator=(const hkSweptTransform_s0108_78b0& o)
{
    unsigned int* d = reinterpret_cast<unsigned int*>(this);
    const unsigned int* r = reinterpret_cast<const unsigned int*>(&o);
    d[0] = r[0]; d[1] = r[1]; d[2] = r[2]; d[3] = r[3]; d[4] = r[4];
    d[5] = r[5]; d[6] = r[6]; d[7] = r[7]; d[8] = r[8]; d[9] = r[9];
    d[10] = r[10]; d[11] = r[11]; d[12] = r[12]; d[13] = r[13]; d[14] = r[14];
    d[15] = r[15]; d[16] = r[16]; d[17] = r[17]; d[18] = r[18]; d[19] = r[19];
    return *this;
}

// @ 0x01088500
hkRigidMotion_s0108_78b0::hkRigidMotion_s0108_78b0(const hkVector4_s0108_78b0& position, const hkQuaternion_s0108_78b0& rotation)
{
    m_solverData = 0;
    m_linearVelocity.x = 0.0f; m_linearVelocity.y = 0.0f; m_linearVelocity.z = 0.0f; m_linearVelocity.w = 0.0f;
    m_angularVelocity.x = 0.0f; m_angularVelocity.y = 0.0f; m_angularVelocity.z = 0.0f; m_angularVelocity.w = 0.0f;
    m_motionState.initMotionState(position, rotation);
    m_linearDamping = 0.0f;
    m_angularDamping = 0.0f;
}

// @ 0x01088570
void hkRigidMotion_s0108_78b0::step(const hkStepInfo_s0108_78b0& stepInfo)
{
    hkMotionState_s0108_78b0& ms = m_motionState;
    hkSweptTransform_s0108_78b0& st = ms.m_sweptTransform;
    memcpy(&st.m_centerOfMass0, &st.m_centerOfMass1, sizeof(hkVector4_s0108_78b0));
    st.m_centerOfMass0.w = stepInfo.m_startTime;
    {
        hkX87Real_s0108_78b0 lenSq = ((hkX87Real_s0108_78b0)m_linearVelocity.x * m_linearVelocity.x
                           + (hkX87Real_s0108_78b0)m_linearVelocity.y * m_linearVelocity.y)
                          + (hkX87Real_s0108_78b0)m_linearVelocity.z * m_linearVelocity.z;
        hkX87Real_s0108_78b0 maxSq = (hkX87Real_s0108_78b0)ms.m_maxLinearVelocity * ms.m_maxLinearVelocity;
        if (lenSq > maxSq) {
            hkX87Real_s0108_78b0 f = (hkX87Real_s0108_78b0)ms.m_maxLinearVelocity / hkX87Sqrt_s0108_78b0(lenSq);
            m_linearVelocity.x = (float)(f * m_linearVelocity.x);
            m_linearVelocity.y = (float)(f * m_linearVelocity.y);
            m_linearVelocity.z = (float)(f * m_linearVelocity.z);
            m_linearVelocity.w = (float)(f * m_linearVelocity.w);
        }
    }
    {
        hkX87Real_s0108_78b0 dt = stepInfo.m_deltaTime;
        st.m_centerOfMass1.x = (float)(dt * m_linearVelocity.x + st.m_centerOfMass1.x);
        st.m_centerOfMass1.y = (float)(dt * m_linearVelocity.y + st.m_centerOfMass1.y);
        st.m_centerOfMass1.z = (float)(dt * m_linearVelocity.z + st.m_centerOfMass1.z);
        st.m_centerOfMass1.w = (float)(dt * m_linearVelocity.w + st.m_centerOfMass1.w);
    }
    st.m_centerOfMass1.w = stepInfo.m_endTime;
    hkQuaternion_s0108_78b0 q;
    memcpy(&q, &st.m_rotation1, sizeof(hkQuaternion_s0108_78b0));
    memcpy(&st.m_rotation0, &st.m_rotation1, sizeof(hkQuaternion_s0108_78b0));
    hkX87Real_s0108_78b0 hdt = (hkX87Real_s0108_78b0)stepInfo.m_deltaTime * 0.5f;
    float hx = (float)(hdt * m_angularVelocity.x);
    float hy = (float)(hdt * m_angularVelocity.y);
    hkX87Real_s0108_78b0 hzReg = hdt * m_angularVelocity.z;
    float hz = (float)hzReg;
    hkX87Real_s0108_78b0 sum = hzReg * hz;
    sum = sum + (hkX87Real_s0108_78b0)hy * hy;
    sum = sum + (hkX87Real_s0108_78b0)hx * hx;
    float len2 = (float)(sum * 0.40528470277786255f);
    hkX87Real_s0108_78b0 limit = (hkX87Real_s0108_78b0)ms.m_maxAngularVelocity * stepInfo.m_deltaTime;
    if (0.8999999761581421f < limit) limit = 0.8999999761581421f;
    float limitSq = (float)(limit * limit);
    if (!(len2 <= limitSq)) {
        hkX87Real_s0108_78b0 f = limit / hkX87Sqrt_s0108_78b0((hkX87Real_s0108_78b0)len2);
        m_angularVelocity.x = (float)(f * m_angularVelocity.x);
        m_angularVelocity.y = (float)(f * m_angularVelocity.y);
        m_angularVelocity.z = (float)(f * m_angularVelocity.z);
        m_angularVelocity.w = (float)(f * m_angularVelocity.w);
        len2 = limitSq;
        hx = (float)(hx * f);
        hy = (float)(hy * f);
        hz = (float)(hz * f);
    }
    hkX87Real_s0108_78b0 l2 = len2;
    hkX87Real_s0108_78b0 l2sq = l2 * l2;
    hkX87Real_s0108_78b0 t = 1.0f - l2 * 0.8229479789733887f;
    t = t - l2sq * 0.1305290013551712f;
    t = t - (l2sq * l2) * 0.04440800100564957f;
    hkQuaternion_s0108_78b0 h;
    h.x = hx; h.y = hy; h.z = hz;
    h.w = (float)t;
    q.setMul(h, q);
    q.normalize();
    ms.m_deltaAngle.x = hx + hx;
    ms.m_deltaAngle.y = hy + hy;
    ms.m_deltaAngle.z = hz + hz;
    ms.m_deltaAngle.w = h.w + h.w;
    ms.m_deltaAngle.w = (float)(hkX87Sqrt_s0108_78b0((hkX87Real_s0108_78b0)len2) * 3.1415927410125732f);
    memcpy(&st.m_rotation1, &q, sizeof(hkQuaternion_s0108_78b0));
    reinterpret_cast<hkRotation_s0108_78b0*>(&ms.m_transform)->set(st.m_rotation1);
    hkX87Real_s0108_78b0 cx = st.m_centerOfMassLocal.x;
    hkX87Real_s0108_78b0 cy = st.m_centerOfMassLocal.y;
    hkX87Real_s0108_78b0 cz = st.m_centerOfMassLocal.z;
    const float* m = ms.m_transform.m;
    volatile float r0 = (float)((cz * m[8] + cy * m[4]) + cx * m[0]);
    volatile float r1 = (float)((cz * m[9] + cy * m[5]) + cx * m[1]);
    hkX87Real_s0108_78b0 r2 = (cz * m[10] + cy * m[6]) + cx * m[2];
    ms.m_transform.m[12] = st.m_centerOfMass1.x - r0;
    ms.m_transform.m[13] = st.m_centerOfMass1.y - r1;
    ms.m_transform.m[14] = (float)(st.m_centerOfMass1.z - r2);
    memcpy(&ms.m_transform.m[15], &st.m_centerOfMass1.w, sizeof(float));
}

// ---- migrated from slice s0108c140 -----------------------------------------------------------------------------
class hkVector4_c140 { public: float x, y, z, w; };
class hkAabb_c140 { public: hkVector4_c140 m_min, m_max; };
class hkMatrix3_c140 { public: hkVector4_c140 m_col[3]; };
class hkRotation_c140 : public hkMatrix3_c140 {};
class hkTransform_c140 { public: hkVector4_c140 m_rot[3], m_trans; };
class hkMotionState_c140 { public:
    hkTransform_c140 m_transform;
    hkVector4_c140 m_centerOfMass0, m_centerOfMass1, m_rotation0, m_rotation1, m_centerOfMassLocal, m_deltaAngle;
    float m_objectRadius, m_maxLinearVelocity, m_maxAngularVelocity;
    unsigned short m_deactivationClass, m_deactivationCounter; };
class hkBool_c140 { public: char m_bool; hkBool_c140(){} hkBool_c140(char b):m_bool(b){} };
class hkShape_c140 { public:
    virtual ~hkShape_c140() {}
    virtual int getType() const { return 0; }
    virtual void getAabb(const hkTransform_c140&, float, hkAabb_c140&) const {} };
class hkTypedBroadPhaseHandle_c140 { public: unsigned int m_id; char m_type; char m_ownerOffset; unsigned short m_objectQualityType; unsigned int m_collisionFilterInfo; };
class hkCdBody_c140 { public: const hkShape_c140* m_shape; unsigned int m_shapeKey; void* m_motion; void* m_parent; };
class hkCollidable_c140 : public hkCdBody_c140 { public:
    int m_ownerOffset; hkTypedBroadPhaseHandle_c140 m_broadPhaseHandle; float m_allowedPenetrationDepth; };
class hkLinkedCollidable_c140 : public hkCollidable_c140 { public: hkArray<int> m_collisionEntries; };
class hkWorld_c140;
class hkPhantom_c140;
struct hkCollidableRemovedEvent_c140 { hkPhantom_c140* m_phantom; const hkCollidable_c140* m_collidable; hkBool_c140 m_collidableRemoved; };
class hkPhantomOverlapListener_c140 { public:
    virtual void collidableAddedCallback(void* event);
    virtual void collidableRemovedCallback(const hkCollidableRemovedEvent_c140& event); };
class hkStatisticsCollector_c140 { public:
    virtual void beginObject(const char*, int, const void*);
    virtual void addArray(const char*, int, const void*, int, int);
    virtual void endObject(); };
class hkFinishLoadedObjectFlag_c140 { public: int m_finishing; };
class hkBaseObject_c140 { public: virtual ~hkBaseObject_c140() {} };
class hkReferencedObject_c140 : public hkBaseObject_c140 { public: unsigned short m_memSizeAndFlags, m_referenceCount; };
class hkWorldObject_c140 : public hkReferencedObject_c140 { public:
    hkWorld_c140* m_world; void* m_userData; char* m_name; char m_multithreadLock[8];
    hkLinkedCollidable_c140 m_collidable; hkArray<int> m_properties;
    hkWorldObject_c140() {}
    hkWorldObject_c140(hkFinishLoadedObjectFlag_c140 f) {}
    void copyProperties(const hkWorldObject_c140* other) {} };
class hkPhantom_c140 : public hkWorldObject_c140 { public:
    hkArray<hkPhantomOverlapListener_c140*> m_overlapListeners;
    hkArray<void*> m_phantomListeners;
    hkPhantom_c140() {}
    hkPhantom_c140(hkFinishLoadedObjectFlag_c140 f) {}
    void fireCollidableAdded(const hkCollidable_c140* c) {}
    void fireCollidableRemoved(const hkCollidable_c140* c, hkBool_c140 removed) {}
    void updateBroadPhase(const hkAabb_c140& aabb) {}
    void calcContentStatistics(hkStatisticsCollector_c140* c) const {} };
class hkShapePhantom_c140 : public hkPhantom_c140 { public:
    hkMotionState_c140 m_motionState;
    hkShapePhantom_c140() {}
    hkShapePhantom_c140(const hkShape_c140* shape, const hkTransform_c140& transform)
        { m_motionState.m_transform = transform; }
    hkShapePhantom_c140(hkFinishLoadedObjectFlag_c140 f) {}
    void deallocateInternalArrays() {} };
struct hkCollisionDetail_c140 { hkCollidable_c140* m_collidable; };
struct hkCdPointCollector_c140;
struct hkCdBodyPairCollector_c140;
struct hkLinearCastInput_c140;
class hkSimpleShapePhantom_c140 : public hkShapePhantom_c140 { public:
    hkArray<hkCollisionDetail_c140> m_collisionDetails;
    hkSimpleShapePhantom_c140() {}
    hkSimpleShapePhantom_c140(const hkShape_c140* shape, const hkTransform_c140& transform, unsigned int filter);
    hkSimpleShapePhantom_c140(hkFinishLoadedObjectFlag_c140 f) {}
    ~hkSimpleShapePhantom_c140();
    void calcStatistics(hkStatisticsCollector_c140* c) const;
    void addOverlappingCollidable(hkCollidable_c140* c);
    hkBool_c140 isOverlappingCollidableAdded(hkCollidable_c140* c);
    void removeOverlappingCollidable(hkCollidable_c140* c);
    hkSimpleShapePhantom_c140* clone() const;
    void deallocateInternalArrays();
    void setPositionAndLinearCast(const hkVector4_c140& position, const hkLinearCastInput_c140& input,
        hkCdPointCollector_c140& castCollector, hkCdPointCollector_c140* startCollector);
    void getClosestPoints(hkCdPointCollector_c140& collector);
    void getPenetrations(hkCdBodyPairCollector_c140& collector);
    static void finishLoadedObject(void* p, int finishing); };
struct hkCdPointCollector_c140 {};
struct hkCdBodyPairCollector_c140 { bool m_earlyOut; };
struct hkLinearCastInput_c140 { hkVector4_c140 m_to; float m_maxExtraPenetration, m_startPointTolerance; };
struct hkAgentFunc_c140 {
    void (*m_getClosestPointFunc)(const hkCollidable_c140&, const hkCollidable_c140&, void*, hkCdPointCollector_c140&);
    void (*m_getPenetrationsFunc)(const hkCollidable_c140&, const hkCollidable_c140&, void*, hkCdBodyPairCollector_c140&);
    void (*m_linearCastFunc)(const hkCollidable_c140&, const hkCollidable_c140&, void*, hkCdPointCollector_c140&, hkCdPointCollector_c140*);
};
struct hkCollisionDispatcher_c140 {
    unsigned char m_agent2TypesDiscrete[32][32];
    hkAgentFunc_c140 m_agent2Func[256];
};
struct hkProcessCollisionInput_c140 {
    hkCollisionDispatcher_c140* m_dispatcher;
    void* m_filter; float m_tolerance; int m_createPredictiveAgents; void* m_config;
};
struct hkLinearCastCollisionInput_c140 {
    hkCollisionDispatcher_c140* m_dispatcher; void* m_filter; float m_tolerance;
    int m_createPredictiveAgents; hkVector4_c140 m_path; float m_maxExtraPenetration;
    float m_cachedPathLength; void* m_config;
};
struct hkWorldObjectFinishLoadedView_c140 { void FinishLoaded(hkFinishLoadedObjectFlag_c140 flag); };
struct hkSimpleVtblView_c140 { void* m_vtbl; };
extern "C" char g_149e3b8[];
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x0108c140
void hkSimpleShapePhantom_c140::setPositionAndLinearCast(const hkVector4_c140& position, const hkLinearCastInput_c140& input,
    hkCdPointCollector_c140& castCollector, hkCdPointCollector_c140* startCollector)
{
    m_motionState.m_transform.m_trans = position;
    hkAabb_c140 aabb;
    float tolerance = input.m_startPointTolerance;
    m_collidable.m_shape->getAabb(m_motionState.m_transform, tolerance, aabb);
    hkVector4_c140 d;
    d.x = input.m_to.x - position.x; d.y = input.m_to.y - position.y;
    d.z = input.m_to.z - position.z; d.w = input.m_to.w - position.w;
    aabb.m_min.x = ((0.0f < d.x) ? 0.0f : d.x) + aabb.m_min.x;
    aabb.m_min.y = ((0.0f < d.y) ? 0.0f : d.y) + aabb.m_min.y;
    aabb.m_min.z = ((0.0f < d.z) ? 0.0f : d.z) + aabb.m_min.z;
    aabb.m_min.w = ((0.0f < d.w) ? 0.0f : d.w) + aabb.m_min.w;
    aabb.m_max.x = aabb.m_max.x + ((0.0f > d.x) ? 0.0f : d.x);
    aabb.m_max.y = aabb.m_max.y + ((0.0f > d.y) ? 0.0f : d.y);
    aabb.m_max.z = aabb.m_max.z + ((0.0f > d.z) ? 0.0f : d.z);
    aabb.m_max.w = aabb.m_max.w + ((0.0f > d.w) ? 0.0f : d.w);
    updateBroadPhase(aabb);
}

// @ 0x0108c430
void hkSimpleShapePhantom_c140::getClosestPoints(hkCdPointCollector_c140& collector)
{
    hkCollisionDispatcher_c140* dispatcher = 0;
    for (int i = m_collisionDetails.m_size - 1; i >= 0; --i)
    {
        hkCollisionDetail_c140& detail = m_collisionDetails.m_data[i];
        int typeOther = detail.m_collidable->m_shape->getType();
        int typeThis = m_collidable.m_shape->getType();
        dispatcher->m_agent2Func[dispatcher->m_agent2TypesDiscrete[typeThis][typeOther]].m_getClosestPointFunc(
            m_collidable, *detail.m_collidable, 0, collector);
    }
}

// @ 0x0108c4c0
void hkSimpleShapePhantom_c140::getPenetrations(hkCdBodyPairCollector_c140& collector)
{
    hkCollisionDispatcher_c140* dispatcher = 0;
    for (int i = m_collisionDetails.m_size - 1; i >= 0; --i)
    {
        const hkCollidable_c140* other = m_collisionDetails.m_data[i].m_collidable;
        int typeOther = other->m_shape->getType();
        dispatcher->m_agent2Func[dispatcher->m_agent2TypesDiscrete[m_collidable.m_shape->getType()][typeOther]].m_getPenetrationsFunc(
            m_collidable, *other, 0, collector);
        if (collector.m_earlyOut) return;
    }
}

// @ 0x0108c550
hkBool_c140 hkSimpleShapePhantom_c140::isOverlappingCollidableAdded(hkCollidable_c140* c)
{
    for (int i = 0; i < m_collisionDetails.m_size; ++i)
        if (m_collisionDetails.m_data[i].m_collidable == c) return hkBool_c140(true);
    return hkBool_c140(false);
}

// @ 0x0108c590
void hkSimpleShapePhantom_c140::removeOverlappingCollidable(hkCollidable_c140* c)
{
    if (c->m_shape != 0)
    {
        for (int i = m_collisionDetails.m_size - 1; i >= 0; --i)
        {
            if (m_collisionDetails.m_data[i].m_collidable == c)
            {
                fireCollidableRemoved(c, hkBool_c140(true));
                m_collisionDetails.m_data[i] = m_collisionDetails.m_data[--m_collisionDetails.m_size];
                return;
            }
        }
        hkCollidableRemovedEvent_c140 event;
        event.m_collidable = c; event.m_phantom = this; event.m_collidableRemoved = hkBool_c140(false);
        for (int i = m_overlapListeners.m_size - 1; i >= 0; --i)
        {
            hkPhantomOverlapListener_c140* l = m_overlapListeners.m_data[i];
            if (l != 0) l->collidableRemovedCallback(event);
        }
    }
}

// @ 0x0108c620
void hkSimpleShapePhantom_c140::addOverlappingCollidable(hkCollidable_c140* c)
{
    if (c->m_shape != 0)
    {
        fireCollidableAdded(c);
        hkCollisionDetail_c140 detail; detail.m_collidable = c;
        hkArray<hkCollisionDetail_c140>& a = m_collisionDetails;
        if (a.m_size == (a.m_capacityAndFlags & HK_ARRAY_FLAG_MASK)) hkArrayUtil::_reserveMore(&a, sizeof(hkCollisionDetail_c140));
        a.m_data[a.m_size] = detail;
        ++a.m_size;
    }
}

// @ 0x0108c670
void hkSimpleShapePhantom_c140::calcStatistics(hkStatisticsCollector_c140* c) const
{
    c->beginObject("SimplePhantm", 2, this);
    hkShapePhantom_c140::calcContentStatistics(c);
    if ((m_collisionDetails.m_capacityAndFlags & HK_ARRAY_DONT_DEALLOCATE) == 0)
        c->addArray("OverlapPtr", 8, m_collisionDetails.m_data,
                    m_collisionDetails.m_size * sizeof(hkCollidable_c140*),
                    (m_collisionDetails.m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * sizeof(hkCollidable_c140*));
    c->endObject();
}

// @ 0x0108c700
void hkSimpleShapePhantom_c140::finishLoadedObject(void* p, int finishing)
{
    if (p != 0)
    {
        hkFinishLoadedObjectFlag_c140 f; f.m_finishing = 1;
        hkSimpleShapePhantom_c140* self = (hkSimpleShapePhantom_c140*)p;
        ((hkWorldObjectFinishLoadedView_c140*)self)->FinishLoaded(f);
        self->m_overlapListeners.m_data = 0; self->m_overlapListeners.m_size = 0;
        _ReadWriteBarrier();
        self->m_overlapListeners.m_capacityAndFlags = (int)0x80000000;
        self->m_phantomListeners.m_data = 0; self->m_phantomListeners.m_size = 0;
        self->m_phantomListeners.m_capacityAndFlags = (int)0x80000000;
        ((hkSimpleVtblView_c140*)self)->m_vtbl = (void*)g_149e3b8;
        self->m_collisionDetails.m_data = 0; self->m_collisionDetails.m_size = 0;
        self->m_collisionDetails.m_capacityAndFlags = (int)0x80000000;
    }
}

// @ 0x0108c750
hkSimpleShapePhantom_c140::hkSimpleShapePhantom_c140(const hkShape_c140* shape, const hkTransform_c140& transform, unsigned int filter)
    : hkShapePhantom_c140(shape, transform)
{
    m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = filter;
}

// @ 0x0108c790
hkSimpleShapePhantom_c140::~hkSimpleShapePhantom_c140()
{
    _ReadWriteBarrier();
    if ((m_collisionDetails.m_capacityAndFlags & (int)0x80000000) == 0)
        getThreadMemory()->deallocateChunk(m_collisionDetails.m_data,
            (m_collisionDetails.m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * 4, 0x14);
}

// @ 0x0108c7e0
hkSimpleShapePhantom_c140* hkSimpleShapePhantom_c140::clone() const
{
    hkSimpleShapePhantom_c140* p = new hkSimpleShapePhantom_c140(m_collidable.m_shape, m_motionState.m_transform,
                                       m_collidable.m_broadPhaseHandle.m_collisionFilterInfo);
    p->m_overlapListeners = m_overlapListeners;
    p->m_phantomListeners = m_phantomListeners;
    p->copyProperties(this);
    return p;
}

// @ 0x0108c950
void hkSimpleShapePhantom_c140::deallocateInternalArrays()
{
    if (m_collisionDetails.m_size == 0)
    {
        if (m_collisionDetails.m_capacityAndFlags >= 0)
            getThreadMemory()->deallocateChunk(m_collisionDetails.m_data,
                (m_collisionDetails.m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * 4, 0x14);
        m_collisionDetails.m_data = 0; m_collisionDetails.m_size = 0;
        m_collisionDetails.m_capacityAndFlags = (m_collisionDetails.m_capacityAndFlags & (int)0xc0000000) | (int)0x80000000;
    }
    hkShapePhantom_c140::deallocateInternalArrays();
}

// @ 0x0108c9d0
extern "C" void* __fastcall hkSimpleShapePhantom_scalar_deleting_dtor_c140(void* self, int flags)
{
    if (flags & 1) operator delete(self);
    return self;
}

// ---- more of slice s0108c140: constraint contact manager, moving surface, rigid body ------------------------------
struct hkConstraintInfo_c140 { int m_maxSizeOfJacobians, m_sizeOfJacobians, m_sizeOfSchemas, m_numSolverResults; };
class hkConstraintInstance_c140 : public hkReferencedObject_c140 { public:
    void* m_owner; void* m_data; void* m_entities[2]; };
class hkConstraintOwner_c140 { public:
    virtual void co0(); virtual void co1(); virtual void co2();
    virtual void addConstraintInfo(hkConstraintInstance_c140* c, hkConstraintInfo_c140& delta);
    char m_pad[0x18]; hkWorld_c140* m_world; };
class hkCriticalSection_c140 { public:
    char m_cs[24]; unsigned __int64 m_owner;
    void enterVoid();
    void leave() {} };
struct hkWorld_c140_full { char pad[0xac]; hkCriticalSection_c140* m_modifyConstraintCriticalSection; };
class hkDynamicsContactMgr_c140 : public hkReferencedObject_c140 { public: hkWorld_c140* m_world; };
class hkSimpleConstraintContactMgr_c140 : public hkDynamicsContactMgr_c140 { public:
    unsigned short m_reservedContactPoints, m_pad0e;
    int m_type; char m_pad14[0x28];
    float m_invMassScaleA, m_invMassScaleB; char m_pad44[8];
    int m_numContactPoints; char m_pad50[0x28];
    hkConstraintInstance_c140 m_constraint; };
extern int g_contactMgrTypeNormal;    // 0x016e4518
extern int g_contactMgrTypeScaled;    // 0x016e43e0

// @ 0x0108ca40
void hkResponseModifier_setInvMassScalingForContact(hkDynamicsContactMgr_c140* manager, void* bodyA, void* bodyB,
                                                    float factorA, float factorB)
{
    hkSimpleConstraintContactMgr_c140* mgr = (hkSimpleConstraintContactMgr_c140*)manager;
    if (mgr->m_type == g_contactMgrTypeNormal)
    {
        hkConstraintInstance_c140* ci = &mgr->m_constraint;
        float scaleA = factorA, scaleB = factorB;
        if (bodyA != ci->m_entities[0]) { float t = scaleA; scaleA = scaleB; scaleB = t; }
        mgr->m_invMassScaleB = scaleB; mgr->m_invMassScaleA = scaleA;
        hkConstraintOwner_c140* owner = (hkConstraintOwner_c140*)ci->m_owner;
        if (owner != 0)
        {
            hkCriticalSection_c140* cs = ((hkWorld_c140_full*)owner->m_world)->m_modifyConstraintCriticalSection;
            hkConstraintInfo_c140 delta;
            delta.m_sizeOfJacobians = 0x40; delta.m_sizeOfSchemas = 0x20;
            if (cs != 0) { cs->enterVoid(); owner->addConstraintInfo(ci, delta); cs->leave(); }
            else owner->addConstraintInfo(ci, delta);
        }
        mgr->m_type = g_contactMgrTypeScaled;
    }
}

// @ 0x0108d070
int hkSimpleConstraintContactMgr_reserveContactPoints(hkSimpleConstraintContactMgr_c140* self, int numPoints)
{
    if (self->m_numContactPoints + (int)self->m_reservedContactPoints + numPoints > 0xfe) return 0;
    self->m_reservedContactPoints = (unsigned short)(unsigned char)((unsigned char)self->m_reservedContactPoints + (unsigned char)numPoints);
    return 1;
}

typedef double hkX87Real_c140;
static inline hkX87Real_c140 hkX87Sqrt_c140(hkX87Real_c140 v) { return sqrt(v); }
class hkConstraintData_c140 : public hkReferencedObject_c140 { public: unsigned int m_userData; };
struct hkJacobianBlock_c140 { char m_data[0x14]; };
class hkContactPoint_c140 { public: hkVector4_c140 m_separatingNormal; char m_rest[0x20 - 0x10]; };
class hkSimpleContactConstraintData_c140 : public hkConstraintData_c140 { public:
    hkArray<unsigned char> m_contactPointIds; char m_pad18[8];
    hkArray<hkContactPoint_c140> m_contactPoints;
    const hkVector4_c140* m_pointer2c; float m_float30; int m_pad34;
    hkArray<hkJacobianBlock_c140> m_array38;
    ~hkSimpleContactConstraintData_c140();
    void getConstraintInfo(hkConstraintInfo_c140& info) const {}
    void buildJacobian(void* in, void* out) {} };
class hkMovingSurfaceConstraintData_c140 : public hkSimpleContactConstraintData_c140 { public:
    void getConstraintInfo(hkConstraintInfo_c140& info) const;
    void buildJacobian(void* in, void* out);
    void toiCollisionResponseBeginCallback(const hkContactPoint_c140& cp, void* inA, hkVector4_c140& velA, void* inB, hkVector4_c140& velB);
    void toiCollisionResponseEndCallback(const hkContactPoint_c140& cp, float t, void* inA, hkVector4_c140& velA, void* inB, hkVector4_c140& velB); };

// @ 0x0108cb20
hkSimpleContactConstraintData_c140::~hkSimpleContactConstraintData_c140()
{
    if (m_array38.m_capacityAndFlags >= 0)
        getThreadMemory()->deallocateChunk(m_array38.m_data,
            (m_array38.m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * 0x14, 0x14);
    if (m_contactPoints.m_capacityAndFlags >= 0)
        getThreadMemory()->deallocateChunk(m_contactPoints.m_data,
            (m_contactPoints.m_capacityAndFlags & HK_ARRAY_FLAG_MASK) << 5, 0x14);
    if (m_contactPointIds.m_capacityAndFlags >= 0)
        getThreadMemory()->deallocateChunk(m_contactPointIds.m_data,
            m_contactPointIds.m_capacityAndFlags & HK_ARRAY_FLAG_MASK, 0x14);
}

// @ 0x0108cbb0
void hkMovingSurfaceConstraintData_c140::getConstraintInfo(hkConstraintInfo_c140& info) const
{
    hkSimpleContactConstraintData_c140::getConstraintInfo(info);
    info.m_sizeOfSchemas += 0x20;
    info.m_sizeOfJacobians += 0x20;
}

#define HK_MOVING_SURFACE_TANGENT_C140 \
    const hkVector4_c140* V = m_pointer2c; \
    float s = m_float30; \
    hkX87Real_c140 xs = (hkX87Real_c140)V->x * s; \
    hkX87Real_c140 ys = (hkX87Real_c140)V->y * s; \
    volatile float zs = (float)((hkX87Real_c140)V->z * s); \
    volatile float ws = (float)((hkX87Real_c140)V->w * s); \
    hkX87Real_c140 d = ((hkX87Real_c140)zs * cp.m_separatingNormal.z + ys * cp.m_separatingNormal.y) + xs * cp.m_separatingNormal.x; \
    volatile float Ty = (float)(d * ys); \
    volatile float Tz = (float)((hkX87Real_c140)zs * d); \
    volatile float Tw = (float)((hkX87Real_c140)ws * d); \
    volatile float Rx = (float)(xs - d * xs); \
    hkX87Real_c140 Ry = ys - (float)Ty; \
    hkX87Real_c140 Rz = (hkX87Real_c140)zs - (float)Tz; \
    volatile float Rw = (float)((hkX87Real_c140)ws - (float)Tw);

// @ 0x0108cbe0
void hkMovingSurfaceConstraintData_c140::toiCollisionResponseBeginCallback(const hkContactPoint_c140& cp, void* inA, hkVector4_c140& velA, void* inB, hkVector4_c140& velB)
{
    HK_MOVING_SURFACE_TANGENT_C140
    velB.x = (float)(Rx + velB.x);
    velB.y = (float)(Ry + velB.y);
    velB.z = (float)(Rz + velB.z);
    velB.w = (float)((hkX87Real_c140)Rw + velB.w);
}

// @ 0x0108ccc0
void hkMovingSurfaceConstraintData_c140::toiCollisionResponseEndCallback(const hkContactPoint_c140& cp, float t, void* inA, hkVector4_c140& velA, void* inB, hkVector4_c140& velB)
{
    HK_MOVING_SURFACE_TANGENT_C140
    velB.x = (float)((hkX87Real_c140)velB.x - Rx);
    velB.y = (float)((hkX87Real_c140)velB.y - Ry);
    velB.z = (float)((hkX87Real_c140)velB.z - Rz);
    velB.w = (float)((hkX87Real_c140)velB.w - Rw);
}

// @ 0x0108cdb0
void hkMovingSurfaceConstraintData_c140::buildJacobian(void* in, void* out)
{
    const hkContactPoint_c140& cp = m_contactPoints.m_data[0];
    const hkVector4_c140& n = cp.m_separatingNormal;
    const hkVector4_c140* V = m_pointer2c;
    float s = m_float30;
    float dp = (float)(((hkX87Real_c140)n.x * V->x + (hkX87Real_c140)n.z * V->z) + (hkX87Real_c140)n.y * V->y);
    float Rx = (float)((hkX87Real_c140)V->x - (hkX87Real_c140)n.x * dp);
    hkX87Real_c140 Ry = (hkX87Real_c140)V->y - (hkX87Real_c140)n.y * dp;
    hkX87Real_c140 Rz = (hkX87Real_c140)V->z - (hkX87Real_c140)n.z * dp;
    float Rw = (float)((hkX87Real_c140)V->w - (hkX87Real_c140)n.w * dp);
    hkVector4_c140 w;
    w.x = -(float)((hkX87Real_c140)Rx * s); w.y = -(float)(Ry * s);
    w.z = -(float)(Rz * s); w.w = -(float)((hkX87Real_c140)Rw * s);
}

class hkMotion_c140 : public hkReferencedObject_c140 { public: int m_solverData; };
class hkRigidMotion_c140 : public hkMotion_c140 { public:
    int m_pad0c; hkMotionState_c140 m_motionState;
    float m_massInv, m_particleMinInertiaDiagInv, m_linearDamping, m_angularDamping;
    hkVector4_c140 m_linearVelocity, m_angularVelocity; };
class hkEntity_c140 : public hkWorldObject_c140 { public: hkMotion_c140* m_motion; };
class hkRigidBody_c140 : public hkEntity_c140 { public:
    void getPointVelocity(const hkVector4_c140& p, hkVector4_c140& out) const; };

// @ 0x0108cf90
void hkRigidBody_c140::getPointVelocity(const hkVector4_c140& p, hkVector4_c140& out) const
{
    const hkRigidMotion_c140* motion = (const hkRigidMotion_c140*)m_motion;
    const hkVector4_c140& com = motion->m_motionState.m_centerOfMass1;
    const hkVector4_c140& w = motion->m_angularVelocity;
    hkVector4_c140 r;
    r.x = p.x - com.x; r.y = p.y - com.y; r.z = p.z - com.z;
    const float ny = w.z * r.x - w.x * r.z;
    const float nz = w.x * r.y - w.y * r.x;
    out.x = w.y * r.z - w.z * r.y; out.y = ny; out.z = nz; out.w = 0.0f;
    const hkVector4_c140& v = motion->m_linearVelocity;
    out.x += v.x; out.y += v.y; out.z += v.z; out.w += v.w;
}

typedef unsigned short hkContactPointId_c140;
struct hkContactPointConfirmedEvent_c140 {
    void* m_collidableA; void* m_collidableB; void* m_callbackFiredFrom;
    hkContactPoint_c140* m_contactPoint; void* m_contactPointMaterial;
    float m_rotateNormal; float m_projectedVelocity; int m_type;
    hkSimpleContactConstraintData_c140* m_contactData;
    hkContactPointId_c140 getContactPointId() const; };

// @ 0x0108d040
hkContactPointId_c140 hkContactPointConfirmedEvent_c140::getContactPointId() const
{
    if (m_type == 0) return 0xffff;
    const hkSimpleContactConstraintData_c140* data = m_contactData;
    int index = (int)((const char*)m_contactPoint - (const char*)data->m_contactPoints.m_data) >> 5;
    int i = data->m_contactPointIds.m_size - 1;
    for (; i >= 0; --i)
        if ((int)data->m_contactPointIds.m_data[i] == index) return (hkContactPointId_c140)i;
    return (hkContactPointId_c140)i;
}

// ---- migrated from slice s0108b2f0 (byte-exact) --------------------------------------------------------------------

// @ 0x0108bfd0
void hkConstraintInstance_s0108_b2f0::entityRemovedCallback(hkEntity_s0108_b2f0* entity)
{
    if (!m_world)
        return;
    hkWorldOperationUtil_removeConstraintImmediately((hkWorld_s0108_a3f0*)entity->m_world,
                                                     (hkConstraintChainInstance*)this, 1);
}

// ---- migrated from slice s0108b2f0: solver support types ---------------------------------------------------------
extern const float kZero_b2f0n;   // 0x01485378
extern const float kPi_b2f0n;     // 0x0149e210
extern const float kTwoPi_b2f0n;  // 0x01446dec
struct hkSolverResults_b2f0n { float m_impulseApplied, m_internalSolverData; };
static inline void setRotatedDir_b2f0n(hkVector4_s0108_b2f0& d, const hkRotation_s0108_b2f0& r,
                                       const hkVector4_s0108_b2f0& v)
{
    const float vx = v.x, vy = v.y, vz = v.z;
    d.x = (vz * r.m_col[2].x + vy * r.m_col[1].x) + vx * r.m_col[0].x;
    d.y = (vz * r.m_col[2].y + vy * r.m_col[1].y) + vx * r.m_col[0].y;
    d.z = (vz * r.m_col[2].z + vy * r.m_col[1].z) + vx * r.m_col[0].z;
    d.w = 0.0f;
}
struct hkLimitedHingeRuntime_b2f0n { hkSolverResults_b2f0n m_solverResults[7]; float m_previousAngle; }; // +0x38
struct hkLimitedHingeBasisA_b2f0n { hkVector4_s0108_b2f0 m_pivot, m_axle, m_perpToAxle1, m_perpToAxle2; };
struct hkLimitedHingeBasisB_b2f0n { hkVector4_s0108_b2f0 m_pivot, m_axle, m_perp2FreeAxis; };
class hkLimitedHingeConstraintData_b2f0n : public hkConstraintData_s0108_b2f0 { public:
    float m_minAngle, m_maxAngle, m_maxFrictionTorque, m_angularLimitsTauFactor; // +0xc..+0x18
    hkLimitedHingeBasisA_b2f0n m_basisA; // +0x20
    hkLimitedHingeBasisB_b2f0n m_basisB; // +0x60
    void buildJacobian(const hkConstraintQueryIn_s0108_b2f0& in, hkConstraintQueryOut_s0108_b2f0& out);
};
struct hk1dAngularBilateralConstraintInfo_b2f0n {
    hkVector4_s0108_b2f0 m_zeroErrorAxisAinW, m_constrainedDofW, m_perpZeroErrorAxisBinW; };
struct hk1dAngularLimitInfo_b2f0n {
    hkVector4_s0108_b2f0 m_constrainedDofW; float m_min, m_max, m_computedAngle, m_tau; };
struct hk1dAngularFrictionInfo_b2f0n {
    const hkVector4_s0108_b2f0* m_constrainedDofW; hkSolverResults_b2f0n* m_lastSolverResults;
    float m_maxFrictionTorque; int m_numFriction; };
extern "C" void hkBeginConstraints_b2f0n(const hkConstraintQueryIn_s0108_b2f0& in, hkConstraintQueryOut_s0108_b2f0& out,
                                         hkSolverResults_b2f0n* sr, int solverResultStriding);   // 0x010aa080
extern "C" void hk1dAngularBilateralConstraintBuildJacobian_b2f0n(const hk1dAngularBilateralConstraintInfo_b2f0n& info,
                                         const hkConstraintQueryIn_s0108_b2f0& in, hkConstraintQueryOut_s0108_b2f0& out); // 0x010aa1e0
extern "C" void hk1dAngularFrictionBuildJacobian_b2f0n(const hk1dAngularFrictionInfo_b2f0n& info,
                                         const hkConstraintQueryIn_s0108_b2f0& in, hkConstraintQueryOut_s0108_b2f0& out); // 0x010aa3c0
extern "C" void hk1dAngularLimitBuildJacobian_b2f0n(const hk1dAngularLimitInfo_b2f0n& info,
                                         const hkConstraintQueryIn_s0108_b2f0& in, hkConstraintQueryOut_s0108_b2f0& out); // 0x010ab0e0
extern "C" void hkBallSocketBuildJacobian_b2f0n(const hkVector4_s0108_b2f0& pivotA, const hkVector4_s0108_b2f0& pivotB,
                                         const hkConstraintQueryIn_s0108_b2f0& in, hkConstraintQueryOut_s0108_b2f0& out); // 0x010ab2d0

// @ 0x0108b2f0
void hkLimitedHingeConstraintData_b2f0n::buildJacobian(const hkConstraintQueryIn_s0108_b2f0& in,
                                                       hkConstraintQueryOut_s0108_b2f0& out)
{
    hkLimitedHingeRuntime_b2f0n* runtime = (hkLimitedHingeRuntime_b2f0n*)in.m_constraintRuntime;
    hkBeginConstraints_b2f0n(in, out, runtime->m_solverResults, 8);

    const hkTransform_s0108_b2f0& tA = *in.m_transformA;
    hkRotation_s0108_b2f0 rotA;
    setRotatedDir_b2f0n(rotA.m_col[0], tA.m_rotation, m_basisA.m_axle);
    hkVector4_s0108_b2f0 perp1AW;
    setRotatedDir_b2f0n(perp1AW, tA.m_rotation, m_basisA.m_perpToAxle1);
    hkVector4_s0108_b2f0 perp2AW;
    setRotatedDir_b2f0n(perp2AW, tA.m_rotation, m_basisA.m_perpToAxle2);
    hkVector4_s0108_b2f0 pivotAW;
    setRotatedDir_b2f0n(pivotAW, tA.m_rotation, m_basisA.m_pivot);
    pivotAW.addTranslation(tA.m_translation);
    rotA.m_col[1] = perp1AW;
    rotA.m_col[2] = perp2AW;

    const hkTransform_s0108_b2f0& tB = *in.m_transformB;
    hkVector4_s0108_b2f0 axleBW;
    setRotatedDir_b2f0n(axleBW, tB.m_rotation, m_basisB.m_axle);
    hkVector4_s0108_b2f0 perp2FreeBW;
    setRotatedDir_b2f0n(perp2FreeBW, tB.m_rotation, m_basisB.m_perp2FreeAxis);
    hkVector4_s0108_b2f0 pivotBW;
    setRotatedDir_b2f0n(pivotBW, tB.m_rotation, m_basisB.m_pivot);
    pivotBW.addTranslation(tB.m_translation);

    {
        hk1dAngularBilateralConstraintInfo_b2f0n ang;
        ang.m_zeroErrorAxisAinW = perp2AW;
        ang.m_constrainedDofW = perp1AW;
        ang.m_perpZeroErrorAxisBinW = axleBW;
        hk1dAngularBilateralConstraintBuildJacobian_b2f0n(ang, in, out);
    }
    {
        hk1dAngularBilateralConstraintInfo_b2f0n ang;
        ang.m_zeroErrorAxisAinW = perp1AW;
        ang.m_constrainedDofW = perp2AW;
        ang.m_perpZeroErrorAxisBinW.x = -axleBW.x;
        ang.m_perpZeroErrorAxisBinW.y = -axleBW.y;
        ang.m_perpZeroErrorAxisBinW.z = -axleBW.z;
        ang.m_perpZeroErrorAxisBinW.w = -axleBW.w;
        hk1dAngularBilateralConstraintBuildJacobian_b2f0n(ang, in, out);
    }

    hk1dAngularLimitInfo_b2f0n limit;
    limit.m_constrainedDofW = rotA.m_col[0];
    limit.m_min = m_minAngle;
    limit.m_max = m_maxAngle;
    limit.m_tau = in.m_tau * m_angularLimitsTauFactor;

    const hkVector4_s0108_b2f0& p = perp2FreeBW;
    const hkVector4_s0108_b2f0& a = axleBW;
    typedef double X87_b2f0n;
    const float cosPart = (float)((X87_b2f0n)p.y * perp1AW.y + ((X87_b2f0n)p.z * perp1AW.z + (X87_b2f0n)p.x * perp1AW.x));
    const float sinPart = (float)(((X87_b2f0n)p.z * a.x - (X87_b2f0n)p.x * a.z) * perp1AW.y +
        (((X87_b2f0n)p.x * a.y - (X87_b2f0n)p.y * a.x) * perp1AW.z + ((X87_b2f0n)p.y * a.z - (X87_b2f0n)p.z * a.y) * perp1AW.x));
    float angle = hkMath::atan2fApproximation(cosPart, sinPart);
    if (runtime->m_previousAngle - angle > kPi_b2f0n)
        angle = angle + kTwoPi_b2f0n;
    else if (angle - runtime->m_previousAngle > kPi_b2f0n)
        angle = angle - kTwoPi_b2f0n;
    limit.m_computedAngle = angle;
    runtime->m_previousAngle = angle;
    hk1dAngularLimitBuildJacobian_b2f0n(limit, in, out);

    hkBallSocketBuildJacobian_b2f0n(pivotAW, pivotBW, in, out);

    if (m_maxFrictionTorque != kZero_b2f0n)
    {
        hk1dAngularFrictionInfo_b2f0n friction;
        friction.m_constrainedDofW = &rotA.m_col[0];
        friction.m_lastSolverResults = &runtime->m_solverResults[6];
        friction.m_maxFrictionTorque = m_maxFrictionTorque;
        friction.m_numFriction = 1;
        hk1dAngularFrictionBuildJacobian_b2f0n(friction, in, out);
    }
}

struct hkBallSocketChainRuntime_b2f0n { hkSolverResults_b2f0n m_solverResults[4]; };
struct hkIntArray_b2f0n {
    int32_t* m_data; int32_t m_size; int32_t m_capacityAndFlags;
    void pushBack(int32_t value);
    void deallocate();
};
extern "C" void hkArrayUtil_reserveMore_b2f0n(void* a, int elemSize);   // hkArray<T>::reserveMore
struct hkStabilizedBallSocketInfo_b2f0n {
    hkVector4_s0108_b2f0 m_pivotAinW, m_pivotBinW, m_axisAinW;
    hkSolverResults_b2f0n* m_solverResults; };
extern "C" void _hkStabilizedBallSocketConstraintBuildJacobian_b2f0n(const hkStabilizedBallSocketInfo_b2f0n& info,
                                         const hkConstraintQueryIn_s0108_b2f0& in, hkConstraintQueryOut_s0108_b2f0& out); // 0x010acbf0
extern "C" void hkVector4Util_normalize_b2f0n(hkVector4_s0108_b2f0& v); // 0x00c2e4e0
extern "C" int hkConstraintBuildJacobianAndSetData_b2f0n(hkConstraintQueryOut_s0108_b2f0& out,
                                         const hkConstraintQueryIn_s0108_b2f0& in, int32_t numRowsAdded,
                                         int32_t firstSolverResult, int32_t* bodyIndices, int32_t bodyIndexBase,
                                         int32_t rowTriple0, int32_t rowTriple1, int32_t rowTriple2); // 0x010ad020

void hkIntArray_b2f0n::pushBack(int32_t value)
{
    if (m_size == (m_capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore_b2f0n(this, 4);
    m_data[m_size++] = value;
}
void hkIntArray_b2f0n::deallocate()
{
    if (m_capacityAndFlags < 0) return;
    hkThreadMemory_s0108_b2f0* mem = (hkThreadMemory_s0108_b2f0*)TlsGetValue(g_hkThreadMemoryTls_s0108_b2f0);
    mem->deallocateChunk(m_data, (uint32_t)(m_capacityAndFlags & 0x3fffffff) * 4u, 0x14);
}

// @ 0x0108bba0
void hkBallSocketChainData::buildJacobian(const hkConstraintQueryIn_s0108_b2f0& in,
                                          hkConstraintQueryOut_s0108_b2f0& out)
{
    hkBallSocketChainRuntime_b2f0n* runtime = (hkBallSocketChainRuntime_b2f0n*)in.m_constraintRuntime;
    hkBeginConstraints_b2f0n(in, out, runtime->m_solverResults, 8);

    hkConstraintInstance_s0108_b2f0* instance = (hkConstraintInstance_s0108_b2f0*)in.m_constraintInstance;
    const int32_t numLinks = instance->m_numChainEntities - 1;
    const int32_t firstSolverResult = out.m_numSolverResults;

    hkIntArray_b2f0n bodyIndices;
    bodyIndices.m_data = 0;
    bodyIndices.m_size = 0;
    bodyIndices.m_capacityAndFlags = 0;
    bodyIndices.pushBack(instance->m_chainEntities[0]->m_motion->m_solverBodyIndex);

    const int32_t anchorBase = (int32_t)((size_t)in.m_bodyA
                                        - (size_t)instance->m_chainEntities[0]->m_motion->m_solverBodyIndex);

    hkBallSocketConstraintInfo* pLink = m_chain.m_data;
    for (int32_t link = 0; link < numLinks; ++link, ++pLink)
    {
        hkEntity_s0108_b2f0* entityB = instance->m_chainEntities[link + 1];
        const hkTransform_s0108_b2f0& transformA = instance->m_chainEntities[link]->m_motion->m_transform;
        const hkTransform_s0108_b2f0& transformB = entityB->m_motion->m_transform;
        bodyIndices.pushBack(entityB->m_motion->m_solverBodyIndex);

        hkVector4_s0108_b2f0 pivotAinW, pivotBinW;
        setRotatedDir_b2f0n(pivotAinW, transformA.m_rotation, pLink->m_pivotA);
        pivotAinW.addTranslation(transformA.m_translation);
        setRotatedDir_b2f0n(pivotBinW, transformB.m_rotation, pLink->m_pivotB);
        pivotBinW.addTranslation(transformB.m_translation);

        hkStabilizedBallSocketInfo_b2f0n socket;
        socket.m_pivotAinW = pivotAinW;
        socket.m_pivotBinW = pivotBinW;
        socket.m_axisAinW = transformA.m_rotation.m_col[1];
        hkVector4Util_normalize_b2f0n(socket.m_axisAinW);
        socket.m_solverResults = runtime->m_solverResults + link * 4;
        _hkStabilizedBallSocketConstraintBuildJacobian_b2f0n(socket, in, out);

        out.m_numSolverResults += 4;
    }

    hkConstraintBuildJacobianAndSetData_b2f0n(out, in, out.m_numSolverResults - firstSolverResult, firstSolverResult,
                                              bodyIndices.m_data, anchorBase,
                                              (int32_t)instance->m_dynamics, (int32_t)instance->m_field20,
                                              (int32_t)(size_t)instance->m_runtime);
    bodyIndices.deallocate();
}

// ---- migrated from slice s0108d0b0 ------------------------------------------------------------------------------
// x87 fistp dword, round-to-nearest-even, integer indefinite on NaN/out-of-range.
static inline int32_t hkFistp_d0b0(float f)
{
    union { float f; uint32_t u; } bits; bits.f = f; uint32_t u = bits.u;
    uint32_t biased = (u >> 23) & 0xff;
    if (biased == 0xff) return (int32_t)0x80000000;
    int32_t exp = (int32_t)biased - 127;
    if (exp < -1) return 0;
    uint32_t m = (u & 0x7fffffu) | 0x800000u;
    int32_t shift = 23 - exp; uint32_t val;
    if (shift > 0) {
        val = m >> shift; uint32_t frac = m & ((1u << shift) - 1u); uint32_t half = 1u << (shift - 1);
        if (frac > half || (frac == half && (val & 1u))) ++val;
    } else {
        if (exp > 30) return (int32_t)0x80000000;
        val = m << (-shift);
    }
    if (u & 0x80000000u) return (int32_t)(val > 0x80000000u ? 0x80000000u : 0u - val);
    return (int32_t)val;
}
static inline float hkSqrtScaled_d0b0(float a, float b, float scale)
{
    return (float)(sqrt((double)a * (double)b) * (double)scale);
}
template <typename T> class hkArray_d0b0 { public: T* m_data; int32_t m_size; int32_t m_capacityAndFlags; };
class hkVector4_d0b0 { public: float m_x, m_y, m_z, m_w; };
class hkContactPoint_d0b0 { public: hkVector4_d0b0 m_position, m_separatingNormal; };
class hkContactPointMaterial_d0b0 { public:
    uint32_t m_userData; uint16_t m_friction; uint8_t m_restitution, m_maxImpulse, m_flags, m_pad[3]; };
class hkContactPointProperties_d0b0 { public:
    uint32_t m_impulse[2]; hkContactPointMaterial_d0b0 m_material; };
class hkReferencedObject_d0b0 { public:
    hkReferencedObject_d0b0() : m_referenceCount(1) {}
    virtual ~hkReferencedObject_d0b0() {}
    uint16_t m_memSizeAndFlags; uint16_t m_referenceCount; };
class hkCdBody_d0b0 { public:
    void* m_shape; uint32_t m_shapeKey; void* m_motion; const hkCdBody_d0b0* m_parent; };
class hkCollidable_d0b0 : public hkCdBody_d0b0 { public: int32_t m_ownerOffset; };
static inline uint8_t* hkCdBody_getRootOwner_d0b0(const hkCdBody_d0b0* b)
{
    while (b->m_parent) b = b->m_parent;
    return (uint8_t*)b + ((const hkCollidable_d0b0*)b)->m_ownerOffset;
}
class hkEntity_d0b0 { public:
    void* m_vptr; uint8_t m_pad0[0x36 - 4]; int16_t m_objectQualityType; uint8_t m_pad1[0x64 - 0x38];
    float m_friction; float m_restitution; uint8_t m_pad2[0x96 - 0x6c];
    uint16_t m_processContactCallbackDelay; uint8_t m_pad3[0x9c - 0x98];
    void* m_contactListenersData; int32_t m_numContactListeners;
    void getPointVelocity(const hkVector4_d0b0& p, hkVector4_d0b0& out) const; };
class hkCriticalSection_d0b0 { public:
    uint8_t m_win32CriticalSection[0x18]; uint32_t m_owner; int32_t m_recursion;
    void enter();
    inline void leave() { m_owner = 0xffffffffu; m_recursion = -1; hkLeaveCriticalSection_d0b0(this); }
    static void hkLeaveCriticalSection_d0b0(void* cs); };
extern void hkLeaveCriticalSection_d0b0(void* cs);
class hkWorld_d0b0 { public:
    uint8_t m_pad0[0x78]; void* m_collisionInput; uint8_t m_pad1[4];
    void* m_collisionDispatcher; uint8_t m_pad2[4];
    int32_t m_pendingOperationsCount; int32_t m_criticalOperationsLockCount; uint8_t m_pad3[4];
    uint8_t m_pendingOperationsInProgress; uint8_t m_pad4[0xac - 0x95];
    hkCriticalSection_d0b0* m_criticalSection;
    void queueOperation(const struct hkWorldOperationQueued_d0b0& op);
    void attemptToExecutePendingOperations(); };
struct hkContactPointAddedEvent_d0b0 {
    const hkCollidable_d0b0* m_bodyA; const hkCollidable_d0b0* m_bodyB; int32_t m_type; void* m_callbackFiredFrom;
    hkContactPoint_d0b0* m_contactPoint; hkContactPointMaterial_d0b0* m_material; float m_projectedVelocity;
    int32_t m_rejected; void* m_mgr; uint16_t m_contactPointId; uint16_t m_nextSkipDelay; };
struct hkContactPointRemovedEvent_d0b0 {
    uint16_t m_contactPointId; uint16_t m_pad02; hkContactPointMaterial_d0b0* m_material;
    hkEntity_d0b0* m_bodyA; hkEntity_d0b0* m_bodyB; void* m_callbackFiredFrom; void* m_mgr; };
extern void __cdecl hkWorldCallbackUtil_fireContactPointAdded_d0b0(hkWorld_d0b0*, hkContactPointAddedEvent_d0b0&);
extern void __cdecl hkEntityCallbackUtil_fireContactPointAddedInternal_d0b0(hkEntity_d0b0*, hkContactPointAddedEvent_d0b0&);
extern void __cdecl hkWorldCallbackUtil_fireContactPointRemoved_d0b0(hkWorld_d0b0*, hkContactPointRemovedEvent_d0b0&);
extern void __cdecl hkEntityCallbackUtil_fireContactPointRemovedInternal_d0b0(hkEntity_d0b0*, hkContactPointRemovedEvent_d0b0&);
extern void __cdecl hkWorld_addConstraintCritical_d0b0(hkWorld_d0b0*, void*, int);
extern void __cdecl hkWorld_removeConstraintCritical_d0b0(hkWorld_d0b0*, void*, int);
class hkConstraintInstance_d0b0 { public:
    virtual ~hkConstraintInstance_d0b0();
    uint16_t m_memSizeAndFlags; uint16_t m_referenceCount; uint32_t m_pad08[1];
    void* m_data; hkEntity_d0b0* m_entityA; hkEntity_d0b0* m_entityB; uint32_t m_pad18[4];
    hkConstraintInstance_d0b0(int priority);
    void setPriority(int priority); };
struct hkSimpleContactConstraintData_d0b0 {
    virtual void vslot0(); virtual void vslot1(); virtual void vslot2(); virtual void vslot3();
    virtual void vslot4(); virtual void vslot5(); virtual void vslot6(); virtual void vslot7(); virtual void vslot8();
    virtual void vslot9(); virtual void vslot10();
    uint16_t m_pad04; uint32_t m_pad08[1];
    hkArray_d0b0<uint8_t> m_idToIndex;      // +0x0c
    uint32_t m_pad18[2];
    hkArray_d0b0<hkContactPoint_d0b0> m_contactPoints; // +0x20
    uint32_t m_pad2c[3];
    hkArray_d0b0<hkContactPointProperties_d0b0> m_properties; // +0x38
    uint32_t m_pad44[8];
    hkSimpleContactConstraintData_d0b0(hkConstraintInstance_d0b0*);
    ~hkSimpleContactConstraintData_d0b0();
    uint16_t allocateContactPoint(hkContactPoint_d0b0**, hkContactPointProperties_d0b0**);
    void freeContactPoint(uint16_t); };
struct hkSimpleConstraintContactMgr_d0b0 : hkReferencedObject_d0b0 {
    hkWorld_d0b0* m_world;                       // +0x08
    uint16_t m_reservedContactPoints;            // +0x0c
    uint16_t m_skipNextNprocessCallbacks;        // +0x0e
    hkSimpleContactConstraintData_d0b0 m_contactConstraintData; // +0x10
    hkConstraintInstance_d0b0 m_constraint;      // +0x74
    virtual void vslot1(); virtual void vslot2(); virtual void vslot3();
    virtual void removeContactPoint(uint16_t id);
    virtual void vslot5(); virtual void vslot6(); virtual void vslot7();
    virtual hkContactPointProperties_d0b0* getContactPointProperties(uint16_t id);
    hkSimpleConstraintContactMgr_d0b0(hkWorld_d0b0*, hkEntity_d0b0*, hkEntity_d0b0*);
    ~hkSimpleConstraintContactMgr_d0b0();
    int addToi(const hkCollidable_d0b0& a, const hkCollidable_d0b0& b, const void* input,
               hkContactPoint_d0b0& cp, float toi, float projectedVelocity, hkContactPointMaterial_d0b0& material);
    uint16_t addContactPoint(const hkCollidable_d0b0& a, const hkCollidable_d0b0& b, const void* input,
                             hkContactPoint_d0b0& cp);
    hkContactPoint_d0b0* getContactPoint(uint16_t id);
    void processContact(const hkCollidable_d0b0& a, const hkCollidable_d0b0& b, const void* input, void* data);
    void calcStatistics(void* collector) const;
    void thunkData9(); void thunkData10(); };

// @ 0x0108d0b0
int hkSimpleConstraintContactMgr_d0b0::addToi(const hkCollidable_d0b0& a, const hkCollidable_d0b0& b,
        const void* input, hkContactPoint_d0b0& cp, float toi, float projectedVelocity,
        hkContactPointMaterial_d0b0& material)
{
    hkEntity_d0b0* bodyA = (hkEntity_d0b0*)hkCdBody_getRootOwner_d0b0(&a);
    hkEntity_d0b0* bodyB = (hkEntity_d0b0*)hkCdBody_getRootOwner_d0b0(&b);
    float friction = hkSqrtScaled_d0b0(bodyB->m_friction, bodyA->m_friction, 256.0f);
    material.m_friction = (uint16_t)hkFistp_d0b0(friction);
    float restitution = hkSqrtScaled_d0b0(bodyB->m_restitution, bodyA->m_restitution, 128.0f);
    material.m_restitution = (uint8_t)hkFistp_d0b0(restitution);
    hkContactPointAddedEvent_d0b0 ev;
    ev.m_bodyA = &a; ev.m_bodyB = &b; ev.m_type = 0; ev.m_contactPoint = &cp;
    ev.m_material = &material; ev.m_projectedVelocity = projectedVelocity; ev.m_rejected = 0; ev.m_mgr = this;
    *(float*)&ev.m_contactPointId = toi;
    hkWorldCallbackUtil_fireContactPointAdded_d0b0(m_world, ev);
    if (bodyA->m_numContactListeners != 0) hkEntityCallbackUtil_fireContactPointAddedInternal_d0b0(bodyA, ev);
    if (bodyB->m_numContactListeners != 0) hkEntityCallbackUtil_fireContactPointAddedInternal_d0b0(bodyB, ev);
    return ev.m_rejected;
}

// @ 0x0108d1c0
uint16_t hkSimpleConstraintContactMgr_d0b0::addContactPoint(const hkCollidable_d0b0& a, const hkCollidable_d0b0& b,
        const void* input, hkContactPoint_d0b0& cp)
{
    if ((int)((uint32_t)m_reservedContactPoints + m_contactConstraintData.m_properties.m_size) >= 0xff) return 0xffff;
    hkEntity_d0b0* bodyA = (hkEntity_d0b0*)hkCdBody_getRootOwner_d0b0(&a);
    hkEntity_d0b0* bodyB = (hkEntity_d0b0*)hkCdBody_getRootOwner_d0b0(&b);
    if (m_contactConstraintData.m_properties.m_size == 0)
    {
        hkCriticalSection_d0b0* cs = m_world->m_criticalSection;
        if (!cs) hkWorld_addConstraintCritical_d0b0(m_world, &m_constraint, 1);
        else {
            cs->enter(); hkWorld_addConstraintCritical_d0b0(m_world, &m_constraint, 1);
            m_world->m_criticalSection->leave();
        }
    }
    hkContactPoint_d0b0* newCp; hkContactPointProperties_d0b0* newProps;
    uint16_t id = m_contactConstraintData.allocateContactPoint(&newCp, &newProps);
    *newCp = cp;
    hkVector4_d0b0 velA, velB;
    bodyA->getPointVelocity(cp.m_position, velA);
    bodyB->getPointVelocity(cp.m_position, velB);
    double dx = (double)velA.m_x - (double)velB.m_x;
    double dy = (double)velA.m_y - (double)velB.m_y;
    double dz = (double)velA.m_z - (double)velB.m_z;
    float projectedVelocity = (float)((dz * (double)cp.m_separatingNormal.m_z + dy * (double)cp.m_separatingNormal.m_y)
                                      + dx * (double)cp.m_separatingNormal.m_x);
    float friction = hkSqrtScaled_d0b0(bodyB->m_friction, bodyA->m_friction, 256.0f);
    newProps->m_material.m_friction = (uint16_t)hkFistp_d0b0(friction);
    float restitution = hkSqrtScaled_d0b0(bodyB->m_restitution, bodyA->m_restitution, 128.0f);
    newProps->m_material.m_restitution = (uint8_t)hkFistp_d0b0(restitution);
    newProps->m_impulse[0] = 0;
    hkContactPointAddedEvent_d0b0 ev;
    ev.m_bodyA = &a; ev.m_bodyB = &b; ev.m_type = 1; ev.m_contactPoint = &cp;
    ev.m_material = &newProps->m_material; ev.m_projectedVelocity = projectedVelocity;
    ev.m_rejected = 0; ev.m_mgr = this; ev.m_contactPointId = id; ev.m_nextSkipDelay = 0;
    hkWorldCallbackUtil_fireContactPointAdded_d0b0(m_world, ev);
    if (bodyA->m_numContactListeners != 0) hkEntityCallbackUtil_fireContactPointAddedInternal_d0b0(bodyA, ev);
    if (bodyB->m_numContactListeners != 0) hkEntityCallbackUtil_fireContactPointAddedInternal_d0b0(bodyB, ev);
    if (ev.m_rejected == 1) { removeContactPoint(id); return 0xffff; }
    m_skipNextNprocessCallbacks = ev.m_nextSkipDelay;
    return id;
}

// @ 0x0108d420
void hkSimpleConstraintContactMgr_d0b0::removeContactPoint(uint16_t id)
{
    hkEntity_d0b0* bodyB = (hkEntity_d0b0*)m_constraint.m_entityB;
    hkEntity_d0b0* bodyA = (hkEntity_d0b0*)m_constraint.m_entityA;
    hkContactPointRemovedEvent_d0b0 ev;
    hkContactPointProperties_d0b0* props = m_contactConstraintData.m_properties.m_data
        + m_contactConstraintData.m_idToIndex.m_data[id];
    ev.m_material = props ? &props->m_material : 0;
    ev.m_contactPointId = id; ev.m_bodyA = bodyA; ev.m_bodyB = bodyB; ev.m_mgr = this;
    if (ev.m_contactPointId != 0xffff) {
        hkContactPointProperties_d0b0* p = getContactPointProperties(id);
        ev.m_material = p ? &p->m_material : 0;
    }
    hkWorldCallbackUtil_fireContactPointRemoved_d0b0(m_world, ev);
    if (bodyA->m_numContactListeners != 0) hkEntityCallbackUtil_fireContactPointRemovedInternal_d0b0(bodyA, ev);
    if (bodyB->m_numContactListeners != 0) hkEntityCallbackUtil_fireContactPointRemovedInternal_d0b0(bodyB, ev);
    m_contactConstraintData.freeContactPoint(id);
    if (m_contactConstraintData.m_properties.m_size == 0)
    {
        hkCriticalSection_d0b0* cs = m_world->m_criticalSection;
        if (!cs) hkWorld_removeConstraintCritical_d0b0(m_world, &m_constraint, 1);
        else {
            cs->enter(); hkWorld_removeConstraintCritical_d0b0(m_world, &m_constraint, 1);
            m_world->m_criticalSection->leave();
        }
    }
}

hkConstraintInstance_d0b0::~hkConstraintInstance_d0b0() {}
hkSimpleContactConstraintData_d0b0::~hkSimpleContactConstraintData_d0b0() {}

// @ 0x0108d550
hkContactPoint_d0b0* hkSimpleConstraintContactMgr_d0b0::getContactPoint(uint16_t id)
{
    return m_contactConstraintData.m_contactPoints.m_data + m_contactConstraintData.m_idToIndex.m_data[id];
}

// @ 0x0108d570
hkContactPointProperties_d0b0* hkSimpleConstraintContactMgr_d0b0::getContactPointProperties(uint16_t id)
{
    return m_contactConstraintData.m_properties.m_data + m_contactConstraintData.m_idToIndex.m_data[id];
}

// ---- processContact support (slice s0108d0b0) ----
struct hkProcessCollisionPoint_d0b0 { hkContactPoint_d0b0 m_cp; uint16_t m_id; uint16_t m_pad22; uint32_t m_pad24[3]; };
struct hkProcessCollisionData_d0b0 {
    hkProcessCollisionPoint_d0b0* m_firstFree; uint8_t m_pad[0x2c]; hkProcessCollisionPoint_d0b0 m_points[1]; };
struct hkContactProcessEvent_d0b0 {
    const hkCollidable_d0b0* m_bodyA; const hkCollidable_d0b0* m_bodyB; void* m_callbackFiredFrom;
    void* m_collisionData; hkContactPointProperties_d0b0* m_props[256]; void* m_mgr; };
extern void __cdecl hkWorldCallbackUtil_fireContactProcess_d0b0(hkWorld_d0b0*, hkContactProcessEvent_d0b0&);
extern void __cdecl hkEntityCallbackUtil_fireContactProcessInternal_d0b0(hkEntity_d0b0*, hkContactProcessEvent_d0b0&);
static inline uint8_t* hkCollidable_getOwner_d0b0(const hkCollidable_d0b0* c)
{ return (uint8_t*)c + c->m_ownerOffset; }

// @ 0x0108d590
void hkSimpleConstraintContactMgr_d0b0::processContact(const hkCollidable_d0b0& a, const hkCollidable_d0b0& b,
        const void* input, void* data)
{
    hkProcessCollisionData_d0b0& cd = *(hkProcessCollisionData_d0b0*)data;
    uint16_t skip = m_skipNextNprocessCallbacks;
    m_skipNextNprocessCallbacks = (uint16_t)(skip - 1);
    if (skip == 0) {
        hkEntity_d0b0* ownerB = (hkEntity_d0b0*)hkCollidable_getOwner_d0b0(&b);
        hkEntity_d0b0* ownerA = (hkEntity_d0b0*)hkCollidable_getOwner_d0b0(&a);
        uint16_t delay = ownerB->m_processContactCallbackDelay;
        if (ownerA->m_processContactCallbackDelay < ownerB->m_processContactCallbackDelay)
            delay = ownerA->m_processContactCallbackDelay;
        m_skipNextNprocessCallbacks = delay;

        hkContactProcessEvent_d0b0 ev;
        ev.m_bodyA = &a;
        ev.m_bodyB = &b;
        ev.m_collisionData = &cd;
        ev.m_mgr = this;
        hkContactPointProperties_d0b0** out = ev.m_props;
        const uint8_t* ids = m_contactConstraintData.m_idToIndex.m_data;
        hkContactPointProperties_d0b0* props = m_contactConstraintData.m_properties.m_data;
        for (hkProcessCollisionPoint_d0b0* p = cd.m_points; p < cd.m_firstFree; ++p)
            *out++ = props + ids[p->m_id];

        hkWorldCallbackUtil_fireContactProcess_d0b0(m_world, ev);
        if (ownerA->m_numContactListeners != 0) hkEntityCallbackUtil_fireContactProcessInternal_d0b0(ownerA, ev);
        if (ownerB->m_numContactListeners != 0) hkEntityCallbackUtil_fireContactProcessInternal_d0b0(ownerB, ev);
    }

    for (hkProcessCollisionPoint_d0b0* p = cd.m_points; p < cd.m_firstFree; ++p) {
        hkContactPoint_d0b0* dst = m_contactConstraintData.m_contactPoints.m_data
            + m_contactConstraintData.m_idToIndex.m_data[p->m_id];
        *dst = p->m_cp;
    }
}

// @ 0x0108d850
struct hkSimpleConstraintContactMgrFactory_d0b0 : hkReferencedObject_d0b0 {
    hkWorld_d0b0* m_world;
    hkSimpleConstraintContactMgrFactory_d0b0(hkWorld_d0b0* world);
    virtual void calcStatistics(void* collector) const;
    virtual hkSimpleConstraintContactMgr_d0b0* createContactMgr(const hkCollidable_d0b0& a,
            const hkCollidable_d0b0& b, const void* input);
};
hkSimpleConstraintContactMgrFactory_d0b0::hkSimpleConstraintContactMgrFactory_d0b0(hkWorld_d0b0* world)
{
    m_world = world;
}

// @ 0x0108d8a0
struct hkDynamicsCpIdMgr_d0b0 { hkArray_d0b0<uint8_t> m_ids; void getAllUsedIds(hkArray_d0b0<uint16_t>& out) const; };
extern "C++" void hkArrayUtil_reserveMore(void* array, int elemSize);   // @ 0x0107f530
void hkDynamicsCpIdMgr_d0b0::getAllUsedIds(hkArray_d0b0<uint16_t>& out) const
{
    for (int i = 0; i < m_ids.m_size; ++i) {
        if (m_ids.m_data[i] != 0xff) {
            if (out.m_size == (out.m_capacityAndFlags & 0x3fffffff))
                hkArrayUtil_reserveMore(&out, 2);
            out.m_data[out.m_size] = (uint16_t)i;
            out.m_size++;
        }
    }
}

class hkStatisticsCollector_d0b0 { public:
    virtual ~hkStatisticsCollector_d0b0() {}
    virtual void beginObject(const char*, int, const void*);
    virtual void addArray(const char*, int, const void*, int, int);
    virtual void vslot3(); virtual void vslot4(); virtual void vslot5();
    virtual void endObject(); };

// @ 0x0108d900
void hkSimpleConstraintContactMgr_d0b0::calcStatistics(void* collector) const
{
    hkStatisticsCollector_d0b0* c = (hkStatisticsCollector_d0b0*)collector;
    c->beginObject(0, 8, this);
    if (m_contactConstraintData.m_properties.m_capacityAndFlags >= 0)
        c->addArray("Props", 8, m_contactConstraintData.m_properties.m_data,
                    m_contactConstraintData.m_properties.m_size * 0x14,
                    (m_contactConstraintData.m_properties.m_capacityAndFlags & 0x3fffffff) * 0x14);
    if (m_contactConstraintData.m_contactPoints.m_capacityAndFlags >= 0)
        c->addArray("ContactPts", 8, m_contactConstraintData.m_contactPoints.m_data,
                    m_contactConstraintData.m_contactPoints.m_size << 5,
                    (m_contactConstraintData.m_contactPoints.m_capacityAndFlags & 0x3fffffff) << 5);
    if (m_contactConstraintData.m_idToIndex.m_capacityAndFlags >= 0)
        c->addArray("ContactIds", 8, m_contactConstraintData.m_idToIndex.m_data,
                    m_contactConstraintData.m_idToIndex.m_size,
                    m_contactConstraintData.m_idToIndex.m_capacityAndFlags & 0x3fffffff);
    c->endObject();
}

class hkCollisionDispatcher_d0b0 { public:
    uint8_t m_pad[0x19d4]; int8_t m_collisionQualityMatrix[8][8]; uint8_t m_pad2[0x1a4c - 0x19d4 - 64];
    struct { uint16_t m_constraintPriority; uint8_t m_rest[0x3c - 2]; } m_collisionQualityInfo[1]; };

// @ 0x0108d9a0
hkSimpleConstraintContactMgr_d0b0::hkSimpleConstraintContactMgr_d0b0(hkWorld_d0b0* world, hkEntity_d0b0* bodyA, hkEntity_d0b0* bodyB)
    : m_contactConstraintData(&m_constraint), m_constraint(1)
{
    m_constraint.m_data = &m_contactConstraintData;
    m_constraint.m_entityA = bodyA;
    m_constraint.m_entityB = bodyB;
    m_world = world;
    m_skipNextNprocessCallbacks = 0;
    m_reservedContactPoints = 0;
    m_contactConstraintData.m_pad04 = 0;
    m_constraint.m_memSizeAndFlags = 0;
    hkCollisionDispatcher_d0b0* d = (hkCollisionDispatcher_d0b0*)world->m_collisionDispatcher;
    int quality = d->m_collisionQualityMatrix[(uint16_t)bodyA->m_objectQualityType][(uint16_t)bodyB->m_objectQualityType];
    m_constraint.setPriority(d->m_collisionQualityInfo[quality].m_constraintPriority);
}

// @ 0x0108da30
void hkSimpleConstraintContactMgr_d0b0::thunkData9()  { m_contactConstraintData.vslot9(); }

// @ 0x0108da40
void hkSimpleConstraintContactMgr_d0b0::thunkData10() { m_contactConstraintData.vslot10(); }

// @ 0x0108da50
hkSimpleConstraintContactMgr_d0b0::~hkSimpleConstraintContactMgr_d0b0()
{
    if (m_contactConstraintData.m_properties.m_size != 0)
        hkWorld_removeConstraintCritical_d0b0(m_world, &m_constraint, 1);
    m_constraint.m_entityA = 0;
    m_constraint.m_entityB = 0;
    m_constraint.m_data = 0;
}

class hkMemory_d0b0 { public:
    virtual ~hkMemory_d0b0() {}
    virtual void vslot1(); virtual void vslot2(); virtual void vslot3();
    virtual void* allocateChunk(int nbytes, int memoryClass); };
extern hkMemory_d0b0* g_hkMemory_d0b0;    // 0x016e4178

// @ 0x0108dab0
hkSimpleConstraintContactMgr_d0b0*
hkSimpleConstraintContactMgrFactory_d0b0::createContactMgr(const hkCollidable_d0b0& a, const hkCollidable_d0b0& b, const void* input)
{
    hkEntity_d0b0* ownerA = (hkEntity_d0b0*)hkCollidable_getOwner_d0b0(&a);
    hkEntity_d0b0* ownerB = (hkEntity_d0b0*)hkCollidable_getOwner_d0b0(&b);
    void* mem = g_hkMemory_d0b0->allocateChunk(0x9c, 0x1f);
    ((hkReferencedObject_d0b0*)mem)->m_memSizeAndFlags = 0x9c;
    return new (mem) hkSimpleConstraintContactMgr_d0b0(m_world, ownerA, ownerB);
}

// ---- phantom / shape support (slice s0108d0b0) ----
struct hkCollisionInput_d0b0 { uint8_t m_pad[8]; float m_tolerance; };
struct hkWorldOperationQueued_d0b0 { uint8_t m_type; void* m_object; void* m_arg; };
class hkTransform_d0b0 { public: hkVector4_d0b0 m_rot[3], m_trans; void setTransform(const hkTransform_d0b0& t); };
class hkMotionState_d0b0 { public: uint8_t m_pad[0x40]; void setTransform(const hkTransform_d0b0& t); };
class hkAabb_d0b0 { public: hkVector4_d0b0 m_min, m_max; };
class hkShape_d0b0 : public hkReferencedObject_d0b0 { public:
    virtual void vslot1(); virtual void vslot2();
    virtual void getAabb(const hkTransform_d0b0& t, float tolerance, hkAabb_d0b0& out) const;
    void setTransform(const hkTransform_d0b0& t); };
class hkBool_d0b0 { public:
    hkBool_d0b0(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
private: char m_bool; };
class hkPhantom_d0b0;
extern void __cdecl hkWorldOperationUtil_removePhantomBP_d0b0(hkWorld_d0b0*, hkPhantom_d0b0*);
extern void __cdecl hkWorldOperationUtil_addPhantomBP_d0b0(hkWorld_d0b0*, hkPhantom_d0b0*);
extern void __cdecl hkWorldCallbackUtil_firePhantomShapeSet_d0b0(hkWorld_d0b0*, hkPhantom_d0b0*);
class hkPhantom_d0b0 : public hkReferencedObject_d0b0 { public:
    hkWorld_d0b0* m_world; uint32_t m_pad0c[4]; hkShape_d0b0* m_shape; uint32_t m_pad20;
    hkMotionState_d0b0* m_motionState; uint32_t m_pad28[1]; int32_t m_ownerOffset;
    uint8_t m_pad30[0x58 - 0x30];
    hkArray_d0b0<void*> m_overlapListeners; hkArray_d0b0<void*> m_phantomListeners;
    hkPhantom_d0b0(hkShape_d0b0* shape, int kind); hkPhantom_d0b0(int finishLoaded);
    void updateBroadPhase(const hkAabb_d0b0& aabb);
    void firePhantomShapeSet();
    int fireCollidableAdded(const void* collidable);
    void fireCollidableRemoved(const void* collidable, hkBool_d0b0);
    void calcContentStatistics(hkStatisticsCollector_d0b0* c) const; };
class hkShapePhantom_d0b0 : public hkPhantom_d0b0 { public:
    hkTransform_d0b0 m_transform;
    hkShapePhantom_d0b0(hkShape_d0b0* shape, const hkTransform_d0b0& t);
    void setTransform(const hkTransform_d0b0& t);
    void setPosition(const hkVector4_d0b0& p, float extraTolerance);
    virtual void calcAabb(hkAabb_d0b0& out);
    virtual int setShape(hkShape_d0b0* shape); };
class hkAabbPhantom_d0b0 : public hkPhantom_d0b0 { public:
    hkAabb_d0b0 m_aabb;
    hkArray_d0b0<void*> m_overlappingCollidables;
    hkAabbPhantom_d0b0(const hkAabb_d0b0& aabb, uint32_t collisionFilterInfo);
    hkAabbPhantom_d0b0(int finishLoaded);
    virtual hkAabb_d0b0& calcAabb(hkAabb_d0b0& out);
    void setAabb(const hkAabb_d0b0& aabb);
    virtual hkBool_d0b0 isOverlappingCollidableAdded(const void* c);
    virtual void removeOverlappingCollidable(void* c);
    virtual void addOverlappingCollidable(void* c);
    virtual void calcStatistics(hkStatisticsCollector_d0b0* c) const; };

// @ 0x0108db50
void hkShapePhantom_d0b0::setTransform(const hkTransform_d0b0& t)
{
    ((hkMotionState_d0b0*)&m_transform)->setTransform(t);
    if (m_world) {
        hkAabb_d0b0 aabb;
        float halfTol = ((hkCollisionInput_d0b0*)m_world->m_collisionInput)->m_tolerance * 0.5f;
        m_shape->getAabb(t, halfTol, aabb);
        updateBroadPhase(aabb);
    }
}

// @ 0x0108dbb0
void hkShapePhantom_d0b0::setPosition(const hkVector4_d0b0& p, float extraTolerance)
{
    m_transform.m_trans = p;
    if (m_world) {
        hkAabb_d0b0 aabb;
        float tol = (float)((double)((hkCollisionInput_d0b0*)m_world->m_collisionInput)->m_tolerance * 0.5
                    + (double)extraTolerance);
        m_shape->getAabb(m_transform, tol, aabb);
        updateBroadPhase(aabb);
    }
}

// @ 0x0108dc20
void hkShapePhantom_d0b0::calcAabb(hkAabb_d0b0& out)
{
    float halfTol = ((hkCollisionInput_d0b0*)m_world->m_collisionInput)->m_tolerance * 0.5f;
    m_shape->getAabb(m_transform, halfTol, out);
}

// @ 0x0108dc50
int hkShapePhantom_d0b0::setShape(hkShape_d0b0* shape)
{
    if (m_world && m_world->m_criticalOperationsLockCount != 0) {
        hkWorldOperationQueued_d0b0 op;
        op.m_type = 5;
        op.m_object = this;
        op.m_arg = shape;
        m_world->queueOperation(op);
        return 0;
    }
    if (m_world) {
        m_world->m_criticalOperationsLockCount++;
        hkWorldOperationUtil_removePhantomBP_d0b0(m_world, this);
    }
    hkShape_d0b0* old = m_shape;
    if (old && old->m_memSizeAndFlags != 0) {
        if (--old->m_referenceCount == 0)
            delete old;
    }
    m_shape = shape;
    if (shape->m_memSizeAndFlags != 0) shape->m_referenceCount++;
    if (m_world) hkWorldCallbackUtil_firePhantomShapeSet_d0b0(m_world, this);
    firePhantomShapeSet();
    if (m_world) {
        hkWorldOperationUtil_addPhantomBP_d0b0(m_world, this);
        hkWorld_d0b0* w = m_world;
        if (--w->m_criticalOperationsLockCount == 0 && w->m_pendingOperationsCount != 0
            && w->m_pendingOperationsInProgress == 0)
            w->attemptToExecutePendingOperations();
    }
    return 1;
}

// @ 0x0108dd40
hkShapePhantom_d0b0::hkShapePhantom_d0b0(hkShape_d0b0* shape, const hkTransform_d0b0& t)
    : hkPhantom_d0b0(shape, 2)
{
    m_overlapListeners.m_data = 0; m_overlapListeners.m_size = 0; m_overlapListeners.m_capacityAndFlags = (int32_t)0x80000000;
    m_phantomListeners.m_data = 0; m_phantomListeners.m_size = 0; m_phantomListeners.m_capacityAndFlags = (int32_t)0x80000000;
    m_ownerOffset = -28;
    m_motionState = (hkMotionState_d0b0*)&m_transform;
    ((hkMotionState_d0b0*)&m_transform)->setTransform(t);
}

// @ 0x0108dd90
hkAabb_d0b0& hkAabbPhantom_d0b0::calcAabb(hkAabb_d0b0& out)
{
    const uint32_t* src = (const uint32_t*)&m_aabb;
    uint32_t* dst = (uint32_t*)&out;
    for (int i = 0; i < 8; i++) dst[i] = src[i];
    return out;
}

// @ 0x0108dde0
void hkAabbPhantom_d0b0::setAabb(const hkAabb_d0b0& aabb)
{
    m_aabb.m_min.m_x = aabb.m_min.m_x;
    hkAabb_d0b0& target = m_aabb;
    target.m_min.m_y = aabb.m_min.m_y;
    target.m_min.m_z = aabb.m_min.m_z;
    target.m_min.m_w = aabb.m_min.m_w;
    target.m_max.m_x = aabb.m_max.m_x;
    target.m_max.m_y = aabb.m_max.m_y;
    target.m_max.m_z = aabb.m_max.m_z;
    target.m_max.m_w = aabb.m_max.m_w;
    updateBroadPhase(target);
}

// @ 0x0108de30
hkBool_d0b0 hkAabbPhantom_d0b0::isOverlappingCollidableAdded(const void* c)
{
    for (int i = 0; i < m_overlappingCollidables.m_size; ++i)
        if (m_overlappingCollidables.m_data[i] == c) return hkBool_d0b0(true);
    return hkBool_d0b0(false);
}

static __forceinline int hkIndexOf_d0b0_de70(void* const* data, int size, const void* t)
{
    for (int i = 0; i < size; ++i) if (data[i] == t) return i;
    return -1;
}

// @ 0x0108de70
void hkAabbPhantom_d0b0::removeOverlappingCollidable(void* c)
{
    int idx = hkIndexOf_d0b0_de70(m_overlappingCollidables.m_data, m_overlappingCollidables.m_size, c);
    fireCollidableRemoved(c, idx >= 0);
    if (idx >= 0)
        m_overlappingCollidables.m_data[idx] = m_overlappingCollidables.m_data[--m_overlappingCollidables.m_size];
}

// @ 0x0108dee0
void hkAabbPhantom_d0b0::addOverlappingCollidable(void* c)
{
    if (fireCollidableAdded(c) == 0) {
        hkArray_d0b0<void*>& a = m_overlappingCollidables;
        if (a.m_size == (a.m_capacityAndFlags & 0x3fffffff))
            hkArrayUtil_reserveMore(&a, 4);
        a.m_data[a.m_size] = c;
        a.m_size++;
    }
}

// @ 0x0108df30
void hkAabbPhantom_d0b0::calcStatistics(hkStatisticsCollector_d0b0* c) const
{
    c->beginObject("AabbPhantom", 2, this);
    calcContentStatistics(c);
    if ((m_overlappingCollidables.m_capacityAndFlags & 0x80000000) == 0)
        c->addArray("OvrlpCollPtr", 8, m_overlappingCollidables.m_data,
                    m_overlappingCollidables.m_size << 2,
                    (m_overlappingCollidables.m_capacityAndFlags & 0x3fffffff) * 4);
    c->endObject();
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct hkFinishLoadedObjectFlag_d0b0 { int m_finishing; };
struct hkWorldObjectFinishLoadedView_d0b0 { void FinishLoaded(hkFinishLoadedObjectFlag_d0b0 flag); };
extern "C" char g_149e51c[];
struct hkAabbPhantomVtblView_d0b0 { void* m_vtbl; };

// @ 0x0108df90
void hkAabbPhantom_constructFinishLoaded(hkAabbPhantom_d0b0* self)
{
    if (self == 0)
        return;
    hkFinishLoadedObjectFlag_d0b0 flag;
    flag.m_finishing = 1;
    ((hkWorldObjectFinishLoadedView_d0b0*)self)->FinishLoaded(flag);
    self->m_overlapListeners.m_data = 0;
    self->m_overlapListeners.m_size = 0;
    _ReadWriteBarrier();
    self->m_overlapListeners.m_capacityAndFlags = (int32_t)0x80000000;
    self->m_phantomListeners.m_data = 0;
    self->m_phantomListeners.m_size = 0;
    self->m_phantomListeners.m_capacityAndFlags = (int32_t)0x80000000;
    ((hkAabbPhantomVtblView_d0b0*)self)->m_vtbl = g_149e51c;
    self->m_overlappingCollidables.m_data = 0;
    self->m_overlappingCollidables.m_size = 0;
    self->m_overlappingCollidables.m_capacityAndFlags = (int32_t)0x80000000;
}

// @ 0x0108dfe0
hkAabbPhantom_d0b0::hkAabbPhantom_d0b0(const hkAabb_d0b0& aabb, uint32_t collisionFilterInfo)
    : hkPhantom_d0b0((hkShape_d0b0*)0, 2)
{
    m_overlapListeners.m_data = 0; m_overlapListeners.m_size = 0; m_overlapListeners.m_capacityAndFlags = (int32_t)0x80000000;
    m_phantomListeners.m_data = 0; m_phantomListeners.m_size = 0; m_phantomListeners.m_capacityAndFlags = (int32_t)0x80000000;
    m_ownerOffset = -28;
    m_overlappingCollidables.m_data = 0; m_overlappingCollidables.m_size = 0;
    m_overlappingCollidables.m_capacityAndFlags = (int32_t)0x80000000;
    m_aabb = aabb;
    ((uint32_t*)this)[0x0e] = collisionFilterInfo;
}

// ---- remaining slices: e080 / d0b0 / eb30 / f3e0 / f400 / fb10 ----
extern "C" char g_149e34c[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue_e550(unsigned long);
extern unsigned long g_hkThreadMemoryTls_e550;
class hkThreadMemoryE550 { public: void deallocateChunk(void*, int, int); };
class hkPhantomListenerE550 { public: virtual void vslot4(); };
extern void hkWorldObject_dtor_e550(void*);

// @ 0x0108e550
struct hkPhantomE550 {
    void* m_vptr; uint16_t m_memSizeAndFlags; uint16_t m_referenceCount;
    void* m_world; uint8_t m_pad[0x4c];
    hkArray_s0108_e080<void*> m_overlapListeners;
    hkArray_s0108_e080<void*> m_phantomListeners;
    ~hkPhantomE550();
};
hkPhantomE550::~hkPhantomE550()
{
    m_vptr = g_149e34c;
    for (int i = m_phantomListeners.m_size - 1; i >= 0; --i) {
        void* l = m_phantomListeners.m_data[i];
        if (l) ((hkPhantomListenerE550*)l)->vslot4();
    }
    if (m_phantomListeners.m_capacityAndFlags >= 0) {
        void* tls = TlsGetValue_e550(g_hkThreadMemoryTls_e550);
        ((hkThreadMemoryE550*)tls)->deallocateChunk(m_phantomListeners.m_data,
            (m_phantomListeners.m_capacityAndFlags & 0x3fffffff) << 2, 0x14);
    }
    if (m_overlapListeners.m_capacityAndFlags >= 0) {
        void* tls = TlsGetValue_e550(g_hkThreadMemoryTls_e550);
        ((hkThreadMemoryE550*)tls)->deallocateChunk(m_overlapListeners.m_data,
            (m_overlapListeners.m_capacityAndFlags & 0x3fffffff) << 2, 0x14);
    }
    hkWorldObject_dtor_e550(this);
}

extern void hkWorld_broadPhaseBusy_e680(void*);
extern void hkWorld_enterBroadPhase_e680(void*);
extern unsigned hkWorld_numCollidables_e680(void*);
extern void hkBroadPhaseNotify_e680(void*);
struct HK_BroadPhaseMsg_e680 { int m_kind; void* m_self; const void* m_aabb; };

// @ 0x0108e680
void hkPhantom_d0b0::updateBroadPhase(const hkAabb_d0b0& aabb)
{
    hkWorld_d0b0* world = m_world;
    if (world == 0)
        return;
    if ((world->m_criticalOperationsLockCount & 0x8c) != 0) {
        HK_BroadPhaseMsg_e680 msg;
        msg.m_kind = 0x11;
        msg.m_self = this;
        msg.m_aabb = &aabb;
        hkBroadPhaseNotify_e680(&msg);
        return;
    }
    hkWorld_enterBroadPhase_e680(world);
    unsigned n = hkWorld_numCollidables_e680(world);
    (void)n;
    hkWorldOperationUtil_addPhantomBP_d0b0(world, this);
}

struct hkBoolE970 { unsigned char m_bool; };
struct WheelBoolE970 { unsigned char m_bool; WheelBoolE970() {} };
struct WheelAxisE970 { float x, y, z, w; };
static float WheelAbsE970(float v) { return (float)fabs(v); }
static __forceinline float WheelLengthSquaredE970(const WheelAxisE970& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline float WheelDotE970(const WheelAxisE970& a, const WheelAxisE970& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
extern "C" WheelBoolE970 __cdecl WheelEqualE970(float, float, float);
struct hkWheelConstraintDataE970 {
    float m_pad04[7]; float m_ref[8]; float m_axisA[4], m_axisB[4], m_axisC[4], m_axisD[4], m_vecE[4];
    float m_min, m_max; char m_pad98[4];
    virtual hkBoolE970 isValid() const;
};

// @ 0x0108e970
hkBoolE970 hkWheelConstraintDataE970::isValid() const
{
    hkBoolE970 result;
    if (!(WheelAbsE970(WheelDotE970(*(const WheelAxisE970*)m_axisD, *(const WheelAxisE970*)m_axisC)) < 1e-05f)) {
        result.m_bool = 0; return result;
    }
    if (!(WheelAbsE970(WheelDotE970(*(const WheelAxisE970*)m_axisA, *(const WheelAxisE970*)m_axisB)) < 1e-05f)) {
        result.m_bool = 0; return result;
    }
    if (!(WheelAbsE970(WheelLengthSquaredE970(*(const WheelAxisE970*)m_axisD) - 1.0f) < 1e-05f)) {
        result.m_bool = 0; return result;
    }
    if (!(WheelAbsE970(WheelLengthSquaredE970(*(const WheelAxisE970*)m_axisA) - 1.0f) < 1e-05f)) {
        result.m_bool = 0; return result;
    }
    if (!(WheelAbsE970(WheelLengthSquaredE970(*(const WheelAxisE970*)m_axisC) - 1.0f) < 1e-05f)) {
        result.m_bool = 0; return result;
    }
    if (!WheelEqualE970(WheelLengthSquaredE970(*(const WheelAxisE970*)m_ref), 1.0f, 1e-05f).m_bool) {
        result.m_bool = 0; return result;
    }
    if (!WheelEqualE970(WheelLengthSquaredE970(*(const WheelAxisE970*)m_vecE), 1.0f, 1e-05f).m_bool) {
        result.m_bool = 0; return result;
    }
    if (m_min > m_max) {
        result.m_bool = 0; return result;
    }
    result.m_bool = 1;
    return result;
}

// @ 0x0108eb30
struct hkWheelConstraintDataEb30 {
    float m_pad04[7]; float m_ref[8]; float m_axisA[4], m_axisB[4], m_axisC[4], m_axisD[4], m_vecE[4];
    float m_min, m_max; char m_pad98[4];
    virtual void buildJacobian(void* in, void* out);
};
extern void hkWheelBeginConstraintsEb30(void*, void*);
extern void hkWheelEndConstraintsEb30(void*, void*);
void hkWheelConstraintDataEb30::buildJacobian(void* in, void* out)
{
    hkWheelBeginConstraintsEb30(in, out);
    hkWheelEndConstraintsEb30(in, out);
}

extern "C" unsigned char g_014a1838_f3e0[];
struct C_01098140_f3e0 { void FUN_01098140(unsigned int, unsigned int); };

// @ 0x0108f3e0
extern "C" int __fastcall FUN_0108f3e0(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    t1000 = (int)((int)(a8));
    t1003 = (int)((int)(self));
    t1004 = (int)((int)(a4));
    t1005 = (int)(t1003);
    ((C_01098140_f3e0*)(t1005))->FUN_01098140((unsigned int)(t1004), (unsigned int)(t1000));
    *(int*)((char*)(t1003)) = (int)((int)g_014a1838_f3e0);
    t1009 = (int)(t1003);
    return (int)(t1009);
}

extern void* kVtbl14a1838_f400[];
struct S_0108f400_f400 { void* vtbl; short f4; short f6; };

// @ 0x0108f400
void FUN_0108f400(S_0108f400_f400* p)
{
    if (p) {
        p->f6 = 1;
        p->vtbl = kVtbl14a1838_f400;
    }
}

// @ 0x0108f420
struct hkStabilizedBoxMotionF420 {
    void* m_vptr; uint8_t m_body[0x200];
    void applyAccumulator(void* stepInfo, void* prevAcc);
};
extern void hkSphereMotion_applyAccumulator_f420(void*, void*, void*);
void hkStabilizedBoxMotionF420::applyAccumulator(void* stepInfo, void* prevAcc)
{
    hkSphereMotion_applyAccumulator_f420(this, stepInfo, prevAcc);
}

struct hkVector4F950 { float x, y, z, w; };
struct hkTransformF950 { hkVector4F950 m_rot[3], m_trans; };
struct hkConstraintQueryInF950 {
    uint8_t m_pad[0x10]; hkTransformF950* m_transformA; hkTransformF950* m_transformB;
    void* m_constraintRuntime; void* m_constraintInstance; float m_rhsFactor, m_virtMassFactor; };
struct hkConstraintQueryOutF950 { uint8_t m_pad[0x20]; void* m_jacobians; void* m_jacobianSchemas; };
struct hk1dLinearBilateralConstraintInfoF950 {
    hkVector4F950 m_pivotA, m_pivotB, m_constrainedDofW; };
extern const hkVector4F950 g_identityBasis_015b9b20_f950;
extern "C" void _hkBeginConstraintsF950(const hkConstraintQueryInF950&, hkConstraintQueryOutF950&, void*, int);
extern "C" void hk1dLinearBilateralConstraintBuildJacobianF950(const hk1dLinearBilateralConstraintInfoF950&,
        const hkConstraintQueryInF950&, hkConstraintQueryOutF950&);
extern "C" void _hkReplacePreviousRhsF950(float, const hkConstraintQueryInF950&, hkConstraintQueryOutF950&, int);
static __forceinline void Copy4F950(hkVector4F950& out, const hkVector4F950& in)
{ out.x = in.x; out.y = in.y; out.z = in.z; out.w = in.w; }
static __forceinline void Sub4F950(hkVector4F950& out, const hkVector4F950& a, const hkVector4F950& b)
{ out.x = a.x - b.x; out.y = a.y - b.y; out.z = a.z - b.z; out.w = a.w - b.w; }
static __forceinline float NormalizeWithLengthF950(hkVector4F950& v)
{
    float lengthSquared = v.z * v.z;
    lengthSquared += v.y * v.y;
    lengthSquared += v.x * v.x;
    const float length = sqrtf(lengthSquared);
    const float inverse = 1.0f / length;
    v.x *= inverse; v.y *= inverse; v.z *= inverse; v.w *= inverse;
    return length;
}
struct hkStiffSpringConstraintDataF950 {
    void* m_vptr; uint32_t m_pad[1]; float m_springLength;
    hkVector4F950 m_pivotInA, m_pivotInB;
    virtual void buildJacobian(const hkConstraintQueryInF950&, hkConstraintQueryOutF950&);
};

// @ 0x0108f950
void hkStiffSpringConstraintDataF950::buildJacobian(const hkConstraintQueryInF950& in, hkConstraintQueryOutF950& out)
{
    _hkBeginConstraintsF950(in, out, in.m_constraintRuntime, 8);
    hk1dLinearBilateralConstraintInfoF950 lin;
    lin.m_pivotA = *(const hkVector4F950*)((const char*)in.m_transformA + 0x30);
    lin.m_pivotB = *(const hkVector4F950*)((const char*)in.m_transformB + 0x30);
    hkVector4F950 direction;
    Sub4F950(direction, lin.m_pivotA, lin.m_pivotB);
    float length = NormalizeWithLengthF950(direction);
    if (length > 0.0f) Copy4F950(lin.m_constrainedDofW, direction);
    else { Copy4F950(lin.m_constrainedDofW, g_identityBasis_015b9b20_f950); length = 0.0f; }
    hk1dLinearBilateralConstraintBuildJacobianF950(lin, in, out);
    _hkReplacePreviousRhsF950(m_springLength - length, in, out, 1);
}

struct hkConstraintInfoFaa0 { int m_numSolverResults, m_sizeOfSchema, m_sizeOfRuntime, m_numSolverResults2; };
struct hkStiffSpringChainDataFaa0 {
    void* m_vptr; uint8_t m_pad[8]; void* m_infosData; int m_infosSize, m_infosCapacity;
    float m_tau, m_damping, m_cfm;
    virtual void getConstraintInfo(hkConstraintInfoFaa0& info) const;
};

// @ 0x0108faa0
void hkStiffSpringChainDataFaa0::getConstraintInfo(hkConstraintInfoFaa0& info) const
{
    info.m_sizeOfSchema = 0;
    info.m_numSolverResults2 = 0;
    info.m_numSolverResults = 0;
    info.m_sizeOfRuntime = 0x18;
    int n = m_infosSize;
    info.m_sizeOfRuntime = n * 4 + 0x2c;
    info.m_sizeOfSchema = (n * 0x40 + 0x13) & ~0xf;
    info.m_numSolverResults2 = n;
}

struct hkArrayFb10 { void* m_data; int m_size; int m_capacityAndFlags; };
extern "C" char g_14a195c[];
extern "C" char g_13ef094[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue_fb10(unsigned long);
extern unsigned long g_hkThreadMemoryTls_fb10;
class hkThreadMemoryFb10 { public: void deallocateChunk(void*, int, int); };
class hkMemoryFb10 { public: static hkMemoryFb10* s_instance; void deallocateChunk(void*, int, int); void* allocateChunk(int, int); };
struct hkStiffSpringChainDataFb10 {
    void* m_vptr; uint16_t m_memSizeAndFlags; uint16_t m_referenceCount;
    hkArrayFb10 m_atoms;
    void* scalarDeletingDtor(unsigned int flags);
};

// @ 0x0108fb10
void hkStiffSpringChainData_ctor(hkStiffSpringChainDataFb10* self)
{
    if (self != 0) {
        self->m_referenceCount = 1;
        self->m_vptr = g_14a195c;
        self->m_atoms.m_data = 0;
        self->m_atoms.m_size = 0;
        self->m_atoms.m_capacityAndFlags = (int)0x80000000;
    }
}

// @ 0x0108fb40
void* hkStiffSpringChainDataFb10::scalarDeletingDtor(unsigned int flags)
{
    m_vptr = g_14a195c;
    _ReadWriteBarrier();
    if ((m_atoms.m_capacityAndFlags & 0x80000000u) == 0) {
        hkThreadMemoryFb10* tm = (hkThreadMemoryFb10*)TlsGetValue_fb10(g_hkThreadMemoryTls_fb10);
        tm->deallocateChunk((void*)m_atoms.m_data, (m_atoms.m_capacityAndFlags & 0x3fffffff) * 0x30, 0x14);
    }
    m_vptr = g_13ef094;
    if (flags & 1) {
        int n = (int)(uint16_t)m_memSizeAndFlags;
        hkMemoryFb10::s_instance->deallocateChunk(this, n, 0x29);
    }
    return this;
}

// @ 0x0108fba0
void hkStiffSpringChainDataFb10_buildJacobian(hkStiffSpringChainDataFb10* self, void* in, void* out)
{
    (void)self;
    extern void _hkBeginConstraintsFb10(void*, void*, void*, int);
    extern void _hkEndConstraintsFb10(void*, void*);
    _hkBeginConstraintsFb10(in, out, 0, 8);
    _hkEndConstraintsFb10(in, out);
}

extern "C" const float g_identityPos_016e42d0_fb10[4];
extern "C" const float g_identityQuat_015b9b50_fb10[4];
extern "C" char g_149df90_fb10[];
struct hkVector4Ff50 { float x, y, z, w; };
struct hkQuaternionFf50 { float x, y, z, w; };
struct hkSphereMotionFf50 { hkSphereMotionFf50(const hkVector4Ff50&, const hkQuaternionFf50&); };
struct hkMotionFf50 { void* m_vptr; uint8_t m_pad[0xe8]; };
extern void hkString_memCpy_fb10(char*, const char*, int);
struct hkStabilizedSphereMotionExFf50 {
    void* m_vptr; uint16_t m_memSizeAndFlags; uint16_t m_referenceCount; uint8_t m_body[0xe8];
    hkMotionFf50* clone() const;
};

// @ 0x0108ff50
hkMotionFf50* hkStabilizedSphereMotionExFf50::clone() const
{
    hkStabilizedSphereMotionExFf50* p = (hkStabilizedSphereMotionExFf50*)hkMemoryFb10::s_instance->allocateChunk(0xf0, 0x2b);
    p->m_memSizeAndFlags = 0xf0;
    new (p) hkSphereMotionFf50(*(const hkVector4Ff50*)&g_identityPos_016e42d0_fb10,
                                *(const hkQuaternionFf50*)&g_identityQuat_015b9b50_fb10);
    p->m_vptr = g_149df90_fb10;
    hkString_memCpy_fb10((char*)p + 8, (const char*)this + 8, 0xe8);
    return (hkMotionFf50*)p;
}

// @ 0x0108ffc0
void hkStabilizedSphereMotionEx_applyAccumulator(void* self, void* stepInfo, void* prevAcc)
{
    hkSphereMotion_applyAccumulator_f420(self, stepInfo, prevAcc);
}
