// The Havok locomotion controller's step: keeps the body on the planet, runs the contact solver over the
// contacts of the last step, and steers the body towards the solved position with a key frame.
#include <math.h>
#include <intrin.h>
#pragma intrinsic(sqrt)

typedef float hkReal;
struct hkQuadReal { hkReal v[4]; };
extern "C" const hkQuadReal g_hkQuadRealMinusHalf;              // 0x0149d620 (-0.5 x4)

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkVector4() {}
    __forceinline hkVector4(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline hkVector4& operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; return *this; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline void setMul4b(hkReal s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void mul4L(hkReal s) { for (int i = 0; i < 4; i++) (&x)[i] *= s; }
    __forceinline void normalize3b() { mul4(1.0f / (float)sqrt(lengthSquared3())); }
    __forceinline void scaleTo(hkReal l) { mul4(1.0f / (float)sqrt(l)); }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setMul4(hkReal s, const hkVector4& a) { x = a.x * s; y = a.y * s; z = a.z * s; w = a.w * s; }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void addMul4(hkReal s, const hkVector4& a) { for (int i = 0; i < 4; i++) (&x)[i] += s * (&a.x)[i]; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b)
    {
        const hkReal nx = a.y * b.z - a.z * b.y;
        const hkReal ny = a.z * b.x - a.x * b.z;
        const hkReal nz = a.x * b.y - a.y * b.x;
        set(nx, ny, nz, 0.0f);
    }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t)
    {
        x = (1.0f - t) * a.x + t * b.x; y = (1.0f - t) * a.y + t * b.y; z = (1.0f - t) * a.z + t * b.z; w = (1.0f - t) * a.w + t * b.w;
    }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x + y * a.y) + z * a.z; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal lengthInverse3() const { const hkReal l = lengthSquared3(); return l != 0.0f ? 1.0f / (float)sqrt(l) : 0.0f; }
    __forceinline void normalize3()
    {
        mul4(lengthInverse3());
    }
    void setRotatedDir(const struct hkRotation& rotation, const hkVector4& direction);    // 0x010814a0
    __forceinline void setRotatedDir(const struct hkQuaternion& rotation, const hkVector4& direction);
};
extern const hkVector4 hkVector4_zero;                          // 0x016e42d0

struct hkQuaternion {
    hkVector4 m_vec;
    void set(const struct hkRotation& rotation);                // 0x01082490
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    void set(const hkQuaternion& q);                            // 0x010824a0
};

// rotate a direction by a unit quaternion: 2 * ((w^2 - 0.5) * d + (q . d) * q + w * (q x d))
__forceinline void hkVector4::setRotatedDir(const hkQuaternion& rotation, const hkVector4& v)
{
    const hkVector4& imag = rotation.m_vec;
    const hkReal qreal = imag.w;
    const hkReal q2 = qreal * qreal;
    *(hkQuadReal*)this = g_hkQuadRealMinusHalf;
    hkVector4& ret = *this;
    ret.z += q2;
    ret.y += q2;
    ret.x += q2;
    ret.w += q2;
    ret.z *= v.z;
    ret.y *= v.y;
    ret.x *= v.x;
    ret.w *= v.w;
    hkReal dot = imag.x * v.x;
    dot += imag.z * v.z;
    dot += imag.y * v.y;
    ret.addMul4(dot, imag);
    hkVector4 c;
    c.setCross(imag, v);
    ret.addMul4(qreal, c);
    mul4(2.0f);
}

class hkThreadMemory { public:
    virtual ~hkThreadMemory();
    virtual void slot04();
    virtual void slot08();
    virtual char* onStackOverflow(int size);                    // +0x0c
    virtual void onStackUnderflow(void* p);                     // +0x10
    void deallocateChunk(void* p, int numBytes, int memoryClass);   // 0x0107db10
    static __forceinline hkThreadMemory& getInstance();
    __forceinline void* allocateStack(int numBytes)
    {
        int size = (numBytes + 0x10) & ~0xf;
        char* current = m_stackCurrent;
        char* next = current + size;
        if (next <= m_stackEnd) {
            m_stackCurrent = next;
            return current;
        }
        return onStackOverflow(size);
    }
    __forceinline void deallocateStack(void* p)
    {
        m_stackCurrent = (char*)p;
        if ((char*)p == m_stackBase)
            onStackUnderflow(p);
    }
    unsigned int m_pad04[7];
    char* m_stackCurrent;                                       // +0x20
    char* m_stackPrev;
    char* m_stackBase;                                          // +0x28
    char* m_stackEnd;                                           // +0x2c
};
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_hkThreadMemoryTlsIndex;                  // 0x016e4174
__forceinline hkThreadMemory& hkThreadMemory::getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex); }

template <typename T> __forceinline T* hkAllocateStack(int n)
{
    hkThreadMemory& tm = hkThreadMemory::getInstance();
    int size = (n * (int)sizeof(T) + 0x10) & ~0xf;
    char* cur = tm.m_stackCurrent;
    char* next = cur + size;
    T* r;
    if (next <= tm.m_stackEnd) {
        tm.m_stackCurrent = next;
        r = (T*)cur;
    } else {
        r = (T*)tm.onStackOverflow(size);
    }
    return r;
}
template <typename T> __forceinline void hkDeallocateStack(T* p)
{
    hkThreadMemory& tm = hkThreadMemory::getInstance();
    tm.m_stackCurrent = (char*)p;
    if ((char*)p == tm.m_stackBase)
        tm.onStackUnderflow(p);
}
template <class T> class hkArray { public:
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
    __forceinline ~hkArray()
    {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            const int capacity = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory& memory = hkThreadMemory::getInstance();
            memory.deallocateChunk(m_data, capacity * (int)sizeof(T), 0x14);
        }
    }
    __forceinline void setSizeUnchecked(int n) { m_size = n; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
};
template <class T> class hkLocalArray : public hkArray<T> { public:
    __forceinline explicit hkLocalArray(int n)
    {
        this->m_data = hkAllocateStack<T>(n);
        this->m_capacityAndFlags = n | (int)0x80000000;
        m_localMemory = this->m_data;
    }
    __forceinline ~hkLocalArray() { hkDeallocateStack(m_localMemory); }
    T* m_localMemory;
};

struct hkMotion {
    void* m_vtbl;
    char pad04[0xc];
    hkRotation m_rotation;                                      // +0x10
    hkVector4 m_translation;                                    // +0x40
    hkVector4 m_centerOfMass0;                                  // +0x50
    hkVector4 m_centerOfMass;                                   // +0x60
};
class hkRigidBody { public:
    char pad00[8];
    class hkWorld* m_world;                                     // +0x08
    char pad0c[0x4c];
    hkMotion* m_motion;                                         // +0x58
};
class hkKeyFrameUtility { public:
    struct AccelerationInfo {
        AccelerationInfo();                                     // 0x01127e90
        hkVector4 m_linearPositionFactor, m_angularPositionFactor, m_linearVelocityFactor, m_angularVelocityFactor;
        hkReal m_maxLinearAcceleration, m_maxAngularAcceleration, m_maxAllowedDistance;
    };
    struct KeyFrameInfo { hkVector4 m_position; hkQuaternion m_orientation; hkVector4 m_linearVelocity, m_angularVelocity; };
    static void __cdecl applySoftKeyFrame(const KeyFrameInfo& keyFrameInfo, AccelerationInfo& accelInfo, hkReal deltaTime, hkReal invDeltaTime, hkRigidBody* body);   // 0x01127ee0
    static void __cdecl applyHardKeyFrame(const hkVector4& nextPosition, const hkQuaternion& nextOrientation, hkReal invDeltaTime, hkRigidBody* body);               // 0x011282f0
};

// one contact of the last step
struct ContactRecord { hkVector4 m_position; char pad10[0x10]; hkVector4 m_normal; };
// a plane the mover may not cross
struct SurfaceConstraint {
    __forceinline void setPlane(const hkVector4& normal, hkReal hardness, int priority)
    {
        m_hardness = hardness;
        m_extraDown = 0.0f;
        m_extraUp = 0.0f;
        m_plane = normal;
        m_plane(3) = 0.0f;
        m_priority = priority;
        m_staticFriction = 0.5f;
        m_velocity.setZero4();
    }
    __forceinline void setContact(const ContactRecord& contact)
    {
        m_hardness = 1.0f;
        m_extraDown = 0.0f;
        m_extraUp = 0.0f;
        m_plane = contact.m_normal;
        m_plane(3) = 0.0f;
        m_priority = 0;
        m_staticFriction = 0.5f;
        m_velocity.setZero4();
    }
    hkVector4 m_plane;
    hkVector4 m_velocity;                                       // +0x10
    hkReal m_staticFriction;                                    // +0x20
    hkReal m_extraUp;                                           // +0x24
    hkReal m_extraDown;                                         // +0x28
    hkReal m_hardness;                                          // +0x2c
    int m_priority;                                             // +0x30
    int pad34[3];
};
struct SurfaceSolution { hkVector4 m_velocity; };
struct SolverBuffers { hkArray<SurfaceConstraint>* m_constraints; hkArray<SurfaceSolution>* m_solutions; };

class cContactProxy { public:
    const hkVector4& FUN_00af8520(hkVector4* out);              // 0x00af8520
    void UpdateClosestPoint();                                  // 0x00af8540
    void FUN_00af8b50(float deltaTime, SolverBuffers* buffers); // 0x00af8b50
    bool m_enabled;                                             // +0x00
    char pad01[0xf];
    hkVector4 m_position;                                       // +0x10
    hkVector4 m_velocity;                                       // +0x20
    char pad30[0x1c];
    int m_hasSurface;                                           // +0x4c
    hkVector4 m_surfaceNormal;                                  // +0x50
    char pad60[8];
    void* m_entity;                                             // +0x68
};
const hkVector4& DirectionToPoint(hkVector4* out, const hkVector4* position);                                              // 0x00b65710
void ProjectRayToSurface(const hkVector4* from, const hkVector4* to, void* surface, hkVector4* out);                       // 0x00af86c0
extern const struct { float x, y, z; } g_bodyUp;                // 0x0167ad68

extern const float g_linearGain;                            // 0x01567250 (10.0)
extern const float g_angularGain;                           // 0x01567254 (10.0)
namespace SP {
class cHavokLocomotiveController { public:
    void Step(float deltaTime);
    __forceinline bool hasSurfaceContact() const { return m_proxy.m_hasSurface != 0 && m_proxy.m_entity == 0; }
    void FUN_00aef410();                                        // 0x00aef410
    bool m_enabled;                                             // +0x00
    bool m_hasContacts;                                         // +0x01
    char pad02[0x22];
    float m_uprightness;                                        // +0x24
    bool m_followSurface;                                       // +0x28
    char pad29[3];
    int m_steering;                                             // +0x2c
    char pad30[0x10];
    hkQuaternion m_orientation;                                 // +0x40
    void* m_surface;                                            // +0x50
    hkRigidBody* m_body;                                        // +0x54
    int pad58;
    int m_numContactPoints;                                     // +0x5c
    int pad60;
    ContactRecord* m_contacts;                                  // +0x64
    int m_numContacts;                                          // +0x68
    char pad6c[0x14];
    cContactProxy m_proxy;                                      // +0x80
    char padEc[0x50];
    float m_lastDeltaTime;                                      // +0x140
};
}

// @ 0x00aefc80
void SP::cHavokLocomotiveController::Step(float deltaTime)
{
    if (!m_proxy.m_enabled || !m_body->m_world)
        return;

    m_hasContacts = m_numContactPoints > 0;
    if (m_hasContacts && m_steering != 1) {
        // the solved position ran away from the body: pull it back next to the body
        hkVector4 offset;
        offset.setSub4(m_proxy.m_position, m_body->m_motion->m_translation);
        hkVector4 up;
        up.set(g_bodyUp.x, g_bodyUp.y, g_bodyUp.z, 0.0f);
        hkVector4 bodyUp;
        bodyUp.setRotatedDir(m_body->m_motion->m_rotation, up);
        float distanceSquared = offset.y * offset.y;
        distanceSquared += offset.x * offset.x;
        distanceSquared += offset.z * offset.z;
        if (distanceSquared > 0.01f || (m_proxy.FUN_00af8520(&up), up.dot3(bodyUp)) < 0.0f) {
            const float scale = 1.0f / (float)sqrt(distanceSquared);
            offset.mul4(scale);
            hkVector4 moved;
            moved.setMul4b(0.1f, offset);
            m_proxy.m_position.setAdd4(m_body->m_motion->m_translation, moved);
            ProjectRayToSurface(&m_body->m_motion->m_centerOfMass, &m_proxy.m_position, m_surface, &m_proxy.m_position);
            m_proxy.UpdateClosestPoint();
        }
    }

    if (m_enabled) {
        int numConstraints = m_numContacts;
        const bool onSurface = hasSurfaceContact();
        if (onSurface)
            numConstraints++;
        hkLocalArray<SurfaceConstraint> constraints(numConstraints);
        constraints.setSizeUnchecked(numConstraints);
        int i = 0;
        const int numContacts = m_numContacts;
        for (; i < numContacts; i++)
            constraints[i].setContact(m_contacts[i]);
        if (onSurface)
            constraints[i].setPlane(m_proxy.m_surfaceNormal, 0.0f, 1);
        hkLocalArray<SurfaceSolution> solutions(constraints.m_size);
        solutions.setSizeUnchecked(constraints.m_size);
        SolverBuffers buffers;
        buffers.m_constraints = &constraints;
        buffers.m_solutions = &solutions;
        m_proxy.FUN_00af8b50(deltaTime, &buffers);
    } else {
        m_proxy.FUN_00af8b50(deltaTime, 0);
    }
    FUN_00aef410();

    hkRotation rotation;
    if (m_followSurface) {
        // stand between the surface's up direction and the body's own one, facing forward
        const float t = m_uprightness;
        hkVector4 temp, forward;
        const hkVector4& surfaceUp = DirectionToPoint(&temp, &m_proxy.m_position);
        hkVector4 up;
        up.setInterpolate4(m_proxy.FUN_00af8520(&forward), surfaceUp, t);
        up.normalize3();
        hkVector4 axis;
        axis.set(0.0f, 1.0f, 0.0f, 0.0f);
        forward.setRotatedDir(m_orientation, axis);
        hkVector4 right;
        right.setCross(forward, up);
        right.normalize3();
        hkVector4 front;
        front.setCross(up, right);
        rotation.m_col0 = right;
        rotation.m_col1 = front;
        rotation.m_col2 = up;
    } else {
        rotation.set(m_orientation);
    }

    switch (m_steering) {
    case 0: {
        hkKeyFrameUtility::KeyFrameInfo keyFrame;
        keyFrame.m_position = m_proxy.m_position;
        keyFrame.m_orientation.set(rotation);
        keyFrame.m_linearVelocity = m_proxy.m_velocity;
        keyFrame.m_angularVelocity = hkVector4_zero;
        hkKeyFrameUtility::AccelerationInfo acceleration;
        acceleration.m_linearPositionFactor.set(g_linearGain, g_linearGain, g_linearGain, g_linearGain);
        acceleration.m_angularPositionFactor.set(g_angularGain, g_angularGain, g_angularGain, g_angularGain);
        acceleration.m_linearVelocityFactor.set(g_linearGain, g_linearGain, g_linearGain, g_linearGain);
        acceleration.m_angularVelocityFactor.set(g_angularGain, g_angularGain, g_angularGain, g_angularGain);
        hkKeyFrameUtility::applySoftKeyFrame(keyFrame, acceleration, deltaTime, 1.0f / deltaTime, m_body);
        break;
    }
    case 1: {
        hkQuaternion orientation;
        orientation.set(rotation);
        hkKeyFrameUtility::applyHardKeyFrame(m_proxy.m_position, orientation, 1.0f / deltaTime, m_body);
        break;
    }
    }
    m_lastDeltaTime = deltaTime;
}
