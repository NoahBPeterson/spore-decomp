// cl 13.10.  /vc71 /O2 /MD /Gy /TP
// src/game/Havok/hkPoweredChainData.cpp -- File name from evidence: Havok names each source file after its class
// (hkPoweredChainData). Object file: Havok/_at_01090000.obj.
#include "game/types.h"
#include <math.h>
#include "hkRotation.h"
#include "hkThreadMemory.h"

extern unsigned long g_hkThreadMemoryTlsIndex;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern const float kZero;   // 0x01485378

struct ChainTransform;
class hkRotation_s01209f50;
struct __declspec(align(16)) ChainVector {
    float x, y, z, w;
    __forceinline ChainVector() {}
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void Sub4(const ChainVector& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
    __forceinline void Neg3() { x = -x; y = -y; z = -z; }
    __forceinline void SetTransformedPos(const ChainTransform& t, const ChainVector& p);
};
class __declspec(align(16)) hkQuaternionOps { public:
    float x, y, z, w;
    hkQuaternionOps() {}
    __forceinline void operator=(const hkQuaternionOps& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
    __forceinline float LengthSquared() const { return x * x + w * w + z * z + y * y; }
    void set(const hkRotation_s01209f50& r);   // 0x01082490, defined in Havok/hkRotation.cpp
    __forceinline void SetRotation(const hkRotation& r) { set((const hkRotation_s01209f50&)r); }
    inline __declspec(noinline) void setMul(const hkQuaternionOps& a, const hkQuaternionOps& b);
};
class hkRotation_s01209f50 { public:
    void set(const hkQuaternionOps& q);   // 0x010824a0, defined in Havok/hkRotation.cpp
};
struct __declspec(align(16)) ChainRotation : public hkRotation {
    __forceinline void SetQuaternion(const hkQuaternionOps& q) { ((hkRotation_s01209f50*)this)->set(q); }
    __forceinline const ChainVector& Column(int i) const { return ((const ChainVector*)&m_col0)[i]; }
};
struct ChainTransform { ChainRotation m_rotation; ChainVector m_translation; };

// this = a * b. Defined in Havok/_at_01080000.cpp (0x01082210); Havok has it as an inline function in a header, so retail's
// compiler saw here that it does not keep the address of its operands, and read a whole quaternion before storing the copy.
inline __declspec(noinline) void hkQuaternionOps::setMul(const hkQuaternionOps& a, const hkQuaternionOps& b)
{
    const float bx = b.x, by = b.y, bz = b.z, bw = b.w;
    const float ax = a.x, ay = a.y, az = a.z, aw = a.w;
    x = aw * bx + bw * ax + ay * bz - az * by;
    y = aw * by + bw * ay + az * bx - ax * bz;
    z = aw * bz + bw * az + ax * by - ay * bx;
    w = aw * bw - ax * bx - ay * by - az * bz;
}

__forceinline void ChainVector::SetTransformedPos(const ChainTransform& t, const ChainVector& p)
{
    const float v0 = p.x, v1 = p.y, v2 = p.z;
    const ChainRotation& r = t.m_rotation;
    x = r.m_col0.x * v0 + r.m_col1.x * v1 + r.m_col2.x * v2 + t.m_translation.x;
    y = r.m_col0.y * v0 + r.m_col1.y * v1 + r.m_col2.y * v2 + t.m_translation.y;
    z = r.m_col0.z * v0 + r.m_col1.z * v1 + r.m_col2.z * v2 + t.m_translation.z;
    w = 0.0f;
}

struct hkArrayUtil {
    static void _reserveMore(void* array, int sizeOfElement);                       // 0x0107f530
    static void _reserveExactly(void* array, int numElements, int sizeOfElement);   // 0x0107f4a0
};
template <typename T> struct ChainArray {
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline int GetCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    __forceinline void PushBackUnchecked(const T& t) { m_data[m_size++] = t; }
    __forceinline void PushBack(const T& t)
    {
        if (m_size == GetCapacity())
            hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size++] = t;
    }
    ~ChainArray()
    {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
            hkThreadMemory* memory = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
            memory->deallocateChunk(m_data, GetCapacity() * sizeof(T), 0x14);
        }
    }
};
template <typename T, int N> struct ChainInplaceArray : ChainArray<T> {
    T m_storage[N];
    __forceinline ChainInplaceArray()
    {
        this->m_data = m_storage;
        this->m_size = 0;
        this->m_capacityAndFlags = N | ChainArray<T>::DONT_DEALLOCATE_FLAG;
    }
    __forceinline void SetSize(int n)
    {
        if (n > N)
            hkArrayUtil::_reserveExactly(this, n < 2 * N ? 2 * N : n, sizeof(T));
        this->m_size = n;
    }
};

struct ChainSolverResults {
    ChainSolverResults() : m_impulseApplied(0), m_internalSolverData(0) {}
    float m_impulseApplied;
    float m_internalSolverData;
};
struct ChainMotion { char pad00[8]; int m_solverOffset; char pad0c[4]; ChainTransform m_transform; };
struct ChainEntity { char pad00[0x58]; ChainMotion* m_motion; };
struct ChainInternal { char pad00[0x18]; void* m_runtime; };
struct ChainInstance {
    char pad00[0x10];
    ChainEntity* m_entities[2];                    // +0x10
    char pad18[0x0c];
    ChainInternal* m_internal;                     // +0x24
    ChainArray<ChainEntity*> m_chainedEntities;    // +0x28
};
class hkConstraintQueryIn { public:
    float m_substepDeltaTime;               // +0x00
    float m_substepInvDeltaTime;            // +0x04
    float m_frameDeltaTime;                 // +0x08
    float m_frameInvDeltaTime;              // +0x0c
    float m_virtualMassFactor;              // +0x10
    float m_rhsFactor;                      // +0x14
    float m_dampingFactor;                  // +0x18
    float m_frictionRhsFactor;              // +0x1c
    void* m_accumulatorBufferRoot;          // +0x20
    void* m_jacobianBufferRoot;             // +0x24
    int m_bodyA;                            // +0x28
    int m_bodyB;                            // +0x2c
    const ChainTransform* m_transformA;     // +0x30
    const ChainTransform* m_transformB;     // +0x34
    float m_tau;                            // +0x38
    float m_damping;                        // +0x3c
    ChainInstance* m_constraintInstance;    // +0x40
    void* m_constraintRuntime;              // +0x44
};
class hkConstraintQueryOut { public:
    void* m_jacobians;
    void* m_jacobianSchemas;
};
class hkConstraintMotorInput { public:
    float m_virtualMass;                    // +0x00
    const hkConstraintQueryIn* m_stepInfo;  // +0x04
    ChainSolverResults m_lastResults;       // +0x08
    float m_deltaTarget;                    // +0x10
    float m_positionError;                  // +0x14
};
class hkConstraintMotorOutput { public:
    float m_targetPosition, m_targetVelocity, m_minForce, m_maxForce, m_tau, m_damping;
};
class ChainMotor { public:
    virtual ~ChainMotor();
    virtual ChainMotor* clone() const;
    virtual void motor(const hkConstraintMotorInput& in, hkConstraintMotorOutput& out) const = 0;
};
struct ChainLinkMotors { unsigned char m_flags; int m_motors[3][6]; };
struct ChainBuildParams {
    int m_numConstraints;               // +0x00
    float m_tau, m_damping;             // +0x04
    float m_cfmLinAdd, m_cfmLinMul;     // +0x0c
    float m_cfmAngAdd, m_cfmAngMul;     // +0x14
    const unsigned int* m_bodyOffsets;  // +0x1c
    int m_baseOffset;                   // +0x20
    const ChainLinkMotors* m_links;     // +0x24
    float m_field28;                    // +0x28
    const unsigned char* m_motorFlags;  // +0x2c
    void* m_jacobiansStart;             // +0x30
};

extern "C" void f010aa080(const hkConstraintQueryIn& in, hkConstraintQueryOut& out, void* solverResults, int stride);   // hkBeginConstraints
extern "C" void hkQueryInCheck(const hkConstraintQueryIn& in);   // 0x00c2e4e0, empty in retail
extern "C" void hkStabilizedBallSocketConstraintBuildJacobian(const ChainVector& pivotA, const ChainVector& pivotB, float maxError, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);   // 0x010acbf0
extern "C" void hk1dAngularVelocityMotorBeginJacobian(const ChainVector& axis, const hkConstraintQueryIn& in, void* jacobians, hkConstraintMotorInput* motorIn);   // 0x010ac750
extern "C" void hk1dAngularVelocityMotorCommitJacobianInMotorInfo(const hkConstraintMotorOutput& info, const hkConstraintQueryIn& in, hkConstraintQueryOut& out, void* motorInfo);   // 0x010aa130
extern "C" void hkPoweredChainBuildJacobian(const ChainBuildParams* params, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);   // 0x010b1bf0

class ChainDataBase { public:
    virtual ~ChainDataBase();
    virtual void getConstraintInfo(void* info) const;
    virtual void getRuntimeInfo(int wantRuntime, void* info) const;
    virtual int isValid() const;
    virtual void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out) = 0;
    virtual ChainSolverResults* getSolverResults(void* runtime);
    unsigned short m_memSizeAndFlags;       // +0x04
    short m_referenceCount;                 // +0x06
    void* m_userData;                       // +0x08
};
class hkPoweredChainData : public ChainDataBase { public:
    struct ConstraintInfo {
        ChainVector m_pivotInA;             // +0x00
        ChainVector m_pivotInB;             // +0x10
        hkQuaternionOps m_aTc;                 // +0x20
        hkQuaternionOps m_bTc;                 // +0x30
        ChainMotor* m_motors[3];            // +0x40
        bool m_switchBodies;                // +0x4c
    };
    virtual void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);

    // The runtime holds six solver results per constraint, one flag byte each, and then the last target rotations.
    __forceinline hkQuaternionOps* GetPreviousTarget(void* runtime, int i) const
    {
        const int size = m_infos.m_size;
        return (hkQuaternionOps*)((char*)runtime + (size * 3 + i) * 16 + ((size + 3) & ~3));
    }

    ChainArray<ConstraintInfo> m_infos;     // +0x0c
    float m_tau;                            // +0x18
    float m_damping;                        // +0x1c
    float m_cfmLinAdd;                      // +0x20
    float m_cfmLinMul;                      // +0x24
    float m_cfmAngAdd;                      // +0x28
    float m_cfmAngMul;                      // +0x2c
    float m_maxErrorDistance;               // +0x30
};

// Twice the vector part of the rotation from b to a, on the shorter way round.
// @ 0x010936c0
static void quaternionError(const hkQuaternionOps& b, const hkQuaternionOps& a, ChainVector& out)
{
    const float nx = b.y * a.z - b.z * a.y;
    const float ny = b.z * a.x - b.x * a.z;
    const float nz = b.x * a.y - b.y * a.x;
    out.x = nx;
    out.y = ny;
    out.z = nz;
    out.w = 0.0f;
    const float aw = a.w;
    out.x += aw * b.x;
    out.y += aw * b.y;
    out.z += aw * b.z;
    out.w += aw * b.w;
    const float bw = b.w;
    out.x -= bw * a.x;
    out.y -= bw * a.y;
    out.z -= bw * a.z;
    out.w -= bw * a.w;
    out.x = out.x + out.x;
    out.y = out.y + out.y;
    out.z = out.z + out.z;
    out.w = out.w + out.w;
    const float dxyw = a.x * b.x + a.y * b.y + a.w * b.w;
    const float dot = dxyw + a.z * b.z;
    if (dot < kZero) {
        out.x = -out.x;
        out.y = -out.y;
        out.z = -out.z;
        out.w = -out.w;
    }
}

// @ 0x010938e0
void hkPoweredChainData::buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out)
{
    f010aa080(in, out, in.m_constraintRuntime, sizeof(ChainSolverResults));
    void* const schemas = out.m_jacobianSchemas;

    hkConstraintQueryIn linkIn = in;
    linkIn.m_constraintInstance = 0;
    linkIn.m_constraintRuntime = 0;
    ChainInplaceArray<unsigned int, 32> bodyOffsets;
    void* const jacobiansStart = out.m_jacobians;

    ChainInstance* const instance = in.m_constraintInstance;
    const int base = in.m_bodyA - instance->m_entities[0]->m_motion->m_solverOffset;
    const int numLinks = instance->m_chainedEntities.m_size - 1;
    ChainInplaceArray<ChainLinkMotors, 32> links;
    links.SetSize(numLinks);

    {
        const ChainMotion* const motion = instance->m_chainedEntities.m_data[0]->m_motion;
        linkIn.m_bodyB = motion->m_solverOffset + base;
        bodyOffsets.PushBackUnchecked(linkIn.m_bodyB - base);
        linkIn.m_transformB = &motion->m_transform;
    }

    // The motor rows go behind the ball and socket rows of all links.
    hkConstraintQueryOut motorsOut = out;
    motorsOut.m_jacobians = (char*)out.m_jacobians + numLinks * 0x90;
    linkIn.m_rhsFactor = linkIn.m_substepInvDeltaTime;
    linkIn.m_dampingFactor = 1.0f;

    for (int i = 0; i < numLinks; i++) {
        linkIn.m_bodyA = linkIn.m_bodyB;
        linkIn.m_transformA = linkIn.m_transformB;
        {
            const ChainMotion* const motion = instance->m_chainedEntities.m_data[i + 1]->m_motion;
            linkIn.m_bodyB = motion->m_solverOffset + base;
            bodyOffsets.PushBack(linkIn.m_bodyB - base);
            linkIn.m_transformB = &motion->m_transform;
        }
        {
            ChainVector pivotA, pivotB;
            pivotA.SetTransformedPos(*linkIn.m_transformA, m_infos.m_data[i].m_pivotInA);
            pivotB.SetTransformedPos(*linkIn.m_transformB, m_infos.m_data[i].m_pivotInB);
            hkQueryInCheck(linkIn);
            hkStabilizedBallSocketConstraintBuildJacobian(pivotA, pivotB, m_maxErrorDistance, linkIn, out);
            out.m_jacobianSchemas = schemas;
        }

        hkQuaternionOps rotationA, rotationB;
        rotationA.SetRotation(linkIn.m_transformA->m_rotation);
        rotationB.SetRotation(linkIn.m_transformB->m_rotation);
        ChainVector deltaTarget, positionError;
        {
            if (m_infos.m_data[i].m_switchBodies) {
                hkQuaternionOps t = rotationA;
                rotationA = rotationB;
                rotationB = t;
            }
            const ConstraintInfo& info = m_infos.m_data[i];
            {
                hkQuaternionOps t;
                t.setMul(rotationB, info.m_bTc);
                rotationB = t;
            }

            const hkQuaternionOps& target = info.m_aTc;
            hkQuaternionOps* const runtimeTarget = GetPreviousTarget(in.m_constraintRuntime, i);
            hkQuaternionOps previousTarget;
            previousTarget = *runtimeTarget;
            if (previousTarget.LengthSquared() == kZero)
                previousTarget = target;
            hkQuaternionOps targetInWorld, previousTargetInWorld;
            targetInWorld.setMul(rotationA, target);
            previousTargetInWorld.setMul(rotationA, previousTarget);
            *runtimeTarget = target;

            quaternionError(rotationB, targetInWorld, deltaTarget);
            quaternionError(rotationB, previousTargetInWorld, positionError);
        }
        deltaTarget.Sub4(positionError);
        if (m_infos.m_data[i].m_switchBodies) {
            deltaTarget.Neg3();
            positionError.Neg3();
        }

        ChainRotation axes;
        axes.SetQuaternion(rotationB);
        for (int j = 0; j < 3; j++) {
            ChainVector axis = axes.Column(j);
            void* const runtime = instance->m_internal->m_runtime;
            const ChainSolverResults* const results = getSolverResults(runtime);
            hkConstraintMotorOutput motorOut;
            {
                hkConstraintMotorInput motorIn;
                hk1dAngularVelocityMotorBeginJacobian(axis, linkIn, motorsOut.m_jacobians, &motorIn);
                motorIn.m_deltaTarget = deltaTarget(j);
                motorIn.m_stepInfo = &linkIn;
                motorIn.m_lastResults = results[i * 6 + 3 + j];
                motorIn.m_positionError = positionError(j);
                m_infos.m_data[i].m_motors[j]->motor(motorIn, motorOut);
            }
            hk1dAngularVelocityMotorCommitJacobianInMotorInfo(motorOut, linkIn, motorsOut, &links.m_data[i].m_motors[j]);
            motorsOut.m_jacobianSchemas = schemas;
        }
    }
    out.m_jacobians = motorsOut.m_jacobians;

    const unsigned char* const motorFlags = (const unsigned char*)instance->m_internal->m_runtime + m_infos.m_size * 0x30;
    for (int k = 0; k < numLinks; k++)
        links.m_data[k].m_flags = motorFlags[k];

    {
        ChainBuildParams params;
        params.m_numConstraints = numLinks;
        params.m_tau = m_tau;
        params.m_damping = m_damping;
        params.m_cfmLinAdd = m_cfmLinAdd;
        params.m_cfmLinMul = m_cfmLinMul;
        params.m_cfmAngAdd = m_cfmAngAdd;
        params.m_cfmAngMul = m_cfmAngMul;
        params.m_bodyOffsets = bodyOffsets.m_data;
        params.m_baseOffset = base;
        params.m_links = links.m_data;
        params.m_field28 = 0.0f;
        params.m_motorFlags = motorFlags;
        params.m_jacobiansStart = jacobiansStart;
        hkPoweredChainBuildJacobian(&params, in, out);
    }
}
