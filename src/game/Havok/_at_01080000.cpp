// src/game/Havok/_at_01080000.cpp -- migrated from slice(s) s0108eb30, s0108e080, s0108b2f0, s0108a3f0, s010898f0, s01088960, s01084cf0, s01083400, s01082350, s010813d0 by tools/migrate/rewrite.py
// Object file: Havok/_at_01080000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void* const kRefCountBaseVtbl[];

#include "game/types.h"
#include <stddef.h>
#include <math.h>
#include <new>
#include <string.h>
#include "hkThreadMemory.h"
#include "hkAgentNnEntry.h"
#include "hkWorldAgentUtil.h"
#include "hkTransform.h"
#include "hkLinkedCollidable.h"
struct hkEntityListener;      // the stand-ins below define these as structs; keep that mangling
struct hkCollisionListener;
#include "hkEntity.h"
#include "hkPhantom.h"
#include "hkSimulationIsland.h"
#include "hkCollisionInput.h"
#include "hkCdBodyPairCollector.h"
#include "hkShape.h"
#include "hkFpuVector4.h"
#include "sse_helpers.h"
extern unsigned long g_hkThreadMemoryTlsIndex;
namespace hkMath { float atan2fApproximation(float, float); }
class hkSbBool;
class hkGenericConstraintDataScheme;
class hkpContactMgrFactory;
struct hkGenericConstraintData_s008d_c790 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    hkGenericConstraintDataScheme* getScheme();  // 0x008dc790
};
struct hkCollisionDispatcher {  // defined in Havok/_at_010cca60.cpp
    void registerContactMgrFactoryWithAll(hkpContactMgrFactory*, int);  // 0x010ccbd0
};
void f010aa180(float*, float*, int*);  // 0x010aa180

// ---- items of slice s010813d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace hkMath
{
	template <typename T> T max2(T a, T b);
	template <> float max2<float>(float a, float b);
	float acos(float x);   // 0x01082160 (name guessed: clamped arc cosine)
	hkSbBool equal(float a, float b, float eps);   // 0x01080e40
}
// ---- items of slice s010813d0 end

// ---- items of slice s01082350 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
#include <intrin.h>   // __rdtsc
extern "C" void* _AddressOfReturnAddress(void);
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_AddressOfReturnAddress)
typedef double hkX87Real;
typedef float hkReal;
enum { HK_ARRAY_FLAG_MASK = 0x3fffffff, HK_ARRAY_DONT_DEALLOCATE = (int)0x80000000 };
struct hkArrayUtil_s0107 { static void _reserveMore(void* arr, int elemSize);  public:             // 0x0107F530
	static void _reserveExactly(void* arrayBase, int numElem, int elemSize);
};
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
class hkMemory { public: static hkMemory* s_instance;
    virtual void* allocate(int nbytes, int memClass);                    // 0
    virtual void deallocate(void* p);                                    // 1
    virtual void* alignedAllocate(int alignment, int nbytes, int memClass); // 2
    virtual void alignedDeallocate(void* p);                             // 3
    virtual void* allocateChunk(int nbytes, int memClass);               // 4 (+0x10)
    virtual void deallocateChunk(void* p, int nbytes, int memClass);     // 5 (+0x14)
    virtual void* allocateChunkByRow(int row, int memClass);             // 6
    int m_pad[3];
    int m_stat14;   // +0x14 (read by the memory watchdog check)
    int m_pad2[3];
    int m_stat28;   // +0x28
};
#define HK_CLASS_ALLOC(MEMCLASS) \
    static void* operator new(size_t sz) { void* p = hkMemory::s_instance->allocateChunk((int)sz, MEMCLASS); \
        *(uint16_t*)((char*)p + 4) = (uint16_t)sz; return p; } \
    static void operator delete(void* p) { hkMemory::s_instance->deallocateChunk(p, *(uint16_t*)((char*)p + 4), MEMCLASS); }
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
virtual void beginObject(const char* name, int mode, const void* obj);                                     // +4
    virtual void addArray(const char* name, int elemSize, const void* ptr, int usedBytes, int allocatedBytes);   // +8
    virtual void addReferencedObject(const char* name, int a, const void* obj);                                    // +0xc
    virtual void s4();
    virtual void s5();
    virtual void endObject();                                                                                  // +0x18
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
class hkEntity_s0108_2350; class hkPhantom_s0108_2350; class hkWorld_s00ae_f610;
struct hkBroadPhase; class hkCollisionFilter_s0108_2350; struct hkProcessCollisionInput_s0108_2350; struct hkRayHitCollector;
struct hkCdPointCollector; struct hkCollidable; struct hkWorldRayCastInput; struct hkLinearCastInput_s0108_2350;
struct hkWorldMemoryWatchDog { char pad[8]; int m_memoryLimit; virtual void s0(); virtual void s1(); virtual void freeMemory(hkWorld_s00ae_f610* w); };
struct hkWorldOperationQueue;
struct hkWorldDeletionListener_s0108_2350;
struct hkSimulation { virtual void s0(); virtual void s1(); virtual int stepDeltaTime(hkWorld_s00ae_f610* w, hkReal physicsDeltaTime, hkReal frameDeltaTime); };
enum hkEntityActivation { HK_ENTITY_ACTIVATION_DO_NOT_ACTIVATE = 0, HK_ENTITY_ACTIVATION_DO_ACTIVATE = 1 };
struct hkWorldOperationBase { uint8_t m_type; void* m_object; int m_arg; };   // queued op record
struct hkWorldOperationPrefix { uint8_t m_type; void* m_object; };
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
    hkWorld_s00ae_f610* m_world;                                // +8
    HK_CLASS_ALLOC(0x1f)
    hkSimpleConstraintContactMgrFactory(hkWorld_s00ae_f610* w);   // 0x0108d850
};
struct hkReactiveContactMgrFactory : hkContactMgrFactory {
    hkWorld_s00ae_f610* m_world;                                // +8
    HK_CLASS_ALLOC(0x1f)
    hkReactiveContactMgrFactory(hkWorld_s00ae_f610* w);           // 0x0109e6a0
};
// ---- items of slice s01082350 end

// ---- items of slice s01083400 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uint;
// ---- items of slice s01083400 end

// ---- items of slice s01084cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
        if (m_size == (m_capacityAndFlags & HK_ARRAY_FLAG_MASK)) hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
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
    // same, testing the flag bit (the form ~hkEntity uses)
    __forceinline void freeBufferFlag(int elemSize) {
        if (!(m_capacityAndFlags & 0x80000000u))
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
class hkVector4_s0108_8960
{
public:
    union { float v[4]; struct { float x, y, z, w; }; };
    __forceinline const float& operator()(int i) const { return v[i]; }
    // X87-PRECISION: the sum is kept in extended precision and rounded to float once, on return.
    __forceinline float dot3(const hkVector4_s0108_8960& a) const
    {
        return (float)((hkX87Real)x * a.x + ((hkX87Real)y * a.y + (hkX87Real)z * a.z));
    }
};
class hkReferencedObject_s0108_8960 { public:
    uint16_t m_memSizeAndFlags;
    uint16_t m_referenceCount;
    hkReferencedObject_s0108_8960() : m_referenceCount(1) {}
    virtual ~hkReferencedObject_s0108_8960() {}
    virtual void calcStatistics(class hkStatisticsCollector* c) const {}
    void addReference() { if (m_memSizeAndFlags != 0) m_referenceCount = (uint16_t)(m_referenceCount + 1); }
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            m_referenceCount = (uint16_t)(m_referenceCount - 1);
            if (m_referenceCount == 0) delete this;
        }
    }
};
class __declspec(align(16)) hkMotionState { public:
    char m_data[0xb0];
    hkMotionState& operator=(const hkMotionState& other);   // 0x010888C0
};
class hkShape_s0108_8960;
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
    virtual void calcStatistics(hkStatisticsCollector* c) const;  // 0x01082660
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
class hkWorld_s0109_f870;
class hkSimulationIsland_s0109_e8e0;
class hkWorldOperationUtil { public:
    static void markIslandActive(hkWorld_s0109_f870* w, hkSimulationIsland_s0109_e8e0* i);     // 0x010a0130
    static void markIslandInactive(hkWorld_s0109_f870* w, hkSimulationIsland_s0109_e8e0* i);   // 0x010a00e0
    static void addEntityBP(class hkWorld_s010a07c0* w, class hkEntity_s010a07c0* e);          // 0x010a0be0
    static void removeEntityBP(class hkWorld_s010a07c0* w, class hkEntity_s010a07c0* e);       // 0x010a0e20
    static void addPhantomBP(class hkWorld_s010a07c0* w, class hkPhantom_s010a07c0* p);        // 0x010a0d10
    static void removePhantomBP(class hkWorld_s010a07c0* w, class hkPhantom_s010a07c0* p);     // 0x010a0f20
    static void mergeIslands(class hkWorld_s010a07c0* w, class hkEntity_s010a07c0* a, class hkEntity_s010a07c0* b);   // 0x010a1170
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
    virtual void calcStatistics(hkStatisticsCollector* c) const;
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
class hkConstraintQueryIn; struct hkConstraintQueryOut;
extern "C" void FUN_010aa890(const hk1dLinearBilateralConstraintInfo* info,
                                                const hkConstraintQueryIn* in, hkConstraintQueryOut* out); // 0x010aa890
struct hkGenericConstraintParameters {
    uint32_t m_vec[4 * 2];           // +0x00: pivotA, pivotB (two hkVector4); further hkVector4 entries follow
    uint32_t m_more[0xb8 / 4 - 8];
    int m_numJacobians;              // +0xb8 (running count of built jacobians)
};
static const int s_mod3[5] = { 0, 1, 2, 0, 1 };                       // 0x015b9b80 (axis + 1, axis + 2 mod 3)
// ---- items of slice s01088960 end

// ---- items of slice s010898f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkTransform_s0108_a3f0;
class __declspec(align(16)) hkVector4_s0108_a3f0 {
public:
    union { float v[4]; struct { float x, y, z, w; }; };
    __forceinline float& operator()(int i) { return v[i]; }
    __forceinline const float& operator()(int i) const { return v[i]; }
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
    return (hkThreadMemory_s0108_a3f0*)TlsGetValue( g_hkThreadMemoryTlsIndex );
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
class hkConstraintMotor {
public:
    virtual void unused0();
    virtual void unused1();
    virtual void update( void* jacobian, void* runtime );   // vtable slot 2
};
struct hk1dAngularBilateralInfo {
    hkVector4_s0108_a3f0 m_axisA;                  // +0x00
    hkVector4_s0108_a3f0 m_axisB;                  // +0x10
    hkVector4_s0108_a3f0 m_axisW;                  // +0x20
};
struct hk1dLinearLimitInfo {
    hkVector4_s0108_a3f0 m_pivotA;                 // +0x00
    hkVector4_s0108_a3f0 m_pivotB;                 // +0x10
    hkVector4_s0108_a3f0 m_dofW;                   // +0x20
    float     m_min;                    // +0x30
    float     m_max;                    // +0x34
};
struct hk1dAngularLimitInfo {
    hkVector4_s0108_a3f0 m_axis;                   // +0x00
    float     m_min;                    // +0x10
    float     m_max;                    // +0x14
    float     m_angle;                  // +0x18
    float     m_tau;                    // +0x1c  (always 0.5f)
};
struct hk1dAngularFrictionInfo {
    const hkVector4_s0108_a3f0* m_axis;            // +0x00
    const char*      m_solver;          // +0x04
    float            m_maxImpulse;      // +0x08
    int              m_useVelocity;     // +0x0c  (always 1)
};
struct hk1dLinearFrictionInfo {
    hkVector4_s0108_a3f0   m_deltaPivot;           // +0x00
    hkVector4_s0108_a3f0   m_dofW;                 // +0x10
    float       m_maxImpulse;           // +0x20
    const char* m_solver;               // +0x24
};
struct hkSolverResults_a3f0 {
    float m_impulseApplied;             // +0x00
    float m_internalSolverData;         // +0x04
    hkSolverResults_a3f0() { m_impulseApplied = 0.0f; m_internalSolverData = 0.0f; }
};
// what a constraint motor reads: filled by the builder, which leaves m_constraintInternal to its helper
struct hk1dMotorInfo {
    void*       m_constraintInternal;   // +0x00
    const hkConstraintQueryIn_s0108_a3f0* m_in;    // +0x04
    hkSolverResults_a3f0 m_lastResults; // +0x08
    float       m_unknown;              // +0x10
    float       m_targetPosition;       // +0x14
};
struct hk1dMotorOutput {
    float       m_values[6];            // +0x00
};
extern "C" void f010aa3c0( const hk1dAngularFrictionInfo* info, const hkConstraintQueryIn_s0108_a3f0* in, hkConstraintQueryOut_s0108_a3f0* out );   // 0x010aa3c0
extern "C" void f010aa1e0( const hk1dAngularBilateralInfo* info,
                                                            const hkConstraintQueryIn_s0108_a3f0* in, hkConstraintQueryOut_s0108_a3f0* out ) throw(...);
extern "C" void FUN_010aae10( const hk1dLinearLimitInfo* info,
                                             const hkConstraintQueryIn_s0108_a3f0* in, hkConstraintQueryOut_s0108_a3f0* out ) throw(...);
extern "C" void FUN_010ab0e0( const hk1dAngularLimitInfo* info,
                                              const hkConstraintQueryIn_s0108_a3f0* in, hkConstraintQueryOut_s0108_a3f0* out ) throw(...);
extern "C" void FUN_010aa5f0( const hk1dLinearFrictionInfo* info,
                                                const hkConstraintQueryIn_s0108_a3f0* in, hkConstraintQueryOut_s0108_a3f0* out ) throw(...);
extern "C" void hk1dAngularVelocityMotorBeginJacobian( const hkVector4_s0108_a3f0* axisW, const hkConstraintQueryIn_s0108_a3f0* in,
                                                      void* constraintInternal, void* infoOut );
extern "C" void f010aa0d0( const void* infoTail,
                                                       const hkConstraintQueryIn_s0108_a3f0* in, hkConstraintQueryOut_s0108_a3f0* out ) throw(...);
extern "C" void hk1dLinearVelocityMotorBuildJacobian( const hkVector4_s0108_a3f0* dofW, const hkVector4_s0108_a3f0* pivotBw,
                                                     const hkConstraintQueryIn_s0108_a3f0* in, void* constraintInternal,
                                                     void* infoOut );
namespace hkInternalConstraintUtils {
    extern "C" void hkInternalConstraintUtils_calcRelativeAngle( const hkVector4_s0108_a3f0& a, const hkVector4_s0108_a3f0& b, const hkVector4_s0108_a3f0& c,
                            const hkVector4_s0108_a3f0& d, hkVector4_s0108_a3f0& out, float& angle ) throw(...);
}
float __fastcall hkGenericConstraint_calcAngle( int axis, const hkVector4_s0108_8960* rows );
// ---- items of slice s010898f0 end

// ---- items of slice s0108a3f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
// ---- items of slice s0108a3f0 end

// ---- items of slice s0108b2f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s0108_b2f0
{
public:
	float x, y, z, w;
	__forceinline hkVector4_s0108_b2f0() {}
	__forceinline void copy4(const hkVector4_s0108_b2f0& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
	__forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
	__forceinline hkVector4_s0108_b2f0& operator=(const hkVector4_s0108_b2f0& o) { set(o.x, o.y, o.z, o.w); return *this; }
	__forceinline float& operator()(int i) { return (&x)[i]; }
	__forceinline const float& operator()(int i) const { return (&x)[i]; }
	__forceinline void addTranslation(const hkVector4_s0108_b2f0& t) { x += t.x; y += t.y; z += t.z; w = t.w; }
	__forceinline void setNeg4(const hkVector4_s0108_b2f0& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
	__forceinline void setCross(const hkVector4_s0108_b2f0& a, const hkVector4_s0108_b2f0& b)
	{ set(a(1) * b(2) - a(2) * b(1), a(2) * b(0) - a(0) * b(2), a(0) * b(1) - a(1) * b(0), 0.0f); }
};
class hkRotation_s0108_b2f0
{
public:
	hkVector4_s0108_b2f0 m_col0, m_col1, m_col2;
};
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
	void* m_jacobianSchemas;        // +0x04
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
struct hkBallSocketChainArray {
	hkBallSocketConstraintInfo* m_data;          // +0x00
	int32_t m_size;                              // +0x04
	int32_t m_capacityAndFlags;                  // +0x08
	~hkBallSocketChainArray()                    // hkArray<hkBallSocketConstraintInfo>::deallocate
	{
		if (!(m_capacityAndFlags & 0x80000000))
		{
			hkThreadMemory* threadMemory = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
			threadMemory->deallocateChunk(m_data, (uint32_t)(m_capacityAndFlags & 0x3fffffff) * 0x20u, 0x14);
		}
	}
};
class hkBallSocketChainData : public hkConstraintData_s0108_b2f0
{
public:
	hkBallSocketChainArray m_chain;              // +0x0c
	hkReal m_tau;                                // +0x18
	hkReal m_damping;                            // +0x1c
	hkReal m_cfm;                                // +0x20
	hkReal m_maxErrorDistance;                   // +0x24

	hkBallSocketChainData();

	virtual ~hkBallSocketChainData();
	static void operator delete(void* block)
	{
		hkMemory::s_instance->deallocateChunk(block, ((hkBallSocketChainData*)block)->m_memSizeAndFlags, 0x29);
	}
	virtual void getConstraintInfo(hkConstraintInfo_s0108_b2f0& info) const;
	virtual void getRuntimeInfo(bool allow, hkConstraintRuntimeInfo& info) const;
	void addConstraint(const hkVector4_s0108_b2f0& pivotA, const hkVector4_s0108_b2f0& pivotB);
	virtual void buildJacobian(const hkConstraintQueryIn_s0108_b2f0& in, hkConstraintQueryOut_s0108_b2f0& out);
};
// @ 0x0108bb40  ??_GhkBallSocketChainData: the scalar deleting destructor, with this destructor inlined
hkBallSocketChainData::~hkBallSocketChainData()
{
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
class hkAabb_s0108_e080 { public: hkVector4_s0108_8960 m_min, m_max; };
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
    void removeOverlapListener(void* value);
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

#include "hkVector4/Transforms.h"
enum { HK_MEMORY_CLASS_STREAM_s0108_0040 = 0x17 };

class hkSbBool
{
public:
    hkSbBool() {}
    hkSbBool(bool b) { m_bool = b; }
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
        void* p = hkMemory::s_instance->allocateChunk((int)nbytes, HK_MEMORY_CLASS_STREAM_s0108_0040);
        ((hkReferencedObject_s0108_0040*)p)->m_memSizeAndFlags = (hkInt16_s0108_0040)nbytes;
        return p;
    }
    static void operator delete(void* p)
    {
        hkMemory::s_instance->deallocateChunk(p,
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
    virtual hkSbBool isOk() const = 0;                          // 2
    virtual int read(void* buf, int nbytes) = 0;                         // 3
    virtual int skip(int nbytes);                                        // 4
    virtual hkSbBool markSupported() const;                     // 5
    virtual hkResult setMark(int markLimit);                             // 6
    virtual hkResult rewindToMark();                                     // 7
    virtual hkSbBool seekTellSupported() const;                 // 8
    virtual hkResult seek(int offset, SeekWhence whence);                // 9
    virtual int tell() const;                                            // 10
};

class hkMemoryStreamReader : public hkStreamReader
{
public:
    enum MemoryType { MEMORY_COPY = 0, MEMORY_TAKE = 1, MEMORY_INPLACE = 2 };
    hkMemoryStreamReader(const void* mem, int size, MemoryType t);        // 0x010801d0
    virtual ~hkMemoryStreamReader();                                     // 0x01080240 (deleting)
    virtual hkSbBool isOk() const;
    virtual int read(void* buf, int nbytes);
    virtual int skip(int nbytes);
    virtual hkSbBool markSupported() const;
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
    virtual hkSbBool isOk() const;
    virtual int read(void* buf, int nbytes);
    virtual int skip(int nbytes);
    virtual hkSbBool markSupported() const;
    virtual hkResult setMark(int markLimit);
    virtual hkResult rewindToMark();
    virtual hkSbBool seekTellSupported() const;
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
    hkSbBool hasVtable() const;                                // 0x01080450
    hkSbBool isSuperClass(const hkClass& k) const;             // 0x01080300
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
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern "C" unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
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
extern "C" int __fastcall FUN_0093b6c0(void* self);   // 0x0093b6c0 (hkClass::getObjectSize)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)

class hkStreamWriter : public hkReferencedObject_s0108_0040
{
public:
    enum SeekWhence { STREAM_SET = 0, STREAM_CUR = 1, STREAM_END = 2 };
    virtual hkSbBool isOk() const = 0;                          // 2
    virtual int write(const void* buf, int nbytes) = 0;                   // 3
    virtual void flush();                                                 // 4
    virtual hkSbBool seekTellSupported() const;                  // 5
    virtual hkResult seek(int offset, SeekWhence whence);                 // 6
    virtual int tell() const;                                             // 7
};

class hkBufferedStreamWriter : public hkStreamWriter
{
public:
    hkBufferedStreamWriter(hkStreamWriter* s, int bufSize);               // 0x01080c30
    hkBufferedStreamWriter(void* buf, int bufSize, hkSbBool nullTerminate); // 0x01080b70
    virtual ~hkBufferedStreamWriter();                                    // 0x01080bd0
    virtual hkSbBool isOk() const;
    virtual int write(const void* buf, int nbytes);
    virtual void flush();
    virtual hkSbBool seekTellSupported() const;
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

__forceinline void hkVector4_s0108_a3f0::setTransformedPos(const hkTransform_s0108_a3f0* t, const hkVector4_s0108_a3f0* v)
{
    ((hkVector4_s00b6_5b10*)this)->setTransformedPos(*(const hkTransform_s00b6_5b10*)t, *(const hkVector4_s00b6_5b10*)v);
}

class hkQuaternionOps { public: union { float m_vec[4]; struct { float x, y, z, w; }; };
    void normalize();                                                  // 0x010821a0
    void setMul(const hkQuaternionOps& a, const hkQuaternionOps& b);
    void setAxisAngle(const hkVector4_s00b6_5b10& axis, hkReal angle);   // 0x01082310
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

// Havok's inline matrix helpers. The spelling decides the x87 code: products and stores per element, no block copies.
namespace hkMatrixFpu
{
    // a local hkVector4: aligned, and with hkVector4's empty constructor (a union member cannot have one)
    struct __declspec(align(16)) Vector : public hkVector4_s00b6_5b10
    {
        __forceinline Vector() {}
        __forceinline Vector& operator=(const Vector& a) { x = a.x; y = a.y; z = a.z; w = a.w; return *this; }
        __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
        __forceinline void setAbs4(const Vector& a) { x = (float)fabs(a.x); y = (float)fabs(a.y); z = (float)fabs(a.z); w = (float)fabs(a.w); }
    };
    struct Rotation { Vector m_col0, m_col1, m_col2; };

    __forceinline void setMul4(hkVector4_s00b6_5b10& self, const float& r, const Vector& a)
    {
        for (int i = 0; i < 4; i++)
            self(i) = r * a(i);
    }

    // self = a x b
    __forceinline void setCross(Vector& self, const hkVector4_s00b6_5b10& a, const hkVector4_s00b6_5b10& b)
    {
        self.set(a(1) * b(2) - a(2) * b(1), a(2) * b(0) - a(0) * b(2), a(0) * b(1) - a(1) * b(0), 0.0f);
    }

    __forceinline float dot3(const hkVector4_s00b6_5b10& a, const Vector& b) { return a.x * b.x + (a.y * b.y + a.z * b.z); }

    __forceinline float dot3ByComponent(const hkVector4_s00b6_5b10& a, const Vector& b)
    {
        const float xx = a.x * b.x, yy = a.y * b.y, zz = a.z * b.z;
        return xx + (yy + zz);
    }

    __forceinline float max2(float a, float b) { return a > b ? a : b; }

    __forceinline void swap(float& a, float& b) { const float t = a; a = b; b = t; }

    enum { MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = MASK_X | MASK_Y | MASK_Z };

    // the components of v that are greater than limit, as a mask
    __forceinline int greaterThan(const hkVector4_s00b6_5b10& v, float limit)
    {
        const bool x = limit < v.x;
        const bool y = limit < v.y;
        const bool z = limit < v.z;
        const bool w = limit < v.w;
        return (x * MASK_X) | (y * MASK_Y) | (z * MASK_Z) | (w * MASK_W);
    }

    __forceinline bool equals3(const hkVector4_s00b6_5b10& a, const hkVector4_s00b6_5b10& b, float epsilon)
    {
        Vector difference;
        hkFpu::setSub4<hkVector4_s00b6_5b10>(difference, a, b);
        difference.setAbs4(difference);
        return (greaterThan(difference, epsilon) & MASK_XYZ) == 0;
    }

    __forceinline void setRotatedDir(hkVector4_s00b6_5b10& self, const Rotation& r, const hkVector4_s00b6_5b10& v)
    {
        const float v0 = v(0), v1 = v(1), v2 = v(2);
        self(0) = r.m_col0(0) * v0 + r.m_col1(0) * v1 + r.m_col2(0) * v2;
        self(1) = r.m_col0(1) * v0 + r.m_col1(1) * v1 + r.m_col2(1) * v2;
        self(2) = r.m_col0(2) * v0 + r.m_col1(2) * v1 + r.m_col2(2) * v2;
        self(3) = 0.0f;
    }

    // hkVector4Util::rotatePoints: works on a copy of the rotation, since the output may alias it
    __forceinline void rotatePoints(const Rotation& rotation, const hkVector4_s00b6_5b10* vectorsIn, int numVectors, hkVector4_s00b6_5b10* vectorsOut)
    {
        Rotation r;
        r = rotation;
        for (int i = 0; i < numVectors; i++)
            setRotatedDir(vectorsOut[i], r, vectorsIn[i]);
    }

    __forceinline void setRotatedInverseDir(hkVector4_s00b6_5b10& self, const Rotation& r, const hkVector4_s00b6_5b10& v)
    {
        const float v0 = v(0), v1 = v(1), v2 = v(2);
        self(0) = r.m_col0(0) * v0 + r.m_col0(1) * v1 + r.m_col0(2) * v2;
        self(1) = r.m_col1(0) * v0 + r.m_col1(1) * v1 + r.m_col1(2) * v2;
        self(2) = r.m_col2(0) * v0 + r.m_col2(1) * v1 + r.m_col2(2) * v2;
        self(3) = 0.0f;
    }

    // hkVector4Util::rotateInversePoints: works on a copy of the rotation, since the output may alias it
    __forceinline void rotateInversePoints(const Rotation& rotation, const hkVector4_s00b6_5b10* vectorsIn, int numVectors, hkVector4_s00b6_5b10* vectorsOut)
    {
        Rotation r;
        r = rotation;
        for (int i = 0; i < numVectors; i++, vectorsIn++, vectorsOut++)
            setRotatedInverseDir(*vectorsOut, r, *vectorsIn);
    }

    __forceinline void rotateColumns(hkTransform_s00b6_5b10& self, const hkTransform_s00b6_5b10& a, const hkTransform_s00b6_5b10& b)
    {
        rotatePoints(reinterpret_cast<const Rotation&>(a), &b.m_col0, 4, &self.m_col0);
    }
}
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
hkSbBool hkMemoryStreamReader::isOk() const
{
    return m_pos != m_length + 1;
}

// @ 0x01080120
hkSbBool hkMemoryStreamReader::markSupported() const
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
        char* copy = (char*)hkMemory::s_instance->allocate(size, HK_MEMORY_CLASS_STREAM_s0108_0040);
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
        hkMemory::s_instance->deallocate((void*)m_buf);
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
hkSbBool hkClass::isSuperClass(const hkClass& k) const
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
// calls to them are out-of-line to their retail addresses (0x01080330 / 0x01080350). The suffixed
// declarations keep those calls external here, preserving the slice's shape.
class hkClass_s0108_0db0
{
public:
    int getNumMembers_01080330() const;
    const hkClassMember& getMember_01080350(int i) const;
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
// @ 0x01080db0
int hkClassMember::getAlignment() const
{
    if (m_type == TYPE_ENUM)
        return (int)(m_flags >> 3);
    if (m_type == TYPE_ZERO)
        return g_0149d2d0[m_subtype].m_align;
    if (m_type == TYPE_STRUCT)
    {
        int align = 1;
        int i = 0;
        if (((const hkClass_s0108_0db0*)m_class)->getNumMembers_01080330() > 0)
        {
            do
            {
                if (((const hkClass_s0108_0db0*)m_class)->getMember_01080350(i).getAlignment() > align)
                    align = ((const hkClass_s0108_0db0*)m_class)->getMember_01080350(i).getAlignment();
                i++;
            } while (i < ((const hkClass_s0108_0db0*)m_class)->getNumMembers_01080330());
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
hkSbBool hkClass::hasVtable() const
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
    TlsSetValue(g_hkMonitorStreamCurrentTls, 0);
    TlsSetValue(g_hkMonitorStreamEndTls, 0);
}

// @ 0x010804c0
void hkMonitorStream::quit()
{
    if (TlsGetValue(g_hkMonitorTlsStart) != 0)
    {
        if (TlsGetValue(g_hkMonitorTlsOwnsBuf) != 0)
        {
            void* buffer = TlsGetValue(g_hkMonitorTlsStart);
            hkMemory::s_instance->deallocate(buffer);
        }
    }
    TlsSetValue(g_hkMonitorTlsOwnsBuf, 0);
    TlsSetValue(g_hkMonitorTlsStart, 0);
    TlsSetValue(g_hkMonitorTlsAC, 0);
    TlsSetValue(g_hkMonitorStreamCurrentTls, 0);
    TlsSetValue(g_hkMonitorStreamEndTls, 0);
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
hkSbBool hkBufferedStreamReader::isOk() const
{
    hkSbBool result;
    if (m_current == m_end && !m_stream->isOk())
        result = false;
    else
        result = true;
    return result;
}

// @ 0x01080770
hkSbBool hkBufferedStreamReader::markSupported() const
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
hkSbBool hkBufferedStreamReader::seekTellSupported() const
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
class hkRigidBody_s00ae_f610;
struct hkContactPointRemovedEvent;
struct hkEntityCallbackUtil { static void fireContactPointRemovedInternal(hkRigidBody_s00ae_f610 *, hkContactPointRemovedEvent &); };
struct hkSimpleContactConstraintData { void freeContactPoint(unsigned short); };
struct CritSec { void enter(); };

struct il2c_vc0_s01080830 {
    virtual void s0(); virtual void s1();
    virtual int s2(int, int, int);
};
extern "C" unsigned char g_016e4178[];
// @ 0x01080830
hkBufferedStreamReader::hkBufferedStreamReader(hkStreamReader* s, int bufSize)
{
    int t1005 = (int)this;
    *(unsigned short*)((char*)t1005 + 6) = 1;
    *(int*)t1005 = (int)((int)(*(unsigned char(*)[1])&g_0149d274));
    *(int*)((char*)t1005 + 8) = (int)s;
    *(int*)((char*)t1005 + 12) = ((int)((il2c_vc0_s01080830*)(int)(*(int*)g_016e4178))->s2(64, (int)bufSize, 23));
    int t1011 = (-1);
    *(int*)((char*)t1005 + 16) = 0;
    *(int*)((char*)t1005 + 20) = 0;
    *(int*)((char*)t1005 + 24) = (int)bufSize;
    *(int*)((char*)t1005 + 28) = t1011;
    *(int*)((char*)t1005 + 32) = t1011;
    int* lq1 = (int*)((char*)t1005 + 8);
    int t1013 = *lq1;
    if (*(unsigned short*)((char*)t1013 + 4) != 0) {
        *(unsigned short*)((char*)t1013 + 6) += 1;
    }
    int t1015 = t1005;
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
    t1002 = (int)((self));
    t1003 = (int)(*(int*)((char*)(t1002) + 8));
    *(int*)((char*)(t1002)) = (int)((int)g_0149d274);
    if ((unsigned short)*(unsigned short*)((char*)(t1003) + 4) != (unsigned short)0) {
        *(unsigned short*)((char*)(t1003) + 6) -= (unsigned short)1;
        if ((unsigned short)*(unsigned short*)((char*)(t1003) + 6) == (unsigned short)0) {
            ((hkRefDtor_s0108_0890*)(t1003))->dtor(1);
        }
    }
    t1008 = (int)hkMemory::s_instance;
    t1009 = (int)(*(int*)((char*)(t1002) + 12));
    ((hkMemory*)(t1008))->alignedDeallocate((void*)(t1009));
    t7 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    *(int*)((char*)(t1002)) = (int)(((char*)kRefCountBaseVtbl));
    if (t7 != (unsigned char)0) {
        t1014 = (int)(*(unsigned short*)((char*)(t1002) + 4));
        t1015 = (int)hkMemory::s_instance;
        ((hkMemory*)(t1015))->deallocateChunk((void*)(t1002), t1014, 23);
    }
    t1020 = t1002;
    return t1020;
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
hkSbBool hkBufferedStreamWriter::isOk() const
{
    return m_stream != 0 ? m_stream->isOk() : hkSbBool(m_current != m_bufSize);
}

// @ 0x01080ac0
hkSbBool hkBufferedStreamWriter::seekTellSupported() const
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
hkBufferedStreamWriter::hkBufferedStreamWriter(void* buf, int bufSize, hkSbBool nullTerminate)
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
        hkMemory::s_instance->alignedDeallocate(m_buf);
}

struct il2c_vc0_s01080c30 {
    virtual void s0(); virtual void s1();
    virtual int s2(int, int, int);
};
extern "C" unsigned char g_0149d2a4[];
extern "C" unsigned char g_016e4178[];
// @ 0x01080c30
hkBufferedStreamWriter::hkBufferedStreamWriter(hkStreamWriter* s, int bufSize)
{
    int t1002 = (int)this;
    *(unsigned short*)((char*)t1002 + 6) = (unsigned short)(1);
    *(int*)((char*)t1002 + 8) = (int)s;
    *(int volatile*)t1002 = (int)g_0149d2a4;
    *(unsigned char*)((char*)t1002 + 24) = (unsigned char)(1);
    int t1005 = *(volatile int*)((char*)t1002 + 8);
    if (t1005 != 0) {
        if (*(unsigned short*)((char*)t1005 + 4) != 0) {
            *(unsigned short*)((char*)t1005 + 6) += 1;
        }
    }
    int t1010 = (int)((il2c_vc0_s01080c30*)(int)(*(int*)g_016e4178))->s2(64, (int)bufSize, 23);
    *(int*)((char*)t1002 + 20) = (int)bufSize;
    *(int*)((char*)t1002 + 12) = t1010;
    *(int*)((char*)t1002 + 16) = 0;
    int t1014 = t1002;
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
hkSbBool hkMath::equal(float a, float b, float eps)
{
    hkSbBool result = hkSbBool(false);
    if (fabsf(a - b) < eps)
        result = hkSbBool(true);
    else
        result = hkSbBool(false);
    return result;
}

// @ 0x01080e70
void hkTransform_s00b6_5b10::setInverse(const hkTransform_s00b6_5b10& t)
{
    ((hkRotation_s010a6b50*)m)->setTranspose_01081550(*(const hkRotation_s010a6b50*)t.m);
    hkVector4A_s0108_0e70 tr;
    tr.setNeg4(&t.m[12]);
    ((hkVector4A_s0108_0e70*)&m[12])->setRotatedDir(m, tr);
    m[15] = 0.0f;
}

// @ 0x01080ef0
void hkTransform_s00b6_5b10::setMul(const hkTransform_s00b6_5b10& A, const hkTransform_s00b6_5b10& B)
{
    hkMatrixFpu::rotateColumns(*this, A, B);
    m_translation.add4(A.m_translation);
}

// @ 0x010810f0
void hkTransform_s00b6_5b10::setMulInverseMul(const hkTransform_s00b6_5b10& A, const hkTransform_s00b6_5b10& B)
{
    hkMatrixFpu::rotateInversePoints(reinterpret_cast<const hkMatrixFpu::Rotation&>(A), &B.m_col0, 3, &m_col0);

    hkMatrixFpu::Vector d;
    hkFpu::setSub4<hkVector4_s00b6_5b10>(d, B.m_translation, A.m_translation);
    hkMatrixFpu::setRotatedInverseDir(m_translation, reinterpret_cast<const hkMatrixFpu::Rotation&>(A), d);
}

// @ 0x010812b0
__declspec(noinline) hkSbBool hkVector4_s00b6_5b10::isOk3() const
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
hkSbBool hkVector4_s00b6_5b10::isNormalized3(float epsilon) const
{
    if (isOk3())
    {
        const float lengthSquared = x * x + y * y + z * z;
        hkSbBool result;
        if (fabsf(lengthSquared - 1.0f) < epsilon)
            result = hkSbBool(true);
        else
            result = hkSbBool(false);
        return result;
    }
    return false;
}

static inline void swapElements(float& a, float& b)
{
    const float old = b;
    b = a;
    a = old;
}

// @ 0x01081520
void hkInertiaMatrix::transpose()
{
    // rows and columns of the 3x4 storage change places
    swapElements(m_el[1], m_el[4]);
    swapElements(m_el[2], m_el[8]);
    swapElements(m_el[6], m_el[9]);
}

// @ 0x01081550
void hkRotation_s010a6b50::setTranspose(const hkRotation_s010a6b50& r)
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
hkSbBool hkInertiaMatrix::isApproximatelyEqual(const hkInertiaMatrix& m, hkReal_s0108_0450 eps) const
{
    return hkMatrixFpu::equals3(m_col0, m.m_col0, eps)
        && hkMatrixFpu::equals3(m_col1, m.m_col1, eps)
        && hkMatrixFpu::equals3(m_col2, m.m_col2, eps);
}

// @ 0x010817c0
void hkInertiaMatrix::setCrossSkewSymmetric(const hkVector4_s00b6_5b10& v)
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
hkResult hkInertiaMatrix::invert(hkReal_s0108_0450 epsilon)
{
    hkMatrixFpu::Vector r0, r1, r2;
    hkMatrixFpu::setCross(r0, getColumn(1), getColumn(2));
    hkMatrixFpu::setCross(r1, getColumn(2), getColumn(0));
    hkMatrixFpu::setCross(r2, getColumn(0), getColumn(1));
    const float determinant = hkMatrixFpu::dot3ByComponent(m_col0, r0);
    if (fabs(determinant) > epsilon * epsilon * epsilon)
    {
        const float determinantInverse = 1.0f / determinant;
        hkMatrixFpu::setMul4(m_col0, determinantInverse, r0);
        hkMatrixFpu::setMul4(m_col1, determinantInverse, r1);
        hkMatrixFpu::setMul4(m_col2, determinantInverse, r2);
        hkMatrixFpu::swap(m_col1(0), m_col0(1));
        hkMatrixFpu::swap(m_col2(0), m_col0(2));
        hkMatrixFpu::swap(m_col2(1), m_col1(2));
        return HK_SUCCESS;
    }
    return HK_FAILURE;
}

// @ 0x01081990
void hkInertiaMatrix::invertSymmetric()
{
    hkMatrixFpu::Vector r0, r1, r2;
    hkMatrixFpu::setCross(r0, getColumn(1), getColumn(2));
    hkMatrixFpu::setCross(r1, getColumn(2), getColumn(0));
    hkMatrixFpu::setCross(r2, getColumn(0), getColumn(1));
    float determinant = hkMatrixFpu::dot3(getColumn(0), r0);
    const float smallest = 1.69406589e-21f;
    determinant = hkMatrixFpu::max2(smallest, determinant);
    const float determinantInverse = 1.0f / determinant;
    hkMatrixFpu::setMul4(m_col0, determinantInverse, r0);
    hkMatrixFpu::setMul4(m_col1, determinantInverse, r1);
    hkMatrixFpu::setMul4(m_col2, determinantInverse, r2);
}

// @ 0x01081ad0
void hkInertiaMatrix::add(const hkInertiaMatrix& m)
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
void hkInertiaMatrix::sub(const hkInertiaMatrix& m)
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
void hkInertiaMatrix::mul(hkReal_s0108_0450 scale)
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

// hkVector4 as an indexed vector: retail keeps each `w = 0` store after the x, y and z stores, as operator()(3) does.
struct hkVector4Indexed_s0108_1c30
{
    union { float v[4]; struct { float x, y, z, w; }; };
    __forceinline float& operator()(int i) { return v[i]; }
};
static __forceinline void hkCopy3_01081c30(hkVector4A_s0108_0e70& column, const float* a)
{
    column.x = a[0];
    column.y = a[1];
    column.z = a[2];
}
// out = c * v (rotation only, w = 0)
static __forceinline void hkSetRotatedDir_01081c30(hkVector4Indexed_s0108_1c30& out, const hkVector4A_s0108_0e70* c, const float* v)
{
    const float x = v[0], y = v[1], z = v[2];
    out.x = c[2].x * z + c[1].x * y + c[0].x * x;
    out.y = c[2].y * z + c[1].y * y + c[0].y * x;
    out.z = c[2].z * z + c[1].z * y + c[0].z * x;
    out(3) = 0.0f;
}

// @ 0x01081c30
extern "C" void hkMatrix3_setMulMat3Mat3(hkInertiaMatrix* out, const hkInertiaMatrix* a, const hkInertiaMatrix* b)
{
    hkVector4A_s0108_0e70 columns[3];
    columns[0].x = a->m_el[0];
    columns[0].y = a->m_el[1];
    columns[0].z = a->m_el[2];
    hkCopy3_01081c30(columns[1], &a->m_el[4]);
    hkCopy3_01081c30(columns[2], &a->m_el[8]);

    hkVector4Indexed_s0108_1c30* outColumns = (hkVector4Indexed_s0108_1c30*)out->m_el;
    hkSetRotatedDir_01081c30(outColumns[0], columns, &b->m_el[0]);
    hkSetRotatedDir_01081c30(outColumns[1], columns, &b->m_el[4]);
    hkSetRotatedDir_01081c30(outColumns[2], columns, &b->m_el[8]);
}

// @ 0x01082130  (placed before setMul/setMulInverse so cl does not know their register use: retail's caller reloads ecx)
void hkInertiaMatrix::changeBasis(const hkRotation_s010a6b50& r)
{
    // this = r * this * inverse(r): tmp = this * inverse(r); this = r * tmp
    struct __declspec(align(16)) AlignedRotation : hkRotation_s010a6b50 {};
    AlignedRotation tmp;
    tmp.setMulInverse(*this, r);
    setMul(r, tmp);
}

// @ 0x01081db0
void hkInertiaMatrix::setMul(const hkInertiaMatrix& a, const hkInertiaMatrix& b)
{
    hkVector4A_s0108_0e70 columns[3];
    columns[0].x = a.m_el[0];
    columns[0].y = a.m_el[1];
    columns[0].z = a.m_el[2];
    hkCopy3_01081c30(columns[1], &a.m_el[4]);
    hkCopy3_01081c30(columns[2], &a.m_el[8]);

    hkVector4Indexed_s0108_1c30* outColumns = (hkVector4Indexed_s0108_1c30*)m_el;
    hkSetRotatedDir_01081c30(outColumns[0], columns, &b.m_el[0]);
    hkSetRotatedDir_01081c30(outColumns[1], columns, &b.m_el[4]);
    hkSetRotatedDir_01081c30(outColumns[2], columns, &b.m_el[8]);
}

// out = c * v (rotation only, w = 0), with the vector in memory as an indexed one
struct __declspec(align(16)) hkVector4AIndexed_s0108_1f20
{
    union { float v[4]; struct { float x, y, z, w; }; };
    __forceinline float& operator()(int i) { return v[i]; }
    __forceinline const float& operator()(int i) const { return v[i]; }
};
static __forceinline void hkSetRotatedDir_01081f20(hkVector4Indexed_s0108_1c30& out, const hkVector4A_s0108_0e70& c0, const hkVector4A_s0108_0e70& c1, const hkVector4A_s0108_0e70& c2, const hkVector4AIndexed_s0108_1f20& v)
{
    out(0) = v(0) * c0.x + v(1) * c1.x + v(2) * c2.x;
    out(1) = v(0) * c0.y + v(1) * c1.y + v(2) * c2.y;
    out(2) = v(0) * c0.z + v(1) * c1.z + v(2) * c2.z;
    out(3) = 0.0f;
}

// @ 0x01081f20
void hkRotation_s010a6b50::setMulInverse(const hkInertiaMatrix& a, const hkRotation_s010a6b50& b)
{
    hkVector4A_s0108_0e70 columns[3];
    hkVector4AIndexed_s0108_1f20 rows[3];   // transpose of b
    rows[0](0) = b.m_el[0];
    rows[1](1) = b.m_el[5];
    rows[2](2) = b.m_el[10];
    rows[0](1) = b.m_el[4];
    rows[1](0) = b.m_el[1];
    rows[0](2) = b.m_el[8];
    rows[2](0) = b.m_el[2];
    rows[1](2) = b.m_el[9];
    rows[2](1) = b.m_el[6];
    columns[0].x = a.m_el[0];
    columns[0].y = a.m_el[1];
    columns[0].z = a.m_el[2];
    columns[1].x = a.m_el[4];
    columns[1].y = a.m_el[5];
    columns[1].z = a.m_el[6];
    columns[2].x = a.m_el[8];
    columns[2].y = a.m_el[9];
    columns[2].z = a.m_el[10];

    hkVector4Indexed_s0108_1c30* outColumns = (hkVector4Indexed_s0108_1c30*)m_el;
    hkSetRotatedDir_01081f20(outColumns[0], columns[0], columns[1], columns[2], rows[0]);
    hkSetRotatedDir_01081f20(outColumns[1], columns[0], columns[1], columns[2], rows[1]);
    hkSetRotatedDir_01081f20(outColumns[2], columns[0], columns[1], columns[2], rows[2]);
}

// @ 0x010820b0
void hkInertiaMatrix::mul(const hkInertiaMatrix& m)
{
    __declspec(align(16)) hkInertiaMatrix tmp;
    tmp.setMul(*this, m);
    for (int i = 0; i < 12; ++i)
        m_el[i] = tmp.m_el[i];
}

// @ 0x01082160
float hkMath::acos(float x)
{
    // |x| >= 1 (or NaN) never reaches the CRT: acos(1) = 0 and the clamped result for the rest is pi.
    if (fabsf(x) >= 1.0f)
    {
        if (x > 0.0f)
            return 0.0f;
        return 3.14159274101257324f;
    }
    return (float)::acos(x);
}

// @ 0x010821a0
__declspec(noinline) void hkQuaternionOps::normalize()
{
    // X87-PRECISION: the squared length and the reciprocal square root stay on the x87 stack.
    const float w = m_vec[3];
    const float z = m_vec[2];
    const float y = m_vec[1];
    const float x = m_vec[0];
    const float lengthSquared = ((x * x + y * y) + z * z) + w * w;
    const float inverseLength = lengthSquared != 0.0f ? 1.0f / static_cast<float>(sqrt(lengthSquared)) : 0.0f;
    m_vec[0] = inverseLength * m_vec[0];
    m_vec[1] = inverseLength * m_vec[1];
    m_vec[2] = inverseLength * m_vec[2];
    m_vec[3] = inverseLength * m_vec[3];
}

static __forceinline void hkSetCross_01082210(hkMatrixFpu::Vector& out, const float* a, const float* b)
{
    const float nx = a[1] * b[2] - a[2] * b[1];
    const float ny = a[2] * b[0] - a[0] * b[2];
    const float nz = a[0] * b[1] - a[1] * b[0];
    out(0) = nx;
    out(1) = ny;
    out(2) = nz;
    out(3) = 0.0f;
}
static __forceinline void hkAddMul4_01082210(hkMatrixFpu::Vector& out, float s, const float* a)
{
    out(0) += s * a[0];
    out(1) += s * a[1];
    out(2) += s * a[2];
    out(3) += s * a[3];
}
static __forceinline float hkDot3_01082210(const float* a, const float* b)
{
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}

// @ 0x01082210
void hkQuaternionOps::setMul(const hkQuaternionOps& a, const hkQuaternionOps& b)
{
    // imaginary part: a x b + a.w * b + b.w * a
    hkMatrixFpu::Vector imag;
    hkSetCross_01082210(imag, a.m_vec, b.m_vec);
    hkAddMul4_01082210(imag, a.m_vec[3], b.m_vec);
    hkAddMul4_01082210(imag, b.m_vec[3], a.m_vec);

    const float real = a.m_vec[3] * b.m_vec[3] - hkDot3_01082210(a.m_vec, b.m_vec);
    m_vec[0] = imag.x;
    m_vec[1] = imag.y;
    m_vec[2] = imag.z;
    m_vec[3] = imag.w;
    ((hkVector4_s00b6_5b10&)m_vec)(3) = real;
}

// @ 0x01082310
void hkQuaternionOps::setAxisAngle(const hkVector4_s00b6_5b10& axis, hkReal angle)
{
    // X87-PRECISION: the half-angle and its sine stay on the x87 stack.
    float halfAngle = angle * 0.5f;
    float sinHalfAngle = static_cast<float>(sin(halfAngle));
    m_vec[0] = sinHalfAngle * axis.x;
    m_vec[1] = sinHalfAngle * axis.y;
    m_vec[2] = sinHalfAngle * axis.z;
    // Preserve the retail write of the scaled fourth component before assigning the cosine.
    static_cast<volatile float&>(m_vec[3]) = sinHalfAngle * axis.w;
    static_cast<volatile float&>(m_vec[3]) = static_cast<float>(cos(halfAngle));
}

// @ 0x01082590
__declspec(noinline) void hkBaseRef::addReference()
{
    if (m_memSizeAndFlags != 0)
        m_referenceCount = (uint16_t)(m_referenceCount + 1);
}

// @ 0x01082df0
void hkWorld_registerContactMgrFactories(hkWorld_s00ae_f610* world, hkCollisionDispatcher_s0108_2350* d)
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

// ---- items of slice s010840e0 begin (hkWorld constructor, complete but not byte-exact); types carry the _s0108_40e0 suffix
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall InitializeCriticalSectionAndSpinCount(void* cs, unsigned long spin);

typedef uint16_t hkUint16_s0108_40e0;
typedef uint8_t hkUint8_s0108_40e0;
typedef int8_t hkInt8_s0108_40e0;

#define HK_REAL_EPSILON_s0108_40e0 1.192092896e-07f
#define HK_REAL_MAX_s0108_40e0 3.40282e+38f

enum
{
    HK_MEMORY_CLASS_BASE_s0108_40e0 = 0x5,         // (coined: class of the 0x2c thread-memory request)
    HK_MEMORY_CLASS_CDINFO_s0108_40e0 = 0xc,
    HK_MEMORY_CLASS_SIMULATION_s0108_40e0 = 0x12,
    HK_MEMORY_CLASS_COLLIDE_s0108_40e0 = 0x1c,
    HK_MEMORY_CLASS_BROAD_PHASE_s0108_40e0 = 0x1e,
    HK_MEMORY_CLASS_CONTACT_s0108_40e0 = 0x1f,
    HK_MEMORY_CLASS_AGENT_s0108_40e0 = 0x24,
    HK_MEMORY_CLASS_ENTITY_s0108_40e0 = 0x2a,
    HK_MEMORY_CLASS_WORLD_OPERATION_s0108_40e0 = 0x2c,
    HK_MEMORY_CLASS_ISLAND_s0108_40e0 = 0x2f,
};

class hkBool_s0108_40e0
{
public:
    hkBool_s0108_40e0() {}
    hkBool_s0108_40e0(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
    char m_bool;
};

// ---------------------------------------------------------------------------------------------- memory
// hkMemory_s0108_40e0::getInstance() (0x016e4178); vtable slot 4 = allocateChunk(nbytes, class), slot 6 is the refill
// of an empty thread-memory free-list row.


// Per-thread free lists, one row per 8-byte size class.
class hkThreadMemory_s0108_40e0
{ public:
    struct Elem { Elem* m_next; };
    uint32_t m_pad0[0xe];
    Elem*    m_freeListHead[17];    // +0x38
    int      m_freeListCount[17];   // +0x7c

    static hkThreadMemory_s0108_40e0* getInstance() { return (hkThreadMemory_s0108_40e0*)TlsGetValue(g_hkThreadMemoryTlsIndex); }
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
        return hkMemory::s_instance->allocateChunkByRow(row, cls);
    }
};

class hkReferencedObject_s0108_40e0
{
public:
    hkReferencedObject_s0108_40e0() { m_referenceCount = 1; }
    virtual ~hkReferencedObject_s0108_40e0() {}
    virtual void calcStatistics(void* collector) const;

    void addReference()
    {
        if (m_memSizeAndFlags != 0)
            m_referenceCount++;
    }
    void removeReference()
    {
        if (m_memSizeAndFlags != 0)
        {
            m_referenceCount--;
            if (m_referenceCount == 0)
                delete this;
        }
    }
    void operator delete(void*) {}

    hkUint16_s0108_40e0 m_memSizeAndFlags;     // +0x4
    short    m_referenceCount;      // +0x6
};

// HK_DECLARE_CLASS_ALLOCATOR(cls): the size is stored into the new object, so cl drops the null check.
#define HK_DECLARE_CLASS_ALLOCATOR(CLS) \
    void* operator new(size_t nbytes) \
    { \
        hkReferencedObject_s0108_40e0* b = static_cast<hkReferencedObject_s0108_40e0*>(hkMemory::s_instance->allocateChunk((int)nbytes, CLS)); \
        b->m_memSizeAndFlags = (hkUint16_s0108_40e0)nbytes; \
        return b; \
    } \
    void operator delete(void*) {}

// HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(cls)
#define HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(CLS) \
    void* operator new(size_t nbytes) throw() { return hkMemory::s_instance->allocateChunk((int)nbytes, CLS); } \
    void operator delete(void*) {}

template <typename T>
class hkArray_s0108_40e0
{ public:
    T*  m_data;
    int m_size;
    int m_capacityAndFlags;

    hkArray_s0108_40e0() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
    void pushBack(const T& t);
};


template <typename T>
inline void hkArray_s0108_40e0<T>::pushBack(const T& t)
{
    if (m_size == (m_capacityAndFlags & 0x3fffffff))
        hkArrayUtil_s0107::_reserveMore(this, sizeof(T));
    m_data[m_size] = t;
    m_size++;
}

struct __declspec(align(16)) hkVector4_s0108_40e0
{
    float x, y, z, w;
    hkVector4_s0108_40e0() {}
    __forceinline void operator=(const hkVector4_s0108_40e0& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline hkReal length3(const hkVector4_s0108_40e0& v)
{
    const hkReal lengthSquared = v.x * v.x + v.y * v.y + v.z * v.z;
    _ReadWriteBarrier();               // the original takes the root in a statement of its own
    return (hkReal)sqrt(lengthSquared);
}

// Stores one value. The single pass makes cl keep the operands in registers of their own, as the original has them.
template <class T> static __forceinline void hkStore(T* to, T value)
{
    for (int i = 0; i < 1; i++)
        to[i] = value;
}
static __forceinline void hkStoreFlag(hkBool_s0108_40e0& flag, bool value) { hkStore(&flag.m_bool, (char)value); }

// an enum value and a comparison's result, handed on by reference like Havok's hkEnum and hkBool
struct hkEnumValue_s0108_40e0
{
    int m_value;
    const int& m_reference;
    __forceinline hkEnumValue_s0108_40e0(int value) : m_value(value), m_reference(m_value) {}
};
struct hkComparison_s0108_40e0
{
    char m_value;
    const char& m_reference;
    __forceinline hkComparison_s0108_40e0(bool value) : m_value(value), m_reference(m_value) {}
};
static __forceinline hkComparison_s0108_40e0 hkDiffers(const signed char& stored, const hkEnumValue_s0108_40e0& value)
{
    return hkComparison_s0108_40e0(stored != (signed char)value.m_reference);
}

// ---------------------------------------------------------------------------------------------- errors
class hkOstream_s0108_40e0
{
public:
    hkOstream_s0108_40e0(void* buffer, int bufferSize, hkBool_s0108_40e0 isString);   // 0x0107ef80
    virtual ~hkOstream_s0108_40e0();                                       // 0x0107efd0
    hkOstream_s0108_40e0& operator<<(const char* s);                       // 0x0107ee30
    hkOstream_s0108_40e0& operator<<(int i);                               // 0x0107ee80
    hkOstream_s0108_40e0& operator<<(unsigned int u);                      // 0x0107eed0
    uint32_t m_memSizeAndReferenceCount;
    uint32_t m_writer;
};

class hkError_s0108_40e0
{
public:
    enum Message { MESSAGE_REPORT, MESSAGE_WARNING, MESSAGE_ASSERT, MESSAGE_ERROR };
    virtual void v0();
    virtual void v1();
    virtual int  message(int type, int id, const char* description, const char* file, int line);
    virtual void setEnabled(int id, hkBool_s0108_40e0 enabled);
    static hkError_s0108_40e0* s_instance;     // 0x016e4184
};

// ---------------------------------------------------------------------------------------------- cinfo
class hkAabb_s0108_40e0 { public: hkVector4_s0108_40e0 m_min; hkVector4_s0108_40e0 m_max; };
class hkCollisionFilter_s0108_40e0;
class hkWorldMemoryWatchDog_s0108_40e0;

class hkWorldCinfo_s0108_40e0                         // 0xa0 (Spore's Havok reflection data)
{ public:
    enum SimulationType
    {
        SIMULATION_TYPE_INVALID, SIMULATION_TYPE_DISCRETE, SIMULATION_TYPE_ASYNCHRONOUS, SIMULATION_TYPE_HALFSTEP,
        SIMULATION_TYPE_CONTINUOUS, SIMULATION_TYPE_CONTINUOUS_HALFSTEP, SIMULATION_TYPE_CONTINUOUS_ONE_THIRD_STEP,
        SIMULATION_TYPE_BACKSTEP_SIMPLE, SIMULATION_TYPE_BACKSTEP_NON_PENETRATING, SIMULATION_TYPE_MULTITHREADED
    };
    enum ContactPointGeneration { CONTACT_POINT_ACCEPT_ALWAYS, CONTACT_POINT_REJECT_DUBIOUS, CONTACT_POINT_REJECT_MANY };
    enum BroadPhaseBorderBehaviour { BROADPHASE_BORDER_ASSERT, BROADPHASE_BORDER_FIX_ENTITY, BROADPHASE_BORDER_REMOVE_ENTITY, BROADPHASE_BORDER_DO_NOTHING };

    uint32_t   m_vtbl;                                  // +0x00 hkReferencedObject_s0108_40e0
    uint32_t   m_memSizeAndRefCount;                    // +0x04
    uint32_t   m_pad8[2];
    hkVector4_s0108_40e0  m_gravity;                               // +0x10
    int        m_broadPhaseQuerySize;                   // +0x20
    hkReal     m_contactRestingVelocity;                // +0x24
    hkInt8_s0108_40e0     m_broadPhaseBorderBehaviour;             // +0x28
    hkInt8_s0108_40e0     m_pad29[7];
    hkAabb_s0108_40e0     m_broadPhaseWorldAabb;                   // +0x30
    hkReal     m_collisionTolerance;                    // +0x50
    hkCollisionFilter_s0108_40e0* m_collisionFilter;               // +0x54
    hkReal     m_expectedMaxLinearVelocity;             // +0x58
    hkReal     m_expectedMinPsiDeltaTime;               // +0x5c
    hkWorldMemoryWatchDog_s0108_40e0* m_memoryWatchDog;            // +0x60
    int        m_broadPhaseNumMarkers;                  // +0x64
    hkInt8_s0108_40e0     m_contactPointGeneration;                // +0x68
    hkInt8_s0108_40e0     m_pad69[3];
    hkReal     m_solverTau;                             // +0x6c
    hkReal     m_solverDamp;                            // +0x70
    int        m_solverIterations;                      // +0x74
    uint32_t   m_unusedPadding;                         // +0x78
    hkReal     m_iterativeLinearCastEarlyOutDistance;   // +0x7c
    int        m_iterativeLinearCastMaxIterations;      // +0x80
    hkReal     m_highFrequencyDeactivationPeriod;       // +0x84
    hkReal     m_lowFrequencyDeactivationPeriod;        // +0x88
    hkBool_s0108_40e0     m_shouldActivateOnRigidBodyTransformChange;  // +0x8c
    hkInt8_s0108_40e0     m_pad8d[3];
    hkReal     m_toiCollisionResponseRotateNormal;      // +0x90
    hkBool_s0108_40e0     m_enableDeactivation;                    // +0x94
    hkInt8_s0108_40e0     m_simulationType;                        // +0x95 (hkEnum<SimulationType, hkInt8_s0108_40e0>)
    hkBool_s0108_40e0     m_enableSimulationIslands;               // +0x96
    hkBool_s0108_40e0     m_processActionsInSingleThread;          // +0x97
    hkBool_s0108_40e0     m_synchronizeFrameAndPhysicsTime;        // +0x98
};

// ---------------------------------------------------------------------------------------------- solver info
class hkStepInfo_s0108_40e0 { public: hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };

struct hkSolverInfo_s0108_2350                         // 0x140 (dev PDB)
{
    enum { DEACTIVATION_CLASSES_END = 6 };
    struct DeactivationInfo                 // 0x20
    {
        hkReal m_linearVelocityThresholdInv;
        hkReal m_angularVelocityThresholdInv;
        hkReal m_slowObjectVelocityMultiplier;
        hkReal m_relativeSleepVelocityThreshold;
        int m_stepsToDeactivate;           // (unsigned in the 2008 PDB; converted with a signed _ftol2 here)
        unsigned int m_padding[3];
    };
    hkReal    m_one;                        // +0x00
    hkReal    m_tau;
    hkReal    m_damping;
    hkReal    m_frictionTau;
    hkVector4_s0108_40e0 m_globalAccelerationPerSubStep;
    hkVector4_s0108_40e0 m_globalAccelerationPerStep;
    hkVector4_s0108_40e0 m_integrateVelocityFactor;
    hkVector4_s0108_40e0 m_invIntegrateVelocityFactor;
    hkReal    m_dampDivTau;
    hkReal    m_tauDivDamp;
    hkReal    m_dampDivFrictionTau;
    hkReal    m_frictionTauDivDamp;
    hkReal    m_contactRestingVelocity;     // +0x60
    DeactivationInfo m_deactivationInfo[DEACTIVATION_CLASSES_END];  // +0x64
    hkReal    m_deltaTime;                  // +0x124
    hkReal    m_invDeltaTime;               // +0x128
    int       m_numSteps;                   // +0x12c
    hkReal    m_invNumSteps;                // +0x130

    void setTauAndDamping(hkReal tau, hkReal damping);      // 0x01082890
};

struct hkWorldDynamicsStepInfo_s0108_40e0 { hkStepInfo_s0108_40e0 m_stepInfo; hkSolverInfo_s0108_2350 m_solverInfo; };

// ---------------------------------------------------------------------------------------------- collide
class hkWorld_s0108_40e0;
class hkContactMgrFactory_s0108_40e0 : public hkReferencedObject_s0108_40e0 {};

struct hkCollisionQualityInfo_s0108_40e0 { uint32_t m_data[8]; };

class hkCollisionDispatcher_s0108_40e0 : public hkReferencedObject_s0108_40e0
{
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_AGENT_s0108_40e0)
    typedef void* (*CreateFunc)(void*, void*, void*, void*);
    struct InitCollisionQualityInfo         // 0x20
    {
        hkReal   m_gravityLength;
        hkReal   m_collisionTolerance;
        hkReal   m_minDeltaTime;
        hkReal   m_maxLinearVelocity;
        hkUint16_s0108_40e0 m_defaultConstraintPriority;
        hkUint16_s0108_40e0 m_toiConstraintPriority;
        hkUint16_s0108_40e0 m_toiHigherConstraintPriority;
        hkUint16_s0108_40e0 m_toiForcedConstraintPriority;
        hkBool_s0108_40e0   m_wantContinuousCollisionDetection;
        hkBool_s0108_40e0   m_enableNegativeManifoldTims;
        hkBool_s0108_40e0   m_enableNegativeToleranceToCreateNon4dContacts;
        uint32_t m_pad1c;
    };
    hkCollisionDispatcher_s0108_40e0(CreateFunc defaultCreationFunction, hkContactMgrFactory_s0108_40e0* defaultContactMgrFactory);  // 0x010cd700
    void initCollisionQualityInfo(InitCollisionQualityInfo& input);    // 0x010cd030
    void registerContactMgrFactory(hkContactMgrFactory_s0108_40e0* factory, int responseType)
    { ((hkCollisionDispatcher*)this)->registerContactMgrFactoryWithAll((hkpContactMgrFactory*)factory, responseType); }  // 0x010ccbd0

    hkCollisionQualityInfo_s0108_40e0* getCollisionQualityInfo(int index) { return &m_collisionQualityInfo[index]; }

    uint32_t m_data8[(0x1a50 - 8) / 4];
    hkCollisionQualityInfo_s0108_40e0 m_collisionQualityInfo[(0x1c28 - 0x1a50) / 0x20];  // +0x1a50
    uint32_t m_tail[(0x1c28 - 0x1a50) % 0x20 / 4];
};

void* hkNullAgent_createNullAgent(void*, void*, void*, void*);    // 0x010cd8d0

class hkSimpleConstraintContactMgrFactory_s0108_40e0 : public hkContactMgrFactory_s0108_40e0     // hkSimpleConstraintContactMgr::Factory
{
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_CONTACT_s0108_40e0)
    hkSimpleConstraintContactMgrFactory_s0108_40e0(hkWorld_s0108_40e0* world);   // 0x0108d850
    hkWorld_s0108_40e0* m_world;
};

class hkReactiveContactMgrFactory_s0108_40e0 : public hkContactMgrFactory_s0108_40e0   // hkReactiveContactMgr::Factory (coined)
{
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_CONTACT_s0108_40e0)
    hkReactiveContactMgrFactory_s0108_40e0(hkWorld_s0108_40e0* world);           // 0x0109e6a0
    hkWorld_s0108_40e0* m_world;
};

// hkNullContactMgrFactory_s0108_40e0 (0x10 bytes): a factory that is also the (shared) null contact manager it hands out
class hkContactMgr_s0108_40e0 : public hkReferencedObject_s0108_40e0 {};
class hkNullContactMgrFactory_s0108_40e0 : public hkContactMgrFactory_s0108_40e0, public hkContactMgr_s0108_40e0
{
public:
    HK_DECLARE_CLASS_ALLOCATOR(4)
    hkNullContactMgrFactory_s0108_40e0() {}
    virtual void* createContactMgr();
};

class hkCollidableCollidableFilter_s0108_40e0 { public: virtual ~hkCollidableCollidableFilter_s0108_40e0() {} };
class hkShapeCollectionFilter_s0108_40e0 { public: virtual ~hkShapeCollectionFilter_s0108_40e0() {} };
class hkRayShapeCollectionFilter_s0108_40e0 { public: virtual ~hkRayShapeCollectionFilter_s0108_40e0() {} };
class hkRayCollidableFilter_s0108_40e0 { public: virtual ~hkRayCollidableFilter_s0108_40e0() {} };

class hkCollisionFilter_s0108_40e0 : public hkReferencedObject_s0108_40e0, public hkCollidableCollidableFilter_s0108_40e0, public hkShapeCollectionFilter_s0108_40e0,
                          public hkRayShapeCollectionFilter_s0108_40e0, public hkRayCollidableFilter_s0108_40e0
{
};

class hkNullCollisionFilter_s0108_40e0 : public hkCollisionFilter_s0108_40e0       // 0x18
{
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_AGENT_s0108_40e0)
    hkNullCollisionFilter_s0108_40e0() {}
};

struct hkCollisionAgentConfig_s0108_40e0               // 0x8
{
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(HK_MEMORY_CLASS_COLLIDE_s0108_40e0)
    hkReal m_iterativeLinearCastEarlyOutDistance;
    int    m_iterativeLinearCastMaxIterations;
    hkCollisionAgentConfig_s0108_40e0() : m_iterativeLinearCastEarlyOutDistance(0.01f), m_iterativeLinearCastMaxIterations(20) {}
};

struct hkProcessCollisionInput_s0108_40e0              // 0x2c (dev PDB)
{
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(HK_MEMORY_CLASS_COLLIDE_s0108_40e0)
    hkCollisionDispatcher_s0108_40e0*   m_dispatcher;      // +0x00
    hkShapeCollectionFilter_s0108_40e0* m_filter;          // +0x04
    hkReal                   m_tolerance;       // +0x08
    hkBool_s0108_40e0                   m_createPredictiveAgents;   // +0x0c
    hkStepInfo_s0108_40e0               m_stepInfo;        // +0x10
    hkCollisionAgentConfig_s0108_40e0*  m_config;          // +0x20
    void*                    m_dynamicsInfo;    // +0x24
    hkCollisionQualityInfo_s0108_40e0*  m_collisionQualityInfo;     // +0x28
};

// ---------------------------------------------------------------------------------------------- broad phase
class hkBroadPhase_s0108_40e0;
extern hkBroadPhase_s0108_40e0* (*hkBroadPhase_s_createSweepAndPruneBroadPhaseFunction)(const hkVector4_s0108_40e0& worldMin, const hkVector4_s0108_40e0& worldMax, int numMarkers);  // 0x015ba370

class hkBroadPhaseListener_s0108_40e0 : public hkReferencedObject_s0108_40e0 {};

class hkTypedBroadPhaseDispatcher_s0108_40e0
{
public:
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(HK_MEMORY_CLASS_AGENT_s0108_40e0)
    hkTypedBroadPhaseDispatcher_s0108_40e0();          // 0x010cc4c0
    virtual ~hkTypedBroadPhaseDispatcher_s0108_40e0();
    __forceinline void setBroadPhaseListener(hkBroadPhaseListener_s0108_40e0* listener, int typeA, int typeB)
    {
        for (int type = typeA; type <= typeA; ++type)
            m_broadPhaseListeners[type][typeB] = listener;
    }
    hkBroadPhaseListener_s0108_40e0* m_broadPhaseListeners[8][8];      // +0x04
};

enum { BROAD_PHASE_INVALID_s0108_40e0, BROAD_PHASE_ENTITY_s0108_40e0, BROAD_PHASE_PHANTOM_s0108_40e0, BROAD_PHASE_BORDER_s0108_40e0 };

class hkPhantomBroadPhaseListener_s0108_40e0 : public hkBroadPhaseListener_s0108_40e0
{
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_BROAD_PHASE_s0108_40e0)
    hkPhantomBroadPhaseListener_s0108_40e0() {}
    virtual void addCollisionPair();
};

class hkEntityEntityBroadPhaseListener_s0108_40e0 : public hkBroadPhaseListener_s0108_40e0
{
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_BROAD_PHASE_s0108_40e0)
    hkEntityEntityBroadPhaseListener_s0108_40e0(hkWorld_s0108_40e0* world);       // 0x010a3760
    hkWorld_s0108_40e0* m_world;
};

class hkBroadPhaseBorderListener_s0108_40e0 : public hkBroadPhaseListener_s0108_40e0
{
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_BROAD_PHASE_s0108_40e0)
    hkBroadPhaseBorderListener_s0108_40e0() {}
    virtual void addCollisionPair();
};

class hkBroadPhaseBorder_s0108_40e0 : public hkReferencedObject_s0108_40e0
{
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_CDINFO_s0108_40e0)
    hkBroadPhaseBorder_s0108_40e0(hkWorld_s0108_40e0* world, hkWorldCinfo_s0108_40e0::BroadPhaseBorderBehaviour type);   // 0x010a2db0
    uint32_t m_data[10];
};

// ---------------------------------------------------------------------------------------------- simulation
class hkSimulation_s0108_40e0 : public hkReferencedObject_s0108_40e0          // 0xc
{
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_SIMULATION_s0108_40e0)
    hkSimulation_s0108_40e0() {}
    virtual void step();
    hkWorld_s0108_40e0* m_world;                       // +0x08
};

class hkAsynchronousSimulation_s0108_40e0 : public hkSimulation_s0108_40e0    // 0x10 (coined)
{
public:
    hkAsynchronousSimulation_s0108_40e0() { m_synchronizeFrameAndPhysicsTime = true; }
    virtual void step();
    hkBool_s0108_40e0 m_synchronizeFrameAndPhysicsTime;    // +0x0c
};

class hkHalfstepSimulation_s0108_40e0 : public hkAsynchronousSimulation_s0108_40e0   // 0x14
{
public:
    hkHalfstepSimulation_s0108_40e0();                 // 0x010a32a0
    uint32_t m_pad10;
};

class hkContinuousSimulation_s0108_40e0 : public hkAsynchronousSimulation_s0108_40e0  // 0x2c
{
public:
    hkContinuousSimulation_s0108_40e0(int toiType);    // 0x010f19b0 (argument name coined)
    uint32_t m_data[7];
};

class hkBackstepSimulation_s0108_40e0 : public hkContinuousSimulation_s0108_40e0     // 0x30
{
public:
    enum BackstepMode { SIMPLE, NON_PENETRATING };
    hkBackstepSimulation_s0108_40e0(BackstepMode mode) : hkContinuousSimulation_s0108_40e0(1) { m_backsteppingMode = mode; }
    virtual void step();
    BackstepMode m_backsteppingMode;        // +0x2c
};

class hkMultiThreadedSimulation_s0108_40e0 : public hkContinuousSimulation_s0108_40e0 // 0x240
{
public:
    hkMultiThreadedSimulation_s0108_40e0(hkWorld_s0108_40e0* world);  // 0x0109c940
    uint32_t m_data2[0x85];
};

class hkCriticalSection_s0108_40e0                     // 0x20 (dev PDB)
{
public:
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(HK_MEMORY_CLASS_SIMULATION_s0108_40e0)
    hkCriticalSection_s0108_40e0(int spinCount) { InitializeCriticalSectionAndSpinCount(&m_section, spinCount); }
    uint32_t m_section[6];
    uint64_t m_currentThread;
};

class hkMultiThreadLock_s0108_40e0                     // 0x8 (dev PDB)
{
public:
    hkMultiThreadLock_s0108_40e0() : m_threadId(0xffffffd1), m_lockCount(0) {}
    void disableChecks();                   // 0x0109c230 (name from 6.x)
    unsigned int m_threadId;
    int          m_lockCount;
};

// ---------------------------------------------------------------------------------------------- world objects
class hkWorldOperationQueue_s0108_40e0
{
public:
    void* operator new(size_t nbytes) throw()
    {
        return hkThreadMemory_s0108_40e0::getInstance()->allocateChunkConstSize((int)nbytes, HK_MEMORY_CLASS_WORLD_OPERATION_s0108_40e0);
    }
    void operator delete(void*) {}
    hkWorldOperationQueue_s0108_40e0(hkWorld_s0108_40e0* world);  // 0x0109b3e0
    uint32_t m_data[11];
};

class hkSimulationIsland_s0108_40e0 : public hkReferencedObject_s0108_40e0   // 0x74
{
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_ISLAND_s0108_40e0)
    hkSimulationIsland_s0108_40e0(hkWorld_s0108_40e0* world);     // 0x010a2810
    uint32_t m_pad8[6];
    hkUint16_s0108_40e0 m_storageIndex;                // +0x20
    hkUint16_s0108_40e0 m_dirtyListIndex;              // +0x22
    hkUint8_s0108_40e0  m_highFrequencyDeactivationCounter;
    hkUint8_s0108_40e0  m_lowFrequencyDeactivationCounter;
    hkBool_s0108_40e0   m_splitCheckRequested;
    hkBool_s0108_40e0   m_actionListCleanupNeeded;
    hkBool_s0108_40e0   m_active;                      // +0x28
    hkBool_s0108_40e0   m_isInActiveIslandsArray;      // +0x29
    hkUint8_s0108_40e0  m_pad2a[0x74 - 0x2a];
};

class __declspec(align(16)) hkRigidBodyCinfo_s0108_40e0   // 0xc0
{
public:
    hkRigidBodyCinfo_s0108_40e0();                     // 0x01087ed0
    uint32_t m_pad0[0x24];
    hkReal   m_mass;                        // +0x90
    uint32_t m_pad94[7];
    hkInt8_s0108_40e0   m_motionType;                  // +0xb0
    hkInt8_s0108_40e0   m_padb1[15];
};

class hkWorldObject_s0108_40e0 : public hkReferencedObject_s0108_40e0
{
public:
    void removeReference();                 // 0x0109ae60
};
class hkEntity_s0108_40e0 : public hkWorldObject_s0108_40e0 {};
class hkRigidBody_s0108_40e0 : public hkEntity_s0108_40e0
{
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_ENTITY_s0108_40e0)
    hkRigidBody_s0108_40e0(const hkRigidBodyCinfo_s0108_40e0& info);  // 0x010878b0
    uint32_t m_data[(0xd0 - 8) / 4];
};
enum hkEntityActivation_s0108_40e0 { HK_ENTITY_ACTIVATION_DO_NOT_ACTIVATE_s0108_40e0, HK_ENTITY_ACTIVATION_DO_ACTIVATE_s0108_40e0 };
enum { MOTION_FIXED_s0108_40e0 = 7 };

class hkWorldMaintenanceMgr_s0108_40e0 : public hkReferencedObject_s0108_40e0
{
public:
    virtual void init(hkWorld_s0108_40e0* world);
};
class hkDefaultWorldMaintenanceMgr_s0108_40e0 : public hkWorldMaintenanceMgr_s0108_40e0
{
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_SIMULATION_s0108_40e0)
    hkDefaultWorldMaintenanceMgr_s0108_40e0();         // 0x010a2910
    uint32_t m_pad8[2];
};

class hkWorldMemoryWatchDog_s0108_40e0 : public hkReferencedObject_s0108_40e0 {};
class hkPhantom_s0108_40e0;

// ---------------------------------------------------------------------------------------------- hkWorld_s0108_40e0
class hkWorld_s0108_40e0 : public hkReferencedObject_s0108_40e0   // 0x2f0 (dev PDB)
{
public:
    hkWorld_s0108_40e0(const hkWorldCinfo_s0108_40e0& info, unsigned int sdkVersion);
    hkEntity_s0108_40e0* addEntity(hkEntity_s0108_40e0* entity, hkEntityActivation_s0108_40e0 initialActivationState);   // 0x01082ee0

    hkSimulation_s0108_40e0*                     m_simulation;                 // +0x08
    hkReal                            m_currentTime;                // +0x0c
    hkReal                            m_timeOfNextFrame;            // +0x10 (dev name)
    hkReal                            m_timeOfLastPsi;              // +0x14
    hkReal                            m_timeOfNextPsi;              // +0x18
    uint32_t                          m_pad1c;
    hkVector4_s0108_40e0                         m_gravity;                    // +0x20
    hkSimulationIsland_s0108_40e0*               m_fixedIsland;                // +0x30
    hkRigidBody_s0108_40e0*                      m_fixedRigidBody;             // +0x34
    hkArray_s0108_40e0<hkSimulationIsland_s0108_40e0*>      m_activeSimulationIslands;    // +0x38
    hkArray_s0108_40e0<hkSimulationIsland_s0108_40e0*>      m_inactiveSimulationIslands;  // +0x44
    hkArray_s0108_40e0<hkSimulationIsland_s0108_40e0*>      m_dirtySimulationIslands;     // +0x50
    hkWorldMaintenanceMgr_s0108_40e0*            m_maintenanceMgr;             // +0x5c
    hkWorldMemoryWatchDog_s0108_40e0*            m_memoryWatchDog;             // +0x60
    hkBroadPhase_s0108_40e0*                     m_broadPhase;                 // +0x64
    hkTypedBroadPhaseDispatcher_s0108_40e0*      m_broadPhaseDispatcher;       // +0x68
    hkPhantomBroadPhaseListener_s0108_40e0*      m_phantomBroadPhaseListener;  // +0x6c
    hkEntityEntityBroadPhaseListener_s0108_40e0* m_entityEntityBroadPhaseListener;   // +0x70
    hkBroadPhaseBorderListener_s0108_40e0*       m_broadPhaseBorderListener;   // +0x74
    hkProcessCollisionInput_s0108_40e0*          m_collisionInput;             // +0x78
    hkCollisionFilter_s0108_40e0*                m_collisionFilter;            // +0x7c
    hkCollisionDispatcher_s0108_40e0*            m_collisionDispatcher;        // +0x80
    hkWorldOperationQueue_s0108_40e0*            m_pendingOperations;          // +0x84
    int                               m_pendingOperationsCount;     // +0x88
    int                               m_lockCount;                  // +0x8c
    int                               m_lockCountForPhantoms;       // +0x90
    hkBool_s0108_40e0                            m_blockExecutingPendingOperations;  // +0x94
    hkBool_s0108_40e0                            m_criticalOperationsAllowed;  // +0x95
    void*                             m_pendingOperationQueues;     // +0x98
    int                               m_pendingOperationQueueCount; // +0x9c
    hkMultiThreadLock_s0108_40e0                 m_multiThreadLock;            // +0xa0
    hkBool_s0108_40e0                            m_processActionsInSingleThread;     // +0xa8
    hkCriticalSection_s0108_40e0*                m_modifyConstraintCriticalSection;  // +0xac
    hkCriticalSection_s0108_40e0*                m_worldLock;                  // +0xb0
    hkBool_s0108_40e0                            m_wantSimulationIslands;      // +0xb4
    hkBool_s0108_40e0                            m_wantDeactivation;           // +0xb5
    hkBool_s0108_40e0                            m_shouldActivateOnRigidBodyTransformChange;   // +0xb6
    hkReal                            m_highFrequencyDeactivationPeriod;  // +0xb8
    hkReal                            m_lowFrequencyDeactivationPeriod;   // +0xbc
    hkReal                            m_toiCollisionResponseRotateNormal; // +0xc0
    int                               m_simulationType;             // +0xc4 (hkWorldCinfo_s0108_40e0::SimulationType)
    unsigned int                      m_lastEntityUid;              // +0xc8
    hkArray_s0108_40e0<hkPhantom_s0108_40e0*>               m_phantoms;                   // +0xcc
    hkArray_s0108_40e0<void*>                    m_actionListeners;            // +0xd8
    hkArray_s0108_40e0<void*>                    m_entityListeners;            // +0xe4
    hkArray_s0108_40e0<void*>                    m_phantomListeners;           // +0xf0
    hkArray_s0108_40e0<void*>                    m_constraintListeners;        // +0xfc
    hkArray_s0108_40e0<void*>                    m_worldDeletionListeners;     // +0x108
    hkArray_s0108_40e0<void*>                    m_islandActivationListeners;  // +0x114
    hkArray_s0108_40e0<void*>                    m_worldPostSimulationListeners;     // +0x120
    hkArray_s0108_40e0<void*>                    m_worldPostIntegrateListeners;      // +0x12c
    hkArray_s0108_40e0<void*>                    m_worldPostCollideListeners;  // +0x138
    hkArray_s0108_40e0<void*>                    m_islandPostIntegrateListeners;     // +0x144
    hkArray_s0108_40e0<void*>                    m_islandPostCollideListeners; // +0x150
    hkArray_s0108_40e0<void*>                    m_collisionListeners;         // +0x15c
    hkBroadPhaseBorder_s0108_40e0*               m_broadPhaseBorder;           // +0x168
    uint32_t                          m_pad16c;
    hkWorldDynamicsStepInfo_s0108_40e0           m_dynamicsStepInfo;           // +0x170
    hkVector4_s0108_40e0                         m_broadPhaseExtents[2];       // +0x2c0
    int                               m_broadPhaseNumMarkers;       // +0x2e0
    int                               m_broadPhaseQuerySize;        // +0x2e4
    int                               m_broadPhaseUpdateSize;       // +0x2e8
    hkInt8_s0108_40e0                            m_contactPointGeneration;     // +0x2ec
};

// Registers the simple-constraint, reactive and null contact manager factories (0x01082df0). A static
// helper of hkWorld_s0108_40e0.cpp: the original passes the world in EAX, so it is defined here (same TU) and kept
// out of line.
static __declspec(noinline) void hkWorld_registerContactMgrFactories(hkWorld_s0108_40e0* world, hkCollisionDispatcher_s0108_40e0* dis)
{
    hkContactMgrFactory_s0108_40e0* simple = new hkSimpleConstraintContactMgrFactory_s0108_40e0(world);
    hkContactMgrFactory_s0108_40e0* reactive = new hkReactiveContactMgrFactory_s0108_40e0(world);
    hkNullContactMgrFactory_s0108_40e0* nullFactory = new hkNullContactMgrFactory_s0108_40e0();
    dis->registerContactMgrFactory(simple, 1);
    dis->registerContactMgrFactory(reactive, 2);
    dis->registerContactMgrFactory(nullFactory, 3);
    simple->removeReference();
    reactive->removeReference();
    static_cast<hkContactMgrFactory_s0108_40e0*>(nullFactory)->removeReference();
}

// the version is compared through a reference
static __forceinline bool hkIsOtherVersion(const unsigned int& sdkVersion) { return sdkVersion != 0x765c; }

// `delete simulation`, with the vtable read in a step of its own as the original has it
struct hkDeletable_s0108_40e0 { virtual void* destroy(unsigned int flags); };
struct hkDeletableTable_s0108_40e0 { void* (hkDeletable_s0108_40e0::*m_destroy)(unsigned int flags); };
static __forceinline void hkDeleteSimulation(hkSimulation_s0108_40e0* const& simulation)
{
    if (simulation)
    {
        hkDeletableTable_s0108_40e0* table;
        hkStore(&table, *(hkDeletableTable_s0108_40e0**)simulation);
        (((hkDeletable_s0108_40e0*)simulation)->*(table->m_destroy))(1);
    }
}
static __forceinline void hkSetCollisionQualityInfo(hkProcessCollisionInput_s0108_40e0* input, hkCollisionDispatcher_s0108_40e0* dispatcher)
{
    for (int i = 0; i < 1; i++)
        input->m_collisionQualityInfo = dispatcher->getCollisionQualityInfo(i);
}

// @ 0x010840e0
hkWorld_s0108_40e0::hkWorld_s0108_40e0(const hkWorldCinfo_s0108_40e0& info, unsigned int sdkVersion)
    : m_timeOfNextFrame(0.0f), m_timeOfLastPsi(0.0f), m_timeOfNextPsi(0.0f)
{
    m_lastEntityUid = 0xffffffff;

    m_pendingOperations = new hkWorldOperationQueue_s0108_40e0(this);
    m_pendingOperationQueues = 0;
    m_pendingOperationsCount = 0;
    m_lockCount = 0;
    m_lockCountForPhantoms = 0;
    m_blockExecutingPendingOperations = false;
    m_criticalOperationsAllowed = true;
    m_pendingOperationQueueCount = 1;
    _ReadWriteBarrier();
    m_modifyConstraintCriticalSection = 0;
    m_worldLock = 0;

    if (hkIsOtherVersion(sdkVersion))
    {
        char buf[512];
        hkOstream_s0108_40e0 ostr(buf, sizeof(buf), true);
        ostr << "** Havok libs built with version [" << 0x765c << "], used with code built with [" << sdkVersion << "]. **";
        hkError_s0108_40e0::s_instance->message(3, 0x53c94b42, buf, ".\\world\\hkWorld.cpp", 0x8c8);
    }

    m_simulationType = hkWorldCinfo_s0108_40e0::SIMULATION_TYPE_INVALID;
    m_simulation = 0;
    m_gravity = info.m_gravity;
    m_shouldActivateOnRigidBodyTransformChange = info.m_shouldActivateOnRigidBodyTransformChange;
    m_toiCollisionResponseRotateNormal = info.m_toiCollisionResponseRotateNormal;
    m_highFrequencyDeactivationPeriod = info.m_highFrequencyDeactivationPeriod;
    m_lowFrequencyDeactivationPeriod = info.m_lowFrequencyDeactivationPeriod;

    // solver
    {
        hkSolverInfo_s0108_2350& si = m_dynamicsStepInfo.m_solverInfo;
        si.m_one = 1.0f;
        si.setTauAndDamping(info.m_solverTau, info.m_solverDamp);
        si.m_contactRestingVelocity = info.m_contactRestingVelocity;
        si.m_numSteps = info.m_solverIterations;
        si.m_invNumSteps = 1.0f / info.m_solverIterations;

        hkReal gravLen = length3(info.m_gravity);
        if (gravLen == 0.0f)
            gravLen = 9.81f;
        const hkReal angGravity = 0.1f * gravLen;

        for (int i = 0; i < hkSolverInfo_s0108_2350::DEACTIVATION_CLASSES_END; i++)
        {
            hkReal relVelocityThres;
            hkReal relSleepVelocityThres;
            hkReal deactivationTime;
            switch (i)
            {
            case 0:
            case 1:
                relVelocityThres = HK_REAL_EPSILON_s0108_40e0;
                relSleepVelocityThres = 0.0f;
                deactivationTime = 1000.0f;
                break;
            case 2:
                relVelocityThres = 0.01f;
                relSleepVelocityThres = 0.08f;
                deactivationTime = 0.1f;
                break;
            case 3:
                relVelocityThres = 0.017f;
                relSleepVelocityThres = 0.2f;
                deactivationTime = 0.1f;
                break;
            case 4:
                relVelocityThres = 0.02f;
                relSleepVelocityThres = 0.3f;
                deactivationTime = 0.1f;
                break;
            default:
                relVelocityThres = 0.025f;
                relSleepVelocityThres = 0.4f;
                deactivationTime = 0.05f;
                break;
            }
            hkSolverInfo_s0108_2350::DeactivationInfo& di = si.m_deactivationInfo[i];
            di.m_stepsToDeactivate = (int)(hkReal(si.m_numSteps) * deactivationTime / 0.016f);
            const hkReal linearThres = relVelocityThres * gravLen;
            const hkReal linearThresInv = 1.0f / linearThres;
            const hkReal relativeSleep = relSleepVelocityThres * linearThresInv * gravLen;
            di.m_slowObjectVelocityMultiplier = 1.0f - relativeSleep * si.m_invNumSteps * 0.016f;
            di.m_linearVelocityThresholdInv = linearThresInv;
            di.m_angularVelocityThresholdInv = 1.0f / (linearThres * angGravity);
            if (relSleepVelocityThres > 0.0f)
                di.m_relativeSleepVelocityThreshold = si.m_invNumSteps / relSleepVelocityThres * 0.016f;
            else
                di.m_relativeSleepVelocityThreshold = HK_REAL_MAX_s0108_40e0 / 16.0f;
        }
    }

    m_memoryWatchDog = info.m_memoryWatchDog;
    if (m_memoryWatchDog)
        m_memoryWatchDog->addReference();

    m_wantSimulationIslands = info.m_enableSimulationIslands;
    m_wantDeactivation = info.m_enableDeactivation;
    if (!m_wantSimulationIslands && m_wantDeactivation)
        m_wantDeactivation = false;
    m_processActionsInSingleThread = info.m_processActionsInSingleThread;

    // broad phase
    m_broadPhaseExtents[0] = info.m_broadPhaseWorldAabb.m_min;
    m_broadPhaseExtents[1] = info.m_broadPhaseWorldAabb.m_max;
    m_broadPhaseNumMarkers = info.m_broadPhaseNumMarkers;
    m_broadPhase = hkBroadPhase_s_createSweepAndPruneBroadPhaseFunction(m_broadPhaseExtents[0], m_broadPhaseExtents[1], info.m_broadPhaseNumMarkers);
    m_broadPhaseQuerySize = info.m_broadPhaseQuerySize;
    m_broadPhaseUpdateSize = m_broadPhaseQuerySize / 2;

    m_broadPhaseDispatcher = new hkTypedBroadPhaseDispatcher_s0108_40e0();
    m_phantomBroadPhaseListener = new hkPhantomBroadPhaseListener_s0108_40e0();
    m_entityEntityBroadPhaseListener = new hkEntityEntityBroadPhaseListener_s0108_40e0(this);
    m_broadPhaseBorderListener = new hkBroadPhaseBorderListener_s0108_40e0();

    // Listener table slots exactly as retail stores them (dispatcher +0x28 +0x44 +0x48 / +0x24 / +0x2c +0x4c +0x64 +0x68 +0x6c).
    m_broadPhaseDispatcher->setBroadPhaseListener(m_phantomBroadPhaseListener, BROAD_PHASE_ENTITY_s0108_40e0, BROAD_PHASE_ENTITY_s0108_40e0);
    m_broadPhaseDispatcher->setBroadPhaseListener(m_phantomBroadPhaseListener, BROAD_PHASE_PHANTOM_s0108_40e0, BROAD_PHASE_INVALID_s0108_40e0);
    m_broadPhaseDispatcher->setBroadPhaseListener(m_phantomBroadPhaseListener, BROAD_PHASE_PHANTOM_s0108_40e0, BROAD_PHASE_ENTITY_s0108_40e0);
    m_broadPhaseDispatcher->setBroadPhaseListener(m_entityEntityBroadPhaseListener, BROAD_PHASE_ENTITY_s0108_40e0, BROAD_PHASE_INVALID_s0108_40e0);
    m_broadPhaseDispatcher->setBroadPhaseListener(m_broadPhaseBorderListener, BROAD_PHASE_ENTITY_s0108_40e0, BROAD_PHASE_PHANTOM_s0108_40e0);
    m_broadPhaseDispatcher->setBroadPhaseListener(m_broadPhaseBorderListener, BROAD_PHASE_BORDER_s0108_40e0, BROAD_PHASE_INVALID_s0108_40e0);
    m_broadPhaseDispatcher->setBroadPhaseListener(m_broadPhaseBorderListener, BROAD_PHASE_PHANTOM_s0108_40e0, BROAD_PHASE_PHANTOM_s0108_40e0);
    m_broadPhaseDispatcher->setBroadPhaseListener(m_broadPhaseBorderListener, BROAD_PHASE_BORDER_s0108_40e0, BROAD_PHASE_ENTITY_s0108_40e0);
    m_broadPhaseDispatcher->setBroadPhaseListener(m_broadPhaseBorderListener, BROAD_PHASE_BORDER_s0108_40e0, BROAD_PHASE_PHANTOM_s0108_40e0);

    // collision dispatcher, filter and input
    {
        hkContactMgrFactory_s0108_40e0* defaultCmFactory = new hkSimpleConstraintContactMgrFactory_s0108_40e0(this);
        m_collisionDispatcher = new hkCollisionDispatcher_s0108_40e0(hkNullAgent_createNullAgent, defaultCmFactory);
        defaultCmFactory->removeReference();
    }

    if (info.m_collisionFilter == 0)
    {
        m_collisionFilter = new hkNullCollisionFilter_s0108_40e0();
    }
    else
    {
        m_collisionFilter = info.m_collisionFilter;
        m_collisionFilter->addReference();
    }

    m_collisionInput = new hkProcessCollisionInput_s0108_40e0;
    hkProcessCollisionInput_s0108_40e0* input = m_collisionInput;
    input->m_dispatcher = m_collisionDispatcher;
    input->m_tolerance = info.m_collisionTolerance;
    input->m_filter = m_collisionFilter;
    input->m_config = new hkCollisionAgentConfig_s0108_40e0();
    m_contactPointGeneration = info.m_contactPointGeneration;
    input->m_config->m_iterativeLinearCastEarlyOutDistance = info.m_iterativeLinearCastEarlyOutDistance;
    input->m_config->m_iterativeLinearCastMaxIterations = info.m_iterativeLinearCastMaxIterations;
    hkStoreFlag(input->m_createPredictiveAgents, false);
    input->m_collisionQualityInfo = input->m_dispatcher->getCollisionQualityInfo(0);

    hkWorld_registerContactMgrFactories(this, m_collisionDispatcher);

    // simulation
    if (hkDiffers(info.m_simulationType, m_simulationType).m_reference != 0)
    {
        hkDeleteSimulation(m_simulation);
        m_simulationType = info.m_simulationType;
        switch (m_simulationType)
        {
        case hkWorldCinfo_s0108_40e0::SIMULATION_TYPE_DISCRETE:
            m_simulation = new hkSimulation_s0108_40e0();
            break;
        case hkWorldCinfo_s0108_40e0::SIMULATION_TYPE_ASYNCHRONOUS:
            m_simulation = new hkAsynchronousSimulation_s0108_40e0();
            break;
        case hkWorldCinfo_s0108_40e0::SIMULATION_TYPE_HALFSTEP:
            m_simulation = new hkHalfstepSimulation_s0108_40e0();
            break;
        case hkWorldCinfo_s0108_40e0::SIMULATION_TYPE_CONTINUOUS_HALFSTEP:
            m_simulation = new hkContinuousSimulation_s0108_40e0(1);
            break;
        case hkWorldCinfo_s0108_40e0::SIMULATION_TYPE_CONTINUOUS_ONE_THIRD_STEP:
            m_simulation = new hkContinuousSimulation_s0108_40e0(2);
            break;
        case hkWorldCinfo_s0108_40e0::SIMULATION_TYPE_BACKSTEP_SIMPLE:
            m_simulation = new hkBackstepSimulation_s0108_40e0(hkBackstepSimulation_s0108_40e0::SIMPLE);
            break;
        case hkWorldCinfo_s0108_40e0::SIMULATION_TYPE_BACKSTEP_NON_PENETRATING:
            m_simulation = new hkBackstepSimulation_s0108_40e0(hkBackstepSimulation_s0108_40e0::NON_PENETRATING);
            break;
        case hkWorldCinfo_s0108_40e0::SIMULATION_TYPE_MULTITHREADED:
            m_modifyConstraintCriticalSection = new hkCriticalSection_s0108_40e0(4000);
            m_simulation = new hkMultiThreadedSimulation_s0108_40e0(this);
            break;
        default:
            // unknown type: fall back to continuous (the cinfo is patched with a 32-bit store)
            m_simulationType = hkWorldCinfo_s0108_40e0::SIMULATION_TYPE_CONTINUOUS;
            *(int*)&const_cast<hkWorldCinfo_s0108_40e0&>(info).m_simulationType = hkWorldCinfo_s0108_40e0::SIMULATION_TYPE_CONTINUOUS;
            // fall through
        case hkWorldCinfo_s0108_40e0::SIMULATION_TYPE_CONTINUOUS:
            m_simulation = new hkContinuousSimulation_s0108_40e0(0);
            break;
        }
        m_worldLock = new hkCriticalSection_s0108_40e0(4000);
        if (m_simulationType >= hkWorldCinfo_s0108_40e0::SIMULATION_TYPE_ASYNCHRONOUS)
            static_cast<hkAsynchronousSimulation_s0108_40e0*>(m_simulation)->m_synchronizeFrameAndPhysicsTime = info.m_synchronizeFrameAndPhysicsTime;
    }

    // collision quality
    {
        hkReal gravLen = length3(m_gravity);
        if (gravLen == 0.0f)
            gravLen = 9.81f;
        hkCollisionDispatcher_s0108_40e0::InitCollisionQualityInfo qi;
        qi.m_gravityLength = gravLen;
        qi.m_collisionTolerance = m_collisionInput->m_tolerance;
        qi.m_minDeltaTime = info.m_expectedMinPsiDeltaTime;
        qi.m_maxLinearVelocity = info.m_expectedMaxLinearVelocity;
        qi.m_wantContinuousCollisionDetection = info.m_simulationType >= hkWorldCinfo_s0108_40e0::SIMULATION_TYPE_CONTINUOUS;
        qi.m_enableNegativeManifoldTims = info.m_contactPointGeneration == hkWorldCinfo_s0108_40e0::CONTACT_POINT_REJECT_MANY;
        qi.m_enableNegativeToleranceToCreateNon4dContacts = info.m_contactPointGeneration >= hkWorldCinfo_s0108_40e0::CONTACT_POINT_REJECT_DUBIOUS;
        qi.m_defaultConstraintPriority = 1;
        qi.m_toiConstraintPriority = 2;
        qi.m_toiHigherConstraintPriority = 3;
        qi.m_toiForcedConstraintPriority = 4;
        m_collisionDispatcher->initCollisionQualityInfo(qi);
        hkSetCollisionQualityInfo(m_collisionInput, m_collisionDispatcher);
    }

    // islands
    m_fixedIsland = new hkSimulationIsland_s0108_40e0(this);
    m_fixedIsland->m_storageIndex = 0xffff;
    hkStoreFlag(m_fixedIsland->m_active, false);
    hkStoreFlag(m_fixedIsland->m_isInActiveIslandsArray, false);

    if (!m_wantSimulationIslands)
    {
        hkSimulationIsland_s0108_40e0* activeIsland = new hkSimulationIsland_s0108_40e0(this);
        m_activeSimulationIslands.pushBack(activeIsland);
        activeIsland->m_storageIndex = 0;
    }

    // fixed rigid body
    {
        hkRigidBodyCinfo_s0108_40e0 rbci;
        rbci.m_motionType = MOTION_FIXED_s0108_40e0;
        rbci.m_mass = 0.0f;
        {
            hkError_s0108_40e0* const errorHandler = hkError_s0108_40e0::s_instance;
            errorHandler->setEnabled(0x7cdcd39f, false);
        }
        m_fixedRigidBody = new hkRigidBody_s0108_40e0(rbci);
        {
            hkError_s0108_40e0* const errorHandler = hkError_s0108_40e0::s_instance;
            errorHandler->setEnabled(0x7cdcd39f, true);
        }
        addEntity(m_fixedRigidBody, HK_ENTITY_ACTIVATION_DO_ACTIVATE_s0108_40e0);
        m_fixedRigidBody->removeReference();
    }

    m_dynamicsStepInfo.m_stepInfo.m_deltaTime = 0.0f;
    m_collisionInput->m_dynamicsInfo = &m_dynamicsStepInfo;

    if (info.m_broadPhaseBorderBehaviour != hkWorldCinfo_s0108_40e0::BROADPHASE_BORDER_DO_NOTHING)
        m_broadPhaseBorder = new hkBroadPhaseBorder_s0108_40e0(this, (hkWorldCinfo_s0108_40e0::BroadPhaseBorderBehaviour)info.m_broadPhaseBorderBehaviour);
    else
        m_broadPhaseBorder = 0;

    m_maintenanceMgr = new hkDefaultWorldMaintenanceMgr_s0108_40e0();
    m_maintenanceMgr->init(this);

    if (info.m_simulationType != hkWorldCinfo_s0108_40e0::SIMULATION_TYPE_MULTITHREADED)
        m_multiThreadLock.disableChecks();
}

// ---- items of slice s010840e0 end

// ---- items of slice s010869e0 begin (hkWorld constraints, rigid body, sphere motions); types carry the _s0108_69e0 suffix
// Value the x87 keeps on its stack without ever storing it (80-bit in 53/64-bit mode, 24-bit mantissa when the
// main thread has the D3D9 single-precision control word). Spots are marked "// X87-PRECISION:".

#define HK_CALL __cdecl
typedef short hkInt16_s0108_69e0;

// A user-declared constructor makes this non-POD so MSVC returns it through a hidden pointer, as the binary does.
class hkBool_s0108_69e0
{
public:
	hkBool_s0108_69e0(bool b) : m_bool(b ? 1 : 0) {}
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

// ---------------------------------------------------------------------------------------------------------
// memory
// ---------------------------------------------------------------------------------------------------------
// hkMemory::s_instance is the global at 0x016E4178. Slot numbers match the binary's vtable.


enum { HK_ARRAY_CAPACITY_MASK = 0x3fffffff };

// hkArray_s0108_69e0<T>: m_data / m_size / m_capacityAndFlags (bit 31: memory not owned).
template <typename T>
class hkArray_s0108_69e0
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

// ---------------------------------------------------------------------------------------------------------
// monitor stream (timers). TLS slot 0x016E42A4 = current write pointer, 0x016E42A8 = end pointer.
// ---------------------------------------------------------------------------------------------------------
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
static inline void* hkTlsGet(unsigned long i) { return TlsGetValue(i); }
static inline void hkTlsSet(unsigned long i, void* v) { TlsSetValue(i, v); }
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern const char hkMonitorTimerEndTag[];           // string at 0x0149cc34 (end of a plain timer)
struct hkMonitorCommand_s0108_69e0 { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_pad; };   // 12 bytes (32-bit)
#include "clock_helpers.h"
#define HK_RDTSC32() ((uint32_t)__rdtsc())
#define HK_TIMER_COMMAND(name) do { \
	void* hkEnd_ = hkTlsGet(g_hkMonitorStreamEndTls); \
	if (hkTlsGet(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
		hkMonitorCommand_s0108_69e0* c_ = (hkMonitorCommand_s0108_69e0*)hkTlsGet(g_hkMonitorStreamCurrentTls); \
		c_->m_commandAndMonitor = name; \
		READ_CPU_TICKS32(c_->m_time0); \
		hkTlsSet(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_BEGIN(name) HK_TIMER_COMMAND(name)
#define HK_TIMER_END()       HK_TIMER_COMMAND(hkMonitorTimerEndTag)

// ---------------------------------------------------------------------------------------------------------
// math
// ---------------------------------------------------------------------------------------------------------
#define HK_ALIGN16 __declspec(align(16))
class hkRotation_s0108_69e0;
struct HK_ALIGN16 hkVector4_s00ae_f610
{
	float x, y, z, w;
	void setRotatedInverseDir(const hkRotation_s0108_69e0& a, const hkVector4_s00ae_f610& b);     // 0x01081440 (this = transpose(a) * b)
};
class hkAabb_s0108_69e0 { public: hkVector4_s00ae_f610 m_min; hkVector4_s00ae_f610 m_max; };
class hkRotation_s0108_69e0 { public: hkVector4_s00ae_f610 m_col[3]; };
// hkMotionState_s0108_69e0: m_transform is the first member (rotation rows at +0..+0x2f, translation at +0x30).

// ---------------------------------------------------------------------------------------------------------
// referenced objects
// ---------------------------------------------------------------------------------------------------------
class hkBaseObject_s0108_69e0 { public: virtual ~hkBaseObject_s0108_69e0() {} };
class hkReferencedObject_s0108_69e0 : public hkBaseObject_s0108_69e0
{
public:
	virtual ~hkReferencedObject_s0108_69e0() {}                                     // 0
	virtual void calcStatistics(class hkStatisticsCollector_s0108_69e0* c) const {} // 1 (0x0052E650 is the empty default)

	// HK_DECLARE_CLASS_ALLOCATOR: chunk allocation, size stored in m_memSizeAndFlags.
	static void* operator new(size_t nbytes)
	{
		void* p = hkMemory::s_instance->allocateChunk((int)nbytes, HK_MEMORY_CLASS_COLLIDE);
		((hkReferencedObject_s0108_69e0*)p)->m_memSizeAndFlags = (unsigned short)nbytes;
		return p;
	}
	static void operator delete(void* p)
	{
		hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject_s0108_69e0*)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_COLLIDE);
	}
	static void* operator new(size_t, void* p) { return p; }
	static void operator delete(void*, void*) {}

	// memSize == 0 means "not heap owned": never reference counted.
	void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
	void removeReference()
	{
		if (m_memSizeAndFlags != 0)
		{
			m_referenceCount = (hkInt16_s0108_69e0)(m_referenceCount - 1);
			if (m_referenceCount == 0)
				delete this;
		}
	}

	unsigned short m_memSizeAndFlags;  // 0x04
	hkInt16_s0108_69e0 m_referenceCount;   // 0x06

protected:
	hkReferencedObject_s0108_69e0() : m_referenceCount(1) {}
};

// hkStatisticsCollector_s0108_69e0 vtable slots as called by the binary.
class hkStatisticsCollector_s0108_69e0
{ public:
	virtual void s0();
	virtual void beginObject(const char* name, int mode, const void* obj);                                     // +4
	virtual void addArray(const char* name, int elemSize, const void* ptr, int usedBytes, int allocBytes);    // +8
	virtual void addReferencedObject(const char* name, int mode, const void* obj);                             // +0xc
	virtual void s4();
	virtual void s5();
	virtual void endObject();                                                                                  // +0x18
};

// ---------------------------------------------------------------------------------------------------------
// shapes and collision bodies
// ---------------------------------------------------------------------------------------------------------
class hkCdBody_s0108_69e0;
struct hkShapeRayCastInput_s0108_69e0
{
	hkVector4_s00ae_f610 m_from;                          // +0
	hkVector4_s00ae_f610 m_to;                            // +0x10
	uint32_t m_filterInfo;                     // +0x20
	const void* m_rayShapeCollectionFilter;    // +0x24 (hkRayShapeCollectionFilter_s0108_69e0*)
	uint32_t m_pad[2];                         // size 0x30
};
struct hkShapeRayCastOutput_s0108_69e0
{
	hkVector4_s00ae_f610 m_normal;                        // +0
	uint32_t m_shapeKey;                       // +0x10
	float m_hitFraction;                       // +0x14
	uint32_t m_pad[2];                         // size 0x20
};
struct hkWorldRayCastOutput_s0108_69e0 : hkShapeRayCastOutput_s0108_69e0
{
	const struct hkCollidable_s0108_69e0* m_rootCollidable;   // +0x20 (size 0x30)
};
struct hkWorldRayCastInput_s0108_69e0
{
	hkVector4_s00ae_f610 m_from;                          // +0
	hkVector4_s00ae_f610 m_to;                            // +0x10
	hkBool_s0108_69e0 m_enableShapeCollectionFilter;      // +0x20
	uint32_t m_filterInfo;                     // +0x24
	uint32_t m_pad[2];                         // size 0x30
	hkWorldRayCastInput_s0108_69e0() : m_enableShapeCollectionFilter(false) {}
};

// A virtual function table with the Havok 3.1 hkRayHitCollector_s0108_69e0 shape: slot 0 addRayHit, slot 1 destructor.
class hkRayHitCollector_s0108_69e0
{ public:
	virtual void addRayHit(const hkCdBody_s0108_69e0& cdBody, const hkShapeRayCastOutput_s0108_69e0& hitInfo) = 0;   // 0
	virtual ~hkRayHitCollector_s0108_69e0() {}                                                              // 1
	float m_earlyOutHitFraction;               // +4
};

class hkShape_s0108_69e0 : public hkReferencedObject_s0108_69e0 { public:
	int m_userData;                            // +8
	virtual int getType() const = 0;                                                                   // 2
	virtual void getAabb(const hkTransform& localToWorld, float tolerance, hkAabb_s0108_69e0& out) const = 0;    // 3 (+0xc)
	virtual float getMaximumProjection(const hkVector4_s00ae_f610& direction) const = 0;                         // 4 (0x010c3510 is hkShape_s0108_69e0's)
	virtual hkBool_s0108_69e0 castRay(const hkShapeRayCastInput_s0108_69e0& input, hkShapeRayCastOutput_s0108_69e0& output) const = 0; // 5 (+0x14)
	virtual void castRayWithCollector(const hkShapeRayCastInput_s0108_69e0& input, const hkCdBody_s0108_69e0& cdBody,
	                                  hkRayHitCollector_s0108_69e0& collector) const = 0;                        // 6 (+0x18)
protected:
	hkShape_s0108_69e0() : m_userData(0) {}
};

// hkCdBody_s0108_69e0 (0x10 bytes in the 32-bit binary).
class hkCdBody_s0108_69e0
{ public:
	const hkShape_s0108_69e0* m_shape;                    // +0
	uint32_t m_shapeKey;                       // +4
	const void* m_motion;                      // +8 (hkMotionState_s0108_69e0*)
	const hkCdBody_s0108_69e0* m_parent;                  // +0xc
};

// Havok 3.1.0 world/entity/motion class declarations shared by batch b005 slices s010869e0, s010e1340 and
// s010e6530. Layouts come from the dev PDB (tools/pdb_type.py, offsets confirmed against the disassembly),
// vtable slot numbers from vtable dumps of the retail binary. "(32-bit layout)" comments flag offsets that only hold
// for 4-byte pointers. This header is self-contained apart from the shared base header.

// ---------------------------------------------------------------------------------------------------------
// broad phase handle / collidable / filters
// ---------------------------------------------------------------------------------------------------------
class hkBroadPhaseHandle_s0108_69e0 { public: uint32_t m_id; };
class hkTypedBroadPhaseHandle_s0108_69e0 : public hkBroadPhaseHandle_s0108_69e0 { public:
	signed char m_type;               // +4
	signed char m_ownerOffset;        // +5
	uint16_t m_objectQualityType;     // +6
	uint32_t m_collisionFilterInfo;   // +8
};
class hkCollidable_s0108_69e0 : public hkCdBody_s0108_69e0 { public:
	int m_ownerOffset;                              // +0x10
	hkTypedBroadPhaseHandle_s0108_69e0 m_broadPhaseHandle;     // +0x14
	float m_allowedPenetrationDepth;                // +0x20
};
class hkLinkedCollidable_s0108_69e0 : public hkCollidable_s0108_69e0 { public:
	hkArray_s0108_69e0<void*[2]> m_collisionEntries;           // +0x24 (8-byte entries: partner collidable, agent entry; 32-bit layout)
};

class hkShapeCollection_s0108_69e0;
struct hkCollisionInput_s0108_69e0;
// The shape-collection filters have no virtual destructor: slot 0 is the first isCollisionEnabled overload.
class hkShapeCollectionFilter_s0108_69e0
{
public:
	virtual hkBool_s0108_69e0 isCollisionEnabled(const hkCollisionInput_s0108_69e0& input, const hkCdBody_s0108_69e0& collA, const hkCdBody_s0108_69e0& collB,
	                                  const hkShapeCollection_s0108_69e0& bContainer, unsigned int bKey) const = 0;           // 0
	virtual hkBool_s0108_69e0 isCollisionEnabled(const hkCdBody_s0108_69e0& collA, const hkShapeCollection_s0108_69e0& aContainer, const hkCdBody_s0108_69e0& collB,
	                                  const hkShapeCollection_s0108_69e0& bContainer, unsigned int aKey, unsigned int bKey) const = 0;   // 1
};
class hkRayShapeCollectionFilter_s0108_69e0
{
public:
	virtual hkBool_s0108_69e0 isCollisionEnabled(const hkShapeRayCastInput_s0108_69e0& input, const hkShapeCollection_s0108_69e0& container, unsigned int key) const = 0;   // 0
};
class hkCollidableCollidableFilter_s0108_69e0
{
public:
	virtual ~hkCollidableCollidableFilter_s0108_69e0() {}                                                              // 0
	virtual hkBool_s0108_69e0 isCollisionEnabled(const hkCollidable_s0108_69e0& a, const hkCollidable_s0108_69e0& b) const = 0;              // 1 (+4)
};
class hkRayCollidableFilter_s0108_69e0
{
public:
	virtual ~hkRayCollidableFilter_s0108_69e0() {}                                                                      // 0
	virtual hkBool_s0108_69e0 isCollisionEnabled(const hkWorldRayCastInput_s0108_69e0& a, const hkCollidable_s0108_69e0& b) const = 0;       // 1
};
// Base order gives the binary's offsets: +8 collidable pair, +0xc shape collection, +0x10 ray shape collection,
// +0x14 ray/collidable (32-bit layout). Size 0x18.
class hkCollisionFilter_s0108_69e0 : public hkReferencedObject_s0108_69e0, public hkCollidableCollidableFilter_s0108_69e0, public hkShapeCollectionFilter_s0108_69e0,
	public hkRayShapeCollectionFilter_s0108_69e0, public hkRayCollidableFilter_s0108_69e0
{
public:
	using hkCollidableCollidableFilter_s0108_69e0::isCollisionEnabled;
};

// ---------------------------------------------------------------------------------------------------------
// motions
// ---------------------------------------------------------------------------------------------------------
class hkMatrix3_s0108_69e0 { public: hkVector4_s00ae_f610 m_col0, m_col1, m_col2; };   // 0x30 bytes
typedef hkVector4_s00ae_f610 hkQuaternion_s0108_69e0;                           // x,y,z,w

class hkMotionState_s0108_69e0                                      // 0xb0 bytes
{ public:
	hkTransform m_transform;                              // +0
	struct hkSweptTransform_s0108_69e0
	{
		hkVector4_s00ae_f610 m_centerOfMass0;                        // +0x40
		hkVector4_s00ae_f610 m_centerOfMass1;                        // +0x50
		hkVector4_s00ae_f610 m_rotation0;                            // +0x60 (hkQuaternion_s0108_69e0)
		hkVector4_s00ae_f610 m_rotation1;                            // +0x70
		hkVector4_s00ae_f610 m_centerOfMassLocal;                    // +0x80
	} m_sweptTransform;                                   // +0x40 (0x50 bytes)
	hkVector4_s00ae_f610 m_deltaAngle;                               // +0x90
	float m_objectRadius;                                 // +0xa0
	float m_maxLinearVelocity;                            // +0xa4
	float m_maxAngularVelocity;                           // +0xa8
	uint16_t m_deactivationClass;                         // +0xac
	uint16_t m_deactivationCounter;                       // +0xae
	hkMotionState_s0108_69e0& operator=(const hkMotionState_s0108_69e0& other);  // 0x010DF5D0 (out-of-line member-wise copy)
};

class hkVelocityAccumulator_s0108_69e0;
struct hkStepInfo_s0108_69e0;
class hkRigidMotion : public hkReferencedObject_s0108_69e0
{
public:
	enum MotionType
	{
		MOTION_INVALID = 0, MOTION_DYNAMIC = 1, MOTION_SPHERE_INERTIA = 2, MOTION_STABILIZED_SPHERE_INERTIA = 3,
		MOTION_BOX_INERTIA = 4, MOTION_STABILIZED_BOX_INERTIA = 5, MOTION_KEYFRAMED = 6, MOTION_FIXED = 7,
		MOTION_THIN_BOX_INERTIA = 8
	};
	static void* operator new(size_t nbytes)                           // memory class 0x2b
	{
		void* p = hkMemory::s_instance->allocateChunk((int)nbytes, 0x2b);
		((hkReferencedObject_s0108_69e0*)p)->m_memSizeAndFlags = (hkInt16_s0108_69e0)nbytes;
		return p;
	}
	static void operator delete(void* p) { hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject_s0108_69e0*)p)->m_memSizeAndFlags, 0x2b); }
	static void* operator new(size_t, void* p) { return p; }
	static void operator delete(void*, void*) {}
	virtual int getType() const;                                       // 2 (+8)
	virtual void step(const hkStepInfo_s0108_69e0&);                              // 3
	virtual void applyForcesAndStep(const hkStepInfo_s0108_69e0&, const hkVector4_s00ae_f610&);   // 4
	virtual void* applyForcesAndBuildAccumulator(const hkStepInfo_s0108_69e0&, hkVelocityAccumulator_s0108_69e0*);   // 5
	virtual const hkVelocityAccumulator_s0108_69e0* applyAccumulator(const hkStepInfo_s0108_69e0&, const hkVelocityAccumulator_s0108_69e0*);   // 6
	virtual void motionSlot7();                                        // 7
	virtual hkRigidMotion* clone() const;                                   // 8
	virtual void setMass(float m);                                     // 9  (+0x24)
	virtual void setMassInv(float m);                                  // 10
	virtual void getInertiaLocal(hkMatrix3_s0108_69e0& out) const;                // 11 (+0x2c)
	virtual void getInertiaWorld(hkMatrix3_s0108_69e0& out) const;                // 12
	virtual void setInertiaLocal(const hkMatrix3_s0108_69e0& inertia);            // 13 (+0x34)
	virtual void setInertiaInvLocal(const hkMatrix3_s0108_69e0& inertia);         // 14
	virtual void getInertiaInvLocal(hkMatrix3_s0108_69e0& out) const;             // 15
	virtual void getInertiaInvWorld(hkMatrix3_s0108_69e0& out) const;             // 16
	virtual void setCenterOfMassInLocal(const hkVector4_s00ae_f610& com);         // 17 (+0x44)
	virtual void setPosition(const hkVector4_s00ae_f610& position);               // 18 (+0x48)
	virtual void setRotation(const hkQuaternion_s0108_69e0& rotation);            // 19 (+0x4c)
	virtual void setPositionAndRotation(const hkVector4_s00ae_f610& position, const hkQuaternion_s0108_69e0& rotation);   // 20 (+0x50)
	virtual void setTransform(const hkTransform& transform);           // 21 (+0x54)
	virtual void setLinearVelocity(const hkVector4_s00ae_f610&);                  // 22
	virtual void setAngularVelocity(const hkVector4_s00ae_f610&);                 // 23
	virtual void applyLinearImpulse(const hkVector4_s00ae_f610&);                 // 24
	virtual void applyPointImpulse(const hkVector4_s00ae_f610&, const hkVector4_s00ae_f610&);// 25
	virtual void applyAngularImpulse(const hkVector4_s00ae_f610&);                // 26
	virtual void motionSlot27();                                       // 27
	virtual void motionSlot28();                                       // 28
	virtual void motionSlot29();                                       // 29
	virtual void getMotionStateAndVelocities(class hkMotion_s0109_60e0* out);           // 30 (+0x78)
	int m_solverData;                                                  // +8
};

class hkRigidMotion_s0108_69e0 : public hkRigidMotion
{
public:
	hkRigidMotion_s0108_69e0(const hkVector4_s00ae_f610& position, const hkQuaternion_s0108_69e0& rotation);   // 0x01088500
	hkMotionState_s0108_69e0 m_motionState;                                       // +0x10
	float m_massInv;                                                   // +0xc0
	float m_particleMinInertiaDiagInv;                                 // +0xc4
	float m_linearDamping;                                             // +0xc8
	float m_angularDamping;                                            // +0xcc
	hkVector4_s00ae_f610 m_linearVelocity;                                        // +0xd0
	hkVector4_s00ae_f610 m_angularVelocity;                                       // +0xe0
};
class hkSphereMotion_s0108_69e0 : public hkRigidMotion_s0108_69e0                            // vtable 0x0149DF10
{
public:
	hkSphereMotion_s0108_69e0(const hkVector4_s00ae_f610& position, const hkQuaternion_s0108_69e0& rotation);   // 0x01087010
};
class hkStabilizedSphereMotion_s0108_69e0 : public hkSphereMotion_s0108_69e0                 // vtable 0x0149DF90
{
public:
	hkStabilizedSphereMotion_s0108_69e0(const hkVector4_s00ae_f610& position, const hkQuaternion_s0108_69e0& rotation);   // 0x01087030
};
class hkBoxMotion_s0108_69e0 : public hkRigidMotion_s0108_69e0                               // vtable 0x014A18B8, size 0x100
{
public:
	hkBoxMotion_s0108_69e0(const hkVector4_s00ae_f610& position, const hkQuaternion_s0108_69e0& rotation);                  // 0x01098140
	hkVector4_s00ae_f610 m_inertiaAndMassInv;                                     // +0xf0 (reflected layout)
};
class hkThinBoxMotion_s0108_69e0 : public hkBoxMotion_s0108_69e0                             // vtable 0x014A1838
{
public:
	hkThinBoxMotion_s0108_69e0(const hkVector4_s00ae_f610& position, const hkQuaternion_s0108_69e0& rotation);              // 0x0108F3E0
};
class hkStabilizedBoxMotion_s0108_69e0 : public hkBoxMotion_s0108_69e0                       // vtable 0x014A1990
{
public:
	hkStabilizedBoxMotion_s0108_69e0(const hkVector4_s00ae_f610& position, const hkQuaternion_s0108_69e0& rotation);        // 0x01090370
};
class hkKeyframedRigidMotion_s0108_69e0 : public hkRigidMotion_s0108_69e0                    // vtable 0x014A1C08, size 0x100
{
public:
	hkKeyframedRigidMotion_s0108_69e0(const hkVector4_s00ae_f610& position, const hkQuaternion_s0108_69e0& rotation);       // 0x01095B60
	hkRigidMotion* m_savedMotion;                                           // +0xf0 (refcounted, may be null)
	uint32_t m_savedQualityTypeAndPad[3];                              // +0xf4..0xff
};
class hkFixedRigidMotion_s0108_69e0 : public hkKeyframedRigidMotion_s0108_69e0               // vtable 0x014A1D08
{
public:
	hkFixedRigidMotion_s0108_69e0(const hkVector4_s00ae_f610& position, const hkQuaternion_s0108_69e0& rotation);           // 0x01097110
};

// ---------------------------------------------------------------------------------------------------------
// world objects
// ---------------------------------------------------------------------------------------------------------
class hkWorld_s00ae_f610;
class hkSimulationIsland_s0108_69e0;
class hkEntity_s010a07c0;
class hkConstraintInstance_s0108_69e0;
class hkConstraintOwner_s0108_69e0;
class hkProperty_s0108_69e0 { public: uint32_t m_key, m_pad, m_lo, m_hi; };
class hkMultiThreadLock_s0108_69e0 { public: uint32_t m_threadId; int m_lockCount; };

namespace hkWorldOperation_s0108_69e0 { enum Result { POSTPONED = 0, DONE = 1 }; }

class hkWorldObject_s0108_69e0 : public hkReferencedObject_s0108_69e0
{
public:
	virtual hkWorldOperation_s0108_69e0::Result setShape(const hkShape_s0108_69e0* shape) = 0;   // 2
	virtual void woSlot3() = 0;                                              // 3 (0x010871D0 in the rigid body vtable)
	hkWorld_s00ae_f610* m_world;                          // +8
	void* m_userData;                          // +0xc
	const char* m_name;                        // +0x10
	hkMultiThreadLock_s0108_69e0 m_multithreadLock;       // +0x14
	hkLinkedCollidable_s0108_69e0 m_collidable;           // +0x1c
	hkArray_s0108_69e0<hkProperty_s0108_69e0> m_properties;          // +0x4c
};

class hkEntityDeactivator_s0108_69e0 : public hkReferencedObject_s0108_69e0
{
public:
	virtual hkBool_s0108_69e0 shouldDeactivateHighFrequency(const hkEntity_s010a07c0*) const = 0;   // 2
	virtual hkBool_s0108_69e0 shouldDeactivateLowFrequency(const hkEntity_s010a07c0*) const = 0;    // 3
	virtual int getDeactivatorType() const = 0;                                 // 4 (+0x10)
};
class hkRigidBodyDeactivator_s0108_69e0 : public hkEntityDeactivator_s0108_69e0
{
public:
	enum DeactivatorType { DEACTIVATOR_INVALID = 0, DEACTIVATOR_NEVER = 1, DEACTIVATOR_SPATIAL = 2 };
};
// hkSpatialRigidBodyDeactivator_s0108_69e0: 0x70 bytes, memory class 0x28 (ctor 0x01091670).
class hkSpatialRigidBodyDeactivator_s0108_69e0 : public hkRigidBodyDeactivator_s0108_69e0
{
public:
	hkSpatialRigidBodyDeactivator_s0108_69e0();                                // 0x01091670
	static void* operator new(size_t n)                             // memory class 0x28
	{
		void* p = hkMemory::s_instance->allocateChunk((int)n, 0x28);
		((hkReferencedObject_s0108_69e0*)p)->m_memSizeAndFlags = (hkInt16_s0108_69e0)n;
		return p;
	}
	static void operator delete(void* p) { hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject_s0108_69e0*)p)->m_memSizeAndFlags, 0x28); }
	uint8_t m_pad8[0x68];                                          // +0x8..0x6f (ctor 0x01091670 writes the full 0x70-byte object)
	virtual hkBool_s0108_69e0 shouldDeactivateHighFrequency(const hkEntity_s010a07c0*) const;   // 0x010916E0
	virtual hkBool_s0108_69e0 shouldDeactivateLowFrequency(const hkEntity_s010a07c0*) const;    // 0x010917E0
	virtual int getDeactivatorType() const;
};
// The static "never deactivate" instance at 0x015BA098 (vtable 0x014A1D8C, memSize 0, refcount 1).
extern char g_hkRigidBodyDeactivatorNever[];    // 0x015BA098: the object itself (an hkRigidBodyDeactivator_s0108_69e0-derived static instance)

class hkMaterial_s0108_69e0 { public: uint32_t m_data[3]; };

class hkEntity_s010a07c0 : public hkWorldObject_s0108_69e0
{
public:
	virtual void deallocateInternalArrays();                       // 4 (0x01088F70)
	virtual hkEntity_s010a07c0* entityClone() const = 0;                     // 5 (hkRigidBody_s00ae_f610::clone 0x01087E40)
	void setDeactivator(hkEntityDeactivator_s0108_69e0* d);                   // 0x010889E0
	hkBool_s0108_69e0 isActive() const;                                       // 0x01088AC0
	void activate();                                               // 0x01088AE0
	hkRigidMotion* m_motion;                                            // +0x58
	hkSimulationIsland_s0108_69e0* m_simulationIsland;                        // +0x5c
	hkMaterial_s0108_69e0 m_material;                                         // +0x60
	hkEntityDeactivator_s0108_69e0* m_deactivator;                            // +0x6c
	hkArray_s0108_69e0<char[0x28]> m_constraintsMaster;                       // +0x70
	hkArray_s0108_69e0<hkConstraintInstance_s0108_69e0*> m_constraintsSlave;             // +0x7c
	hkArray_s0108_69e0<unsigned char> m_constraintRuntime;                    // +0x88
	uint16_t m_storageIndex;                                       // +0x94
	uint16_t m_processContactCallbackDelay;                        // +0x96
	char m_autoRemoveLevel;                                        // +0x98
	hkBool_s0108_69e0 m_fixed;                                                // +0x99
	hkBool_s0108_69e0 m_isFixedOrKeyframed;                                   // +0x9a
	hkBool_s0108_69e0 m_internalCollideFlag;                                  // +0x9b
	hkArray_s0108_69e0<void*> m_collisionListeners;                           // +0x9c
	hkArray_s0108_69e0<void*> m_activationListeners;                          // +0xa8
	hkArray_s0108_69e0<void*> m_entityListeners;                              // +0xb4
	hkArray_s0108_69e0<void*> m_actions;                                      // +0xc0
	uint32_t m_uid;                                                // +0xcc
protected:
	~hkEntity_s010a07c0();                                                   // 0x01088DE0
};

enum hkEntityActivation_s0108_69e0 { HK_ENTITY_DO_NOT_ACTIVATE = 0, HK_ENTITY_DO_ACTIVATE = 1 };
enum hkUpdateCollisionFilterOnEntityMode_s0108_69e0 { HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK = 0, HK_UPDATE_FILTER_ON_ENTITY_DISABLE_ENTITY_ENTITY_COLLISIONS_ONLY = 1 };
enum hkUpdateCollisionFilterOnWorldMode_s0108_69e0 { HK_UPDATE_FILTER_ON_WORLD_FULL_CHECK = 0, HK_UPDATE_FILTER_ON_WORLD_DISABLE_ENTITY_ENTITY_COLLISIONS_ONLY = 1 };
enum hkUpdateCollectionFilterMode_s0108_69e0 { HK_UPDATE_COLLECTION_FILTER_IGNORE_SHAPE_COLLECTIONS = 0, HK_UPDATE_COLLECTION_FILTER_PROCESS_SHAPE_COLLECTIONS = 1 };

class hkRigidBody_s00ae_f610 : public hkEntity_s010a07c0
{
public:
	virtual ~hkRigidBody_s00ae_f610();                                                          // 0 (body 0x01087140)
	virtual hkWorldOperation_s0108_69e0::Result setShape(const hkShape_s0108_69e0* shape);                 // 2 (0x01087590)
	virtual void woSlot3();
	virtual hkEntity_s010a07c0* entityClone() const;
	void setDeactivator(hkRigidBodyDeactivator_s0108_69e0::DeactivatorType type);               // 0x010876D0
	void setMotionType(hkRigidMotion::MotionType newState, hkEntityActivation_s0108_69e0 preferredActivationState,
	                   hkUpdateCollisionFilterOnEntityMode_s0108_69e0 collisionFilterUpdateMode); // 0x01087520
	void setPosition(const hkVector4_s00ae_f610& position);                                     // 0x01087820
	void setRotation(const hkQuaternion_s0108_69e0& rotation);                                  // 0x01087840
	void setPositionAndRotation(const hkVector4_s00ae_f610& position, const hkQuaternion_s0108_69e0& rotation);   // 0x01087860
	void setTransform(const hkTransform& transform);                                 // 0x01087890
	static void updateBroadphaseAndResetCollisionInformationOfWarpedBody(hkEntity_s010a07c0* entity);   // 0x01087750
};

// ---------------------------------------------------------------------------------------------------------
// simulation islands, agent tracks, world
// ---------------------------------------------------------------------------------------------------------
template <typename T, int N>
class hkInplaceArray_s0108_69e0 : public hkArray_s0108_69e0<T> { public:
	T m_storage[N];                // +0xc
};
// Array with N elements of built-in storage; frees only what it had to allocate.
template <typename T, int N>
class LocalArray_s0108_69e0 : public hkArray_s0108_69e0<T>
{
public:
	T m_storage[N];
	LocalArray_s0108_69e0() { this->m_data = m_storage; this->m_size = 0; this->m_capacityAndFlags = (int)(0x80000000u | N); }
	~LocalArray_s0108_69e0()
	{
		if ((this->m_capacityAndFlags & 0x80000000) == 0)
			((hkThreadMemory*)hkTlsGet(g_hkThreadMemoryTlsIndex))->deallocateChunk(this->m_data, this->getCapacity() * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
};
struct hkAgentNnTrack_s0108_69e0                                          // 0x18 bytes
{
	hkInplaceArray_s0108_69e0<char*, 1> m_sectors;     // +0 (data, size, capacity, inline storage)
	unsigned int m_bytesUsedInLastSector;   // +0x10
	unsigned short m_agentSize;             // +0x14
	unsigned short m_sectorSize;            // +0x16
};
class hkSimpleConstraintOwner_s0108_69e0 : public hkReferencedObject_s0108_69e0
{
public:
	int m_maxSizeOfJacobians, m_sumSizeOfJacobians, m_sumSizeOfSchemas, m_sumSizeOfMotions, m_sumNumSolverResults;   // +8..+0x1b
};
class hkSimulationIsland_s0108_69e0 : public hkSimpleConstraintOwner_s0108_69e0      // size 0x74
{
public:
	hkWorld_s00ae_f610* m_world;                           // +0x1c
	uint16_t m_storageIndex;                    // +0x20
	uint16_t m_dirtyListIndex;                  // +0x22
	uint8_t m_highFrequencyDeactivationCounter; // +0x24
	uint8_t m_lowFrequencyDeactivationCounter;  // +0x25
	hkBool_s0108_69e0 m_splitCheckRequested;               // +0x26
	hkBool_s0108_69e0 m_actionListCleanupNeeded;           // +0x27
	hkBool_s0108_69e0 m_active;                            // +0x28
	hkBool_s0108_69e0 m_isInActiveIslandsArray;            // +0x29
	uint16_t m_pad2a;                           // +0x2a
	void removeAction(class hkAction_s0108_69e0* action);  // 0x010a20b0
	hkMultiThreadLock_s0108_69e0 m_multiThreadLock;        // +0x2c
	float m_timeSinceLastHighFrequencyCheck;    // +0x34
	float m_timeSinceLastLowFrequencyCheck;     // +0x38
	hkInplaceArray_s0108_69e0<hkEntity_s010a07c0*, 1> m_entities;    // +0x3c
	hkAgentNnTrack_s0108_69e0 m_agentTrack;                // +0x4c
	hkArray_s0108_69e0<void*> m_actions;                   // +0x64
	float m_timeOfDeactivation;                 // +0x70
};

class hkPhantom_s0108_69e0;
class hkAction_s0108_69e0;
struct hkCollisionInput_s0108_69e0
{
	void* m_dispatcher;                        // +0 (hkCollisionDispatcher_s0108_69e0*)
	const hkShapeCollectionFilter_s0108_69e0* m_filter;   // +4
	float m_tolerance;                         // +8
	hkBool_s0108_69e0 m_createPredictiveAgents;           // +0xc
	hkCollisionInput_s0108_69e0() : m_dispatcher(0), m_filter(0), m_tolerance(0), m_createPredictiveAgents(false) {}
};
struct hkProcessCollisionInput_s0108_69e0 : hkCollisionInput_s0108_69e0   // size 0x2c
{
	uint32_t m_stepInfo[4];                    // +0x10 (hkStepInfo_s0108_69e0)
	void* m_config;                            // +0x20
	void* m_dynamicsInfo;                      // +0x24
	void* m_collisionQualityInfo;              // +0x28
};
class hkCollisionAgent_s0108_69e0;
class hkContactMgr_s0108_69e0;
class hkCdPointCollector_s0108_69e0;
class hkCdBodyPairCollector_s0108_69e0;
struct hkLinearCastCollisionInput_s0108_69e0;
typedef hkCollisionAgent_s0108_69e0* (HK_CALL *hkAgentCreateFunc)(const hkCdBody_s0108_69e0&, const hkCdBody_s0108_69e0&, const hkCollisionInput_s0108_69e0&, hkContactMgr_s0108_69e0*);
typedef void (HK_CALL *hkAgentGetPenetrationsFunc)(const hkCdBody_s0108_69e0&, const hkCdBody_s0108_69e0&, const hkCollisionInput_s0108_69e0&, hkCdBodyPairCollector_s0108_69e0&);
typedef void (HK_CALL *hkAgentGetClosestPointsFunc)(const hkCdBody_s0108_69e0&, const hkCdBody_s0108_69e0&, const hkCollisionInput_s0108_69e0&, hkCdPointCollector_s0108_69e0&);
typedef void (HK_CALL *hkAgentLinearCastFunc)(const hkCdBody_s0108_69e0&, const hkCdBody_s0108_69e0&, const hkLinearCastCollisionInput_s0108_69e0&, hkCdPointCollector_s0108_69e0&, hkCdPointCollector_s0108_69e0*);
struct hkAgentFuncs_s0108_69e0                            // hkCollisionDispatcher_s0108_69e0::AgentFuncs, 0x14 bytes in the 32-bit binary
{
	hkAgentCreateFunc m_createFunc;                         // +0
	hkAgentGetPenetrationsFunc m_getPenetrationsFunc;       // +4
	hkAgentGetClosestPointsFunc m_getClosestPointFunc;      // +8
	hkAgentLinearCastFunc m_linearCastFunc;                 // +0xc
	hkBool_s0108_69e0 m_isFlipped;                                     // +0x10
	hkBool_s0108_69e0 m_isPredictive;                                  // +0x11
	hkAgentFuncs_s0108_69e0() : m_createFunc(0), m_getPenetrationsFunc(0), m_getClosestPointFunc(0), m_linearCastFunc(0), m_isFlipped(false), m_isPredictive(false) {}
};
class hkCollisionDispatcher_s0108_69e0                   // size 0x1c28 (32-bit layout); spelled out up to the quality table
{ public:
	void* m_vptr_and_refcount[2];              // +0
	void* m_defaultCollisionAgent;             // +8 (hkCollisionDispatcher_s0108_69e0 is an hkReferencedObject_s0108_69e0; first 8 bytes)
	uint8_t m_pad0c[0x190 - 0xc];
	uint8_t m_agent2Types[32][32];             // +0x190
	uint8_t m_agent2TypesPred[32][32];         // +0x590
	hkAgentFuncs_s0108_69e0 m_agent2Func[64];             // +0x990 (stride 0x14 in the 32-bit binary)
	uint8_t m_pad0e90[0x19d4 - 0xe90];         // (agent3 tables)
	char m_collisionQualityTable[8][8];        // +0x19d4
	void registerCollisionAgent(hkAgentFuncs_s0108_69e0& funcs, int typeA, int typeB);   // 0x010CD3E0
};
class hkBroadPhase_s0108_69e0;
class hkWorldOperationQueue_s0108_69e0;
class hkSimulation_s0108_69e0
{
public:
	virtual void simSlot0();                                    // 0
	virtual void simSlot1();                                    // 1
	virtual int stepDeltaTime(hkWorld_s00ae_f610* world, hkReal physicsDeltaTime, hkReal frameDeltaTime);   // 2
	virtual void simSlot3(); virtual void simSlot4(); virtual void simSlot5(); virtual void simSlot6(); virtual void simSlot7();
	virtual void simSlot8(); virtual void simSlot9(); virtual void simSlot10(); virtual void simSlot11();
	virtual void resetCollisionInformationForEntities(hkEntity_s010a07c0** entities, int numEntities, hkWorld_s00ae_f610* world);   // 12 (+0x30)
};

// Queued operations (the first byte is the type; the payload starts at +4 in the 32-bit binary).
namespace hkWorldOperation_s0108_69e0
{
	enum Type
	{
		WORLD_OP_ADD_CONSTRAINT = 8, WORLD_OP_REMOVE_CONSTRAINT = 9, WORLD_OP_REMOVE_ACTION = 0xb,
		WORLD_OP_SET_RIGID_BODY_MOTION_TYPE = 4, WORLD_OP_SET_SHAPE = 5, WORLD_OP_UPDATE_FILTER_ON_WORLD = 0x14,
		WORLD_OP_UPDATE_MOVED_BODY_INFO = 0x15
	};
	struct BaseOperation { uint8_t m_type; };
	struct UpdateFilterOnWorld : BaseOperation { uint8_t m_updateMode; uint8_t m_updateShapeCollections; };
	struct AddConstraint : BaseOperation { hkConstraintInstance_s0108_69e0* m_constraint; };                      // +4
	struct RemoveConstraint : BaseOperation { hkConstraintInstance_s0108_69e0* m_constraint; };                   // +4
	struct RemoveAction : BaseOperation { hkAction_s0108_69e0* m_action; };                                       // +4
	// 0x10 bytes: the queue copies sizeof(hkWorldOperation_s0108_69e0) bytes, so the trailing pad is part of the frame.
	struct SetRigidBodyMotionType : BaseOperation { hkRigidBody_s00ae_f610* m_rigidBody; uint8_t m_motionType, m_activation, m_filterMode; uint8_t m_pad0b[5]; };
	struct SetShape : BaseOperation { hkEntity_s010a07c0* m_entity; const hkShape_s0108_69e0* m_shape; };
	struct UpdateMovedBodyInfo : BaseOperation { hkEntity_s010a07c0* m_entity; };
}
class hkWorldOperationQueue_s0108_69e0
{
public:
	void queueOperation(const hkWorldOperation_s0108_69e0::BaseOperation& op);   // 0x0109AFE0
};

// hkWorld_s00ae_f610, PDB layout (size 0x2f0). Only the first 0x168 bytes are spelled out.
class hkWorld_s00ae_f610 : public hkReferencedObject_s0108_69e0
{
public:
	hkSimulation_s0108_69e0* m_simulation;                                  // +0x8
	float m_currentTime, m_timeOfNextFrame, m_timeOfLastPsi, m_timeOfNextPsi;   // +0xc..+0x1b
	uint32_t m_pad1c;                                            // +0x1c
	hkVector4_s00ae_f610 m_gravity;                                         // +0x20
	hkSimulationIsland_s0108_69e0* m_fixedIsland;                           // +0x30
	hkRigidBody_s00ae_f610* m_fixedRigidBody;                               // +0x34
	hkArray_s0108_69e0<hkSimulationIsland_s0108_69e0*> m_activeSimulationIslands;      // +0x38
	hkArray_s0108_69e0<hkSimulationIsland_s0108_69e0*> m_inactiveSimulationIslands;    // +0x44
	hkArray_s0108_69e0<hkSimulationIsland_s0108_69e0*> m_dirtySimulationIslands;       // +0x50
	void* m_maintenanceMgr;                                      // +0x5c
	void* m_memoryWatchDog;                                      // +0x60
	hkBroadPhase_s0108_69e0* m_broadPhase;                                  // +0x64
	void* m_broadPhaseDispatcher;                                // +0x68
	void* m_phantomBroadPhaseListener;                           // +0x6c
	void* m_entityEntityBroadPhaseListener;                      // +0x70
	void* m_broadPhaseBorderListener;                            // +0x74
	hkProcessCollisionInput_s0108_69e0* m_collisionInput;                   // +0x78
	hkCollisionFilter_s0108_69e0* m_collisionFilter;                        // +0x7c
	hkCollisionDispatcher_s0108_69e0* m_collisionDispatcher;                // +0x80
	hkWorldOperationQueue_s0108_69e0* m_pendingOperations;                  // +0x84
	int m_pendingOperationsCount;                                // +0x88
	int m_lockCount;                                             // +0x8c
	int m_lockCountForPhantoms;                                  // +0x90
	hkBool_s0108_69e0 m_blockExecutingPendingOperations;                    // +0x94
	hkBool_s0108_69e0 m_criticalOperationsAllowed;                          // +0x95
	uint16_t m_pad96;                                            // +0x96
	void* m_pendingOperationQueues;                              // +0x98
	int m_pendingOperationQueueCount;                            // +0x9c
	hkMultiThreadLock_s0108_69e0 m_multiThreadLock;                         // +0xa0
	hkBool_s0108_69e0 m_processActionsInSingleThread;                       // +0xa8
	uint8_t m_pada9[3];
	void* m_modifyConstraintCriticalSection;                     // +0xac
	void* m_worldLock;                                           // +0xb0
	hkBool_s0108_69e0 m_wantSimulationIslands;                              // +0xb4
	hkBool_s0108_69e0 m_wantDeactivation;                                   // +0xb5
	hkBool_s0108_69e0 m_shouldActivateOnRigidBodyTransformChange;           // +0xb6
	uint8_t m_padb7;
	float m_highFrequencyDeactivationPeriod, m_lowFrequencyDeactivationPeriod, m_toiCollisionResponseRotateNormal;   // +0xb8..
	int m_simulationType;                                        // +0xc4
	unsigned int m_lastEntityUid;                                // +0xc8
	hkArray_s0108_69e0<hkPhantom_s0108_69e0*> m_phantoms;                              // +0xcc

	// functions of this slice
	void updateCollisionFilterOnWorld(hkUpdateCollisionFilterOnWorldMode_s0108_69e0 updateMode, hkUpdateCollectionFilterMode_s0108_69e0 updateShapeCollections);   // 0x010869E0
	hkConstraintInstance_s0108_69e0* addConstraint(hkConstraintInstance_s0108_69e0* constraint);   // 0x01086DA0
	hkBool_s0108_69e0 removeConstraint(hkConstraintInstance_s0108_69e0* constraint);              // 0x01086E90
	void removeAction(hkAction_s0108_69e0* action);                                    // 0x01086F40
	void setCollisionFilter(hkCollisionFilter_s0108_69e0* filter, hkBool_s0108_69e0 runUpdateFilterOnWorld,
	                        hkUpdateCollisionFilterOnWorldMode_s0108_69e0 updateMode, hkUpdateCollectionFilterMode_s0108_69e0 updateShapeCollections);   // 0x01086F80

	// callees defined elsewhere
	void executePendingOperations();                                        // 0x01082BF0
	void queueOperation(const hkWorldOperation_s0108_69e0::BaseOperation& op);         // 0x010829D0
	void removeActionImmediately(hkAction_s0108_69e0* action);                         // 0x01086030
	hkAction_s0108_69e0* addAction(hkAction_s0108_69e0* action);                                  // 0x01085E60
	void addPhantomBatch(hkPhantom_s0108_69e0* const* phantoms, int numPhantoms);                 // 0x010861C0
	void removePhantomBatch(hkPhantom_s0108_69e0* const* phantoms, int numPhantoms);              // 0x01086500
	void getPenetrations(const class hkCollidable* collidable, const struct hkCollisionInput& input,
	                     class hkCdBodyPairCollector& collector);                                  // 0x010867A0
	void updateCollisionFilterOnEntity(hkEntity_s010a07c0* entity, hkUpdateCollisionFilterOnEntityMode_s0108_69e0 mode, hkUpdateCollectionFilterMode_s0108_69e0 shapeMode);   // 0x01084FA0
	void updateCollisionFilterOnPhantom(hkPhantom_s0108_69e0* phantom, hkUpdateCollectionFilterMode_s0108_69e0 shapeMode);   // 0x01084CF0
 public:   // +0x108

    hkEntity_s0108_2350* addEntity(hkEntity_s0108_2350* entity, hkEntityActivation initialActivationState);
    uint8_t removeEntity(hkEntity_s0108_2350* entity);
    hkPhantom_s0108_2350* addPhantom(hkPhantom_s0108_2350* phantom);
    void castRay(const hkWorldRayCastInput& input, hkRayHitCollector& output) const;
    void linearCast(const hkCollidable* collA, const hkLinearCastInput_s0108_2350& input,
                    hkCdPointCollector& castCollector, hkCdPointCollector* startCollector) const;
    int stepDeltaTime(hkReal physicsDeltaTime);
    void removeWorldDeletionListener(hkWorldDeletionListener_s0108_2350* l);
    int calcMaxIslandSizeEstimate() const;
};

// ---------------------------------------------------------------------------------------------------------
// external classes seen only through a few members
// ---------------------------------------------------------------------------------------------------------
class hkConstraintData_s0108_69e0 : public hkReferencedObject_s0108_69e0
{
public:
	struct RuntimeInfo { int m_sizeOfExternalRuntime; int m_numSolverResults; };
	enum { CONSTRAINT_TYPE_BREAKABLE = 0xc };
	virtual void cdSlot2();
	virtual int getType() const;                                                  // 3 (+0xc)
	virtual void getRuntimeInfo(hkBool_s0108_69e0 wantRuntime, RuntimeInfo& infoOut) const;  // +0x10
	virtual void dataSlot5(); virtual void dataSlot6(); virtual void dataSlot7(); virtual void dataSlot8();
	virtual void dataSlot9();                                                      // +0x24 (chain constraint data hook)
};
struct hkBreakableConstraintDataView_s0108_69e0
{
	uint32_t m_vptr; int16_t m_memSize, m_refCount;     // +0
	uint32_t m_pad8;                                    // +8
	hkConstraintData_s0108_69e0* m_constraintData;                 // +0xc (wrapped child)
	uint16_t m_childRuntimeSize;                        // +0x10
	uint16_t m_childNumSolverResults;                   // +0x12
};
class hkAction_s0108_69e0 : public hkReferencedObject_s0108_69e0
{
public:
	hkWorld_s00ae_f610* m_world;                                   // +8
	hkSimulationIsland_s0108_69e0* m_island;                       // +0xc
	virtual void actionSlot2();
	virtual void getReferencedEntities(void* entities);             // +0x0c (takes an hkArray of entities)
};
class hkConstraintInstance_s0108_69e0 : public hkReferencedObject_s0108_69e0
{
public:
	enum InstanceType { TYPE_NORMAL = 0, TYPE_CHAIN = 1 };
	virtual void ciSlot2(); virtual void ciSlot3(); virtual void ciSlot4();
	virtual int getType() const;                         // 5 (+0x14)
	hkConstraintOwner_s0108_69e0* m_owner;                          // +8
	hkConstraintData_s0108_69e0* m_data;                            // +0xc
	// ... (the chain subclass keeps its hkConstraintChainInstanceAction* at +0x34)
};
struct hkConstraintChainInstanceView_s0108_69e0 : hkConstraintInstance_s0108_69e0
{
	uint32_t m_pad10[9];                                 // +0x10..0x33
	hkAction_s0108_69e0* m_action;                                  // +0x34
};

struct hkWorldOperationUtil_s0108_69e0
{
	static hkConstraintInstance_s0108_69e0* addConstraintImmediately(hkWorld_s00ae_f610* world, hkConstraintInstance_s0108_69e0* c, int);    // 0x0109F930
	static void removeConstraintImmediately(hkWorld_s00ae_f610* world, hkConstraintInstance_s0108_69e0* c, int);                  // 0x0109FA10
	static void setRigidBodyMotionType(hkRigidBody_s00ae_f610* body, hkRigidMotion::MotionType newType, hkEntityActivation_s0108_69e0 activation,
	                                   hkUpdateCollisionFilterOnEntityMode_s0108_69e0 mode);                           // 0x010A1B30
};
extern "C" void _hkAgentNnMachine_UpdateShapeCollectionFilter(hkAgentNnEntry* entry, const hkCollisionInput_s0108_69e0& input);   // 0x010FB9C0
class hkEntity_s0109_e8e0;
struct hkPhantom_s0109_e8e0;
struct hkWorldCallbackUtil {
    static void fireEntityShapeSet(hkWorld_s00ae_f610* world, hkEntity_s0109_e8e0* entity);      // 0x0109ece0
    static void firePhantomShapeSet(hkWorld_s00ae_f610* world, hkPhantom_s0109_e8e0* phantom);   // 0x0109ee90
    static void fireActionAdded(hkWorld_s00ae_f610* world, struct hkAction_s0109_e8e0* action);    // 0x0109eaa0
    static void firePhantomAdded(hkWorld_s00ae_f610* world, hkPhantom_s0109_e8e0* phantom);      // 0x0109ed70
    static void firePhantomRemoved(hkWorld_s00ae_f610* world, hkPhantom_s0109_e8e0* phantom);    // 0x0109ee00
    static void fireActionRemoved(hkWorld_s00ae_f610* world, struct hkAction_s0109_e8e0* action);  // 0x0109eb30
    static void fireContactPointRemoved(hkWorld_s00ae_f610* world, struct hkContactPointRemovedEvent& ev);  // 0x0109f160
};
struct hkWorldCallbackUtil_s0108_69e0
{
	static void fireInactiveEntityMoved(hkWorld_s00ae_f610* world, hkEntity_s010a07c0* entity);                                  // 0x0109F870
};
struct hkEntityCallbackUtil_s0108_69e0 { static void fireEntityShapeSet(hkEntity_s010a07c0* entity); };                          // 0x0109E760
struct hkDiscreteSimulation_s0108_69e0 { static void collideEntitiesBroadPhaseDiscrete(hkEntity_s010a07c0** entities, int numEntities, hkWorld_s00ae_f610* world); };   // 0x01099CD0

// ---------------------------------------------------------------------------------------------------------
// hkWorld_s00ae_f610::updateCollisionFilterOnWorld
// ---------------------------------------------------------------------------------------------------------
// @ 0x010869e0
void hkWorld_s00ae_f610::updateCollisionFilterOnWorld(hkUpdateCollisionFilterOnWorldMode_s0108_69e0 updateMode, hkUpdateCollectionFilterMode_s0108_69e0 updateShapeCollections)
{
	if (m_lockCount != 0)
	{
		hkWorldOperation_s0108_69e0::UpdateFilterOnWorld op;
		op.m_type = hkWorldOperation_s0108_69e0::WORLD_OP_UPDATE_FILTER_ON_WORLD;
		op.m_updateMode = (uint8_t)updateMode;
		op.m_updateShapeCollections = (uint8_t)updateShapeCollections;
		m_pendingOperations->queueOperation(op);
		return;
	}

	m_blockExecutingPendingOperations = hkBool_s0108_69e0(true);
	HK_TIMER_BEGIN("TtUpdateFilterOnWorld");

	if (updateMode == HK_UPDATE_FILTER_ON_WORLD_FULL_CHECK)
	{
		for (int i = 0; i < m_activeSimulationIslands.m_size; ++i)
		{
			hkSimulationIsland_s0108_69e0* island = m_activeSimulationIslands.m_data[i];
			hkArray_s0108_69e0<hkEntity_s010a07c0*>& entities = island->m_entities;
			for (int j = 0; j < entities.m_size; ++j)
				updateCollisionFilterOnEntity(entities.m_data[j], HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK, updateShapeCollections);
		}
		for (int i = 0; i < m_inactiveSimulationIslands.m_size; ++i)
		{
			hkSimulationIsland_s0108_69e0* island = m_inactiveSimulationIslands.m_data[i];
			hkArray_s0108_69e0<hkEntity_s010a07c0*>& entities = island->m_entities;
			for (int j = 0; j < entities.m_size; ++j)
				updateCollisionFilterOnEntity(entities.m_data[j], HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK, updateShapeCollections);
		}
		for (int i = 0; i < m_phantoms.m_size; ++i)
			updateCollisionFilterOnPhantom(m_phantoms.m_data[i], updateShapeCollections);
	}
	else
	{
		// "disable entity-entity collisions only": remove the narrow phase agents whose pair is no longer allowed
		++m_lockCount;
		hkArray_s0108_69e0<hkSimulationIsland_s0108_69e0*>* islandArrays[2];
		islandArrays[0] = &m_activeSimulationIslands;
		islandArrays[1] = &m_inactiveSimulationIslands;
		for (int which = 0; which < 2; ++which)
		{
			hkArray_s0108_69e0<hkSimulationIsland_s0108_69e0*>* islands = islandArrays[which];
			LocalArray_s0108_69e0<hkAgentNnEntry*, 32> agentsToRemove;
			for (int i = 0; i < islands->m_size; ++i)
			{
				agentsToRemove.m_size = 0;
				hkSimulationIsland_s0108_69e0* island = islands->m_data[i];
				hkAgentNnTrack_s0108_69e0& track = island->m_agentTrack;
				for (int sector = 0; sector < track.m_sectors.m_size; )
				{
					char* sectorStart = track.m_sectors.m_data[sector];
					++sector;
					uintptr_t usedBytes = (sector == track.m_sectors.m_size) ? track.m_bytesUsedInLastSector : (uintptr_t)track.m_sectorSize;
					char* sectorEnd = sectorStart + usedBytes;
					for (char* p = sectorStart; p < sectorEnd; p += ((hkAgentNnEntry*)p)->m_size)
					{
						hkAgentNnEntry* entry = (hkAgentNnEntry*)p;
						const bool keep = m_collisionFilter->isCollisionEnabled((const hkCollidable_s0108_69e0&)*entry->m_collidable[0], (const hkCollidable_s0108_69e0&)*entry->m_collidable[1]) &&
						                  m_collisionDispatcher->m_collisionQualityTable[entry->m_collidable[0]->m_broadPhaseHandle.m_objectQualityType][entry->m_collidable[1]->m_broadPhaseHandle.m_objectQualityType];
						if (!keep)
						{
							agentsToRemove.pushBack(entry);
							island->m_splitCheckRequested = hkBool_s0108_69e0(true);
						}
						else if (updateShapeCollections == HK_UPDATE_COLLECTION_FILTER_PROCESS_SHAPE_COLLECTIONS)
							_hkAgentNnMachine_UpdateShapeCollectionFilter(entry, *m_collisionInput);
					}
				}
				while (agentsToRemove.m_size != 0)
				{
					hkAgentNnEntry* e = agentsToRemove.m_data[agentsToRemove.m_size - 1];
					--agentsToRemove.m_size;
					hkWorldAgentUtil::removeAgent(e);
				}
			}
		}
		--m_lockCount;
	}

	m_blockExecutingPendingOperations = hkBool_s0108_69e0(false);
	if (m_lockCount == 0 && m_pendingOperationsCount != 0)
		executePendingOperations();
	HK_TIMER_END();
}

// ---------------------------------------------------------------------------------------------------------
// hkWorld_s00ae_f610 constraints / actions / collision filter
// ---------------------------------------------------------------------------------------------------------
// @ 0x01086da0
hkConstraintInstance_s0108_69e0* hkWorld_s00ae_f610::addConstraint(hkConstraintInstance_s0108_69e0* constraint)
{
	if (m_lockCount != 0)
	{
		hkWorldOperation_s0108_69e0::AddConstraint op;
		op.m_type = hkWorldOperation_s0108_69e0::WORLD_OP_ADD_CONSTRAINT;
		op.m_constraint = constraint;
		m_pendingOperations->queueOperation(op);
		return 0;
	}

	hkConstraintData_s0108_69e0* data = constraint->m_data;
	if (data->getType() == hkConstraintData_s0108_69e0::CONSTRAINT_TYPE_BREAKABLE)
	{
		hkBreakableConstraintDataView_s0108_69e0* breakable = (hkBreakableConstraintDataView_s0108_69e0*)constraint->m_data;
		if (breakable->m_childRuntimeSize == 0)
		{
			hkConstraintData_s0108_69e0::RuntimeInfo info;
			breakable->m_constraintData->getRuntimeInfo(true, info);
			breakable->m_childRuntimeSize = (uint16_t)info.m_sizeOfExternalRuntime;
			breakable->m_childNumSolverResults = (uint16_t)info.m_numSolverResults;
		}
	}

	m_blockExecutingPendingOperations = hkBool_s0108_69e0(true);
	hkConstraintInstance_s0108_69e0* result = hkWorldOperationUtil_s0108_69e0::addConstraintImmediately(this, constraint, 1);
	if (constraint->getType() == hkConstraintInstance_s0108_69e0::TYPE_CHAIN)
	{
		hkAction_s0108_69e0* action = static_cast<hkConstraintChainInstanceView_s0108_69e0*>(constraint)->m_action;
		if (action->m_world == 0)
			addAction(action);
		constraint->m_data->dataSlot9();
	}
	m_blockExecutingPendingOperations = hkBool_s0108_69e0(false);
	if (m_lockCount == 0 && m_pendingOperationsCount != 0)
		executePendingOperations();
	return result;
}

// @ 0x01086e90
hkBool_s0108_69e0 hkWorld_s00ae_f610::removeConstraint(hkConstraintInstance_s0108_69e0* constraint)
{
	if (m_lockCount != 0)
	{
		hkWorldOperation_s0108_69e0::RemoveConstraint op;
		op.m_type = hkWorldOperation_s0108_69e0::WORLD_OP_REMOVE_CONSTRAINT;
		op.m_constraint = constraint;
		m_pendingOperations->queueOperation(op);
		return hkBool_s0108_69e0(false);
	}

	m_lockCount = 1;
	if (constraint->getType() == hkConstraintInstance_s0108_69e0::TYPE_CHAIN)
	{
		hkAction_s0108_69e0* action = static_cast<hkConstraintChainInstanceView_s0108_69e0*>(constraint)->m_action;
		if (action->m_world == this)
			removeActionImmediately(action);
	}
	hkWorldOperationUtil_s0108_69e0::removeConstraintImmediately(this, constraint, 1);
	m_lockCount = m_lockCount - 1;
	if (m_lockCount == 0 && m_pendingOperationsCount != 0 && !m_blockExecutingPendingOperations)
		executePendingOperations();
	return hkBool_s0108_69e0(true);
}

// @ 0x01086f40
void hkWorld_s00ae_f610::removeAction(hkAction_s0108_69e0* action)
{
	if (m_lockCount != 0)
	{
		hkWorldOperation_s0108_69e0::RemoveAction op;
		op.m_type = hkWorldOperation_s0108_69e0::WORLD_OP_REMOVE_ACTION;
		op.m_action = action;
		m_pendingOperations->queueOperation(op);
		return;
	}
	removeActionImmediately(action);
}

// hkNullCollisionFilter (size 0x18, memory class 0x24); its constructor 0x01082d20 stores the five vtables of
// the hkCollisionFilter_s0108_69e0 bases (hkReferencedObject_s0108_69e0, hkCollidableCollidableFilter_s0108_69e0, hkShapeCollectionFilter_s0108_69e0,
// hkRayShapeCollectionFilter_s0108_69e0, hkRayCollidableFilter_s0108_69e0).
class hkNullCollisionFilter : public hkCollisionFilter_s0108_69e0
{
public:
	hkNullCollisionFilter();                                                                           // 0x01082D20
	virtual hkBool_s0108_69e0 isCollisionEnabled(const hkCollidable_s0108_69e0& a, const hkCollidable_s0108_69e0& b) const;
	virtual hkBool_s0108_69e0 isCollisionEnabled(const hkWorldRayCastInput_s0108_69e0& a, const hkCollidable_s0108_69e0& b) const;
	virtual hkBool_s0108_69e0 isCollisionEnabled(const hkCollisionInput_s0108_69e0& input, const hkCdBody_s0108_69e0& collA, const hkCdBody_s0108_69e0& collB,
	                                  const hkShapeCollection_s0108_69e0& bContainer, unsigned int bKey) const;
	virtual hkBool_s0108_69e0 isCollisionEnabled(const hkCdBody_s0108_69e0& collA, const hkShapeCollection_s0108_69e0& aContainer, const hkCdBody_s0108_69e0& collB,
	                                  const hkShapeCollection_s0108_69e0& bContainer, unsigned int aKey, unsigned int bKey) const;
	virtual hkBool_s0108_69e0 isCollisionEnabled(const hkShapeRayCastInput_s0108_69e0& input, const hkShapeCollection_s0108_69e0& container, unsigned int key) const;
	static void* operator new(size_t n)
	{
		void* p = hkMemory::s_instance->allocateChunk((int)n, 0x24);
		((hkReferencedObject_s0108_69e0*)p)->m_memSizeAndFlags = (hkInt16_s0108_69e0)n;
		return p;
	}
	static void operator delete(void* p) { hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject_s0108_69e0*)p)->m_memSizeAndFlags, 0x24); }
};

// @ 0x01086f80
void hkWorld_s00ae_f610::setCollisionFilter(hkCollisionFilter_s0108_69e0* filter, hkBool_s0108_69e0 runUpdateFilterOnWorld,
                                 hkUpdateCollisionFilterOnWorldMode_s0108_69e0 updateMode, hkUpdateCollectionFilterMode_s0108_69e0 updateShapeCollections)
{
	if (filter == 0)
		filter = new hkNullCollisionFilter();
	else
		filter->addReference();

	m_collisionFilter->removeReference();
	m_collisionFilter = filter;
	m_collisionInput->m_filter = filter ? static_cast<hkShapeCollectionFilter_s0108_69e0*>(filter) : 0;
	if (runUpdateFilterOnWorld)
		updateCollisionFilterOnWorld(updateMode, updateShapeCollections);
}

// ---------------------------------------------------------------------------------------------------------
// motion constructors (the sphere family; the remaining motion constructors live in other slices)
// ---------------------------------------------------------------------------------------------------------
// hkRigidMotion_s0108_69e0(position, rotation) (0x01088500) followed by the vtable store (0x0149DF10 / 0x0149DF90).
// @ 0x01087010
__declspec(noinline) hkSphereMotion_s0108_69e0::hkSphereMotion_s0108_69e0(const hkVector4_s00ae_f610& position, const hkQuaternion_s0108_69e0& rotation)
	: hkRigidMotion_s0108_69e0(position, rotation)
{
}
// @ 0x01087030  (the base constructor is hkRigidMotion_s0108_69e0's directly: the hkSphereMotion_s0108_69e0 constructor is inlined)
__declspec(noinline) hkStabilizedSphereMotion_s0108_69e0::hkStabilizedSphereMotion_s0108_69e0(const hkVector4_s00ae_f610& position, const hkQuaternion_s0108_69e0& rotation)
	: hkSphereMotion_s0108_69e0(position, rotation)
{
}

// ---------------------------------------------------------------------------------------------------------
// hkMath::min2<float>  (0x010871f0): "a < b ? a : b"; NaN in either operand returns b
// ---------------------------------------------------------------------------------------------------------
namespace hkMath { template <typename T> T min2(T a, T b) { return (a < b) ? a : b; } }
// @ 0x010871f0
template float hkMath::min2<float>(float a, float b);

// ---------------------------------------------------------------------------------------------------------
// hkRigidBody_s00ae_f610 helpers split out of the constructor / setShape by whole-program optimisation
// ---------------------------------------------------------------------------------------------------------
// Shape extents and the bounding-sphere radius stored in the motion state. The original takes the shape in ECX and the
// extents output in ESI (custom register convention), the body on the stack; it is a normal function.
extern "C" float const g_hkTransformIdentity[];

namespace hkExtents
{
	typedef hkVector4_s00ae_f610 Vector;

	__forceinline void setAdd4(Vector& self, const Vector& a, const Vector& b) { self.x = a.x + b.x; self.y = a.y + b.y; self.z = a.z + b.z; self.w = a.w + b.w; }
	__forceinline float length3(const Vector& a) { return sqrtf(hkFpu::lengthSquared3(a)); }
}

// File-static, so cl passes the shape in ecx and the extents in esi.
// @ 0x01087050
static void CalcShapeExtentsAndObjectRadius(const hkShape_s0108_69e0* shape, hkVector4_s00ae_f610* extents, hkEntity_s010a07c0* body)
{
	hkAabb_s0108_69e0 aabb;
	shape->getAabb((*(const hkTransform*)&g_hkTransformIdentity), 0.0f, aabb);
	hkFpu::setSub4(*extents, aabb.m_max, aabb.m_min);

	// the radius around the centre of mass: half the diagonal and the distance of the box's centre
	hkRigidMotion_s0108_69e0* motion = static_cast<hkRigidMotion_s0108_69e0*>(body->m_motion);
	__declspec(align(16)) hkVector4_s00ae_f610 center;
	hkExtents::setAdd4(center, aabb.m_min, aabb.m_max);
	hkFpu::mul4(center, 0.5f);
	hkFpu::setSub4(center, center, motion->m_motionState.m_sweptTransform.m_centerOfMassLocal);
	motion->m_motionState.m_objectRadius = hkExtents::length3(center) + hkExtents::length3(*extents) * 0.5f;
}

// @ 0x01087240  (extents in ECX, collidable in EDX)
// Automatic allowed penetration depth: 0.2 * the smallest extent when that is below 0.5, else 0.1.
static void hkRigidBody_calcAllowedPenetrationDepth(hkCollidable_s0108_69e0* collidable, const hkVector4_s00ae_f610* extents)
{
	float minExtent = hkMath::min2<float>(extents->x, extents->y);
	minExtent = hkMath::min2<float>(minExtent, extents->z);
	if (minExtent < 0.5f)
		collidable->m_allowedPenetrationDepth = minExtent * 0.2f;
	else
		collidable->m_allowedPenetrationDepth = 0.1f;
}

// ---------------------------------------------------------------------------------------------------------
// hkRigidBody_s00ae_f610
// ---------------------------------------------------------------------------------------------------------
// @ 0x01087140
hkRigidBody_s00ae_f610::~hkRigidBody_s00ae_f610()
{
	hkKeyframedRigidMotion_s0108_69e0* keyframed = static_cast<hkKeyframedRigidMotion_s0108_69e0*>(m_motion);
	if (m_motion->getType() == hkRigidMotion::MOTION_KEYFRAMED)
	{
		if (keyframed->m_savedMotion)
			keyframed->m_savedMotion->removeReference();
	}
	if (m_motion->getType() == hkRigidMotion::MOTION_FIXED)
	{
		if (keyframed->m_savedMotion)
			keyframed->m_savedMotion->removeReference();
	}
	keyframed->removeReference();
	// ~hkEntity_s010a07c0 (0x01088DE0) runs as the base destructor
}

// Creates the motion object for a rigid body (constructor and hkWorldOperationUtil_s0108_69e0::replaceMotionObject share it).
// Parameter roles: the stack arguments in order are the motion type, position, rotation, mass, the local inertia tensor,
// the local center of mass and the two velocity limits. The two limits are overwritten with 1e6 for keyframed bodies.
template <typename Motion>
static __forceinline hkRigidMotion* CreateMotion(const hkVector4_s00ae_f610& position, const hkQuaternion_s0108_69e0& rotation)
{
	void* const memory = hkMemory::s_instance->allocateChunk(sizeof(Motion), 0x2b);
	((hkReferencedObject_s0108_69e0*)memory)->m_memSizeAndFlags = (hkInt16_s0108_69e0)sizeof(Motion);
	return new (memory) Motion(position, rotation);
}

static __forceinline float Max(float a, float b) { return a > b ? a : b; }
static __forceinline float Min(float a, float b) { return a < b ? a : b; }

// @ 0x01087290
hkRigidMotion* hkRigidBody_createMotion(hkRigidMotion::MotionType motionType, const hkVector4_s00ae_f610& position, const hkQuaternion_s0108_69e0& rotation,
                                   float mass, const hkMatrix3_s0108_69e0& inertiaTensor, const hkVector4_s00ae_f610& centerOfMass,
                                   float maxLinearVelocity, float maxAngularVelocity)
{
	hkRigidMotion* motion;
	switch (motionType)
	{
	case hkRigidMotion::MOTION_SPHERE_INERTIA:
		motion = CreateMotion<hkSphereMotion_s0108_69e0>(position, rotation);
		break;
	case hkRigidMotion::MOTION_BOX_INERTIA:
		motion = CreateMotion<hkBoxMotion_s0108_69e0>(position, rotation);
		break;
	case hkRigidMotion::MOTION_THIN_BOX_INERTIA:
		motion = CreateMotion<hkThinBoxMotion_s0108_69e0>(position, rotation);
		break;
	case hkRigidMotion::MOTION_STABILIZED_SPHERE_INERTIA:
		motion = CreateMotion<hkStabilizedSphereMotion_s0108_69e0>(position, rotation);
		break;
	case hkRigidMotion::MOTION_STABILIZED_BOX_INERTIA:
		motion = CreateMotion<hkStabilizedBoxMotion_s0108_69e0>(position, rotation);
		break;
	case hkRigidMotion::MOTION_DYNAMIC:
	{
		const float xx = inertiaTensor.m_col0.x;
		const float yy = inertiaTensor.m_col1.y;
		const float zz = inertiaTensor.m_col2.z;
		const float largest = Max(xx, Max(yy, zz));
		const float smallest = Min(xx, Min(yy, zz));
		if (smallest > largest * 0.8f)
			motion = CreateMotion<hkSphereMotion_s0108_69e0>(position, rotation);
		else if (smallest > largest * 0.1f)
			motion = CreateMotion<hkBoxMotion_s0108_69e0>(position, rotation);
		else
			motion = CreateMotion<hkThinBoxMotion_s0108_69e0>(position, rotation);
		break;
	}
	case hkRigidMotion::MOTION_KEYFRAMED:
		maxLinearVelocity = 1000000.0f;
		maxAngularVelocity = 1000000.0f;
		motion = CreateMotion<hkKeyframedRigidMotion_s0108_69e0>(position, rotation);
		break;
	default:
		motion = CreateMotion<hkFixedRigidMotion_s0108_69e0>(position, rotation);
		break;
	}

	if (motionType != hkRigidMotion::MOTION_KEYFRAMED)
	{
		motion->setInertiaLocal(inertiaTensor);
		motion->setCenterOfMassInLocal(centerOfMass);
		motion->setMass(mass);
	}
	hkRigidMotion_s0108_69e0* const rigid = static_cast<hkRigidMotion_s0108_69e0*>(motion);
	rigid->m_motionState.m_deactivationCounter = 0x14;
	rigid->m_motionState.m_maxLinearVelocity = maxLinearVelocity;
	rigid->m_motionState.m_maxAngularVelocity = maxAngularVelocity;
	return motion;
}

// @ 0x01087520
void hkRigidBody_s00ae_f610::setMotionType(hkRigidMotion::MotionType newState, hkEntityActivation_s0108_69e0 preferredActivationState,
                                hkUpdateCollisionFilterOnEntityMode_s0108_69e0 collisionFilterUpdateMode)
{
	if (m_world != 0 && m_world->m_lockCount != 0)
	{
		hkWorldOperation_s0108_69e0::SetRigidBodyMotionType op;
		op.m_type = hkWorldOperation_s0108_69e0::WORLD_OP_SET_RIGID_BODY_MOTION_TYPE;
		op.m_rigidBody = this;
		op.m_motionType = (uint8_t)newState;
		op.m_activation = (uint8_t)preferredActivationState;
		op.m_filterMode = (uint8_t)collisionFilterUpdateMode;
		m_world->queueOperation(op);
		return;
	}
	hkWorldOperationUtil_s0108_69e0::setRigidBodyMotionType(this, newState, preferredActivationState, collisionFilterUpdateMode);
}

// @ 0x01087590
hkWorldOperation_s0108_69e0::Result hkRigidBody_s00ae_f610::setShape(const hkShape_s0108_69e0* shape)
{
	hkWorld_s00ae_f610* world = m_world;
	if (world != 0)
	{
		if (world->m_lockCount != 0)
		{
			hkWorldOperation_s0108_69e0::SetShape op;
			op.m_type = hkWorldOperation_s0108_69e0::WORLD_OP_SET_SHAPE;
			op.m_entity = this;
			op.m_shape = shape;
			world->queueOperation(op);
			return hkWorldOperation_s0108_69e0::POSTPONED;
		}
	}
	if (m_world != 0)
	{
		m_world->m_lockCount++;
		hkWorldOperationUtil::removeEntityBP((hkWorld_s010a07c0*)m_world, this);
	}

	const hkShape_s0108_69e0* oldShape = m_collidable.m_shape;
	hkBool_s0108_69e0 hadShape = (oldShape != 0);
	if (oldShape)
		const_cast<hkShape_s0108_69e0*>(oldShape)->removeReference();
	m_collidable.m_shape = shape;
	const_cast<hkShape_s0108_69e0*>(shape)->addReference();

	hkVector4_s00ae_f610 extents;
	CalcShapeExtentsAndObjectRadius(shape, &extents, this);

	if (hadShape)
	{
		// the allowed penetration depth is compared as raw bits against HK_REAL_MAX (0x7f7fffee)
		uint32_t depthBits;
		memcpy(&depthBits, &m_collidable.m_allowedPenetrationDepth, sizeof(depthBits));
		if (depthBits != 0x7f7fffeeu)
			m_collidable.m_allowedPenetrationDepth = -1.0f;      // 0xbf800000: recompute below
	}
	if (m_collidable.m_allowedPenetrationDepth <= 0.0f)
		hkRigidBody_calcAllowedPenetrationDepth(&m_collidable, &extents);

	if (m_world != 0)
		hkWorldCallbackUtil::fireEntityShapeSet(m_world, (hkEntity_s0109_e8e0*)this);
	hkEntityCallbackUtil_s0108_69e0::fireEntityShapeSet(this);

	if (m_world != 0)
	{
		hkWorldOperationUtil::addEntityBP((hkWorld_s010a07c0*)m_world, this);
		hkWorld_s00ae_f610* w = m_world;
		w->m_lockCount = w->m_lockCount - 1;
		if (w->m_lockCount == 0 && w->m_pendingOperationsCount != 0 && !w->m_blockExecutingPendingOperations)
			w->executePendingOperations();
	}
	return hkWorldOperation_s0108_69e0::DONE;
}

// @ 0x010876d0
void hkRigidBody_s00ae_f610::setDeactivator(hkRigidBodyDeactivator_s0108_69e0::DeactivatorType type)
{
	hkEntityDeactivator_s0108_69e0* current = m_deactivator;
	if (current != 0 && current->getDeactivatorType() == type)
		return;
	switch (type)
	{
		case hkRigidBodyDeactivator_s0108_69e0::DEACTIVATOR_NEVER:
			((hkEntity_s0108_8960*)this)->setDeactivator((hkEntityDeactivator_s0108_8960*)g_hkRigidBodyDeactivatorNever);
			break;
		case hkRigidBodyDeactivator_s0108_69e0::DEACTIVATOR_SPATIAL:
		{
			hkSpatialRigidBodyDeactivator_s0108_69e0* d = new hkSpatialRigidBodyDeactivator_s0108_69e0();
			((hkEntity_s0108_8960*)this)->setDeactivator((hkEntityDeactivator_s0108_8960*)d);
			d->removeReference();
			break;
		}
	}
}

// @ 0x01087750
void hkRigidBody_s00ae_f610::updateBroadphaseAndResetCollisionInformationOfWarpedBody(hkEntity_s010a07c0* entity)
{
	hkWorld_s00ae_f610* world = entity->m_world;
	if (world == 0)
		return;
	if (world->m_lockCount != 0)
	{
		hkWorldOperation_s0108_69e0::UpdateMovedBodyInfo op;
		op.m_type = hkWorldOperation_s0108_69e0::WORLD_OP_UPDATE_MOVED_BODY_INFO;
		op.m_entity = entity;
		world->queueOperation(op);
		return;
	}
	world->m_lockCount = 1;
	hkEntity_s010a07c0* entities[1];
	entities[0] = entity;
	if (entity->m_collidable.m_shape != 0)
		hkDiscreteSimulation_s0108_69e0::collideEntitiesBroadPhaseDiscrete(entities, 1, world);
	world->m_simulation->resetCollisionInformationForEntities(entities, 1, world);
	if (!((hkEntity_s0108_8960*)entity)->isActive().b)
	{
		if (world->m_shouldActivateOnRigidBodyTransformChange && !entity->m_fixed)
			((hkEntity_s0108_8960*)entity)->activate();
		hkWorldCallbackUtil_s0108_69e0::fireInactiveEntityMoved(world, entity);
	}
	world->m_lockCount = world->m_lockCount - 1;
	if (world->m_lockCount == 0 && world->m_pendingOperationsCount != 0 && !world->m_blockExecutingPendingOperations)
		world->executePendingOperations();
}

// @ 0x01087820
void hkRigidBody_s00ae_f610::setPosition(const hkVector4_s00ae_f610& position)
{
	m_motion->setPosition(position);
	updateBroadphaseAndResetCollisionInformationOfWarpedBody(this);
}

// @ 0x01087840
void hkRigidBody_s00ae_f610::setRotation(const hkQuaternion_s0108_69e0& rotation)
{
	m_motion->setRotation(rotation);
	updateBroadphaseAndResetCollisionInformationOfWarpedBody(this);
}

// @ 0x01087860
void hkRigidBody_s00ae_f610::setPositionAndRotation(const hkVector4_s00ae_f610& position, const hkQuaternion_s0108_69e0& rotation)
{
	m_motion->setPositionAndRotation(position, rotation);
	updateBroadphaseAndResetCollisionInformationOfWarpedBody(this);
}

// @ 0x01087890
void hkRigidBody_s00ae_f610::setTransform(const hkTransform& transform)
{
	m_motion->setTransform(transform);
	updateBroadphaseAndResetCollisionInformationOfWarpedBody(this);
}


// ---- items of slice s010869e0 end

// ---- items of slice s010878b0 (second part: rigid body cinfo, world cinfo, rigid motion mass); types carry the _s0108_7b00 suffix
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
typedef int16_t hkInt16_s0108_7b00;
typedef uint16_t hkUint16_s0108_7b00;
typedef uint8_t hkUint8_s0108_7b00;
typedef uint32_t hkUint32_s0108_7b00;

typedef hkResult hkResult_s0108_7b00;   // the file-wide hkResult enum

// A user-declared constructor makes this non-POD, so MSVC returns it through a hidden pointer, as the binary does.
class hkBool_s0108_7b00
{
public:
	hkBool_s0108_7b00() {}
	hkBool_s0108_7b00(bool b) : m_bool(b) {}
	operator bool() const { return m_bool != 0; }
private:
	char m_bool;
};

// HK_MEMORY_CLASS values seen in the binary.
enum
{
	HK_MEMORY_CLASS_BASE = 0x15,
	HK_MEMORY_CLASS_STREAM = 0x17
};

struct hkMemoryStatistics_s0108_7b00
{
	int m_numBigBlocks;       // 0x10 in hkMemory_s0108_7b00
	int m_bigBlockBytes;      // 0x14
	int m_peakBigBlockBytes;  // 0x18
	int m_numPages;           // 0x1c
	int m_pageSize;           // 0x20
	int m_pageAlignment;      // 0x24
	int m_inUseBytes;         // 0x28
};

class hkOstream_s0108_7b00;

// Not an hkReferencedObject_s0108_7b00: slot 0 is allocate(). hkMemory::s_instance is the global at 0x016E4178.

class hkStatisticsCollector_s0108_7b00;
class hkBaseObject_s0108_7b00
{
public:
	virtual ~hkBaseObject_s0108_7b00() {} // one-slot primary base
};

class hkReferencedObject_s0108_7b00 : public hkBaseObject_s0108_7b00
{
public:
	virtual ~hkReferencedObject_s0108_7b00() {}                                     // 0
	virtual void calcStatistics(hkStatisticsCollector_s0108_7b00*) const {}           // 1 (0x0052E650, empty, ret4)

	// HK_DECLARE_CLASS_ALLOCATOR with the stream memory class, as the binary allocates these objects.
	static void* operator new(size_t nbytes)
	{
		void* p = hkMemory::s_instance->allocateChunk((int)nbytes, HK_MEMORY_CLASS_STREAM);
		((hkReferencedObject_s0108_7b00*)p)->m_memSizeAndFlags = (hkInt16_s0108_7b00)nbytes;
		return p;
	}
	static void operator delete(void* p)
	{
		hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject_s0108_7b00*)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_STREAM);
	}
	static void* operator new(size_t, void* p) { return p; }
	static void operator delete(void*, void*) {}

	// memSize == 0 means the object is not heap-owned and is never reference counted.
	void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
	void removeReference()
	{
		if (m_memSizeAndFlags != 0)
		{
			if (--m_referenceCount == 0)
				delete this;
		}
	}

	hkUint16_s0108_7b00 m_memSizeAndFlags; // 0x04
	hkInt16_s0108_7b00 m_referenceCount;   // 0x06

protected:
	hkReferencedObject_s0108_7b00() : m_referenceCount(1) {}
};

//
// Streams
//
struct hkArrayUtil_s0108_7b00
{
	static void _reserveMore(void* array, int elemSize);                               // 0x0107F530
	static void _reserveExactly(void* array, int newCapacity, int elemSize);           // 0x0107F4A0
	static void _reduce(void* array, int elemSize, void* inplaceStorage, int inplaceCapacity); // 0x0107F5D0
};


template <typename T>
class hkArray_s0108_7b00
{ public:
	enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray_s0108_7b00() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
	~hkArray_s0108_7b00()
	{
		if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
			hkThreadMemory::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & CAPACITY_MASK) * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	void pushBack(const T& t)
	{
		if (m_size == (m_capacityAndFlags & CAPACITY_MASK))
			hkArrayUtil_s0108_7b00::_reserveMore(this, (int)sizeof(T));
		m_data[m_size++] = t;
	}
};

//
// Monitors, singletons, base system
class hkVector4_s0108_7b00
{ public:
	float x, y, z, w;
	hkBool_s0108_7b00 isOk3() const;                     // 0x010812B0
	hkBool_s0108_7b00 isNormalized3(float epsilon) const;// 0x010812F0
	void setTransformedPos(const class hkTransform_s0108_7b00& t, const hkVector4_s0108_7b00& p);   // 0x01081360
};

class hkQuaternion_s0108_7b00;
class hkRotation_s0108_7b00
{ public:
	float m[12];   // three hkVector4_s0108_7b00 columns
	void setTranspose(const hkRotation_s0108_7b00& r);   // 0x01081550 (not in these slices)
	void set(const hkQuaternion_s0108_7b00& q);          // 0x010824A0
};

class hkTransform_s0108_7b00
{ public:
	float m[16];   // rotation (12 floats, columns in hkVector4_s0108_7b00 slots) + translation hkVector4_s0108_7b00 at 12..15
	void setInverse(const hkTransform_s0108_7b00& t);                          // 0x01080E70
	void setMul(const hkTransform_s0108_7b00& a, const hkTransform_s0108_7b00& b);        // 0x01080EF0
	void setMulInverseMul(const hkTransform_s0108_7b00& a, const hkTransform_s0108_7b00& b); // 0x010810F0
};

inline hkThreadMemory& hkThreadMemory::getInstance()
{
	return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
}


// Value the binary keeps on the x87 stack without storing. X87-PRECISION: switch to float / long double to experiment.

#define HK_DECLARE_CLASS_ALLOCATOR_B(cls) \
    static void* operator new(size_t n) { void* p = hkMemory::s_instance->allocateChunk((int)n, cls); \
        ((hkReferencedObject_s0108_7b00*)p)->m_memSizeAndFlags = (hkInt16_s0108_7b00)n; return p; } \
    static void operator delete(void* p) { hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject_s0108_7b00*)p)->m_memSizeAndFlags, cls); } \
    static void* operator new(size_t, void* p) { return p; } \
    static void operator delete(void*, void*) {}

class hkFinishLoadedObjectFlag_s0108_7b00 { public: int m_finishing; };

class hkQuaternion_s0108_7b00
{ public:
    float x, y, z, w;
    void setMul(const hkQuaternion_s0108_7b00& a, const hkQuaternion_s0108_7b00& b);   // 0x01082210: this = a * b
    void normalize();                                              // 0x010821A0 (x*invLen, 0 for zero length)
};
class hkMatrix3_s0108_7b00 { public: hkVector4_s0108_7b00 m_col[3]; };      // 0x30 bytes
class hkStepInfo_s0108_7b00 { public: float m_startTime; float m_invDeltaTime; float m_deltaTime; float m_endTime; };   // start @+0, delta @+8, end @+0xc

// hkSweptTransform_s0108_7b00 (0x50 bytes) and hkMotionState_s0108_7b00 (0xb0 bytes)
class hkSweptTransform_s0108_7b00
{ public:
    hkVector4_s0108_7b00 m_centerOfMass0;      // +0x00
    hkVector4_s0108_7b00 m_centerOfMass1;      // +0x10
    hkQuaternion_s0108_7b00 m_rotation0;       // +0x20
    hkQuaternion_s0108_7b00 m_rotation1;       // +0x30
    hkVector4_s0108_7b00 m_centerOfMassLocal;  // +0x40
    hkSweptTransform_s0108_7b00& operator=(const hkSweptTransform_s0108_7b00& o);   // 0x01088480 (20 dword copies)
};
class hkMotionState_s0108_7b00
{ public:
    hkTransform_s0108_7b00 m_transform;        // +0x00
    hkSweptTransform_s0108_7b00 m_sweptTransform;   // +0x40
    hkVector4_s0108_7b00 m_deltaAngle;         // +0x90
    float m_objectRadius;           // +0xa0
    float m_maxLinearVelocity;      // +0xa4
    float m_maxAngularVelocity;     // +0xa8
    hkUint16_s0108_7b00 m_deactivationClass;   // +0xac
    hkUint16_s0108_7b00 m_deactivationCounter; // +0xae
    hkMotionState_s0108_7b00& operator=(const hkMotionState_s0108_7b00& o);          // 0x010888C0
    void initMotionState(const hkVector4_s0108_7b00& pos, const hkQuaternion_s0108_7b00& rot);   // 0x0120AC30
};

// ---- motions (vtable slots from the retail vtables) -------------------------------------------------------
class hkMotion_s0108_7b00 : public hkReferencedObject_s0108_7b00
{
public:
    enum MotionType { MOTION_INVALID = 0, MOTION_DYNAMIC = 1, MOTION_SPHERE_INERTIA = 2, MOTION_STABILIZED_SPHERE_INERTIA = 3,
        MOTION_BOX_INERTIA = 4, MOTION_STABILIZED_BOX_INERTIA = 5, MOTION_KEYFRAMED = 6, MOTION_FIXED = 7, MOTION_THIN_BOX_INERTIA = 8 };
    virtual int getType() const;                                         // 2
    virtual void step(const hkStepInfo_s0108_7b00& stepInfo);                       // 3
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual hkMotion_s0108_7b00* clone() const;                                     // 8
    virtual void setMass(float m);                                       // 9
    virtual void setMassInv(float mInv);                                 // 10
    virtual void getInertiaLocal(hkMatrix3_s0108_7b00& out) const;                  // 11
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19();
    virtual void setPositionAndRotation(const hkVector4_s0108_7b00& pos, const hkQuaternion_s0108_7b00& rot);   // 20
    virtual void v21();
    virtual void setLinearVelocity(const hkVector4_s0108_7b00& v);                  // 22
    virtual void setAngularVelocity(const hkVector4_s0108_7b00& v);                 // 23
    virtual void applyLinearImpulse(const hkVector4_s0108_7b00& imp);               // 24
    virtual void applyPointImpulse(const hkVector4_s0108_7b00& imp, const hkVector4_s0108_7b00& p);   // 25
    virtual void applyAngularImpulse(const hkVector4_s0108_7b00& imp);              // 26
    virtual void v27(); virtual void v28(); virtual void v29();
    virtual void getMotionStateAndVelocities(hkMotion_s0108_7b00* out);             // 30

    int32_t m_solverData;                                                    // +0x08
};

class hkRigidMotion_s0108_7b00 : public hkMotion_s0108_7b00
{
public:
    hkRigidMotion_s0108_7b00(const hkVector4_s0108_7b00& position, const hkQuaternion_s0108_7b00& rotation);   // 0x01088500
    // overrides implemented in this slice
    virtual void step(const hkStepInfo_s0108_7b00& stepInfo);                           // 0x01088570
    virtual void setMass(float m);                                           // 0x01088230
    virtual void setPositionAndRotation(const hkVector4_s0108_7b00& pos, const hkQuaternion_s0108_7b00& rot);   // 0x01088310
    virtual void applyLinearImpulse(const hkVector4_s0108_7b00& imp);                   // 0x010883C0
    // implemented elsewhere
    virtual void setMassInv(float mInv);                                     // 0x010882A0
    virtual void v17(); virtual void v18(); virtual void v19();              // 0x010882B0 / 0x010882D0 / 0x010882F0
    virtual void v21();                                                      // 0x01088330
    virtual void setLinearVelocity(const hkVector4_s0108_7b00& v);                      // 0x01088360
    virtual void setAngularVelocity(const hkVector4_s0108_7b00& v);                     // 0x01088390
    virtual void getMotionStateAndVelocities(hkMotion_s0108_7b00* out);                 // 0x01088960

    float getMass() const;                                                   // 0x01088270
    void setDeactivationClass(int c);                                   // 0x01088350 (writes motionState + 0xac)

    uint32_t m_pad0c;                                                        // +0x0c (hkMotionState_s0108_7b00 is 16-aligned)
    hkMotionState_s0108_7b00 m_motionState;                                             // +0x10
    float m_massInv;                                                         // +0xc0
    float m_particleMinInertiaDiagInv;                                       // +0xc4
    float m_linearDamping;                                                   // +0xc8
    float m_angularDamping;                                                  // +0xcc
    hkVector4_s0108_7b00 m_linearVelocity;                                              // +0xd0
    hkVector4_s0108_7b00 m_angularVelocity;                                             // +0xe0
};

class hkFixedRigidMotion_s0108_7b00 : public hkRigidMotion_s0108_7b00
{
public:
    HK_DECLARE_CLASS_ALLOCATOR_B(0x2b)
    hkFixedRigidMotion_s0108_7b00(const hkVector4_s0108_7b00& position, const hkQuaternion_s0108_7b00& rotation);   // 0x01097110
    uint32_t m_pad[4];                                                       // +0xf0 (size 0x100)
};


// ---- layouts used here (32-bit offsets in comments) -------------------------------------------------------------------
class hkShape_s0108_7b00;
class hkEntityDeactivator_s0108_7b00
{
public:
    virtual ~hkEntityDeactivator_s0108_7b00() {}
    virtual void v1(); virtual void v2(); virtual void v3();
    virtual int getDeactivatorType() const;                       // 4 (+0x10)
};
class hkMaterial_s0108_7b00
{ public:
    enum ResponseType { RESPONSE_INVALID = 0, RESPONSE_SIMPLE_CONTACT = 1, RESPONSE_REPORTING = 2, RESPONSE_NONE = 3 };
    int8_t m_responseType;     // +0x00
    float m_friction;          // +0x04
    float m_restitution;       // +0x08
};
class hkProperty_s0108_7b00 { public: hkUint32_s0108_7b00 m_key; hkUint32_s0108_7b00 m_pad; hkUint32_s0108_7b00 m_value[2]; };   // 0x10 bytes
struct hkConstraintInternal_s0108_7b00 { hkUint32_s0108_7b00 m_data[7]; };                           // 0x1c bytes
class hkConstraintInstance_s0108_7b00; class hkCollisionListener_s0108_7b00; class hkEntityActivationListener_s0108_7b00;
class hkEntityListener_s0108_7b00; class hkAction_s0108_7b00; class hkSimulationIsland_s0108_7b00;

struct hkMultiThreadLockStub_s0108_7b00 { hkUint32_s0108_7b00 m_threadId; int32_t m_lockCount; };    // 8 bytes

// hkLinkedCollidable_s0108_7b00 (0x30 bytes at hkWorldObject_s0108_7b00 +0x1c)
class hkLinkedCollidable_s0108_7b00
{ public:
    hkShape_s0108_7b00* m_shape;                     // +0x1c
    hkUint32_s0108_7b00 m_shapeKey;                  // +0x20
    hkMotionState_s0108_7b00* m_motion;              // +0x24
    void* m_parent;                       // +0x28
    int m_ownerOffset;                    // +0x2c
    hkUint32_s0108_7b00 m_handleId;                  // +0x30
    int8_t m_handleType;                  // +0x34
    int8_t m_handleOwnerOffset;           // +0x35
    hkUint16_s0108_7b00 m_objectQualityType;         // +0x36
    hkUint32_s0108_7b00 m_collisionFilterInfo;       // +0x38
    float m_allowedPenetrationDepth;      // +0x3c
    hkUint32_s0108_7b00 m_collisionEntries[3];       // +0x40
};

class hkWorldObject_s0108_7b00 : public hkReferencedObject_s0108_7b00
{
public:
    hkWorldObject_s0108_7b00(hkFinishLoadedObjectFlag_s0108_7b00);                                       // 0x010826E0
    virtual hkResult_s0108_7b00 setShape(hkShape_s0108_7b00* s);                                     // 2
    virtual hkMotionState_s0108_7b00* getMotionState();                                   // 3
    void copyProperties(const hkWorldObject_s0108_7b00* other);                               // 0x01087CA0

    void* m_world;                                                                 // +0x08
    void* m_userData;                                                              // +0x0c
    const char* m_name;                                                            // +0x10
    hkMultiThreadLockStub_s0108_7b00 m_multithreadLock;                                       // +0x14
    hkLinkedCollidable_s0108_7b00 m_collidable;                                               // +0x1c
    hkArray_s0108_7b00<hkProperty_s0108_7b00> m_properties;                                              // +0x4c
};

class hkEntity_s0108_7b00 : public hkWorldObject_s0108_7b00
{
public:
    hkEntity_s0108_7b00(const hkShape_s0108_7b00* shape);                                                // 0x01088D20
    hkEntity_s0108_7b00(hkFinishLoadedObjectFlag_s0108_7b00);                                            // 0x01087D50
    virtual void deallocateInternalArrays();                                       // 4
    virtual hkEntity_s0108_7b00* clone() const;                                           // 5
    __forceinline void activate() { ((hkEntity_s0108_8960*)this)->activate(); }   // 0x01088AE0

    hkRigidMotion_s0108_7b00* m_motion;                                                       // +0x58 (the retail code uses the rigid-motion fields directly)
    hkSimulationIsland_s0108_7b00* m_simulationIsland;                                        // +0x5c
    hkMaterial_s0108_7b00 m_material;                                                         // +0x60
    hkEntityDeactivator_s0108_7b00* m_deactivator;                                            // +0x6c
    hkArray_s0108_7b00<hkConstraintInternal_s0108_7b00> m_constraintsMaster;                             // +0x70
    hkArray_s0108_7b00<hkConstraintInstance_s0108_7b00*> m_constraintsSlave;                             // +0x7c
    hkArray_s0108_7b00<hkUint8_s0108_7b00> m_constraintRuntime;                                          // +0x88
    hkUint16_s0108_7b00 m_storageIndex;                                                       // +0x94
    hkUint16_s0108_7b00 m_processContactCallbackDelay;                                        // +0x96
    int8_t m_autoRemoveLevel;                                                      // +0x98
    bool m_fixed;                                                                // +0x99
    hkBool_s0108_7b00 m_isFixedOrKeyframed;                                      // +0x9a
    bool m_internalCollideFlag;                                                  // +0x9b
    hkArray_s0108_7b00<hkCollisionListener_s0108_7b00*> m_collisionListeners;                            // +0x9c
    hkArray_s0108_7b00<hkEntityActivationListener_s0108_7b00*> m_activationListeners;                    // +0xa8
    hkArray_s0108_7b00<hkEntityListener_s0108_7b00*> m_entityListeners;                                  // +0xb4
    hkArray_s0108_7b00<hkAction_s0108_7b00*> m_actions;                                                  // +0xc0
    hkUint32_s0108_7b00 m_uid;                                                                // +0xcc
};

// hkRigidBodyCinfo (0xc0 bytes)
class hkRigidBodyCinfo
{ public:
    hkRigidBodyCinfo();                                                            // 0x01087ED0
    hkUint32_s0108_7b00 m_collisionFilterInfo;      // +0x00
    hkShape_s0108_7b00* m_shape;                    // +0x04
    int8_t m_collisionResponse;          // +0x08
    hkUint16_s0108_7b00 m_processContactCallbackDelay;   // +0x0a
    __declspec(align(16)) hkVector4_s0108_7b00 m_position;    // +0x10 (the binary 16-byte-aligns hkVector4_s0108_7b00)
    hkQuaternion_s0108_7b00 m_rotation;             // +0x20
    hkVector4_s0108_7b00 m_linearVelocity;          // +0x30
    hkVector4_s0108_7b00 m_angularVelocity;         // +0x40
    hkMatrix3_s0108_7b00 m_inertiaTensor;           // +0x50
    hkVector4_s0108_7b00 m_centerOfMass;            // +0x80
    float m_mass;                        // +0x90
    float m_linearDamping;               // +0x94
    float m_angularDamping;              // +0x98
    float m_friction;                    // +0x9c
    float m_restitution;                 // +0xa0
    float m_maxLinearVelocity;           // +0xa4
    float m_maxAngularVelocity;          // +0xa8
    float m_allowedPenetrationDepth;     // +0xac
    int8_t m_motionType;                 // +0xb0
    int8_t m_rigidBodyDeactivatorType;   // +0xb1
    int8_t m_solverDeactivation;         // +0xb2
    int8_t m_qualityType;                // +0xb3
    int8_t m_autoRemoveLevel;            // +0xb4
};

class hkRigidBody_s0108_7b00 : public hkEntity_s0108_7b00
{
public:
    HK_DECLARE_CLASS_ALLOCATOR_B(0x2a)
    hkRigidBody_s0108_7b00(const hkRigidBodyCinfo& info);                                     // 0x010878B0
    hkRigidBody_s0108_7b00(hkFinishLoadedObjectFlag_s0108_7b00 f) : hkEntity_s0108_7b00(f) {}                       // inlined in 0x01087E20
    virtual hkResult_s0108_7b00 setShape(hkShape_s0108_7b00* s);                                         // 0x01087590
    virtual hkMotionState_s0108_7b00* getMotionState();                                       // 0x010871D0
    virtual hkEntity_s0108_7b00* clone() const;                                               // 0x01087E40
    void getCinfo(hkRigidBodyCinfo& info) const;                                   // 0x01087B00
    void setDeactivator(int deactivatorType);                                      // 0x010876D0
};

// Cross-slice helpers (custom register conventions in the binary).
hkRigidMotion_s0108_7b00* hkRigidBody_createMotion(int motionType, const hkVector4_s0108_7b00& position, const hkQuaternion_s0108_7b00& rotation,
                                        float mass, const hkMatrix3_s0108_7b00& inertiaTensor, const hkVector4_s0108_7b00& centerOfMass,
                                        float maxLinearVelocity, float maxAngularVelocity);   // 0x01087290 (cdecl)

static const float HK_REAL_MAX = 3.40282e+38f;     // 0x7f7fffee

// ---- HKWorldCinfo (0xa0 bytes) -------------------------------------------------------------------------------------
class HKWorldCinfo : public hkReferencedObject_s0108_7b00
{
public:
    enum SolverType { SOLVER_TYPE_INVALID = 0, SOLVER_TYPE_2ITERS_SOFT = 1, SOLVER_TYPE_2ITERS_MEDIUM = 2, SOLVER_TYPE_2ITERS_HARD = 3,
        SOLVER_TYPE_4ITERS_SOFT = 4, SOLVER_TYPE_4ITERS_MEDIUM = 5, SOLVER_TYPE_4ITERS_HARD = 6,
        SOLVER_TYPE_8ITERS_SOFT = 7, SOLVER_TYPE_8ITERS_MEDIUM = 8, SOLVER_TYPE_8ITERS_HARD = 9 };
    HKWorldCinfo();                                  // 0x010880E0
    HKWorldCinfo(hkFinishLoadedObjectFlag_s0108_7b00);          // 0x01088200 (via finishLoadedObject_hkWorldCinfo)
    void setSolverType(SolverType t);                // 0x01087FD0
    void setBroadPhaseWorldSize(float size);         // 0x010881D0

    __declspec(align(16)) hkVector4_s0108_7b00 m_gravity;       // +0x10 (the binary 16-byte-aligns hkVector4_s0108_7b00)
    int32_t m_broadPhaseQuerySize;                   // +0x20
    float m_contactRestingVelocity;                  // +0x24
    int8_t m_broadPhaseBorderBehaviour;              // +0x28 (the ctor writes one byte)
    hkUint8_s0108_7b00 m_pad29[7];                              // +0x29
    hkVector4_s0108_7b00 m_broadPhaseWorldAabbMin;              // +0x30
    hkVector4_s0108_7b00 m_broadPhaseWorldAabbMax;              // +0x40
    float m_collisionTolerance;                      // +0x50
    void* m_collisionFilter;                         // +0x54
    float m_expectedMaxLinearVelocity;               // +0x58
    float m_expectedMinPsiDeltaTime;                 // +0x5c
    void* m_memoryWatchDog;                          // +0x60
    int32_t m_broadPhaseNumMarkers;                  // +0x64
    int8_t m_contactPointGeneration;                 // +0x68 (one byte written)
    hkUint8_s0108_7b00 m_pad69[3];                              // +0x69
    float m_solverTau;                               // +0x6c
    float m_solverDamp;                              // +0x70
    int32_t m_solverIterations;                      // +0x74
    hkUint32_s0108_7b00 m_unusedPadding;                        // +0x78
    float m_iterativeLinearCastEarlyOutDistance;     // +0x7c
    int32_t m_iterativeLinearCastMaxIterations;      // +0x80
    float m_highFrequencyDeactivationPeriod;         // +0x84
    float m_lowFrequencyDeactivationPeriod;          // +0x88
    bool m_shouldActivateOnRigidBodyTransformChange;   // +0x8c
    hkUint8_s0108_7b00 m_pad8d[3];                              // +0x8d
    float m_toiCollisionResponseRotateNormal;        // +0x90
    bool m_enableDeactivation;                     // +0x94
    int8_t m_simulationType;                         // +0x95
    bool m_enableSimulationIslands;                // +0x96
    bool m_processActionsInSingleThread;           // +0x97
    bool m_synchronizeFrameAndPhysicsTime;         // +0x98
};

// =====================================================================================================================
// hkRigidBody_s0108_7b00
// =====================================================================================================================

// @ 0x010878b0
hkRigidBody_s0108_7b00::hkRigidBody_s0108_7b00(const hkRigidBodyCinfo& info)
    : hkEntity_s0108_7b00(info.m_shape)
{
    m_material.m_responseType = info.m_collisionResponse;
    m_processContactCallbackDelay = info.m_processContactCallbackDelay;
    m_collidable.m_collisionFilterInfo = info.m_collisionFilterInfo;
    m_fixed = (info.m_motionType == hkMotion_s0108_7b00::MOTION_FIXED);

    if (m_fixed)
    {
        hkFixedRigidMotion_s0108_7b00* motion = new hkFixedRigidMotion_s0108_7b00(info.m_position, info.m_rotation);   // class 0x2b, size 0x100
        m_motion = motion;
        motion->m_motionState.m_maxLinearVelocity = info.m_maxLinearVelocity;     // motion + 0xb4
        motion->m_motionState.m_maxAngularVelocity = info.m_maxAngularVelocity;   // motion + 0xb8
        motion->setDeactivationClass(1);
        m_collidable.m_motion = &m_motion->m_motionState;
        // fixed bodies: a penetration depth <= 0 means "unlimited"; NaN is kept as given
        if (info.m_allowedPenetrationDepth <= 0.0f)
            m_collidable.m_allowedPenetrationDepth = HK_REAL_MAX;
        else
            m_collidable.m_allowedPenetrationDepth = info.m_allowedPenetrationDepth;
    }
    else
    {
        hkRigidMotion_s0108_7b00* motion = hkRigidBody_createMotion(info.m_motionType, info.m_position, info.m_rotation,
                                                         info.m_mass, info.m_inertiaTensor, info.m_centerOfMass,
                                                         info.m_maxLinearVelocity, info.m_maxAngularVelocity);
        motion->setDeactivationClass(info.m_solverDeactivation);
        m_motion = motion;
        activate();
        m_motion->setLinearVelocity(info.m_linearVelocity);
        activate();
        m_motion->setAngularVelocity(info.m_angularVelocity);
        m_collidable.m_motion = &m_motion->m_motionState;
        setDeactivator(info.m_rigidBodyDeactivatorType);
        m_collidable.m_allowedPenetrationDepth = info.m_allowedPenetrationDepth;
    }
    m_motion->m_linearDamping = info.m_linearDamping;      // motion + 0xc8
    m_motion->m_angularDamping = info.m_angularDamping;    // motion + 0xcc

    if (m_collidable.m_shape != 0)
    {
        __declspec(align(16)) hkVector4_s00ae_f610 extents;
        CalcShapeExtentsAndObjectRadius((const hkShape_s0108_69e0*)m_collidable.m_shape, &extents, (hkEntity_s010a07c0*)this);
        // penetration depth <= 0 (ordered; not for NaN) -> derive from the shape extent
        if (m_collidable.m_allowedPenetrationDepth <= 0.0f)
            hkRigidBody_calcAllowedPenetrationDepth((hkCollidable_s0108_69e0*)&m_collidable, &extents);
    }

    if (info.m_qualityType != 0)
        m_collidable.m_objectQualityType = (hkUint16_s0108_7b00)(hkInt16_s0108_7b00)(int)info.m_qualityType;
    else if (m_fixed)
        m_collidable.m_objectQualityType = 1;
    else
        m_collidable.m_objectQualityType = (hkUint16_s0108_7b00)((info.m_motionType != hkMotion_s0108_7b00::MOTION_KEYFRAMED) + 2);

    m_autoRemoveLevel = info.m_autoRemoveLevel;
    m_material.m_friction = info.m_friction;
    m_material.m_restitution = info.m_restitution;

    m_isFixedOrKeyframed = m_fixed || m_motion->getType() == hkMotion_s0108_7b00::MOTION_KEYFRAMED;
}

template <typename T>
static __forceinline void CopyLanes(T& out, const T& in)
{
    out.x = in.x;
    out.y = in.y;
    out.z = in.z;
    out.w = in.w;
}

// @ 0x01087b00
void hkRigidBody_s0108_7b00::getCinfo(hkRigidBodyCinfo& info) const
{
    info.m_autoRemoveLevel = m_autoRemoveLevel;
    info.m_processContactCallbackDelay = m_processContactCallbackDelay;
    hkEntityDeactivator_s0108_7b00* const deactivator = m_deactivator;
    info.m_rigidBodyDeactivatorType = (int8_t)(deactivator ? deactivator->getDeactivatorType() : 1);
    info.m_friction = m_material.m_friction;
    info.m_collisionResponse = m_material.m_responseType;
    info.m_restitution = m_material.m_restitution;
    info.m_linearDamping = m_motion->m_linearDamping;
    info.m_angularDamping = m_motion->m_angularDamping;
    CopyLanes(info.m_linearVelocity, m_motion->m_linearVelocity);
    CopyLanes(info.m_angularVelocity, m_motion->m_angularVelocity);
    info.m_mass = m_motion->getMass();
    m_motion->getInertiaLocal(info.m_inertiaTensor);
    info.m_motionType = (int8_t)m_motion->getType();
    info.m_solverDeactivation = (int8_t)m_motion->m_motionState.m_deactivationClass;
    info.m_maxLinearVelocity = m_motion->m_motionState.m_maxLinearVelocity;
    info.m_maxAngularVelocity = m_motion->m_motionState.m_maxAngularVelocity;
    CopyLanes(info.m_position, *(const hkVector4_s0108_7b00*)&m_motion->m_motionState.m_transform.m[12]);
    CopyLanes(info.m_rotation, m_motion->m_motionState.m_sweptTransform.m_rotation1);
    CopyLanes(info.m_centerOfMass, m_motion->m_motionState.m_sweptTransform.m_centerOfMassLocal);
    info.m_shape = m_collidable.m_shape;
    info.m_collisionFilterInfo = m_collidable.m_collisionFilterInfo;
    info.m_allowedPenetrationDepth = m_collidable.m_allowedPenetrationDepth;
    info.m_qualityType = (int8_t)m_collidable.m_objectQualityType;
}

// @ 0x01087ca0
__declspec(noinline) void hkWorldObject_s0108_7b00::copyProperties(const hkWorldObject_s0108_7b00* other)
{
    if ((m_properties.m_capacityAndFlags & 0x3fffffff) < other->m_properties.m_size)
    {
        if ((m_properties.m_capacityAndFlags & 0x80000000) == 0)
            hkThreadMemory::getInstance().deallocateChunk(m_properties.m_data,
                (m_properties.m_capacityAndFlags & 0x3fffffff) * (int)sizeof(hkProperty_s0108_7b00), HK_MEMORY_CLASS_ARRAY);
        m_properties.m_data = (hkProperty_s0108_7b00*)hkThreadMemory::getInstance().allocateChunk(
                other->m_properties.m_size * (int)sizeof(hkProperty_s0108_7b00), HK_MEMORY_CLASS_ARRAY);
        m_properties.m_capacityAndFlags = (m_properties.m_capacityAndFlags & 0x40000000) | other->m_properties.m_size;
    }
    int count = other->m_properties.m_size;
    m_properties.m_size = count;
    hkProperty_s0108_7b00* dst = m_properties.m_data;
    const hkProperty_s0108_7b00* src = other->m_properties.m_data;
    for (int i = 0; i < count; ++i)
        dst[i] = src[i];
}

// @ 0x01087d50
hkEntity_s0108_7b00::hkEntity_s0108_7b00(hkFinishLoadedObjectFlag_s0108_7b00 flag)
    : hkWorldObject_s0108_7b00(flag)
{
    // the member arrays are default constructed to {data 0, size 0, capacity 0 | DONT_DEALLOCATE}
}

// @ 0x01087e20
void finishLoadedObject_hkRigidBody(void* p)
{
    if (p != 0)
    {
        hkFinishLoadedObjectFlag_s0108_7b00 flag; flag.m_finishing = 1;
        // placement-constructs the hkEntity_s0108_7b00 part, then installs the hkRigidBody_s0108_7b00 vtable
        new (p) hkRigidBody_s0108_7b00(flag);
    }
}

// @ 0x01087e40
hkEntity_s0108_7b00* hkRigidBody_s0108_7b00::clone() const
{
    hkRigidBodyCinfo info;
    getCinfo(info);
    hkRigidBody_s0108_7b00* c = new hkRigidBody_s0108_7b00(info);
    if (c->m_motion != 0)
        delete c->m_motion;                      // direct deleting-destructor call (not a ref-count release)
    c->m_motion = static_cast<hkRigidMotion_s0108_7b00*>(m_motion->clone());
    c->m_collidable.m_motion = c->getMotionState();
    c->copyProperties(this);
    c->m_name = m_name;
    c->m_userData = m_userData;
    return c;
}

static __forceinline void SetZero(hkVector4_s0108_7b00& v)
{
    v.x = v.y = v.z = v.w = 0.0f;
}

static __forceinline void SetIdentity(hkMatrix3_s0108_7b00& m)
{
    for (int i = 0; i < 3; i++)
    {
        m.m_col[i].x = 0.0f;
        m.m_col[i].y = 0.0f;
        m.m_col[i].z = 0.0f;
        m.m_col[i].w = 0.0f;
    }
    m.m_col[0].x = 1.0f;
    m.m_col[1].y = 1.0f;
    m.m_col[2].z = 1.0f;
}

// @ 0x01087ed0
hkRigidBodyCinfo::hkRigidBodyCinfo()
{
    SetZero(m_position);
    m_rotation.x = 0.0f;
    m_rotation.y = 0.0f;
    m_rotation.z = 0.0f;
    m_rotation.w = 1.0f;
    SetZero(m_linearVelocity);
    SetZero(m_angularVelocity);
    SetIdentity(m_inertiaTensor);
    SetZero(m_centerOfMass);
    m_mass = 1.0f;
    m_maxLinearVelocity = 200.0f;
    m_maxAngularVelocity = 200.0f;
    m_linearDamping = 0.0f;
    m_angularDamping = 0.05f;
    m_friction = 0.5f;
    m_restitution = 0.4f;
    m_allowedPenetrationDepth = -1.0f;
    m_motionType = 1;
    m_rigidBodyDeactivatorType = 2;
    m_solverDeactivation = 2;
    m_qualityType = 0;
    m_collisionResponse = 1;
    m_processContactCallbackDelay = 0xffff;
    m_collisionFilterInfo = 0;
    m_shape = 0;
    m_autoRemoveLevel = 0;
}

// =====================================================================================================================
// HKWorldCinfo
// =====================================================================================================================

// @ 0x01087fd0
void HKWorldCinfo::setSolverType(SolverType t)
{
    switch (t)
    {
    case SOLVER_TYPE_2ITERS_SOFT:   m_solverTau = 0.30000001192092896f; m_solverDamp = 0.8999999761581421f; m_solverIterations = 2; return;
    case SOLVER_TYPE_2ITERS_MEDIUM: m_solverTau = 0.6000000238418579f;  m_solverDamp = 1.0f;                m_solverIterations = 2; return;
    case SOLVER_TYPE_2ITERS_HARD:   m_solverIterations = 2; m_solverTau = 0.8999999761581421f; m_solverDamp = 1.100000023841858f; return;
    case SOLVER_TYPE_4ITERS_SOFT:   m_solverTau = 0.30000001192092896f; m_solverDamp = 0.8999999761581421f; m_solverIterations = 4; return;
    case SOLVER_TYPE_4ITERS_MEDIUM: m_solverTau = 0.6000000238418579f;  m_solverDamp = 1.0f;                m_solverIterations = 4; return;
    case SOLVER_TYPE_4ITERS_HARD:   m_solverIterations = 4; m_solverTau = 0.8999999761581421f; m_solverDamp = 1.100000023841858f; return;
    case SOLVER_TYPE_8ITERS_SOFT:   m_solverTau = 0.30000001192092896f; m_solverDamp = 0.8999999761581421f; m_solverIterations = 8; return;
    case SOLVER_TYPE_8ITERS_MEDIUM: m_solverTau = 0.6000000238418579f;  m_solverDamp = 1.0f;                m_solverIterations = 8; return;
    case SOLVER_TYPE_8ITERS_HARD:   m_solverIterations = 8; m_solverTau = 0.8999999761581421f; m_solverDamp = 1.100000023841858f; return;
    default: return;
    }
}

// @ 0x010880e0
HKWorldCinfo::HKWorldCinfo()
{
    m_gravity.x = 0.0f;
    m_gravity.y = -9.800000190734863f;           // 0xc11ccccd
    m_gravity.z = 0.0f;
    m_gravity.w = 0.0f;
    m_enableSimulationIslands = true;
    m_broadPhaseQuerySize = 0x400;
    m_broadPhaseWorldAabbMin.w = 0.0f;
    m_broadPhaseWorldAabbMin.x = -500.0f;        // 0xc3fa0000
    m_broadPhaseWorldAabbMin.y = -500.0f;
    m_broadPhaseWorldAabbMin.z = -500.0f;
    m_broadPhaseWorldAabbMax.w = 0.0f;
    m_broadPhaseWorldAabbMax.x = 500.0f;         // 0x43fa0000
    m_broadPhaseWorldAabbMax.y = 500.0f;
    m_broadPhaseWorldAabbMax.z = 500.0f;
    m_collisionTolerance = 0.10000000149011612f; // 0x3dcccccd
    m_collisionFilter = 0;
    m_broadPhaseNumMarkers = 0;
    m_solverTau = 0.6000000238418579f;           // 0x3f19999a
    m_solverDamp = 1.0f;
    m_contactRestingVelocity = HK_REAL_MAX;
    m_solverIterations = 4;
    m_broadPhaseBorderBehaviour = 0;
    m_toiCollisionResponseRotateNormal = 0.20000000298023224f;   // 0x3e4ccccd
    m_expectedMaxLinearVelocity = 200.0f;
    m_expectedMinPsiDeltaTime = 0.03333333507180214f;            // 0x3d088889
    m_iterativeLinearCastEarlyOutDistance = 0.009999999776482582f;   // 0x3c23d70a
    m_iterativeLinearCastMaxIterations = 20;
    m_enableDeactivation = true;
    m_shouldActivateOnRigidBodyTransformChange = true;
    m_highFrequencyDeactivationPeriod = 0.10000000149011612f;
    m_lowFrequencyDeactivationPeriod = 1.0f;
    m_contactPointGeneration = 2;
    m_simulationType = 4;
    m_processActionsInSingleThread = true;
    m_synchronizeFrameAndPhysicsTime = true;
    m_memoryWatchDog = 0;
}


// @ 0x010881d0
void HKWorldCinfo::setBroadPhaseWorldSize(float size)
{
    float lo = size * -0.5f;                     // 0x13ec488
    m_broadPhaseWorldAabbMin.x = lo;
    m_broadPhaseWorldAabbMin.y = lo;
    m_broadPhaseWorldAabbMin.z = lo;
    m_broadPhaseWorldAabbMin.w = lo;
    float hi = size * 0.5f;                      // 0x1471064
    m_broadPhaseWorldAabbMax.x = hi;
    m_broadPhaseWorldAabbMax.y = hi;
    m_broadPhaseWorldAabbMax.z = hi;
    m_broadPhaseWorldAabbMax.w = hi;
}

// @ 0x01088200
HKWorldCinfo::HKWorldCinfo(hkFinishLoadedObjectFlag_s0108_7b00)
{
    // (finish-loaded constructor: only the reference count and vtable are reset)
    if (0.0f == m_contactRestingVelocity)
        m_contactRestingVelocity = HK_REAL_MAX;
}
void finishLoadedObject_hkWorldCinfo(void* p)
{
    if (p != 0)
    {
        hkFinishLoadedObjectFlag_s0108_7b00 flag; flag.m_finishing = 1;
        new (p) HKWorldCinfo(flag);
    }
}

// =====================================================================================================================
// hkRigidMotion_s0108_7b00
// =====================================================================================================================

// @ 0x01088230
void hkRigidMotion_s0108_7b00::setMass(float m)
{
    float massInv = (m == 0.0f) ? 0.0f : 1.0f / m;
    setMassInv(massInv);                         // tail jump through vtable slot 10
}

// @ 0x01088270
__declspec(noinline) float hkRigidMotion_s0108_7b00::getMass() const
{
    // X87-PRECISION: the asm returns the quotient in ST(0) without rounding to float.
    float inv = m_massInv;
    if (inv == 0.0f)
        return 0.0f;
    return 1.0f / inv;
}


// ---- items of slice s010878b0 (second part) end

// @ 0x010889e0
__declspec(noinline) void hkEntity_s0108_8960::setDeactivator(hkEntityDeactivator_s0108_8960* d)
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
__declspec(noinline) hkBool_s0108_8960 hkEntity_s0108_8960::isActive() const
{
    hkBool_s0108_8960 r;
    if (m_simulationIsland == 0) { r.b = 0; return r; }
    r.b = m_simulationIsland->m_active;
    return r;
}

// @ 0x01088ae0
__declspec(noinline) void hkEntity_s0108_8960::activate()
{
    if (m_simulationIsland != 0 && m_simulationIsland->m_active != 0) return;
    if (m_fixed != 0) return;
    if (m_world != 0)
        hkWorldOperationUtil::markIslandActive((hkWorld_s0109_f870*)m_world, (hkSimulationIsland_s0109_e8e0*)m_simulationIsland);
}

// @ 0x01088b10
void hkEntity_s0108_8960::deactivate()
{
    if (m_simulationIsland != 0 && m_simulationIsland->m_active != 0)
        hkWorldOperationUtil::markIslandInactive((hkWorld_s0109_f870*)m_world, (hkSimulationIsland_s0109_e8e0*)m_simulationIsland);
}

struct il2c_vc0_s01088b30 {
    virtual void s0();
    virtual void s1(int, int, int);
};
struct il2c_vc1_s01088b30 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int, int);
};
struct il2c_vc2_s01088b30 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int, int);
};
struct il2c_vc3_s01088b30 {
    virtual void s0(); virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc4_s01088b30 {
    virtual void s0(); virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc5_s01088b30 {
    virtual void s0(); virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc6_s01088b30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" unsigned char g_0149e0ec[];
extern "C" unsigned char g_0149e0fc[];
extern "C" unsigned char g_0149e10c[];
extern "C" unsigned char g_0149e11c[];
extern "C" unsigned char g_0149e128[];
extern "C" unsigned char g_0149e130[];
// @ 0x01088b30
void hkEntity_s0108_8960::calcStatistics(hkStatisticsCollector* c) const
{
    int t1005 = (int)this;
    ((il2c_vc0_s01088b30*)c)->s1((int)g_0149e130, 2, t1005);
    ((hkWorldObject_s0108_8960*)t1005)->hkWorldObject_s0108_8960::calcStatistics((hkStatisticsCollector *)c);
    ((il2c_vc1_s01088b30*)c)->s3((int)g_0149e128, 4, *(int*)((char*)t1005 + 88));
    ((il2c_vc2_s01088b30*)c)->s3((int)g_0149e11c, 4, (int)(((int)(*(int*)((char*)t1005 + 108)))));
    int t1026 = *(int*)((char*)t1005 + 164);
    if ((t1026 & (-2147483648)) == 0) {
        int t1032 = ((int)(*(int*)((char*)t1005 + 160))) * 4;
        ((il2c_vc3_s01088b30*)c)->s2((int)g_0149e10c, 4, (int)(((int)(*(int*)((char*)t1005 + 156)))), t1032, ((t1026 & 1073741823) * 4));
    }
    int t1037 = *(int*)((char*)t1005 + 176);
    if ((t1037 & (-2147483648)) == 0) {
        int t1043 = ((int)(*(int*)((char*)t1005 + 172))) * 4;
        ((il2c_vc4_s01088b30*)c)->s2((int)g_0149e0fc, 4, (int)(((int)(*(int*)((char*)t1005 + 168)))), t1043, ((t1037 & 1073741823) * 4));
    }
    int t1048 = *(int*)((char*)t1005 + 188);
    if ((t1048 & (-2147483648)) == 0) {
        int t1054 = ((int)(*(int*)((char*)t1005 + 184))) * 4;
        ((il2c_vc5_s01088b30*)c)->s2((int)g_0149e0ec, 4, (int)(((int)(*(int*)((char*)t1005 + 180)))), t1054, ((t1048 & 1073741823) * 4));
    }
    ((il2c_vc6_s01088b30*)c)->s6();
}

extern "C" void __cdecl FUN_0107f530(...);
// @ 0x01088c20
void hkEntity_s0108_8960::addEntityListener(hkEntityListener* l)
{
    int t1002 = (int)this + 180;
    int t1003 = *(int*)((char*)t1002 + 4);
    int t1004 = 0;
    if (t1003 > 0) {
        int t1005 = *(int*)t1002;
        do {
            if (*(int*)t1005 == 0) {
                if (t1004 < 0) {
                    break;
                }
                *(int*)((char*)(((int)(*(volatile int*)t1002))) + t1004*4) = (int)l;
                return;
            }
            t1004 = t1004 + 1;
            t1005 = t1005 + 4;
        } while (t1004 < t1003);
    }
    if (((int)(*(volatile int*)((char*)t1002 + 4))) == ((int)(((int)(*(int*)((char*)t1002 + 8))) & 1073741823))) {
        hkArrayUtil_s0107::_reserveMore((void *)t1002, 4);
    }
    *(int*)((char*)(((int)(*(int*)t1002))) + (((int)(*(int*)((char*)t1002 + 4))))*4) = (int)l;
    *(int*)((char*)t1002 + 4) = (int)(((int)(((int)(*(int*)((char*)t1002 + 4))) + 1)));
}

extern "C" void __cdecl FUN_0107f530(...);
// @ 0x01088c90
void hkEntity_s0108_8960::addCollisionListener(hkCollisionListener* l)
{
    int t1002 = (int)this + 156;
    int t1003 = *(int*)((char*)t1002 + 4);
    int t1004 = 0;
    if (t1003 > 0) {
        int t1005 = *(int*)t1002;
        do {
            if (*(int*)t1005 == 0) {
                if (t1004 < 0) {
                    break;
                }
                *(int*)((char*)(((int)(*(volatile int*)t1002))) + t1004*4) = (int)l;
                return;
            }
            t1004 = t1004 + 1;
            t1005 = t1005 + 4;
        } while (t1004 < t1003);
    }
    if (((int)(*(volatile int*)((char*)t1002 + 4))) == ((int)(((int)(*(int*)((char*)t1002 + 8))) & 1073741823))) {
        hkArrayUtil_s0107::_reserveMore((void *)t1002, 4);
    }
    *(int*)((char*)(((int)(*(int*)t1002))) + (((int)(*(int*)((char*)t1002 + 4))))*4) = (int)l;
    *(int*)((char*)t1002 + 4) = (int)(((int)(((int)(*(int*)((char*)t1002 + 4))) + 1)));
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
    m_actions.freeBufferFlag(4);
    m_entityListeners.freeBufferFlag(4);
    m_activationListeners.freeBufferFlag(4);
    m_collisionListeners.freeBufferFlag(4);
    m_constraintRuntime.freeBufferFlag(1);
    m_constraintsSlave.freeBufferFlag(4);
    m_constraintsMaster.freeBufferFlag(0x1c);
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
    int t1004 = (int)this;
    *(int*)((char*)t1004 + 4) = ((int)((hkGenericConstraintData_s008d_c790*)data)->getScheme());
    int t1009 = 0;
    *(int*)t1004 = (int)data;
    *(int*)((char*)t1004 + 8) = t1009;
    *(int*)((char*)t1004 + 12) = t1009;
    *(unsigned char*)((char*)t1004 + 16) = (unsigned char)((unsigned char)t1009);
    *(unsigned char*)((char*)t1004 + 17) = (unsigned char)((unsigned char)t1009);
    *(unsigned char*)((char*)t1004 + 18) = (unsigned char)((unsigned char)t1009);
    *(unsigned char*)((char*)t1004 + 19) = (unsigned char)((unsigned char)t1009);
    *(unsigned char*)((char*)t1004 + 20) = (unsigned char)((unsigned char)t1009);
    *(unsigned char*)((char*)t1004 + 21) = (unsigned char)((unsigned char)t1009);
    *(unsigned char*)((char*)t1004 + 24) = (unsigned char)((unsigned char)t1009);
    *(unsigned char*)((char*)t1004 + 25) = (unsigned char)((unsigned char)t1009);
    char* op1 = (char*)t1004 + 22;
    *(unsigned char*)op1 = (unsigned char)((unsigned char)t1009);
    *(unsigned char*)((char*)t1004 + 23) = (unsigned char)((unsigned char)t1009);
}

static inline hkVector4_s0108_8960* expandVec4Slot_s0108(hkArray_s0108_8960<hkVector4_s0108_8960>* a)
{
    if (a->m_size == (a->m_capacityAndFlags & HK_ARRAY_FLAG_MASK))
        hkArrayUtil_s0107::_reserveMore(a, 0x10);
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
    const hkVector4_s0108_8960& w = rows[s_mod3[axis + 1] + 5];
    const float d1 = rows[s_mod3[axis + 2] + 8].dot3(w);
    const float d2 = rows[s_mod3[axis + 1] + 8].dot3(w);
    return hkMath::atan2fApproximation(d1, d2);
}

static __forceinline void hkSetNeg4_010898f0(hkVector4_s0108_a3f0& out, const hkVector4_s0108_a3f0& in)
{
    out.x = -in.x;
    out.y = -in.y;
    out.z = -in.z;
    out.w = -in.w;
}
static __forceinline void hkCopy4_010898f0(hkVector4_s0108_a3f0& out, const hkVector4_s0108_a3f0& in)
{
    out.x = in.x;
    out.y = in.y;
    out.z = in.z;
    out.w = in.w;
}

// @ 0x010898f0
void hkGenericConstraintData_s0108_a3f0::constrainToAngularW( int*& currentCommand, hkVector4_s0108_a3f0*& currentData, const hkGenericConstraintDataScheme_s0108_a3f0& scheme, hkGenericConstraintDataParameters_s0108_a3f0& vars, const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const
{
    const int axis = *++currentCommand;

    __declspec(align(16)) hk1dAngularBilateralInfo info;
    hkCopy4_010898f0(info.m_axisB, vars.m_angularBasisAw[s_mod3[axis + 1]]);
    hkCopy4_010898f0(info.m_axisA, vars.m_angularBasisAw[s_mod3[axis + 2]]);
    hkCopy4_010898f0(info.m_axisW, vars.m_angularBasisBw[axis]);
    f010aa1e0(&info, &in, &out);

    __declspec(align(16)) hkVector4_s0108_a3f0 negB;
    hkSetNeg4_010898f0(negB, info.m_axisB);
    hkCopy4_010898f0(info.m_axisB, info.m_axisA);
    hkCopy4_010898f0(info.m_axisA, negB);
    f010aa1e0(&info, &in, &out);

    vars.m_currentResult += 2;
}

// @ 0x01089a20
void hkGenericConstraintData_s0108_a3f0::constrainAllAngularW( int*& currentCommand, hkVector4_s0108_a3f0*& currentData, const hkGenericConstraintDataScheme_s0108_a3f0& scheme, hkGenericConstraintDataParameters_s0108_a3f0& vars, const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const
{
    // One row per axis; later rows reuse the basis vectors already copied into the earlier infos.
    hk1dAngularBilateralInfo first;
    hkCopy4_010898f0(first.m_axisA, vars.m_angularBasisAw[0]);
    hkCopy4_010898f0(first.m_axisW, vars.m_angularBasisBw[1]);
    hkCopy4_010898f0(first.m_axisB, vars.m_angularBasisAw[2]);
    f010aa1e0( &first, &in, &out );

    hk1dAngularBilateralInfo info;
    hkCopy4_010898f0(info.m_axisA, vars.m_angularBasisAw[1]);
    hkCopy4_010898f0(info.m_axisW, vars.m_angularBasisBw[2]);
    hkCopy4_010898f0(info.m_axisB, first.m_axisA);
    f010aa1e0( &info, &in, &out );

    hkCopy4_010898f0(info.m_axisW, vars.m_angularBasisBw[0]);
    hkCopy4_010898f0(info.m_axisB, info.m_axisA);
    hkCopy4_010898f0(info.m_axisA, first.m_axisB);
    f010aa1e0( &info, &in, &out );

    vars.m_currentResult += 3;
}

// @ 0x01089ba0
void hkGenericConstraintData_s0108_a3f0::setLinearLimitW( int*& currentCommand, hkVector4_s0108_a3f0*& currentData, const hkGenericConstraintDataScheme_s0108_a3f0& scheme, hkGenericConstraintDataParameters_s0108_a3f0& vars, const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const
{
    const int dof = *++currentCommand;

    hk1dLinearLimitInfo info;
    const hkVector4_s0108_a3f0& dofW = vars.m_linearBasisW[ dof ];
    info.m_dofW   = dofW;
    info.m_pivotA.x = vars.m_pivotAw.x; info.m_pivotA.y = vars.m_pivotAw.y; info.m_pivotA.z = vars.m_pivotAw.z; info.m_pivotA.w = vars.m_pivotAw.w;
    info.m_pivotB.x = vars.m_pivotBw.x; info.m_pivotB.y = vars.m_pivotBw.y; info.m_pivotB.z = vars.m_pivotBw.z; info.m_pivotB.w = vars.m_pivotBw.w;

    const hkVector4_s0108_a3f0* limits = currentData++;
    info.m_min = limits->x;
    info.m_max = limits->y;

    FUN_010aae10( &info, &in, &out );
    vars.m_currentResult += 1;
}

// @ 0x01089c60
void hkGenericConstraintData_s0108_a3f0::setAngularLimitW( int*& currentCommand, hkVector4_s0108_a3f0*& currentData, const hkGenericConstraintDataScheme_s0108_a3f0& scheme, hkGenericConstraintDataParameters_s0108_a3f0& vars, const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const
{
    const int axis = *++currentCommand;

    const hkVector4_s0108_a3f0& a = vars.m_angularBasisAw[ axis ];
    hk1dAngularLimitInfo info;
    info.m_tau = 0.5f;
    info.m_axis  = a;
    info.m_angle = hkGenericConstraint_calcAngle( axis, (const hkVector4_s0108_8960*)&vars );

    hkVector4_s0108_a3f0* limits = currentData++;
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

static __forceinline float hkDot3_01089d70(const hkVector4_s0108_a3f0& a, const hkVector4_s0108_a3f0& b)
{
    return a.x * b.x + (a.y * b.y + a.z * b.z);
}
static __forceinline void hkSetCross_01089d70(hkVector4_s0108_a3f0& out, const hkVector4_s0108_a3f0& a, const hkVector4_s0108_a3f0& b)
{
    const float nx = a(1) * b(2) - a(2) * b(1);
    const float ny = a(2) * b(0) - a(0) * b(2);
    const float nz = a(0) * b(1) - a(1) * b(0);
    out(0) = nx;
    out(1) = ny;
    out(2) = nz;
    out(3) = 0.0f;
}
static __forceinline float hkSqrtInverse_01089d70(float lengthSquared)
{
    return lengthSquared != 0.0f ? 1.0f / sqrtf(lengthSquared) : 0.0f;
}
static __forceinline void hkMul4_01089d70(hkVector4_s0108_a3f0& v, float s)
{
    v.x *= s;
    v.y *= s;
    v.z *= s;
    v.w *= s;
}

// @ 0x01089d70
void hkGenericConstraintData_s0108_a3f0::setConeLimitW( int*& currentCommand, hkVector4_s0108_a3f0*& currentData, const hkGenericConstraintDataScheme_s0108_a3f0& scheme, hkGenericConstraintDataParameters_s0108_a3f0& vars, const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const
{
    const int axis = *++currentCommand;

    hk1dAngularLimitInfo info;
    info.m_tau = 0.5f;   // retail stores it here and again after the two copies

    hkVector4_s0108_a3f0 a = vars.m_angularBasisAw[ axis ];
    hkVector4_s0108_a3f0 b = vars.m_angularBasisBw[ axis ];
    info.m_tau = 0.5f;
    hkSetCross_01089d70(info.m_axis, a, b);

    if ( !(hkDot3_01089d70(info.m_axis, info.m_axis) < 1.1920929e-07f) )
    {
        hkMul4_01089d70(info.m_axis, hkSqrtInverse_01089d70(hkDot3_01089d70(info.m_axis, info.m_axis)));

        info.m_angle = hkDot3_01089d70(a, b);
        const hkVector4_s0108_a3f0* limits = currentData++;
        info.m_min = limits->x;
        info.m_max = limits->y;

        FUN_010ab0e0( &info, &in, &out );
        vars.m_currentResult += 1;
    }
}

// @ 0x01089f10
void hkGenericConstraintData_s0108_a3f0::setTwistLimitW( int*& currentCommand, hkVector4_s0108_a3f0*& currentData, const hkGenericConstraintDataScheme_s0108_a3f0& scheme, hkGenericConstraintDataParameters_s0108_a3f0& vars, const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const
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

    hkVector4_s0108_a3f0* limits = currentData++;
    info.m_min = limits->x;
    info.m_max = limits->y;

    FUN_010ab0e0( &info, &in, &out );
    vars.m_currentResult += 1;
}

// The arguments are references, so data->x is read back after y has been stored.
static __forceinline void hkSet_01089fc0(hkVector4_s0108_a3f0& v, const float& x, const float& y, const float& z, const float& w)
{
    v.y = y;
    v.x = x;
    v.z = z;
    v.w = w;
}

// @ 0x01089fc0
void hkGenericConstraintData_s0108_a3f0::setAngularMotorW( int*& currentCommand, hkVector4_s0108_a3f0*& currentData, hkGenericConstraintDataScheme_s0108_a3f0& scheme, hkGenericConstraintDataParameters_s0108_a3f0& vars, const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const
{
    const int axis = *++currentCommand;
    hkVector4_s0108_a3f0* data = currentData;
    const hkSolverResults_a3f0* solverResults = (const hkSolverResults_a3f0*)in.m_solverResults;
    currentData++;
    const float previousAngle = data->y;
    float turns = data->z;
    hkConstraintMotor* motor = (hkConstraintMotor*)scheme.m_motors.m_data[ (int)data->x ];

    // Angle between the two constrained body axes, as in hkGenericConstraint_calcAngle but shifted by half a turn.
    const hkVector4_s0108_a3f0& axisW = vars.m_angularBasisAw[ axis ];
    const hkVector4_s0108_8960* rows = (const hkVector4_s0108_8960*)&vars;
    const hkVector4_s0108_8960& w = rows[ s_mod3[axis + 1] + 5 ];
    const float d1 = rows[ s_mod3[axis + 2] + 8 ].dot3( w );
    const float d2 = rows[ s_mod3[axis + 1] + 8 ].dot3( w );
    const float angle = hkMath::atan2fApproximation( -d1, -d2 ) + 3.1415927f;

    // Count the full turns, so that the motor sees a continuous angle.
    const float change = angle - previousAngle;
    if ( change < -3.1415927f )
        turns += 1.0f;
    else if ( change > 3.1415927f )
        turns -= 1.0f;
    hkSet_01089fc0( *data, (*data)(0), angle, turns, 0.0f );

    if ( motor != 0 )
    {
        hk1dMotorInfo info;
        hk1dAngularVelocityMotorBeginJacobian( &axisW, &in, out.m_constraintInternal, &info );
        info.m_in             = &in;
        info.m_lastResults    = solverResults[ vars.m_currentResult ];
        info.m_targetPosition = -( turns * 6.2831855f + angle );
        info.m_unknown        = 0.0f;

        hk1dMotorOutput output;
        motor->update( &info, &output );
        f010aa0d0( &output, &in, &out );
    }
    vars.m_currentResult += 1;
}

// @ 0x0108a180
void hkGenericConstraintData_s0108_a3f0::setLinearMotorW( int*& currentCommand, hkVector4_s0108_a3f0*& currentData, hkGenericConstraintDataScheme_s0108_a3f0& scheme, hkGenericConstraintDataParameters_s0108_a3f0& vars, const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const
{
    const int dof = *++currentCommand;
    const hkVector4_s0108_a3f0* data = currentData;
    const hkSolverResults_a3f0* solverResults = (const hkSolverResults_a3f0*)in.m_solverResults;
    currentData++;
    const int motorIndex = (int)data->x;
    hkConstraintMotor* motor = (hkConstraintMotor*)scheme.m_motors.m_data[ motorIndex ];

    hkVector4_s0108_a3f0 dofW = vars.m_linearBasisW[ dof ];
    hkVector4_s0108_a3f0 delta;
    hkFpu::setSub4<hkVector4_s0108_a3f0>( delta, vars.m_pivotAw, vars.m_pivotBw );
    const float position = hkDot3_01089d70( dofW, delta );

    if ( motor != 0 )
    {
        hk1dMotorInfo info;
        hk1dLinearVelocityMotorBuildJacobian( &dofW, &vars.m_pivotBw, &in, out.m_constraintInternal, &info );
        info.m_lastResults    = solverResults[ vars.m_currentResult ];
        info.m_targetPosition = -position;
        info.m_unknown        = 0.0f;
        info.m_in             = &in;

        hk1dMotorOutput output;
        motor->update( &info, &output );
        f010aa180( (float*)&output, (float*)&in, (int*)&out );
    }
    vars.m_currentResult += 1;
}

// @ 0x0108a2b0
void hkGenericConstraintData_s0108_a3f0::setAngularFrictionW( int*& currentCommand, hkVector4_s0108_a3f0*& currentData, const hkGenericConstraintDataScheme_s0108_a3f0& scheme, hkGenericConstraintDataParameters_s0108_a3f0& vars, const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const
{
    const char* solverResults = in.m_solverResults;
    const int axis = *++currentCommand;

    hk1dAngularFrictionInfo info;
    info.m_axis       = &vars.m_angularBasisAw[ axis ];
    hkVector4_s0108_a3f0* data = currentData++;
    info.m_maxImpulse = data->x;
    info.m_useVelocity = 1;
    info.m_solver     = solverResults + vars.m_currentResult * 8;

    f010aa3c0( &info, &in, &out );
    vars.m_currentResult += 1;
}

// @ 0x0108a330
void hkGenericConstraintData_s0108_a3f0::setLinearFrictionW( int*& currentCommand, hkVector4_s0108_a3f0*& currentData, const hkGenericConstraintDataScheme_s0108_a3f0& scheme, hkGenericConstraintDataParameters_s0108_a3f0& vars, const hkConstraintQueryIn_s0108_a3f0& in, hkConstraintQueryOut_s0108_a3f0& out ) const
{
    const char* solverResults = in.m_solverResults;
    const int dof = *++currentCommand;

    hk1dLinearFrictionInfo info;
    const hkVector4_s0108_a3f0& dofW = vars.m_linearBasisW[ dof ];
    info.m_dofW = dofW;
    info.m_deltaPivot.x = vars.m_pivotAw.x - vars.m_pivotBw.x;
    info.m_deltaPivot.y = vars.m_pivotAw.y - vars.m_pivotBw.y;
    info.m_deltaPivot.z = vars.m_pivotAw.z - vars.m_pivotBw.z;
    info.m_deltaPivot.w = vars.m_pivotAw.w - vars.m_pivotBw.w;
    hkVector4_s0108_a3f0* data = currentData++;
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
        ((hkWorld_s00ae_f610*)world)->executePendingOperations();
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
        hkArrayUtil_s0107::_reserveMore( &chain, 4 );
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

    void* mem = hkMemory::s_instance->allocateChunk( 0x1c, 0x26 );
    hkConstraintChainInstanceAction* action = (hkConstraintChainInstanceAction*)mem;
    action->m_memSizeAndFlags = 0x1c;
    action->hkConstraintChainInstanceAction::hkConstraintChainInstanceAction( this );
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

static __forceinline void hkSet4_0108aec0(hkVector4_s0108_a3f0& out, float a, float b, float c, float d)
{
    out.x = a;
    out.y = b;
    out.z = c;
    out.w = d;
}
static __forceinline void hkCopy4_0108aec0(hkVector4_s0108_a3f0& out, const hkVector4_s0108_a3f0& in)
{
    out.x = in.x;
    out.y = in.y;
    out.z = in.z;
    out.w = in.w;
}
static __forceinline void hkMul4_0108aec0(hkVector4_s0108_a3f0& v, float s)
{
    v(0) *= s;
    v(1) *= s;
    v(2) *= s;
    v(3) *= s;
}
static __forceinline float hkLengthSquared3_0108aec0(const hkVector4_s0108_a3f0& v)
{
    const float z = v.z;
    const float y = v.y;
    const float x = v.x;
    return z * z + (y * y + x * x);
}
static __forceinline float hkLengthInverse3_0108aec0(const hkVector4_s0108_a3f0& v)
{
    return hkSqrtInverse_01089d70(hkLengthSquared3_0108aec0(v));
}
static __forceinline void hkNormalize3_0108aec0(hkVector4_s0108_a3f0& v)
{
    hkMul4_0108aec0(v, hkLengthInverse3_0108aec0(v));
}
static __forceinline void hkSetCross_0108aec0(hkVector4_s0108_a3f0& out, const hkVector4_s0108_a3f0& a, const hkVector4_s0108_a3f0& b)
{
    const float nx = a.y * b.z - a.z * b.y;
    const float ny = a.z * b.x - a.x * b.z;
    const float nz = a.x * b.y - a.y * b.x;
    hkSet4_0108aec0(out, nx, ny, nz, 0.0f);
}

// @ 0x0108aec0
void hkLimitedHingeConstraintData::setInBodySpace( const hkVector4_s0108_a3f0& pivotA, const hkVector4_s0108_a3f0& pivotB, const hkVector4_s0108_a3f0& axleA, const hkVector4_s0108_a3f0& axleB, const hkVector4_s0108_a3f0& referenceA, const hkVector4_s0108_a3f0& referenceB )
{
    hkCopy4_0108aec0( m_basisA.m_pivot, pivotA );
    hkCopy4_0108aec0( m_basisB.m_pivot, pivotB );
    hkCopy4_0108aec0( m_basisA.m_axle, axleA );
    hkCopy4_0108aec0( m_basisB.m_axle, axleB );

    hkNormalize3_0108aec0( m_basisA.m_axle );
    hkNormalize3_0108aec0( m_basisB.m_axle );

    hkCopy4_0108aec0( m_basisA.m_perpToAxle2, referenceA );
    hkNormalize3_0108aec0( m_basisA.m_perpToAxle2 );
    hkSetCross_0108aec0( m_basisA.m_perpToAxle1, m_basisA.m_perpToAxle2, m_basisA.m_axle );

    hkCopy4_0108aec0( m_basisB.m_perp2FreeAxis, referenceB );
    hkNormalize3_0108aec0( m_basisB.m_perp2FreeAxis );
}

static float hkAbsF_s0108_b150(float v) { return (float)fabs(v); }
static __forceinline float hkLen3sq_s0108_b150(const hkVector4_s0108_a3f0& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
// @ 0x0108b150
hkBool_s0108_a3f0 hkLimitedHingeConstraintData::isValid() const
{
    hkBool_s0108_a3f0 result;
    if (!(hkAbsF_s0108_b150(m_basisA.m_perpToAxle1.x * m_basisA.m_perpToAxle2.x +
                            m_basisA.m_perpToAxle1.y * m_basisA.m_perpToAxle2.y +
                            m_basisA.m_perpToAxle1.z * m_basisA.m_perpToAxle2.z) < 1e-05f))
    {
        result.m_bool = 0;
        return result;
    }
    if (!(hkAbsF_s0108_b150(m_basisB.m_axle.x * m_basisB.m_perp2FreeAxis.x +
                            m_basisB.m_axle.y * m_basisB.m_perp2FreeAxis.y +
                            m_basisB.m_axle.z * m_basisB.m_perp2FreeAxis.z) < 1e-05f))
    {
        result.m_bool = 0;
        return result;
    }
    if (!(hkAbsF_s0108_b150(hkLen3sq_s0108_b150(m_basisA.m_perpToAxle1) - 1.0f) < 1e-05f))
    {
        result.m_bool = 0;
        return result;
    }
    if (!(hkAbsF_s0108_b150(hkLen3sq_s0108_b150(m_basisA.m_perpToAxle2) - 1.0f) < 1e-05f))
    {
        result.m_bool = 0;
        return result;
    }
    if (!(hkAbsF_s0108_b150(hkLen3sq_s0108_b150(m_basisB.m_axle) - 1.0f) < 1e-05f))
    {
        result.m_bool = 0;
        return result;
    }
    if (!hkMath_equal(hkLen3sq_s0108_b150(m_basisA.m_axle), 1.0f, 1e-05f).m_bool)
    {
        result.m_bool = 0;
        return result;
    }
    float range;
    if (m_minAngle <= 0.0f && m_maxAngle <= 0.0f)
        range = hkAbsF_s0108_b150(m_minAngle) + m_maxAngle;
    else
        range = m_maxAngle - m_minAngle;
    if (range > 6.2831855f)
    {
        result.m_bool = 0;
        return result;
    }
    result.m_bool = 1;
    return result;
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
		hkArrayUtil_s0107::_reserveMore(pChain, 0x20);

	hkBallSocketConstraintInfo* pSlot = &pChain->m_data[pChain->m_size];
	++pChain->m_size;
	pSlot->m_pivotA.copy4(pivotA);
	pSlot->m_pivotB.copy4(pivotB);
}

// @ 0x0108bb00
hkBallSocketChainData::hkBallSocketChainData()
{
	m_chain.m_data = 0;
	m_chain.m_size = 0;
	m_chain.m_capacityAndFlags = 0x80000000;
	m_tau = 0.6f;
	m_damping = 1.0f;
	m_cfm = 1.1920929e-8f;
	m_maxErrorDistance = 0.1f;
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

extern "C" unsigned char g_0149e1a8[];
struct C_01082590_s0108bf10 { void FUN_01082590(); };
// @ 0x0108bf10
hkConstraintInstance_s0108_b2f0::hkConstraintInstance_s0108_b2f0(hkEntity_s0108_b2f0* entityA, hkEntity_s0108_b2f0* entityB, hkConstraintData_s0108_b2f0* data, ConstraintPriority priority)
{
    int t1006 = (int)this;
    *(unsigned short*)((char*)t1006 + 6) = 1;
    *(int*)t1006 = (int)g_0149e1a8;
    *(int*)((char*)t1006 + 8) = 0;
    *(int*)((char*)t1006 + 12) = (int)data;
    char* op1 = (char*)t1006 + 24;
    *(unsigned char*)op1 = (unsigned char)(((unsigned char)((unsigned char)priority)));
    *(unsigned char*)((char*)t1006 + 25) = (unsigned char)(0);
    *(int*)((char*)t1006 + 28) = 0;
    *(int*)((char*)t1006 + 32) = 0;
    *(int*)((char*)t1006 + 36) = 0;
    *(int*)((char*)t1006 + 16) = (int)entityA;
    *(int*)((char*)t1006 + 20) = (int)entityB;
    ((C_01082590_s0108bf10*)entityA)->FUN_01082590();
    int t1012 = *(int*)((char*)t1006 + 20);
    if (t1012 != 0) {
        ((C_01082590_s0108bf10*)t1012)->FUN_01082590();
    }
    int t1016 = *(int*)((char*)t1006 + 12);
    if (*(unsigned short*)((char*)t1016 + 4) != 0) {
        *(unsigned short*)((char*)t1016 + 6) += 1;
    }
    int t1017 = t1006;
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
__declspec(noinline) void hkConstraintInstance_s0108_b2f0::setPriority(ConstraintPriority priority)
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
__declspec(noinline) int32_t hkPhantom_s0108_b2f0::fireCollidableAdded(const hkCollidable_s0108_b2f0* collidable)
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
__declspec(noinline) void hkPhantom_s0108_b2f0::fireCollidableRemoved(const hkCollidable_s0108_b2f0* collidable, bool removed)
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
    return (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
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
    hkAabbPhantom* const object = (hkAabbPhantom*)hkMemory::s_instance->allocateChunk(size, type);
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
    ((hkWorldObject_s0108_7b00*)e)->copyProperties((const hkWorldObject_s0108_7b00*)this);
    return e;
}

// @ 0x0108e1d0
void hkAabbPhantom::deallocateInternalArrays()
{
    if (m_overlappingCollidables.m_size == 0) {
        if ((m_overlappingCollidables.m_capacityAndFlags & 0x80000000) == 0) {
            void* tls = TlsGetValue(g_hkThreadMemoryTlsIndex);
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
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)
// @ 0x0108e250
void* hkAabbPhantom::scalarDeletingDestructor(unsigned int flags)
{
    setVtable(g_149e51c);
    _ReadWriteBarrier();
    if ((m_overlappingCollidables.m_capacityAndFlags & 0x80000000) == 0) {
        void* tls = TlsGetValue(g_hkThreadMemoryTlsIndex);
        ((hkThreadMemory*)tls)->deallocateChunk(m_overlappingCollidables.m_data,
                                       (unsigned)(m_overlappingCollidables.m_capacityAndFlags & 0x3fffffff) * 4u, 0x14);
    }
    this->hkPhantom_s0108_e080::~hkPhantom_s0108_e080();
    if (flags & 1) {
        hkMemory* mem = hkMemory::s_instance;
        mem->deallocateChunk(this, m_memSizeAndFlags, 0x2e);
    }
    return this;
}

// @ 0x0108e2c0
static __declspec(noinline) void overlapRemoveNulls(hkArray_s0108_e080<void*>& listeners)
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
__declspec(noinline) void hkPhantom_s0108_e080::firePhantomShapeSet()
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
void hkPhantom_s0108_e080::removeOverlapListener(void* value)
{
    m_overlapListeners.removeAtAndCopy(m_overlapListeners.indexOf(value));
}

// @ 0x0108e4a0
void hkPhantom_s0108_e080::overlapPushBack(void* value)
{
    hkArray_s0108_e080<void*>* a = &m_overlapListeners;
    if (a->m_size == (a->m_capacityAndFlags & 0x3fffffff))
        hkArrayUtil_s0107::_reserveMore(a, 4);
    a->m_data[a->m_size] = value;
    ++a->m_size;
}

// @ 0x0108e4e0
void hkAabbPhantom::calcStatistics(hkStatisticsCollector_s0108_e080* c) const
{
    ((const hkWorldObject_s0108_8960*)this)->hkWorldObject_s0108_8960::calcStatistics((hkStatisticsCollector*)c);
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
            void* tls = TlsGetValue(g_hkThreadMemoryTlsIndex);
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
            void* tls = TlsGetValue(g_hkThreadMemoryTlsIndex);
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
    t1001 = (int)((self));
    t1002 = (int)((a4));
    t1003 = (int)(*(int*)((char*)(t1002)));
    *(int*)((char*)(t1001)) = t1003;
    t1004 = (int)(*(int*)((char*)(t1002) + 4));
    *(int*)((char*)(t1001) + 4) = t1004;
    t1005 = (int)(*(int*)((char*)(t1002) + 8));
    *(int*)((char*)(t1001) + 8) = t1005;
    t1006 = (int)(*(int*)((char*)(t1002) + 12));
    *(int*)((char*)(t1001) + 12) = t1006;
    t1007 = (int)(*(int*)((char*)(t1002) + 16));
    *(int*)((char*)(t1001) + 16) = t1007;
    t1008 = (int)(*(int*)((char*)(t1002) + 20));
    *(int*)((char*)(t1001) + 20) = t1008;
    t1009 = (int)(*(int*)((char*)(t1002) + 24));
    *(int*)((char*)(t1001) + 24) = t1009;
    t1010 = (int)(*(int*)((char*)(t1002) + 28));
    *(int*)((char*)(t1001) + 28) = t1010;
    t1011 = (int)(*(int*)((char*)(t1002) + 32));
    *(int*)((char*)(t1001) + 32) = t1011;
    t1012 = (int)(*(int*)((char*)(t1002) + 36));
    *(int*)((char*)(t1001) + 36) = t1012;
    t1013 = (int)(*(int*)((char*)(t1002) + 40));
    *(int*)((char*)(t1001) + 40) = t1013;
    t1014 = (int)(*(int*)((char*)(t1002) + 44));
    *(int*)((char*)(t1001) + 44) = t1014;
    t1015 = (int)(*(int*)((char*)(t1002) + 48));
    *(int*)((char*)(t1001) + 48) = t1015;
    t1016 = (int)(*(int*)((char*)(t1002) + 52));
    *(int*)((char*)(t1001) + 52) = t1016;
    t1017 = (int)(*(int*)((char*)(t1002) + 56));
    *(int*)((char*)(t1001) + 56) = t1017;
    t1018 = (int)(*(int*)((char*)(t1002) + 60));
    *(int*)((char*)(t1001) + 60) = t1018;
    return t1001;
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
    t1002 = (int)((a4));
    t1004 = (int)((self));
    ((C_01088410*)((int)(self)))->FUN_01088410((unsigned int)(t1002));
    t1008 = (int)(t1002 + 64);
    t1009 = (int)(t1004 + 64);
    ((C_01088480*)(t1009))->FUN_01088480((unsigned int)(t1008));
    t1013 = (int)(*(int*)((char*)(t1002) + 144));
    *(int*)((char*)(t1004) + 144) = t1013;
    t1014 = (int)(*(int*)((char*)(t1002) + 148));
    *(int*)((char*)(t1004) + 148) = t1014;
    t1015 = (int)(*(int*)((char*)(t1002) + 152));
    *(int*)((char*)(t1004) + 152) = t1015;
    t1016 = (int)(*(int*)((char*)(t1002) + 156));
    *(int*)((char*)(t1004) + 156) = t1016;
    t1017 = (int)(*(int*)((char*)(t1002) + 160));
    *(int*)((char*)(t1004) + 160) = t1017;
    t1018 = (int)(*(int*)((char*)(t1002) + 164));
    *(int*)((char*)(t1004) + 164) = t1018;
    t1019 = (int)(*(int*)((char*)(t1002) + 168));
    *(int*)((char*)(t1004) + 168) = t1019;
    t1020 = (unsigned short)(*(unsigned short*)((char*)(t1002) + 172));
    *(unsigned short*)((char*)(t1004) + 172) = (unsigned short)(t1020);
    t1021 = (unsigned short)(*(unsigned short*)((char*)(t1002) + 174));
    *(unsigned short*)((char*)(t1004) + 174) = (unsigned short)(t1021);
    t1023 = t1004;
    return t1023;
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
    t1005 = (int)((self));
    t1006 = (int)(t1005 + 16);
    t1007 = t1006;
    int& t1007_r = t1007;
    t1008 = 2;
    do {
        t1009 = (int)(*(int*)((char*)(t1007_r)));
        if (t1009 == 0) {
            t1010 = (int)(*(int*)((char*)(t1005) + 20));
            t1011 = (int)(t1010 ^ (int)*(int*)((char*)(t1006)));
            t1012 = (int)(t1011 ^ t1009);
            if (t1012 != 0) {
                t1012 = (int)(*(int*)((char*)(t1012) + 8));
                if (t1012 != 0) {
                    t1013 = (int)(*(int*)((char*)(t1012) + 52));
                    *(int*)((char*)(t1007_r)) = t1013;
                    t1012 = (int)((C_01082590*)(t1013))->FUN_01082590();
                }
            }
        }
        t1007_r = (int)(t1007_r + 4);
        t1008 = (int)(t1008 - 1);
    } while (t1008 != 0);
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
class hkMatrix3_s0108_78b0 { public: hkVector4_s0108_78b0 m_col[3]; };
class hkRotation_s01209f50 : public hkMatrix3_s0108_78b0 { public: void set(const hkQuaternionOps& q); };
class hkTransform_s0108_78b0 { public: float m[16]; };
class hkSweptTransform_s0108_78b0 { public:
    hkVector4_s0108_78b0 m_centerOfMass0, m_centerOfMass1;
    hkQuaternionOps m_rotation0, m_rotation1;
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
    void initMotionState(const hkVector4_s0108_78b0& pos, const hkQuaternionOps& rot);
    void initMotionState_0120ac30(const hkVector4_s0108_78b0& pos, const hkQuaternionOps& rot); };
struct hkVector4_s01209f50;
class hkSweptTransformUtil { public: static void warpTo(const hkVector4_s01209f50& pos, const hkQuaternionOps& rot, class hkMotionState& ms); };   // 0x0120a880
__forceinline void warpTo_s0108_78b0(const hkVector4_s0108_78b0& pos, const hkQuaternionOps& rot, hkMotionState_s0108_78b0& ms)
{ hkSweptTransformUtil::warpTo((const hkVector4_s01209f50&)pos, rot, (hkMotionState&)ms); }
class hkBaseObject_s0108_78b0 { public: virtual ~hkBaseObject_s0108_78b0() {} };
class hkReferencedObject_s0108_78b0 : public hkBaseObject_s0108_78b0 {
public: unsigned short m_memSizeAndFlags, m_referenceCount;
    hkReferencedObject_s0108_78b0() : m_referenceCount(1) {} };
class hkMotion_s0108_78b0 : public hkReferencedObject_s0108_78b0 {
public: int m_solverData; };
class hkRigidMotion_s0108_78b0 : public hkMotion_s0108_78b0 { public:
    hkRigidMotion_s0108_78b0(const hkVector4_s0108_78b0& position, const hkQuaternionOps& rotation);
    void setPositionAndRotation(const hkVector4_s0108_78b0& pos, const hkQuaternionOps& rot);
    void setDeactivationClass(int c);
    void applyLinearImpulse(const hkVector4_s0108_78b0& imp);
    void step(const hkStepInfo_s0108_78b0& si);
    float getMass() const;
    unsigned int m_pad0c;
    hkMotionState_s0108_78b0 m_motionState;
    float m_massInv, m_particleMinInertiaDiagInv, m_linearDamping, m_angularDamping;
    hkVector4_s0108_78b0 m_linearVelocity, m_angularVelocity; };

// @ 0x01088310
void hkRigidMotion_s0108_78b0::setPositionAndRotation(const hkVector4_s0108_78b0& pos, const hkQuaternionOps& rot)
{
    warpTo_s0108_78b0(pos, rot, m_motionState);
}

// @ 0x01088350
void hkRigidMotion_s0108_78b0::setDeactivationClass(int c)
{
    m_motionState.m_deactivationClass = (unsigned short)c;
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

static inline void ClearVelocity(hkVector4_s0108_78b0& v) { v.x = v.y = v.z = v.w = 0.0f; }

// @ 0x01088500
hkRigidMotion_s0108_78b0::hkRigidMotion_s0108_78b0(const hkVector4_s0108_78b0& position, const hkQuaternionOps& rotation)
{
    m_solverData = 0;
    ClearVelocity(m_linearVelocity);
    ClearVelocity(m_angularVelocity);
    m_motionState.initMotionState_0120ac30(position, rotation);
    m_linearDamping = 0.0f;
    m_angularDamping = 0.0f;
}

// ---- migrated from slice s0108c140 -----------------------------------------------------------------------------
class hkVector4_c140 { public:
    float x, y, z, w;
    void copy(const hkVector4_c140& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
    void add4(const hkVector4_c140& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    void setSub4(const hkVector4_c140& a, const hkVector4_c140& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMin4(const hkVector4_c140& a, const hkVector4_c140& b)
    {
        x = a.x < b.x ? a.x : b.x;
        y = a.y < b.y ? a.y : b.y;
        z = a.z < b.z ? a.z : b.z;
        w = a.w < b.w ? a.w : b.w;
    }
    __forceinline void setMax4(const hkVector4_c140& a, const hkVector4_c140& b)
    {
        x = a.x > b.x ? a.x : b.x;
        y = a.y > b.y ? a.y : b.y;
        z = a.z > b.z ? a.z : b.z;
        w = a.w > b.w ? a.w : b.w;
    }
    double dot3(const hkVector4_c140& a) const { return (double)(x * a.x) + (double)(y * a.y) + (double)(z * a.z); }
    float length3() const { return (float)sqrt(dot3(*this)); }
};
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
    virtual void calcStatistics(void*) const {}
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
    virtual void sc0();
    virtual void beginObject(const char*, int, const void*);
    virtual void addArray(const char*, int, const void*, int, int);
    virtual void sc3(); virtual void sc4(); virtual void sc5();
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
    virtual ~hkPhantom_c140();    // 0x0108e550 (~hkPhantom)
    hkPhantom_c140(hkFinishLoadedObjectFlag_c140 f) {}
    void fireCollidableAdded(const hkCollidable_c140* c) {}
    void fireCollidableRemoved(const hkCollidable_c140* c, hkBool_c140 removed) {}
    void updateBroadPhase(const hkAabb_c140& aabb);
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
extern "C" unsigned long g_16e4174;   // 0x016e4174: hkThreadMemory TLS index
struct hkShapePhantomCtorView_c140 { void FUN_0108dd40(const hkShape_c140* shape, const hkTransform_c140& transform); };  // 0x0108dd40
class hkBoolFire_c140 { public:
    hkBoolFire_c140() {}
    hkBoolFire_c140(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
private: char m_bool; };
struct hkShapePhantomStatsView_c140 { void FUN_0108e4e0(hkStatisticsCollector_c140* c) const; };  // 0x0108e4e0
class __declspec(align(16)) hkSimpleShapePhantom_c140 : public hkShapePhantom_c140 { public:
    hkArray<hkCollisionDetail_c140> m_collisionDetails;
    static void* operator new(size_t n)
    {
        void* p = hkMemory::s_instance->allocateChunk((int)n, 0x2e);
        ((hkReferencedObject_c140*)p)->m_memSizeAndFlags = (uint16_t)n;
        return p;
    }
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
class hkCdBodyPairCollector_c140 { public:
    virtual ~hkCdBodyPairCollector_c140() {}
    bool m_earlyOut; };
struct hkLinearCastInput_c140 { hkVector4_c140 m_to; float m_maxExtraPenetration, m_startPointTolerance; };
struct hkProcessCollisionInput_c140;
struct hkLinearCastCollisionInput_c140;
typedef void (*hkGetPenetrationsFunc_c140)(const hkCollidable_c140&, const hkCollidable_c140&, const hkProcessCollisionInput_c140&, hkCdBodyPairCollector_c140&);
typedef void (*hkGetClosestPointFunc_c140)(const hkCollidable_c140&, const hkCollidable_c140&, const hkProcessCollisionInput_c140&, hkCdPointCollector_c140&);
typedef void (*hkLinearCastFunc_c140)(const hkCollidable_c140&, const hkCollidable_c140&, const hkLinearCastCollisionInput_c140&, hkCdPointCollector_c140&, hkCdPointCollector_c140*);
struct hkAgentFunc_c140 {
    void* m_createFunc;                     // +0
    hkGetPenetrationsFunc_c140 m_getPenetrationsFunc;  // +4
    hkGetClosestPointFunc_c140 m_getClosestPointFunc;  // +8
    hkLinearCastFunc_c140 m_linearCastFunc;            // +0xc
    void* m_flags;                          // +0x10
};
struct hkCollisionDispatcher_c140 {
    char m_pad0[0x190];
    unsigned char m_agent2TypesDiscrete[32][32];                 // +0x190
    unsigned char m_agent2TypesPredictive[32][32];               // +0x590
    hkAgentFunc_c140 m_agent2Func[1];                            // +0x990
};
inline hkBool::hkBool() {}
struct hkProcessCollisionInput_c140 : hkCollisionInput {
    char m_stepInfo[0x10];                       // +0x10
    void* m_config;                              // +0x20
    void* m_dynamicsInfo;                        // +0x24
    void* m_collisionQualityInfo;                // +0x28
};
struct hkLinearCastCollisionInput_c140 : hkCollisionInput {
    hkVector4_c140 m_path;                       // +0x10
    float m_maxExtraPenetration;                 // +0x20
    float m_cachedPathLength;                    // +0x24
    const void* m_config;                        // +0x28
    hkLinearCastCollisionInput_c140() : m_maxExtraPenetration(1.192092896e-07f) {}   // FLT_EPSILON
};
class hkCriticalSection_c140;
class hkWorld_c140 { public:
    char m_pad00[4];                              // +0x00 (vptr)
    char m_pad08[0x78 - 4];                       // +0x04..+0x77 (refcount .. broadphase listeners)
    hkProcessCollisionInput_c140* m_collisionInput;                     // +0x78
    void* m_collisionFilter;                                           // +0x7c
    hkCollisionDispatcher_c140* m_collisionDispatcher;                 // +0x80
    char m_pad84[0xac - 0x84];                    // +0x84..+0xab
    hkCriticalSection_c140* m_modifyConstraintCriticalSection;        // +0xac
};
struct hkWorldObjectFinishLoadedView_c140 { void FinishLoaded(hkFinishLoadedObjectFlag_c140 flag); };
struct hkSimpleVtblView_c140 { void* m_vtbl; };
extern "C" char g_149e3b8[];
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)

// @ 0x0108c140
void hkSimpleShapePhantom_c140::setPositionAndLinearCast(const hkVector4_c140& position, const hkLinearCastInput_c140& input,
    hkCdPointCollector_c140& castCollector, hkCdPointCollector_c140* startCollector)
{
    m_motionState.m_transform.m_trans.copy(position);

    __declspec(align(16)) hkAabb_c140 aabb;
    hkReal tolerance = m_world->m_collisionInput->m_tolerance * 0.5f;
    tolerance += input.m_startPointTolerance;
    m_collidable.m_shape->getAabb(m_motionState.m_transform, tolerance, aabb);

    // grow the box by the cast path
    __declspec(align(16)) hkVector4_c140 path;
    path.setSub4(input.m_to, position);
    __declspec(align(16)) hkVector4_c140 zero;
    zero.setZero4();
    __declspec(align(16)) hkVector4_c140 lo;
    lo.setMin4(zero, path);
    __declspec(align(16)) hkVector4_c140 hi;
    hi.setMax4(zero, path);
    aabb.m_min.add4(lo);
    aabb.m_max.add4(hi);
    updateBroadPhase(aabb);

    __declspec(align(16)) hkLinearCastCollisionInput_c140 lci;
    const hkProcessCollisionInput_c140* worldInput = m_world->m_collisionInput;
    memcpy(&lci, worldInput, offsetof(hkLinearCastCollisionInput_c140, m_path));   // the members the two inputs share
    lci.m_config = worldInput->m_config;
    lci.m_path.x = path.x;
    lci.m_path.y = path.y;
    lci.m_path.z = path.z;
    lci.m_path.w = path.w;
    lci.m_tolerance = input.m_startPointTolerance;
    lci.m_maxExtraPenetration = input.m_maxExtraPenetration;
    lci.m_cachedPathLength = path.length3();
    hkCollisionDispatcher_c140* dispatcher = m_world->m_collisionDispatcher;

    for (int i = m_collisionDetails.m_size - 1; i >= 0; --i)
    {
        hkCollisionDetail_c140& detail = m_collisionDetails.m_data[i];
        int typeOther = detail.m_collidable->m_shape->getType();
        int typeThis = m_collidable.m_shape->getType();
        uint8_t agentType = dispatcher->m_agent2TypesDiscrete[typeThis][typeOther];
        dispatcher->m_agent2Func[agentType].m_linearCastFunc(m_collidable, *detail.m_collidable, lci, castCollector, startCollector);
    }
}

// @ 0x0108c430
void hkSimpleShapePhantom_c140::getClosestPoints(hkCdPointCollector_c140& collector)
{
    hkProcessCollisionInput_c140* input = m_world->m_collisionInput;
    hkCollisionDispatcher_c140* dispatcher = (hkCollisionDispatcher_c140*)input->m_dispatcher;
    for (int i = m_collisionDetails.m_size - 1; i >= 0; --i)
    {
        hkCollisionDetail_c140& detail = m_collisionDetails.m_data[i];
        int typeOther = detail.m_collidable->m_shape->getType();
        int typeThis = m_collidable.m_shape->getType();
        uint8_t agentType = dispatcher->m_agent2TypesDiscrete[typeThis][typeOther];
        dispatcher->m_agent2Func[agentType].m_getClosestPointFunc(m_collidable, *detail.m_collidable, *input, collector);
    }
}

// @ 0x0108c4c0
void hkSimpleShapePhantom_c140::getPenetrations(hkCdBodyPairCollector_c140& collector)
{
    hkProcessCollisionInput_c140* input = m_world->m_collisionInput;
    hkCollisionDispatcher_c140* dispatcher = (hkCollisionDispatcher_c140*)input->m_dispatcher;
    for (int i = m_collisionDetails.m_size - 1; i >= 0; --i)
    {
        const hkCollidable_c140* const& other = m_collisionDetails.m_data[i].m_collidable;
        int typeOther = other->m_shape->getType();
        uint8_t agentType = dispatcher->m_agent2TypesDiscrete[m_collidable.m_shape->getType()][typeOther];
        dispatcher->m_agent2Func[agentType].m_getPenetrationsFunc(m_collidable, *other, *input, collector);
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
                ((hkPhantom_s0108_b2f0*)this)->fireCollidableRemoved((const hkCollidable_s0108_b2f0*)c, true);
                m_collisionDetails.m_data[i] = m_collisionDetails.m_data[--m_collisionDetails.m_size];
                return;
            }
        }
        hkCollidableRemovedEvent_c140 event;
        event.m_collidable = c;
        event.m_phantom = this;
        event.m_collidableRemoved = hkBool_c140(false);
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
        if (((hkPhantom_s0108_b2f0*)this)->fireCollidableAdded((const hkCollidable_s0108_b2f0*)c) == 0)
        {
            hkCollisionDetail_c140 detail; detail.m_collidable = c;
            hkArray<hkCollisionDetail_c140>& a = m_collisionDetails;
            if (a.m_size == (a.m_capacityAndFlags & HK_ARRAY_FLAG_MASK)) hkArrayUtil_s0107::_reserveMore(&a, sizeof(hkCollisionDetail_c140));
            hkCollisionDetail_c140* slot = &a.m_data[a.m_size];
            ++a.m_size;
            *slot = detail;
        }
    }
}

// @ 0x0108c670
void hkSimpleShapePhantom_c140::calcStatistics(hkStatisticsCollector_c140* c) const
{
    c->beginObject("SimplePhantm", 2, this);
    ((const hkShapePhantomStatsView_c140*)this)->FUN_0108e4e0(c);
    if ((m_collisionDetails.m_capacityAndFlags & HK_ARRAY_DONT_DEALLOCATE) == 0)
    {
        c->addArray("OverlapPtr", 8, m_collisionDetails.m_data,
                    m_collisionDetails.m_size * sizeof(hkCollidable_c140*),
                    (m_collisionDetails.m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * sizeof(hkCollidable_c140*));
    }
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
{
    ((hkShapePhantomCtorView_c140*)this)->FUN_0108dd40(shape, transform);
    m_collisionDetails.m_data = 0;
    m_collisionDetails.m_size = 0;
    m_collisionDetails.m_capacityAndFlags = (int)0x80000000;
    m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = filter;
}

// @ 0x0108c790
hkSimpleShapePhantom_c140::~hkSimpleShapePhantom_c140()
{
    _ReadWriteBarrier();
    if ((m_collisionDetails.m_capacityAndFlags & 0x80000000u) == 0)
        getThreadMemory()->deallocateChunk(m_collisionDetails.m_data,
            (m_collisionDetails.m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * 4, 0x14);
}

// @ 0x0108c7e0
hkSimpleShapePhantom_c140* hkSimpleShapePhantom_c140::clone() const
{
    hkSimpleShapePhantom_c140* p = new hkSimpleShapePhantom_c140(m_collidable.m_shape, m_motionState.m_transform,
                                       m_collidable.m_broadPhaseHandle.m_collisionFilterInfo);
    {
        hkArray<hkPhantomOverlapListener_c140*>& dst = p->m_overlapListeners;
        const hkArray<hkPhantomOverlapListener_c140*>& src = m_overlapListeners;
        if ((dst.m_capacityAndFlags & HK_ARRAY_FLAG_MASK) < src.m_size)
        {
            if (!(dst.m_capacityAndFlags & (int)0x80000000))
                getThreadMemory()->deallocateChunk(dst.m_data,
                    (dst.m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * 4, 0x14);
            dst.m_data = (hkPhantomOverlapListener_c140**)getThreadMemory()->allocateChunk(src.m_size * 4, 0x14);
            dst.m_capacityAndFlags = (dst.m_capacityAndFlags & 0x40000000) | src.m_size;
        }
        int n = src.m_size;
        dst.m_size = n;
        hkPhantomOverlapListener_c140** d = dst.m_data;
        hkPhantomOverlapListener_c140* const* s = src.m_data;
        for (int i = 0; i < n; ++i)
            d[i] = s[i];
    }
    {
        hkArray<void*>& dst = p->m_phantomListeners;
        const hkArray<void*>& src = m_phantomListeners;
        if ((dst.m_capacityAndFlags & HK_ARRAY_FLAG_MASK) < src.m_size)
        {
            if (!(dst.m_capacityAndFlags & (int)0x80000000))
                getThreadMemory()->deallocateChunk(dst.m_data,
                    (dst.m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * 4, 0x14);
            dst.m_data = (void**)getThreadMemory()->allocateChunk(src.m_size * 4, 0x14);
            dst.m_capacityAndFlags = (dst.m_capacityAndFlags & 0x40000000) | src.m_size;
        }
        int n = src.m_size;
        dst.m_size = n;
        void** d = dst.m_data;
        void* const* s = src.m_data;
        for (int i = 0; i < n; ++i)
            d[i] = s[i];
    }
    ((hkWorldObject_s0108_7b00*)p)->copyProperties((const hkWorldObject_s0108_7b00*)this);
    return p;
}

// @ 0x0108c950
struct hkShapePhantomDeallocView_c140 { void FUN_0108db40(); };  // 0x0108db40
void hkSimpleShapePhantom_c140::deallocateInternalArrays()
{
    if (m_collisionDetails.m_size == 0)
    {
        if (!(m_collisionDetails.m_capacityAndFlags & 0x80000000u))
        {
            getThreadMemory()->deallocateChunk(m_collisionDetails.m_data,
                (m_collisionDetails.m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * 4, 0x14);
        }
        m_collisionDetails.m_data = 0;
        m_collisionDetails.m_size = 0;
        m_collisionDetails.m_capacityAndFlags = (m_collisionDetails.m_capacityAndFlags & (int)0xc0000000) | (int)0x80000000;
    }
    ((hkShapePhantomDeallocView_c140*)this)->FUN_0108db40();
}

// @ 0x0108c9d0
struct hkPhantomDtorView_c140 { void FUN_0108e550(); };  // 0x0108e550
struct hkSimpleShapePhantomDtorShim_c140 { void* hkSimpleShapePhantom_scalar_deleting_dtor_c140(unsigned int flags); };
void* hkSimpleShapePhantomDtorShim_c140::hkSimpleShapePhantom_scalar_deleting_dtor_c140(unsigned int flags)
{
    ((hkSimpleVtblView_c140*)this)->m_vtbl = (void*)g_149e3b8;
    _ReadWriteBarrier();
    hkSimpleShapePhantom_c140* self = (hkSimpleShapePhantom_c140*)this;
    if ((self->m_collisionDetails.m_capacityAndFlags & 0x80000000) == 0)
    {
        void* tls = TlsGetValue(g_hkThreadMemoryTlsIndex);
        ((hkThreadMemory*)tls)->deallocateChunk(self->m_collisionDetails.m_data,
            (unsigned)(self->m_collisionDetails.m_capacityAndFlags & 0x3fffffff) * 4u, 0x14);
    }
    ((hkPhantomDtorView_c140*)self)->FUN_0108e550();
    if (flags & 1)
    {
        hkMemory* mem = hkMemory::s_instance;
        mem->deallocateChunk(self, ((hkReferencedObject_c140*)self)->m_memSizeAndFlags, 0x2e);
    }
    return this;
}

// ---- more of slice s0108c140: constraint contact manager, moving surface, rigid body ------------------------------
struct hkConstraintInfo_c140 { int m_maxSizeOfJacobians, m_sizeOfJacobians, m_sizeOfSchemas, m_numSolverResults; };
class hkConstraintInstance_c140 : public hkReferencedObject_c140 { public:
    void* m_owner; void* m_data; void* m_entities[2]; };
class hkConstraintOwner_c140 { public:
    virtual void co0(); virtual void co1(); virtual void co2();
    virtual void addConstraintInfo(hkConstraintInstance_c140* c, hkConstraintInfo_c140& delta);
    char m_pad[0x18]; hkWorld_c140* m_world; };
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
class hkCriticalSection_c140 { public:
    char m_cs[24]; unsigned __int64 m_owner;
    void enterVoid();
    void leave() { m_owner = (unsigned __int64)-1; LeaveCriticalSection(m_cs); } };
struct hkWorld_c140_full { char pad[0xac]; hkCriticalSection_c140* m_modifyConstraintCriticalSection; };
class hkDynamicsContactMgr_c140 : public hkReferencedObject_c140 { public: hkWorld_c140* m_world; };
class hkSimpleConstraintContactMgr_c140 : public hkDynamicsContactMgr_c140 { public:
    unsigned short m_reservedContactPoints, m_pad0e;
    int m_type; char m_pad14[0x28];
    float m_invMassScaleA, m_invMassScaleB; char m_pad44[8];
    int m_numContactPoints; char m_pad50[0x24];
    hkConstraintInstance_c140 m_constraint;
    int hkSimpleConstraintContactMgr_reserveContactPoints(int numPoints); };
extern int g_contactMgrTypeNormal;    // 0x016e4518
extern int g_contactMgrTypeScaled;    // 0x016e43e0

// A scale held as a one-float class: its copy is an integer move, so the arithmetic reads it from memory.
struct hkScale_c140
{
    float m_real;
    __forceinline hkScale_c140() {}
    __forceinline operator const float&() const { return m_real; }
};

// @ 0x0108ca40
void hkResponseModifier_setInvMassScalingForContact(hkDynamicsContactMgr_c140* manager, void* bodyA, void* bodyB,
                                                    float factorA, float factorB)
{
    hkSimpleConstraintContactMgr_c140* mgr = (hkSimpleConstraintContactMgr_c140*)manager;
    hkConstraintInstance_c140* ci = &mgr->m_constraint;
    if (mgr->m_type == g_contactMgrTypeNormal)
    {
        // the factors in the order of the constraint's own bodies
        hkScale_c140 scaleA, scaleB;
        if (bodyA == ci->m_entities[0])
        {
            scaleA = (const hkScale_c140&)factorA;
            scaleB = (const hkScale_c140&)factorB;
        }
        else
        {
            scaleB = (const hkScale_c140&)factorA;
            scaleA = (const hkScale_c140&)factorB;
        }
        mgr->m_invMassScaleA = scaleA;
        mgr->m_invMassScaleB = scaleB;
        hkConstraintOwner_c140* owner = (hkConstraintOwner_c140*)ci->m_owner;
        if (owner != 0)
        {
            hkConstraintInfo_c140 delta;
            // The same store on both arms is deliberate: cl merges them after register allocation (no code), but the extra
            // block decides that `cs` goes to esi and `owner` to edi.
            if (owner->m_world)
                delta.m_maxSizeOfJacobians = 0;
            else
                delta.m_maxSizeOfJacobians = 0;
            delta.m_numSolverResults = 0;
            delta.m_sizeOfSchemas = 0x20;
            delta.m_sizeOfJacobians = 0x40;
            hkCriticalSection_c140* cs = ((hkWorld_c140_full*)owner->m_world)->m_modifyConstraintCriticalSection;
            if (cs != 0)
            {
                cs->enterVoid();
                owner->addConstraintInfo(ci, delta);
                cs->leave();
            }
            else
            {
                owner->addConstraintInfo(ci, delta);
            }
        }
        mgr->m_type = g_contactMgrTypeScaled;
    }
}

// @ 0x0108d070
int hkSimpleConstraintContactMgr_c140::hkSimpleConstraintContactMgr_reserveContactPoints(int numPoints)
{
    if (m_numContactPoints + (int)m_reservedContactPoints + numPoints > 0xfe) return HK_FAILURE;
    m_reservedContactPoints = (unsigned short)(unsigned char)((unsigned char)m_reservedContactPoints + (unsigned char)numPoints);
    return HK_SUCCESS;
}

typedef double hkX87Real_c140;
static inline hkX87Real_c140 hkX87Sqrt_c140(hkX87Real_c140 v) { return sqrt(v); }
class hkConstraintData_c140 : public hkReferencedObject_c140 { public: unsigned int m_userData; };
struct hkJacobianBlock_c140 { char m_data[0x14]; };
class hkContactPoint_c140 { public: hkVector4_c140 m_position; hkVector4_c140 m_separatingNormal; };
static __forceinline float dotProduct3(const hkVector4_c140& a, const hkVector4_c140& b)
{
    const float dotX = a.x * b.x, dotY = a.y * b.y, dotZ = a.z * b.z;
    return dotX + (dotY + dotZ);
}

static __forceinline void add4(hkVector4_c140& self, const hkVector4_c140& a)
{
    self.x += a.x; self.y += a.y; self.z += a.z; self.w += a.w;
}

static __forceinline void sub4(hkVector4_c140& self, const hkVector4_c140& a)
{
    self.x -= a.x; self.y -= a.y; self.z -= a.z; self.w -= a.w;
}

struct __declspec(align(16)) hkSurfaceVelocity_c140 : public hkVector4_c140
{
    __forceinline hkSurfaceVelocity_c140() {}
    __forceinline void setMul4(const hkVector4_c140& a, float s) { x = a.x * s; y = a.y * s; z = a.z * s; w = a.w * s; }
    __forceinline void sub4(const hkVector4_c140& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
};

class __declspec(novtable) hkSimpleContactConstraintData_c140 : public hkConstraintData_c140 { public:
    hkArray<unsigned char> m_contactPointIds; char m_pad18[8];
    hkArray<hkContactPoint_c140> m_contactPoints;
    const hkSurfaceVelocity_c140* m_surfaceVelocity; hkScale_c140 m_velocityScale; int m_pad34;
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
    if (!(m_array38.m_capacityAndFlags & 0x80000000u))
        getThreadMemory()->deallocateChunk(m_array38.m_data,
            (m_array38.m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * 0x14, 0x14);
    if (!(m_contactPoints.m_capacityAndFlags & 0x80000000u))
        getThreadMemory()->deallocateChunk(m_contactPoints.m_data,
            (m_contactPoints.m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * 32, 0x14);
    if (!(m_contactPointIds.m_capacityAndFlags & 0x80000000u))
        getThreadMemory()->deallocateChunk(m_contactPointIds.m_data,
            m_contactPointIds.m_capacityAndFlags & HK_ARRAY_FLAG_MASK, 0x14);
}

// @ 0x0108cbb0
struct hkSimpleContactConstraintGetInfoView_c140 { void FUN_010a3e70(hkConstraintInfo_c140& info) const; };  // 0x010a3e70
void hkMovingSurfaceConstraintData_c140::getConstraintInfo(hkConstraintInfo_c140& info) const
{
    ((const hkSimpleContactConstraintGetInfoView_c140*)this)->FUN_010a3e70(info);
    info.m_sizeOfSchemas += 0x20;
    info.m_sizeOfJacobians += 0x20;
}

// The velocity of the surface, less its component along the contact normal, is added to body B before the toi
// response and taken off again after it.
// @ 0x0108cbe0
void hkMovingSurfaceConstraintData_c140::toiCollisionResponseBeginCallback(const hkContactPoint_c140& cp, void* inA, hkVector4_c140& velA, void* inB, hkVector4_c140& velB)
{
    hkSurfaceVelocity_c140 tangent = *m_surfaceVelocity;
    hkScale_c140 scale = m_velocityScale;
    tangent.setMul4(tangent, scale);
    hkSurfaceVelocity_c140 along;
    along.setMul4(tangent, dotProduct3(tangent, cp.m_separatingNormal));
    tangent.sub4(along);
    add4(velB, tangent);
}

// @ 0x0108ccc0
void hkMovingSurfaceConstraintData_c140::toiCollisionResponseEndCallback(const hkContactPoint_c140& cp, float t, void* inA, hkVector4_c140& velA, void* inB, hkVector4_c140& velB)
{
    hkSurfaceVelocity_c140 tangent = *m_surfaceVelocity;
    hkScale_c140 scale = m_velocityScale;
    tangent.setMul4(tangent, scale);
    hkSurfaceVelocity_c140 along;
    along.setMul4(tangent, dotProduct3(tangent, cp.m_separatingNormal));
    tangent.sub4(along);
    sub4(velB, tangent);
}

struct hkVelocityAccumulator_c140;
struct hkConstraintQueryIn_c140 { char m_pad[0x28]; hkVelocityAccumulator_c140* m_bodyA; };
struct hkVelocityAccumulator_c140 { char m_pad[0x10]; hkVector4_c140 m_linearVelocity; };
extern "C" void hkInitHeader(void* in, const void* schemaData, int sizeOfElement, void* out);
extern "C" void hkAddVelocityBuildJacobian(const hkVector4_c140* velocity, void* in, void* out);
struct hkSimpleContactConstraintBuildView_c140 { void FUN_010a3ed0(void* in, void* out); };  // 0x010a3ed0

// the dot product with its terms summed x, z, y: the order cl 13.10 loads them in here
static __forceinline float dotProduct3XZY(const hkVector4_c140& a, const hkVector4_c140& b)
{
    float sum = a.x * b.x;
    sum += a.z * b.z;
    const float dotY = a.y * b.y;
    sum += dotY;
    return sum;
}

static __forceinline void copy4(hkVector4_c140& self, const hkVector4_c140& a)
{
    self.x = a.x; self.y = a.y; self.z = a.z; self.w = a.w;
}

static __forceinline void subMul4(hkVector4_c140& self, const float& s, const hkVector4_c140& a)
{
    self.x -= s * a.x; self.y -= s * a.y; self.z -= s * a.z; self.w -= s * a.w;
}

static __forceinline void mul4(hkVector4_c140& self, const float& s)
{
    self.x *= s; self.y *= s; self.z *= s; self.w *= s;
}

static __forceinline void setNeg4(hkVector4_c140& self)
{
    self.x = -self.x; self.y = -self.y; self.z = -self.z; self.w = -self.w;
}

// @ 0x0108cdb0
void hkMovingSurfaceConstraintData_c140::buildJacobian(void* in, void* out)
{
    hkInitHeader(in, m_array38.m_data, 0x14, out);

    // the surface velocity in the contact plane, scaled and reversed
    hkSurfaceVelocity_c140 normal;
    copy4(normal, m_contactPoints.m_data[0].m_separatingNormal);
    hkScale_c140 scale = m_velocityScale;
    hkVelocityAccumulator_c140* body = ((const hkConstraintQueryIn_c140*)in)->m_bodyA;
    hkScale_c140 normalSpeed;
    normalSpeed.m_real = dotProduct3XZY(normal, *m_surfaceVelocity);
    hkSurfaceVelocity_c140 velocity = *m_surfaceVelocity;
    subMul4(velocity, normalSpeed, normal);
    mul4(velocity, scale);
    setNeg4(velocity);

    // the contact is solved as if body A moved with the surface
    hkAddVelocityBuildJacobian(&velocity, in, out);
    add4(body->m_linearVelocity, velocity);
    ((hkSimpleContactConstraintBuildView_c140*)this)->FUN_010a3ed0(in, out);
    sub4(body->m_linearVelocity, velocity);
    setNeg4(velocity);
    hkAddVelocityBuildJacobian(&velocity, in, out);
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
    const hkRigidMotion_c140* motion = static_cast<const hkRigidMotion_c140*>(m_motion);
    const hkVector4_c140& com = motion->m_motionState.m_centerOfMass1;
    const hkVector4_c140& w = motion->m_angularVelocity;
    __declspec(align(16)) hkVector4_c140 r;
    r.x = p.x - com.x;
    r.y = p.y - com.y;
    r.z = p.z - com.z;
    const float ny = w.z * r.x - w.x * r.z;
    const float nz = w.x * r.y - w.y * r.x;
    out.x = w.y * r.z - w.z * r.y;
    out.y = ny;
    out.z = nz;
    out.w = 0.0f;
    const hkVector4_c140& v = motion->m_linearVelocity;
    out.x += v.x;
    out.y += v.y;
    out.z += v.z;
    out.w += v.w;
}

typedef unsigned short hkContactPointId_c140;
struct hkCollidableConfirmedEvent {
    void* m_collidableA; void* m_collidableB; void* m_callbackFiredFrom;
    hkContactPoint_c140* m_contactPoint; void* m_contactPointMaterial;
    float m_rotateNormal; float m_projectedVelocity; int m_type;
    hkSimpleContactConstraintData_c140* m_contactData;
    hkContactPointId_c140 getContactPointId() const; };

// @ 0x0108d040
hkContactPointId_c140 hkCollidableConfirmedEvent::getContactPointId() const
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
struct hkSolverResults_b2f0n { float m_impulseApplied, m_internalSolverData; };
__forceinline void setRotatedDir_b2f0n(hkVector4_s0108_b2f0& d, const hkRotation_s0108_b2f0& r, const hkVector4_s0108_b2f0& v)
{
    const float v0 = v(0), v1 = v(1), v2 = v(2);
    d(0) = r.m_col0(0) * v0 + r.m_col1(0) * v1 + r.m_col2(0) * v2;
    d(1) = r.m_col0(1) * v0 + r.m_col1(1) * v1 + r.m_col2(1) * v2;
    d(2) = r.m_col0(2) * v0 + r.m_col1(2) * v1 + r.m_col2(2) * v2;
    d(3) = 0.0f;
}
// Rotate count directions into world space. The rotation is copied first, so out may overlap it.
__forceinline void rotatePoints_b2f0n(const hkRotation_s0108_b2f0& rotation, const hkVector4_s0108_b2f0* in, int count,
                                      hkVector4_s0108_b2f0* out)
{
    hkRotation_s0108_b2f0 r;
    r = rotation;
    for (int i = 0; i < count; i++)
        setRotatedDir_b2f0n(out[i], r, in[i]);
}
static inline void setTransformedPos_b2f0n(hkVector4_s0108_b2f0& d, const hkTransform_s0108_b2f0& t,
                                           const hkVector4_s0108_b2f0& v)
{
    const float x = v.x, y = v.y, z = v.z;
    d.x = x * t.m_rotation.m_col0.x + y * t.m_rotation.m_col1.x + z * t.m_rotation.m_col2.x + t.m_translation.x;
    d.y = x * t.m_rotation.m_col0.y + y * t.m_rotation.m_col1.y + z * t.m_rotation.m_col2.y + t.m_translation.y;
    d.z = x * t.m_rotation.m_col0.z + y * t.m_rotation.m_col1.z + z * t.m_rotation.m_col2.z + t.m_translation.z;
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

// The cast of the sum and the two named products decide the order in which the x87 code takes the operands.
__forceinline float hkDot3_b2f0n(const hkVector4_s0108_b2f0& a, const hkVector4_s0108_b2f0& b) { const float xx = a.x * b.x, zz = a.z * b.z; return (float)(xx + a.y * b.y + zz); }
// @ 0x0108b2f0
void hkLimitedHingeConstraintData_b2f0n::buildJacobian(const hkConstraintQueryIn_s0108_b2f0& in,
                                                       hkConstraintQueryOut_s0108_b2f0& out)
{
    hkBeginConstraints_b2f0n(in, out, (hkSolverResults_b2f0n*)in.m_constraintRuntime, 8);

    enum { PIVOT_B, AXLE_B, PERP_TO_AXLE_B2, NUM_POINTS_B };
    hkLimitedHingeBasisA_b2f0n basisA;   // in world space
    hkVector4_s0108_b2f0 pointsB[NUM_POINTS_B];
    rotatePoints_b2f0n(in.m_transformA->m_rotation, &m_basisA.m_pivot, 4, &basisA.m_pivot);
    basisA.m_pivot.addTranslation(in.m_transformA->m_translation);
    rotatePoints_b2f0n(in.m_transformB->m_rotation, &m_basisB.m_pivot, NUM_POINTS_B, pointsB);
    pointsB[PIVOT_B].addTranslation(in.m_transformB->m_translation);

    {
        hk1dAngularBilateralConstraintInfo_b2f0n angular;
        angular.m_constrainedDofW = basisA.m_perpToAxle1;
        angular.m_zeroErrorAxisAinW = basisA.m_perpToAxle2;
        angular.m_perpZeroErrorAxisBinW = pointsB[AXLE_B];
        hk1dAngularBilateralConstraintBuildJacobian_b2f0n(angular, in, out);
        angular.m_constrainedDofW = basisA.m_perpToAxle2;
        angular.m_zeroErrorAxisAinW = basisA.m_perpToAxle1;
        angular.m_perpZeroErrorAxisBinW.setNeg4(pointsB[AXLE_B]);
        hk1dAngularBilateralConstraintBuildJacobian_b2f0n(angular, in, out);
    }

    hkLimitedHingeRuntime_b2f0n* runtime = (hkLimitedHingeRuntime_b2f0n*)in.m_constraintRuntime;
    {
        hk1dAngularLimitInfo_b2f0n limit;
        limit.m_constrainedDofW = basisA.m_axle;
        limit.m_min = m_minAngle;
        limit.m_max = m_maxAngle;
        limit.m_tau = in.m_tau * m_angularLimitsTauFactor;
        {
            const float sinAngle = hkDot3_b2f0n(pointsB[PERP_TO_AXLE_B2], basisA.m_perpToAxle1);
            hkVector4_s0108_b2f0 perp;
            perp.setCross(pointsB[PERP_TO_AXLE_B2], pointsB[AXLE_B]);
            const float cosAngle = hkDot3_b2f0n(perp, basisA.m_perpToAxle1);
            limit.m_computedAngle = hkMath::atan2fApproximation(sinAngle, cosAngle);
        }
        // keep the angle within half a turn of the last one
        if (runtime->m_previousAngle - limit.m_computedAngle > 3.1415927f)
            limit.m_computedAngle += 6.2831855f;
        else if (limit.m_computedAngle - runtime->m_previousAngle > 3.1415927f)
            limit.m_computedAngle -= 6.2831855f;
        runtime->m_previousAngle = limit.m_computedAngle;
        hk1dAngularLimitBuildJacobian_b2f0n(limit, in, out);
    }

    hkBallSocketBuildJacobian_b2f0n(basisA.m_pivot, pointsB[PIVOT_B], in, out);

    if (m_maxFrictionTorque != 0.0f)
    {
        hk1dAngularFrictionInfo_b2f0n friction;
        friction.m_constrainedDofW = &basisA.m_axle;
        friction.m_maxFrictionTorque = m_maxFrictionTorque;
        friction.m_numFriction = 1;
        friction.m_lastSolverResults = &runtime->m_solverResults[6];
        hk1dAngularFrictionBuildJacobian_b2f0n(friction, in, out);
    }
}

// hkArray as retail instantiates it in some functions (this file's hkArray compiles removePhantomBatch differently).
template <class T>
class hkArray_s01085e60 {
public:
    T*  m_data;
    int m_size;
    int m_capacityAndFlags;
    void pushBack(const T& t)
    {
        if (m_size == (m_capacityAndFlags & HK_ARRAY_FLAG_MASK))
            hkArrayUtil_s0107::_reserveMore(this, sizeof(T));
        m_data[m_size++] = t;
    }
    int indexOf(const T& t) const
    {
        int i = 0;
        while (i < m_size) {
            if (m_data[i] == t)
                return i;
            ++i;
        }
        return -1;
    }
};

// Array that starts in its own storage.
template <class T, int N>
struct hkInplaceArray_s01085e60 : public hkArray_s01085e60<T>
{
    T m_storage[N];

    __forceinline hkInplaceArray_s01085e60()
    {
        this->m_data = m_storage;
        this->m_size = 0;
        this->m_capacityAndFlags = N | HK_ARRAY_DONT_DEALLOCATE;
    }
    __forceinline ~hkInplaceArray_s01085e60()
    {
        if ((this->m_capacityAndFlags & HK_ARRAY_DONT_DEALLOCATE) == 0)
            getThreadMemory()->deallocateChunk(this->m_data, (this->m_capacityAndFlags & 0x3fffffff) * (int)sizeof(T), 0x14);
    }
};

extern "C" void hkStabilizedBallSocketConstraintBuildJacobian(const hkVector4_s0108_b2f0& pivotA,
        const hkVector4_s0108_b2f0& pivotB, float maxErrorDistance, const hkConstraintQueryIn_s0108_b2f0& in,
        hkConstraintQueryOut_s0108_b2f0& out);   // 0x010acbf0
extern "C" void hkConstraintBuildJacobianAndSetData_160(int numLinks, float tau, float damping, float cfm,
        const int* accumulatorOffsets, const char* accumulatorBase, const void* jacobians,
        const hkConstraintQueryIn_s0108_b2f0& in, hkConstraintQueryOut_s0108_b2f0& out);   // 0x010ad020
void NoOp(void);

// @ 0x0108bba0
void hkBallSocketChainData::buildJacobian(const hkConstraintQueryIn_s0108_b2f0& in, hkConstraintQueryOut_s0108_b2f0& out)
{
    hkBeginConstraints_b2f0n(in, out, (hkSolverResults_b2f0n*)in.m_constraintRuntime, 8);

    void* const jacobianSchemas = out.m_jacobianSchemas;
    hkConstraintQueryIn_s0108_b2f0 chainIn = in;
    chainIn.m_constraintInstance = 0;
    chainIn.m_constraintRuntime = 0;

    hkInplaceArray_s01085e60<int, 32> accumulatorOffsets;   // one per body, from the first body's accumulator
    void* const jacobians = out.m_jacobians;
    const hkConstraintInstance_s0108_b2f0* const instance = (const hkConstraintInstance_s0108_b2f0*)in.m_constraintInstance;
    const char* const accumulatorBase = (const char*)in.m_bodyA - instance->m_entityA->m_motion->m_solverBodyIndex;
    const int numLinks = instance->m_numChainEntities - 1;

    hkMotion_s0108_b2f0* motion = instance->m_chainEntities[0]->m_motion;
    chainIn.m_bodyB = (void*)(accumulatorBase + motion->m_solverBodyIndex);
    accumulatorOffsets.pushBack((const char*)chainIn.m_bodyB - accumulatorBase);
    chainIn.m_transformB = &motion->m_transform;
    chainIn.m_rhsFactor = chainIn.m_substepInvDeltaTime;
    chainIn.m_dampingFactor = 1.0f;

    for (int i = 0; i < numLinks; i++)
    {
        chainIn.m_bodyA = chainIn.m_bodyB;
        chainIn.m_transformA = chainIn.m_transformB;
        motion = instance->m_chainEntities[i + 1]->m_motion;
        chainIn.m_bodyB = (void*)(accumulatorBase + motion->m_solverBodyIndex);
        accumulatorOffsets.pushBack((const char*)chainIn.m_bodyB - accumulatorBase);
        chainIn.m_transformB = &motion->m_transform;

        hkVector4_s0108_b2f0 pivotA, pivotB;
        setTransformedPos_b2f0n(pivotA, *chainIn.m_transformA, m_chain.m_data[i].m_pivotA);
        setTransformedPos_b2f0n(pivotB, *chainIn.m_transformB, m_chain.m_data[i].m_pivotB);
        ((void (*)(const hkConstraintQueryIn_s0108_b2f0&))&NoOp)(chainIn);
        hkStabilizedBallSocketConstraintBuildJacobian(pivotA, pivotB, m_maxErrorDistance, chainIn, out);
        out.m_jacobianSchemas = jacobianSchemas;   // the links share one schema
    }

    hkConstraintBuildJacobianAndSetData_160(numLinks, m_tau, m_damping, m_cfm, accumulatorOffsets.m_data, accumulatorBase,
                                            jacobians, in, out);
}

// ---- migrated from slice s0108d0b0 ------------------------------------------------------------------------------
template <typename T> class hkArray_d0b0 { public: T* m_data; int32_t m_size; int32_t m_capacityAndFlags; };
class __declspec(align(16)) hkVector4_d0b0 { public:
    float m_x, m_y, m_z, m_w;
    __forceinline hkVector4_d0b0& operator=(const hkVector4_d0b0& a) { m_x = a.m_x; m_y = a.m_y; m_z = a.m_z; m_w = a.m_w; return *this; }
    __forceinline void setSub4(const hkVector4_d0b0& a, const hkVector4_d0b0& b)
    { m_x = a.m_x - b.m_x; m_y = a.m_y - b.m_y; m_z = a.m_z - b.m_z; m_w = a.m_w - b.m_w; }
    __forceinline float dot3(const hkVector4_d0b0& a) const { return m_x * a.m_x + m_y * a.m_y + m_z * a.m_z; }
};
class hkContactPoint_d0b0 { public: hkVector4_d0b0 m_position, m_separatingNormal; };
class hkContactPointMaterial_d0b0 { public:
    uint32_t m_userData; uint16_t m_friction; uint8_t m_restitution, m_maxImpulse, m_flags, m_pad[3];
    // retail rounds with a 32-bit fistp, which sse_helpers.h does not have yet
    inline void setFriction(float r) { m_friction = (uint16_t)X87RoundToInt64(r * 256.0f); }
    inline void setRestitution(float r) { m_restitution = (uint8_t)X87RoundToInt64(r * 128.0f); }
    // hkMaterial's combine rule: the geometric mean of the two bodies' values
    static inline float getCombined(float a, float b) { return sqrtf(a * b); } };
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
    inline void leave() { m_owner = 0xffffffffu; m_recursion = -1; LeaveCriticalSection(this); } };
class hkWorld_d0b0 { public:
    uint8_t m_pad0[8]; class hkSimulation_d0b0* m_simulation; uint8_t m_pad0c[0x64 - 0x0c];
    class hkBroadPhase_d0b0* m_broadPhase; class hkTypedBroadPhaseDispatcher_d0b0* m_broadPhaseDispatcher;
    uint8_t m_pad6c[0x78 - 0x6c]; void* m_collisionInput; class hkCollisionFilter_d0b0* m_collisionFilter;
    void* m_collisionDispatcher; uint8_t m_pad2[4];
    int32_t m_pendingOperationsCount; int32_t m_criticalOperationsLockCount; int32_t m_phantomLockCount;
    uint8_t m_pendingOperationsInProgress; uint8_t m_pad4[0xac - 0x95];
    hkCriticalSection_d0b0* m_criticalSection; uint8_t m_padb0[0x2e8 - 0xb0];
    int32_t m_broadPhaseUpdateSize;         // +0x2e8
    __forceinline bool areCriticalOperationsLockedForPhantoms() const { return m_phantomLockCount + m_criticalOperationsLockCount != 0; }
    __forceinline void lockCriticalOperations() { m_criticalOperationsLockCount++; }
    __forceinline void unlockAndAttemptToExecutePendingOperations()
    {
        if (--m_criticalOperationsLockCount == 0 && m_pendingOperationsCount != 0 && m_pendingOperationsInProgress == 0)
            attemptToExecutePendingOperations();
    }
    void queueOperation(const struct hkWorldOperationQueued_d0b0& op);
    __forceinline void attemptToExecutePendingOperations() { ((hkWorld_s00ae_f610*)this)->executePendingOperations(); } };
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
    virtual ~hkConstraintInstance_d0b0();  // 0x0108bec0
    uint16_t m_memSizeAndFlags; uint16_t m_referenceCount; uint32_t m_pad08[1];
    void* m_data; hkEntity_d0b0* m_entityA; hkEntity_d0b0* m_entityB; uint32_t m_pad18[4];
    hkConstraintInstance_d0b0(int priority);
    __forceinline void setPriority(int priority)
    { ((hkConstraintInstance_s0108_b2f0*)this)->setPriority((hkConstraintInstance_s0108_b2f0::ConstraintPriority)priority); } };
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
    ~hkSimpleContactConstraintData_d0b0();  // 0x0108cb20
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
    material.setFriction(hkContactPointMaterial_d0b0::getCombined(bodyA->m_friction, bodyB->m_friction));
    material.setRestitution(hkContactPointMaterial_d0b0::getCombined(bodyA->m_restitution, bodyB->m_restitution));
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
    if ((int)((uint32_t)m_reservedContactPoints + m_contactConstraintData.m_properties.m_size) > 0xfe) return 0xffff;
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
    hkContactPointProperties_d0b0* newProps;
    uint16_t id;
    {
        hkContactPoint_d0b0* newCp;
        id = m_contactConstraintData.allocateContactPoint(&newCp, &newProps);
        *newCp = cp;
    }
    hkVector4_d0b0 velA, velB;
    bodyA->getPointVelocity(cp.m_position, velA);
    bodyB->getPointVelocity(cp.m_position, velB);
    hkVector4_d0b0 relativeVelocity;
    relativeVelocity.setSub4(velA, velB);
    float projectedVelocity = relativeVelocity.dot3(cp.m_separatingNormal);
    newProps->m_material.setFriction(hkContactPointMaterial_d0b0::getCombined(bodyA->m_friction, bodyB->m_friction));
    newProps->m_material.setRestitution(hkContactPointMaterial_d0b0::getCombined(bodyA->m_restitution, bodyB->m_restitution));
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

struct il2c_vc0_s0108d420 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int);
};
extern "C" unsigned char g_013cc2dc[];
extern "C" void __cdecl FUN_0109fa10(...);
struct il2c_m1_0108d420 {
    __forceinline void f_s0108d420(int a4, int t1004, int (&v_l24)[6], int& v_l28) {
        int t1;
        int t1005;
        int t1006;
        int t1007;
        int t1011;
        int t1012;
        int t1013;
        int t1014;
        int t1015;
        int t1016;
        int t1018;
        int t1019;
        int t1022;
        int t1023;
        int t1024;
        int t1028;
        int t1029;
        int t1033;
        int t1034;
        int t1035;
        int t2;
        t1005 = (int)(*(int*)((char*)this + 12));
        t1006 = (int)(*(int*)((char*)(t1004) + 136));
        t1007 = (int)(*(int*)((char*)(t1004) + 132));
        t1011 = (int)((unsigned short)(a4));
        t1012 = (int)(*(unsigned char*)((char*)(t1005) + t1011));
        t1013 = (int)(*(int*)((char*)((int)this) + 56));
        t1 = (int)(t1012 * (int)4);
        t1014 = (int)(t1012 + t1);
        t2 = (int)(t1014 * (int)4);
        t1015 = (int)(t1013 + t2);
        v_l28 = (int)(t1006);
        if (t1015 != (int)0) {
            t1016 = (int)(t1015 + (int)8);
        } else {
            t1016 = (int)((int)0);
        }
        *(unsigned short*)&v_l24[0] = (unsigned short)((unsigned short)(a4));
        (*(int*)&v_l24[1]) = (int)(t1016);
        (*(int*)&v_l24[2]) = (int)(t1007);
        (*(int*)&v_l24[3]) = (int)(t1006);
        (*(int*)&v_l24[5]) = (int)(t1004);
        if ((unsigned short)(a4) != (unsigned short)65535) {
            t1018 = (int)(t1004);
            t1019 = (int)((il2c_vc0_s0108d420*)(t1018))->s8((int)((int)(a4)));
            if (t1019 != (int)0) {
                t1022 = (int)(t1019 + (int)8);
                (*(int*)&v_l24[1]) = (int)(t1022);
            } else {
                (*(int*)&v_l24[1]) = (int)((int)0);
            }
        }
        t1023 = (int)(*(int*)((char*)(t1004) + 8));
        t1024 = (int)((int)&v_l24);
        hkWorldCallbackUtil::fireContactPointRemoved((hkWorld_s00ae_f610*)t1023, *(hkContactPointRemovedEvent*)t1024);
        t1028 = (int)(*(int*)((char*)(t1007) + 160));
        if (t1028 != (int)0) {
            t1029 = (int)((int)&v_l24);
            hkEntityCallbackUtil::fireContactPointRemovedInternal((hkRigidBody_s00ae_f610 *)t1007, *(hkContactPointRemovedEvent*)t1029);
        }
        t1033 = (int)(v_l28);
        t1034 = (int)(*(int*)((char*)(t1033) + 160));
        if (t1034 != (int)0) {
            t1035 = (int)((int)&v_l24);
            hkEntityCallbackUtil::fireContactPointRemovedInternal((hkRigidBody_s00ae_f610 *)t1033, *(hkContactPointRemovedEvent*)t1035);
        }
        ((hkSimpleContactConstraintData*)((int)this))->freeContactPoint((unsigned short)a4);
    }
};
// @ 0x0108d420
void hkSimpleConstraintContactMgr_d0b0::removeContactPoint(uint16_t id)
{
    int v_l24[6];
    int v_l28;
    ((il2c_m1_0108d420*)((int)((int)this + 16)))->f_s0108d420((*(int*)&id), (int)this, v_l24, v_l28);
    if (*(int*)((char*)this + 76) == 0) {
        int t1044 = *(int*)((char*)this + 8);
        int t1045 = *(int*)((char*)t1044 + 172);
        if (t1045 == 0) {
            FUN_0109fa10(t1044, (unsigned int)((int)this + 116), 1);
            return;
        }
        ((CritSec*)t1045)->enter();
        FUN_0109fa10((unsigned int)*(int*)((char*)this + 8), (unsigned int)((int)this + 116), 1);
        int t1063 = *(int*)((char*)*(int*)((char*)this + 8) + 172);
        int t1064 = (-1);
        *(int*)((char*)t1063 + 24) = t1064;
        *(int*)((char*)t1063 + 28) = t1064;
        ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1063));
    }
}

__declspec(noinline) hkConstraintInstance_d0b0::~hkConstraintInstance_d0b0() {}
__declspec(noinline) hkSimpleContactConstraintData_d0b0::~hkSimpleContactConstraintData_d0b0() {}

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
    if (m_skipNextNprocessCallbacks-- == 0) {
        hkEntity_d0b0* bodyA = (hkEntity_d0b0*)hkCollidable_getOwner_d0b0(&a);
        hkEntity_d0b0* bodyB = (hkEntity_d0b0*)hkCollidable_getOwner_d0b0(&b);
        const uint16_t delayA = bodyA->m_processContactCallbackDelay;
        const uint16_t delayB = bodyB->m_processContactCallbackDelay;
        m_skipNextNprocessCallbacks = delayA < delayB ? delayA : delayB;

        hkContactProcessEvent_d0b0 ev;
        ev.m_bodyA = &a;
        ev.m_bodyB = &b;
        ev.m_collisionData = &cd;
        ev.m_mgr = this;
        hkContactPointProperties_d0b0** out = ev.m_props;
        for (hkProcessCollisionPoint_d0b0* p = cd.m_points; p < cd.m_firstFree; p++)
            *(out++) = &m_contactConstraintData.m_properties.m_data[m_contactConstraintData.m_idToIndex.m_data[p->m_id]];

        hkWorldCallbackUtil_fireContactProcess_d0b0(m_world, ev);
        if (bodyA->m_numContactListeners != 0) hkEntityCallbackUtil_fireContactProcessInternal_d0b0(bodyA, ev);
        if (bodyB->m_numContactListeners != 0) hkEntityCallbackUtil_fireContactProcessInternal_d0b0(bodyB, ev);
    }

    hkProcessCollisionPoint_d0b0* const end = cd.m_firstFree;
    for (hkProcessCollisionPoint_d0b0* p = cd.m_points; p < end; p++)
        m_contactConstraintData.m_contactPoints.m_data[m_contactConstraintData.m_idToIndex.m_data[p->m_id]] = p->m_cp;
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
void hkDynamicsCpIdMgr_d0b0::getAllUsedIds(hkArray_d0b0<uint16_t>& out) const
{
    for (int i = 0; i < m_ids.m_size; ++i) {
        if (m_ids.m_data[i] != 0xff) {
            if (out.m_size == (out.m_capacityAndFlags & 0x3fffffff))
                hkArrayUtil_s0107::_reserveMore(&out, 2);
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

struct il2c_vc0_s0108d900 {
    virtual void s0();
    virtual void s1(int, int, int);
};
struct il2c_vc1_s0108d900 {
    virtual void s0(); virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc2_s0108d900 {
    virtual void s0(); virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc3_s0108d900 {
    virtual void s0(); virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc4_s0108d900 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" unsigned char g_0149e4a0[];
extern "C" unsigned char g_0149e4ac[];
extern "C" unsigned char g_0149e4b8[];
// @ 0x0108d900
void hkSimpleConstraintContactMgr_d0b0::calcStatistics(void* collector) const
{
    int t1005 = (int)this;
    ((il2c_vc0_s0108d900*)collector)->s1(0, 8, t1005);
    int t1010 = *(int*)((char*)t1005 + 80);
    if ((t1010 & (-2147483648)) == 0) {
        int t1015 = *(int*)((char*)t1005 + 76);
        ((il2c_vc1_s0108d900*)collector)->s2((int)g_0149e4b8, 8, (int)(((int)(*(int*)((char*)t1005 + 72)))), (t1015 * 20), ((t1010 & 1073741823) * 20));
    }
    int t1023 = *(int*)((char*)t1005 + 56);
    if ((t1023 & (-2147483648)) == 0) {
        int t1029 = ((int)(*(int*)((char*)t1005 + 52))) * 32;
        ((il2c_vc2_s0108d900*)collector)->s2((int)g_0149e4ac, 8, (int)(((int)(*(int*)((char*)t1005 + 48)))), t1029, ((t1023 & 1073741823) * 32));
    }
    int t1034 = *(int*)((char*)t1005 + 36);
    if ((t1034 & (-2147483648)) == 0) {
        int t1037 = t1034 & 1073741823;
        ((il2c_vc3_s0108d900*)collector)->s2((int)g_0149e4a0, 8, (int)(((int)(*(int*)((char*)t1005 + 28)))), (int)(((int)(*(int*)((char*)t1005 + 32)))), t1037);
    }
    ((il2c_vc4_s0108d900*)collector)->s6();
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


// @ 0x0108dab0
hkSimpleConstraintContactMgr_d0b0*
hkSimpleConstraintContactMgrFactory_d0b0::createContactMgr(const hkCollidable_d0b0& a, const hkCollidable_d0b0& b, const void* input)
{
    hkEntity_d0b0* ownerA = (hkEntity_d0b0*)hkCollidable_getOwner_d0b0(&a);
    hkEntity_d0b0* ownerB = (hkEntity_d0b0*)hkCollidable_getOwner_d0b0(&b);
    void* mem = hkMemory::s_instance->allocateChunk(0x9c, 0x1f);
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
class HkRef;
class HkRef : public hkReferencedObject_d0b0 { public:
    hkWorld_d0b0* m_world; uint32_t m_pad0c[4]; hkShape_d0b0* m_shape; uint32_t m_pad20;
    hkMotionState_d0b0* m_motionState; uint32_t m_pad28[1]; int32_t m_ownerOffset;
    uint32_t m_broadPhaseHandle; uint8_t m_pad34[0x58 - 0x34];   // +0x30
    hkArray_d0b0<void*> m_overlapListeners; hkArray_d0b0<void*> m_phantomListeners;
    HkRef(hkShape_d0b0* shape, int kind);  // 0x01082800
    HkRef(int finishLoaded);
    void updateBroadPhase(const hkAabb_d0b0& aabb);
    void firePhantomShapeSet();
    void fireCollidableRemoved(const void* collidable, hkBool_d0b0);
    void calcContentStatistics(hkStatisticsCollector_d0b0* c) const; };
static __forceinline void initArray_d0b0(hkArray_d0b0<void*>& a) { a.m_data = 0; a.m_size = 0; a.m_capacityAndFlags = (int32_t)0x80000000; }
static __forceinline void setOwner_d0b0(void* collidable, void* owner) { ((int32_t*)collidable)[4] = (int32_t)owner - (int32_t)collidable; }
class hkPhantomBase_d0b0 : public HkRef { public:       // hkPhantom: the listener arrays and the collidable's owner offset
    __forceinline hkPhantomBase_d0b0(hkShape_d0b0* shape, int kind) : HkRef(shape, kind)
    {
        initArray_d0b0(m_overlapListeners);
        initArray_d0b0(m_phantomListeners);
        setOwner_d0b0(&m_shape, this);   // m_collidable.setOwner(this): +0x10 of the collidable is m_ownerOffset
    }
    hkPhantomBase_d0b0(int finishLoaded) : HkRef(finishLoaded) {} };
class hkShapePhantom_d0b0 : public hkPhantomBase_d0b0 { public:
    hkTransform_d0b0 m_transform;
    void setTransform(const hkTransform_d0b0& t);
    void setPosition(const hkVector4_d0b0& p, float extraTolerance);
    virtual void calcAabb(hkAabb_d0b0& out);
    virtual int setShape(hkShape_d0b0* shape); };
class hkAabbPhantom_d0b0 : public hkPhantomBase_d0b0 { public:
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

struct il2c_vc0_s0108db50 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, float, int);
};
struct C_01088410_s0108db50 { void FUN_01088410(unsigned int); };
// @ 0x0108db50
void hkShapePhantom_d0b0::setTransform(const hkTransform_d0b0& t)
{
    __declspec(align(16)) int il2c_al = 0;
    int t1007 = (int)this;
    ((C_01088410_s0108db50*)(((int)(t1007 + 112))))->FUN_01088410((unsigned int)((int)((int)&t)));
    int t1012 = *(int*)((char*)t1007 + 8);
    if (t1012 != 0) {
        int v_l36[8];
        int t1016 = (int)&v_l36;
        ((il2c_vc0_s0108db50*)(((int)(*(int*)((char*)t1007 + 28)))))->s3((int)((int)((int)&t)), (float)((*(float*)((char*)(((int)(*(int*)((char*)t1012 + 120)))) + 8) * (float)(0.5f))), t1016);
        ((HkRef*)t1007)->updateBroadPhase(*(const hkAabb_d0b0*)t1016);
    }
}

struct il2c_vc0_s0108dbb0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, float, int);
};
// @ 0x0108dbb0
void hkShapePhantom_d0b0::setPosition(const hkVector4_d0b0& p, float extraTolerance)
{
    __declspec(align(16)) int il2c_al = 0;
    int t1005 = (int)this;
    *(int*)((char*)t1005 + 160) = (int)(((int)(*(int*)((char*)((int)((int)&p))))));
    *(int*)((char*)t1005 + 164) = (int)(((int)(*(int*)((char*)((int)((int)&p)) + 4))));
    *(int*)((char*)t1005 + 168) = (int)(((int)(*(int*)((char*)((int)((int)&p)) + 8))));
    *(int*)((char*)t1005 + 172) = (int)(((int)(*(int*)((char*)((int)((int)&p)) + 12))));
    char* op1 = (char*)t1005 + 8;
    int t1010 = *(int*)op1;
    if (t1010 != 0) {
        int v_l36[8];
        int t1015 = (int)&v_l36;
        ((il2c_vc0_s0108dbb0*)(((int)(*(int*)((char*)t1005 + 28)))))->s3((int)(((int)(t1005 + 112))), (float)(((*(float*)((char*)(((int)(*(int*)((char*)t1010 + 120)))) + 8) * (float)(0.5f)) + (float)extraTolerance)), t1015);
        ((HkRef*)t1005)->updateBroadPhase(*(const hkAabb_d0b0*)t1015);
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
        hkWorldOperationUtil::removePhantomBP((hkWorld_s010a07c0*)m_world, (hkPhantom_s010a07c0*)this);
    }
    hkShape_d0b0* old = m_shape;
    if (old && old->m_memSizeAndFlags != 0) {
        if (--old->m_referenceCount == 0)
            delete old;
    }
    m_shape = shape;
    if (shape->m_memSizeAndFlags != 0) shape->m_referenceCount++;
    if (m_world) hkWorldCallbackUtil::firePhantomShapeSet((hkWorld_s00ae_f610*)m_world, (hkPhantom_s0109_e8e0*)this);
    ((hkPhantom_s0108_e080*)this)->firePhantomShapeSet();
    if (m_world) {
        hkWorldOperationUtil::addPhantomBP((hkWorld_s010a07c0*)m_world, (hkPhantom_s010a07c0*)this);
        hkWorld_d0b0* w = m_world;
        if (--w->m_criticalOperationsLockCount == 0 && w->m_pendingOperationsCount != 0
            && w->m_pendingOperationsInProgress == 0)
            w->attemptToExecutePendingOperations();
    }
    return 1;
}

// @ 0x0108dd40
// hkShapePhantom::hkShapePhantom(shape, transform), written as the __fastcall it compiles to: as a C++ constructor
// cl pushes &t before it stores the vtable, unlike retail.
extern "C" char g_149e37c[];
extern "C" HkRef* __fastcall hkShapePhantom_construct_0108dd40(HkRef* self, int edx_unused, hkShape_d0b0* shape, const hkTransform_d0b0* t)
{
    self->HkRef::HkRef(shape, 2);
    int selfAddress = (int)self;
    int& base = selfAddress;
    int zero = 0;
    *(int*)((char*)base + 0x58) = zero;
    *(int*)((char*)base + 0x5c) = zero;
    int dontDeallocate = (int)0x80000000;
    *(int*)((char*)base + 0x60) = dontDeallocate;
    *(int*)((char*)base + 0x6c) = dontDeallocate;
    *(int*)((char*)base + 0x64) = zero;
    *(int*)((char*)base + 0x68) = zero;
    int collidable = base + 0x1c;
    int owner = base;
    int ownerOffset = owner - collidable;
    *(int*)((char*)collidable + 16) = ownerOffset;
    int motionState = base + 0x70;
    *(int*)(char*)base = (int)g_149e37c;
    *(int*)((char*)base + 0x24) = motionState;
    union { int (__fastcall* function)(char*, int, int); void (HkRef::*method)(const hkTransform_d0b0*); } call;
    call.function = FUN_01088410;
    (((HkRef*)motionState)->*call.method)(t);
    return self;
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
    const int n = size;
    for (int i = 0; i < n; ++i) {
        if (data[i] == t) return i;
    }
    return -1;
}

// @ 0x0108de70
void hkAabbPhantom_d0b0::removeOverlappingCollidable(void* c)
{
    int idx = hkIndexOf_d0b0_de70(m_overlappingCollidables.m_data, m_overlappingCollidables.m_size, c);
    fireCollidableRemoved(c, idx >= 0);
    if (idx >= 0) {
        m_overlappingCollidables.m_data[idx] = m_overlappingCollidables.m_data[--m_overlappingCollidables.m_size];
    }
}

// @ 0x0108dee0
void hkAabbPhantom_d0b0::addOverlappingCollidable(void* c)
{
    if (((hkPhantom_s0108_b2f0*)this)->fireCollidableAdded((const hkCollidable_s0108_b2f0*)c) == 0) {
        hkArray_d0b0<void*>& a = m_overlappingCollidables;
        if (a.m_size == (a.m_capacityAndFlags & 0x3fffffff))
            hkArrayUtil_s0107::_reserveMore(&a, 4);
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
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)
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
    : hkPhantomBase_d0b0((hkShape_d0b0*)0, 2)
{
    initArray_d0b0(m_overlappingCollidables);
    const uint32_t* source = (const uint32_t*)&aabb;
    uint32_t* dest = (uint32_t*)&m_aabb;
    dest[0] = source[0];
    dest[1] = source[1];
    dest[2] = source[2];
    dest[3] = source[3];
    dest[4] = source[4];
    dest[5] = source[5];
    dest[6] = source[6];
    dest[7] = source[7];
    ((uint32_t*)this)[0x0e] = collisionFilterInfo;
}

// ---- remaining slices: e080 / d0b0 / eb30 / f3e0 / f400 / fb10 ----
extern "C" char g_149e34c[];
struct hkPhantomE550;
class hkPhantomListenerE550 { public:
    virtual void vslot0(); virtual void vslot1(); virtual void vslot2(); virtual void vslot3();
    virtual void phantomDeleted(hkPhantomE550* p); };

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
        hkPhantomListenerE550* l = (hkPhantomListenerE550*)m_phantomListeners.m_data[i];
        if (l != 0)
            l->phantomDeleted(this);
    }
    if (!(m_phantomListeners.m_capacityAndFlags & 0x80000000)) {
        void* tls = TlsGetValue(g_hkThreadMemoryTlsIndex);
        ((hkThreadMemory*)tls)->deallocateChunk(m_phantomListeners.m_data,
            (m_phantomListeners.m_capacityAndFlags & 0x3fffffff) * (int)sizeof(void*), 0x14);
    }
    if (!(m_overlapListeners.m_capacityAndFlags & 0x80000000)) {
        void* tls = TlsGetValue(g_hkThreadMemoryTlsIndex);
        ((hkThreadMemory*)tls)->deallocateChunk(m_overlapListeners.m_data,
            (m_overlapListeners.m_capacityAndFlags & 0x3fffffff) * (int)sizeof(void*), 0x14);
    }
    ((hkWorldObject_s0108_8960*)this)->hkWorldObject_s0108_8960::~hkWorldObject_s0108_8960();
}

// ---- broad-phase update (the simulation, the broad phase and its pair arrays on the thread's stack memory) ----
class hkSimulation_d0b0 { public:
    virtual void vslot0(); virtual void vslot1(); virtual void vslot2(); virtual void vslot3(); virtual void vslot4();
    virtual void vslot5(); virtual void vslot6(); virtual void vslot7(); virtual void vslot8(); virtual void vslot9();
    virtual void vslot10(); virtual void vslot11(); virtual void vslot12(); virtual void vslot13();
    virtual void lockForPhantomUpdate();                         // +0x38
    virtual void unlockForPhantomUpdate(); };                    // +0x3c
struct hkBroadPhaseHandlePair_d0b0 { uint32_t* m_a; uint32_t* m_b; };
class hkCollidableCollidableFilter_d0b0 { public: virtual void vslot0(); };
class hkFilterBase_d0b0 { public: virtual void vslot0(); uint32_t m_memSizeAndRefCount; };
class hkCollisionFilter_d0b0 : public hkFilterBase_d0b0, public hkCollidableCollidableFilter_d0b0 {};   // filter at +0x08
class hkThreadStack_d0b0 { public:
    virtual void vslot0(); virtual void vslot1(); virtual void vslot2();
    virtual void* onStackOverflow(int numBytes);                 // +0x0c
    virtual void onStackUnderflow(void* p);                      // +0x10
    uint32_t m_pad04[7]; char* m_stackCurrent; char* m_stackPrev; char* m_stackBase; char* m_stackEnd;
    static __forceinline hkThreadStack_d0b0& getInstance() { return *(hkThreadStack_d0b0*)TlsGetValue(g_hkThreadMemoryTlsIndex); }
};
template <typename T> __forceinline T* hkAllocateStack_d0b0(int n)
{
    hkThreadStack_d0b0& stack = hkThreadStack_d0b0::getInstance();
    int numBytes = (n * (int)sizeof(T) + 0x10) & ~0xf;
    char* current = stack.m_stackCurrent;
    char* next = current + numBytes;
    if ((uint32_t)next <= (uint32_t)stack.m_stackEnd) {
        stack.m_stackCurrent = next;
        return (T*)current;
    }
    return (T*)stack.onStackOverflow(numBytes);
}
template <typename T> __forceinline void hkDeallocateStack_d0b0(T* p)
{
    hkThreadStack_d0b0& stack = hkThreadStack_d0b0::getInstance();
    stack.m_stackCurrent = (char*)p;
    if ((char*)p == stack.m_stackBase)
        stack.onStackUnderflow(p);
}
template <typename T> class hkOwnedArray_d0b0 : public hkArray_d0b0<T> { public:
    enum { DONT_DEALLOCATE_FLAG = (int)0x80000000 };
    __forceinline hkOwnedArray_d0b0() { this->m_data = 0; this->m_size = 0; this->m_capacityAndFlags = (int32_t)0x80000000; }
    __forceinline ~hkOwnedArray_d0b0()
    {
        if ((this->m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
            ThreadMemory_0108e080()->deallocateChunk(this->m_data, (this->m_capacityAndFlags & 0x3fffffff) * (int)sizeof(T), 0x14);
    }
};
template <typename T> class hkLocalArray_d0b0 : public hkOwnedArray_d0b0<T> { public:
    T* m_localMemory;
    __forceinline hkLocalArray_d0b0(int capacity)
    {
        this->m_data = hkAllocateStack_d0b0<T>(capacity);
        this->m_capacityAndFlags = capacity | (int32_t)0x80000000;
        m_localMemory = this->m_data;
    }
    __forceinline ~hkLocalArray_d0b0() { hkDeallocateStack_d0b0(m_localMemory); }
};
typedef hkArray_d0b0<hkBroadPhaseHandlePair_d0b0> hkPairArray_d0b0;
class hkBroadPhase_d0b0 { public:
    virtual void vslot0(); virtual void vslot1(); virtual void vslot2(); virtual void vslot3();
    virtual void vslot4(); virtual void vslot5(); virtual void vslot6();
    virtual void updateAabbs(uint32_t** handles, const hkAabb_d0b0* aabbs, int numHandles,
                             hkPairArray_d0b0& newPairs, hkPairArray_d0b0& lostPairs); };   // +0x1c
class hkTypedBroadPhaseDispatcher_d0b0 { public:
    void addPairs(hkBroadPhaseHandlePair_d0b0* pairs, int numPairs, const hkCollidableCollidableFilter_d0b0* filter) const;   // 0x010cc410
    void removePairs(hkBroadPhaseHandlePair_d0b0* pairs, int numPairs) const;                                          // 0x010cc480
    static void removeDuplicates(hkPairArray_d0b0& newPairs, hkPairArray_d0b0& lostPairs); };                          // 0x010cc560

// Retail has one body behind both signatures: this one forwards to the definition of that body.
__declspec(noinline) void hkPhantom_c140::updateBroadPhase(const hkAabb_c140& aabb) { ((HkRef*)this)->updateBroadPhase((const hkAabb_d0b0&)aabb); }

// @ 0x0108e680
void HkRef::updateBroadPhase(const hkAabb_d0b0& aabb)
{
    if (m_world == 0)
        return;

    if (m_world->areCriticalOperationsLockedForPhantoms()) {
        hkWorldOperationQueued_d0b0 op;
        op.m_type = 0x11;
        op.m_object = this;
        op.m_arg = (void*)&aabb;
        m_world->queueOperation(op);
        return;
    }

    m_world->lockCriticalOperations();

    hkLocalArray_d0b0<hkBroadPhaseHandlePair_d0b0> newPairs(m_world->m_broadPhaseUpdateSize);
    hkLocalArray_d0b0<hkBroadPhaseHandlePair_d0b0> lostPairs(m_world->m_broadPhaseUpdateSize);

    uint32_t* handle = &m_broadPhaseHandle;
    m_world->m_simulation->lockForPhantomUpdate();
    m_world->m_broadPhase->updateAabbs(&handle, &aabb, 1, newPairs, lostPairs);
    if (newPairs.m_size != 0 || lostPairs.m_size != 0) {
        hkTypedBroadPhaseDispatcher_d0b0::removeDuplicates(newPairs, lostPairs);
        m_world->m_broadPhaseDispatcher->removePairs(lostPairs.m_data, lostPairs.m_size);
        m_world->m_broadPhaseDispatcher->addPairs(newPairs.m_data, newPairs.m_size, m_world->m_collisionFilter);
        overlapRemoveNulls((hkArray_s0108_e080<void*>&)m_overlapListeners);
    }
    m_world->m_simulation->unlockForPhantomUpdate();

    m_world->unlockAndAttemptToExecutePendingOperations();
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

// Shared Havok stand-ins (used by 0x0108eb30 and 0x0108f950).
struct hkTransformF950;
struct hkRotationF950;
__declspec(align(16)) struct hkVector4F950 {
    float x, y, z, w;
    __forceinline void addTranslation(const hkVector4F950& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
    __forceinline void setTransformedPos(const hkTransformF950& t, const hkVector4F950& p) // 0x01081360
    { ((hkVector4_s00b6_5b10*)this)->setTransformedPos((const hkTransform_s00b6_5b10&)t, (const hkVector4_s00b6_5b10&)p); }
    __forceinline void setRotatedDir(const hkRotationF950& r, const hkVector4F950& v)      // 0x010814a0
    { ((hkVector4_s00b6_5b10*)this)->setRotatedDir((const hkRotation_s010a6b50&)r, (const hkVector4_s00b6_5b10&)v); }
    __forceinline void setRotatedInverseDir(const hkRotationF950& r, const hkVector4F950& v) // 0x01081440
    { ((hkVector4_s00b6_5b10*)this)->setRotatedInverseDir((const hkRotation_s010a6b50&)r, (const hkVector4_s00b6_5b10&)v); }
    void setMul(const hkVector4F950& a, const hkVector4F950& b);              // 0x01082210
    __forceinline void normalize() { ((hkQuaternionOps*)this)->normalize(); }   // 0x010821a0
};
struct hkMatrix3F950 { hkVector4F950 m_col[3]; };
struct hkRotationF950 : hkMatrix3F950 {
    __forceinline void set(const hkVector4F950& q)                                         // 0x010824a0
    { ((hkRotation_s01209f50*)this)->set((const hkQuaternionOps&)q); }
};
struct hkTransformF950 { hkRotationF950 m_rotation; hkVector4F950 m_translation; };
struct hkConstraintQueryInF950 {
    float m_substepDeltaTime, m_substepInvDeltaTime, m_frameDeltaTime, m_frameInvDeltaTime;
    float m_virtualMassFactor, m_rhsFactor, m_dampingFactor, m_frictionRhsFactor;
    void* m_accumulatorBufferRoot; void* m_jacobianBufferRoot;
    void* m_bodyA; void* m_bodyB;
    hkTransformF950* m_transformA; hkTransformF950* m_transformB;
    float m_tau, m_damping;
    void* m_constraintInstance; void* m_constraintRuntime;
};
struct hkConstraintQueryOutF950 { void* m_jacobians; void* m_jacobianSchemas; };
struct hk1dLinearBilateralConstraintInfoF950 {
    hkVector4F950 m_pivotA, m_pivotB, m_constrainedDofW; };
struct hk1dAngularBilateralConstraintInfoF950 {
    hkVector4F950 m_zeroErrorAxisAinW, m_constrainedDofW, m_perpZeroErrorAxisBinW; };
struct hk1dLinearLimitInfoF950 {
    hkVector4F950 m_pivotA, m_pivotB, m_constrainedDofW; float m_min, m_max; };
extern const hkVector4F950 g_identityBasis_015b9b20;
struct hkSolverResultsF950 { float m_impulseApplied, m_internalSolverData; };
extern "C" void hkBeginConstraints(const hkConstraintQueryInF950&, hkConstraintQueryOutF950&,
        hkSolverResultsF950*, int);
extern "C" void hk1dAngularBilateralConstraintBuildJacobian(const hk1dAngularBilateralConstraintInfoF950&,
        const hkConstraintQueryInF950&, hkConstraintQueryOutF950&);
extern "C" void hk1dLinearBilateralConstraintBuildJacobian(const hk1dLinearBilateralConstraintInfoF950&,
        const hkConstraintQueryInF950&, hkConstraintQueryOutF950&);
extern "C" void hk1dLinearLimitBuildJacobian(const hk1dLinearLimitInfoF950&,
        const hkConstraintQueryInF950&, hkConstraintQueryOutF950&);
extern "C" void FUN_010aab50(const hk1dLinearLimitInfoF950&,
        const hkConstraintQueryInF950&, hkConstraintQueryOutF950&);
extern "C" void _hkReplacePreviousRhs(float, const hkConstraintQueryInF950&, hkConstraintQueryOutF950&, int);
static __forceinline void setRotatedDirF950(hkVector4F950& d, const hkRotationF950& r, const hkVector4F950& v)
{
    const float vx = v.x, vy = v.y, vz = v.z;
    d.x = (vz * r.m_col[2].x + vy * r.m_col[1].x) + vx * r.m_col[0].x;
    d.y = (vz * r.m_col[2].y + vy * r.m_col[1].y) + vx * r.m_col[0].y;
    d.z = (vz * r.m_col[2].z + vy * r.m_col[1].z) + vx * r.m_col[0].z;
    d.w = 0.0f;
}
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
    v.x = v.x * inverse; v.y = v.y * inverse; v.z = v.z * inverse; v.w = v.w * inverse;
    return length;
}

// @ 0x0108eb30
struct hkConstraintDataEb30 {
    virtual ~hkConstraintDataEb30();
    int m_memSizeAndFlags_userData[2];
};
struct hkWheelBasisAEb30 { hkVector4F950 m_pivot, m_axle; };
struct hkWheelBasisBEb30 {
    hkVector4F950 m_pivot, m_steeringAxis, m_perpToSteeringAxis,
                  m_suspensionAxis, m_perpToSuspensionAxis, m_referenceAxle;
};
struct hkWheelConstraintDataEb30 : hkConstraintDataEb30 {
    hkWheelBasisAEb30 m_basisA;
    hkWheelBasisBEb30 m_basisB;
    float m_suspensionMinLimit, m_suspensionMaxLimit, m_suspensionStrength, m_suspensionDamping;
    virtual void buildJacobian(void* in, void* out);
};
void hkWheelConstraintDataEb30::buildJacobian(void* in, void* out)
{
    const hkConstraintQueryInF950& qin = *(const hkConstraintQueryInF950*)in;
    hkConstraintQueryOutF950& qout = *(hkConstraintQueryOutF950*)out;
    hkBeginConstraints(qin, qout, (hkSolverResultsF950*)qin.m_constraintRuntime, 8);

    const hkTransformF950& tA = *qin.m_transformA;
    hkVector4F950 pivotAW;
    setRotatedDirF950(pivotAW, tA.m_rotation, m_basisA.m_pivot);
    pivotAW.addTranslation(tA.m_translation);
    hkVector4F950 axleAW;
    setRotatedDirF950(axleAW, tA.m_rotation, m_basisA.m_axle);

    const hkTransformF950& tB = *qin.m_transformB;
    hkVector4F950 pivotBW;
    setRotatedDirF950(pivotBW, tB.m_rotation, m_basisB.m_pivot);
    pivotBW.addTranslation(tB.m_translation);
    hkVector4F950 steerBW;
    setRotatedDirF950(steerBW, tB.m_rotation, m_basisB.m_steeringAxis);
    hkVector4F950 perpSteerBW;
    setRotatedDirF950(perpSteerBW, tB.m_rotation, m_basisB.m_perpToSteeringAxis);
    hkVector4F950 suspBW;
    setRotatedDirF950(suspBW, tB.m_rotation, m_basisB.m_suspensionAxis);
    hkVector4F950 perpSuspBW;
    setRotatedDirF950(perpSuspBW, tB.m_rotation, m_basisB.m_perpToSuspensionAxis);

    {
        hk1dAngularBilateralConstraintInfoF950 ang;
        ang.m_zeroErrorAxisAinW = axleAW;
        ang.m_constrainedDofW.x = axleAW.y * steerBW.z - axleAW.z * steerBW.y;
        ang.m_constrainedDofW.y = axleAW.z * steerBW.x - axleAW.x * steerBW.z;
        ang.m_constrainedDofW.z = axleAW.x * steerBW.y - axleAW.y * steerBW.x;
        ang.m_constrainedDofW.w = 0.0f;
        ang.m_perpZeroErrorAxisBinW = steerBW;
        hk1dAngularBilateralConstraintBuildJacobian(ang, qin, qout);
        ang.m_constrainedDofW.x = -steerBW.x;
        ang.m_constrainedDofW.y = -steerBW.y;
        ang.m_constrainedDofW.z = -steerBW.z;
        ang.m_constrainedDofW.w = 0.0f;
        ang.m_perpZeroErrorAxisBinW = perpSteerBW;
        hk1dAngularBilateralConstraintBuildJacobian(ang, qin, qout);
    }

    {
        hk1dLinearBilateralConstraintInfoF950 lin;
        lin.m_pivotA = pivotAW;
        const double t = ((pivotAW.x - pivotBW.x) * suspBW.x + (pivotAW.z - pivotBW.z) * suspBW.z) +
            (pivotAW.y - pivotBW.y) * suspBW.y;
        lin.m_pivotB.x = (float)(suspBW.x * t + pivotBW.x);
        lin.m_pivotB.y = (float)(suspBW.y * t + pivotBW.y);
        lin.m_pivotB.z = (float)(suspBW.z * t + pivotBW.z);
        lin.m_pivotB.w = (float)(t * 0.0f + pivotBW.w);
        lin.m_constrainedDofW = perpSuspBW;
        hk1dLinearBilateralConstraintBuildJacobian(lin, qin, qout);
        const hkVector4F950 d = lin.m_constrainedDofW;
        lin.m_constrainedDofW.x = d.z * suspBW.y - d.y * suspBW.z;
        lin.m_constrainedDofW.y = suspBW.z * d.x - d.z * suspBW.x;
        lin.m_constrainedDofW.z = d.y * suspBW.x - suspBW.y * d.x;
        lin.m_constrainedDofW.w = 0.0f;
        hk1dLinearBilateralConstraintBuildJacobian(lin, qin, qout);
    }

    {
        hk1dLinearLimitInfoF950 lim;
        lim.m_pivotA = pivotAW;
        lim.m_pivotB = pivotBW;
        lim.m_constrainedDofW = suspBW;
        lim.m_min = m_suspensionMinLimit;
        lim.m_max = m_suspensionMaxLimit;
        hk1dLinearLimitBuildJacobian(lim, qin, qout);
    }
    {
        hk1dLinearLimitInfoF950 spr;
        spr.m_pivotA = pivotAW;
        spr.m_pivotB = pivotBW;
        spr.m_constrainedDofW = suspBW;
        spr.m_min = m_suspensionStrength;
        spr.m_max = m_suspensionDamping;
        FUN_010aab50(spr, qin, qout);
    }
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
    t1000 = (int)((a8));
    t1003 = (int)((self));
    t1004 = (int)((a4));
    t1005 = t1003;
    ((C_01098140_f3e0*)(t1005))->FUN_01098140((unsigned int)(t1004), (unsigned int)(t1000));
    *(int*)((char*)(t1003)) = (int)((int)g_014a1838_f3e0);
    t1009 = t1003;
    return t1009;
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

typedef hkVector4F950 hkQuaternionF420;
struct hkSweptTransformF420 {
    hkVector4F950 m_centerOfMass0, m_centerOfMass1;
    hkQuaternionF420 m_rotation0, m_rotation1;
    hkVector4F950 m_centerOfMassLocal;
};
struct hkMotionStateF420 {
    typedef hkSweptTransformF420 hkSweptTransform;
    hkTransformF950 m_transform;              // +0x00
    hkSweptTransformF420 m_sweptTransform;    // +0x40
    hkVector4F950 m_deltaAngle;               // +0x90
    float m_objectRadius, m_maxLinearVelocity, m_maxAngularVelocity;  // +0xa0..+0xa8
    unsigned short m_deactivationClass, m_deactivationCounter;        // +0xac,+0xae
};
struct hkStepInfoF420 { float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkVelocityAccumulatorF420 {
    unsigned char m_type, m_pad01[3];
    short m_deactivationClass;
    unsigned char m_pad06[6], m_flag0c, m_pad0d[3];
    hkVector4F950 m_linearVelocity, m_angularVelocity, m_deltaPosition,
                  m_linearVelocity2, m_angularVelocity2, m_deltaPosition2;
    unsigned int m_pad70[4];
    hkVector4F950 m_centerOfMass;
};
struct hkReferencedMotionF420 {
    virtual ~hkReferencedMotionF420();
    short m_memSizeAndFlags, m_referenceCount;
};
struct hkMotionF420 : hkReferencedMotionF420 {
    virtual int getType() const;
    virtual void step(const hkStepInfoF420&);
    virtual void applyForcesAndStep(const hkStepInfoF420&, const hkVector4F950&);
    virtual hkVelocityAccumulatorF420* applyForcesAndBuildAccumulator(const hkStepInfoF420&, hkVelocityAccumulatorF420*);
    virtual const hkVelocityAccumulatorF420* applyAccumulator(const hkStepInfoF420&, const hkVelocityAccumulatorF420*);
    int m_solverData;    // +0x08
};
struct hkRigidMotionF420 : hkMotionF420 {
    virtual void step(const hkStepInfoF420& stepInfo);    // 0x01088570
    hkMotionStateF420 m_motionState;          // +0x10
    float m_massInv, m_particleMinInertiaDiagInv, m_linearDamping, m_angularDamping;  // +0xc0..+0xcc
    hkVector4F950 m_linearVelocity, m_angularVelocity;                                 // +0xd0,+0xe0
};
struct hkBoxMotionF420 : hkRigidMotionF420 {
    hkVector4F950 m_inertiaAndMassInv;        // +0xf0
};
struct hkConstraintDataF950 {
    virtual ~hkConstraintDataF950();
    int m_memSizeAndFlags_userData[2];
};
struct hkStiffSpringConstraintDataF950 : hkConstraintDataF950 {
    float m_springLength;
    hkVector4F950 m_pivotInA, m_pivotInB;
    virtual void buildJacobian(const hkConstraintQueryInF950&, hkConstraintQueryOutF950&);
};

// @ 0x0108f950
void hkStiffSpringConstraintDataF950::buildJacobian(const hkConstraintQueryInF950& in, hkConstraintQueryOutF950& out)
{
    hkBeginConstraints(in, out, (hkSolverResultsF950*)in.m_constraintRuntime, 8);
    hk1dLinearBilateralConstraintInfoF950 lin;
    lin.m_pivotA.setTransformedPos(*in.m_transformA, m_pivotInA);
    lin.m_pivotB.setTransformedPos(*in.m_transformB, m_pivotInB);
    hkVector4F950 direction;
    Sub4F950(direction, lin.m_pivotA, lin.m_pivotB);
    float length = NormalizeWithLengthF950(direction);
    if (length > 0.0f)
    {
        Copy4F950(lin.m_constrainedDofW, direction);
    }
    else
    {
        Copy4F950(lin.m_constrainedDofW, g_identityBasis_015b9b20);
        length = 0.0f;
    }
    hk1dLinearBilateralConstraintBuildJacobian(lin, in, out);
    _hkReplacePreviousRhs(m_springLength - length, in, out, 1);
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

struct hkStiffSpringChainInfoFb10 { hkVector4F950 m_pivotA, m_pivotB; float m_springLength; };
struct hkArrayFb10 { hkStiffSpringChainInfoFb10* m_data; int m_size; int m_capacityAndFlags; };
extern "C" char g_14a195c[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue_fb10(unsigned long);
extern unsigned long g_hkThreadMemoryTls_fb10;
class hkMemoryFb10 { public: static hkThreadMemory* s_instance; };
struct hkStiffSpringChainDataFb10 {
    void* m_vptr; uint16_t m_memSizeAndFlags; uint16_t m_referenceCount; uint32_t m_userData;
    hkArrayFb10 m_atoms;              // +0x0c
    float m_tau, m_damping, m_cfm;    // +0x18
    void* scalarDeletingDtor(unsigned int flags);
    void buildJacobian(const hkConstraintQueryInF950& in, hkConstraintQueryOutF950& out);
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
        hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue_fb10(g_hkThreadMemoryTls_fb10);
        tm->deallocateChunk((void*)m_atoms.m_data, (m_atoms.m_capacityAndFlags & 0x3fffffff) * 0x30, 0x14);
    }
    m_vptr = ((char*)kRefCountBaseVtbl);
    if (flags & 1) {
        int n = (int)(uint16_t)m_memSizeAndFlags;
        hkMemoryFb10::s_instance->deallocateChunk(this, n, 0x29);
    }
    return this;
}

extern "C" void hkConstraintBuildJacobianAndSetData_16(int numLinks, float tau, float damping, float cfm,
        const int* accumulatorOffsets, const char* accumulatorBase, const void* jacobians,
        const hkConstraintQueryInF950& in, hkConstraintQueryOutF950& out);   // 0x010ad0b0
static __forceinline float length3F950(const hkVector4F950& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline float normalizeWithLength3F950(hkVector4F950& v)
{
    const float length = length3F950(v);
    hkFpu::mul4d(v, 1.0f / length);
    return length;
}

// @ 0x0108fba0
void hkStiffSpringChainDataFb10::buildJacobian(const hkConstraintQueryInF950& in, hkConstraintQueryOutF950& out)
{
    hkBeginConstraints(in, out, (hkSolverResultsF950*)in.m_constraintRuntime, 8);

    void* const jacobianSchemas = out.m_jacobianSchemas;
    hkConstraintQueryInF950 chainIn = in;
    chainIn.m_constraintInstance = 0;
    chainIn.m_constraintRuntime = 0;

    hkInplaceArray_s01085e60<int, 32> accumulatorOffsets;   // one per body, from the first body's accumulator
    void* const jacobians = out.m_jacobians;
    const hkConstraintInstance_s0108_b2f0* const instance = (const hkConstraintInstance_s0108_b2f0*)in.m_constraintInstance;
    const char* const accumulatorBase = (const char*)in.m_bodyA - instance->m_entityA->m_motion->m_solverBodyIndex;
    const int numLinks = instance->m_numChainEntities - 1;

    hkMotion_s0108_b2f0* motion = instance->m_chainEntities[0]->m_motion;
    chainIn.m_bodyB = (void*)(accumulatorBase + motion->m_solverBodyIndex);
    accumulatorOffsets.pushBack((const char*)chainIn.m_bodyB - accumulatorBase);
    chainIn.m_transformB = (hkTransformF950*)&motion->m_transform;
    chainIn.m_rhsFactor = chainIn.m_substepInvDeltaTime;
    chainIn.m_dampingFactor = 1.0f;

    for (int i = 0; i < numLinks; i++)
    {
        chainIn.m_bodyA = chainIn.m_bodyB;
        chainIn.m_transformA = chainIn.m_transformB;
        motion = instance->m_chainEntities[i + 1]->m_motion;
        chainIn.m_bodyB = (void*)(accumulatorBase + motion->m_solverBodyIndex);
        accumulatorOffsets.pushBack((const char*)chainIn.m_bodyB - accumulatorBase);
        chainIn.m_transformB = (hkTransformF950*)&motion->m_transform;

        hk1dLinearBilateralConstraintInfoF950 info;
        // called on hkVector4_s00b6_5b10 itself: hkVector4F950's forwarding function swaps two address operands
        ((hkVector4_s00b6_5b10&)info.m_pivotA).setTransformedPos((const hkTransform_s00b6_5b10&)*chainIn.m_transformA,
                                                                 (const hkVector4_s00b6_5b10&)m_atoms.m_data[i].m_pivotA);
        ((hkVector4_s00b6_5b10&)info.m_pivotB).setTransformedPos((const hkTransform_s00b6_5b10&)*chainIn.m_transformB,
                                                                 (const hkVector4_s00b6_5b10&)m_atoms.m_data[i].m_pivotB);

        hkVector4F950 direction;
        hkFpu::setSub4(direction, info.m_pivotA, info.m_pivotB);
        float length = normalizeWithLength3F950(direction);
        if (length > 0.0f)
            info.m_constrainedDofW = direction;
        else
        {
            info.m_constrainedDofW = g_identityBasis_015b9b20;
            length = 0.0f;
        }
        ((void (*)(const hkConstraintQueryInF950&))&NoOp)(chainIn);
        hk1dLinearBilateralConstraintBuildJacobian(info, chainIn, out);
        out.m_jacobianSchemas = jacobianSchemas;   // the links share one schema
        f010aa050(m_atoms.m_data[i].m_springLength - length, (const hkConstraintQueryIn_s0108_a3f0*)&chainIn,
                  (hkConstraintQueryOut_s0108_a3f0*)&out, 1);
    }

    hkConstraintBuildJacobianAndSetData_16(numLinks, m_tau, m_damping, m_cfm, accumulatorOffsets.m_data, accumulatorBase,
                                           jacobians, in, out);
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
    hkStabilizedSphereMotionExFf50* p = (hkStabilizedSphereMotionExFf50*)hkMemory::s_instance->allocateChunk(0xf0, 0x2b);
    p->m_memSizeAndFlags = 0xf0;
    new (p) hkSphereMotionFf50(*(const hkVector4Ff50*)&g_identityPos_016e42d0_fb10,
                                *(const hkQuaternionFf50*)&g_identityQuat_015b9b50_fb10);
    p->m_vptr = g_149df90_fb10;
    hkString_memCpy_fb10((char*)p + 8, (const char*)this + 8, 0xe8);
    return (hkMotionFf50*)p;
}

// Havok 3.1's motion integration (hkMotionState step), as the inline helpers of its own source have it: the rotate helper
// is a loop over the components, and the unrolled loop is what gives retail's x87 schedule.
namespace hkMotionStep
{
    // hkVector4::operator()(int)
    template <class V> __forceinline float& component(V& v, int i) { return (&v.x)[i]; }

    // out = rotation * v, for a rotation given by its three columns
    template <class V> __forceinline void setRotatedDir(V& out, const V* columns, const V& v)
    {
        const float v0 = v.x, v1 = v.y, v2 = v.z;
        for (int i = 0; i < 3; i++)
            (&out.x)[i] = v0 * (&columns[0].x)[i] + v1 * (&columns[1].x)[i] + v2 * (&columns[2].x)[i];
        out.w = 0.0f;
    }

    __forceinline float min2(float a, float b) { return a < b ? a : b; }

    template <class V> __forceinline void setAdd4(V& self, const V& a, const V& b)
    {
        self.x = a.x + b.x; self.y = a.y + b.y; self.z = a.z + b.z; self.w = a.w + b.w;
    }

    template <class V> __forceinline void setMul4(V& self, const float& r, const V& a)
    {
        self.x = r * a.x; self.y = r * a.y; self.z = r * a.z; self.w = r * a.w;
    }

    // hkSweptTransformUtil::calcTransAtT1: the body transform at the end of the step
    template <class V, class SweptTransform, class Transform>
    __forceinline void calcTransAtT1(const V& centerOfMassLocal, const SweptTransform& swept, Transform& transform)
    {
        ((::hkRotation_s01209f50*)&transform)->set(*(const hkQuaternionOps*)&swept.m_rotation1);
        __declspec(align(16)) V centerShift;
        setRotatedDir(centerShift, transform.m_rotation.m_col, centerOfMassLocal);
        hkFpu::setSub4(transform.m_translation, swept.m_centerOfMass1, centerShift);
    }

    // Clamp the velocities, advance the centre of mass and the rotation by one step, and rebuild the transform.
    template <class StepInfo, class V, class MotionState>
    __forceinline void stepMotionState(const StepInfo& info, V& linearVelocity, V& angularVelocity, MotionState& motionState)
    {
        typename MotionState::hkSweptTransform& swept = motionState.m_sweptTransform;
        hkFpu::copy4(swept.m_centerOfMass0, swept.m_centerOfMass1);
        component(swept.m_centerOfMass0, 3) = info.m_startTime;
        {
            const float speedSquared = hkFpu::lengthSquared3(linearVelocity);
            if (speedSquared > motionState.m_maxLinearVelocity * motionState.m_maxLinearVelocity)
                hkFpu::mul4(linearVelocity, motionState.m_maxLinearVelocity / (float)sqrt(speedSquared));
        }
        const float deltaTime = info.m_deltaTime;
        hkFpu::addMul4(swept.m_centerOfMass1, deltaTime, linearVelocity);
        swept.m_centerOfMass1.w = info.m_invDeltaTime;
        {
            __declspec(align(16)) V newRotation = swept.m_rotation1;
            hkFpu::copy4(swept.m_rotation0, newRotation);

            // the half angle quaternion of this step; its squared length is measured in units of (pi / 2)^2
            __declspec(align(16)) V deltaRotation;
            setMul4(deltaRotation, info.m_deltaTime * 0.5f, angularVelocity);
            float angleSquared = hkFpu::lengthSquared3(deltaRotation) * 0.4052847f;
            const float maxAngle = min2(0.9f, motionState.m_maxAngularVelocity * info.m_deltaTime);
            const float maxAngleSquared = maxAngle * maxAngle;
            if (!(angleSquared <= maxAngleSquared))
            {
                const float scale = maxAngle / (float)sqrt(angleSquared);
                hkFpu::mul4(angularVelocity, scale);
                hkFpu::mul4(deltaRotation, scale);
                angleSquared = maxAngleSquared;
            }
            // cosine of the half angle
            deltaRotation.w = 1.0f - angleSquared * 0.822948f - angleSquared * angleSquared * 0.130529f
                            - angleSquared * angleSquared * angleSquared * 0.044408f;

            newRotation.setMul(deltaRotation, newRotation);
            newRotation.normalize();

            setAdd4(motionState.m_deltaAngle, deltaRotation, deltaRotation);
            motionState.m_deltaAngle.w = sqrtf(angleSquared) * 3.1415927f;
            hkFpu::copy4(swept.m_rotation1, newRotation);
        }
        calcTransAtT1(swept.m_centerOfMassLocal, motionState.m_sweptTransform, motionState.m_transform);
    }
}

// @ 0x01088570
void hkRigidMotionF420::step(const hkStepInfoF420& stepInfo)
{
    hkMotionStep::stepMotionState(stepInfo, m_linearVelocity, m_angularVelocity, m_motionState);
}

struct hkStabilizedSphereMotionF420 : hkRigidMotionF420 {
    const hkVelocityAccumulatorF420* applyAccumulator(const hkStepInfoF420& stepInfo, const hkVelocityAccumulatorF420* acc);
};

// @ 0x0108ffc0
const hkVelocityAccumulatorF420* hkStabilizedSphereMotionF420::applyAccumulator(const hkStepInfoF420& stepInfo, const hkVelocityAccumulatorF420* acc)
{
    hkFpu::copy4(m_linearVelocity, acc->m_linearVelocity2);
    hkFpu::copy4(m_angularVelocity, acc->m_angularVelocity2);
    m_motionState.m_deactivationCounter = (unsigned short)acc->m_deactivationClass;
    hkMotionStep::stepMotionState(stepInfo, m_linearVelocity, m_angularVelocity, m_motionState);
    return (const hkVelocityAccumulatorF420*)&acc->m_centerOfMass;   // the next accumulator (0x80 bytes further)
}

// Globals this file owns
unsigned int g_hkMonitorTlsStart;   // 0x016e42a0
unsigned int g_hkMonitorTlsAC;   // 0x016e42ac
unsigned int g_hkMonitorTlsOwnsBuf;   // 0x016e42b0
int g_contactMgrTypeScaled;   // 0x016e43e0
int g_contactMgrTypeNormal;   // 0x016e4518

// ---- items of slice s01085a80 (hkWorld actions, phantom batches, getPenetrations); types carry the _s01085e60 suffix

class hkSimulationIsland_s010a_22b0 { public: void addAction(class hkAction_s010a_22b0* action); };   // 0x010a24b0

class hkBroadPhase_s01085e60 {
public:
    virtual void _v0();
    virtual void _v1();
    virtual void _v2();
    virtual void addBatch(void* handles, void* bounds, void* pairs);   // +0x0c
    virtual void _v4();
    virtual void removeBatch(void* handles, void* pairs);             // +0x14
    virtual void _v6();
    virtual void _v7();
    virtual void _v8();
    virtual void _v9();
    virtual void _v10();
    virtual void query(const void* aabb, void* outPairs);             // +0x2c
};

// Empty array over a block of the thread's stack allocator.
template <class T>
struct hkLocalArray_s01085e60 : public hkArray_s01085e60<T>
{
    T* m_localMemory;

    __forceinline void pushBackUnchecked(const T& value) { this->m_data[this->m_size++] = value; }
    __forceinline hkLocalArray_s01085e60(int size)
    {
        this->m_data = 0;
        this->m_size = 0;
        this->m_capacityAndFlags = HK_ARRAY_DONT_DEALLOCATE;
        this->m_data = hkAllocateStack_d0b0<T>(size);
        this->m_capacityAndFlags = size | HK_ARRAY_DONT_DEALLOCATE;
        m_localMemory = this->m_data;
    }
    __forceinline ~hkLocalArray_s01085e60()
    {
        T* const block = m_localMemory;
        hkDeallocateStack_d0b0(block);
        if ((this->m_capacityAndFlags & HK_ARRAY_DONT_DEALLOCATE) == 0)
            getThreadMemory()->deallocateChunk(this->m_data, (this->m_capacityAndFlags & 0x3fffffff) * (int)sizeof(T), 0x14);
    }
};

// The world past m_phantoms (hkWorld.h puts m_gravity 4 bytes early in this file, so its offsets are not used).
struct hkWorldTail_s01085e60 {
    char m_pad0[0xcc];
    hkArray_s01085e60<::hkPhantom*> m_phantoms;   // +0xcc
    char m_padd8[0x2e4 - 0xd8];
    int m_broadPhaseQuerySize;                    // +0x2e4
};

static __forceinline void hkUnlock_s01085e60(hkWorld_s00ae_f610& world)
{
    if (--world.m_lockCount == 0 && world.m_pendingOperationsCount != 0 && !*(const char*)&world.m_blockExecutingPendingOperations)
        world.executePendingOperations();
}

static __forceinline int hkFindFreeSlot_s01085e60(const hkArray_s01085e60<hkAction_s0108_69e0*>& actions)
{
    const int size = actions.m_size;
    for (int i = 0; i < size; i++)
    {
        if (actions.m_data[i] == 0)
            return i;
    }
    return -1;
}

// Bounds of one object, as the broadphase takes them.
struct __declspec(align(16)) hkAabb_s01085e60 { float m_min[4]; float m_max[4]; };

// Monitor-stream records; the timers keep only the low 32 bits of the time stamp counter.
struct hkTimerEntry_s01085e60 { const char* name; uint32_t time; uint32_t pad; };
struct hkTimerList_s01085e60 { const char* name; uint32_t time; uint32_t pad; const char* name2; };
typedef uint32_t (__cdecl* hkReadTicksLow_s01085e60)();
static __forceinline void hkTimerSplit_s01085e60(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end) {
        hkTimerEntry_s01085e60* p = (hkTimerEntry_s01085e60*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        p->name = name;
        volatile uint32_t ticks = ((hkReadTicksLow_s01085e60)__rdtsc)();
        p->time = ticks;
        TlsSetValue(g_hkMonitorStreamCurrentTls, p + 1);
    }
}

// The filter's first two bases, so the pair-filter call is neither ambiguous nor null-checked.
struct hkPairFilterView_s01085e60 : public hkReferencedObject_s0108_69e0, public hkCollidableCollidableFilter_s0108_69e0 { };

struct hkTypedPair_s01085e60 { ::hkTypedBroadPhaseHandle* m_a; ::hkTypedBroadPhaseHandle* m_b; };

// Pending operations: the head of a queued hkWorldOperationBase.
struct hkPhantomBatchOperation_s01085e60 { uint8_t m_type; ::hkPhantom* const* m_phantoms; uint16_t m_numPhantoms; };
struct hkActionOperation_s01085e60 { uint8_t m_type; hkAction_s0108_69e0* m_action; };

// @ 0x01085e60
hkAction_s0108_69e0* hkWorld_s00ae_f610::addAction(hkAction_s0108_69e0* actionArg)
{
    hkWorld_s00ae_f610& world = *this;
    hkAction_s0108_69e0* const action = actionArg;
    if (world.m_lockCount != 0)
    {
        hkActionOperation_s01085e60 op;
        op.m_type = 0xa;
        op.m_action = action;
        m_pendingOperations->queueOperation((const hkWorldOperation_s0108_69e0::BaseOperation&)op);
        return 0;
    }

    if (action->m_memSizeAndFlags != 0)
        action->m_referenceCount++;
    world.m_lockCount++;

    hkInplaceArray_s01085e60<::hkEntity*, 4> entities;
    action->getReferencedEntities(&entities);
    action->m_world = this;

    ::hkEntity* first = 0;
    for (int i = 0; i < entities.m_size; i++)
    {
        ::hkEntity* const entity = entities.m_data[i];
        ::hkSimulationIsland* const island = entity->m_simulationIsland;
        hkArray_s01085e60<hkAction_s0108_69e0*>& actions = *(hkArray_s01085e60<hkAction_s0108_69e0*>*)entity->m_actions;
        const int freeSlot = hkFindFreeSlot_s01085e60(actions);
        if (freeSlot >= 0)
            (*(hkArray_s01085e60<hkAction_s0108_69e0*>*)entity->m_actions).m_data[freeSlot] = action;
        else
            (*(hkArray_s01085e60<hkAction_s0108_69e0*>*)entity->m_actions).pushBack(action);

        if (island->m_storageIndex != 0xffff)
        {
            if (first == 0)
            {
                first = entities.m_data[i];
                ((hkSimulationIsland_s010a_22b0*)island)->addAction((class hkAction_s010a_22b0*)action);
            }
            else if (first->m_simulationIsland != entities.m_data[i]->m_simulationIsland)
            {
                hkWorldOperationUtil::mergeIslands((hkWorld_s010a07c0*)this, (hkEntity_s010a07c0*)first, (hkEntity_s010a07c0*)entities.m_data[i]);
            }
        }
    }
    if (first == 0)
        ((hkSimulationIsland_s010a_22b0*)entities.m_data[0]->m_simulationIsland)->addAction((class hkAction_s010a_22b0*)action);

    hkUnlock_s01085e60(world);
    hkWorldCallbackUtil::fireActionAdded(this, (struct hkAction_s0109_e8e0*)action);
    return actionArg;
}

// @ 0x010861c0
void hkWorld_s00ae_f610::addPhantomBatch(hkPhantom_s0108_69e0* const* phantomsArg, int numPhantoms)
{
    hkWorld_s00ae_f610& world = *this;
    ::hkPhantom* const* const phantoms = (::hkPhantom* const*)phantomsArg;
    if (world.m_lockCountForPhantoms + world.m_lockCount != 0)
    {
        hkPhantomBatchOperation_s01085e60 op;
        op.m_type = 0xf;
        op.m_phantoms = phantoms;
        op.m_numPhantoms = (uint16_t)numPhantoms;
        m_pendingOperations->queueOperation((const hkWorldOperation_s0108_69e0::BaseOperation&)op);
        return;
    }

    world.m_lockCount++;
    hkLocalArray_s01085e60<void*> handles(numPhantoms);
    hkLocalArray_s01085e60<hkAabb_s01085e60> bounds(numPhantoms);
    bounds.m_size = numPhantoms;
    handles.m_size = numPhantoms;

    for (int i = 0; i < numPhantoms; i++)
    {
        ::hkPhantom* const phantom = phantoms[i];
        if (phantom->m_collidable.m_motion == 0)
            phantom->m_collidable.m_motion = phantom->getMotionState();
        phantom->m_world = (::hkWorld*)this;
        handles.m_data[i] = &phantom->m_collidable.m_broadPhaseHandle;
        phantom->calcAabb(*(class hkAabb*)&bounds.m_data[i]);
        ((hkBaseRef*)phantom)->addReference();
        (*(hkArray_s01085e60<::hkPhantom*>*)&world.m_phantoms).pushBack(phantom);
        hkWorldCallbackUtil::firePhantomAdded(this, (hkPhantom_s0109_e8e0*)phantom);
        ((hkPhantom_s0108_e080*)phantom)->firePhantomAdded();
    }

    hkLocalArray_s01085e60<hkBroadPhaseHandlePair_d0b0> pairs(((hkWorldTail_s01085e60*)this)->m_broadPhaseQuerySize);
    ((hkBroadPhase_s01085e60*)world.m_broadPhase)->addBatch(&handles, &bounds, &pairs);
    ((hkTypedBroadPhaseDispatcher_d0b0*)world.m_broadPhaseDispatcher)->addPairs(pairs.m_data, pairs.m_size,
        (const hkCollidableCollidableFilter_d0b0*)(const hkCollidableCollidableFilter_s0108_69e0*)world.m_collisionFilter);
    hkUnlock_s01085e60(world);
}

// @ 0x01086500
void hkWorld_s00ae_f610::removePhantomBatch(hkPhantom_s0108_69e0* const* phantomsArg, int numPhantoms)
{
    hkWorld_s00ae_f610& world = *this;
    ::hkPhantom* const* const phantoms = (::hkPhantom* const*)phantomsArg;
    if (world.m_lockCountForPhantoms + world.m_lockCount != 0)
    {
        hkPhantomBatchOperation_s01085e60 op;
        op.m_type = 0x10;
        op.m_phantoms = phantoms;
        op.m_numPhantoms = (uint16_t)numPhantoms;
        m_pendingOperations->queueOperation((const hkWorldOperation_s0108_69e0::BaseOperation&)op);
        return;
    }

    world.m_lockCount++;
    hkLocalArray_s01085e60<void*> handles(numPhantoms);
    for (int i = 0; i < numPhantoms; i++)
    {
        ::hkPhantom* const phantom = phantoms[i];
        handles.pushBackUnchecked(&phantom->m_collidable.m_broadPhaseHandle);
        hkWorldCallbackUtil::firePhantomRemoved(this, (hkPhantom_s0109_e8e0*)phantom);
        ((hkPhantom_s0108_e080*)phantom)->firePhantomRemoved();
    }

    {
        hkLocalArray_s01085e60<hkBroadPhaseHandlePair_d0b0> pairs(((hkWorldTail_s01085e60*)this)->m_broadPhaseQuerySize);
        ((hkBroadPhase_s01085e60*)world.m_broadPhase)->removeBatch(&handles, &pairs);
        ((hkTypedBroadPhaseDispatcher_d0b0*)world.m_broadPhaseDispatcher)->removePairs(pairs.m_data, pairs.m_size);
    }

    for (int i = 0; i < numPhantoms; i++)
    {
        ::hkPhantom* const phantom = phantoms[i];
        phantom->m_world = 0;
        hkWorldTail_s01085e60& tail = *(hkWorldTail_s01085e60*)this;
        const int index = tail.m_phantoms.indexOf(phantom);
        tail.m_phantoms.m_size--;
        tail.m_phantoms.m_data[index] = tail.m_phantoms.m_data[tail.m_phantoms.m_size];
        if (phantom->m_memSizeAndFlags == 0)
            phantom->deallocateInternalArrays();
        ((hkWorldObject_s0108_a3f0*)phantom)->removeReference();
    }

    hkUnlock_s01085e60(world);
}

// @ 0x010867a0
void hkWorld_s00ae_f610::getPenetrations(const ::hkCollidable* collidable, const ::hkCollisionInput& input,
                                         ::hkCdBodyPairCollector& collector)
{
    hkWorld_s00ae_f610& world = *this;
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end) {
        hkTimerList_s01085e60* p = (hkTimerList_s01085e60*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        p->name = "LthkWorld::getPenetrations";
        p->name2 = "broadphase";
        volatile uint32_t ticks = ((hkReadTicksLow_s01085e60)__rdtsc)();
        p->time = ticks;
        TlsSetValue(g_hkMonitorStreamCurrentTls, p + 1);
    }

    // Query the broadphase for the collidable's fattened AABB, then narrowphase each candidate.
    hkAabb_s01085e60 aabb;
    collidable->m_shape->getAabb(*(const class hkTransform*)collidable->m_motion,
        input.m_tolerance - world.m_collisionInput->m_tolerance * 0.5f, *(class hkAabb*)&aabb);

    hkInplaceArray_s01085e60<hkTypedPair_s01085e60, 128> pairs;
    ((hkBroadPhase_s01085e60*)world.m_broadPhase)->query(&aabb, &pairs);

    const hkTypedPair_s01085e60* pair = pairs.m_data;
    const unsigned typeA = collidable->m_shape->getType();
    hkTimerSplit_s01085e60("Stnarrowphase");

    for (int i = pairs.m_size - 1; i >= 0; ++pair, --i) {
        const ::hkTypedBroadPhaseHandle* handle = pair->m_b;
        const ::hkCollidable* other = (const ::hkCollidable*)((const char*)handle + (signed char)handle->m_ownerOffset);
        if (collidable != other) {
            if (((const hkPairFilterView_s01085e60*)world.m_collisionFilter)->isCollisionEnabled(*(const hkCollidable_s0108_69e0*)collidable, *(const hkCollidable_s0108_69e0*)other) && other->m_shape != 0) {
                const unsigned typeB = other->m_shape->getType();
                const hkCollisionDispatcher_s0108_69e0* dispatcher = (const hkCollisionDispatcher_s0108_69e0*)input.m_dispatcher;
                dispatcher->m_agent2Func[dispatcher->m_agent2Types[typeA][typeB]].m_getPenetrationsFunc(*(const hkCdBody_s0108_69e0*)collidable,
                    *(const hkCdBody_s0108_69e0*)other, *(const hkCollisionInput_s0108_69e0*)&input, *(hkCdBodyPairCollector_s0108_69e0*)&collector);
                if (*(const char*)&collector.m_earlyOut)
                    break;
            }
        }
    }
    hkTimerSplit_s01085e60("lt");
}

// The entity's slot for an action, or -1.
static __forceinline int hkFindAction_s01086030(const hkArray_s0108_69e0<void*>& actions, const void* action)
{
	for (int i = 0; i < actions.m_size; ++i)
	{
		if (actions.m_data[i] == action)
			return i;
	}
	return -1;
}

// @ 0x01086030
void hkWorld_s00ae_f610::removeActionImmediately(hkAction_s0108_69e0* action)
{
	action->addReference();
	m_lockCount = m_lockCount + 1;
	hkWorldCallbackUtil::fireActionRemoved(this, (hkAction_s0109_e8e0*)action);

	void* storage[4];
	hkArray_s0108_69e0<void*> entities;
	entities.m_data = storage;
	entities.m_size = 0;
	entities.m_capacityAndFlags = 0x80000000 | 4;
	action->getReferencedEntities(&entities);

	for (int i = 0; i < entities.m_size; ++i)
	{
		hkEntity_s010a07c0* entity = (hkEntity_s010a07c0*)entities.m_data[i];
		// -1 when absent: retail writes data[-1]
		entity->m_actions.m_data[hkFindAction_s01086030(entity->m_actions, action)] = 0;
	}

	hkSimulationIsland_s0108_69e0* const island = action->m_island;
	island->removeAction(action);
	action->m_world = 0;
	action->removeReference();

	hkWorld_s00ae_f610* const world = island->m_world;
	if (island->m_dirtyListIndex == 0xffff)
	{
		island->m_dirtyListIndex = (uint16_t)world->m_dirtySimulationIslands.m_size;
		world->m_dirtySimulationIslands.pushBack(island);
	}

	if ((entities.m_capacityAndFlags & 0x80000000) == 0)
	{
		hkThreadMemory* const memory = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
		memory->deallocateChunk(entities.m_data, (entities.m_capacityAndFlags & 0x3fffffff) * 4, 0x14);
	}

	m_lockCount = m_lockCount - 1;
	if (m_lockCount == 0 && m_pendingOperationsCount != 0 && !m_blockExecutingPendingOperations)
		executePendingOperations();
	action->removeReference();
}
