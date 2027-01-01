// Slice s01128b30 -- Havok 3.1 hkReorientAction, hkMotorAction and the hkGroupCollisionFilter
// family. Module flags: /O2 /MD /Gy /TP (x87 float math, no /EHsc).
#include "types.h"
#include "../s0107e670/hk31_base.h"
#include <new>
#include <math.h>

// ---- CRT entry points used by the original x87 code paths.
extern "C" float __cdecl sqrtf(float x);          // the binary inlines fsqrt; source uses the CRT helper

// TlsGetValue / hkThreadMemory / hkMemory / hkBool / hkReferencedObject / hkVector4 / hkQuaternion /
// hkRotation / hkTransform all come from hk31_base.h; the object layouts below follow the 32-bit
// binary (pointer members make 64-bit offsets differ).

// hkThreadMemory::s_threadMemoryTls (0x016e4174): the TLS slot holding the current thread's block.

// hkVector4 with the inline vector operations hkReorientAction uses. The brackets, and whether an operation names or
// indexes its components, decide how cl 13.10 numbers its temporaries and cuts its scheduling regions.
struct hkVec : public hkVector4
{
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }

    __forceinline void set3(const hkVec& a)
    {
        x = a.x;
        y = a.y;
        z = a.z;
    }

    __forceinline void setMul4(const hkVec& a, const hkVec& b)
    {
        x = a.x * b.x;
        y = a.y * b.y;
        z = a.z * b.z;
        w = a.w * b.w;
    }

    __forceinline void setMul4(float r, const hkVec& a)
    {
        x = r * a.x;
        y = r * a.y;
        z = r * a.z;
        w = r * a.w;
    }

    __forceinline void addMul4(float r, const hkVec& a)
    {
        (*this)(0) += r * a(0);
        (*this)(1) += r * a(1);
        (*this)(2) += r * a(2);
        (*this)(3) += (r * a(3));
    }

    // addMul4 with the y product bracketed too; setRotatedDir needs both.
    __forceinline void addMul4Cross(float r, const hkVec& a)
    {
        (*this)(0) += r * a(0);
        (*this)(1) += (r * a(1));
        (*this)(2) += r * a(2);
        (*this)(3) += (r * a(3));
    }

    __forceinline void subMul3(float r, const hkVec& a)
    {
        const float neg = -r;
        x += neg * a.x;
        y += neg * a.y;
        z += neg * a.z;
    }

    __forceinline void setAddSquare(const hkVec& a, float r)
    {
        x = (r * r) + a.x;
        y = r * r + a.y;
        z = r * r + a.z;
        w = r * r + a.w;
    }

    __forceinline void sub4(const hkVec& a)
    {
        x -= a.x;
        y -= a.y;
        z -= a.z;
        w -= a.w;
    }

    __forceinline void setCross(const hkVec& a, const hkVec& b)
    {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }

    static __forceinline float dotXYZ(const hkVec& q, const hkVec& a)
    {
        const float zz = q.z * a.z;
        return (q.x * a.x + q.y * a.y) + zz;
    }

    __forceinline float dot3(const hkVec& a) const
    {
        float d = x * a.x;
        d += z * a.z;
        d += y * a.y;
        return d;
    }

    __forceinline void mul3(double r)
    {
        x = (float)(x * r);
        y = (float)(y * r);
        z = (float)(z * r);
    }

    __forceinline void setRotatedDir(const hkQuaternion& q, const hkVec& dir);
    __forceinline void normalize3();
};

// hkQuaternion is only forward-declared by hk31_base.h; the motion state needs it complete.
class hkQuaternion { public: hkVec m_vec; };

class hkMotion;

// hkEntity: entity listeners live in an hkArray at +0xb4, body motion state pointer at +0x58.
class hkEntity {
public:
    void activate();                                 // 0x01088ae0
    void removeEntityListener(void* listener);       // 0x01088a20 (this = the entity)
    char pad00[0x58];
    hkMotion* m_motion;                              // +0x58
    char     pad5c[0x58];
    void**   m_listenerData;                         // +0xb4
    int      m_listenerSize;                         // +0xb8
    int indexOfListener(void* l) const
    {
        for (int i = 0; i < m_listenerSize; ++i)
        {
            if (m_listenerData[i] == l) return i;
        }
        return -1;
    }
};

class hkMotion {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void vgetTransform(void* out);            // +0x2c: fills an hkTransform
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void vapplyAngularImpulse(const hkVector4& impulse); virtual void v27(); virtual void v28();
    virtual void vapplyAngularImpulseScaled(float dt, const void* dir);   // +0x74
    char pad04[0x0c];
    hkTransform m_transform;                         // +0x10
    char pad50[0x30];
    hkQuaternion m_rotation;                         // +0x80
    char pad90[0x40];
    hkVector4 m_linearVelocity;                      // +0xd0
    hkVec m_angularVelocity;                         // +0xe0
};

// hkpRigidBody shares hkEntity's leading layout (motion pointer at +0x58) and its activate().
class hkpRigidBody { public: char pad00[0x58]; hkMotion* m_motion; };
struct hkRefDtorVtbl { virtual void destroy(int flags); };
struct hkShapeCollVtbl {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual uint32_t getCollisionFilterInfo(uint32_t key) const;
};

// hkVector4 rotation helpers (0x01081440 / 0x010814a0).
inline void hkVector4SetRotatedInverseDir(hkVector4& out, const hkRotation& r, const hkVector4& dir)
{
    out.x = dir.x * r.m[0] + dir.y * r.m[4] + dir.z * r.m[8];
    out.y = dir.x * r.m[1] + dir.y * r.m[5] + dir.z * r.m[9];
    out.z = dir.x * r.m[2] + dir.y * r.m[6] + dir.z * r.m[10];
    out.w = dir.x * r.m[3] + dir.y * r.m[7] + dir.z * r.m[11];
}

inline void hkVector4SetRotatedDir(hkVector4& out, const hkRotation& r, const hkVector4& dir)
{
    out.x = dir.x * r.m[0] + dir.y * r.m[1] + dir.z * r.m[2] + dir.w * r.m[3];
    out.y = dir.x * r.m[4] + dir.y * r.m[5] + dir.z * r.m[6] + dir.w * r.m[7];
    out.z = dir.x * r.m[8] + dir.y * r.m[9] + dir.z * r.m[10] + dir.w * r.m[11];
    out.w = 0.0f;
}

// ---------------------------------------------------------------- collision filter family
class hkCollidable { public: char pad00[0x40]; };

struct hkPair { uint32_t first; uint32_t second; };

// The four filter interfaces; hkCollisionFilter derives from hkReferencedObject and all four
// (non-virtually), so their vtable pointers land at +0/+8/+0xc/+0x10/+0x14 (as in s01129d50).
class hkCollidableCollidableFilter { public:
    virtual ~hkCollidableCollidableFilter() {}
    virtual hkBool isCollisionEnabled(const hkCollidable& a, const hkCollidable& b) const;
};
class hkShapeCollectionFilter { public:
    virtual hkBool isCollisionEnabled(const void* input, const void* a, const void* b,
                                      const void* collection, uint32_t key) const;
    virtual ~hkShapeCollectionFilter() {}
};
class hkRayShapeCollectionFilter { public:
    virtual hkBool isCollisionEnabled(const void* input, const void* collection, uint32_t key) const;
    virtual ~hkRayShapeCollectionFilter() {}
};
class hkRayCollidableFilter { public:
    virtual ~hkRayCollidableFilter() {}
    virtual hkBool isCollisionEnabled(const void* input, const hkCollidable& c) const;
};

// hkCollisionFilter: hkReferencedObject + the four interfaces (vtables at +0/+8/+0xc/+0x10/+0x14).
class hkCollisionFilter : public hkReferencedObject, public hkCollidableCollidableFilter,
                          public hkShapeCollectionFilter, public hkRayShapeCollectionFilter,
                          public hkRayCollidableFilter
{
public:
    // (implicit destructor; 0x005efd40 restores the base vtables)
protected:
    hkCollisionFilter() {}
};

// hkEntityListener: vptr only; the derived filter places it at +0x18.
class hkEntityListener {
public:
    virtual ~hkEntityListener() {}                              // 0
    virtual void entityAddedCallback(hkEntity* e);              // 1
    virtual void entityRemovedCallback(hkEntity* e);            // 2
    virtual void entityShapeSetCallback(hkEntity* e);           // 3
};

// hkGroupCollisionFilter: hkCollisionFilter (vtables at +0/+8/+0xc/+0x10/+0x14) plus an
// hkEntityListener subobject whose vptr sits at +0x18; its low byte doubles as the ctor's default
// answer byte (m_default). The 256-bit group-mask table / entity-pair array follows at +0x1c.
class hkGroupCollisionFilter : public hkCollisionFilter, public hkEntityListener
{
public:
    virtual ~hkGroupCollisionFilter();                 // 0x01129500
    virtual hkBool isCollisionEnabled(const hkCollidable& a, const hkCollidable& b) const;
    virtual hkBool isCollisionEnabled(const void* input, const void* a, const void* b,
                                      const void* collection, uint32_t key) const;   // 0x01129af0
    virtual hkBool isCollisionEnabled(const void* input, const void* b,
                                      uint32_t key) const;   // 0x01129b40
    virtual hkBool isCollisionEnabled(const void* input, const hkCollidable& c) const;
    virtual void entityAddedCallback(hkEntity* e);
    virtual void entityRemovedCallback(hkEntity* e);   // 0x011293c0
    virtual void entityShapeSetCallback(hkEntity* e);

    // +0x1c: the group-mask table / entity-pair array (data, then size, then capacityAndFlags).
    hkPair*  m_pairs;                                  // +0x1c
    int      m_pairSize;                               // +0x20
    int      m_pairCapacityAndFlags;                   // +0x24

    // The default answer byte aliases the hkEntityListener vptr's first byte at +0x18.
    hkBool& m_default() const { return *(hkBool*)((char*)this + 0x18); }

    // The private 256-bit collision-mask core (sret hkBool* is the first stack argument).
    hkBool isCollisionEnabled_core(uint32_t groupA, uint32_t groupB) const;

    // 0x01129420 (__thiscall constructor helper).
    hkGroupCollisionFilter* ctor(unsigned int flag);
};

// The 256-bit group-mask table is the group filter's +0x1c array; the default answer byte is the
// low byte at +0x18 (the hkEntityListener vptr).

// ---------------------------------------------------------------- 01128b30
// hkReorientAction::applyAction -- corrective angular impulse from the body's world rotation.
struct hkStepInfo {
    float m_startTime;
    float m_endTime;
    float m_time;
    float m_deltaTime;     // +0x0c
};
struct hkReorientAction {
    char pad00[0x18];
    hkpRigidBody* m_entity;    // +0x18
    char pad1c[0x04];
    hkVec     m_rotationAxis;  // +0x20
    hkVec     m_upAxis;        // +0x30
    float     m_strength;      // +0x40
    float     m_damping;       // +0x44
    void applyAction(const void* stepInfo);
    hkReorientAction* clone(const void* newEntities, const void* newPhantoms) const;
};

// -0.5 in all four lanes (0x0149d620).
extern "C" const hkVec g_hkQuadRealMinusHalf;

__forceinline void hkVec::normalize3()
{
    const float len2 = dot3(*this);
    const double inv = len2 != 0.0f ? 1.0f / (float)sqrt(len2) : 0.0f;
    mul3(inv);
}

__forceinline void hkVec::setRotatedDir(const hkQuaternion& q, const hkVec& dir)
{
    const float qreal = q.m_vec.w;
    const hkVec& imag = q.m_vec;
    hkVec ret;
    const hkVec minusHalf = g_hkQuadRealMinusHalf;
    hkVec scale;
    scale.setAddSquare(minusHalf, qreal);
    ret.setMul4(scale, dir);
    const float& imagDotDir = dotXYZ(imag, dir);
    ret.addMul4(imagDotDir, q.m_vec);
    hkVec imagCrossDir;
    imagCrossDir.setCross(imag, dir);
    ret.addMul4Cross(qreal, imagCrossDir);
    x = ret.x + ret.x;
    y = ret.y + ret.y;
    z = ret.z + ret.z;
    w = ret.w + ret.w;
}

// hkVector4::getMajorAxis(): the lane with the largest magnitude.
static __forceinline int getMajorAxis(const hkVector4& v)
{
    hkVector4 a;
    a.x = (float)fabs(v.x);
    a.y = (float)fabs(v.y);
    a.z = (float)fabs(v.z);
    if (a.x < a.y) {
        if (a.y < a.z)
            return 2;
        return 1;
    }
    if (a.x < a.z)
        return 2;
    return 0;
}

static __forceinline int signBit(float r) { return r < 0.0f ? 8 : 0; }

// hkMath::acos: acos with the argument clamped to its domain.
static __forceinline float clampedAcos(float r)
{
    if ((float)fabs(r) >= 1.0f)
        return r > 0.0f ? 0.0f : 3.1415927f;
    return (float)acos(r);
}

// @ 0x01128b30
void hkReorientAction::applyAction(const void* stepInfo)
{
    hkpRigidBody* body = m_entity;
    hkMotion* motion = body->m_motion;

    __declspec(align(16)) hkVec upWorld;
    upWorld.setRotatedDir(motion->m_rotation, m_upAxis);
    __declspec(align(16)) hkVec axisWorld;
    axisWorld.setRotatedDir(motion->m_rotation, m_rotationAxis);

    // The up axis projected onto the plane perpendicular to the rotation axis.
    __declspec(align(16)) hkVec target;
    target.set3(m_upAxis);
    target.subMul3(target.dot3(axisWorld), axisWorld);
    target.normalize3();

    float angle = clampedAcos(target.dot3(upWorld));

    __declspec(align(16)) hkVec turn;
    turn.setCross(upWorld, target);

    const float turnAlongMajor = (&turn.x)[getMajorAxis(turn)];
    const float axisMajor = (&axisWorld.x)[getMajorAxis(axisWorld)];
    if (signBit(turnAlongMajor) != signBit(axisMajor))
        angle = -angle;

    const hkStepInfo* step = (const hkStepInfo*)stepInfo;
    hkVec spin;
    spin.setMul4(m_damping * step->m_deltaTime, motion->m_angularVelocity);
    __declspec(align(16)) hkVec impulse;
    impulse.setMul4(angle * (m_strength * step->m_deltaTime), axisWorld);
    impulse.sub4(spin);

    ((hkEntity*)(void*)body)->activate();
    body->m_motion->vapplyAngularImpulse(impulse);
}

struct hkReorientActionCtor {
    hkReorientActionCtor(hkpRigidBody* body, const hkVector4& rot, const hkVector4& up,
                         float strength, float damping);
};

// ---------------------------------------------------------------- 011290b0
// @ 0x011290b0
hkReorientAction* hkReorientAction::clone(const void* newEntities, const void* newPhantoms) const
{
    const int* entities = (const int*)newEntities;
    const int* phantoms = (const int*)newPhantoms;
    if (entities[1] == 1 && phantoms[1] == 0) {
        hkReorientAction* r = (hkReorientAction*)hkMemory::s_instance->allocateChunk(0x50, 0x26);
        *(unsigned short*)((char*)r + 4) = 0x50;
        hkpRigidBody* body = *(hkpRigidBody**)entities[0];
        new (r) hkReorientActionCtor(body, *(const hkVector4*)((const char*)this + 0x20),
                                     *(const hkVector4*)((const char*)this + 0x30),
                                     *(const float*)((const char*)this + 0x40),
                                     *(const float*)((const char*)this + 0x44));
        *(int*)((char*)r + 0x10) = *(const int*)((const char*)this + 0x10);
        return r;
    }
    return 0;
}

// ---------------------------------------------------------------- 01129130
struct hkPoweredChainMapper : hkReferencedObject {
    char pad08[0x28 - 0x8];
    virtual ~hkPoweredChainMapper();
};

// @ 0x01129130
hkPoweredChainMapper::~hkPoweredChainMapper()
{
    char* s = (char*)this;
    int   n1 = *(int*)(s + 0xc);
    void* a1 = *(void**)(s + 8);
    for (int i = 0; i < n1; ++i) {
        void* p = *(void**)((char*)a1 + i * 0xc + 8);
        if (p) {
            hkReferencedObject* o = (hkReferencedObject*)p;
            if (o->m_memSizeAndFlags != 0 && --o->m_referenceCount == 0) {
                ((hkRefDtorVtbl*)o)->destroy(1);
            }
        }
    }
    int   n3 = *(int*)(s + 0x24);
    void** a3 = *(void***)(s + 0x20);
    for (int i = 0; i < n3; ++i) {
        hkReferencedObject* o = (hkReferencedObject*)a3[i];
        if (o->m_memSizeAndFlags != 0 && --o->m_referenceCount == 0) {
            ((hkRefDtorVtbl*)o)->destroy(1);
        }
    }
    int cap3 = *(int*)(s + 0x28);
    if (cap3 >= 0) {
        hkThreadMemory::getInstance().deallocateChunk(a3, (cap3 & 0x3fffffff) * 4, 0x14);
    }
    int cap2 = *(int*)(s + 0x1c);
    if (cap2 >= 0) {
        hkThreadMemory::getInstance().deallocateChunk(*(void**)(s + 0x14), cap2 << 3, 0x14);
    }
    int cap1 = *(int*)(s + 0x10);
    if (cap1 >= 0) {
        hkThreadMemory::getInstance().deallocateChunk(a1, (cap1 & 0x3fffffff) * 0xc, 0x14);
    }
}

// ---------------------------------------------------------------- 01129290
class hkPhysicsData : public hkReferencedObject { public:
    hkReferencedObject* m_obj;  // +0x8
    hkReferencedObject** m_arr; // +0xc
    int m_n;                    // +0x10
    int m_cap;                  // +0x14
    virtual ~hkPhysicsData();
};

// @ 0x01129290
hkPhysicsData::~hkPhysicsData()
{
    if (m_obj && m_obj->m_memSizeAndFlags != 0 && --m_obj->m_referenceCount == 0) {
        ((hkRefDtorVtbl*)m_obj)->destroy(1);
    }
    for (int i = 0; i < m_n; ++i) {
        hkReferencedObject* o = m_arr[i];
        if (o->m_memSizeAndFlags != 0 && --o->m_referenceCount == 0) {
            ((hkRefDtorVtbl*)o)->destroy(1);
        }
    }
    if (m_cap >= 0) {
        hkThreadMemory::getInstance().deallocateChunk(m_arr, (m_cap & 0x3fffffff) * 4, 0x14);
    }
}

// ---------------------------------------------------------------- 01129360
// hkPairwiseCollisionFilter: handle id at +0x10, pair array at +0x14/+0x18.
struct hkPairwiseCollisionFilter {
    char    pad00[0x10];
    int     m_handleId;  // +0x10
    hkPair* m_pairs;     // +0x14
    int     m_n;         // +0x18
    hkBool isCollisionEnabled(const hkCollidable& a, const hkCollidable& b) const;
};

// ---------------------------------------------------------------- 011293c0
template <class T> struct hkPairArrayView {
    T* m_data; int m_size;
    T& operator[](int i) { return m_data[i]; }
    int getSize() const { return m_size; }
    void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
};
struct hkCollisionFilterBase { virtual void deleteFilter(); char pad04[0x14]; };
struct hkEntityRemovedListener { virtual void entityRemovedCallback(hkEntity* e) = 0; };
struct hkPairwiseFilterObject : public hkCollisionFilterBase, public hkEntityRemovedListener {
    hkPairArrayView<hkPair> m_disabledPairs;    // +0x1c
    virtual void entityRemovedCallback(hkEntity* e);
};
// ---------------------------------------------------------------- 01129420 / 011294e0 / 01129500
// The six vtable pointers the ctor installs (base subobject vtables first, then the derived ones).
extern void* Vtbl_013ef82c[];   // 0x013ef82c  hkRayCollidableFilter
extern void* Vtbl_013ef824[];   // 0x013ef824  hkRayShapeCollectionFilter
extern void* Vtbl_0145c414[];   // 0x0145c414  hkEntityListener
extern void* Vtbl_013ef094[];   // 0x013ef094  hkReferencedObject
extern void* Vtbl_014a6f8c[];   // 0x014a6f8c  hkGroupCollisionFilter +0
extern void* Vtbl_014a6f84[];   // 0x014a6f84  hkGroupCollisionFilter +8
extern void* Vtbl_014a6f7c[];   // 0x014a6f7c  hkGroupCollisionFilter +0xc
extern void* Vtbl_014a6f74[];   // 0x014a6f74  hkGroupCollisionFilter +0x10
extern void* Vtbl_014a6f6c[];   // 0x014a6f6c  hkGroupCollisionFilter +0x14
extern void* Vtbl_014a6f58[];   // 0x014a6f58  hkGroupCollisionFilter +0x18

// The ctor takes its object pointer in ecx and the (unused) flag on the stack.
// @ 0x01129420
hkGroupCollisionFilter* __fastcall hkGroupCollisionFilter_ctor(hkGroupCollisionFilter* self, int, unsigned int /*flag*/)
{
    ((hkReferencedObject*)(void*)self)->m_referenceCount = 1;   // +6 (memSize filled by the allocator)
    // Base/interface vtables, then the derived ones overwrite them (the object is also its own
    // hkEntityListener, so +0x18 receives the listener vtable). The stores are volatile so the
    // later overwrite does not let the compiler drop the base ones (the original emits all 12).
    *(void* volatile*)((char*)self + 0x08) = Vtbl_013ef82c;
    *(void* volatile*)((char*)self + 0x0c) = Vtbl_013ef824;
    *(void* volatile*)((char*)self + 0x10) = Vtbl_013ef824;
    *(void* volatile*)((char*)self + 0x14) = Vtbl_013ef82c;
    *(void* volatile*)((char*)self + 0x18) = Vtbl_0145c414;
    *(void* volatile*)((char*)self + 0x00) = Vtbl_014a6f8c;
    *(void* volatile*)((char*)self + 0x08) = Vtbl_014a6f84;
    *(void* volatile*)((char*)self + 0x0c) = Vtbl_014a6f7c;
    *(void* volatile*)((char*)self + 0x10) = Vtbl_014a6f74;
    *(void* volatile*)((char*)self + 0x14) = Vtbl_014a6f6c;
    *(void* volatile*)((char*)self + 0x18) = Vtbl_014a6f58;
    self->m_pairs = 0;                                 // +0x1c
    self->m_pairSize = 0;                              // +0x20
    self->m_pairCapacityAndFlags = (int)0x80000000;    // +0x24 (empty array, locked)
    return self;
}

// ---------------------------------------------------------------- 01129640 / 01129720 / 011297f0
// hkUnaryAction: one body and the user data.
struct hkUnaryAction {
    hkUnaryAction(hkEntity* body, unsigned int userData);    // 0x0120b890
    virtual ~hkUnaryAction();
    char pad04[0xc];
    uint32_t m_userData;         // +0x10
    uint32_t m_pad14;            // +0x14
    hkpRigidBody* m_entity;      // +0x18
    char pad1c[4];
};
struct hkMotorAction : hkUnaryAction {
    hkVector4 m_axis;            // +0x20
    float     m_maxVelocity;     // +0x30
    float     m_strength;        // +0x34
    char      m_enabled;         // +0x38
    hkMotorAction(hkpRigidBody* body, const hkVector4& axis, float maxVelocity, float strength);
    virtual ~hkMotorAction();
    void applyAction(const void* stepInfo);
    hkMotorAction* clone(const void* newEntities, const void* newPhantoms) const;
};

struct __declspec(align(16)) hkAlignedVector4 : public hkVector4 {
    void setRotatedInverseDir(const hkRotation& r, const hkVector4& v);        // 0x01081440
    void setRotatedDir(const hkRotation& r, const hkVector4& v);               // 0x010814A0
    float dot4(const hkVector4& v) const { return x * v.x + (y * v.y + z * v.z); }
    void setMul4(float s, const hkVector4& v) { x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w; }
};
struct __declspec(align(16)) hkAlignedRotation : public hkRotation {};
class hkMotionInertia {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual void getInertiaLocal(hkRotation& inertia);                         // +0x2c
};
// @ 0x011297f0
hkMotorAction* hkMotorAction::clone(const void* newEntities, const void* newPhantoms) const
{
    const int* entities = (const int*)newEntities;
    const int* phantoms = (const int*)newPhantoms;
    if (entities[1] != 1 || phantoms[1] != 0)
        return 0;

    hkMotorAction* r = (hkMotorAction*)hkMemory::s_instance->allocateChunk(0x40, 0x26);
    ((hkReferencedObject*)(void*)r)->m_memSizeAndFlags = 0x40;
    new (r) hkMotorAction((hkpRigidBody*)(void*)*(const int*)entities[0],
                          m_axis, m_maxVelocity, m_strength);
    r->m_enabled = m_enabled;
    r->m_userData = m_userData;
    return r;
}

// ---------------------------------------------------------------- 01129850 / 01129af0 / 01129b40
// @ 0x01129850
hkBool hkGroupCollisionFilter::isCollisionEnabled_core(uint32_t groupA, uint32_t groupB) const
{
    if (groupA == 0 || groupB == 0)
        return m_default();

    const uint32_t* groups = (const uint32_t*)((const char*)this + 0x1c);
    uint32_t mask = 0;
    if (groupA & 0x000000ff)
    {
        mask |= (groupA & 0x00000001) ? groups[0] : 0;
        mask |= (groupA & 0x00000002) ? groups[1] : 0;
        mask |= (groupA & 0x00000004) ? groups[2] : 0;
        mask |= (groupA & 0x00000008) ? groups[3] : 0;
        mask |= (groupA & 0x00000010) ? groups[4] : 0;
        mask |= (groupA & 0x00000020) ? groups[5] : 0;
        mask |= (groupA & 0x00000040) ? groups[6] : 0;
        mask |= (groupA & 0x00000080) ? groups[7] : 0;
    }
    if (groupA & 0x0000ff00)
    {
        mask |= (groupA & 0x00000100) ? groups[8] : 0;
        mask |= (groupA & 0x00000200) ? groups[9] : 0;
        mask |= (groupA & 0x00000400) ? groups[10] : 0;
        mask |= (groupA & 0x00000800) ? groups[11] : 0;
        mask |= (groupA & 0x00001000) ? groups[12] : 0;
        mask |= (groupA & 0x00002000) ? groups[13] : 0;
        mask |= (groupA & 0x00004000) ? groups[14] : 0;
        mask |= (groupA & 0x00008000) ? groups[15] : 0;
    }
    if (groupA & 0x00ff0000)
    {
        mask |= (groupA & 0x00010000) ? groups[16] : 0;
        mask |= (groupA & 0x00020000) ? groups[17] : 0;
        mask |= (groupA & 0x00040000) ? groups[18] : 0;
        mask |= (groupA & 0x00080000) ? groups[19] : 0;
        mask |= (groupA & 0x00100000) ? groups[20] : 0;
        mask |= (groupA & 0x00200000) ? groups[21] : 0;
        mask |= (groupA & 0x00400000) ? groups[22] : 0;
        mask |= (groupA & 0x00800000) ? groups[23] : 0;
    }
    if (groupA & 0xff000000)
    {
        mask |= (groupA & 0x01000000) ? groups[24] : 0;
        mask |= (groupA & 0x02000000) ? groups[25] : 0;
        mask |= (groupA & 0x04000000) ? groups[26] : 0;
        mask |= (groupA & 0x08000000) ? groups[27] : 0;
        mask |= (groupA & 0x10000000) ? groups[28] : 0;
        mask |= (groupA & 0x20000000) ? groups[29] : 0;
        mask |= (groupA & 0x40000000) ? groups[30] : 0;
        mask |= (groupA & 0x80000000) ? groups[31] : 0;
    }
    return hkBool((mask & groupB) != 0);
}

// ---------------------------------------------------------------- 01129c70 / 01129cc0 / 01129d20
struct hkDisableEntityCollisionFilter {
    char  pad00[0x14];
    void** m_arr;   // +0x14
    int    m_n;     // +0x18
    void** m_arr2;  // +0x1c
    int    m_n2;    // +0x20
    hkBool isCollisionEnabled(const hkCollidable& a, const hkCollidable& b) const;
    hkBool removeEntity(void* item);
};

// The entity-removed listener is a second base subobject placed at +0x18 of the filter object;
// ecx on entry is that subobject, and the filter base is ecx-0x18.
struct hkEntityListenerSlot {
    virtual void el0(); virtual void el1(); virtual void el2();
    virtual void entityRemovedCallback(hkEntity* e);
};

// @ 0x01129c70
hkBool hkDisableEntityCollisionFilter::isCollisionEnabled(const hkCollidable& a, const hkCollidable& b) const
{
    int n = m_n;
    for (int i = 0; i < n; ++i) {
        int v = (int)((char*)m_arr[i] + 0x1c);
        if (v == (int)(const void*)&a || v == (int)(const void*)&b) {
            return hkBool(false);
        }
    }
    return hkBool(true);
}

// @ 0x01129cc0
hkBool hkDisableEntityCollisionFilter::removeEntity(void* item)
{
    if (item == 0) return hkBool(false);
    for (int i = 0; i < m_n2; ++i) {
        if (m_arr2[i] == item) {
            int last = m_n2 - 1;
            m_n2 = last;
            m_arr2[i] = m_arr2[last];
            return hkBool(true);
        }
    }
    return hkBool(false);
}

// --- equivalence checker address annotations

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}
