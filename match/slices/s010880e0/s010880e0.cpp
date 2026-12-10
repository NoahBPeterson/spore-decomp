// Flags: /O2 /MD /Gy /vc71 /TP
// Havok hkWorldCinfo default constructor.
#include "../s010878b0/s010878b0.h"

static const float HK_REAL_MAX = 3.40282e+38f;     // 0x7f7fffee

// ---- hkWorldCinfo (0xa0 bytes) -------------------------------------------------------------------------------------
class hkWorldCinfo : public hkReferencedObject
{
public:
    enum SolverType { SOLVER_TYPE_INVALID = 0, SOLVER_TYPE_2ITERS_SOFT = 1, SOLVER_TYPE_2ITERS_MEDIUM = 2, SOLVER_TYPE_2ITERS_HARD = 3,
        SOLVER_TYPE_4ITERS_SOFT = 4, SOLVER_TYPE_4ITERS_MEDIUM = 5, SOLVER_TYPE_4ITERS_HARD = 6,
        SOLVER_TYPE_8ITERS_SOFT = 7, SOLVER_TYPE_8ITERS_MEDIUM = 8, SOLVER_TYPE_8ITERS_HARD = 9 };
    hkWorldCinfo();                                  // 0x010880E0
    hkWorldCinfo(hkFinishLoadedObjectFlag);          // 0x01088200 (via finishLoadedObject_hkWorldCinfo)
    void setSolverType(SolverType t);                // 0x01087FD0
    void setBroadPhaseWorldSize(float size);         // 0x010881D0

    __declspec(align(16)) hkVector4 m_gravity;       // +0x10 (the binary 16-byte-aligns hkVector4)
    int32_t m_broadPhaseQuerySize;                   // +0x20
    float m_contactRestingVelocity;                  // +0x24
    int8_t m_broadPhaseBorderBehaviour;              // +0x28 (the ctor writes one byte)
    hkUint8 m_pad29[7];                              // +0x29
    hkVector4 m_broadPhaseWorldAabbMin;              // +0x30
    hkVector4 m_broadPhaseWorldAabbMax;              // +0x40
    float m_collisionTolerance;                      // +0x50
    void* m_collisionFilter;                         // +0x54
    float m_expectedMaxLinearVelocity;               // +0x58
    float m_expectedMinPsiDeltaTime;                 // +0x5c
    void* m_memoryWatchDog;                          // +0x60
    int32_t m_broadPhaseNumMarkers;                  // +0x64
    int8_t m_contactPointGeneration;                 // +0x68 (one byte written)
    hkUint8 m_pad69[3];                              // +0x69
    float m_solverTau;                               // +0x6c
    float m_solverDamp;                              // +0x70
    int32_t m_solverIterations;                      // +0x74
    hkUint32 m_unusedPadding;                        // +0x78
    float m_iterativeLinearCastEarlyOutDistance;     // +0x7c
    int32_t m_iterativeLinearCastMaxIterations;      // +0x80
    float m_highFrequencyDeactivationPeriod;         // +0x84
    float m_lowFrequencyDeactivationPeriod;          // +0x88
    bool m_shouldActivateOnRigidBodyTransformChange;   // +0x8c
    hkUint8 m_pad8d[3];                              // +0x8d
    float m_toiCollisionResponseRotateNormal;        // +0x90
    bool m_enableDeactivation;                     // +0x94
    int8_t m_simulationType;                         // +0x95
    bool m_enableSimulationIslands;                // +0x96
    bool m_processActionsInSingleThread;           // +0x97
    bool m_synchronizeFrameAndPhysicsTime;         // +0x98
};

// @ 0x010880e0
hkWorldCinfo::hkWorldCinfo()
{
    m_gravity.x = 0.0f;
    m_gravity.y = -9.800000190734863f;
    m_gravity.z = 0.0f;
    m_gravity.w = 0.0f;
    m_enableSimulationIslands = true;
    m_broadPhaseQuerySize = 0x400;
    m_broadPhaseWorldAabbMin.w = 0.0f;
    m_broadPhaseWorldAabbMin.x = -500.0f;
    m_broadPhaseWorldAabbMin.y = -500.0f;
    m_broadPhaseWorldAabbMin.z = -500.0f;
    m_broadPhaseWorldAabbMax.w = 0.0f;
    m_broadPhaseWorldAabbMax.x = 500.0f;
    m_broadPhaseWorldAabbMax.y = 500.0f;
    m_broadPhaseWorldAabbMax.z = 500.0f;
    m_collisionTolerance = 0.10000000149011612f;
    m_collisionFilter = 0;
    m_broadPhaseNumMarkers = 0;
    m_solverTau = 0.6000000238418579f;
    m_solverDamp = 1.0f;
    m_contactRestingVelocity = HK_REAL_MAX;
    m_solverIterations = 4;
    m_broadPhaseBorderBehaviour = 0;
    m_toiCollisionResponseRotateNormal = 0.20000000298023224f;
    m_expectedMaxLinearVelocity = 200.0f;
    m_expectedMinPsiDeltaTime = 0.03333333507180214f;
    m_iterativeLinearCastEarlyOutDistance = 0.009999999776482582f;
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
