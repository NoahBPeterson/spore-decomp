// src/game/Havok/hkRigidMotion.cpp -- split out of _at_01080000.cpp. File name from evidence: Havok names each source file after its class (hkRigidMotion).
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
class hkMotion_s0108_8960 : public hkReferencedObject_s0108_8960 { public: int m_solverData; };
class hkRigidMotion : public hkMotion_s0108_8960 { public:
    hkMotionState m_motionState;          // +0x10
    float m_massInv;                      // +0xc0
    float m_particleMinInertiaDiagInv;    // +0xc4
    float m_linearDamping;                // +0xc8
    float m_angularDamping;               // +0xcc
    uint32_t m_linearVelocity[4];         // +0xd0 (copied as raw bits)
    uint32_t m_angularVelocity[4];        // +0xe0
    virtual void getMotionStateAndVelocities(hkMotion_s0108_8960* motionOut);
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
    hkGenericConstraintDataScheme* getScheme();                          // 0x008DC790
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
struct hk1dLinearBilateralConstraintInfo {
    uint32_t m_pivotA[4];            // copied raw from the parameter block
    uint32_t m_pivotB[4];
    uint32_t m_constrainedDofW[4];
};
struct hkConstraintQueryIn; struct hkConstraintQueryOut;
void hk1dLinearBilateralConstraintBuildJacobian(const hk1dLinearBilateralConstraintInfo* info,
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

// @ 0x01088960
void hkRigidMotion::getMotionStateAndVelocities(hkMotion_s0108_8960* motionOut)
{
    hkRigidMotion* out = static_cast<hkRigidMotion*>(motionOut);
    out->m_motionState = m_motionState;
    out->m_linearVelocity[0] = m_linearVelocity[0];
    out->m_linearVelocity[1] = m_linearVelocity[1];
    out->m_linearVelocity[2] = m_linearVelocity[2];
    out->m_linearVelocity[3] = m_linearVelocity[3];
    out->m_angularVelocity[0] = m_angularVelocity[0];
    out->m_angularVelocity[1] = m_angularVelocity[1];
    out->m_angularVelocity[2] = m_angularVelocity[2];
    out->m_angularVelocity[3] = m_angularVelocity[3];
}
