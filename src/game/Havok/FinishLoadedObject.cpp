// Havok "finish loaded object" hooks: the functions the hkTypeInfo table (0x015b9194 on) names for each class that
// needs no fix-up of its own members. The packfile reader calls one on an object it has just loaded in place: the hook
// gives the object its one reference and installs the class's vtable.
// Class names are the ones the type-info entries hold.

struct hkLoadedObjectHeader
{
    const void* m_vtable;               // +0x00
    unsigned short m_memSizeAndFlags;   // +0x04
    short m_referenceCount;             // +0x06
};

inline void finishLoadedReferencedObject(void* p, const void* vtable)
{
    if (p != 0)
    {
        hkLoadedObjectHeader* object = static_cast<hkLoadedObjectHeader*>(p);
        object->m_referenceCount = 1;
        object->m_vtable = vtable;
    }
}

// @ 0x0108ab50
extern "C" const char g_149e150[];       // hkGenericConstraintData's vtable
void finishLoadedObject_hkGenericConstraintData(void* p) { finishLoadedReferencedObject(p, g_149e150); }

// @ 0x0108ac90
extern "C" const char g_149e1c0[];       // hkConstraintChainInstance's vtable
void finishLoadedObject_hkConstraintChainInstance(void* p) { finishLoadedReferencedObject(p, g_149e1c0); }

// @ 0x0108ae10
extern "C" const char g_149e218[];       // hkLimitedHingeConstraintData's vtable
void finishLoadedObject_hkLimitedHingeConstraintData(void* p) { finishLoadedReferencedObject(p, g_149e218); }

// @ 0x0108bae0
extern "C" const char g_149e260[];       // hkBallSocketChainData's vtable
void finishLoadedObject_hkBallSocketChainData(void* p) { finishLoadedReferencedObject(p, g_149e260); }

// @ 0x0108c030
extern "C" const char g_149e1a8[];       // hkConstraintInstance's vtable
void finishLoadedObject_hkConstraintInstance(void* p) { finishLoadedReferencedObject(p, g_149e1a8); }

// @ 0x0108e8f0
extern "C" const char g_14a17e4[];       // hkWheelConstraintData's vtable
void finishLoadedObject_hkWheelConstraintData(void* p) { finishLoadedReferencedObject(p, g_14a17e4); }

// @ 0x0108f370
extern "C" const char g_14a181c[];       // hkVelocityConstraintMotor's vtable
void finishLoadedObject_hkVelocityConstraintMotor(void* p) { finishLoadedReferencedObject(p, g_14a181c); }

// @ 0x0108f930
extern "C" const char g_14a1934[];       // hkStiffSpringConstraintData's vtable
void finishLoadedObject_hkStiffSpringConstraintData(void* p) { finishLoadedReferencedObject(p, g_14a1934); }

// @ 0x0108ffa0
extern "C" const char g_149df90[];       // hkStabilizedSphereMotion's vtable
void finishLoadedObject_hkStabilizedSphereMotion(void* p) { finishLoadedReferencedObject(p, g_149df90); }

// @ 0x010903e0
extern "C" const char g_14a1990[];       // hkStabilizedBoxMotion's vtable
void finishLoadedObject_hkStabilizedBoxMotion(void* p) { finishLoadedReferencedObject(p, g_14a1990); }

// @ 0x010907f0
extern "C" const char g_14a1a0c[];       // hkSpringDamperConstraintMotor's vtable
void finishLoadedObject_hkSpringDamperConstraintMotor(void* p) { finishLoadedReferencedObject(p, g_14a1a0c); }

// @ 0x01090e10
extern "C" const char g_149df10[];       // hkSphereMotion's vtable
void finishLoadedObject_hkSphereMotion(void* p) { finishLoadedReferencedObject(p, g_149df10); }

// @ 0x01091910
extern "C" const char g_14a1a28[];       // hkSpatialRigidBodyDeactivator's vtable
void finishLoadedObject_hkSpatialRigidBodyDeactivator(void* p) { finishLoadedReferencedObject(p, g_14a1a28); }

// @ 0x01091a40
extern "C" const char g_14a1a3c[];       // hkRelativeOrientationConstraintData's vtable
void finishLoadedObject_hkRelativeOrientationConstraintData(void* p) { finishLoadedReferencedObject(p, g_14a1a3c); }

// @ 0x01092040
extern "C" const char g_14a1a60[];       // hkPulleyConstraintData's vtable
void finishLoadedObject_hkPulleyConstraintData(void* p) { finishLoadedReferencedObject(p, g_14a1a60); }

// @ 0x01092340
extern "C" const char g_14a1aa8[];       // hkPrismaticConstraintData's vtable
void finishLoadedObject_hkPrismaticConstraintData(void* p) { finishLoadedReferencedObject(p, g_14a1aa8); }

// @ 0x01092d60
extern "C" const char g_149e2c8[];       // hkPoweredHingeConstraintData's vtable
void finishLoadedObject_hkPoweredHingeConstraintData(void* p) { finishLoadedReferencedObject(p, g_149e2c8); }

// @ 0x010937f0
extern "C" const char g_14a1aec[];       // hkPoweredChainData's vtable
void finishLoadedObject_hkPoweredChainData(void* p) { finishLoadedReferencedObject(p, g_14a1aec); }

// @ 0x010941f0
extern "C" const char g_14a1b14[];       // hkPositionConstraintMotor's vtable
void finishLoadedObject_hkPositionConstraintMotor(void* p) { finishLoadedReferencedObject(p, g_14a1b14); }

// @ 0x01094390
extern "C" const char g_14a1b28[];       // hkPointToPlaneConstraintData's vtable
void finishLoadedObject_hkPointToPlaneConstraintData(void* p) { finishLoadedReferencedObject(p, g_14a1b28); }

// @ 0x010944f0
extern "C" const char g_14a1b64[];       // hkPointToPathConstraintData's vtable
void finishLoadedObject_hkPointToPathConstraintData(void* p) { finishLoadedReferencedObject(p, g_14a1b64); }

// @ 0x01094ba0
extern "C" const char g_14a1b88[];       // hkPhysicsSystem's vtable
void finishLoadedObject_hkPhysicsSystem(void* p) { finishLoadedReferencedObject(p, g_14a1b88); }

// @ 0x01094df0
extern "C" const char g_14a1b90[];       // hkMalleableConstraintData's vtable
void finishLoadedObject_hkMalleableConstraintData(void* p) { finishLoadedReferencedObject(p, g_14a1b90); }

// @ 0x01095940
extern "C" const char g_14a1bd4[];       // hkLinearParametricCurve's vtable
void finishLoadedObject_hkLinearParametricCurve(void* p) { finishLoadedReferencedObject(p, g_14a1bd4); }

// @ 0x01095d60
extern "C" const char g_14a1c08[];       // hkKeyframedRigidMotion's vtable
void finishLoadedObject_hkKeyframedRigidMotion(void* p) { finishLoadedReferencedObject(p, g_14a1c08); }

// @ 0x01096490
extern "C" const char g_14a1ca8[];       // hkHingeLimitsData's vtable
void finishLoadedObject_hkHingeLimitsData(void* p) { finishLoadedReferencedObject(p, g_14a1ca8); }

// @ 0x01096b10
extern "C" const char g_14a1ce4[];       // hkHingeConstraintData's vtable
void finishLoadedObject_hkHingeConstraintData(void* p) { finishLoadedReferencedObject(p, g_14a1ce4); }

// @ 0x01097260
extern "C" const char g_14a1d08[];       // hkFixedRigidMotion's vtable
void finishLoadedObject_hkFixedRigidMotion(void* p) { finishLoadedReferencedObject(p, g_14a1d08); }

// @ 0x010972e0
extern "C" const char g_14a1d8c[];       // hkFakeRigidBodyDeactivator's vtable
void finishLoadedObject_hkFakeRigidBodyDeactivator(void* p) { finishLoadedReferencedObject(p, g_14a1d8c); }

// @ 0x01097320
extern "C" const char g_149e18c[];       // hkConstraintChainInstanceAction's vtable
void finishLoadedObject_hkConstraintChainInstanceAction(void* p) { finishLoadedReferencedObject(p, g_149e18c); }

// @ 0x01097d70
extern "C" const char g_14a1e08[];       // hkBreakableConstraintData's vtable
void finishLoadedObject_hkBreakableConstraintData(void* p) { finishLoadedReferencedObject(p, g_14a1e08); }

// @ 0x01098590
extern "C" const char g_14a18b8[];       // hkBoxMotion's vtable
void finishLoadedObject_hkBoxMotion(void* p) { finishLoadedReferencedObject(p, g_14a18b8); }

// @ 0x01099310
extern "C" const char g_14a1e30[];       // hkBallAndSocketConstraintData's vtable
void finishLoadedObject_hkBallAndSocketConstraintData(void* p) { finishLoadedReferencedObject(p, g_14a1e30); }

// @ 0x010bfe90
extern "C" const char g_14a2610[];       // hkConvexTranslateShape's vtable
void finishLoadedObject_hkConvexTranslateShape(void* p) { finishLoadedReferencedObject(p, g_14a2610); }

// @ 0x010c05b0
extern "C" const char g_14a2790[];       // hkBoxShape's vtable
void finishLoadedObject_hkBoxShape(void* p) { finishLoadedReferencedObject(p, g_14a2790); }

// @ 0x010c1fc0
extern "C" const char g_14a2804[];       // hkConvexVerticesShape's vtable
void finishLoadedObject_hkConvexVerticesShape(void* p) { finishLoadedReferencedObject(p, g_14a2804); }

// @ 0x010c2710
extern "C" const char g_14a2888[];       // hkCapsuleShape's vtable
void finishLoadedObject_hkCapsuleShape(void* p) { finishLoadedReferencedObject(p, g_14a2888); }

// @ 0x010c3750
extern "C" const char g_14a2900[];       // hkSphereShape's vtable
void finishLoadedObject_hkSphereShape(void* p) { finishLoadedReferencedObject(p, g_14a2900); }

// @ 0x010c3fe0
extern "C" const char g_14a3bfc[];       // hkTriangleShape's vtable
void finishLoadedObject_hkTriangleShape(void* p) { finishLoadedReferencedObject(p, g_14a3bfc); }

// @ 0x010c4e00
extern "C" const char g_14a3ccc[];       // hkTriSampledHeightFieldBvTreeShape's vtable
void finishLoadedObject_hkTriSampledHeightFieldBvTreeShape(void* p) { finishLoadedReferencedObject(p, g_14a3ccc); }

// @ 0x010c5500
extern "C" const char g_14a3d14[];       // hkTransformShape's vtable
void finishLoadedObject_hkTransformShape(void* p) { finishLoadedReferencedObject(p, g_14a3d14); }

// @ 0x010c5d10
extern "C" const char g_14a3d58[];       // hkStorageSampledHeightFieldShape's vtable
void finishLoadedObject_hkStorageSampledHeightFieldShape(void* p) { finishLoadedReferencedObject(p, g_14a3d58); }

// @ 0x010c6870
extern "C" const char g_14a3e1c[];       // hkSimpleMeshShape's vtable
void finishLoadedObject_hkSimpleMeshShape(void* p) { finishLoadedReferencedObject(p, g_14a3e1c); }

// @ 0x010c69c0
extern "C" const char g_14a3e5c[];       // hkPlaneShape's vtable
void finishLoadedObject_hkPlaneShape(void* p) { finishLoadedReferencedObject(p, g_14a3e5c); }

// @ 0x010c70e0
extern "C" const char g_14a3eb4[];       // hkMultiSphereShape's vtable
void finishLoadedObject_hkMultiSphereShape(void* p) { finishLoadedReferencedObject(p, g_14a3eb4); }

// @ 0x010c7ab0
extern "C" const char g_14a3f1c[];       // hkMultiRayShape's vtable
void finishLoadedObject_hkMultiRayShape(void* p) { finishLoadedReferencedObject(p, g_14a3f1c); }

// @ 0x010c8110
extern "C" const char g_14a3f7c[];       // hkMoppBvTreeShape's vtable
void finishLoadedObject_hkMoppBvTreeShape(void* p) { finishLoadedReferencedObject(p, g_14a3f7c); }

// @ 0x010c8e20
extern "C" const char g_14a4030[];       // hkListShape's vtable
void finishLoadedObject_hkListShape(void* p) { finishLoadedReferencedObject(p, g_14a4030); }

// @ 0x010ca610
extern "C" const char g_14a4134[];       // hkConvexTransformShape's vtable
void finishLoadedObject_hkConvexTransformShape(void* p) { finishLoadedReferencedObject(p, g_14a4134); }

// @ 0x010cb790
extern "C" const char g_14a41c0[];       // hkConvexListShape's vtable
void finishLoadedObject_hkConvexListShape(void* p) { finishLoadedReferencedObject(p, g_14a41c0); }

// @ 0x010cbae0
extern "C" const char g_14a4220[];       // hkBvShape's vtable
void finishLoadedObject_hkBvShape(void* p) { finishLoadedReferencedObject(p, g_14a4220); }

// @ 0x010ee530
extern "C" const char g_14a5954[];       // hkRagdollLimitsData's vtable
void finishLoadedObject_hkRagdollLimitsData(void* p) { finishLoadedReferencedObject(p, g_14a5954); }

// @ 0x010eedf0
extern "C" const char g_149e2a4[];       // hkRagdollConstraintData's vtable
void finishLoadedObject_hkRagdollConstraintData(void* p) { finishLoadedReferencedObject(p, g_149e2a4); }

// @ 0x010f0160
extern "C" const char g_14a59b4[];       // hkMoppCode's vtable
void finishLoadedObject_hkMoppCode(void* p) { finishLoadedReferencedObject(p, g_14a59b4); }

// @ 0x010f0180
extern "C" const char g_14a59bc[];       // hkConvexPieceStreamData's vtable
void finishLoadedObject_hkConvexPieceStreamData(void* p) { finishLoadedReferencedObject(p, g_14a59bc); }

// @ 0x011285d0
extern "C" const char g_14a6ea4[];       // hkSpringAction's vtable
void finishLoadedObject_hkSpringAction(void* p) { finishLoadedReferencedObject(p, g_14a6ea4); }

// @ 0x011288f0
extern "C" const char g_14a6ec8[];       // hkSerializedDisplayRbTransforms's vtable
void finishLoadedObject_hkSerializedDisplayRbTransforms(void* p) { finishLoadedReferencedObject(p, g_14a6ec8); }

// @ 0x011289a0
extern "C" const char g_14a6ed8[];       // hkSerializedDisplayMarkerList's vtable
void finishLoadedObject_hkSerializedDisplayMarkerList(void* p) { finishLoadedReferencedObject(p, g_14a6ed8); }

// @ 0x01128a90
extern "C" const char g_14a6ee8[];       // hkSerializedDisplayMarker's vtable
void finishLoadedObject_hkSerializedDisplayMarker(void* p) { finishLoadedReferencedObject(p, g_14a6ee8); }

// @ 0x01128ab0
extern "C" const char g_14a6f14[];       // hkReorientAction's vtable
void finishLoadedObject_hkReorientAction(void* p) { finishLoadedReferencedObject(p, g_14a6f14); }

// @ 0x01129110
extern "C" const char g_14a6f38[];       // hkPoweredChainMapper's vtable
void finishLoadedObject_hkPoweredChainMapper(void* p) { finishLoadedReferencedObject(p, g_14a6f38); }

// @ 0x01129270
extern "C" const char g_14a6f48[];       // hkPhysicsData's vtable
void finishLoadedObject_hkPhysicsData(void* p) { finishLoadedReferencedObject(p, g_14a6f48); }

// @ 0x01129700
extern "C" const char g_14a6fa0[];       // hkMotorAction's vtable
void finishLoadedObject_hkMotorAction(void* p) { finishLoadedReferencedObject(p, g_14a6fa0); }

// @ 0x01129f90
extern "C" const char g_14a7038[];       // hkDashpotAction's vtable
void finishLoadedObject_hkDashpotAction(void* p) { finishLoadedReferencedObject(p, g_14a7038); }

// @ 0x0112a5a0
extern "C" const char g_14a709c[];       // hkAngularDashpotAction's vtable
void finishLoadedObject_hkAngularDashpotAction(void* p) { finishLoadedReferencedObject(p, g_14a709c); }
