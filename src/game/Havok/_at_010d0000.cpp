// src/game/Havok/_at_010d0000.cpp -- migrated from slice(s) s010d9470, s010d8520, s010d7570, s010df100, s010dcd40, s010d6420, s010d53d0, s010d4730, s010d37d0, s010d28c0, s010d18c0, s010d0920, s010cfcf0 by tools/migrate/rewrite.py
// Object file: Havok/_at_010d0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
namespace ns_010ebc80 {
class hkCdBody_s010ebc80;
class hkCdPointCollector_s010ebc80;
struct hkLinearCastCollisionInput_s010ebc80;
struct hkIterativeLinearCastAgent_s010ebc80
{
    static void staticLinearCast(const hkCdBody_s010ebc80& bodyA, const hkCdBody_s010ebc80& bodyB, const hkLinearCastCollisionInput_s010ebc80& input,
                                 hkCdPointCollector_s010ebc80& castCollector, hkCdPointCollector_s010ebc80* startCollector);   // 0x010ebc80
};
}
extern "C" void* const kRefCountBaseVtbl[];
extern "C" char g_014a48f8[];   // vtable of hkPredGskfAgent
extern "C" char g_14a43a4[];
extern "C" char g_14a43b4[];
extern "C" char g_14a4654[];
extern "C" char g_14a46b8[];
extern "C" char g_14a46ec[];
extern "C" char g_14a4748[];
extern "C" char g_14a477c[];

#include "game/types.h"
#include "hkCdBody.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
static const char hkMonitorTimerEndTag[] = "Et";           // 0x0149cc34 ("Et")
extern const char hkTtMultiSphereTri[];             // 0x014a4570 ("TtMultiSphereTri")
#include <intrin.h>
// Havok's timers keep only the low 32 bits of the time stamp counter.
typedef unsigned int (__cdecl* ReadTicksLow)(void);
#if _MSC_VER < 1500
#define HK_READ_TICKS() ((ReadTicksLow)__rdtsc)()
#else   // cl 15 would call __rdtsc through the cast
#define HK_READ_TICKS() ((unsigned int)__rdtsc())
#endif
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#include <stddef.h>
#include <string.h>
#include <math.h>
#include "hkThreadMemory.h"
class hkBoxBoxManifold_s010ec0a0;
void* hkCapsuleCapsuleAgent__create(void const*, void const*, void const*, void*);  // 0x010d4280
void NoOp();  // 0x00c2e4e0

// ---- items of slice s010cfcf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern const char hkTtMultiSphereTri[];             // 0x014a4570 ("TtMultiSphereTri")
struct hkMonitorCommand { const char* m_command; uint32_t m_time0; uint32_t m_pad; };
static __forceinline void hkTimerCommand(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
    {
        hkMonitorCommand* c = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        c->m_command = name;
        volatile uint32_t t = HK_READ_TICKS();
        c->m_time0 = t;
        TlsSetValue(g_hkMonitorStreamCurrentTls, c + 1);
    }
}
class __declspec(align(16)) hkVector4_s010c_fcf0 { public: float x, y, z, w; };
class hkTransform_s010c_fcf0 { public: hkVector4_s010c_fcf0 m_col0, m_col1, m_col2, m_translation; };   // 0x40 bytes
class hkShape_s010c_fcf0 {  // 0xc bytes
    public: virtual ~hkShape_s010c_fcf0();
    int m_pad[2];
};
struct hkCollisionInput_s010c_fcf0 { int pad[2]; float m_tolerance; };   // tolerance +8
class hkContactPoint_s010c_fcf0 { public: hkVector4_s010c_fcf0 m_position; hkVector4_s010c_fcf0 m_separatingNormal;
    void setSeparatingNormal(const hkVector4_s010c_fcf0& normal, float w);   // w = distance
    void setFlipped(const hkContactPoint_s010c_fcf0& other); };       // 0x010cecf0
struct hkCollideTriangleUtil
{
    struct ClosestPointTriangleCache { float m_QQ, m_RR, m_QR, m_invTriNormal; };
    struct ClosestPointTriangleResult { hkVector4_s010c_fcf0 hitDirection; float distance; };
    enum ClosestPointTriangleStatus { HIT_TRIANGLE_FACE = 0, HIT_TRIANGLE_EDGE };
    static void __cdecl setupClosestPointTriangleCache(const hkVector4_s010c_fcf0* triangle, ClosestPointTriangleCache& cache);   // 0x01105d80
    static ClosestPointTriangleStatus __cdecl closestPointTriangle(const hkVector4_s010c_fcf0& position, const hkVector4_s010c_fcf0* tri,
        const ClosestPointTriangleCache& cache, ClosestPointTriangleResult& result);                                     // 0x01106010
};
typedef unsigned short hkContactPointId;
struct hkProcessCollisionInput_s010c_fcf0 : hkCollisionInput_s010c_fcf0 { };
struct hkProcessCdPoint { hkContactPoint_s010c_fcf0 m_contact; hkContactPointId m_id; char m_pad[14]; };   // 0x30 bytes
struct hkProcessCollisionOutput
{
    hkProcessCdPoint* m_firstFreeContactPoint;       // +0x00
    char              m_padding4[0x1c];              // +0x04
    float             m_separatingNormal[3];         // +0x20
    char              m_padding2c[0x3008];           // +0x2c
    float             m_cachedDistance;              // +0x3034
};
class hkContactMgr
{
public:
    virtual void pad0();
    virtual void pad1();
    virtual hkContactPointId addContactPoint(const hkCdBody& a, const hkCdBody& b, const hkProcessCollisionInput_s010c_fcf0& input,
                                             hkProcessCdPoint& cp);                  // +0x08
    virtual void pad3();
    virtual void removeContactPoint(hkContactPointId id);                            // +0x10
};
class hkMultiSphereTriangleAgent
{
public:
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput_s010c_fcf0& input,
                                  hkProcessCollisionOutput& result);                   // 0x010d0130
    int                m_pad4;                                                         // +4 refcount
    hkContactMgr*      m_contactMgr;                                                   // +8
    hkCollideTriangleUtil::ClosestPointTriangleCache m_closestPointTriangleCache;     // +0xc
    hkContactPointId   m_contactPointId[8];                                            // +0x1c
};
class hkMemory
{
public:
    virtual void* allocate(int nbytes, int cl);
    virtual void  deallocate(void* p);
    virtual void* alignedAllocate(int alignment, int nbytes, int cl);
    virtual void  alignedDeallocate(void* p);
    virtual void* allocateChunk(int nbytes, int cl);
    virtual void  deallocateChunk(void* p, int nbytes, int cl);
    static hkMemory* s_instance;                 // 0x016e4178
};
class hkAgentBase
{
public:
    virtual void destroy(int flags);                         // vtable slot 0
};
// hkCollideTriangleUtil: the canonical static helpers live in hkCollideTriangleUtil.cpp
// (class hkCollideTriangleUtil_s0110_5630).  Declare them here with the same decorated names.
class hkVector4;
class hkCollideTriangleUtil_s0110_5630
{
public:
    struct ClosestPointTriangleCache { float m_QQ, m_RR, m_QR, m_invTriNormal; };
    struct PointTriangleDistanceCache { float m_invLen0, m_invLen1, m_invLen2, m_invTriNormal, m_triNormalLen; };
    struct ClosestPointTriangleResult;
    enum ClosestPointTriangleStatus { CPT_OK = 0 };
    static ClosestPointTriangleStatus __cdecl closestPointTriangle(const hkVector4& point, const hkVector4* triangle,
        const ClosestPointTriangleCache& cache, ClosestPointTriangleResult& result);        // 0x01106010
    static void __cdecl setupClosestPointTriangleCache(const hkVector4* triangle, ClosestPointTriangleCache& cache);   // 0x01105d80
    static void __cdecl setupPointTriangleDistanceCache(const hkVector4* triangle, PointTriangleDistanceCache& cache); // 0x01105e90
};
struct hkAgent44
{
    void*    m_vtable;           // +0x00
    uint16_t m_size;             // +0x04
    uint16_t m_flags;            // +0x06
    void*    m_contactMgr;       // +0x08
    char     m_cache[0x10];      // +0x0c
    uint32_t m_id1c;             // +0x1c
    uint32_t m_id20;             // +0x20
    uint32_t m_id24;             // +0x24
    uint32_t m_id28;             // +0x28
};
// ---- items of slice s010cfcf0 end

// ---- items of slice s010d0920 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s010d_0920 { public: float x, y, z, w; };
// ---- items of slice s010d0920 end

// ---- items of slice s010d18c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s010d_18c0 { public: float x, y, z, w; };
// ---- items of slice s010d18c0 end

// ---- items of slice s010d28c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char hkTtrcCapsuleTri[] = "TtCapsuleTri";               // 0x014a4620 ("TtCapsuleTri")
extern const char hkTtrcCapsTriangle[] = "TtCapsTriangle";             // 0x014a4630 ("TtCapsTriangle")
extern "C" const char g_hkTimerEndTag1[];                      // 0x0149cc34
struct __declspec(align(16)) hkVector4_s010d_28c0
{
    float x, y, z, w;
};
struct hkCollisionInput_s010d_28c0
{
    int   m_pad0;                   // +0
    int   m_pad1;                   // +4
    float m_tolerance;              // +8
};
struct hkProcessCollisionInput_s010d_28c0
{
    int   m_pad0;                   // +0
    int   m_pad1;                   // +4
    float m_tolerance;              // +8
};
struct hkProcessCollisionOutput_s010d_28c0
{
    void* m_firstContactPoint;      // +0
    int   m_pad[7];
    hkVector4_s010d_28c0 m_separatingNormal;   // +0x20
    int   m_contactPointCount;      // +0x3034
};
class hkContactPoint_s010d_28c0
{
public:
    hkVector4_s010d_28c0 m_position;           // +0
    hkVector4_s010d_28c0 m_separatingNormal;   // +0x10
};
class hkCdPointCollector_s010d_28c0
{
public:
    virtual ~hkCdPointCollector_s010d_28c0() {}
    virtual void addCdPoint(const void* point) = 0;   // slot 1 (+4)
    float m_earlyOutDistance;                         // +4
};
class hkContactMgr_s010d_28c0
{
public:
    virtual void v0();                                                                   // +0x00
    virtual void v1();                                                                   // +0x04
    virtual unsigned short addPoint(const void*, const void*, const void*, const void*); // +0x08
    virtual void v3();                                                                   // +0x0c
    virtual void removePoint(unsigned short key);                                        // +0x10
};
struct hkCapsTriangleManifold
{
    hkContactPoint_s010d_28c0 m_contact[3];    // +0, +0x20, +0x40
};
class hkTransform_s010d_28c0
{
public:
    hkVector4_s010d_28c0 m_basis[3];           // +0, +0x10, +0x20
    hkVector4_s010d_28c0 m_translation;        // +0x30
};
class hkCapsuleShape
{
public:
    char      m_pad[0xc];
    float     m_radius;             // +0xc
    hkVector4_s010d_28c0 m_vertexA;            // +0x10
    hkVector4_s010d_28c0 m_vertexB;            // +0x20
};
class hkTriangleShape_s010d_28c0
{
public:
    char      m_pad[0xc];
    float     m_radius;             // +0xc
    hkVector4_s010d_28c0 m_vertexA;            // +0x10
    hkVector4_s010d_28c0 m_vertexB;            // +0x20
    hkVector4_s010d_28c0 m_vertexC;            // +0x30
};
#define HK_XFORM_ONE_s010d_28c0(O, I, T) { \
        const float x = (I).x, y = (I).y, z = (I).z; \
        const float m00 = (T).m_basis[0].x, m01 = (T).m_basis[0].y, m02 = (T).m_basis[0].z; \
        const float m10 = (T).m_basis[1].x, m11 = (T).m_basis[1].y, m12 = (T).m_basis[1].z; \
        const float m20 = (T).m_basis[2].x, m21 = (T).m_basis[2].y, m22 = (T).m_basis[2].z; \
        const float tx = (T).m_translation.x, ty = (T).m_translation.y, tz = (T).m_translation.z; \
        (O).x = (m00 * x + (m10 * y + m20 * z)) + tx; \
        (O).y = (m01 * x + (m11 * y + m21 * z)) + ty; \
        (O).z = (m02 * x + (m12 * y + m22 * z)) + tz; \
        (O).w = 0.0f; }
extern "C" void __cdecl hkCollideCapsuleUtilManifoldCapsVsTriangle(
    const hkVector4_s010d_28c0* capSegment, float capRadius,
    const hkVector4_s010d_28c0* triangle, float triRadius,
    const void* cache, float extraRadius, int singleCheck,
    void* out);                                          // 0x01107270
class hkCapsuleTriangleAgent
{
public:
    virtual void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                  const hkProcessCollisionInput_s010d_28c0& input,
                                  hkProcessCollisionOutput_s010d_28c0& output);            // 0x010d28c0
    virtual void getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                  const hkCollisionInput_s010d_28c0& input,
                                  hkCdPointCollector_s010d_28c0& collector);               // 0x010d2d80
    static void staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                       const hkCollisionInput_s010d_28c0& input,
                                       hkCdPointCollector_s010d_28c0& collector);          // 0x010d32a0

    int            m_pad4;              // +4
    hkContactMgr_s010d_28c0*  m_contactMgr;        // +8
    unsigned short m_keys[3];           // +0xc
    unsigned short m_pad12;             // +0x12
    char           m_cache[0x40];       // +0x14  (hkCapsuleTriangleUtil::ShapeCache)
};
// ---- items of slice s010d28c0 end

// ---- items of slice s010d37d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char hkTtrcCapsCaps[] = "TtCapsCaps";                 // 0x014a4688 ("TtCapsCaps")
class hkBool_s010d_37d0
{
public:
    char m_bool;
    hkBool_s010d_37d0() {}
    hkBool_s010d_37d0(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
};
struct __declspec(align(16)) hkVector4_s010d_37d0
{
    float x, y, z, w;
};
struct hkCollisionInput_s010d_37d0
{
    int   m_pad0;                   // +0
    int   m_pad1;                   // +4
    float m_tolerance;              // +8
};
class hkContactPoint_s010d_37d0
{ public:
    hkVector4_s010d_37d0 m_position;           // +0
    hkVector4_s010d_37d0 m_separatingNormal;   // +0x10
    void setFlipped(const hkContactPoint_s010d_37d0& other);   // 0x010cecf0
};
class hkCdBodyPairCollector_s010d_37d0
{
public:
    virtual ~hkCdBodyPairCollector_s010d_37d0() {}
    virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b) = 0;   // slot 1
    hkBool_s010d_37d0 m_earlyOut;              // +4
    const void* m_extra;            // +8
};
class hkCdPointCollector_s010d_37d0
{
public:
    virtual ~hkCdPointCollector_s010d_37d0() {}
    virtual void addCdPoint(const void* point) = 0;   // slot 1
    float m_earlyOutDistance;       // +4
};
struct hkCapsTriangleManifold_s010d_37d0
{
    hkContactPoint_s010d_37d0 m_contact[3];    // +0, +0x20, +0x40
};
extern "C" void __cdecl hkCollideCapsuleUtilManifoldCapsVsCapsule(
    const hkVector4_s010d_37d0* capA, float radiusA, const hkVector4_s010d_37d0* capB, float radiusB,
    void* out);                                              // 0x01106490
struct hkContactManifold
{
    hkContactPoint_s010d_37d0 m_contact[3];    // +0, +0x20, +0x40
};
class hkContactMgr_s010d_37d0
{ public:
    virtual void v0();                                                                   // +0x00
    virtual void v1();                                                                   // +0x04
    virtual unsigned short addPoint(const void*, const void*, const void*, const void*); // +0x08
    virtual void v3();                                                                   // +0x0c
    virtual void removePoint(unsigned short key);                                        // +0x10
};
class hkCollisionAgent
{
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
class hkCapsuleTriangleAgent_s010d_37d0 : public hkCollisionAgent
{
public:
    void getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB,
                         const hkCollisionInput_s010d_37d0& input, hkCdBodyPairCollector_s010d_37d0& collector);   // 0x010d37d0
    static void staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                      const hkCollisionInput_s010d_37d0& input, hkCdBodyPairCollector_s010d_37d0& collector);  // 0x010d3c10
    __forceinline void getClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_37d0& input, hkCdPointCollector_s010d_37d0& output)
    { ((hkCapsuleTriangleAgent&)*this).hkCapsuleTriangleAgent::getClosestPoints(a, b, (const hkCollisionInput_s010d_28c0&)input, (hkCdPointCollector_s010d_28c0&)output); }    // 0x010d2d80
    void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,
                          const void* input, void* output);                                  // 0x010d28c0
    void getPenetrationsWrapper(const void* bodyA, const void* bodyB,
                                const void* input, void* collector);                     // 0x010d4070
    void getClosestPointsWrapper(const void* bodyA, const void* bodyB,
                                 const void* input, void* collector);                    // 0x010d40f0
    void processCollisionThunk(const void* bodyA, const void* bodyB,
                               const void* input, void* output);                         // 0x010d4170
};
struct hkTempPairCollector
{
    const void* m_vtbl;             // +0
    char        m_earlyOut;         // +4
    const void* m_extra;            // +8
};
struct hkTempPointCollector
{
    const void* m_vtbl;             // +0
    unsigned    m_earlyOutDistance; // +4
    const void* m_extra;            // +8
};
class hkCapsuleCapsuleAgent : public hkCollisionAgent
{
public:
    void processCollision(const void* bodyA, const void* bodyB,
                          const void* input, void* output);   // 0x010d42c0
    int m_pad[2];                                             // +4 refcount, +8 mgr
    unsigned short m_keys[3];                                 // +0xc, +0xe, +0x10
};
class hkTransform_s010d_37d0
{ public:
    hkVector4_s010d_37d0 m_basis[3];           // +0, +0x10, +0x20
    hkVector4_s010d_37d0 m_translation;        // +0x30
};
class hkCapsuleShape_s010d_37d0
{ public:
    char      m_pad[0xc];
    float     m_radius;             // +0xc
    hkVector4_s010d_37d0 m_vertexA;            // +0x10
    hkVector4_s010d_37d0 m_vertexB;            // +0x20
};
class hkTriangleShape_s010d_37d0
{ public:
    char      m_pad[0xc];
    float     m_radius;             // +0xc
    hkVector4_s010d_37d0 m_vertexA;            // +0x10
    hkVector4_s010d_37d0 m_vertexB;            // +0x20
    hkVector4_s010d_37d0 m_vertexC;            // +0x30
};
#define HK_XFORM_ONE_s010d_37d0(O, I, T) { \
        const float x = (I).x, y = (I).y, z = (I).z; \
        const float m00 = (T).m_basis[0].x, m01 = (T).m_basis[0].y, m02 = (T).m_basis[0].z; \
        const float m10 = (T).m_basis[1].x, m11 = (T).m_basis[1].y, m12 = (T).m_basis[1].z; \
        const float m20 = (T).m_basis[2].x, m21 = (T).m_basis[2].y, m22 = (T).m_basis[2].z; \
        const float tx = (T).m_translation.x, ty = (T).m_translation.y, tz = (T).m_translation.z; \
        (O).x = (m00 * x + (m10 * y + m20 * z)) + tx; \
        (O).y = (m01 * x + (m11 * y + m21 * z)) + ty; \
        (O).z = (m02 * x + (m12 * y + m22 * z)) + tz; \
        (O).w = 0.0f; }
// ---- items of slice s010d37d0 end

// ---- items of slice s010d4730 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct __declspec(align(16)) hkVector4_s010d_4730
{
    float x, y, z, w;
};
struct hkCollisionInput_s010d_4730
{
    int   m_pad0;                   // +0
    int   m_pad1;                   // +4
    float m_tolerance;              // +8
};
class hkCdPointCollector_s010d_4730
{
public:
    virtual ~hkCdPointCollector_s010d_4730() {}
    virtual void addCdPoint(const void* point) = 0;   // slot 1
    float m_earlyOutDistance;       // +4
};
class hkCdBodyPairCollector_s010d_4730
{
public:
    virtual ~hkCdBodyPairCollector_s010d_4730() {}
    virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b) = 0;   // slot 1
    char m_earlyOut;                // +4
    const void* m_extra;            // +8
};
class hkCapsuleCapsuleAgent_s010d_4730 : public hkCollisionAgent
{
public:
    void getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB,
                          const hkCollisionInput_s010d_4730& input, hkCdPointCollector_s010d_4730& collector);          // 0x010d4730
    static void staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                       const hkCollisionInput_s010d_4730& input, hkCdPointCollector_s010d_4730& collector); // 0x010d4b00
    static void staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                      const hkCollisionInput_s010d_4730& input, hkCdBodyPairCollector_s010d_4730& collector); // 0x010d4ed0
};
class hkTransform_s010d_4730
{ public:
    hkVector4_s010d_4730 m_basis[3];           // +0, +0x10, +0x20
    hkVector4_s010d_4730 m_translation;        // +0x30
};
class hkCapsuleShape_s010d_4730
{ public:
    char      m_pad[0xc];
    float     m_radius;             // +0xc
    hkVector4_s010d_4730 m_vertexA;            // +0x10
    hkVector4_s010d_4730 m_vertexB;            // +0x20
};
#define HK_XFORM_ONE_s010d_4730(O, I, T) { \
        const float v0 = (I).x, v1 = (I).y, v2 = (I).z; \
        const float xx = (T).m_basis[0].x, xy = (T).m_basis[0].y, xz = (T).m_basis[0].z; \
        const float yx = (T).m_basis[1].x, yy = (T).m_basis[1].y, yz = (T).m_basis[1].z; \
        const float zx = (T).m_basis[2].x, zy = (T).m_basis[2].y, zz = (T).m_basis[2].z; \
        const float tx = (T).m_translation.x, ty = (T).m_translation.y, tz = (T).m_translation.z; \
        (O).x = (v0 * xx + (v1 * yx + v2 * zx)) + tx; \
        (O).y = (v0 * xy + (v1 * yy + v2 * zy)) + ty; \
        (O).z = (v0 * xz + (v1 * yz + v2 * zz)) + tz; \
        (O).w = 0.0f; }
struct hkCapsCapsClosestPointResult
{
    hkVector4_s010d_4730 m_closestPointA;      // +0
    hkVector4_s010d_4730 m_closestPointB;      // +0x10
    float     m_distanceSquared;    // +0x20
    float     m_pad0;               // +0x24
};
extern "C" int __cdecl hkCollideCapsuleManifoldCapsVsCapsTol(
    const hkVector4_s010d_4730* capA, float radiusA, const hkVector4_s010d_4730* capB, float radiusB,
    float tolerance, hkCapsCapsClosestPointResult* out) throw(...);         // 0x01106f80
struct hkContactMgr;
typedef hkCollisionAgent* (__cdecl *hkAgentCreateFunc)(const hkCdBody&, const hkCdBody&,
                                                       const hkCollisionInput_s010d_4730&, hkContactMgr*);
typedef void (__cdecl *hkAgentGetPenetrationsFunc)(const hkCdBody&, const hkCdBody&,
                                                   const hkCollisionInput_s010d_4730&, hkCdBodyPairCollector_s010d_4730&);
typedef void (__cdecl *hkAgentGetClosestPointsFunc)(const hkCdBody&, const hkCdBody&,
                                                    const hkCollisionInput_s010d_4730&, hkCdPointCollector_s010d_4730&);
typedef void (__cdecl *hkAgentLinearCastFunc)(const hkCdBody&, const hkCdBody&, const void*,
                                              hkCdPointCollector_s010d_4730&, hkCdPointCollector_s010d_4730*);
struct hkAgentFuncs
{
    hkAgentCreateFunc            m_createFunc;          // +0
    hkAgentGetPenetrationsFunc   m_getPenetrationsFunc; // +4
    hkAgentGetClosestPointsFunc  m_getClosestPointFunc; // +8
    hkAgentLinearCastFunc        m_linearCastFunc;      // +0xc
    char                         m_isFlipped;           // +0x10
    char                         m_isPredictive;        // +0x11
    short                        m_pad0;                // +0x12
    unsigned                     m_flags;               // +0x14 (0x18-byte struct in the retail build)
};
class hkCollideTriangleUtil_s010d_4730
{
public:
    struct ClosestLineSegLineSegResult
    {
        hkVector4_s010d_4730 m_closestPointA;      // +0
        hkVector4_s010d_4730 m_closestPointB;      // +0x10
        float     m_distanceSquared;    // +0x20 (single float, result block is 0x24 bytes)
    };
    static int closestLineSegLineSeg(const hkVector4_s010d_4730& A, const hkVector4_s010d_4730& dA, const hkVector4_s010d_4730& B,
                                     const hkVector4_s010d_4730& dB, ClosestLineSegLineSegResult& result); // 0x01105940
};
// ---- items of slice s010d4730 end

// ---- items of slice s010d53d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char hkTtrcSphereBox[] = "TtSphereBox";                // 0x014a4720 ("TtSphereBox")
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
class hkTransform_s00b6_5b10;
class hkTransform_s0108_13d0;
class __declspec(align(16)) hkVector4_s00b6_5b10
{
public:
    float x, y, z, w;
    void setTransformedInversePos(const hkTransform_s0108_13d0& xf, const hkVector4_s00b6_5b10& p);  // 0x010813d0
    __forceinline void setTransformedInversePos(const hkTransform_s00b6_5b10& xf, const hkVector4_s00b6_5b10& p)
    { setTransformedInversePos((const hkTransform_s0108_13d0&)xf, p); }
};
class hkTransform_s00b6_5b10
{ public:
    hkVector4_s00b6_5b10 m_basis[3];           // +0, +0x10, +0x20
    hkVector4_s00b6_5b10 m_translation;        // +0x30
    void setMul(const hkTransform_s00b6_5b10& a, const hkTransform_s00b6_5b10& b);            // 0x01080ef0
    void setMulInverseMul(const hkTransform_s00b6_5b10& a, const hkTransform_s00b6_5b10& b);  // 0x010810f0
};
struct hkCollisionInput_s010d_53d0
{
    int   m_pad0;                   // +0
    int   m_pad1;                   // +4
    float m_tolerance;              // +8
};
struct hkProcessCollisionInput_s010d_53d0
{
    int   m_pad0;                   // +0
    int   m_pad1;                   // +4
    float m_tolerance;              // +8
};
class hkSphereShape
{ public:
    char  m_pad[0xc];
    float m_radius;                 // +0xc
};
class hkBoxShape
{ public:
    char      m_pad[0xc];
    float     m_radius;             // +0xc
    hkVector4_s00b6_5b10 m_halfExtents;        // +0x10
};
class hkContactPoint_s010d_53d0
{ public:
    hkVector4_s00b6_5b10 m_position;           // +0
    hkVector4_s00b6_5b10 m_separatingNormal;   // +0x10
    char      m_pad[0x10];          // +0x20 (contact id lives here)
};
struct hkProcessCdPoint_s010d_53d0 { hkContactPoint_s010d_53d0 m_contact; };   // 0x30
struct hkProcessCollisionOutput_s010d_53d0
{
    hkProcessCdPoint_s010d_53d0* m_firstFreeContactPoint;  // +0
};
class hkCdPointCollector_s010d_53d0
{
public:
    virtual ~hkCdPointCollector_s010d_53d0() {}
    virtual void addCdPoint(const void* point) = 0;   // slot 1
    float m_earlyOutDistance;                         // +4
};
class hkCdBodyPairCollector_s010d_53d0
{
public:
    virtual ~hkCdBodyPairCollector_s010d_53d0() {}
    virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b) = 0;  // slot 1
    char m_earlyOut;                                  // +4
    const void* m_extra;                              // +8
};
class hkContactMgr_s010d_53d0
{
public:
    virtual void v0();                                          // +0
    virtual void v1();                                          // +4
    virtual unsigned short createContactPoint(const hkCdBody&, const hkCdBody&,
                                              const hkProcessCollisionInput_s010d_53d0&,
                                              hkContactPoint_s010d_53d0*);  // +8
    virtual void v3();                                          // +0xc
    virtual void removeContactPoint(unsigned short index);      // +0x10
};
union hkFloatBits { float f; unsigned u; };
static __forceinline float hkMinF(float a, float b) { return (a < b) ? a : b; }
static __forceinline float hkFlipSign(float value, float signSource)
{
    hkFloatBits v, s;
    v.f = value;
    s.f = signSource;
    v.u ^= (s.u & 0x80000000u);
    return v.f;
}
static __forceinline float hkNegFlip(float value, float signSource)
{
    return -hkFlipSign(value, signSource);
}
static __forceinline float hkClampAbs(float value, float limit)
{
    return hkFlipSign(hkMinF((float)fabs(value), limit), value);
}
class hkSphereBoxAgent : public hkCollisionAgent
{
public:
    unsigned short m_pad0;              // +4
    unsigned short m_pad1;              // +6
    hkContactMgr_s010d_53d0*  m_contactMgr;        // +8
    unsigned short m_contactPointId;    // +0xc (0xffff when none cached)
    char           m_pad2[2];

    virtual void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                  const hkProcessCollisionInput_s010d_53d0& input,
                                  hkProcessCollisionOutput_s010d_53d0& output);          // 0x010d53d0
    virtual void getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                  const hkCollisionInput_s010d_53d0& input,
                                  hkCdPointCollector_s010d_53d0& collector);             // 0x010d5850
    static void staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                       const hkCollisionInput_s010d_53d0& input,
                                       hkCdPointCollector_s010d_53d0& collector);        // 0x010d5ca0
    static void staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                      const hkCollisionInput_s010d_53d0& input,
                                      hkCdBodyPairCollector_s010d_53d0& collector);      // 0x010d60f0
};
struct hkSymPointCollectorLocal
{
    void*               m_vtable;       // +0
    unsigned            m_earlyOut;     // +4 (bit pattern 0x7f7fffee)
    hkCdPointCollector_s010d_53d0* m_forward;      // +8
};
class hkSymmetricSphereBoxAgent : public hkSphereBoxAgent
{
public:
    virtual void getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                  const hkCollisionInput_s010d_53d0& input,
                                  hkCdPointCollector_s010d_53d0& collector);   // 0x010d63a0
};
// ---- items of slice s010d53d0 end

// ---- items of slice s010d6420 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char hkTtrcSphereTri[] = "TtSphereTri";                // 0x014a47b0 ("TtSphereTri")
struct __declspec(align(16)) hkVector4_s010d_6420
{
    float x, y, z, w;
};
struct hkCollisionInput_s010d_6420
{
    int   m_pad0;                   // +0
    int   m_pad1;                   // +4
    float m_tolerance;              // +8
};
class hkTransform_s010d_6420
{ public:
    hkVector4_s010d_6420 m_basis[3];           // +0, +0x10, +0x20
    hkVector4_s010d_6420 m_translation;        // +0x30
};
class hkTriangleShape_s010d_6420
{ public:
    char      m_pad[0xc];
    float     m_radius;             // +0xc
    hkVector4_s010d_6420 m_vertex[3];          // +0x10, +0x20, +0x30
};
class hkCdPointCollector_s010d_6420
{
public:
    virtual ~hkCdPointCollector_s010d_6420() {}
    virtual void addCdPoint(const void* point) = 0;   // slot 1
    float m_earlyOutDistance;       // +4
};
class hkCdBodyPairCollector_s010d_6420
{
public:
    virtual ~hkCdBodyPairCollector_s010d_6420() {}
    virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b) = 0;   // slot 1
    char m_earlyOut;                // +4
    const void* m_extra;            // +8
};
class hkContactPoint_s010df100
{ public:
    hkVector4_s010d_6420 m_position;           // +0
    hkVector4_s010d_6420 m_separatingNormal;   // +0x10 (w = distance)
    void setFlipped(const hkContactPoint_s010df100& other);    // 0x010cecf0
};
struct hkProcessCdPoint_s010d_6420 { hkContactPoint_s010df100 m_contact; uint32_t m_extra[4]; };  // 0x30 bytes
typedef float hkTime;
struct hkProcessCollisionInput_s010d_6420
{
    char  m_pad0[8];
    float m_tolerance;              // +8
};
struct hkProcessCollisionOutput_s010d_6420
{
    hkProcessCdPoint_s010d_6420* m_firstFreeContactPoint;  // +0
    uint32_t          m_pad0[3];                // +4
    hkContactPoint_s010df100    m_toiContact;             // +0x10
    hkProcessCdPoint_s010d_6420  m_contactPoints[256];     // +0x30
    uint32_t          m_toiProperties;          // +0x3030
    hkTime            m_toiTime;                // +0x3034
};
class hkContactMgr_s010d_6420
{
public:
    virtual void v0();                                          // +0
    virtual void v1();                                          // +4
    virtual unsigned short createContactPoint(const hkCdBody&, const hkCdBody&,
                                              const hkProcessCollisionInput_s010d_6420&,
                                              hkContactPoint_s010df100*);  // +8
    virtual void v3();                                          // +0xc
    virtual void removeContactPoint(unsigned short index);      // +0x10
};
class hkCollideTriangleUtil_s010d_6420
{
public:
    struct ClosestPointTriangleCache
    {
        float m_QQ, m_RR, m_QR, m_invTriNormal;
    };

    struct ClosestPointTriangleResult
    {
        hkVector4_s010d_6420 m_closestPoint;   // +0
        float     m_distance;       // +0x10
    };

    enum ClosestPointTriangleStatus { CPT_OK = 0 };

    static __forceinline void setupClosestPointTriangleCache(const hkVector4_s010d_6420* verts, ClosestPointTriangleCache& cache)
    { hkCollideTriangleUtil_s0110_5630::setupClosestPointTriangleCache(&(const hkVector4&)*verts, (hkCollideTriangleUtil_s0110_5630::ClosestPointTriangleCache&)cache); }
    static __forceinline ClosestPointTriangleStatus closestPointTriangle(const hkVector4_s010d_6420& point, const hkVector4_s010d_6420* verts,
                                                                       const ClosestPointTriangleCache& cache, ClosestPointTriangleResult& result)
    { return (ClosestPointTriangleStatus)hkCollideTriangleUtil_s0110_5630::closestPointTriangle((const hkVector4&)point, &(const hkVector4&)*verts,
          (const hkCollideTriangleUtil_s0110_5630::ClosestPointTriangleCache&)cache, (hkCollideTriangleUtil_s0110_5630::ClosestPointTriangleResult&)result); }
};
class hkSphereTriangleAgent : public hkCollisionAgent
{
public:
    unsigned short  m_shapeType;                // +4
    unsigned short  m_isFlipped;                // +6
    hkContactMgr_s010d_6420*   m_contactMgr;               // +8
    unsigned short  m_contactPointIndex;        // +0xc (-1 when none cached)
    char            m_pad0[2];
    hkCollideTriangleUtil_s010d_6420::ClosestPointTriangleCache m_cache;   // +0x10

    static hkCollisionAgent* createSphereTriangleAgent(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                                       const hkCollisionInput_s010d_6420& input,
                                                       hkContactMgr_s010d_6420* mgr);         // 0x010d6530
    static hkCollisionAgent* createTriangleSphereAgent(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                                       const hkCollisionInput_s010d_6420& input,
                                                       hkContactMgr_s010d_6420* mgr);         // 0x010d6680

    void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,
                          const hkProcessCollisionInput_s010d_6420& input,
                          hkProcessCollisionOutput_s010d_6420& output);                       // 0x010d66e0
    void getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB,
                          const hkCollisionInput_s010d_6420& input, hkCdPointCollector_s010d_6420& collector);   // 0x010d6a80
    static void staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                       const hkCollisionInput_s010d_6420& input,
                                       hkCdPointCollector_s010d_6420& collector);             // 0x010d6e00
    void getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB,
                         const hkCollisionInput_s010d_6420& input,
                         hkCdBodyPairCollector_s010d_6420& collector);                        // 0x010d7190
    static void staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                      const hkCollisionInput_s010d_6420& input,
                                      hkCdBodyPairCollector_s010d_6420& collector);           // 0x010d7300
};
class hkSphereBoxAgent_s010d_6420 : public hkCollisionAgent
{
public:
    virtual __forceinline void processCollision(const hkCdBody& a, const hkCdBody& b, const hkProcessCollisionInput_s010d_6420& input, hkProcessCollisionOutput_s010d_6420& output)
    { ((hkSphereBoxAgent&)*this).hkSphereBoxAgent::processCollision(a, b, (const hkProcessCollisionInput_s010d_53d0&)input, (hkProcessCollisionOutput_s010d_53d0&)output); }      // 0x010d53d0
};
class hkSymmetricSphereBoxAgent_s010d_6420 : public hkSphereBoxAgent_s010d_6420
{
public:
    void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,
                          const hkProcessCollisionInput_s010d_6420& input,
                          hkProcessCollisionOutput_s010d_6420& output);   // 0x010d6420
};
static __forceinline void hkTriXformVertex(hkVector4_s010d_6420& out, const hkVector4_s010d_6420& v,
                                           const hkTransform_s010d_6420& m)
{
    out.x = m.m_basis[0].x * v.x + (m.m_basis[1].x * v.y + m.m_basis[2].x * v.z) + m.m_translation.x;
    out.y = m.m_basis[0].y * v.x + (m.m_basis[1].y * v.y + m.m_basis[2].y * v.z) + m.m_translation.y;
    out.z = m.m_basis[0].z * v.x + (m.m_basis[1].z * v.y + m.m_basis[2].z * v.z) + m.m_translation.z;
    out.w = 0.0f;
}
static __forceinline float hkDot3(const hkVector4_s010d_6420& a, const hkVector4_s010d_6420& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static __forceinline void hkTriLocalPoint(hkVector4_s010d_6420& out, const hkVector4_s010d_6420& p,
                                          const hkTransform_s010d_6420& m)
{
    hkVector4_s010d_6420 d;
    d.x = p.x - m.m_translation.x;
    d.y = p.y - m.m_translation.y;
    d.z = p.z - m.m_translation.z;
    out.x = hkDot3(d, m.m_basis[0]);
    out.y = hkDot3(d, m.m_basis[1]);
    out.z = hkDot3(d, m.m_basis[2]);
    out.w = 0.0f;
}
struct hkSymPairCollectorLocal
{
    void*                  m_vtable;        // +0
    unsigned char          m_earlyOut;      // +4
    hkCdBodyPairCollector_s010d_6420* m_forward;       // +8
};
class hkSymmetricSphereTriangleAgent : public hkSphereTriangleAgent
{
public:
    void getPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_6420&,
                         hkCdBodyPairCollector_s010d_6420&);                       // 0x010d7470
    void getClosestPoints(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_6420&,
                          hkCdPointCollector_s010d_6420&);                         // 0x010d74f0
};
struct hkSymPointCollectorLocal_s010d_6420
{
    void*               m_vtable;       // +0
    unsigned            m_earlyOut;     // +4 (bit pattern 0x7f7fffee)
    hkCdPointCollector_s010d_6420* m_forward;      // +8
};
// ---- items of slice s010d6420 end

// ---- items of slice s010dcd40 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const char hkMonitorEndTag[] = "lt";                // 0x0143cd94: the end-of-list tag
#ifdef _WIN32
#endif
typedef float hkReal;
typedef uint16_t hkContactPointId_s010d_cd40;
typedef uint8_t hkBool;
#define HK_REAL_MAX 3.40282e+38f
class hkVector4_s010d_cd40 { public: float x, y, z, w; };
class hkTransform_s010d_cd40 { public:
    hkVector4_s010d_cd40 m_rot[3];
    hkVector4_s010d_cd40 m_trans;
    __forceinline void setMulInverseMul(const hkTransform_s010d_cd40& a, const hkTransform_s010d_cd40& b)
    { ((hkTransform_s00b6_5b10&)*this).setMulInverseMul((const hkTransform_s00b6_5b10&)a, (const hkTransform_s00b6_5b10&)b); }
};
struct hkCopy32 { unsigned int w[8]; hkCopy32& copyFrom(const hkCopy32& s); };   // 0x01101fd0: the 32-byte value copy
class hkContactPoint_s010d_cd40 { public:
    hkVector4_s010d_cd40 m_position;
    hkVector4_s010d_cd40 m_separatingNormal;   // w = distance
    void setFlipped(const hkContactPoint_s010d_cd40& other);
    __forceinline void assign(const hkContactPoint_s010d_cd40& other) { ((hkCopy32*)this)->copyFrom((const hkCopy32&)other); }
};
struct hkProcessCdPoint_s010d_cd40 { hkContactPoint_s010d_cd40 m_contact; uint32_t m_extra[4]; };   // 0x30 bytes
class hkReferencedObject_s010d_cd40 { public:
    virtual void* hkReferencedObject_deletingDtor(unsigned int flags);   // vtable slot 0 (scalar deleting destructor)
    uint16_t m_memSizeAndFlags;
    int16_t  m_referenceCount;
    hkReferencedObject_s010d_cd40() : m_referenceCount(1) {}
};
enum { HK_MEMORY_CLASS_COLLIDE = 0x1c };
#define HK_DECLARE_AGENT_ALLOCATOR \
    void* operator new(size_t n) { \
        void* p = hkMemory::s_instance->allocateChunk((int)n, HK_MEMORY_CLASS_COLLIDE); \
        ((hkReferencedObject_s010d_cd40*)p)->m_memSizeAndFlags = (uint16_t)n; return p; } \
    void operator delete(void*) {}
class hkCdVertex { public: float x, y, z; union { float w; uint32_t wBits; }; };
class hkSphere { public: hkVector4_s010d_cd40 m_pos; };                                          // 16 bytes
struct hkCollisionSpheresInfo { int m_numSpheres; hkBool m_useBuffer; };      // hkSphereRepShape::hkCollisionSpheresInfo
class hkShape_s010d_cd40 : public hkReferencedObject_s010d_cd40 { public:
    uint32_t m_userData;                       // +8
    hkShape_s010d_cd40() : m_userData(0) {}
};
extern float g_15ba104;                        // 0x015ba104: the default radius of a convex shape
class hkConvexShape_s010d_cd40 : public hkShape_s010d_cd40 { public:
    float m_radius;                            // +0xc
    hkConvexShape_s010d_cd40(float radius = g_15ba104) : m_radius(radius) {}
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
    virtual void getCollisionSpheresInfo(hkCollisionSpheresInfo& info) const;
    virtual const hkSphere* getCollisionSpheres(hkSphere* sphereBuffer) const;
    virtual void getSupportingVertex(const hkVector4_s010d_cd40& dir, hkCdVertex& supportingVertexOut) const;
    virtual void convertVertexIdsToVertices(const uint16_t* ids, int numIds, hkCdVertex* verticesOut) const;
    virtual void getFirstVertex(hkVector4_s010d_cd40& v) const;
};
struct hkConvexShapeRef { hkConvexShape_s010d_cd40* m_shape; uint32_t m_unknown; };      // 8-byte array element (stride 8 in the binary)
struct hkConvexListShape;
struct hkConvexListConvexShape : hkConvexShape_s010d_cd40 {
    hkConvexShapeRef* m_subShapesData;         // +0x10
    int m_subShapesSize;                       // +0x14
    hkConvexListConvexShape() {}
    hkConvexListConvexShape(hkConvexShapeRef* children, int count, float radius) : hkConvexShape_s010d_cd40(radius), m_subShapesData(children), m_subShapesSize(count) {}
    inline void setHull(const hkConvexListShape& list);                            // temp view used by the agents
    virtual void getCollisionSpheresInfo(hkCollisionSpheresInfo& info) const;
    virtual const hkSphere* getCollisionSpheres(hkSphere* sphereBuffer) const;
    virtual void getSupportingVertex(const hkVector4_s010d_cd40& dir, hkCdVertex& supportingVertexOut) const;
    virtual void convertVertexIdsToVertices(const uint16_t* ids, int numIds, hkCdVertex* verticesOut) const;
    virtual void getFirstVertex(hkVector4_s010d_cd40& v) const;
};
struct hkConvexListShape : hkConvexListConvexShape {
    int m_subShapesCapacity;                   // +0x18
    float m_minDistanceToUseConvexHullForGsk;  // +0x1c
};
inline void hkConvexListConvexShape::setHull(const hkConvexListShape& list)
{
    float radius = list.m_subShapesData[0].m_shape->m_radius;
    m_subShapesData = list.m_subShapesData;
    m_subShapesSize = list.m_subShapesSize;
    m_radius = radius;
}
class hkCdBody_s010e0000 { public:
    hkCdBody_s010e0000(const hkCdBody_s010e0000* parent) : m_motion(parent->m_motion), m_parent(parent) {}
    void setShape(const hkShape_s010d_cd40* shape, uint32_t key) { m_shape = shape; m_shapeKey = key; }
    const hkShape_s010d_cd40* m_shape;                    // +0
    uint32_t m_shapeKey;                       // +4
    const hkTransform_s010d_cd40* m_motion;               // +8
    const hkCdBody_s010e0000* m_parent;                  // +0xc
};
struct hkCollisionDispatcher_s010d_cd40;
struct hkCollisionInput_s010d_cd40 {
    hkCollisionDispatcher_s010d_cd40* m_dispatcher;       // +0
    uint32_t m_pad[1];                                    // +4
    hkReal m_tolerance;                                    // +8
    uint32_t m_pad2[1];                                   // +0xc
};
struct hkProcessCollisionInput_s010d_cd40 : hkCollisionInput_s010d_cd40 {};
struct hkLinearCastCollisionInput : hkCollisionInput_s010d_cd40 {
    hkVector4_s010d_cd40 m_path;                          // +0x10
    uint32_t m_pad2[4];                        // total 0x30 bytes (12 dwords copied by the symmetric agent)
};
struct hkCdPoint_s010d_cd40 { hkContactPoint_s010d_cd40 m_contact; const hkCdBody_s010e0000* m_cdBodyA; const hkCdBody_s010e0000* m_cdBodyB; };
class hkCdPointCollector_s010d_cd40 { public:
    virtual void hkCdPointCollector_v0();
    virtual void addCdPoint(const hkCdPoint_s010d_cd40& point) = 0;
    float m_earlyOutDistance;                  // +4
    hkCdPointCollector_s010d_cd40() {}
    hkCdPointCollector_s010d_cd40(float d) { m_earlyOutDistance = d; }
};
class hkCdBodyPairCollector_s010d_cd40 { public:
    virtual void hkCdBodyPairCollector_v0();
    virtual void addCdBodyPair(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b) = 0;
    hkBool m_earlyOut;                         // +4
    hkCdBodyPairCollector_s010d_cd40() { m_earlyOut = 0; }
};
struct hkProcessCollisionOutput_s010d_cd40 {
    hkProcessCdPoint_s010d_cd40* m_firstFreeContactPoint; // +0
    uint32_t m_pad0[3];
    hkContactPoint_s010d_cd40 m_toiContact;               // +0x10 (position, normal+distance)
    hkProcessCdPoint_s010d_cd40 m_contactPoints[256];     // +0x30
    uint32_t m_toiProperties;                  // +0x3030
    hkTime   m_toiTime;                        // +0x3034
    uint32_t m_pad1[2];
    uint32_t* m_potentialContacts;             // +0x3040 (0x1008 bytes copied by the backup)
};
struct hkMonitorCommand_s010d_cd40 { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_pad; };   // 12 bytes (32-bit)
struct hkMonitorCommand2 { hkMonitorCommand_s010d_cd40 m_first; const char* m_secondCommand; };               // 16 bytes (32-bit)
#define HK_TIMER_BEGIN_LIST(a, b) do { \
    void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
        hkMonitorCommand2* c_ = (hkMonitorCommand2*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_first.m_commandAndMonitor = a; c_->m_secondCommand = b; \
        { volatile uint32_t ticks = HK_READ_TICKS(); c_->m_first.m_time0 = ticks; } \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_SPLIT_LIST(name) do { \
    void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
        hkMonitorCommand_s010d_cd40* c_ = (hkMonitorCommand_s010d_cd40*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_commandAndMonitor = name; \
        { volatile uint32_t ticks = HK_READ_TICKS(); c_->m_time0 = ticks; } \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_END_LIST() HK_TIMER_SPLIT_LIST(hkMonitorEndTag)
struct hkGskCache {
    uint32_t m_pad[3];                         // 12 bytes
    void init(const hkConvexShape_s010d_cd40* shapeA, const hkConvexShape_s010d_cd40* shapeB, const hkTransform_s010d_cd40& aTb);
};
struct hkGskManifold {
    uint8_t m_numVertsA, m_numVertsB, m_numContactPoints, m_pad;
    struct ContactPoint { uint8_t m_dimA, m_dimB; hkContactPointId_s010d_cd40 m_id; uint32_t m_allVerts; } m_contactPoints[4];
    uint8_t m_padding[32];
};
class hkCollisionAgent_s010d_cd40 : public hkReferencedObject_s010d_cd40 { public:
    hkContactMgr* m_contactMgr;                // +8
    virtual void processCollision(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkProcessCollisionInput_s010d_cd40&, hkProcessCollisionOutput_s010d_cd40&);
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
    virtual void invalidateTim(hkCollisionInput_s010d_cd40& input) {}
    virtual void warpTime(hkTime oldTime, hkTime newTime, hkCollisionInput_s010d_cd40& input) {}
    virtual void cleanup();
    virtual void removePoint(hkContactPointId_s010d_cd40 id) {}
    virtual void commitPotential(hkContactPointId_s010d_cd40 id) {}
    virtual void createZombie(hkContactPointId_s010d_cd40 id) {}
};
struct hkHeightFieldAgent : hkCollisionAgent_s010d_cd40 {
    hkContactPointId_s010d_cd40* m_contactPointId_field;   // +0xc (hkArray data)
    int m_numContactPointIds_field;                        // +0x10 (hkArray size)
    uint32_t m_pad14;                                      // +0x14, object size 0x18
    hkHeightFieldAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010d_cd40& input, hkContactMgr* mgr);
    virtual void processCollision(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkProcessCollisionInput_s010d_cd40&, hkProcessCollisionOutput_s010d_cd40&);
    virtual void cleanup();
    static hkCollisionAgent_s010d_cd40* createHeightFieldBAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b,
                                                                const hkCollisionInput_s010d_cd40& input, hkContactMgr* mgr);   // 0x010dcc80
};
struct hkGskBaseAgent : hkCollisionAgent_s010d_cd40 {
    hkGskCache m_cache;                        // +0xc
    hkTime m_timeOfSeparatingNormal;           // +0x18
    hkReal m_allowedPenetration;               // +0x1c
    hkVector4_s010d_cd40 m_separatingNormal;              // +0x20  (w = -1 when invalid)
    HK_DECLARE_AGENT_ALLOCATOR
    hkGskBaseAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, hkContactMgr* mgr);
    virtual void invalidateTim(hkCollisionInput_s010d_cd40& input);
    virtual void warpTime(hkTime oldTime, hkTime newTime, hkCollisionInput_s010d_cd40& input);
    static void staticGetPenetrations(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010d_cd40& input, hkCdBodyPairCollector_s010d_cd40& c);
    static void staticGetClosestPoints(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010d_cd40& input, hkCdPointCollector_s010d_cd40& c);
    static __forceinline void staticLinearCast(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkLinearCastCollisionInput& input, hkCdPointCollector_s010d_cd40& c, hkCdPointCollector_s010d_cd40* start)
    { ns_010ebc80::hkIterativeLinearCastAgent_s010ebc80::staticLinearCast((const ns_010ebc80::hkCdBody_s010ebc80&)a, (const ns_010ebc80::hkCdBody_s010ebc80&)b, (const ns_010ebc80::hkLinearCastCollisionInput_s010ebc80&)input,
          (ns_010ebc80::hkCdPointCollector_s010ebc80&)c, (ns_010ebc80::hkCdPointCollector_s010ebc80*)start); }   // 0x010ebc80 (equiv t2)
};
struct hkGskfAgent : hkGskBaseAgent {
    hkGskManifold m_manifold;                  // +0x30
    virtual void removePoint(hkContactPointId_s010d_cd40 id);
    virtual void commitPotential(hkContactPointId_s010d_cd40 id);
    virtual void createZombie(hkContactPointId_s010d_cd40 id);
};
struct hkPredGskfAgent : hkGskfAgent {
    uint32_t m_pad2[3];                        // up to 0x80
    hkPredGskfAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, hkContactMgr* mgr);
};
class hkSymmetricAgentFlipCollector : public hkCdPointCollector_s010d_cd40 { public:            // vtable 0x014a43a4
    hkCdPointCollector_s010d_cd40& m_original;                                     // +8
    hkSymmetricAgentFlipCollector(hkCdPointCollector_s010d_cd40& c) : hkCdPointCollector_s010d_cd40(HK_REAL_MAX), m_original(c) {}
    virtual void addCdPoint(const hkCdPoint_s010d_cd40& point);
};
class hkSymmetricAgentFlipBodyCollector : public hkCdBodyPairCollector_s010d_cd40 { public:     // vtable 0x014a43b4
    hkCdBodyPairCollector_s010d_cd40& m_original;                                  // +8
    hkSymmetricAgentFlipBodyCollector(hkCdBodyPairCollector_s010d_cd40& c) : m_original(c) {}
    virtual void addCdBodyPair(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b);
};
class hkSymmetricAgentFlipCastCollector : public hkCdPointCollector_s010d_cd40 { public:        // vtable 0x014a43ac
    uint32_t m_pad[2];
    hkVector4_s010d_cd40 m_path;                                                   // +0x10
    hkCdPointCollector_s010d_cd40* m_original;                                     // +0x20
    hkSymmetricAgentFlipCastCollector(const hkVector4_s010d_cd40& path, hkCdPointCollector_s010d_cd40* c) : hkCdPointCollector_s010d_cd40(HK_REAL_MAX), m_path(path), m_original(c) {}
    virtual void addCdPoint(const hkCdPoint_s010d_cd40& point);
};
struct hkSymmetricAgentLinearCast_hkHeightFieldAgent : hkHeightFieldAgent {
    hkSymmetricAgentLinearCast_hkHeightFieldAgent(const hkCdBody_s010e0000& A, const hkCdBody_s010e0000& B, const hkCollisionInput_s010d_cd40& input, hkContactMgr* mgr)
        : hkHeightFieldAgent(B, A, input, mgr) {}
    HK_DECLARE_AGENT_ALLOCATOR
    virtual void processCollision(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkProcessCollisionInput_s010d_cd40& input, hkProcessCollisionOutput_s010d_cd40& result);
    static void __stdcall staticGetClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010d_cd40&, hkCdPointCollector_s010d_cd40&);
    static void __stdcall staticLinearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010d_cd40&, hkCdPointCollector_s010d_cd40*);
};
extern void __cdecl hkHeightFieldAgent_staticLinearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010d_cd40&, hkCdPointCollector_s010d_cd40*); // FUN_010dbd30
struct hkHeightFieldAgentCreator {
    static hkCollisionAgent_s010d_cd40* createHeightFieldAAgent(const hkCdBody_s010e0000& A, const hkCdBody_s010e0000& B, const hkCollisionInput_s010d_cd40& input, hkContactMgr* mgr);
};
class hkClosestCdPointCollector_s010d_cd40 : public hkCdPointCollector_s010d_cd40 { public:                // vtable 0x013ef52c
    uint32_t m_pad[2];
    hkContactPoint_s010d_cd40 m_hitContact;                                        // +0x10 (distance = w @ +0x2c)
    const hkCdBody_s010e0000* m_hitRootA;                                         // +0x30 (null: no hit)
    uint32_t m_pad3[3];
    hkClosestCdPointCollector_s010d_cd40() { m_hitRootA = 0; m_hitContact.m_separatingNormal.w = HK_REAL_MAX; m_earlyOutDistance = HK_REAL_MAX; }
    virtual void addCdPoint(const hkCdPoint_s010d_cd40& point);
};
struct hkConvexListHullPenetrationCollector : hkCdBodyPairCollector_s010d_cd40 {   // vtable 0x014a4abc
    hkConvexListHullPenetrationCollector() { m_earlyOut = 0; }
    virtual void addCdBodyPair(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b);
};
struct __declspec(align(16)) hkConvexListHullCastCollector : hkCdPointCollector_s010d_cd40 {            // vtable 0x014a4ac4
    hkBool m_hit;                                                       // +8
    uint32_t m_pad;
    hkContactPoint_s010d_cd40 m_contact;                                           // +0x10 (distance w @ +0x2c)
    hkConvexListHullCastCollector() { m_hit = 0; m_contact.m_separatingNormal.w = HK_REAL_MAX; m_earlyOutDistance = HK_REAL_MAX; }
    virtual void addCdPoint(const hkCdPoint_s010d_cd40& point);
};
struct hkConvexListAgent : hkPredGskfAgent {
    hkCollisionDispatcher_s010d_cd40* m_dispatcher;        // +0x80
    hkBool m_inGskMode;                         // +0x84
    uint8_t m_pad3[3];
    uint32_t m_pad4[2];                         // object size 0x90
    HK_DECLARE_AGENT_ALLOCATOR
    hkConvexListAgent(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010d_cd40& input, hkContactMgr* mgr);
    virtual void invalidateTim(hkCollisionInput_s010d_cd40& input);
    virtual void warpTime(hkTime oldTime, hkTime newTime, hkCollisionInput_s010d_cd40& input);
    virtual void cleanup();
    virtual void removePoint(hkContactPointId_s010d_cd40 id);
    virtual void commitPotential(hkContactPointId_s010d_cd40 id);
    virtual void createZombie(hkContactPointId_s010d_cd40 id);
    static hkCollisionAgent_s010d_cd40* createConvexListAgent(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010d_cd40&, hkContactMgr*);
    static hkCollisionAgent_s010d_cd40* createListConvexAgent(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010d_cd40&, hkContactMgr*);
    static void staticGetClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010d_cd40&, hkCdPointCollector_s010d_cd40&);
    static void staticGetPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010d_cd40&, hkCdBodyPairCollector_s010d_cd40&);
    static void staticLinearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010d_cd40&, hkCdPointCollector_s010d_cd40*);
};
struct hkSymmetricAgent_hkConvexListAgent : hkConvexListAgent {
    hkSymmetricAgent_hkConvexListAgent(const hkCdBody_s010e0000& A, const hkCdBody_s010e0000& B, const hkCollisionInput_s010d_cd40& input, hkContactMgr* mgr)
        : hkConvexListAgent(B, A, input, mgr) {}
    HK_DECLARE_AGENT_ALLOCATOR
    virtual void processCollision(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkProcessCollisionInput_s010d_cd40&, hkProcessCollisionOutput_s010d_cd40&);
};
extern "C" void __cdecl hkAgent1nMachine_InvalidateTim(void* track, hkCollisionInput_s010d_cd40& input) throw(...);                 // FUN_01103850
struct hkAgent1nTrack;
struct hkCollisionInput_s0110_2fc0;
class hkCollisionDispatcher_s0110_2fc0;
extern void __cdecl hkAgent1nMachine_WarpTime(hkAgent1nTrack& track, hkTime oldTime, hkTime newTime, const hkCollisionInput_s0110_2fc0& input);   // 0x01103930
extern "C" void __cdecl hkAgent1nMachine_DestroyWalker(hkAgent1nTrack* track, const hkCollisionDispatcher_s0110_2fc0* dispatcher, void* constraintOwner);   // 0x01104760
extern "C" void __cdecl FUN_0110fdd0(hkGskManifold* manifold, hkContactMgr* mgr);                         // 0x0110fdd0
extern void __cdecl hkShapeCollectionAgent_staticGetClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010d_cd40&, hkCdPointCollector_s010d_cd40&);
extern void __cdecl hkShapeCollectionAgent_staticGetPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010d_cd40&, hkCdBodyPairCollector_s010d_cd40&);
extern void __cdecl hkConvexListAgent_staticGetClosestPointsChildren(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010d_cd40&, hkCdPointCollector_s010d_cd40&);   // FUN_010dd410
extern void __cdecl hkConvexListAgent_staticLinearCastChildren(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010d_cd40&, hkCdPointCollector_s010d_cd40*); // FUN_010dd450
struct hkConvexListHullBody : hkCdBody_s010e0000 {
    hkConvexListConvexShape m_hull;
    hkConvexListHullBody(const hkCdBody_s010e0000& B) : hkCdBody_s010e0000(&B)
    {
        m_hull.setHull(*(const hkConvexListShape*)B.m_shape);
        setShape(&m_hull, B.m_shapeKey);
    }
};
// ---- items of slice s010dcd40 end

// ---- items of slice s010df100 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned long g_hkThreadMemoryTls;                                                // 0x016e4174
extern void __cdecl NoOp();   // 0x00c2e4e0: the shared no-op used for the unused function slots
extern void __cdecl hkAgentDefaultLinearCastFunc_s010d_f100();   // 0x00c2e4e0 too: the linear-cast default, which the linker folded with hkAgentDefaultFunc
class hkVector4_s010d_f100 { public: float x, y, z, w; };
class hkQuaternionOps { public: void setMul(const hkQuaternionOps& a, const hkQuaternionOps& b); };   // 0x01082210
class hkQuaternion_s010d_f100 { public:
    hkVector4_s010d_f100 m_vec;
    __forceinline void setMul(const hkQuaternion_s010d_f100& a, const hkQuaternion_s010d_f100& b)
    { ((hkQuaternionOps&)*this).setMul((const hkQuaternionOps&)a, (const hkQuaternionOps&)b); }
};
class hkTransform_s010d_f100 { public:
    hkVector4_s010d_f100 m_rot[3];                                                      // rows
    hkVector4_s010d_f100 m_trans;
    __forceinline void setMul(const hkTransform_s010d_f100& a, const hkTransform_s010d_f100& b)
    { ((hkTransform_s00b6_5b10&)*this).setMul((const hkTransform_s00b6_5b10&)a, (const hkTransform_s00b6_5b10&)b); }
};
class hkContactPoint_s010d_f100 { public:
    hkVector4_s010d_f100 m_position;
    hkVector4_s010d_f100 m_separatingNormal;                                            // w = distance
    void setFlipped(const hkContactPoint_s010d_f100& other);
};
struct hkProcessCdPoint_s010d_f100 { hkContactPoint_s010d_f100 m_contact; uint32_t m_extra[4]; };  // 0x30 bytes
class __declspec(align(16)) hkMotionState { public:
    hkTransform_s010d_f100 m_transform;                                                 // +0
    hkVector4_s010d_f100 m_centerOfMass0;                                               // +0x40
    hkVector4_s010d_f100 m_centerOfMass1;                                               // +0x50
    hkQuaternion_s010d_f100 m_rotation0;                                                // +0x60
    hkQuaternion_s010d_f100 m_rotation1;                                                // +0x70
    hkVector4_s010d_f100 m_centerOfMassLocal;                                           // +0x80
    uint32_t m_misc[7];                                                      // +0x90 .. 0xab (deltaAngle, objectRadius, ...)
    uint16_t m_h0;                                                           // +0xac
    uint16_t m_h1;                                                           // +0xae
    hkMotionState& operator=(const hkMotionState& other);                    // 0x010df5d0 (member-wise copy)
};
class hkReferencedObject_s010d_f100 { public:
    virtual void* hkReferencedObject_deletingDtor(unsigned int flags);       // slot 0
    uint16_t m_memSizeAndFlags;
    int16_t  m_referenceCount;
};
#define HK_DECLARE_AGENT_ALLOCATOR_s010d_f100(SIZE) \
    void* operator new(size_t n) { \
        void* p = hkMemory::s_instance->allocateChunk((int)n, HK_MEMORY_CLASS_COLLIDE); \
        ((hkReferencedObject_s010d_f100*)p)->m_memSizeAndFlags = (uint16_t)n; return p; } \
    void operator delete(void*) {}
enum { HK_SHAPE_PHANTOM_CALLBACK = 0x1a };
class hkCdBody_s010df100;
struct hkCollisionInput_s010df100;
class hkShape_s010d_f100 : public hkReferencedObject_s010d_f100 { public:
    uint32_t m_userData;                                                     // +8
    virtual void sh1();
    virtual int getType() const;                                             // slot 2 (+8)
};
struct hkPhantomCallbackShape : hkShape_s010d_f100 {
virtual void sh3();
virtual void sh4();
virtual void sh5();
virtual void sh6();
    virtual void phantomEnterEvent(const hkCdBody_s010df100* a, const hkCdBody_s010df100* b, const hkCollisionInput_s010df100* input);   // slot 7 (+0x1c)
    virtual void phantomLeaveEvent(const hkCdBody_s010df100* a, const hkCdBody_s010df100* b);                                  // slot 8 (+0x20)
};
struct hkTransformShape : hkShape_s010d_f100 {
    hkShape_s010d_f100* m_childShape;                                                   // +0xc
    hkQuaternion_s010d_f100 m_rotation;                                                 // +0x10
    hkTransform_s010d_f100 m_transform;                                                 // +0x20
};
class hkCdBody_s010df100 { public:
    const hkShape_s010d_f100* m_shape;                    // +0
    uint32_t m_shapeKey;                       // +4
    const hkMotionState* m_motion;             // +8
    const hkCdBody_s010df100* m_parent;                  // +0xc
};
class hkCollisionDispatcher_s010d_f100;
struct hkCollisionInput_s010df100 {
    hkCollisionDispatcher_s010d_f100* m_dispatcher;       // +0
    uint32_t m_pad[2];
    hkBool m_createPredictiveAgents;           // +0xc (selects the predictive agent type table)
    uint8_t m_pad2[3];
};
struct hkProcessCollisionInput_s010df100 : hkCollisionInput_s010df100 {};
struct hkLinearCastCollisionInput_s010d_f100 : hkCollisionInput_s010df100 {
    hkVector4_s010d_f100 m_path;                          // +0x10
    uint32_t m_pad3[4];                        // total 0x30 bytes
};
struct hkCdPoint_s010d_f100 { hkContactPoint_s010d_f100 m_contact; const hkCdBody_s010df100* m_cdBodyA; const hkCdBody_s010df100* m_cdBodyB; };
class hkCdPointCollector_s010df100 { public:
    virtual void v0();
    virtual void addCdPoint(const hkCdPoint_s010d_f100& point) = 0;
    float m_earlyOutDistance;                  // +4
    hkCdPointCollector_s010df100() {}
    hkCdPointCollector_s010df100(float d) { m_earlyOutDistance = d; }
};
class hkCdBodyPairCollector_s010df100 { public:
    virtual void v0();
    virtual void addCdBodyPair(const hkCdBody_s010df100& a, const hkCdBody_s010df100& b);       // slot 1 (+4)
    hkBool m_earlyOut;                         // +4
};
struct hkProcessCollisionOutput_s010d_f100 {
    hkProcessCdPoint_s010d_f100* m_firstFreeContactPoint; // +0
    uint32_t m_pad0[3];
    hkContactPoint_s010d_f100 m_toiContact;               // +0x10
    hkProcessCdPoint_s010d_f100 m_contactPoints[256];     // +0x30
    uint32_t m_toiProperties;                  // +0x3030
    hkTime   m_toiTime;                        // +0x3034
};
class hkCollisionAgent_s010d_f100 : public hkReferencedObject_s010d_f100 { public:
    hkContactMgr* m_contactMgr;                // +8
    hkCollisionAgent_s010d_f100() {}
    hkCollisionAgent_s010d_f100(hkContactMgr* mgr) { m_contactMgr = mgr; m_referenceCount = 1; }
    virtual void ag1();
    virtual void getPenetrations(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&, hkCdBodyPairCollector_s010df100&);   // +8
    virtual void getClosestPoints(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&, hkCdPointCollector_s010df100&);     // +0xc
    virtual void linearCast(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkLinearCastCollisionInput_s010d_f100&, hkCdPointCollector_s010df100&, hkCdPointCollector_s010df100*);  // +0x10
    virtual void processCollision(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkProcessCollisionInput_s010df100&, hkProcessCollisionOutput_s010d_f100&);  // +0x14
    virtual void cleanup();                                                                                            // +0x18
    virtual void updateShapeCollectionFilter(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&);               // +0x1c
};
typedef hkCollisionAgent_s010d_f100* (__cdecl *hkAgentCreateFunc_s010d_f100)(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&, hkContactMgr*);
typedef void (__cdecl *hkAgentGetPenetrationsFunc_s010d_f100)(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&, hkCdBodyPairCollector_s010df100&);
typedef void (__cdecl *hkAgentGetClosestPointsFunc_s010d_f100)(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&, hkCdPointCollector_s010df100&);
typedef void (__cdecl *hkAgentLinearCastFunc_s010d_f100)(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkLinearCastCollisionInput_s010d_f100&, hkCdPointCollector_s010df100&, hkCdPointCollector_s010df100*);
struct hkAgentFuncs_s010d_f100 {                          // hkCollisionDispatcher::AgentFuncs (0x14 bytes in the 32-bit binary)
    hkAgentCreateFunc_s010d_f100 m_createFunc;            // +0
    hkAgentGetPenetrationsFunc_s010d_f100 m_getPenetrationsFunc;   // +4
    hkAgentGetClosestPointsFunc_s010d_f100 m_getClosestPointFunc;  // +8
    hkAgentLinearCastFunc_s010d_f100 m_linearCastFunc;    // +0xc
    hkBool m_isFlipped;                        // +0x10
    hkBool m_isPredictive;                     // +0x11
};
class hkCollisionDispatcher_s010d_f100 { public:
    uint8_t m_pad0[0x190];                     // (32-bit layout)
    uint8_t m_agent2Types[32][32];             // +0x190: [typeA][typeB] -> agent index (non predictive)
    uint8_t m_agent2TypesPredictive[32][32];   // +0x590
    hkAgentFuncs_s010d_f100 m_agent2Func[1];              // +0x990, stride 0x14 in the binary
    void registerCollisionAgent(hkAgentFuncs_s010d_f100& funcs, int typeA, int typeB);   // 0x010cd3e0
};
struct hkMonitorCommand_s010d_f100 { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_pad; };   // 12 bytes (32-bit)
#define HK_TIMER_COMMAND(name) do { \
    void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
        hkMonitorCommand_s010d_f100* c_ = (hkMonitorCommand_s010d_f100*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_commandAndMonitor = name; \
        { volatile uint32_t ticks = HK_READ_TICKS(); c_->m_time0 = ticks; } \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_BEGIN(name) HK_TIMER_COMMAND(name)
#define HK_TIMER_END()       HK_TIMER_COMMAND(hkMonitorTimerEndTag)
class hkSymmetricAgentFlipCastCollector_s010d_f100 : public hkCdPointCollector_s010df100 { public:        // vtable 0x014a43ac
    uint32_t m_pad[2];
    hkVector4_s010d_f100 m_path;                                                   // +0x10
    hkCdPointCollector_s010df100* m_original;                                     // +0x20
    hkSymmetricAgentFlipCastCollector_s010d_f100(const hkVector4_s010d_f100& path, hkCdPointCollector_s010df100* c) : hkCdPointCollector_s010df100(HK_REAL_MAX), m_path(path), m_original(c) {}
    virtual void addCdPoint(const hkCdPoint_s010d_f100& point);
};
struct hkReferencedObjectWithArray : hkReferencedObject_s010d_f100 {
    uint32_t m_pad8;                           // +8
    uint32_t* m_data;                          // +0xc   hkArray: data (4 byte elements)
    int m_size;                                // +0x10
    int m_capacityAndFlags;                    // +0x14  (bit 31: do not deallocate)
    hkReferencedObjectWithArray* destroy(unsigned flags);
};
struct hkListAgent : hkCollisionAgent_s010d_f100 {
    hkCollisionAgent_s010d_f100** m_agentsData;   // +0xc   hkArray of one agent per child shape
    int m_agentsSize;                          // +0x10
    int m_agentsCapacityAndFlags;              // +0x14
    uint32_t m_pad[4];                         // object size 0x28
    hkListAgent(const hkCdBody_s010df100& a, const hkCdBody_s010df100& b, const hkCollisionInput_s010df100& input, hkContactMgr* mgr);   // FUN_010dedf0
    virtual void linearCast(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkLinearCastCollisionInput_s010d_f100&, hkCdPointCollector_s010df100&, hkCdPointCollector_s010df100*);
    virtual void getPenetrations(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&, hkCdBodyPairCollector_s010df100&);
    virtual void getClosestPoints(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&, hkCdPointCollector_s010df100&);
    virtual void processCollision(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkProcessCollisionInput_s010df100&, hkProcessCollisionOutput_s010d_f100&);
    virtual void cleanup();
    virtual void updateShapeCollectionFilter(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&);
    virtual void invalidateTim(hkCollisionInput_s010df100&);                        // +0x20
    virtual void warpTime(hkTime timeFrom, hkTime timeTo, hkCollisionInput_s010df100&);  // +0x24
    void getPenetrationsDefault(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkCollisionInput_s010df100& input, void* userData);
    void getClosestPointsDefault(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkCollisionInput_s010df100& input, void* userData);
};
struct hkSymmetricAgent_hkListAgent : hkListAgent {
    hkSymmetricAgent_hkListAgent(const hkCdBody_s010df100& A, const hkCdBody_s010df100& B, const hkCollisionInput_s010df100& input, hkContactMgr* mgr)
        : hkListAgent(B, A, input, mgr) {}
    HK_DECLARE_AGENT_ALLOCATOR_s010d_f100(0x28)
    virtual void linearCast(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkLinearCastCollisionInput_s010d_f100& input, hkCdPointCollector_s010df100& collector, hkCdPointCollector_s010df100* startCollector);
    static hkCollisionAgent_s010d_f100* createListBAgent(const hkCdBody_s010df100& A, const hkCdBody_s010df100& B, const hkCollisionInput_s010df100& input, hkContactMgr* mgr);
};
static inline const hkCdBody_s010df100* hkCdBody_getRoot(const hkCdBody_s010df100* b)
{
    while (b->m_parent) b = b->m_parent;
    return b;
}
struct hkPhantomAgent : hkCollisionAgent_s010d_f100 {            // 0x24 bytes
    const hkCdBody_s010df100* m_rootA;                           // +0xc
    const hkCdBody_s010df100* m_rootB;                           // +0x10
    hkPhantomCallbackShape* m_phantomShapeA;           // +0x14
    hkPhantomCallbackShape* m_phantomShapeB;           // +0x18
    int m_shapeTypeA;                                  // +0x1c
    int m_shapeTypeB;                                  // +0x20
    HK_DECLARE_AGENT_ALLOCATOR_s010d_f100(0x24)
    hkPhantomAgent(const hkCdBody_s010df100& A, const hkCdBody_s010df100& B, hkContactMgr* mgr);
    virtual void getPenetrations(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&, hkCdBodyPairCollector_s010df100&);
    virtual void cleanup();
    static void __cdecl staticGetPenetrations(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&, hkCdBodyPairCollector_s010df100&);
    static hkCollisionAgent_s010d_f100* __cdecl createPhantomAgent(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&, hkContactMgr*);
    static void __cdecl registerAgent(hkCollisionDispatcher_s010d_f100* dispatcher);
};
struct hkTransformAgent : hkCollisionAgent_s010d_f100 {           // 0x10 bytes
    hkCollisionAgent_s010d_f100* m_childAgent;                    // +0xc
    HK_DECLARE_AGENT_ALLOCATOR_s010d_f100(0x10)
    virtual void getPenetrations(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&, hkCdBodyPairCollector_s010df100&);
    virtual void getClosestPoints(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&, hkCdPointCollector_s010df100&);
    virtual void linearCast(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkLinearCastCollisionInput_s010d_f100&, hkCdPointCollector_s010df100&, hkCdPointCollector_s010df100*);
    virtual void processCollision(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkProcessCollisionInput_s010df100&, hkProcessCollisionOutput_s010d_f100&);
    virtual void cleanup();
    virtual void updateShapeCollectionFilter(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&);
    // The child body of a transform shape: made from its parent and the composed motion, then given the child shape.
    struct hkChildCdBody : hkCdBody_s010df100 {
        hkChildCdBody(const hkCdBody_s010df100* parent, const hkMotionState* motion) { m_parent = parent; m_motion = motion; m_shapeKey = m_parent->m_shapeKey; }
        void setShape(const hkShape_s010d_f100* shape) { m_shape = shape; }
    };
    __forceinline hkTransformAgent(const hkCdBody_s010df100& transformBody, const hkCdBody_s010df100& otherBody, const hkCollisionInput_s010df100& input, hkContactMgr* mgr)
        : hkCollisionAgent_s010d_f100(mgr)
    {
        const hkTransformShape* shape = (const hkTransformShape*)transformBody.m_shape;
        const hkShape_s010d_f100* child = shape->m_childShape;
        hkMotionState tmpMotion;
        tmpMotion = *transformBody.m_motion;
        tmpMotion.m_transform.setMul(transformBody.m_motion->m_transform, shape->m_transform);
        hkChildCdBody copyBodyA(&transformBody, &tmpMotion);
        copyBodyA.setShape(child);
        hkCollisionDispatcher_s010d_f100* dispatcher = input.m_dispatcher;
        int typeA = copyBodyA.m_shape->getType();
        int typeB = otherBody.m_shape->getType();
        const uint8_t (*table)[32] = input.m_createPredictiveAgents ? dispatcher->m_agent2TypesPredictive : dispatcher->m_agent2Types;
        uint8_t agentType = table[typeA][typeB];
        hkAgentCreateFunc_s010d_f100 createFunc = dispatcher->m_agent2Func[agentType].m_createFunc;
        m_childAgent = createFunc(copyBodyA, otherBody, input, mgr);
    }
    static hkTransformAgent* __cdecl createTransformAAgent(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&, hkContactMgr*);
    static void __cdecl staticLinearCast(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkLinearCastCollisionInput_s010d_f100&, hkCdPointCollector_s010df100&, hkCdPointCollector_s010df100*);
    static void __cdecl staticGetClosestPoints(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&, hkCdPointCollector_s010df100&);
    static void __cdecl staticGetPenetrations(const hkCdBody_s010df100&, const hkCdBody_s010df100&, const hkCollisionInput_s010df100&, hkCdBodyPairCollector_s010df100&);
};
// The body of the child of a transform shape: it takes its parent and the composed motion, then the child shape and key.
struct hkTransformedChildBody : hkCdBody_s010df100 {
    hkTransformedChildBody(const hkCdBody_s010df100* parent, const hkMotionState* motion) { m_parent = parent; m_motion = motion; }
    const hkCdBody_s010df100* getParent() const { return m_parent; }
    void setShape(const hkShape_s010d_f100* shape, uint32_t key) { m_shapeKey = key; m_shape = shape; }
};
// ---- items of slice s010df100 end

// ---- items of slice s010d18c0_b begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef short hkInt16;
class hkBool_s010d_18c0__b
{
public:
	hkBool_s010d_18c0__b(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
private:
	char m_bool;
};
enum
{
	HK_MEMORY_CLASS_ARRAY = 0x14,
	HK_MEMORY_CLASS_COLLIDE_s010d_18c0__b = 0x1c,
	HK_MEMORY_CLASS_CDINFO = 0x1e
};
#define HK_ALIGN16 __declspec(align(16))
class hkRotation_s010d_18c0__b;
struct HK_ALIGN16 hkVector4_s010d_18c0__b
{
	float x, y, z, w;
	void setRotatedInverseDir(const hkRotation_s010d_18c0__b& a, const hkVector4_s010d_18c0__b& b);     // 0x01081440 (this = transpose(a) * b)
};
class hkAabb_s010d_18c0__b { public: hkVector4_s010d_18c0__b m_min; hkVector4_s010d_18c0__b m_max; };
class hkRotation_s010d_18c0__b { public: hkVector4_s010d_18c0__b m_col[3]; };
class hkTransform_s010d_18c0__b
{ public:
	hkVector4_s010d_18c0__b m_rot[3];
	hkVector4_s010d_18c0__b m_trans;
	void setMulInverseMul(const hkTransform_s010d_18c0__b& a, const hkTransform_s010d_18c0__b& b);      // 0x010810F0 (this = inverse(a) * b)
};
class hkReferencedObject_s010d_18c0__b
{
public:
	virtual ~hkReferencedObject_s010d_18c0__b() {}                                     // 0
	virtual void calcStatistics(class hkStatisticsCollector* c) const {} // 1 (0x0052E650 is the empty default)

	// HK_DECLARE_CLASS_ALLOCATOR: chunk allocation, size stored in m_memSizeAndFlags.
	static void* operator new(size_t nbytes)
	{
		void* p = hkMemory::s_instance->allocateChunk((int)nbytes, HK_MEMORY_CLASS_COLLIDE_s010d_18c0__b);
		((hkReferencedObject_s010d_18c0__b*)p)->m_memSizeAndFlags = (unsigned short)nbytes;
		return p;
	}
	static void operator delete(void* p)
	{
		hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject_s010d_18c0__b*)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_COLLIDE_s010d_18c0__b);
	}
	static void* operator new(size_t, void* p) { return p; }
	static void operator delete(void*, void*) {}

	// memSize == 0 means "not heap owned": never reference counted.
	void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
	void removeReference()
	{
		if (m_memSizeAndFlags != 0)
		{
			m_referenceCount = (hkInt16)(m_referenceCount - 1);
			if (m_referenceCount == 0)
				delete this;
		}
	}

	unsigned short m_memSizeAndFlags;  // 0x04
	hkInt16 m_referenceCount;   // 0x06

protected:
	hkReferencedObject_s010d_18c0__b() : m_referenceCount(1) {}
};
class hkStatisticsCollector
{ public:
	virtual void s0();
	virtual void beginObject(const char* name, int mode, const void* obj);                                     // +4
	virtual void addArray(const char* name, int elemSize, const void* ptr, int usedBytes, int allocBytes);    // +8
	virtual void addReferencedObject(const char* name, int mode, const void* obj);                             // +0xc
	virtual void s4();
	virtual void s5();
	virtual void endObject();                                                                                  // +0x18
};
class hkCdBody_s010d_18c0__b;
struct hkShapeRayCastInput
{
	hkVector4_s010d_18c0__b m_from;                          // +0
	hkVector4_s010d_18c0__b m_to;                            // +0x10
	uint32_t m_filterInfo;                     // +0x20
	const void* m_rayShapeCollectionFilter;    // +0x24 (hkRayShapeCollectionFilter*)
	uint32_t m_pad[2];                         // size 0x30
};
struct hkShapeRayCastOutput
{
	hkVector4_s010d_18c0__b m_normal;                        // +0
	uint32_t m_shapeKey;                       // +0x10
	float m_hitFraction;                       // +0x14
	uint32_t m_pad[2];                         // size 0x20
};
class hkRayHitCollector
{ public:
	virtual void addRayHit(const hkCdBody_s010d_18c0__b& cdBody, const hkShapeRayCastOutput& hitInfo) = 0;   // 0
	virtual ~hkRayHitCollector() {}                                                              // 1
	float m_earlyOutHitFraction;               // +4
};
class hkShape_s010d_18c0__b : public hkReferencedObject_s010d_18c0__b { public:
	int m_userData;                            // +8
	virtual int getType() const = 0;                                                                   // 2
	virtual void getAabb(const hkTransform_s010d_18c0__b& localToWorld, float tolerance, hkAabb_s010d_18c0__b& out) const = 0;    // 3 (+0xc)
	virtual float getMaximumProjection(const hkVector4_s010d_18c0__b& direction) const = 0;                         // 4 (0x010c3510 is hkShape's)
	virtual hkBool_s010d_18c0__b castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const = 0; // 5 (+0x14)
	virtual void castRayWithCollector(const hkShapeRayCastInput& input, const hkCdBody_s010d_18c0__b& cdBody,
	                                  hkRayHitCollector& collector) const = 0;                        // 6 (+0x18)
protected:
	hkShape_s010d_18c0__b() : m_userData(0) {}
};
class hkCdBody_s010d_18c0__b
{ public:
	const hkShape_s010d_18c0__b* m_shape;                    // +0
	uint32_t m_shapeKey;                       // +4
	const void* m_motion;                      // +8 (hkMotionState*)
	const hkCdBody_s010d_18c0__b* m_parent;                  // +0xc
};
typedef uint16_t hkContactPointId_s010d_18c0__b;
class hkContactPoint_s010d_18c0__b
{
public:
    hkVector4_s010d_18c0__b m_position;                          // +0x00
    hkVector4_s010d_18c0__b m_separatingNormal;                  // +0x10 (w = distance)
    void setFlipped(const hkContactPoint_s010d_18c0__b& other);  // 0x010cecf0
};
struct hkProcessCdPoint_s010d_18c0__b { hkContactPoint_s010d_18c0__b m_contact; uint32_t m_extra[4]; };   // 0x30 bytes
struct hkContactMgr_s010d_18c0__b
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void removePoint(hkContactPointId_s010d_18c0__b id);   // slot 4 (+0x10)
};
class hkCollisionDispatcher_s010d_18c0__b;
struct hkCollisionInput_s010d_18c0__b
{
    hkCollisionDispatcher_s010d_18c0__b* m_dispatcher;           // +0
    uint32_t m_pad[3];
};
struct hkProcessCollisionInput_s010d_18c0__b : hkCollisionInput_s010d_18c0__b {};
struct hkCdPointCollector_s010d_18c0__b
{
    void* m_vftable;                               // +0
    float m_earlyOutDistance;                      // +4
};
struct hkCdBodyPairCollector_s010d_18c0__b
{
    void* m_vftable;                               // +0
    char  m_earlyOut;                              // +4
};
struct hkProcessCollisionOutput_s010d_18c0__b
{
    hkProcessCdPoint_s010d_18c0__b* m_firstFreeContactPoint;     // +0x0000
    uint32_t m_pad0[3];
    hkContactPoint_s010d_18c0__b m_toiContact;                   // +0x0010
    hkProcessCdPoint_s010d_18c0__b m_contactPoints[256];         // +0x0030
    uint32_t m_toiProperties;                      // +0x3030
    float m_toiTime;                               // +0x3034
};
struct hkSymmetricAgentFlipCollector_s010d_18c0__b : hkCdPointCollector_s010d_18c0__b
{
    hkCdPointCollector_s010d_18c0__b* m_original;                // +8
};
struct hkSymmetricAgentFlipBodyCollector_s010d_18c0__b : hkCdBodyPairCollector_s010d_18c0__b
{
    hkCdBodyPairCollector_s010d_18c0__b* m_original;             // +8
};
class hkCollisionAgent_s010d_18c0__b : public hkReferencedObject_s010d_18c0__b
{
public:
    hkContactMgr_s010d_18c0__b* m_contactMgr;                    // +8
    virtual void getPenetrations(const hkCdBody_s010d_18c0__b&, const hkCdBody_s010d_18c0__b&, const hkCollisionInput_s010d_18c0__b&, hkCdBodyPairCollector_s010d_18c0__b&);
    virtual void getClosestPoints(const hkCdBody_s010d_18c0__b&, const hkCdBody_s010d_18c0__b&, const hkCollisionInput_s010d_18c0__b&, hkCdPointCollector_s010d_18c0__b&);
    virtual void processCollision(const hkCdBody_s010d_18c0__b&, const hkCdBody_s010d_18c0__b&, const hkProcessCollisionInput_s010d_18c0__b&, hkProcessCollisionOutput_s010d_18c0__b&);
};
class hkConvexShape_s010d_18c0__b : public hkShape_s010d_18c0__b { public: float m_radius; };
class hkTriangleShape_s010d_18c0__b : public hkConvexShape_s010d_18c0__b { public: hkVector4_s010d_18c0__b m_vertices[3]; };
struct hkCollideTriangleUtil_s010d_18c0__b
{
    struct PointTriangleDistanceCache { float m_data[5]; };   // fills the agent's +0x14 slot
    static __forceinline void setupPointTriangleDistanceCache(const hkVector4_s010d_18c0__b* triangle, PointTriangleDistanceCache& cache)
    { hkCollideTriangleUtil_s0110_5630::setupPointTriangleDistanceCache(&(const hkVector4&)*triangle, (hkCollideTriangleUtil_s0110_5630::PointTriangleDistanceCache&)cache); }
};
// the three bodies are in hkMultiSphereTriangleAgent.cpp
class hkCdBody_s010d_0920;
struct hkCollisionInput_s010d_0920;
class hkCdPointCollector_s010d_0920;
class hkMultiSphereTriangleAgent_s010d_0920
{
public:
    virtual void getClosestPoints(const hkCdBody_s010d_0920&, const hkCdBody_s010d_0920&, const hkCollisionInput_s010d_0920&, hkCdPointCollector_s010d_0920&);
};
class hkCdBody_s010d_18c0;
struct hkCollisionInput_s010d_18c0;
class hkCdBodyPairCollector_s010d_18c0;
class hkMultiSphereTriangleAgent_s010d_18c0
{
public:
    virtual void getPenetrations(const hkCdBody_s010d_18c0&, const hkCdBody_s010d_18c0&, const hkCollisionInput_s010d_18c0&, hkCdBodyPairCollector_s010d_18c0&);
};
class hkMultiSphereTriangleAgent_s010d_18c0__b
{
public:
    __forceinline void getPenetrations(const hkCdBody_s010d_18c0__b& a, const hkCdBody_s010d_18c0__b& b, const hkCollisionInput_s010d_18c0__b& input, hkCdBodyPairCollector_s010d_18c0__b& output)
    { ((hkMultiSphereTriangleAgent_s010d_18c0&)*this).hkMultiSphereTriangleAgent_s010d_18c0::getPenetrations((const hkCdBody_s010d_18c0&)a, (const hkCdBody_s010d_18c0&)b, (const hkCollisionInput_s010d_18c0&)input, (hkCdBodyPairCollector_s010d_18c0&)output); }
    __forceinline void getClosestPoints(const hkCdBody_s010d_18c0__b& a, const hkCdBody_s010d_18c0__b& b, const hkCollisionInput_s010d_18c0__b& input, hkCdPointCollector_s010d_18c0__b& output)
    { ((hkMultiSphereTriangleAgent_s010d_0920&)*this).hkMultiSphereTriangleAgent_s010d_0920::getClosestPoints((const hkCdBody_s010d_0920&)a, (const hkCdBody_s010d_0920&)b, (const hkCollisionInput_s010d_0920&)input, (hkCdPointCollector_s010d_0920&)output); }
    void processCollision(const hkCdBody_s010d_18c0__b&, const hkCdBody_s010d_18c0__b&, const hkProcessCollisionInput_s010d_18c0__b&, hkProcessCollisionOutput_s010d_18c0__b&);  // 0x010d0130 (hkMultiSphereTriangleAgent::processCollision)
};
class hkSymmetricAgent_hkMultiSphereTriangleAgent : public hkMultiSphereTriangleAgent_s010d_18c0__b
{
public:
    void getPenetrations(const hkCdBody_s010d_18c0__b& bodyA, const hkCdBody_s010d_18c0__b& bodyB, const hkCollisionInput_s010d_18c0__b& input, hkCdBodyPairCollector_s010d_18c0__b& collector);
    void getClosestPoints(const hkCdBody_s010d_18c0__b& bodyA, const hkCdBody_s010d_18c0__b& bodyB, const hkCollisionInput_s010d_18c0__b& input, hkCdPointCollector_s010d_18c0__b& collector);
    void processCollision(const hkCdBody_s010d_18c0__b& bodyA, const hkCdBody_s010d_18c0__b& bodyB, const hkProcessCollisionInput_s010d_18c0__b& input, hkProcessCollisionOutput_s010d_18c0__b& result);
};
class hkCapsuleTriangleAgent_s010d_18c0__b : public hkCollisionAgent_s010d_18c0__b
{
public:
    hkContactPointId_s010d_18c0__b m_contactPointId[3];          // +0x0c
    char             m_pad[2];                     // +0x12
    hkCollideTriangleUtil_s010d_18c0__b::PointTriangleDistanceCache m_triangleCache;   // +0x14

    hkCapsuleTriangleAgent_s010d_18c0__b(const hkCdBody_s010d_18c0__b& bodyA, const hkCdBody_s010d_18c0__b& bodyB, const hkCollisionInput_s010d_18c0__b& input, hkContactMgr_s010d_18c0__b* mgr)
    {
        m_contactPointId[0] = 0xffff;
        m_contactPointId[1] = 0xffff;
        m_contactPointId[2] = 0xffff;
        m_contactMgr = mgr;
        hkCollideTriangleUtil_s010d_18c0__b::setupPointTriangleDistanceCache(
            static_cast<const hkTriangleShape_s010d_18c0__b*>(bodyB.m_shape)->m_vertices, m_triangleCache);
    }

    static hkCollisionAgent_s010d_18c0__b* createCapsuleTriangleAgent(const hkCdBody_s010d_18c0__b& bodyA, const hkCdBody_s010d_18c0__b& bodyB,
                                                        const hkCollisionInput_s010d_18c0__b& input, hkContactMgr_s010d_18c0__b* mgr);
    static hkCollisionAgent_s010d_18c0__b* createTriangleCapsuleAgent(const hkCdBody_s010d_18c0__b& bodyA, const hkCdBody_s010d_18c0__b& bodyB,
                                                        const hkCollisionInput_s010d_18c0__b& input, hkContactMgr_s010d_18c0__b* mgr);
    void cleanup();
};
class hkTriangleCapsuleAgent : public hkCapsuleTriangleAgent_s010d_18c0__b
{
public:
    hkTriangleCapsuleAgent(const hkCdBody_s010d_18c0__b& bodyA, const hkCdBody_s010d_18c0__b& bodyB, const hkCollisionInput_s010d_18c0__b& input, hkContactMgr_s010d_18c0__b* mgr)
        : hkCapsuleTriangleAgent_s010d_18c0__b(bodyB, bodyA, input, mgr) {}
};
// ---- items of slice s010d18c0_b end

// ---- items of slice s010d7570 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define HK_CALL __cdecl
class hkBool_s010d_7570
{
public:
	hkBool_s010d_7570(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
private:
	char m_bool;
};
static inline void* hkTlsGet(unsigned long i) { return TlsGetValue(i); }
static inline void hkTlsSet(unsigned long i, void* v) { TlsSetValue(i, v); }
struct hkMonitorCommand_s010d_7570 { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_pad; };   // 12 bytes (32-bit)
#define HK_TIMER_COMMAND_s010d_7570(name) do { \
	void* hkEnd_ = hkTlsGet(g_hkMonitorStreamEndTls); \
	if (hkTlsGet(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
		hkMonitorCommand_s010d_7570* c_ = (hkMonitorCommand_s010d_7570*)hkTlsGet(g_hkMonitorStreamCurrentTls); \
		c_->m_commandAndMonitor = name; \
		{ volatile uint32_t ticks = HK_READ_TICKS(); c_->m_time0 = ticks; } \
		hkTlsSet(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_BEGIN_s010d_7570(name) HK_TIMER_COMMAND_s010d_7570(name)
#define HK_TIMER_END_s010d_7570()       HK_TIMER_COMMAND_s010d_7570(hkMonitorTimerEndTag)
class hkRotation_s010d_7570;
struct HK_ALIGN16 hkVector4_s010d_7570
{
	float x, y, z, w;
	void setRotatedInverseDir(const hkRotation_s010d_7570& a, const hkVector4_s010d_7570& b);     // 0x01081440 (this = transpose(a) * b)
};
class hkAabb_s010d_7570 { public: hkVector4_s010d_7570 m_min; hkVector4_s010d_7570 m_max; };
class hkRotation_s010d_7570 { public: hkVector4_s010d_7570 m_col[3]; };
class hkTransform_s010d_7570
{ public:
	hkVector4_s010d_7570 m_rot[3];
	hkVector4_s010d_7570 m_trans;
	void setMulInverseMul(const hkTransform_s010d_7570& a, const hkTransform_s010d_7570& b);      // 0x010810F0 (this = inverse(a) * b)
};
class hkReferencedObject_s010d_7570
{
public:
	virtual ~hkReferencedObject_s010d_7570() {}                                     // 0
	virtual void calcStatistics(class hkStatisticsCollector* c) const {} // 1 (0x0052E650 is the empty default)

	// HK_DECLARE_CLASS_ALLOCATOR: chunk allocation, size stored in m_memSizeAndFlags.
	static void* operator new(size_t nbytes)
	{
		void* p = hkMemory::s_instance->allocateChunk((int)nbytes, HK_MEMORY_CLASS_COLLIDE);
		((hkReferencedObject_s010d_7570*)p)->m_memSizeAndFlags = (unsigned short)nbytes;
		return p;
	}
	static void operator delete(void* p)
	{
		hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject_s010d_7570*)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_COLLIDE);
	}
	static void* operator new(size_t, void* p) { return p; }
	static void operator delete(void*, void*) {}

	// memSize == 0 means "not heap owned": never reference counted.
	void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
	void removeReference()
	{
		if (m_memSizeAndFlags != 0)
		{
			m_referenceCount = (hkInt16)(m_referenceCount - 1);
			if (m_referenceCount == 0)
				delete this;
		}
	}

	unsigned short m_memSizeAndFlags;  // 0x04
	hkInt16 m_referenceCount;   // 0x06

protected:
	hkReferencedObject_s010d_7570() : m_referenceCount(1) {}
};
struct hkShapeRayCastInput_s010d_7570
{
	hkVector4_s010d_7570 m_from;                          // +0
	hkVector4_s010d_7570 m_to;                            // +0x10
	uint32_t m_filterInfo;                     // +0x20
	const void* m_rayShapeCollectionFilter;    // +0x24 (hkRayShapeCollectionFilter*)
	uint32_t m_pad[2];                         // size 0x30
};
struct hkShapeRayCastOutput_s010d_7570
{
	hkVector4_s010d_7570 m_normal;                        // +0
	uint32_t m_shapeKey;                       // +0x10
	float m_hitFraction;                       // +0x14
	uint32_t m_pad[2];                         // size 0x20
};
class hkRayHitCollector_s010d_7570
{ public:
	virtual void addRayHit(const hkCdBody& cdBody, const hkShapeRayCastOutput_s010d_7570& hitInfo) = 0;   // 0
	virtual ~hkRayHitCollector_s010d_7570() {}                                                              // 1
	float m_earlyOutHitFraction;               // +4
};
class hkShape_s010d_7570 : public hkReferencedObject_s010d_7570 { public:
	int m_userData;                            // +8
	virtual int getType() const = 0;                                                                   // 2
	virtual void getAabb(const hkTransform_s010d_7570& localToWorld, float tolerance, hkAabb_s010d_7570& out) const = 0;    // 3 (+0xc)
	virtual float getMaximumProjection(const hkVector4_s010d_7570& direction) const = 0;                         // 4 (0x010c3510 is hkShape's)
	virtual hkBool_s010d_7570 castRay(const hkShapeRayCastInput_s010d_7570& input, hkShapeRayCastOutput_s010d_7570& output) const = 0; // 5 (+0x14)
	virtual void castRayWithCollector(const hkShapeRayCastInput_s010d_7570& input, const hkCdBody& cdBody,
	                                  hkRayHitCollector_s010d_7570& collector) const = 0;                        // 6 (+0x18)
protected:
	hkShape_s010d_7570() : m_userData(0) {}
};
class hkShapeCollection;
struct hkCollisionInput_s010d_7570;
class hkShapeCollectionFilter_s010d_7570
{
public:
	virtual hkBool_s010d_7570 isCollisionEnabled(const hkCollisionInput_s010d_7570& input, const hkCdBody& collA, const hkCdBody& collB,
	                                  const hkShapeCollection& bContainer, unsigned int bKey) const = 0;           // 0
	virtual hkBool_s010d_7570 isCollisionEnabled(const hkCdBody& collA, const hkShapeCollection& aContainer, const hkCdBody& collB,
	                                  const hkShapeCollection& bContainer, unsigned int aKey, unsigned int bKey) const = 0;   // 1
};
struct hkCollisionInput_s010d_7570
{
	void* m_dispatcher;                        // +0 (hkCollisionDispatcher*)
	const hkShapeCollectionFilter_s010d_7570* m_filter;   // +4
	float m_tolerance;                         // +8
	hkBool_s010d_7570 m_createPredictiveAgents;           // +0xc
	hkCollisionInput_s010d_7570() : m_dispatcher(0), m_filter(0), m_tolerance(0), m_createPredictiveAgents(false) {}
};
struct hkProcessCollisionInput_s010d_7570 : hkCollisionInput_s010d_7570   // size 0x2c
{
	uint32_t m_stepInfo[4];                    // +0x10 (hkStepInfo)
	void* m_config;                            // +0x20
	void* m_dynamicsInfo;                      // +0x24
	void* m_collisionQualityInfo;              // +0x28
};
class hkContactMgr_s010d_7570;
class hkCdPointCollector_s010d_7570;
class hkCdBodyPairCollector_s010d_7570;
struct hkLinearCastCollisionInput_s010d_7570;
#define HK_REAL_MAX_BITS 0x7f7fffeeu
static inline float hkRealMax()      // 3.40282e+38f in this build: bit pattern 0x7f7fffee
{
	uint32_t u = HK_REAL_MAX_BITS;
	float f;
	memcpy(&f, &u, sizeof(f));
	return f;
}
class hkContactPoint_s010d_7570
{ public:
	hkVector4_s010d_7570 m_position;                                  // +0
	hkVector4_s010d_7570 m_separatingNormal;                          // +0x10 (w = distance)
	void setFlipped(const hkContactPoint_s010d_7570& other);          // 0x010CECF0
};
struct hkCdPoint_s010d_7570 { hkContactPoint_s010d_7570 m_contact; const hkCdBody* m_cdBodyA; const hkCdBody* m_cdBodyB; };
class hkCdPointCollector_s010d_7570
{
public:
	hkCdPointCollector_s010d_7570() : m_earlyOutDistance(hkRealMax()) {}
	virtual void* scalarDeletingDtor(unsigned int flags);  // 0, 0x010CDCA0
	virtual void addCdPoint(const hkCdPoint_s010d_7570& point) = 0;   // 1
	float m_earlyOutDistance;                              // +4
};
class hkCdBodyPairCollector_s010d_7570
{
public:
	virtual void* scalarDeletingDtor(unsigned int flags);  // 0, inherited deleting slot at 0x010CDCA0
	virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b) = 0;   // 1
	hkBool_s010d_7570 m_earlyOut;                                     // +4
	hkCdBodyPairCollector_s010d_7570() : m_earlyOut(false) {}
};
struct hkProcessCdPoint_s010d_7570 { hkContactPoint_s010d_7570 m_contact; uint32_t m_extra[4]; };     // 0x30 bytes
struct hkProcessCollisionOutput_s010d_7570
{
	hkProcessCdPoint_s010d_7570* m_firstFreeContactPoint;             // +0
	uint32_t m_pad0[3];
	hkContactPoint_s010d_7570 m_toiContact;                           // +0x10 (normal at +0x20)
	hkProcessCdPoint_s010d_7570 m_contactPoints[256];                 // +0x30
	uint32_t m_toiProperties;                              // +0x3030
	float m_toiTime;                                       // +0x3034
};
struct hkLinearCastCollisionInput_s010d_7570 : hkCollisionInput_s010d_7570
{
	hkVector4_s010d_7570 m_path;                         // +0x10
	float m_maxExtraPenetration;              // +0x20
	float m_cachedPathLength;                 // +0x24
	void* m_config;                           // +0x28
};
class hkSymmetricAgentFlipCollector_s010d_7570 : public hkCdPointCollector_s010d_7570        // vtable 0x014A43A4
{
public:
	explicit hkSymmetricAgentFlipCollector_s010d_7570(hkCdPointCollector_s010d_7570& original) : m_original(original) {}
	virtual void addCdPoint(const hkCdPoint_s010d_7570& point);           // 0x010EBBB0
	hkCdPointCollector_s010d_7570& m_original;                            // +8
};
class hkSymmetricAgentFlipCastCollector_s010d_7570 : public hkCdPointCollector_s010d_7570    // size 0x30 in the binary
{
public:
	hkSymmetricAgentFlipCastCollector_s010d_7570(const hkVector4_s010d_7570& path, hkCdPointCollector_s010d_7570* original)
		: m_path(path), m_original(original) { m_earlyOutDistance = hkRealMax(); }
	virtual void addCdPoint(const hkCdPoint_s010d_7570& point);           // 0x010EBC00
	hkVector4_s010d_7570 m_path;                                          // +0x10
	hkCdPointCollector_s010d_7570* m_original;                            // +0x20
};
class hkSymmetricAgentFlipBodyCollector_s010d_7570 : public hkCdBodyPairCollector_s010d_7570    // 0x014A43B4
{
public:
	explicit hkSymmetricAgentFlipBodyCollector_s010d_7570(hkCdBodyPairCollector_s010d_7570& original) : m_original(original) {}
	virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b);   // 0x010EBC50
	hkCdBodyPairCollector_s010d_7570& m_original;                         // +8
};
class hkCollisionAgent_s010d_7570 : public hkReferencedObject_s010d_7570             // vtable slots 2..9 as used by the compound agents
{
public:
	virtual void getPenetrations(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_7570& input, hkCdBodyPairCollector_s010d_7570& collector) = 0;       // 2
	virtual void getClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_7570& input, hkCdPointCollector_s010d_7570& collector) = 0;          // 3
	virtual void linearCast(const hkCdBody& a, const hkCdBody& b, const hkLinearCastCollisionInput_s010d_7570& input,
	                        hkCdPointCollector_s010d_7570& castCollector, hkCdPointCollector_s010d_7570* startCollector) = 0;                                                 // 4
	virtual void processCollision(const hkCdBody& a, const hkCdBody& b, const hkProcessCollisionInput_s010d_7570& input, hkProcessCollisionOutput_s010d_7570& output) = 0;   // 5
	virtual void cleanup() = 0;                                                                                                                     // 6
	virtual void updateShapeCollectionFilter(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_7570& input) = 0;                               // 7
	virtual void invalidateTim(hkCollisionInput_s010d_7570& input) {}                                                                                             // 8
	virtual void warpTime(float oldTime, float newTime, hkCollisionInput_s010d_7570& input) {}                                                                    // 9
	virtual void removePoint(unsigned short contactPointId) {}                                                                                         // 10 (0x010829F0)
	virtual void commitPotential(unsigned short contactPointId) {}                                                                                     // 11
	virtual void createZombie(unsigned short contactPointId) {}                                                                                        // 12

	hkContactMgr_s010d_7570* m_contactMgr;     // +8
protected:
	explicit hkCollisionAgent_s010d_7570(hkContactMgr_s010d_7570* mgr) : m_contactMgr(mgr) {}
};
class hkShapeCollection : public hkShape_s010d_7570
{
public:
	virtual int getNumChildShapes() const = 0;                                                // 7 (+0x1c, 0x010E7F80)
	virtual void shapeCollectionSlot8();                                                      // 8
	virtual void shapeCollectionSlot9();                                                      // 9
	virtual const hkShape_s010d_7570* getChildShape(unsigned int key, void* shapeBuffer) const = 0;      // 10 (+0x28)
};
template <typename AGENT>
class hkSymmetricAgent : public AGENT
{
public:
	hkSymmetricAgent(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_7570& input, hkContactMgr_s010d_7570* mgr) : AGENT(a, b, input, mgr) {}
	explicit hkSymmetricAgent(hkContactMgr_s010d_7570* mgr) : AGENT(mgr) {}
	virtual void getPenetrations(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_7570& input, hkCdBodyPairCollector_s010d_7570& collector);
	virtual void getClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_7570& input, hkCdPointCollector_s010d_7570& collector);
	virtual void linearCast(const hkCdBody& a, const hkCdBody& b, const hkLinearCastCollisionInput_s010d_7570& input,
	                        hkCdPointCollector_s010d_7570& castCollector, hkCdPointCollector_s010d_7570* startCollector);
	virtual void processCollision(const hkCdBody& a, const hkCdBody& b, const hkProcessCollisionInput_s010d_7570& input, hkProcessCollisionOutput_s010d_7570& output);
	virtual void updateShapeCollectionFilter(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_7570& input);
};
template <typename AGENT>
void hkSymmetricAgent<AGENT>::getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_7570& input, hkCdBodyPairCollector_s010d_7570& collector)
{
	hkSymmetricAgentFlipBodyCollector_s010d_7570 flipCollector(collector);
	AGENT::getPenetrations(bodyB, bodyA, input, flipCollector);
}
template <typename AGENT>
void hkSymmetricAgent<AGENT>::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_7570& input, hkCdPointCollector_s010d_7570& collector)
{
	hkSymmetricAgentFlipCollector_s010d_7570 flipCollector(collector);
	AGENT::getClosestPoints(bodyB, bodyA, input, flipCollector);
}
template <typename AGENT>
void hkSymmetricAgent<AGENT>::linearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput_s010d_7570& input,
                                         hkCdPointCollector_s010d_7570& collector, hkCdPointCollector_s010d_7570* startCollector)
{
	// copy of the input with the path negated (all four components, as the binary does)
	hkLinearCastCollisionInput_s010d_7570 input2 = input;
	input2.m_path.x = -input.m_path.x;
	input2.m_path.y = -input.m_path.y;
	input2.m_path.z = -input.m_path.z;
	input2.m_path.w = -input.m_path.w;

	hkSymmetricAgentFlipCastCollector_s010d_7570 flipCollector(input.m_path, &collector);
	if (startCollector)
	{
		hkSymmetricAgentFlipCastCollector_s010d_7570 flipStartCollector(input.m_path, startCollector);
		AGENT::linearCast(bodyB, bodyA, input2, flipCollector, &flipStartCollector);
	}
	else
	{
		AGENT::linearCast(bodyB, bodyA, input2, flipCollector, 0);
	}
}
template <typename AGENT>
void hkSymmetricAgent<AGENT>::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput_s010d_7570& input, hkProcessCollisionOutput_s010d_7570& output)
{
	float toiTimeBefore = output.m_toiTime;
	hkProcessCdPoint_s010d_7570* firstNewPoint = output.m_firstFreeContactPoint;
	AGENT::processCollision(bodyB, bodyA, input, output);
	for (hkProcessCdPoint_s010d_7570* p = firstNewPoint; p < output.m_firstFreeContactPoint; ++p)
		p->m_contact.setFlipped(p->m_contact);
	if (toiTimeBefore != output.m_toiTime)       // fucompp: unordered counts as different
	{
		output.m_toiContact.m_separatingNormal.x = -output.m_toiContact.m_separatingNormal.x;
		output.m_toiContact.m_separatingNormal.y = -output.m_toiContact.m_separatingNormal.y;
		output.m_toiContact.m_separatingNormal.z = -output.m_toiContact.m_separatingNormal.z;
	}
}
template <typename AGENT>
void hkSymmetricAgent<AGENT>::updateShapeCollectionFilter(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_7570& input)
{
	AGENT::updateShapeCollectionFilter(bodyB, bodyA, input);
}
struct ClosestPointLineSegResult
{
	hkVector4_s010d_7570 m_point;       // +0
	uint32_t m_pad[4];
};
class hkCollideTriangleUtil_s010d_7570
{
public:
	static int HK_CALL closestPointLineSeg(const hkVector4_s010d_7570& a, const hkVector4_s010d_7570& b, const hkVector4_s010d_7570& c,
	                                       ClosestPointLineSegResult& outResult);   // 0x01105c30
};
class hkContactMgr_s010d_7570 : public hkReferencedObject_s010d_7570
{
public:
	virtual unsigned short addContactPoint(const hkCdBody& bodyA, const hkCdBody& bodyB,
	                                       const hkProcessCollisionInput_s010d_7570& input, hkProcessCdPoint_s010d_7570& point);   // slot 2 (+8)
	virtual void contactMgrSlot3();                                                                    // slot 3 (+0xc)
	virtual void removePoint(unsigned short contactPointId);                                           // slot 4 (+0x10)
};
class hkSphereTriangleAgent_s010d_7570 : public hkCollisionAgent_s010d_7570
{
public:
	virtual void getPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_7570&, hkCdBodyPairCollector_s010d_7570&);  // 0x010d7190 (hkSphereTriangleAgent::getPenetrations)
	virtual void getClosestPoints(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_7570&, hkCdPointCollector_s010d_7570&);  // 0x010d6a80 (hkSphereTriangleAgent::getClosestPoints)
	virtual void linearCast(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput_s010d_7570&, hkCdPointCollector_s010d_7570&, hkCdPointCollector_s010d_7570*);
	virtual __forceinline void processCollision(const hkCdBody& a, const hkCdBody& b, const hkProcessCollisionInput_s010d_7570& input, hkProcessCollisionOutput_s010d_7570& output)
    { ((hkSphereTriangleAgent&)*this).hkSphereTriangleAgent::processCollision(a, b, (const hkProcessCollisionInput_s010d_6420&)input, (hkProcessCollisionOutput_s010d_6420&)output); }   // 0x010d66e0
	virtual void cleanup();                                                                                                       // 0x010d7680
	virtual void updateShapeCollectionFilter(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_7570&);

protected:
	unsigned short m_contactPointId;      // +0xc
};
class hkSphereCapsuleAgent : public hkCollisionAgent_s010d_7570
{
public:
	virtual void getPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_7570&, hkCdBodyPairCollector_s010d_7570&);
	virtual void getClosestPoints(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_7570&, hkCdPointCollector_s010d_7570&);   // 0x010d7be0
	virtual void linearCast(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput_s010d_7570&, hkCdPointCollector_s010d_7570&, hkCdPointCollector_s010d_7570*);
	virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput_s010d_7570&, hkProcessCollisionOutput_s010d_7570&);   // 0x010d7710
	virtual void cleanup();                                                                                                       // 0x010d7680
	virtual void updateShapeCollectionFilter(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_7570&);

	static hkCollisionAgent_s010d_7570* HK_CALL create(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_7570& input, hkContactMgr_s010d_7570* mgr);   // 0x010d76b0
	static void HK_CALL staticGetClosestPoints(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_7570&, hkCdPointCollector_s010d_7570&);   // 0x010d8080
	static void HK_CALL staticGetPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_7570&, hkCdBodyPairCollector_s010d_7570&); // 0x010d8520

protected:
	hkSphereCapsuleAgent(hkContactMgr_s010d_7570* mgr) : hkCollisionAgent_s010d_7570(mgr), m_contactPointId(0xffff) {}
	unsigned short m_contactPointId;      // +0xc (0x10-byte object)
};
class hkSymmetricAgent_hkSphereCapsuleAgent : public hkSphereCapsuleAgent
{
public:
	explicit hkSymmetricAgent_hkSphereCapsuleAgent(hkContactMgr_s010d_7570* mgr) : hkSphereCapsuleAgent(mgr) {}
	static hkCollisionAgent_s010d_7570* HK_CALL create(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_7570& input, hkContactMgr_s010d_7570* mgr);   // 0x010d76e0
	virtual void getPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_7570&, hkCdBodyPairCollector_s010d_7570&);
	virtual void getClosestPoints(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_7570&, hkCdPointCollector_s010d_7570&);
	virtual void linearCast(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput_s010d_7570&, hkCdPointCollector_s010d_7570&, hkCdPointCollector_s010d_7570*);
	virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput_s010d_7570&, hkProcessCollisionOutput_s010d_7570&);
};
class hkSymmetricAgent_hkSphereTriangleAgent : public hkSphereTriangleAgent_s010d_7570
{
public:
	virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput_s010d_7570&, hkProcessCollisionOutput_s010d_7570&);   // 0x010d7570
};
struct hkCapsuleShapeViewA
{
	uint32_t m_header[3];    // +0
	float m_radius;          // +0xc
	hkVector4_s010d_7570 m_vertexA;     // +0x10
	hkVector4_s010d_7570 m_vertexB;     // +0x20
};
struct hkSphereShapeViewA
{
	uint32_t m_header[3];    // +0
	float m_radius;          // +0xc
};
static __forceinline float hkAbsf(float x) { return x < 0.0f ? -x : x; }
#define HK_XFORM_COL(O, I, T) { \
	const float inx = (I).x, iny = (I).y, inz = (I).z; \
	(O).x = (T)[0] * inx + ((T)[4] * iny + (T)[8]  * inz) + (T)[0xc]; \
	(O).y = (T)[1] * inx + ((T)[5] * iny + (T)[9]  * inz) + (T)[0xd]; \
	(O).z = (T)[2] * inx + ((T)[6] * iny + (T)[10] * inz) + (T)[0xe]; \
	(O).w = 0.0f; }
// ---- items of slice s010d7570 end

// ---- items of slice s010d8520 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkBool_s010d_8520
{
public:
	hkBool_s010d_8520(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
private:
	char m_bool;
};
struct hkMonitorCommand_s010d_8520 { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_pad; };   // 12 bytes (32-bit)
#define HK_TIMER_COMMAND_s010d_8520(name) do { \
	void* hkEnd_ = hkTlsGet(g_hkMonitorStreamEndTls); \
	if (hkTlsGet(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
		hkMonitorCommand_s010d_8520* c_ = (hkMonitorCommand_s010d_8520*)hkTlsGet(g_hkMonitorStreamCurrentTls); \
		c_->m_commandAndMonitor = name; \
		{ volatile uint32_t ticks = HK_READ_TICKS(); c_->m_time0 = ticks; } \
		hkTlsSet(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_BEGIN_s010d_8520(name) HK_TIMER_COMMAND_s010d_8520(name)
#define HK_TIMER_END_s010d_8520()       HK_TIMER_COMMAND_s010d_8520(hkMonitorTimerEndTag)
class hkRotation_s010d_8520;
struct HK_ALIGN16 hkVector4_s010d_8520
{
	float x, y, z, w;
	__forceinline void setSub4(const hkVector4_s010d_8520& a, const hkVector4_s010d_8520& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
	__forceinline void setMul4(float s, const hkVector4_s010d_8520& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
	__forceinline void addMul4(float s, const hkVector4_s010d_8520& a) { x = s * a.x + x; y = s * a.y + y; z = s * a.z + z; w = s * a.w + w; }
	__forceinline void setAddMul4(const hkVector4_s010d_8520& a, const hkVector4_s010d_8520& b, float r) { *this = a; addMul4(r, b); }
	__forceinline float lengthSquared3() const { return (z * z + y * y) + x * x; }
	__forceinline hkVector4_s010d_8520& operator=(const hkVector4_s010d_8520& a) { x = a.x; y = a.y; z = a.z; w = a.w; return *this; }
	void setRotatedInverseDir(const hkRotation_s010d_8520& a, const hkVector4_s010d_8520& b);     // 0x01081440 (this = transpose(a) * b)
};
// The rows of the identity: (1, 0, 0, 0), (0, 1, 0, 0), (0, 0, 1, 0), (0, 0, 0, 1).
extern "C" float const g_hkTransformIdentity[];             // 0x015b9b20
class hkAabb_s010d_8520 { public: hkVector4_s010d_8520 m_min; hkVector4_s010d_8520 m_max; };
class hkRotation_s010d_8520 { public: hkVector4_s010d_8520 m_col[3]; };
class hkTransform_s010d_8520
{ public:
	hkVector4_s010d_8520 m_rot[3];
	hkVector4_s010d_8520 m_trans;
	void setMulInverseMul(const hkTransform_s010d_8520& a, const hkTransform_s010d_8520& b);      // 0x010810F0 (this = inverse(a) * b)
};
class hkReferencedObject_s010d_8520
{
public:
	virtual ~hkReferencedObject_s010d_8520() {}                                     // 0
	virtual void calcStatistics(class hkStatisticsCollector* c) const {} // 1 (0x0052E650 is the empty default)

	// HK_DECLARE_CLASS_ALLOCATOR: chunk allocation, size stored in m_memSizeAndFlags.
	static void* operator new(size_t nbytes)
	{
		void* p = hkMemory::s_instance->allocateChunk((int)nbytes, HK_MEMORY_CLASS_COLLIDE);
		((hkReferencedObject_s010d_8520*)p)->m_memSizeAndFlags = (unsigned short)nbytes;
		return p;
	}
	static void operator delete(void* p)
	{
		hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject_s010d_8520*)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_COLLIDE);
	}
	static void* operator new(size_t, void* p) { return p; }
	static void operator delete(void*, void*) {}

	// memSize == 0 means "not heap owned": never reference counted.
	void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
	void removeReference()
	{
		if (m_memSizeAndFlags != 0)
		{
			m_referenceCount = (hkInt16)(m_referenceCount - 1);
			if (m_referenceCount == 0)
				delete this;
		}
	}

	unsigned short m_memSizeAndFlags;  // 0x04
	hkInt16 m_referenceCount;   // 0x06

protected:
	hkReferencedObject_s010d_8520() : m_referenceCount(1) {}
};
struct hkShapeRayCastInput_s010d_8520
{
	hkVector4_s010d_8520 m_from;                          // +0
	hkVector4_s010d_8520 m_to;                            // +0x10
	uint32_t m_filterInfo;                     // +0x20
	const void* m_rayShapeCollectionFilter;    // +0x24 (hkRayShapeCollectionFilter*)
	uint32_t m_pad[2];                         // size 0x30
};
struct hkShapeRayCastOutput_s010d_8520
{
	hkVector4_s010d_8520 m_normal;                        // +0
	uint32_t m_shapeKey;                       // +0x10
	float m_hitFraction;                       // +0x14
	uint32_t m_pad[2];                         // size 0x20
};
class hkRayHitCollector_s010d_8520
{ public:
	virtual void addRayHit(const hkCdBody& cdBody, const hkShapeRayCastOutput_s010d_8520& hitInfo) = 0;   // 0
	virtual ~hkRayHitCollector_s010d_8520() {}                                                              // 1
	float m_earlyOutHitFraction;               // +4
};
class hkShape_s010d_8520 : public hkReferencedObject_s010d_8520 { public:
	int m_userData;                            // +8
	virtual int getType() const = 0;                                                                   // 2
	virtual void getAabb(const hkTransform_s010d_8520& localToWorld, float tolerance, hkAabb_s010d_8520& out) const = 0;    // 3 (+0xc)
	virtual float getMaximumProjection(const hkVector4_s010d_8520& direction) const = 0;                         // 4 (0x010c3510 is hkShape's)
	virtual hkBool_s010d_8520 castRay(const hkShapeRayCastInput_s010d_8520& input, hkShapeRayCastOutput_s010d_8520& output) const = 0; // 5 (+0x14)
	virtual void castRayWithCollector(const hkShapeRayCastInput_s010d_8520& input, const hkCdBody& cdBody,
	                                  hkRayHitCollector_s010d_8520& collector) const = 0;                        // 6 (+0x18)
protected:
	hkShape_s010d_8520() : m_userData(0) {}
};
class hkShapeCollection_s010d_8520;
struct hkCollisionInput_s010d_8520;
class hkShapeCollectionFilter_s010d_8520
{
public:
	virtual hkBool_s010d_8520 isCollisionEnabled(const hkCollisionInput_s010d_8520& input, const hkCdBody& collA, const hkCdBody& collB,
	                                  const hkShapeCollection_s010d_8520& bContainer, unsigned int bKey) const = 0;           // 0
	virtual hkBool_s010d_8520 isCollisionEnabled(const hkCdBody& collA, const hkShapeCollection_s010d_8520& aContainer, const hkCdBody& collB,
	                                  const hkShapeCollection_s010d_8520& bContainer, unsigned int aKey, unsigned int bKey) const = 0;   // 1
};
struct hkCollisionInput_s010d_8520
{
	void* m_dispatcher;                        // +0 (hkCollisionDispatcher*)
	const hkShapeCollectionFilter_s010d_8520* m_filter;   // +4
	float m_tolerance;                         // +8
	hkBool_s010d_8520 m_createPredictiveAgents;           // +0xc
	hkCollisionInput_s010d_8520() : m_dispatcher(0), m_filter(0), m_tolerance(0), m_createPredictiveAgents(false) {}
};
struct hkProcessCollisionInput_s010d_8520 : hkCollisionInput_s010d_8520   // size 0x2c
{
	uint32_t m_stepInfo[4];                    // +0x10 (hkStepInfo)
	void* m_config;                            // +0x20
	void* m_dynamicsInfo;                      // +0x24
	void* m_collisionQualityInfo;              // +0x28
};
class hkCollisionAgent_s010d_8520;
class hkContactMgr_s010d_8520;
class hkCdPointCollector_s010d_8520;
class hkCdBodyPairCollector_s010d_8520;
struct hkLinearCastCollisionInput_s010d_8520;
typedef hkCollisionAgent_s010d_8520* (HK_CALL *hkAgentCreateFunc_s010d_8520)(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkContactMgr_s010d_8520*);
typedef void (HK_CALL *hkAgentGetPenetrationsFunc_s010d_8520)(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkCdBodyPairCollector_s010d_8520&);
typedef void (HK_CALL *hkAgentGetClosestPointsFunc_s010d_8520)(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkCdPointCollector_s010d_8520&);
typedef void (HK_CALL *hkAgentLinearCastFunc_s010d_8520)(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput_s010d_8520&, hkCdPointCollector_s010d_8520&, hkCdPointCollector_s010d_8520*);
struct hkAgentFuncs_s010d_8520                            // hkCollisionDispatcher::AgentFuncs, 0x14 bytes in the 32-bit binary
{
	hkAgentCreateFunc_s010d_8520 m_createFunc;                         // +0
	hkAgentGetPenetrationsFunc_s010d_8520 m_getPenetrationsFunc;       // +4
	hkAgentGetClosestPointsFunc_s010d_8520 m_getClosestPointFunc;      // +8
	hkAgentLinearCastFunc_s010d_8520 m_linearCastFunc;                 // +0xc
	hkBool_s010d_8520 m_isFlipped;                                     // +0x10
	hkBool_s010d_8520 m_isPredictive;                                  // +0x11
	hkAgentFuncs_s010d_8520() : m_createFunc(0), m_getPenetrationsFunc(0), m_getClosestPointFunc(0), m_linearCastFunc(0), m_isFlipped(false), m_isPredictive(false) {}
};
class hkCollisionDispatcher_s010cca60                   // size 0x1c28 (32-bit layout); spelled out up to the quality table
{ public:
	void* m_vptr_and_refcount[2];              // +0
	void* m_defaultCollisionAgent;             // +8 (hkCollisionDispatcher is an hkReferencedObject; first 8 bytes)
	uint8_t m_pad0c[0x190 - 0xc];
	uint8_t m_agent2Types[32][32];             // +0x190
	uint8_t m_agent2TypesPred[32][32];         // +0x590
	hkAgentFuncs_s010d_8520 m_agent2Func[64];             // +0x990 (stride 0x14 in the 32-bit binary)
	uint8_t m_pad0e90[0x19d4 - 0xe90];         // (agent3 tables)
	char m_collisionQualityTable[8][8];        // +0x19d4
	void registerCollisionAgent(hkAgentFuncs& funcs, int typeA, int typeB);   // 0x010CD3E0
};
__forceinline void hkCollisionDispatcher_s010d_f100::registerCollisionAgent(hkAgentFuncs_s010d_f100& funcs, int typeA, int typeB)
{ ((hkCollisionDispatcher_s010cca60&)*this).registerCollisionAgent((hkAgentFuncs&)funcs, typeA, typeB); }
class hkContactPoint_s010d_8520
{ public:
	hkVector4_s010d_8520 m_position;                                  // +0
	hkVector4_s010d_8520 m_separatingNormal;                          // +0x10 (w = distance)
	void setFlipped(const hkContactPoint_s010d_8520& other);          // 0x010CECF0
};
struct hkCdPoint_s010d_8520 { hkContactPoint_s010d_8520 m_contact; const hkCdBody* m_cdBodyA; const hkCdBody* m_cdBodyB; };
class hkCdPointCollector_s010d_8520
{
public:
	hkCdPointCollector_s010d_8520() : m_earlyOutDistance(hkRealMax()) {}
	virtual void* scalarDeletingDtor(unsigned int flags);  // 0, 0x010CDCA0
	virtual void addCdPoint(const hkCdPoint_s010d_8520& point) = 0;   // 1
	float m_earlyOutDistance;                              // +4
};
class hkCdBodyPairCollector_s010d_8520
{
public:
	virtual void* scalarDeletingDtor(unsigned int flags);  // 0, inherited deleting slot at 0x010CDCA0
	virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b) = 0;   // 1
	hkBool_s010d_8520 m_earlyOut;                                     // +4
	hkCdBodyPairCollector_s010d_8520() : m_earlyOut(false) {}
};
struct hkProcessCdPoint_s010d_8520 { hkContactPoint_s010d_8520 m_contact; uint16_t m_contactPointId; uint16_t m_pad22; uint32_t m_extra[3]; };     // 0x30 bytes
struct hkProcessCollisionOutput_s010d_8520
{
	hkProcessCdPoint_s010d_8520* m_firstFreeContactPoint;             // +0
	uint32_t m_pad0[3];
	hkContactPoint_s010d_8520 m_toiContact;                           // +0x10 (normal at +0x20)
	hkProcessCdPoint_s010d_8520 m_contactPoints[256];                 // +0x30
	uint32_t m_toiProperties;                              // +0x3030
	float m_toiTime;                                       // +0x3034
};
struct hkLinearCastCollisionInput_s010d_8520 : hkCollisionInput_s010d_8520
{
	hkVector4_s010d_8520 m_path;                         // +0x10
	float m_maxExtraPenetration;              // +0x20
	float m_cachedPathLength;                 // +0x24
	void* m_config;                           // +0x28
};
class hkSymmetricAgentFlipCollector_s010d_8520 : public hkCdPointCollector_s010d_8520        // vtable 0x014A43A4
{
public:
	explicit hkSymmetricAgentFlipCollector_s010d_8520(hkCdPointCollector_s010d_8520& original) : m_original(original) {}
	virtual void addCdPoint(const hkCdPoint_s010d_8520& point);           // 0x010EBBB0
	hkCdPointCollector_s010d_8520& m_original;                            // +8
};
class hkSymmetricAgentFlipCastCollector_s010d_8520 : public hkCdPointCollector_s010d_8520    // size 0x30 in the binary
{
public:
	hkSymmetricAgentFlipCastCollector_s010d_8520(const hkVector4_s010d_8520& path, hkCdPointCollector_s010d_8520* original)
		: m_path(path), m_original(original) { m_earlyOutDistance = hkRealMax(); }
	virtual void addCdPoint(const hkCdPoint_s010d_8520& point);           // 0x010EBC00
	hkVector4_s010d_8520 m_path;                                          // +0x10
	hkCdPointCollector_s010d_8520* m_original;                            // +0x20
};
class hkSymmetricAgentFlipBodyCollector_s010d_8520 : public hkCdBodyPairCollector_s010d_8520    // 0x014A43B4
{
public:
	explicit hkSymmetricAgentFlipBodyCollector_s010d_8520(hkCdBodyPairCollector_s010d_8520& original) : m_original(original) {}
	virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b);   // 0x010EBC50
	hkCdBodyPairCollector_s010d_8520& m_original;                         // +8
};
class hkCollisionAgent_s010d_8520 : public hkReferencedObject_s010d_8520             // vtable slots 2..9 as used by the compound agents
{
public:
	virtual void getPenetrations(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input, hkCdBodyPairCollector_s010d_8520& collector) = 0;       // 2
	virtual void getClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input, hkCdPointCollector_s010d_8520& collector) = 0;          // 3
	virtual void linearCast(const hkCdBody& a, const hkCdBody& b, const hkLinearCastCollisionInput_s010d_8520& input,
	                        hkCdPointCollector_s010d_8520& castCollector, hkCdPointCollector_s010d_8520* startCollector) = 0;                                                 // 4
	virtual void processCollision(const hkCdBody& a, const hkCdBody& b, const hkProcessCollisionInput_s010d_8520& input, hkProcessCollisionOutput_s010d_8520& output) = 0;   // 5
	virtual void cleanup() = 0;                                                                                                                     // 6
	virtual void updateShapeCollectionFilter(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input) = 0;                               // 7
	virtual void invalidateTim(hkCollisionInput_s010d_8520& input) {}                                                                                             // 8
	virtual void warpTime(float oldTime, float newTime, hkCollisionInput_s010d_8520& input) {}                                                                    // 9
	virtual void removePoint(unsigned short contactPointId) {}                                                                                         // 10 (0x010829F0)
	virtual void commitPotential(unsigned short contactPointId) {}                                                                                     // 11
	virtual void createZombie(unsigned short contactPointId) {}                                                                                        // 12

	hkContactMgr_s010d_8520* m_contactMgr;     // +8
protected:
	explicit hkCollisionAgent_s010d_8520(hkContactMgr_s010d_8520* mgr) : m_contactMgr(mgr) {}
};
class hkShapeCollection_s010d_8520 : public hkShape_s010d_8520
{
public:
	virtual int getNumChildShapes() const = 0;                                                // 7 (+0x1c, 0x010E7F80)
	virtual void shapeCollectionSlot8();                                                      // 8
	virtual void shapeCollectionSlot9();                                                      // 9
	virtual const hkShape_s010d_8520* getChildShape(unsigned int key, void* shapeBuffer) const = 0;      // 10 (+0x28)
};
template <typename AGENT>
class hkSymmetricAgent_s010d_8520 : public AGENT
{
public:
	hkSymmetricAgent_s010d_8520(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input, hkContactMgr_s010d_8520* mgr) : AGENT(a, b, input, mgr) {}
	explicit hkSymmetricAgent_s010d_8520(hkContactMgr_s010d_8520* mgr) : AGENT(mgr) {}
	virtual void getPenetrations(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input, hkCdBodyPairCollector_s010d_8520& collector);
	virtual void getClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input, hkCdPointCollector_s010d_8520& collector);
	virtual void linearCast(const hkCdBody& a, const hkCdBody& b, const hkLinearCastCollisionInput_s010d_8520& input,
	                        hkCdPointCollector_s010d_8520& castCollector, hkCdPointCollector_s010d_8520* startCollector);
	virtual void processCollision(const hkCdBody& a, const hkCdBody& b, const hkProcessCollisionInput_s010d_8520& input, hkProcessCollisionOutput_s010d_8520& output);
	virtual void updateShapeCollectionFilter(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input);
};
template <typename AGENT>
void hkSymmetricAgent_s010d_8520<AGENT>::getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_8520& input, hkCdBodyPairCollector_s010d_8520& collector)
{
	hkSymmetricAgentFlipBodyCollector_s010d_8520 flipCollector(collector);
	AGENT::getPenetrations(bodyB, bodyA, input, flipCollector);
}
template <typename AGENT>
void hkSymmetricAgent_s010d_8520<AGENT>::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_8520& input, hkCdPointCollector_s010d_8520& collector)
{
	hkSymmetricAgentFlipCollector_s010d_8520 flipCollector(collector);
	AGENT::getClosestPoints(bodyB, bodyA, input, flipCollector);
}
template <typename AGENT>
void hkSymmetricAgent_s010d_8520<AGENT>::linearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput_s010d_8520& input,
                                         hkCdPointCollector_s010d_8520& collector, hkCdPointCollector_s010d_8520* startCollector)
{
	// copy of the input with the path negated (all four components, as the binary does)
	hkLinearCastCollisionInput_s010d_8520 input2 = input;
	input2.m_path.x = -input.m_path.x;
	input2.m_path.y = -input.m_path.y;
	input2.m_path.z = -input.m_path.z;
	input2.m_path.w = -input.m_path.w;

	hkSymmetricAgentFlipCastCollector_s010d_8520 flipCollector(input.m_path, &collector);
	if (startCollector)
	{
		hkSymmetricAgentFlipCastCollector_s010d_8520 flipStartCollector(input.m_path, startCollector);
		AGENT::linearCast(bodyB, bodyA, input2, flipCollector, &flipStartCollector);
	}
	else
	{
		AGENT::linearCast(bodyB, bodyA, input2, flipCollector, 0);
	}
}
template <typename AGENT>
void hkSymmetricAgent_s010d_8520<AGENT>::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput_s010d_8520& input, hkProcessCollisionOutput_s010d_8520& output)
{
	float toiTimeBefore = output.m_toiTime;
	hkProcessCdPoint_s010d_8520* firstNewPoint = output.m_firstFreeContactPoint;
	AGENT::processCollision(bodyB, bodyA, input, output);
	for (hkProcessCdPoint_s010d_8520* p = firstNewPoint; p < output.m_firstFreeContactPoint; ++p)
		p->m_contact.setFlipped(p->m_contact);
	if (toiTimeBefore != output.m_toiTime)       // fucompp: unordered counts as different
	{
		output.m_toiContact.m_separatingNormal.x = -output.m_toiContact.m_separatingNormal.x;
		output.m_toiContact.m_separatingNormal.y = -output.m_toiContact.m_separatingNormal.y;
		output.m_toiContact.m_separatingNormal.z = -output.m_toiContact.m_separatingNormal.z;
	}
}
template <typename AGENT>
void hkSymmetricAgent_s010d_8520<AGENT>::updateShapeCollectionFilter(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_8520& input)
{
	AGENT::updateShapeCollectionFilter(bodyB, bodyA, input);
}
struct HK_ALIGN16 hkTransformCols
{
	hkVector4_s010d_8520 m_col[3];      // +0  (basis columns)
	hkVector4_s010d_8520 m_trans;       // +0x30
};
struct hkSphereShapeView
{
	uint32_t m_header[3];    // +0  (vftable, memSizeAndFlags+referenceCount, m_userData)
	float m_radius;          // +0xc
};
struct hkCapsuleShapeView
{
	uint32_t m_header[3];    // +0
	float m_radius;          // +0xc
	hkVector4_s010d_8520 m_vertexA;     // +0x10
	hkVector4_s010d_8520 m_vertexB;     // +0x20
};
struct hkConvexShapeView
{
	uint32_t m_header[3];    // +0
	float m_radius;          // +0xc
	hkVector4_s010d_8520 m_halfExtents; // +0x10 (w at +0x1c)
};
struct ClosestPointLineSegResult_s010d_8520
{
	hkVector4_s010d_8520 m_point;       // +0
	uint32_t m_pad[4];
};
class hkCollideTriangleUtil_s010d_8520
{
public:
	static int HK_CALL closestPointLineSeg(const hkVector4_s010d_8520& a, const hkVector4_s010d_8520& b, const hkVector4_s010d_8520& c,
	                                       ClosestPointLineSegResult_s010d_8520& outResult);   // 0x01105c30
};
class hkContactMgr_s010d_8520 : public hkReferencedObject_s010d_8520
{
public:
	virtual unsigned short addContactPoint(const hkCdBody& bodyA, const hkCdBody& bodyB,
	                                       const hkProcessCollisionInput_s010d_8520& input, hkProcessCdPoint_s010d_8520& point);   // slot 2 (+8)
	virtual void contactMgrSlot3();                                                                    // slot 3 (+0xc)
	virtual void removePoint(unsigned short contactPointId);                                           // slot 4 (+0x10)
};
class hkSphereSphereAgent : public hkCollisionAgent_s010d_8520          // vtable 0x014a4850, size 0x10
{
public:
	static hkSphereSphereAgent* HK_CALL create(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input, hkContactMgr_s010d_8520* mgr);   // 0x010d8a00
	virtual void getPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkCdBodyPairCollector_s010d_8520&);   // 0x010d90a0
	virtual void getClosestPoints(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkCdPointCollector_s010d_8520&);      // 0x010d8c80
	virtual void linearCast(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput_s010d_8520&, hkCdPointCollector_s010d_8520&, hkCdPointCollector_s010d_8520*);
	virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput_s010d_8520&, hkProcessCollisionOutput_s010d_8520&);   // 0x010d8a30
	virtual void cleanup();                                                                                              // 0x010d89d0
	virtual void updateShapeCollectionFilter(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&);

	static void HK_CALL staticGetClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input,
	                                           hkCdPointCollector_s010d_8520& collector);                                          // 0x010d8e90
	static void HK_CALL staticGetPenetrations(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input,
	                                          hkCdBodyPairCollector_s010d_8520& collector);                                        // 0x010d91a0
	static void HK_CALL registerAgent(hkCollisionDispatcher_s010cca60* dispatcher);                                               // 0x010d92a0

protected:
	hkSphereSphereAgent(hkContactMgr_s010d_8520* mgr) : hkCollisionAgent_s010d_8520(mgr), m_contactPointId(0xffff) {}
	unsigned short m_contactPointId;      // +0xc
};
class hkBoxBoxManifold_s010ec0a0
{ public:
	uint8_t m_pad0[2];                                                // +0x10
	struct Entry { uint16_t m_key; uint16_t m_pad; } m_entries[8];    // +0x12 (stride 4)
	uint8_t m_pad32[0x2e];                                            // +0x32
	hkBoxBoxManifold_s010ec0a0 *init();                                                      // 0x010ec500
};
inline unsigned char& hkBoxBoxManifold_numEntries(hkBoxBoxManifold_s010ec0a0& m) { return ((unsigned char*)&m)[0x21]; }
inline const unsigned char& hkBoxBoxManifold_numEntries(const hkBoxBoxManifold_s010ec0a0& m) { return ((const unsigned char*)&m)[0x21]; }
struct hkBoxBoxOriginCache
{
	uint8_t m_pad00[0x20];
	hkVector4_s010d_8520 m_rot[3];        // +0x20
	hkVector4_s010d_8520 m_trans;         // +0x50
	uint8_t m_pad60[0x60];
	hkVector4_s010d_8520 m_cachedOrigin;  // +0xc0
	hkVector4_s010d_8520 m_cachedAxis;    // +0xd0
	void update();             // 0x010d93e0
};
class hkBoxBoxAgent : public hkCollisionAgent_s010d_8520               // vtable 0x014a4894, size 0x60
{
public:
	virtual void getPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkCdBodyPairCollector_s010d_8520&);
	virtual void getClosestPoints(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkCdPointCollector_s010d_8520&);
	virtual void linearCast(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput_s010d_8520&, hkCdPointCollector_s010d_8520&, hkCdPointCollector_s010d_8520*);
	virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput_s010d_8520&, hkProcessCollisionOutput_s010d_8520&);   // 0x010d9470
	virtual void cleanup();                                                                                            // 0x010d92f0
	virtual void updateShapeCollectionFilter(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&);

	static hkCollisionAgent_s010d_8520* HK_CALL createBoxBoxAgent(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input, hkContactMgr_s010d_8520* mgr);   // 0x010d9330
	static void HK_CALL staticGetClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input,
	                                           hkCdPointCollector_s010d_8520& collector);                                          // 0x010d97a0
	static void HK_CALL staticGetPenetrations(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input,
	                                          hkCdBodyPairCollector_s010d_8520& collector);                                        // 0x010d9b10
	static void HK_CALL registerAgent(hkCollisionDispatcher_s010cca60* dispatcher);                                               // 0x010d9e50

protected:
	hkBoxBoxAgent(hkContactMgr_s010d_8520* mgr) : hkCollisionAgent_s010d_8520(mgr) {}
	uint32_t m_pad0c;                 // +0xc
	hkBoxBoxManifold_s010ec0a0 m_manifold;      // +0x10
};
hkCollisionAgent_s010d_8520* HK_CALL hkGskfAgent_createGskfAgent(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input, hkContactMgr_s010d_8520* mgr);   // 0x010ec690
class hkSphereCapsuleAgent_s010d_8520 : public hkCollisionAgent_s010d_8520
{
public:
	virtual void getPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkCdBodyPairCollector_s010d_8520&);
	virtual __forceinline void getClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input, hkCdPointCollector_s010d_8520& output)
    { ((hkSphereCapsuleAgent&)*this).hkSphereCapsuleAgent::getClosestPoints(a, b, (const hkCollisionInput_s010d_7570&)input, (hkCdPointCollector_s010d_7570&)output); }      // 0x010d7be0
	virtual void linearCast(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput_s010d_8520&, hkCdPointCollector_s010d_8520&, hkCdPointCollector_s010d_8520*);
	virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput_s010d_8520&, hkProcessCollisionOutput_s010d_8520&);   // 0x010d7710
	virtual void cleanup();
	virtual void updateShapeCollectionFilter(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&);

	static void HK_CALL staticGetClosestPoints(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkCdPointCollector_s010d_8520&);    // 0x010d8080
	static void HK_CALL staticGetPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkCdBodyPairCollector_s010d_8520&);   // 0x010d8520
};
struct hkFlipCollectorFixed                                 // vtable 0x014A43A4
{
	void* m_vftable;                     // +0
	float m_earlyOutDistance;            // +4
	hkCdPointCollector_s010d_8520* m_original;      // +8
};
class hkSymmetricAgent_hkSphereCapsuleAgent_s010d_8520 : public hkSphereCapsuleAgent_s010d_8520
{
public:
	virtual void getPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkCdBodyPairCollector_s010d_8520&);
	virtual void getClosestPoints(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkCdPointCollector_s010d_8520&);      // 0x010d8840
	virtual void linearCast(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput_s010d_8520&, hkCdPointCollector_s010d_8520&, hkCdPointCollector_s010d_8520*);
	virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput_s010d_8520&, hkProcessCollisionOutput_s010d_8520&);   // 0x010d88c0
};
// ---- items of slice s010d8520 end

// ---- items of slice s010d9470 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkBool_s010d_9470
{
public:
	hkBool_s010d_9470(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
private:
	char m_bool;
};
struct hkMonitorCommand_s010d_9470 { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_pad; };   // 12 bytes (32-bit)
#define HK_TIMER_COMMAND_s010d_9470(name) do { \
	void* hkEnd_ = hkTlsGet(g_hkMonitorStreamEndTls); \
	if (hkTlsGet(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
		hkMonitorCommand_s010d_9470* c_ = (hkMonitorCommand_s010d_9470*)hkTlsGet(g_hkMonitorStreamCurrentTls); \
		c_->m_commandAndMonitor = name; \
		{ volatile uint32_t ticks = HK_READ_TICKS(); c_->m_time0 = ticks; } \
		hkTlsSet(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_BEGIN_s010d_9470(name) HK_TIMER_COMMAND_s010d_9470(name)
#define HK_TIMER_END_s010d_9470()       HK_TIMER_COMMAND_s010d_9470(hkMonitorTimerEndTag)
class hkRotation_s010d_9470;
struct HK_ALIGN16 hkVector4_s010d_9470
{
	float x, y, z, w;
	void setRotatedInverseDir(const hkRotation_s010d_9470& a, const hkVector4_s010d_9470& b);     // 0x01081440 (this = transpose(a) * b)
};
class hkAabb_s010d_9470 { public: hkVector4_s010d_9470 m_min; hkVector4_s010d_9470 m_max; };
class hkRotation_s010d_9470 { public: hkVector4_s010d_9470 m_col[3]; };
class hkTransform_s010d_9470
{ public:
	hkVector4_s010d_9470 m_rot[3];
	hkVector4_s010d_9470 m_trans;
	__forceinline void setMulInverseMul(const hkTransform_s010d_9470& a, const hkTransform_s010d_9470& b)
    { ((hkTransform_s00b6_5b10&)*this).setMulInverseMul((const hkTransform_s00b6_5b10&)a, (const hkTransform_s00b6_5b10&)b); }
};
class hkReferencedObject_s010d_9470
{
public:
	virtual ~hkReferencedObject_s010d_9470() {}                                     // 0
	virtual void calcStatistics(class hkStatisticsCollector* c) const {} // 1 (0x0052E650 is the empty default)

	// HK_DECLARE_CLASS_ALLOCATOR: chunk allocation, size stored in m_memSizeAndFlags.
	static void* operator new(size_t nbytes)
	{
		void* p = hkMemory::s_instance->allocateChunk((int)nbytes, HK_MEMORY_CLASS_COLLIDE);
		((hkReferencedObject_s010d_9470*)p)->m_memSizeAndFlags = (unsigned short)nbytes;
		return p;
	}
	static void operator delete(void* p)
	{
		hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject_s010d_9470*)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_COLLIDE);
	}
	static void* operator new(size_t, void* p) { return p; }
	static void operator delete(void*, void*) {}

	// memSize == 0 means "not heap owned": never reference counted.
	void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
	void removeReference()
	{
		if (m_memSizeAndFlags != 0)
		{
			m_referenceCount = (hkInt16)(m_referenceCount - 1);
			if (m_referenceCount == 0)
				delete this;
		}
	}

	unsigned short m_memSizeAndFlags;  // 0x04
	hkInt16 m_referenceCount;   // 0x06

protected:
	hkReferencedObject_s010d_9470() : m_referenceCount(1) {}
};
struct hkShapeRayCastInput_s010d_9470
{
	hkVector4_s010d_9470 m_from;                          // +0
	hkVector4_s010d_9470 m_to;                            // +0x10
	uint32_t m_filterInfo;                     // +0x20
	const void* m_rayShapeCollectionFilter;    // +0x24 (hkRayShapeCollectionFilter*)
	uint32_t m_pad[2];                         // size 0x30
};
struct hkShapeRayCastOutput_s010d_9470
{
	hkVector4_s010d_9470 m_normal;                        // +0
	uint32_t m_shapeKey;                       // +0x10
	float m_hitFraction;                       // +0x14
	uint32_t m_pad[2];                         // size 0x20
};
class hkRayHitCollector_s010d_9470
{ public:
	virtual void addRayHit(const hkCdBody& cdBody, const hkShapeRayCastOutput_s010d_9470& hitInfo) = 0;   // 0
	virtual ~hkRayHitCollector_s010d_9470() {}                                                              // 1
	float m_earlyOutHitFraction;               // +4
};
class hkShape_s010d_9470 : public hkReferencedObject_s010d_9470 { public:
	int m_userData;                            // +8
	virtual int getType() const = 0;                                                                   // 2
	virtual void getAabb(const hkTransform_s010d_9470& localToWorld, float tolerance, hkAabb_s010d_9470& out) const = 0;    // 3 (+0xc)
	virtual float getMaximumProjection(const hkVector4_s010d_9470& direction) const = 0;                         // 4 (0x010c3510 is hkShape's)
	virtual hkBool_s010d_9470 castRay(const hkShapeRayCastInput_s010d_9470& input, hkShapeRayCastOutput_s010d_9470& output) const = 0; // 5 (+0x14)
	virtual void castRayWithCollector(const hkShapeRayCastInput_s010d_9470& input, const hkCdBody& cdBody,
	                                  hkRayHitCollector_s010d_9470& collector) const = 0;                        // 6 (+0x18)
protected:
	hkShape_s010d_9470() : m_userData(0) {}
};
class hkShapeCollection_s010d_9470;
class hkShapeCollectionFilter_s010d_9470
{
public:
	virtual hkBool_s010d_9470 isCollisionEnabled(const hkCollisionInput_s010d_8520& input, const hkCdBody& collA, const hkCdBody& collB,
	                                  const hkShapeCollection_s010d_9470& bContainer, unsigned int bKey) const = 0;           // 0
	virtual hkBool_s010d_9470 isCollisionEnabled(const hkCdBody& collA, const hkShapeCollection_s010d_9470& aContainer, const hkCdBody& collB,
	                                  const hkShapeCollection_s010d_9470& bContainer, unsigned int aKey, unsigned int bKey) const = 0;   // 1
};
struct hkProcessCollisionInput_s010d_9470 : hkCollisionInput_s010d_8520   // size 0x2c
{
	uint32_t m_stepInfo[4];                    // +0x10 (hkStepInfo)
	void* m_config;                            // +0x20
	void* m_dynamicsInfo;                      // +0x24
	void* m_collisionQualityInfo;              // +0x28
};
class hkCdPointCollector_s010d_9470;
class hkCdBodyPairCollector_s010d_9470;
struct hkLinearCastCollisionInput_s010d_9470;
typedef hkCollisionAgent_s010d_8520* (HK_CALL *hkAgentCreateFunc_s010d_9470)(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkContactMgr_s010d_8520*);
typedef void (HK_CALL *hkAgentGetPenetrationsFunc_s010d_9470)(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkCdBodyPairCollector_s010d_9470&);
typedef void (HK_CALL *hkAgentGetClosestPointsFunc_s010d_9470)(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkCdPointCollector_s010d_9470&);
typedef void (HK_CALL *hkAgentLinearCastFunc_s010d_9470)(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput_s010d_9470&, hkCdPointCollector_s010d_9470&, hkCdPointCollector_s010d_9470*);
struct hkAgentFuncs_s010d_9470                            // hkCollisionDispatcher::AgentFuncs, 0x14 bytes in the 32-bit binary
{
	hkAgentCreateFunc_s010d_9470 m_createFunc;                         // +0
	hkAgentGetPenetrationsFunc_s010d_9470 m_getPenetrationsFunc;       // +4
	hkAgentGetClosestPointsFunc_s010d_9470 m_getClosestPointFunc;      // +8
	hkAgentLinearCastFunc_s010d_9470 m_linearCastFunc;                 // +0xc
	hkBool_s010d_9470 m_isFlipped;                                     // +0x10
	hkBool_s010d_9470 m_isPredictive;                                  // +0x11
	hkAgentFuncs_s010d_9470() : m_createFunc(0), m_getPenetrationsFunc(0), m_getClosestPointFunc(0), m_linearCastFunc(0), m_isFlipped(false), m_isPredictive(false) {}
};
class hkCollisionDispatcherMig                   // size 0x1c28 (32-bit layout); spelled out up to the quality table
{ public:
	void* m_vptr_and_refcount[2];              // +0
	void* m_defaultCollisionAgent;             // +8 (hkCollisionDispatcher is an hkReferencedObject; first 8 bytes)
	uint8_t m_pad0c[0x190 - 0xc];
	uint8_t m_agent2Types[32][32];             // +0x190
	uint8_t m_agent2TypesPred[32][32];         // +0x590
	hkAgentFuncs_s010d_9470 m_agent2Func[64];             // +0x990 (stride 0x14 in the 32-bit binary)
	uint8_t m_pad0e90[0x19d4 - 0xe90];         // (agent3 tables)
	char m_collisionQualityTable[8][8];        // +0x19d4
	__forceinline void registerCollisionAgent(hkAgentFuncs_s010d_9470& funcs, int typeA, int typeB)
	{ ((hkCollisionDispatcher_s010cca60&)*this).registerCollisionAgent((hkAgentFuncs&)funcs, typeA, typeB); }   // 0x010CD3E0
};
class hkContactPoint_s010d_9470
{ public:
	hkVector4_s010d_9470 m_position;                                  // +0
	hkVector4_s010d_9470 m_separatingNormal;                          // +0x10 (w = distance)
	void setFlipped(const hkContactPoint_s010d_9470& other);          // 0x010CECF0
};
struct hkCdPoint_s010d_9470 { hkContactPoint_s010d_9470 m_contact; const hkCdBody* m_cdBodyA; const hkCdBody* m_cdBodyB; };
class hkCdPointCollector_s010d_9470
{
public:
	hkCdPointCollector_s010d_9470() : m_earlyOutDistance(hkRealMax()) {}
	virtual void* scalarDeletingDtor(unsigned int flags);  // 0, 0x010CDCA0
	virtual void addCdPoint(const hkCdPoint_s010d_9470& point) = 0;   // 1
	float m_earlyOutDistance;                              // +4
};
class hkCdBodyPairCollector_s010d_9470
{
public:
	virtual void* scalarDeletingDtor(unsigned int flags);  // 0, inherited deleting slot at 0x010CDCA0
	virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b) = 0;   // 1
	hkBool_s010d_9470 m_earlyOut;                                     // +4
	hkCdBodyPairCollector_s010d_9470() : m_earlyOut(false) {}
};
struct hkProcessCdPoint_s010d_9470 { hkContactPoint_s010d_9470 m_contact; uint32_t m_extra[4]; };     // 0x30 bytes
struct hkProcessCollisionOutput_s010d_9470
{
	hkProcessCdPoint_s010d_9470* m_firstFreeContactPoint;             // +0
	uint32_t m_pad0[3];
	hkContactPoint_s010d_9470 m_toiContact;                           // +0x10 (normal at +0x20)
	hkProcessCdPoint_s010d_9470 m_contactPoints[256];                 // +0x30
	uint32_t m_toiProperties;                              // +0x3030
	float m_toiTime;                                       // +0x3034
};
struct hkLinearCastCollisionInput_s010d_9470 : hkCollisionInput_s010d_8520
{
	hkVector4_s010d_9470 m_path;                         // +0x10
	float m_maxExtraPenetration;              // +0x20
	float m_cachedPathLength;                 // +0x24
	void* m_config;                           // +0x28
};
class hkSymmetricAgentFlipCollector_s010d_9470 : public hkCdPointCollector_s010d_9470        // vtable 0x014A43A4
{
public:
	explicit hkSymmetricAgentFlipCollector_s010d_9470(hkCdPointCollector_s010d_9470& original) : m_original(original) {}
	virtual void addCdPoint(const hkCdPoint_s010d_9470& point);           // 0x010EBBB0
	hkCdPointCollector_s010d_9470& m_original;                            // +8
};
class hkSymmetricAgentFlipCastCollector_s010d_9470 : public hkCdPointCollector_s010d_9470    // size 0x30 in the binary
{
public:
	hkSymmetricAgentFlipCastCollector_s010d_9470(const hkVector4_s010d_9470& path, hkCdPointCollector_s010d_9470* original)
		: m_path(path), m_original(original) { m_earlyOutDistance = hkRealMax(); }
	virtual void addCdPoint(const hkCdPoint_s010d_9470& point);           // 0x010EBC00
	hkVector4_s010d_9470 m_path;                                          // +0x10
	hkCdPointCollector_s010d_9470* m_original;                            // +0x20
};
class hkSymmetricAgentFlipBodyCollector_s010d_9470 : public hkCdBodyPairCollector_s010d_9470    // 0x014A43B4
{
public:
	explicit hkSymmetricAgentFlipBodyCollector_s010d_9470(hkCdBodyPairCollector_s010d_9470& original) : m_original(original) {}
	virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b);   // 0x010EBC50
	hkCdBodyPairCollector_s010d_9470& m_original;                         // +8
};
class hkShapeCollection_s010d_9470 : public hkShape_s010d_9470
{
public:
	virtual int getNumChildShapes() const = 0;                                                // 7 (+0x1c, 0x010E7F80)
	virtual void shapeCollectionSlot8();                                                      // 8
	virtual void shapeCollectionSlot9();                                                      // 9
	virtual const hkShape_s010d_9470* getChildShape(unsigned int key, void* shapeBuffer) const = 0;      // 10 (+0x28)
};
template <typename AGENT>
class hkSymmetricAgent_s010d_9470 : public AGENT
{
public:
	hkSymmetricAgent_s010d_9470(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input, hkContactMgr_s010d_8520* mgr) : AGENT(a, b, input, mgr) {}
	explicit hkSymmetricAgent_s010d_9470(hkContactMgr_s010d_8520* mgr) : AGENT(mgr) {}
	virtual void getPenetrations(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input, hkCdBodyPairCollector_s010d_9470& collector);
	virtual void getClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input, hkCdPointCollector_s010d_9470& collector);
	virtual void linearCast(const hkCdBody& a, const hkCdBody& b, const hkLinearCastCollisionInput_s010d_9470& input,
	                        hkCdPointCollector_s010d_9470& castCollector, hkCdPointCollector_s010d_9470* startCollector);
	virtual void processCollision(const hkCdBody& a, const hkCdBody& b, const hkProcessCollisionInput_s010d_9470& input, hkProcessCollisionOutput_s010d_9470& output);
	virtual void updateShapeCollectionFilter(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input);
};
template <typename AGENT>
void hkSymmetricAgent_s010d_9470<AGENT>::getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_8520& input, hkCdBodyPairCollector_s010d_9470& collector)
{
	hkSymmetricAgentFlipBodyCollector_s010d_9470 flipCollector(collector);
	AGENT::getPenetrations(bodyB, bodyA, input, flipCollector);
}
template <typename AGENT>
void hkSymmetricAgent_s010d_9470<AGENT>::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_8520& input, hkCdPointCollector_s010d_9470& collector)
{
	hkSymmetricAgentFlipCollector_s010d_9470 flipCollector(collector);
	AGENT::getClosestPoints(bodyB, bodyA, input, flipCollector);
}
template <typename AGENT>
void hkSymmetricAgent_s010d_9470<AGENT>::linearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput_s010d_9470& input,
                                         hkCdPointCollector_s010d_9470& collector, hkCdPointCollector_s010d_9470* startCollector)
{
	// copy of the input with the path negated (all four components, as the binary does)
	hkLinearCastCollisionInput_s010d_9470 input2 = input;
	input2.m_path.x = -input.m_path.x;
	input2.m_path.y = -input.m_path.y;
	input2.m_path.z = -input.m_path.z;
	input2.m_path.w = -input.m_path.w;

	hkSymmetricAgentFlipCastCollector_s010d_9470 flipCollector(input.m_path, &collector);
	if (startCollector)
	{
		hkSymmetricAgentFlipCastCollector_s010d_9470 flipStartCollector(input.m_path, startCollector);
		AGENT::linearCast(bodyB, bodyA, input2, flipCollector, &flipStartCollector);
	}
	else
	{
		AGENT::linearCast(bodyB, bodyA, input2, flipCollector, 0);
	}
}
template <typename AGENT>
void hkSymmetricAgent_s010d_9470<AGENT>::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput_s010d_9470& input, hkProcessCollisionOutput_s010d_9470& output)
{
	float toiTimeBefore = output.m_toiTime;
	hkProcessCdPoint_s010d_9470* firstNewPoint = output.m_firstFreeContactPoint;
	AGENT::processCollision(bodyB, bodyA, input, output);
	for (hkProcessCdPoint_s010d_9470* p = firstNewPoint; p < output.m_firstFreeContactPoint; ++p)
		p->m_contact.setFlipped(p->m_contact);
	if (toiTimeBefore != output.m_toiTime)       // fucompp: unordered counts as different
	{
		output.m_toiContact.m_separatingNormal.x = -output.m_toiContact.m_separatingNormal.x;
		output.m_toiContact.m_separatingNormal.y = -output.m_toiContact.m_separatingNormal.y;
		output.m_toiContact.m_separatingNormal.z = -output.m_toiContact.m_separatingNormal.z;
	}
}
template <typename AGENT>
void hkSymmetricAgent_s010d_9470<AGENT>::updateShapeCollectionFilter(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_8520& input)
{
	AGENT::updateShapeCollectionFilter(bodyB, bodyA, input);
}
struct hkConvexShapeView_s010d_9470
{
	uint32_t m_header[3];    // +0
	float m_radius;          // +0xc
	hkVector4_s010d_9470 m_halfExtents; // +0x10 (w at +0x1c)
};
class hkBoxBoxAgent_s010d_9470 : public hkCollisionAgent_s010d_8520               // vtable 0x014a4894, size 0x60
{
public:
	virtual void getPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkCdBodyPairCollector_s010d_9470&);
	virtual void getClosestPoints(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkCdPointCollector_s010d_9470&);
	virtual void linearCast(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput_s010d_9470&, hkCdPointCollector_s010d_9470&, hkCdPointCollector_s010d_9470*);
	virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput_s010d_9470&, hkProcessCollisionOutput_s010d_9470&);   // 0x010d9470
	virtual void cleanup();                                                                                            // 0x010d92f0
	virtual void updateShapeCollectionFilter(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&);

	static hkCollisionAgent_s010d_8520* HK_CALL createBoxBoxAgent(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input, hkContactMgr_s010d_8520* mgr);   // 0x010d9330
	static void HK_CALL staticGetClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input,
	                                           hkCdPointCollector_s010d_9470& collector);                                          // 0x010d97a0
	static void HK_CALL staticGetPenetrations(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input,
	                                          hkCdBodyPairCollector_s010d_9470& collector);                                        // 0x010d9b10
	static void HK_CALL registerAgent(hkCollisionDispatcherMig* dispatcher);                                               // 0x010d9e50

protected:
	hkBoxBoxAgent_s010d_9470(hkContactMgr_s010d_8520* mgr) : hkCollisionAgent_s010d_8520(mgr) {}
	uint32_t m_pad0c;                 // +0xc
	hkBoxBoxManifold_s010ec0a0 m_manifold;      // +0x10
};
class hkBoxBoxCollisionDetection
{
public:
	const hkCdBody*           m_bodyA;                  // +0x00
	const hkCdBody*           m_bodyB;                  // +0x04
	const hkCollisionInput_s010d_8520*   m_env;                    // +0x08
	hkContactMgr_s010d_8520*             m_contactMgr;             // +0x0c
	hkProcessCollisionOutput_s010d_9470* m_result;                 // +0x10
	const hkTransform_s010d_9470*        m_wTa;                    // +0x14
	const hkTransform_s010d_9470*        m_wTb;                    // +0x18
	uint32_t                  m_pad1c;                  // +0x1c
	hkRotation_s010d_9470                m_aRb;                    // +0x20
	hkVector4_s010d_9470                 m_aTb;                    // +0x50
	hkVector4_s010d_9470                 m_radiusA;                // +0x60
	hkVector4_s010d_9470                 m_radiusB;                // +0x70
	hkVector4_s010d_9470                 m_tolerance4;             // +0x80
	hkVector4_s010d_9470                 m_boundaryToleranceA;     // +0x90
	hkVector4_s010d_9470                 m_boundaryToleranceB;     // +0xa0
	float                     m_tolerance;              // +0xb0
	uint32_t                  m_padb4[3];
	hkVector4_s010d_9470                 m_dinA;                   // +0xc0
	hkVector4_s010d_9470                 m_dinB;                   // +0xd0

	hkBool_s010d_9470 calculateClosestPoint(hkContactPoint_s010d_9470& point) const;              // 0x0110b260
	int checkIntersection(const hkVector4_s010d_9470& tolerance4);                     // 0x01109460
 public:  // defined in Havok/_at_01100000.cpp
    void calcManifold(hkBoxBoxManifold_s010ec0a0&) const;
};
inline void hkRotation_set(hkRotation_s010d_9470& r, const hkVector4_s010d_9470* cols)
{
	r.m_col[0] = cols[0]; r.m_col[1] = cols[1]; r.m_col[2] = cols[2];
}
class hkPredGskfAgent_s010d_9470 : public hkCollisionAgent_s010d_8520      // vtable 0x014a48f8
{
public:
	static hkCollisionAgent_s010d_8520* HK_CALL createPredGskfAgent(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&,
	                                                     hkContactMgr_s010d_8520* mgr);                                  // 0x010d9ea0
	static void HK_CALL registerAgent(hkCollisionDispatcherMig* dispatcher);                                     // 0x010d9f10
};
void HK_CALL hkGskBaseAgent_staticGetPenetrations(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input,
                                                  hkCdBodyPairCollector_s010d_9470& collector);                              // 0x010edaa0
void HK_CALL hkGskBaseAgent_staticGetClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_8520& input,
                                                   hkCdPointCollector_s010d_9470& collector);                                // 0x010ed430
struct hkPredGskfAgentCtor {
	hkPredGskfAgentCtor() {}
	void init(const hkCdBody& a, const hkCdBody& b, hkContactMgr_s010d_8520* mgr);          // 0x010ec660
};
struct hkGskBaseAgentCtor {
	hkGskBaseAgentCtor() {}
	void init(const hkCdBody& a, const hkCdBody& b, hkContactMgr_s010d_8520* mgr);          // 0x010ed2a0
};
struct hkAgentFuncs18 : hkAgentFuncs_s010d_9470 { uint16_t m_pad12; };
// ---- items of slice s010d9470 end

// ---- items of slices s010dac50 / s010dbbe0 / s010dcbe0 / s010de110 begin ------------------------
// hkHeightFieldAgent static query (0x010db380) and processCollision (0x010dc300).
class hkHeightFieldShape {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    struct CollideSpheresInput { const hkSphere* m_spheres; int m_numSpheres; hkReal m_tolerance; };
    virtual void collideSpheres(const CollideSpheresInput& input, hkVector4_s010d_cd40* outputArray) const;  // slot 7
};
extern unsigned long g_hkThreadMemoryTls;                                                  // 0x016e4174
extern const float hkRealZero;                                                             // 0x01485378
extern "C" const char hkTimerEndTag[];                                             // 0x0143cd94 ("lt")

struct hkHeightFieldAgentFns_hkMonitorCommand { const char* m_name; uint32_t m_time; uint32_t m_pad; };
struct hkHeightFieldAgentFns_hkMonitorCommand2 { hkHeightFieldAgentFns_hkMonitorCommand m_first; const char* m_secondCommand; };

class hkHeightFieldAgentThreadMemory {
public:
    virtual void hfSlot0(); virtual void hfSlot1(); virtual void hfSlot2();
    virtual void* allocateStackSlow(int size);
    virtual void deallocateStackSlow(void* p);
    char m_pad[0x1c];
    char* m_stackCurrent;
    char* m_stackPrev;
    char* m_stackBase;
    char* m_stackEnd;
};
static __forceinline hkHeightFieldAgentThreadMemory* hkHeightFieldAgentThreadMemoryGet()
{
    return (hkHeightFieldAgentThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
}
static __forceinline hkVector4_s010d_cd40* hkHeightFieldAgentAllocateSpheres(int n)
{
    hkHeightFieldAgentThreadMemory* tm = hkHeightFieldAgentThreadMemoryGet();
    int size = (n << 4) & ~0xf;
    char* cur = tm->m_stackCurrent;
    char* next = cur + size;
    if ((uint32_t)next > (uint32_t)tm->m_stackEnd)
        return (hkVector4_s010d_cd40*)tm->allocateStackSlow(size);
    tm->m_stackCurrent = next;
    return (hkVector4_s010d_cd40*)cur;
}
static __forceinline void hkHeightFieldAgentDeallocateSpheres(void* p)
{
    hkHeightFieldAgentThreadMemory* tm = hkHeightFieldAgentThreadMemoryGet();
    tm->m_stackCurrent = (char*)p;
    if (p == tm->m_stackBase)
        tm->deallocateStackSlow(p);
}

// hkHeightFieldAgentFns: statics of the hkHeightFieldAgent in the s010dac50 slice.
namespace hkHeightFieldAgentFns
{
    void __cdecl staticGetClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB,
                                        const hkCollisionInput_s010d_cd40& input,
                                        hkCdPointCollector_s010d_cd40& collector);
}
extern void __cdecl hkHeightFieldAgentFns_staticGetClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&,
                                                                 const hkCollisionInput_s010d_cd40&, hkCdPointCollector_s010d_cd40&);

// hkIdArray constructor (0x010dcbe0).
extern "C" char g_14a4a2c[];                                                                // vtable of hkIdArray
struct hkArrayUtil_s0107
{
    static void _reserveExactly(void* array, int newCapacity, int elemSize);             // 0x0107f4a0
};
struct hkUint16Array_s010d_cbe0 {
    unsigned short* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline void init() { m_data = 0; m_size = 0; m_capacityAndFlags = 0x80000000; }
    __forceinline void setSize(int n)
    {
        int oldSize = m_size;
        if (n > oldSize) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            if (cap < n) {
                int want = n;
                if (want < cap * 2) want = cap * 2;
                hkArrayUtil_s0107::_reserveExactly(this, want, 2);
            }
            for (int i = oldSize; i < n; i++) m_data[i] = 0xffff;
        }
        m_size = n;
    }
};
struct hkSizedSource_s010d_cbe0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual int getCount(int* out);                                                        // slot 7 (+0x1c)
};
struct hkIdArray_s010d_cbe0 {
    void* m_vtable;
    short m_memSizeAndFlags;
    short m_referenceCount;
    void* m_owner;
    hkUint16Array_s010d_cbe0 m_ids;
    hkIdArray_s010d_cbe0(hkSizedSource_s010d_cbe0** src, int, int, void* owner);
    HK_DECLARE_AGENT_ALLOCATOR
    void  destroy();                                    // 0x010dcd00
    void* destroyDeleting(unsigned int flags);          // 0x010dcb80
};

// hkListAgent (s010de110) -- linearCast (0x010debe0) and constructor (0x010dedf0).
// The file already has hkListAgent from s010df100; name these stand-ins with an address suffix.
extern "C" const char hkListAgent_TtListAgent[];           // "TtListAgent" timer tag (string literal at its retail address)
static void* const hkListAgent_kfBodyPairCollectorVTable_s010d_e110[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
static void* const hkListAgent_kfPointCollectorVTable_s010d_e110[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
struct hkBool_s010d_e110 { char m_value; hkBool_s010d_e110() {} hkBool_s010d_e110(bool b) : m_value(b ? 1 : 0) {} operator bool() const { return m_value != 0; } };
inline float hkFloatFromBits_s010d_e110(unsigned u) { union { unsigned u; float f; } v; v.u = u; return v.f; }
class hkCdBody_s010d_e110 {
public:
    const hkShape_s010d_f100* m_shape;
    uint32_t m_shapeKey;
    const hkMotionState* m_motion;
    const hkCdBody_s010d_e110* m_parent;
};
class hkCdBodyPairCollector_s010d_e110 {
public:
    hkCdBodyPairCollector_s010d_e110(void* pUserData)
    {
        m_pUserData = pUserData;
        m_bHit = false;
        m_vtable = (void*)hkListAgent_kfBodyPairCollectorVTable_s010d_e110;
    }
    void* m_vtable; bool m_bHit; void* m_pUserData;
};
class hkCdPointCollector_s010d_e110 {
public:
    hkCdPointCollector_s010d_e110(void* pUserData)
    {
        m_pUserData = pUserData;
        m_earlyOutDistance = hkFloatFromBits_s010d_e110(0x7f7fffeeu);
        m_vtable = (void*)hkListAgent_kfPointCollectorVTable_s010d_e110;
    }
    void* m_vtable; float m_earlyOutDistance; void* m_pUserData;
};
class hkCollisionAgentV_s010d_e110 {
public:
    hkCollisionAgentV_s010d_e110() {}
    hkCollisionAgentV_s010d_e110(hkContactMgr* mgr) : m_referenceCount(1), m_contactMgr(mgr) {}
    virtual ~hkCollisionAgentV_s010d_e110() {}
    virtual hkCollisionAgentV_s010d_e110* clone(const hkCdBody_s010d_e110&, const hkCdBody_s010d_e110&, const hkCollisionInput_s010df100&, hkContactMgr*) { return 0; }
    virtual void getPenetrations(const hkCdBody_s010d_e110&, const hkCdBody_s010d_e110&, const hkCollisionInput_s010df100&, hkCdBodyPairCollector_s010d_e110&) {}
    virtual void getClosestPoints(const hkCdBody_s010d_e110&, const hkCdBody_s010d_e110&, const hkCollisionInput_s010df100&, hkCdPointCollector_s010d_e110&) {}
    virtual void linearCast(const hkCdBody_s010d_e110&, const hkCdBody_s010d_e110&, const hkLinearCastCollisionInput_s010d_f100&, hkCdPointCollector_s010d_e110&, hkCdPointCollector_s010d_e110*) {}
    virtual void processCollision(const hkCdBody_s010d_e110&, const hkCdBody_s010d_e110&, const hkProcessCollisionInput_s010df100&, hkProcessCollisionOutput_s010d_f100&) {}
    virtual void cleanup() {}
    virtual void updateShapeCollectionFilter(const hkCdBody_s010d_e110&, const hkCdBody_s010d_e110&, const hkCollisionInput_s010df100&) {}
    virtual void invalidateTim(hkCollisionInput_s010df100&) {}
    virtual void warpTime(hkTime, hkTime, hkCollisionInput_s010df100&) {}
    uint16_t m_memSizeAndFlags; int16_t m_referenceCount; hkContactMgr* m_contactMgr;
};
struct hkAgentArray_s010d_e110 {                                   // hkArray<hkCollisionAgent*>
    hkCollisionAgentV_s010d_e110** m_data; int m_size; int m_capacityAndFlags;
    int getSize() const { return m_size; }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    hkCollisionAgentV_s010d_e110*& operator[](int i) { return m_data[i]; }
    void reserve(int n)
    {
        const int capacity = getCapacity();
        if (capacity < n)
            hkArrayUtil_s0107::_reserveExactly(this, n < 2 * capacity ? 2 * capacity : n, sizeof(hkCollisionAgentV_s010d_e110*));
    }
    void setSize(int n)
    {
        reserve(n);
        m_size = n;
    }
};
struct hkInplaceAgentArray_s010d_e110 : hkAgentArray_s010d_e110 {  // hkInplaceArray<hkCollisionAgent*, 4>
    hkCollisionAgentV_s010d_e110* m_storage[4];
    hkInplaceAgentArray_s010d_e110()
    {
        m_data = m_storage;
        m_size = 0;
        m_capacityAndFlags = (int)0x80000004;
    }
};
struct hkNullAgent_s010d_e110 {
    static hkCollisionAgentV_s010d_e110* getNullAgent();   // 0x010cd8d0
};
class hkShapeVirtual_s010d_e110 {
public:
    virtual void s0(); virtual void s1();
    virtual int getShapeType() const;
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int getNumChildShapes() const;
};
struct hkAgentFactoryEntry_s010d_e110 {
    hkCollisionAgentV_s010d_e110* (*m_createFunc)(const hkCdBody_s010d_e110&, const hkCdBody_s010d_e110&, const struct hkCollisionInput_s010d_e110&, hkContactMgr*);
    uint32_t m_pad[4];
};
class hkCollisionDispatcher_s010d_e110 {
public:
    typedef hkCollisionAgentV_s010d_e110* (*CreateFunc)(const hkCdBody_s010d_e110&, const hkCdBody_s010d_e110&, const struct hkCollisionInput_s010d_e110&, hkContactMgr*);
    uint32_t m_pad[0x190 / 4];
    uint8_t m_filterTypes[32][32];
    uint8_t m_gskFilterTypes[32][32];
    hkAgentFactoryEntry_s010d_e110 m_factories[1];
    CreateFunc getCreateFunc(int typeA, int typeB, bool predictive) const
    {
        const uint8_t (*types)[32] = predictive ? m_gskFilterTypes : m_filterTypes;
        return m_factories[types[typeA][typeB]].m_createFunc;
    }
    hkCollisionAgentV_s010d_e110* getNewCollisionAgent(const hkCdBody_s010d_e110& a, const hkCdBody_s010d_e110& b,
                                                       const hkCollisionInput_s010d_e110& input, hkContactMgr* mgr) const;
};
struct hkCollisionInput_s010d_e110 {
    hkCollisionDispatcher_s010d_e110* m_dispatcher;
    class hkCollisionFilter_s010d_e110* m_filter;
    hkReal m_tolerance;
    bool m_createPredictiveAgents;
};
inline hkCollisionAgentV_s010d_e110* hkCollisionDispatcher_s010d_e110::getNewCollisionAgent(const hkCdBody_s010d_e110& a, const hkCdBody_s010d_e110& b,
    const hkCollisionInput_s010d_e110& input, hkContactMgr* mgr) const
{
    const int typeA = ((const hkShapeVirtual_s010d_e110*)a.m_shape)->getShapeType();
    const int typeB = ((const hkShapeVirtual_s010d_e110*)b.m_shape)->getShapeType();
    const CreateFunc create = getCreateFunc(typeA, typeB, input.m_createPredictiveAgents);
    return create(a, b, input, mgr);
}
class hkCollisionFilter_s010d_e110 {
public:
    virtual hkBool_s010d_e110 collisionEnabled_e110(const hkCollisionInput_s010d_e110&, const hkCdBody_s010d_e110&,
                                                    const hkCdBody_s010d_e110&, const hkShape_s010d_f100*, int) = 0;
};
struct hkListAgent_s010d_e110 : hkCollisionAgentV_s010d_e110 {
    hkListAgent_s010d_e110(const hkCdBody_s010d_e110& bodyA, const hkCdBody_s010d_e110& bodyB, const hkCollisionInput_s010d_e110& input,
                           hkContactMgr* mgr);
    virtual void linearCast(const hkCdBody_s010d_e110&, const hkCdBody_s010d_e110&, const hkLinearCastCollisionInput_s010d_f100&,
                            hkCdPointCollector_s010d_e110&, hkCdPointCollector_s010d_e110*);
    hkInplaceAgentArray_s010d_e110 m_agents;       // +0xc
    static void* operator new(size_t, void* p) { return p; }
    static void operator delete(void*, void*) {}
    static hkCollisionAgentV_s010d_e110* createListAAgent(const hkCdBody_s010d_e110& bodyA, const hkCdBody_s010d_e110& bodyB,
                                                          const hkCollisionInput_s010d_e110& input, hkContactMgr* mgr);
};
// ---- items of slices s010dac50 / s010dbbe0 / s010dcbe0 / s010de110 end

// @ 0x010d0000
void __fastcall FUN_010d0000(hkMultiSphereTriangleAgent* self)
{
    for (int i = 0; i < 8; ++i) {
        hkContactPointId id = self->m_contactPointId[i];
        if (id != 0xffff)
            self->m_contactMgr->removeContactPoint(id);
    }
    if (self != 0)
        ((hkAgentBase*)self)->destroy(1);
}

// @ 0x010d0070
void* __cdecl FUN_010d0070(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010c_fcf0& input, hkContactMgr* mgr)
{
    extern char hkAgent44_vtbl_14a4508[];
    hkAgent44* node = (hkAgent44*)hkMemory::s_instance->allocateChunk(0x2c, 0x1c);
    node->m_contactMgr = mgr;
    node->m_size = 0x2c;
    node->m_flags = 1;
    node->m_vtable = hkAgent44_vtbl_14a4508;
    for (int i = 0; i < 8; i++)
        ((uint16_t*)&node->m_id1c)[i] = 0xffff;
    hkCollideTriangleUtil_s0110_5630::setupClosestPointTriangleCache((const hkVector4*)((const char*)bodyB.m_shape + 0x10), *(hkCollideTriangleUtil_s0110_5630::ClosestPointTriangleCache*)node->m_cache);
    return node;
}

// @ 0x010d00d0
void* __cdecl FUN_010d00d0(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010c_fcf0& input, hkContactMgr* mgr)
{
    extern char hkAgent44_vtbl_14a4508[];
    extern char hkAgent44_vtbl_14a453c[];
    hkAgent44* node = (hkAgent44*)hkMemory::s_instance->allocateChunk(0x2c, 0x1c);
    node->m_contactMgr = mgr;
    node->m_size = 0x2c;
    node->m_flags = 1;
    node->m_vtable = hkAgent44_vtbl_14a4508;
    for (int i = 0; i < 8; i++)
        ((uint16_t*)&node->m_id1c)[i] = 0xffff;
    hkCollideTriangleUtil_s0110_5630::setupClosestPointTriangleCache((const hkVector4*)((const char*)bodyA.m_shape + 0x10), *(hkCollideTriangleUtil_s0110_5630::ClosestPointTriangleCache*)node->m_cache);
    node->m_vtable = hkAgent44_vtbl_14a453c;
    return node;
}

// @ 0x010d25b0
void hkSymmetricAgent_hkMultiSphereTriangleAgent::getPenetrations(const hkCdBody_s010d_18c0__b& bodyA, const hkCdBody_s010d_18c0__b& bodyB, const hkCollisionInput_s010d_18c0__b& input, hkCdBodyPairCollector_s010d_18c0__b& collector)
{
    hkSymmetricAgentFlipBodyCollector_s010d_18c0__b flip;
    flip.m_original = &collector;
    flip.m_earlyOut = 0;
    flip.m_vftable = (void*)g_14a43b4;
    hkMultiSphereTriangleAgent_s010d_18c0__b::getPenetrations(bodyB, bodyA, input, flip);
}

// @ 0x010d2630
void hkSymmetricAgent_hkMultiSphereTriangleAgent::getClosestPoints(const hkCdBody_s010d_18c0__b& bodyA, const hkCdBody_s010d_18c0__b& bodyB, const hkCollisionInput_s010d_18c0__b& input, hkCdPointCollector_s010d_18c0__b& collector)
{
    hkSymmetricAgentFlipCollector_s010d_18c0__b flip;
    flip.m_original = &collector;
    flip.m_earlyOutDistance = HK_REAL_MAX;
    flip.m_vftable = (void*)g_14a43a4;
    hkMultiSphereTriangleAgent_s010d_18c0__b::getClosestPoints(bodyB, bodyA, input, flip);
}

// @ 0x010d26b0
void hkSymmetricAgent_hkMultiSphereTriangleAgent::processCollision(const hkCdBody_s010d_18c0__b& bodyA, const hkCdBody_s010d_18c0__b& bodyB, const hkProcessCollisionInput_s010d_18c0__b& input, hkProcessCollisionOutput_s010d_18c0__b& result)
{
    hkProcessCdPoint_s010d_18c0__b* pp = result.m_firstFreeContactPoint;
    float oldToi = result.m_toiTime;
    hkMultiSphereTriangleAgent_s010d_18c0__b::processCollision(bodyB, bodyA, input, result);
    for (; pp < result.m_firstFreeContactPoint; pp++)
        pp->m_contact.setFlipped(pp->m_contact);
    if (oldToi != result.m_toiTime)
    {
        result.m_toiContact.m_separatingNormal.x = -result.m_toiContact.m_separatingNormal.x;
        result.m_toiContact.m_separatingNormal.y = -result.m_toiContact.m_separatingNormal.y;
        result.m_toiContact.m_separatingNormal.z = -result.m_toiContact.m_separatingNormal.z;
    }
}

// @ 0x010d27c0
void hkCapsuleTriangleAgent_s010d_18c0__b::cleanup()
{
    for (int i = 0; i < 3; i++)
    {
        if (m_contactPointId[i] != (hkContactPointId_s010d_18c0__b)0xffff)
            m_contactMgr->removePoint(m_contactPointId[i]);
    }
    delete this;
}

// @ 0x010d2800
hkCollisionAgent_s010d_18c0__b* hkCapsuleTriangleAgent_s010d_18c0__b::createCapsuleTriangleAgent(const hkCdBody_s010d_18c0__b& bodyA, const hkCdBody_s010d_18c0__b& bodyB, const hkCollisionInput_s010d_18c0__b& input, hkContactMgr_s010d_18c0__b* mgr)
{
    return new hkCapsuleTriangleAgent_s010d_18c0__b(bodyA, bodyB, input, mgr);
}

// @ 0x010d2860
hkCollisionAgent_s010d_18c0__b* hkCapsuleTriangleAgent_s010d_18c0__b::createTriangleCapsuleAgent(const hkCdBody_s010d_18c0__b& bodyA, const hkCdBody_s010d_18c0__b& bodyB, const hkCollisionInput_s010d_18c0__b& input, hkContactMgr_s010d_18c0__b* mgr)
{
    return new hkTriangleCapsuleAgent(bodyA, bodyB, input, mgr);
}

// @ 0x010d28c0
void hkCapsuleTriangleAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput_s010d_28c0& input, hkProcessCollisionOutput_s010d_28c0& output)
{
    hkTimerCommand(hkTtrcCapsuleTri);

    const hkCapsuleShape*  cap = (const hkCapsuleShape*)bodyA.m_shape;
    const hkTriangleShape_s010d_28c0* tri = (const hkTriangleShape_s010d_28c0*)bodyB.m_shape;
    const hkTransform_s010d_28c0& capXf = *(const hkTransform_s010d_28c0*)bodyA.m_motion;
    const hkTransform_s010d_28c0& triXf = *(const hkTransform_s010d_28c0*)bodyB.m_motion;

    hkVector4_s010d_28c0 capSeg[2];
    HK_XFORM_ONE_s010d_28c0(capSeg[0], cap->m_vertexA, capXf)
    HK_XFORM_ONE_s010d_28c0(capSeg[1], cap->m_vertexB, capXf)

    hkVector4_s010d_28c0 triVerts[3];
    HK_XFORM_ONE_s010d_28c0(triVerts[0], tri->m_vertexA, triXf)
    HK_XFORM_ONE_s010d_28c0(triVerts[1], tri->m_vertexB, triXf)
    HK_XFORM_ONE_s010d_28c0(triVerts[2], tri->m_vertexC, triXf)

    hkCapsTriangleManifold manifold;
    hkCollideCapsuleUtilManifoldCapsVsTriangle(capSeg, cap->m_radius, triVerts, tri->m_radius,
                                               (char*)this + 0x14, input.m_tolerance, 1, &manifold);

    hkContactMgr_s010d_28c0* mgr = *(hkContactMgr_s010d_28c0**)((char*)this + 8);
    unsigned short* keys = (unsigned short*)((char*)this + 0xc);
    for (int i = 0; i < 3; i++, keys++)
    {
        const hkContactPoint_s010d_28c0& c = manifold.m_contact[i];
        if (c.m_separatingNormal.w < input.m_tolerance)
        {
            if (*keys == 0xffff)
            {
                unsigned short k = mgr->addPoint(&bodyA, &bodyB, &input, &c);
                *keys = k;
                if (k == 0xffff)
                    continue;
            }
            hkContactPoint_s010d_28c0* p = (hkContactPoint_s010d_28c0*)output.m_firstContactPoint;
            output.m_firstContactPoint = (char*)p + 0x30;
            p->m_position = c.m_position;
            p->m_separatingNormal = c.m_separatingNormal;
            *(unsigned short*)((char*)p + 0x20) = *keys;
        }
        else
        {
            if (*keys != 0xffff)
            {
                mgr->removePoint(*keys);
                *keys = 0xffff;
            }
        }
    }

    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d2d80
void hkCapsuleTriangleAgent::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_28c0& input, hkCdPointCollector_s010d_28c0& collector)
{
    hkTimerCommand(hkTtrcCapsTriangle);

    const hkCapsuleShape*  cap = (const hkCapsuleShape*)bodyA.m_shape;
    const hkTriangleShape_s010d_28c0* tri = (const hkTriangleShape_s010d_28c0*)bodyB.m_shape;
    const hkTransform_s010d_28c0& capXf = *(const hkTransform_s010d_28c0*)bodyA.m_motion;
    const hkTransform_s010d_28c0& triXf = *(const hkTransform_s010d_28c0*)bodyB.m_motion;

    hkVector4_s010d_28c0 capSeg[2];
    HK_XFORM_ONE_s010d_28c0(capSeg[0], cap->m_vertexA, capXf)
    HK_XFORM_ONE_s010d_28c0(capSeg[1], cap->m_vertexB, capXf)

    hkVector4_s010d_28c0 triVerts[3];
    HK_XFORM_ONE_s010d_28c0(triVerts[0], tri->m_vertexA, triXf)
    HK_XFORM_ONE_s010d_28c0(triVerts[1], tri->m_vertexB, triXf)
    HK_XFORM_ONE_s010d_28c0(triVerts[2], tri->m_vertexC, triXf)

    hkCapsTriangleManifold manifold;
    hkCollideCapsuleUtilManifoldCapsVsTriangle(capSeg, cap->m_radius, triVerts, tri->m_radius,
                                               (char*)this + 0x14, input.m_tolerance, 0, &manifold);

    if (manifold.m_contact[1].m_separatingNormal.w < manifold.m_contact[0].m_separatingNormal.w)
    {
        if (manifold.m_contact[1].m_separatingNormal.w < input.m_tolerance)
            collector.addCdPoint(&manifold.m_contact[1]);
    }
    else
    {
        if (manifold.m_contact[0].m_separatingNormal.w < input.m_tolerance)
            collector.addCdPoint(&manifold.m_contact[0]);
    }

    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d32a0
void hkCapsuleTriangleAgent::staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_28c0& input, hkCdPointCollector_s010d_28c0& collector)
{
    hkTimerCommand(hkTtrcCapsTriangle);

    const hkCapsuleShape*  cap = (const hkCapsuleShape*)bodyA.m_shape;
    const hkTriangleShape_s010d_28c0* tri = (const hkTriangleShape_s010d_28c0*)bodyB.m_shape;
    const hkTransform_s010d_28c0& capXf = *(const hkTransform_s010d_28c0*)bodyA.m_motion;
    const hkTransform_s010d_28c0& triXf = *(const hkTransform_s010d_28c0*)bodyB.m_motion;

    char cache[0x40];
    hkCollideTriangleUtil_s0110_5630::setupPointTriangleDistanceCache((const hkVector4*)((const char*)bodyB.m_shape + 0x10), *(hkCollideTriangleUtil_s0110_5630::PointTriangleDistanceCache*)cache);

    hkVector4_s010d_28c0 capSeg[2];
    HK_XFORM_ONE_s010d_28c0(capSeg[0], cap->m_vertexA, capXf)
    HK_XFORM_ONE_s010d_28c0(capSeg[1], cap->m_vertexB, capXf)

    hkVector4_s010d_28c0 triVerts[3];
    HK_XFORM_ONE_s010d_28c0(triVerts[0], tri->m_vertexA, triXf)
    HK_XFORM_ONE_s010d_28c0(triVerts[1], tri->m_vertexB, triXf)
    HK_XFORM_ONE_s010d_28c0(triVerts[2], tri->m_vertexC, triXf)

    hkCapsTriangleManifold manifold;
    hkCollideCapsuleUtilManifoldCapsVsTriangle(capSeg, cap->m_radius, triVerts, tri->m_radius,
                                               cache, input.m_tolerance, 0, &manifold);

    if (manifold.m_contact[1].m_separatingNormal.w < manifold.m_contact[0].m_separatingNormal.w)
    {
        if (manifold.m_contact[1].m_separatingNormal.w < input.m_tolerance)
            collector.addCdPoint(&manifold.m_contact[1]);
    }
    else
    {
        if (manifold.m_contact[0].m_separatingNormal.w < input.m_tolerance)
            collector.addCdPoint(&manifold.m_contact[0]);
    }

    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d37d0
void hkCapsuleTriangleAgent_s010d_37d0::getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_37d0& input, hkCdBodyPairCollector_s010d_37d0& collector)
{
    hkTimerCommand(hkTtrcCapsTriangle);

    const hkTransform_s010d_37d0& capXf = *(const hkTransform_s010d_37d0*)bodyA.m_motion;
    const hkTransform_s010d_37d0& triXf = *(const hkTransform_s010d_37d0*)bodyB.m_motion;
    const hkCapsuleShape_s010d_37d0*  cap = (const hkCapsuleShape_s010d_37d0*)bodyA.m_shape;
    const hkTriangleShape_s010d_37d0* tri = (const hkTriangleShape_s010d_37d0*)bodyB.m_shape;

    hkVector4_s010d_28c0 capSeg[2];
    HK_XFORM_ONE_s010d_37d0(capSeg[0], cap->m_vertexA, capXf)
    HK_XFORM_ONE_s010d_37d0(capSeg[1], cap->m_vertexB, capXf)

    hkVector4_s010d_28c0 triVerts[3];
    HK_XFORM_ONE_s010d_37d0(triVerts[0], tri->m_vertexA, triXf)
    HK_XFORM_ONE_s010d_37d0(triVerts[1], tri->m_vertexB, triXf)
    HK_XFORM_ONE_s010d_37d0(triVerts[2], tri->m_vertexC, triXf)

    hkCapsTriangleManifold_s010d_37d0 manifold;
    hkCollideCapsuleUtilManifoldCapsVsTriangle(capSeg, cap->m_radius, triVerts, tri->m_radius,
                                               (const char*)this + 0x14, input.m_tolerance, 0,
                                               &manifold);
    if (manifold.m_contact[0].m_separatingNormal.w < 0.0f ||
        manifold.m_contact[1].m_separatingNormal.w < 0.0f)
    {
        collector.addCdBodyPair(bodyA, bodyB);
    }
    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d3c10
void hkCapsuleTriangleAgent_s010d_37d0::staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_37d0& input, hkCdBodyPairCollector_s010d_37d0& collector)
{
    hkTimerCommand(hkTtrcCapsTriangle);

    const hkTransform_s010d_37d0& capXf = *(const hkTransform_s010d_37d0*)bodyA.m_motion;
    const hkTransform_s010d_37d0& triXf = *(const hkTransform_s010d_37d0*)bodyB.m_motion;
    const hkCapsuleShape_s010d_37d0*  cap = (const hkCapsuleShape_s010d_37d0*)bodyA.m_shape;
    const hkTriangleShape_s010d_37d0* tri = (const hkTriangleShape_s010d_37d0*)bodyB.m_shape;

    hkVector4_s010d_37d0 triLocal[3];
    triLocal[0] = tri->m_vertexA;
    triLocal[1] = tri->m_vertexB;
    triLocal[2] = tri->m_vertexC;

    char cache[0x40];
    hkCollideTriangleUtil_s0110_5630::setupPointTriangleDistanceCache((const hkVector4*)triLocal, *(hkCollideTriangleUtil_s0110_5630::PointTriangleDistanceCache*)cache);   // 0x01105e90

    hkVector4_s010d_28c0 capSeg[2];
    HK_XFORM_ONE_s010d_37d0(capSeg[0], cap->m_vertexA, capXf)
    HK_XFORM_ONE_s010d_37d0(capSeg[1], cap->m_vertexB, capXf)

    hkVector4_s010d_28c0 triVerts[3];
    HK_XFORM_ONE_s010d_37d0(triVerts[0], tri->m_vertexA, triXf)
    HK_XFORM_ONE_s010d_37d0(triVerts[1], tri->m_vertexB, triXf)
    HK_XFORM_ONE_s010d_37d0(triVerts[2], tri->m_vertexC, triXf)

    hkCapsTriangleManifold_s010d_37d0 manifold;
    hkCollideCapsuleUtilManifoldCapsVsTriangle(capSeg, cap->m_radius, triVerts, tri->m_radius,
                                               cache, input.m_tolerance, 0, &manifold);

    if (manifold.m_contact[0].m_separatingNormal.w < 0.0f ||
        manifold.m_contact[1].m_separatingNormal.w < 0.0f)
    {
        collector.addCdBodyPair(bodyA, bodyB);
    }
    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d4070
void hkCapsuleTriangleAgent_s010d_37d0::getPenetrationsWrapper(const void* bodyA, const void* bodyB, const void* input, void* collector)
{
    hkTempPairCollector tmp;
    tmp.m_extra = collector;
    tmp.m_earlyOut = 0;
    tmp.m_vtbl = (const void*)g_14a43b4;
    getPenetrations(*(const hkCdBody*)bodyB, *(const hkCdBody*)bodyA,
                    *(const hkCollisionInput_s010d_37d0*)input, *(hkCdBodyPairCollector_s010d_37d0*)&tmp);
}

// @ 0x010d40f0
void hkCapsuleTriangleAgent_s010d_37d0::getClosestPointsWrapper(const void* bodyA, const void* bodyB, const void* input, void* collector)
{
    hkTempPointCollector tmp;
    tmp.m_extra = collector;
    tmp.m_earlyOutDistance = 0x7f7fffeeu;
    tmp.m_vtbl = (const void*)g_14a43a4;
    getClosestPoints(*(const hkCdBody*)bodyB, *(const hkCdBody*)bodyA,
                     *(const hkCollisionInput_s010d_37d0*)input, *(hkCdPointCollector_s010d_37d0*)&tmp);
}

// @ 0x010d4280
void* hkCapsuleCapsuleAgent__create(const void* bodyA, const void* bodyB, const void* input, void* contactMgr)
{
    hkCapsuleCapsuleAgent* agent = (hkCapsuleCapsuleAgent*)hkMemory::s_instance->allocateChunk(0x14, 0x1c);
    *(void**)((char*)agent + 8) = contactMgr;
    *(unsigned short*)((char*)agent + 4) = 0x14;
    *(unsigned short*)((char*)agent + 6) = 1;
    *(void**)agent = (void*)g_14a4654;
    *(unsigned short*)((char*)agent + 0xc) = 0xffff;
    *(unsigned short*)((char*)agent + 0xe) = 0xffff;
    *(unsigned short*)((char*)agent + 0x10) = 0xffff;
    return agent;
}

// @ 0x010d42c0
void hkCapsuleCapsuleAgent::processCollision(const void* bodyA, const void* bodyB, const void* input, void* output)
{
    hkTimerCommand(hkTtrcCapsCaps);

    const hkTransform_s010d_37d0& xfA = *(const hkTransform_s010d_37d0*)((const hkCdBody*)bodyA)->m_motion;
    const hkTransform_s010d_37d0& xfB = *(const hkTransform_s010d_37d0*)((const hkCdBody*)bodyB)->m_motion;
    const hkCapsuleShape_s010d_37d0* capA = (const hkCapsuleShape_s010d_37d0*)((const hkCdBody*)bodyA)->m_shape;
    const hkCapsuleShape_s010d_37d0* capB = (const hkCapsuleShape_s010d_37d0*)((const hkCdBody*)bodyB)->m_shape;

    hkVector4_s010d_37d0 segA[2], segB[2];
    HK_XFORM_ONE_s010d_37d0(segA[0], capA->m_vertexA, xfA)
    HK_XFORM_ONE_s010d_37d0(segA[1], capA->m_vertexB, xfA)
    HK_XFORM_ONE_s010d_37d0(segB[0], capB->m_vertexA, xfB)
    HK_XFORM_ONE_s010d_37d0(segB[1], capB->m_vertexB, xfB)

    hkContactManifold manifold;
    const float tol = *(const float*)((const char*)input + 8);
    manifold.m_contact[0].m_separatingNormal.w = tol;
    manifold.m_contact[1].m_separatingNormal.w = tol;
    manifold.m_contact[2].m_separatingNormal.w = tol;
    hkCollideCapsuleUtilManifoldCapsVsCapsule(segA, capA->m_radius, segB, capB->m_radius, &manifold);

    hkContactMgr_s010d_37d0* mgr = *(hkContactMgr_s010d_37d0**)((char*)this + 8);
    for (int i = 0; i < 3; i++)
    {
        if (tol <= manifold.m_contact[i].m_separatingNormal.w)
        {
            if (m_keys[i] != 0xffff)
            {
                mgr->removePoint(m_keys[i]);
                m_keys[i] = 0xffff;
            }
        }
        else
        {
            if (m_keys[i] == 0xffff)
            {
                unsigned short k = mgr->addPoint(bodyA, bodyB, input, &manifold.m_contact[i]);
                m_keys[i] = k;
                if (k == 0xffff)
                    continue;
            }
            hkContactPoint_s010d_37d0* p = (hkContactPoint_s010d_37d0*)*(void**)output;
            *(char**)output = (char*)p + 0x30;
            p->m_position = manifold.m_contact[i].m_position;
            p->m_separatingNormal = manifold.m_contact[i].m_separatingNormal;
            *(unsigned short*)((char*)p + 0x20) = m_keys[i];
        }
    }
    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d4730
void hkCapsuleCapsuleAgent_s010d_4730::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_4730& input, hkCdPointCollector_s010d_4730& collector)
{
    hkTimerCommand(hkTtrcCapsCaps);

    const hkTransform_s010d_4730& xfA = *(const hkTransform_s010d_4730*)bodyA.m_motion;
    const hkTransform_s010d_4730& xfB = *(const hkTransform_s010d_4730*)bodyB.m_motion;
    const hkCapsuleShape_s010d_4730* capA = (const hkCapsuleShape_s010d_4730*)bodyA.m_shape;
    const hkCapsuleShape_s010d_4730* capB = (const hkCapsuleShape_s010d_4730*)bodyB.m_shape;

    hkVector4_s010d_4730 segA[2];
    HK_XFORM_ONE_s010d_4730(segA[0], capA->m_vertexA, xfA)
    HK_XFORM_ONE_s010d_4730(segA[1], capA->m_vertexB, xfA)

    hkVector4_s010d_4730 segB[2];
    HK_XFORM_ONE_s010d_4730(segB[0], capB->m_vertexA, xfB)
    HK_XFORM_ONE_s010d_4730(segB[1], capB->m_vertexB, xfB)

    hkCapsCapsClosestPointResult result;
    if (hkCollideCapsuleManifoldCapsVsCapsTol(segA, capA->m_radius, segB, capB->m_radius,
                                                    input.m_tolerance, &result) == 0)
    {
        collector.addCdPoint(&result);
    }

    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d4b00
void hkCapsuleCapsuleAgent_s010d_4730::staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_4730& input, hkCdPointCollector_s010d_4730& collector)
{
    hkTimerCommand(hkTtrcCapsCaps);

    const hkTransform_s010d_4730& xfA = *(const hkTransform_s010d_4730*)bodyA.m_motion;
    const hkTransform_s010d_4730& xfB = *(const hkTransform_s010d_4730*)bodyB.m_motion;
    const hkCapsuleShape_s010d_4730* capA = (const hkCapsuleShape_s010d_4730*)bodyA.m_shape;
    const hkCapsuleShape_s010d_4730* capB = (const hkCapsuleShape_s010d_4730*)bodyB.m_shape;

    hkVector4_s010d_4730 segA[2];
    HK_XFORM_ONE_s010d_4730(segA[0], capA->m_vertexA, xfA)
    HK_XFORM_ONE_s010d_4730(segA[1], capA->m_vertexB, xfA)

    hkVector4_s010d_4730 segB[2];
    HK_XFORM_ONE_s010d_4730(segB[0], capB->m_vertexA, xfB)
    HK_XFORM_ONE_s010d_4730(segB[1], capB->m_vertexB, xfB)

    hkCapsCapsClosestPointResult result;
    if (hkCollideCapsuleManifoldCapsVsCapsTol(segA, capA->m_radius, segB, capB->m_radius,
                                                    input.m_tolerance, &result) == 0)
    {
        collector.addCdPoint(&result);
    }

    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d4ed0
void hkCapsuleCapsuleAgent_s010d_4730::staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_4730& input, hkCdBodyPairCollector_s010d_4730& collector)
{
    hkTimerCommand(hkTtrcCapsCaps);

    const hkTransform_s010d_4730& xfA = *(const hkTransform_s010d_4730*)bodyA.m_motion;
    const hkTransform_s010d_4730& xfB = *(const hkTransform_s010d_4730*)bodyB.m_motion;
    const hkCapsuleShape_s010d_4730* capA = (const hkCapsuleShape_s010d_4730*)bodyA.m_shape;
    const hkCapsuleShape_s010d_4730* capB = (const hkCapsuleShape_s010d_4730*)bodyB.m_shape;

    hkVector4_s010d_4730 segA[2];
    HK_XFORM_ONE_s010d_4730(segA[0], capA->m_vertexA, xfA)
    HK_XFORM_ONE_s010d_4730(segA[1], capA->m_vertexB, xfA)

    hkVector4_s010d_4730 segB[2];
    HK_XFORM_ONE_s010d_4730(segB[0], capB->m_vertexA, xfB)
    HK_XFORM_ONE_s010d_4730(segB[1], capB->m_vertexB, xfB)

    hkVector4_s010d_4730 dirA, dirB;
    dirA.x = segA[1].x - segA[0].x; dirA.y = segA[1].y - segA[0].y; dirA.z = segA[1].z - segA[0].z;
    dirB.x = segB[1].x - segB[0].x; dirB.y = segB[1].y - segB[0].y; dirB.z = segB[1].z - segB[0].z;

    hkCollideTriangleUtil_s010d_4730::ClosestLineSegLineSegResult res;
    hkCollideTriangleUtil_s010d_4730::closestLineSegLineSeg(segA[0], dirA, segB[0], dirB, res);

    float rsum = capB->m_radius + capA->m_radius;
    if (res.m_distanceSquared < rsum * rsum)
    {
        collector.addCdBodyPair(bodyA, bodyB);
    }

    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d5320
void __cdecl hkCapsuleCapsuleAgent__registerAgent(hkCollisionDispatcher_s010cca60& dispatcher)
{
    hkAgentFuncs funcs;
    funcs.m_isFlipped = 0;
    funcs.m_isPredictive = 0;
    funcs.m_createFunc = (hkAgentCreateFunc)(void (__cdecl*)())&hkCapsuleCapsuleAgent__create;
    funcs.m_getPenetrationsFunc = (hkAgentGetPenetrationsFunc)&hkCapsuleCapsuleAgent_s010d_4730::staticGetPenetrations;
    funcs.m_getClosestPointFunc = (hkAgentGetClosestPointsFunc)&hkCapsuleCapsuleAgent_s010d_4730::staticGetClosestPoints;
    funcs.m_linearCastFunc = (hkAgentLinearCastFunc)&ns_010ebc80::hkIterativeLinearCastAgent_s010ebc80::staticLinearCast;
    dispatcher.registerCollisionAgent(funcs, 8, 8);
}

// @ 0x010d5370
extern "C" void* hkSphereBoxAgent__create(const void* bodyA, const void* bodyB, const void* input, void* contactMgr)
{
    void* agent = hkMemory::s_instance->allocateChunk(0x10, 0x1c);
    *(unsigned short*)((char*)agent + 4) = 0x10;
    *(unsigned short*)((char*)agent + 6) = 1;
    *(void**)((char*)agent + 8) = contactMgr;
    *(void**)agent = (void*)g_14a46b8;
    *(unsigned short*)((char*)agent + 0xc) = 0xffff;
    return agent;
}

// @ 0x010d53a0
extern "C" void* hkSymmetricSphereBoxAgent__create(const void* bodyA, const void* bodyB, const void* input, void* contactMgr)
{
    void* agent = hkMemory::s_instance->allocateChunk(0x10, 0x1c);
    *(unsigned short*)((char*)agent + 4) = 0x10;
    *(unsigned short*)((char*)agent + 6) = 1;
    *(void**)((char*)agent + 8) = contactMgr;
    *(unsigned short*)((char*)agent + 0xc) = 0xffff;
    *(void**)agent = (void*)g_14a46ec;
    return agent;
}

// @ 0x010d53d0
void hkSphereBoxAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput_s010d_53d0& input, hkProcessCollisionOutput_s010d_53d0& output)
{
    hkTimerCommand(hkTtrcSphereBox);

    const hkSphereShape* sphere = (const hkSphereShape*)bodyA.m_shape;
    const hkBoxShape*    box    = (const hkBoxShape*)bodyB.m_shape;
    const hkTransform_s00b6_5b10&   boxXf  = *(const hkTransform_s00b6_5b10*)bodyB.m_motion;
    const hkVector4_s00b6_5b10&     sphPos = *(const hkVector4_s00b6_5b10*)((const char*)bodyA.m_motion + 0x30);

    float* cp = (float*)output.m_firstFreeContactPoint;

    hkVector4_s00b6_5b10 p;
    p.setTransformedInversePos(boxXf, sphPos);

    const float ax = (float)fabs(p.x);
    const float ay = (float)fabs(p.y);
    const float az = (float)fabs(p.z);

    // distance from the sphere centre to the box surface on each axis (<= 0)
    const float dX = hkMinF(ax, box->m_halfExtents.x) - ax;
    const float dY = hkMinF(ay, box->m_halfExtents.y) - ay;
    const float dZ = hkMinF(az, box->m_halfExtents.z) - az;

    float sep;

    if (dX >= 0.0f && dY >= 0.0f && dZ >= 0.0f)
    {
        // the sphere centre is inside the box: push out along the face with the
        // smallest penetration
        const float fX = ax - box->m_halfExtents.x;
        const float fY = ay - box->m_halfExtents.y;
        const float fZ = az - box->m_halfExtents.z;

        int          axis;
        float        fMax;
        const float* row;
        if (fX <= fY)
        {
            if (fY <= fZ) { axis = 2; fMax = fZ; row = &boxXf.m_basis[2].x; }
            else          { axis = 1; fMax = fY; row = &boxXf.m_basis[1].x; }
        }
        else
        {
            if (fX <= fZ) { axis = 2; fMax = fZ; row = &boxXf.m_basis[2].x; }
            else          { axis = 0; fMax = fX; row = &boxXf.m_basis[0].x; }
        }

        cp[4] = row[0];
        cp[5] = row[1];
        cp[6] = row[2];
        if (((const float*)&p)[axis] < 0.0f)
        {
            cp[4] = -cp[4];
            cp[5] = -cp[5];
            cp[6] = -cp[6];
            cp[7] = -cp[7];
        }

        sep = fMax - box->m_radius - sphere->m_radius;
    }
    else
    {
        // sphere centre outside the box: normalise the penetration vector and
        // rotate it into world space
        const float dist = (float)sqrt(dX * dX + (dZ * dZ + dY * dY));
        const float inv  = 1.0f / dist;

        // The original scales the per-axis penetration immediately, while `inv` still
        // lives in an x87 register; it is never rounded to float (which would overflow
        // to +inf for the tiny denormal distances this test can produce).
        const float sX = dX * inv;
        const float sY = dY * inv;
        const float sZ = dZ * inv;

        sep = dist - (box->m_radius + sphere->m_radius);

        if (sep > input.m_tolerance)
        {
            if (m_contactPointId != 0xffff)
            {
                m_contactMgr->removeContactPoint(m_contactPointId);
                m_contactPointId = 0xffff;
            }
            hkTimerCommand(g_hkTimerEndTag1);
            return;
        }

        const float nx = hkNegFlip(sX, p.x);
        const float ny = hkNegFlip(sY, p.y);
        const float nz = hkNegFlip(sZ, p.z);

        cp[4] = nx * boxXf.m_basis[0].x + (ny * boxXf.m_basis[1].x + nz * boxXf.m_basis[2].x);
        cp[5] = nx * boxXf.m_basis[0].y + (ny * boxXf.m_basis[1].y + nz * boxXf.m_basis[2].y);
        cp[6] = nx * boxXf.m_basis[0].z + (ny * boxXf.m_basis[1].z + nz * boxXf.m_basis[2].z);
        cp[7] = 0.0f;
    }

    const float scale = -sep - sphere->m_radius;

    cp[0] = sphPos.x;
    cp[1] = sphPos.y;
    cp[2] = sphPos.z;
    cp[3] = sphPos.w;
    cp[0] = cp[0] + scale * cp[4];
    cp[1] = cp[1] + scale * cp[5];
    cp[2] = cp[2] + scale * cp[6];
    cp[3] = cp[3] + scale * cp[7];
    cp[7] = sep;

    if (m_contactPointId == 0xffff)
    {
        m_contactPointId = (unsigned short)m_contactMgr->createContactPoint(
            bodyA, bodyB, (const hkProcessCollisionInput_s010d_53d0&)input, (hkContactPoint_s010d_53d0*)cp);
    }
    if (m_contactPointId != 0xffff)
    {
        *(unsigned short*)(cp + 8) = m_contactPointId;
        output.m_firstFreeContactPoint = output.m_firstFreeContactPoint + 1;
    }

    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d5850
void hkSphereBoxAgent::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_53d0& input, hkCdPointCollector_s010d_53d0& collector)
{
    hkTimerCommand(hkTtrcSphereBox);

    const hkSphereShape* sphere = (const hkSphereShape*)bodyA.m_shape;
    const hkBoxShape*    box    = (const hkBoxShape*)bodyB.m_shape;
    const hkTransform_s00b6_5b10&   boxXf  = *(const hkTransform_s00b6_5b10*)bodyB.m_motion;
    const hkVector4_s00b6_5b10&     sphPos = *(const hkVector4_s00b6_5b10*)((const char*)bodyA.m_motion + 0x30);

    hkVector4_s00b6_5b10 p;
    p.setTransformedInversePos(boxXf, sphPos);

    const float ax = (float)fabs(p.x);
    const float ay = (float)fabs(p.y);
    const float az = (float)fabs(p.z);

    const float dX = hkMinF(ax, box->m_halfExtents.x) - ax;
    const float dY = hkMinF(ay, box->m_halfExtents.y) - ay;
    const float dZ = hkMinF(az, box->m_halfExtents.z) - az;

    hkVector4_s00b6_5b10 normal;
    float     sep;

    if (dX >= 0.0f && dY >= 0.0f && dZ >= 0.0f)
    {
        const float fX = ax - box->m_halfExtents.x;
        const float fY = ay - box->m_halfExtents.y;
        const float fZ = az - box->m_halfExtents.z;

        int          axis;
        float        fMax;
        const float* row;
        if (fX <= fY)
        {
            if (fY <= fZ) { axis = 2; fMax = fZ; row = &boxXf.m_basis[2].x; }
            else          { axis = 1; fMax = fY; row = &boxXf.m_basis[1].x; }
        }
        else
        {
            if (fX <= fZ) { axis = 2; fMax = fZ; row = &boxXf.m_basis[2].x; }
            else          { axis = 0; fMax = fX; row = &boxXf.m_basis[0].x; }
        }

        normal.x = row[0];
        normal.y = row[1];
        normal.z = row[2];
        normal.w = 0.0f;
        if (((const float*)&p)[axis] < 0.0f)
        {
            normal.x = -normal.x;
            normal.y = -normal.y;
            normal.z = -normal.z;
            normal.w = -normal.w;
        }

        sep = fMax - box->m_radius - sphere->m_radius;
    }
    else
    {
        const float dist = (float)sqrt(dX * dX + (dZ * dZ + dY * dY));
        const float inv  = 1.0f / dist;

        // Scale the per-axis penetration before the early-out test, with `inv` still in
        // an x87 register (see processCollision for why it must not be rounded to float).
        const float sX = dX * inv;
        const float sY = dY * inv;
        const float sZ = dZ * inv;

        sep = dist - (box->m_radius + sphere->m_radius);

        if (sep > input.m_tolerance)
        {
            hkTimerCommand(g_hkTimerEndTag1);
            return;
        }

        const float nx = hkNegFlip(sX, p.x);
        const float ny = hkNegFlip(sY, p.y);
        const float nz = hkNegFlip(sZ, p.z);

        normal.x = nx * boxXf.m_basis[0].x + (ny * boxXf.m_basis[1].x + nz * boxXf.m_basis[2].x);
        normal.y = nx * boxXf.m_basis[0].y + (ny * boxXf.m_basis[1].y + nz * boxXf.m_basis[2].y);
        normal.z = nx * boxXf.m_basis[0].z + (ny * boxXf.m_basis[1].z + nz * boxXf.m_basis[2].z);
        normal.w = 0.0f;
    }

    const float scale = -sep - sphere->m_radius;

    hkVector4_s00b6_5b10 point;
    point.x = sphPos.x + scale * normal.x;
    point.y = sphPos.y + scale * normal.y;
    point.z = sphPos.z + scale * normal.z;
    point.w = sphPos.w + scale * normal.w;
    point.w = sep;

    collector.addCdPoint(&point);

    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d5ca0
void hkSphereBoxAgent::staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_53d0& input, hkCdPointCollector_s010d_53d0& collector)
{
    hkTimerCommand(hkTtrcSphereBox);

    const hkSphereShape* sphere = (const hkSphereShape*)bodyA.m_shape;
    const hkBoxShape*    box    = (const hkBoxShape*)bodyB.m_shape;
    const hkTransform_s00b6_5b10&   boxXf  = *(const hkTransform_s00b6_5b10*)bodyB.m_motion;
    const hkVector4_s00b6_5b10&     sphPos = *(const hkVector4_s00b6_5b10*)((const char*)bodyA.m_motion + 0x30);

    hkVector4_s00b6_5b10 p;
    p.setTransformedInversePos(boxXf, sphPos);

    const float ax = (float)fabs(p.x);
    const float ay = (float)fabs(p.y);
    const float az = (float)fabs(p.z);

    const float dX = hkMinF(ax, box->m_halfExtents.x) - ax;
    const float dY = hkMinF(ay, box->m_halfExtents.y) - ay;
    const float dZ = hkMinF(az, box->m_halfExtents.z) - az;

    hkVector4_s00b6_5b10 normal;
    float     sep;

    if (dX >= 0.0f && dY >= 0.0f && dZ >= 0.0f)
    {
        const float fX = ax - box->m_halfExtents.x;
        const float fY = ay - box->m_halfExtents.y;
        const float fZ = az - box->m_halfExtents.z;

        int          axis;
        float        fMax;
        const float* row;
        if (fX <= fY)
        {
            if (fY <= fZ) { axis = 2; fMax = fZ; row = &boxXf.m_basis[2].x; }
            else          { axis = 1; fMax = fY; row = &boxXf.m_basis[1].x; }
        }
        else
        {
            if (fX <= fZ) { axis = 2; fMax = fZ; row = &boxXf.m_basis[2].x; }
            else          { axis = 0; fMax = fX; row = &boxXf.m_basis[0].x; }
        }

        normal.x = row[0];
        normal.y = row[1];
        normal.z = row[2];
        normal.w = 0.0f;
        if (((const float*)&p)[axis] < 0.0f)
        {
            normal.x = -normal.x;
            normal.y = -normal.y;
            normal.z = -normal.z;
            normal.w = -normal.w;
        }

        sep = fMax - box->m_radius - sphere->m_radius;
    }
    else
    {
        const float dist = (float)sqrt(dX * dX + (dZ * dZ + dY * dY));
        const float inv  = 1.0f / dist;

        // Scale the per-axis penetration before the early-out test, with `inv` still in
        // an x87 register (see processCollision for why it must not be rounded to float).
        const float sX = dX * inv;
        const float sY = dY * inv;
        const float sZ = dZ * inv;

        sep = dist - (box->m_radius + sphere->m_radius);

        if (sep > input.m_tolerance)
        {
            hkTimerCommand(g_hkTimerEndTag1);
            return;
        }

        const float nx = hkNegFlip(sX, p.x);
        const float ny = hkNegFlip(sY, p.y);
        const float nz = hkNegFlip(sZ, p.z);

        normal.x = nx * boxXf.m_basis[0].x + (ny * boxXf.m_basis[1].x + nz * boxXf.m_basis[2].x);
        normal.y = nx * boxXf.m_basis[0].y + (ny * boxXf.m_basis[1].y + nz * boxXf.m_basis[2].y);
        normal.z = nx * boxXf.m_basis[0].z + (ny * boxXf.m_basis[1].z + nz * boxXf.m_basis[2].z);
        normal.w = 0.0f;
    }

    const float scale = -sep - sphere->m_radius;

    hkVector4_s00b6_5b10 point;
    point.x = sphPos.x + scale * normal.x;
    point.y = sphPos.y + scale * normal.y;
    point.z = sphPos.z + scale * normal.z;
    point.w = sphPos.w + scale * normal.w;
    point.w = sep;

    collector.addCdPoint(&point);

    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d60f0
void hkSphereBoxAgent::staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_53d0& input, hkCdBodyPairCollector_s010d_53d0& collector)
{
    hkTimerCommand(hkTtrcSphereBox);

    const hkSphereShape* sphere = (const hkSphereShape*)bodyA.m_shape;
    const hkBoxShape*    box    = (const hkBoxShape*)bodyB.m_shape;
    const hkTransform_s00b6_5b10&   boxXf  = *(const hkTransform_s00b6_5b10*)bodyB.m_motion;
    const hkVector4_s00b6_5b10&     sphPos = *(const hkVector4_s00b6_5b10*)((const char*)bodyA.m_motion + 0x30);

    hkVector4_s00b6_5b10 p;
    p.setTransformedInversePos(boxXf, sphPos);

    // closest point on the box surface in box space
    const float cx = hkClampAbs(p.x, box->m_halfExtents.x);
    const float cy = hkClampAbs(p.y, box->m_halfExtents.y);
    const float cz = hkClampAbs(p.z, box->m_halfExtents.z);

    // rotate back into world space and translate
    const float wx = cx * boxXf.m_basis[0].x + (cy * boxXf.m_basis[1].x + cz * boxXf.m_basis[2].x)
                     + boxXf.m_translation.x;
    const float wy = cx * boxXf.m_basis[0].y + (cy * boxXf.m_basis[1].y + cz * boxXf.m_basis[2].y)
                     + boxXf.m_translation.y;
    const float wz = cx * boxXf.m_basis[0].z + (cy * boxXf.m_basis[1].z + cz * boxXf.m_basis[2].z)
                     + boxXf.m_translation.z;

    const float dx = wx - sphPos.x;
    const float dy = wy - sphPos.y;
    const float dz = wz - sphPos.z;

    const float rsum = box->m_radius + sphere->m_radius;

    if (dx * dx + (dy * dy + dz * dz) < rsum * rsum)
    {
        collector.addCdBodyPair(bodyA, bodyB);
    }

    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d63a0
void hkSymmetricSphereBoxAgent::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_53d0& input, hkCdPointCollector_s010d_53d0& collector)
{
    hkSymPointCollectorLocal sym;
    sym.m_forward = &collector;
    sym.m_earlyOut = 0x7f7fffeeu;
    sym.m_vtable = (void*)g_14a43a4;

    hkSphereBoxAgent::getClosestPoints(bodyB, bodyA, input,
                                       *(hkCdPointCollector_s010d_53d0*)&sym);
}

// @ 0x010d6420
void hkSymmetricSphereBoxAgent_s010d_6420::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput_s010d_6420& input, hkProcessCollisionOutput_s010d_6420& output)
{
    hkProcessCdPoint_s010d_6420* pp = output.m_firstFreeContactPoint;
    hkTime oldToi = output.m_toiTime;

    hkSphereBoxAgent_s010d_6420::processCollision(bodyB, bodyA, input, output);

    for (; pp < output.m_firstFreeContactPoint; pp++)
    {
        pp->m_contact.setFlipped(pp->m_contact);
    }

    if (oldToi != output.m_toiTime)
    {
        output.m_toiContact.m_separatingNormal.x = -output.m_toiContact.m_separatingNormal.x;
        output.m_toiContact.m_separatingNormal.y = -output.m_toiContact.m_separatingNormal.y;
        output.m_toiContact.m_separatingNormal.z = -output.m_toiContact.m_separatingNormal.z;
    }
}

// @ 0x010d6530
hkCollisionAgent* hkSphereTriangleAgent::createSphereTriangleAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_6420& input, hkContactMgr_s010d_6420* mgr)
{
    hkSphereTriangleAgent* agent = (hkSphereTriangleAgent*)hkMemory::s_instance->allocateChunk(0x20, 0x1c);
    agent->m_contactMgr = mgr;
    *(unsigned short*)((char*)agent + 4) = 0x20;
    *(unsigned short*)((char*)agent + 6) = 1;
    *(void**)agent = (void*)g_14a4748;
    *(unsigned short*)((char*)agent + 0xc) = 0xffff;
    hkCollideTriangleUtil_s010d_6420::setupClosestPointTriangleCache(
        (const hkVector4_s010d_6420*)((const char*)bodyB.m_shape + 0x10), agent->m_cache);
    return agent;
}

// @ 0x010d6680
hkCollisionAgent* hkSphereTriangleAgent::createTriangleSphereAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_6420& input, hkContactMgr_s010d_6420* mgr)
{
    hkSphereTriangleAgent* agent = (hkSphereTriangleAgent*)hkMemory::s_instance->allocateChunk(0x20, 0x1c);
    agent->m_contactMgr = mgr;
    *(unsigned short*)((char*)agent + 4) = 0x20;
    *(unsigned short*)((char*)agent + 6) = 1;
    *(void**)agent = (void*)g_14a4748;
    *(unsigned short*)((char*)agent + 0xc) = 0xffff;
    hkCollideTriangleUtil_s010d_6420::setupClosestPointTriangleCache(
        (const hkVector4_s010d_6420*)((const char*)bodyA.m_shape + 0x10), agent->m_cache);
    *(void**)agent = (void*)g_14a477c;
    return agent;
}

// @ 0x010d66e0
void hkSphereTriangleAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput_s010d_6420& input, hkProcessCollisionOutput_s010d_6420& output)
{
    hkTimerCommand(hkTtrcSphereTri);

    const hkSphereShape*   sphere = (const hkSphereShape*)bodyA.m_shape;
    const hkTriangleShape_s010d_6420* tri    = (const hkTriangleShape_s010d_6420*)bodyB.m_shape;
    const hkTransform_s010d_6420&     triXf  = *(const hkTransform_s010d_6420*)bodyB.m_motion;
    const hkTransform_s010d_6420&     sphXf  = *(const hkTransform_s010d_6420*)bodyA.m_motion;

    hkVector4_s010d_6420 verts[3];
    hkTriXformVertex(verts[0], tri->m_vertex[0], triXf);
    hkTriXformVertex(verts[1], tri->m_vertex[1], triXf);
    hkTriXformVertex(verts[2], tri->m_vertex[2], triXf);

    hkCollideTriangleUtil_s010d_6420::ClosestPointTriangleResult res;
    hkCollideTriangleUtil_s010d_6420::closestPointTriangle(sphXf.m_translation, verts, m_cache, res);

    hkTime rsum = sphere->m_radius + tri->m_radius;

    if (rsum + input.m_tolerance <= res.m_distance)
    {
        if (m_contactPointIndex != 0xffff)
        {
            m_contactMgr->removeContactPoint(m_contactPointIndex);
            m_contactPointIndex = 0xffff;
        }
    }
    else
    {
        float* cp = (float*)output.m_firstFreeContactPoint;
        float scale = tri->m_radius - res.m_distance;

        cp[0] = sphXf.m_translation.x;
        cp[1] = sphXf.m_translation.y;
        cp[2] = sphXf.m_translation.z;
        cp[3] = sphXf.m_translation.w;
        cp[0] = res.m_closestPoint.x * scale + cp[0];
        cp[1] = res.m_closestPoint.y * scale + cp[1];
        cp[2] = res.m_closestPoint.z * scale + cp[2];
        cp[3] = res.m_closestPoint.w * scale + cp[3];
        cp[4] = res.m_closestPoint.x;
        cp[5] = res.m_closestPoint.y;
        cp[6] = res.m_closestPoint.z;
        cp[7] = res.m_closestPoint.w;
        cp[7] = res.m_distance - rsum;

        if (m_contactPointIndex == 0xffff)
        {
            m_contactPointIndex = (unsigned short)m_contactMgr->createContactPoint(
                bodyA, bodyB, input, (hkContactPoint_s010df100*)cp);
        }
        if (m_contactPointIndex != 0xffff)
        {
            *(unsigned short*)(cp + 8) = m_contactPointIndex;
            output.m_firstFreeContactPoint = (hkProcessCdPoint_s010d_6420*)(cp + 0xc);
        }
    }

    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d6a80
void hkSphereTriangleAgent::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_6420& input, hkCdPointCollector_s010d_6420& collector)
{
    hkTimerCommand(hkTtrcSphereTri);

    const hkSphereShape*   sphere = (const hkSphereShape*)bodyA.m_shape;
    const hkTriangleShape_s010d_6420* tri    = (const hkTriangleShape_s010d_6420*)bodyB.m_shape;
    const hkTransform_s010d_6420&     triXf  = *(const hkTransform_s010d_6420*)bodyB.m_motion;
    const hkTransform_s010d_6420&     sphXf  = *(const hkTransform_s010d_6420*)bodyA.m_motion;

    hkVector4_s010d_6420 verts[3];
    hkTriXformVertex(verts[0], tri->m_vertex[0], triXf);
    hkTriXformVertex(verts[1], tri->m_vertex[1], triXf);
    hkTriXformVertex(verts[2], tri->m_vertex[2], triXf);

    hkCollideTriangleUtil_s010d_6420::ClosestPointTriangleResult res;
    hkCollideTriangleUtil_s010d_6420::closestPointTriangle(sphXf.m_translation, verts, m_cache, res);

    float rsum = sphere->m_radius + tri->m_radius;
    if (res.m_distance < rsum + input.m_tolerance)
    {
        hkVector4_s010d_6420 normal = res.m_closestPoint;
        float scale = tri->m_radius - res.m_distance;

        hkVector4_s010d_6420 point = sphXf.m_translation;
        point.x += normal.x * scale;
        point.y += normal.y * scale;
        point.z += normal.z * scale;
        point.w += normal.w * scale;

        collector.addCdPoint(&point);
    }

    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d6e00
void hkSphereTriangleAgent::staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_6420& input, hkCdPointCollector_s010d_6420& collector)
{
    hkTimerCommand(hkTtrcSphereTri);

    const hkSphereShape*   sphere = (const hkSphereShape*)bodyA.m_shape;
    const hkTriangleShape_s010d_6420* tri    = (const hkTriangleShape_s010d_6420*)bodyB.m_shape;
    const hkTransform_s010d_6420&     triXf  = *(const hkTransform_s010d_6420*)bodyB.m_motion;
    const hkTransform_s010d_6420&     sphXf  = *(const hkTransform_s010d_6420*)bodyA.m_motion;

    hkCollideTriangleUtil_s010d_6420::ClosestPointTriangleCache cache;
    hkCollideTriangleUtil_s010d_6420::setupClosestPointTriangleCache(
        (const hkVector4_s010d_6420*)((const char*)bodyB.m_shape + 0x10), cache);

    hkVector4_s010d_6420 verts[3];
    hkTriXformVertex(verts[0], tri->m_vertex[0], triXf);
    hkTriXformVertex(verts[1], tri->m_vertex[1], triXf);
    hkTriXformVertex(verts[2], tri->m_vertex[2], triXf);

    hkCollideTriangleUtil_s010d_6420::ClosestPointTriangleResult res;
    hkCollideTriangleUtil_s010d_6420::closestPointTriangle(sphXf.m_translation, verts, cache, res);

    float rsum = sphere->m_radius + tri->m_radius;
    if (res.m_distance < rsum + input.m_tolerance)
    {
        hkVector4_s010d_6420 normal = res.m_closestPoint;
        float scale = tri->m_radius - res.m_distance;

        hkVector4_s010d_6420 point = sphXf.m_translation;
        point.x += normal.x * scale;
        point.y += normal.y * scale;
        point.z += normal.z * scale;
        point.w += normal.w * scale;

        collector.addCdPoint(&point);
    }

    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d7190
void hkSphereTriangleAgent::getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_6420& input, hkCdBodyPairCollector_s010d_6420& collector)
{
    hkTimerCommand(hkTtrcSphereTri);

    const hkSphereShape*   sphere = (const hkSphereShape*)bodyA.m_shape;
    const hkTriangleShape_s010d_6420* tri    = (const hkTriangleShape_s010d_6420*)bodyB.m_shape;

    const hkVector4_s010d_6420* vertices = (const hkVector4_s010d_6420*)((const char*)bodyB.m_shape + 0x10);
    hkVector4_s010d_6420 localPoint;
    hkTriLocalPoint(localPoint, ((const hkTransform_s010d_6420*)bodyA.m_motion)->m_translation, *(const hkTransform_s010d_6420*)bodyB.m_motion);

    hkCollideTriangleUtil_s010d_6420::ClosestPointTriangleResult res;
    hkCollideTriangleUtil_s010d_6420::closestPointTriangle(localPoint, vertices, m_cache, res);

    const float radiusSum = sphere->m_radius + tri->m_radius;
    if (radiusSum > res.m_distance)
    {
        collector.addCdBodyPair(bodyA, bodyB);
    }

    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d7300
void hkSphereTriangleAgent::staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_6420& input, hkCdBodyPairCollector_s010d_6420& collector)
{
    hkTimerCommand(hkTtrcSphereTri);

    const hkSphereShape*   sphere = (const hkSphereShape*)bodyA.m_shape;
    const hkTriangleShape_s010d_6420* tri    = (const hkTriangleShape_s010d_6420*)bodyB.m_shape;

    const hkVector4_s010d_6420* vertices = (const hkVector4_s010d_6420*)((const char*)bodyB.m_shape + 0x10);
    hkCollideTriangleUtil_s010d_6420::ClosestPointTriangleCache cache;
    hkCollideTriangleUtil_s010d_6420::setupClosestPointTriangleCache(
        vertices, cache);

    hkVector4_s010d_6420 localPoint;
    hkTriLocalPoint(localPoint, ((const hkTransform_s010d_6420*)bodyA.m_motion)->m_translation, *(const hkTransform_s010d_6420*)bodyB.m_motion);

    hkCollideTriangleUtil_s010d_6420::ClosestPointTriangleResult res;
    hkCollideTriangleUtil_s010d_6420::closestPointTriangle(localPoint, vertices, cache, res);

    const float radiusSum = sphere->m_radius + tri->m_radius;
    if (radiusSum > res.m_distance)
    {
        collector.addCdBodyPair(bodyA, bodyB);
    }

    hkTimerCommand(g_hkTimerEndTag1);
}

// @ 0x010d7470
void hkSymmetricSphereTriangleAgent::getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_6420& input, hkCdBodyPairCollector_s010d_6420& collector)
{
    hkSymPairCollectorLocal sym;
    sym.m_forward = &collector;
    sym.m_earlyOut = 0;
    sym.m_vtable = (void*)g_14a43b4;

    hkSphereTriangleAgent::getPenetrations(bodyB, bodyA, input,
                                           *(hkCdBodyPairCollector_s010d_6420*)&sym);
}

// @ 0x010d74f0
void hkSymmetricSphereTriangleAgent::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_6420& input, hkCdPointCollector_s010d_6420& collector)
{
    hkSymPointCollectorLocal_s010d_6420 sym;
    sym.m_forward = &collector;
    sym.m_earlyOut = 0x7f7fffeeu;
    sym.m_vtable = (void*)g_14a43a4;

    hkSphereTriangleAgent::getClosestPoints(bodyB, bodyA, input,
                                            *(hkCdPointCollector_s010d_6420*)&sym);
}

// @ 0x010d7570
void hkSymmetricAgent_hkSphereTriangleAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput_s010d_7570& input, hkProcessCollisionOutput_s010d_7570& output)
{
	const float toiTimeBefore = output.m_toiTime;
	hkProcessCdPoint_s010d_7570* p = output.m_firstFreeContactPoint;
	hkSphereTriangleAgent_s010d_7570::processCollision(bodyB, bodyA, input, output);
	while (p < output.m_firstFreeContactPoint)
	{
		p->m_contact.setFlipped(p->m_contact);
		++p;
	}
	if (toiTimeBefore != output.m_toiTime)      // fucompp: unordered counts as different
	{
		output.m_toiContact.m_separatingNormal.x = -output.m_toiContact.m_separatingNormal.x;
		output.m_toiContact.m_separatingNormal.y = -output.m_toiContact.m_separatingNormal.y;
		output.m_toiContact.m_separatingNormal.z = -output.m_toiContact.m_separatingNormal.z;
	}
}

// @ 0x010d7680
void hkSphereTriangleAgent_s010d_7570::cleanup()
{
	if (m_contactPointId != 0xffff)
		m_contactMgr->removePoint(m_contactPointId);
	delete this;
}

// @ 0x010d76b0
hkCollisionAgent_s010d_7570* HK_CALL hkSphereCapsuleAgent::create(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_7570& input, hkContactMgr_s010d_7570* mgr)
{
	return new hkSphereCapsuleAgent(mgr);
}

// @ 0x010d76e0
hkCollisionAgent_s010d_7570* HK_CALL hkSymmetricAgent_hkSphereCapsuleAgent::create(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput_s010d_7570& input, hkContactMgr_s010d_7570* mgr)
{
	return new hkSymmetricAgent_hkSphereCapsuleAgent(mgr);
}

// @ 0x010d7710
void hkSphereCapsuleAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput_s010d_7570& input, hkProcessCollisionOutput_s010d_7570& output)
{
	HK_TIMER_BEGIN_s010d_7570("TtSphereCapsule");

	const float* sphereTrans = (const float*)bodyA.m_motion;                 // centre at +0x30
	const hkSphereShapeViewA* sphereShape = (const hkSphereShapeViewA*)bodyA.m_shape;
	const float* capsuleTrans = (const float*)bodyB.m_motion;
	const hkCapsuleShapeViewA* capsuleShape = (const hkCapsuleShapeViewA*)bodyB.m_shape;

	hkProcessCdPoint_s010d_7570* contact = output.m_firstFreeContactPoint;

	hkVector4_s010d_7570 pA, pB;
	HK_XFORM_COL(pA, capsuleShape->m_vertexA, capsuleTrans)
	HK_XFORM_COL(pB, capsuleShape->m_vertexB, capsuleTrans)

	ClosestPointLineSegResult closest;
	hkCollideTriangleUtil_s010d_7570::closestPointLineSeg(*(const hkVector4_s010d_7570*)(sphereTrans + 0xc), pA, pB, closest);

	const float dx = (sphereTrans + 0xc)[0] - closest.m_point.x;
	const float dy = (sphereTrans + 0xc)[1] - closest.m_point.y;
	const float dz = (sphereTrans + 0xc)[2] - closest.m_point.z;
	const float dw = (sphereTrans + 0xc)[3] - closest.m_point.w;

	const float radiusSum = sphereShape->m_radius + capsuleShape->m_radius;
	const float radius = radiusSum + input.m_tolerance;
	const float distSq = dx * dx + dy * dy + dz * dz;

	if (radius * radius <= distSq)
	{
		if (m_contactPointId != 0xffff)
		{
			m_contactMgr->removePoint(m_contactPointId);
			m_contactPointId = 0xffff;
		}
	}
	else
	{
		hkVector4_s010d_7570 n;
		float distance;
		if (!(distSq > 0.0f))
		{
			// sphere centre coincides with the segment: build an axis-aligned direction from the
			// segment direction by zeroing its smallest component and swapping the other two.
			n.x = pB.x - pA.x;
			n.y = pB.y - pA.y;
			n.z = pB.z - pA.z;
			n.w = pB.w - pA.w;
			const float ax = hkAbsf(n.x);
			const float ay = hkAbsf(n.y);
			// x87 `fcomp st(1)` + `test ah,5`/`jp` keeps the taken side on unordered, so the
			// min/max pick is !(ay < ax), not (ax <= ay).
			const bool xIsMin = !(ay < ax);
			const float small = xIsMin ? ax : ay;
			const unsigned minIdx = xIsMin ? 0u : 1u;
			const unsigned maxIdx = xIsMin ? 1u : 0u;
			unsigned zeroIdx = minIdx;
			unsigned otherIdx = 2u;
			if (hkAbsf(n.z) < small) { zeroIdx = 2u; otherIdx = minIdx; }
			const float segMax = xIsMin ? (pB.y - pA.y) : (pB.x - pA.x);
			const float oth    = (otherIdx == 2u) ? (pB.z - pA.z)
			                   : (otherIdx == 0u ? (pB.x - pA.x) : (pB.y - pA.y));
			((float*)&n)[zeroIdx] = 0.0f;
			n.w = 0.0f;
			((float*)&n)[maxIdx] = oth;
			((float*)&n)[otherIdx] = -segMax;
			distance = 0.0f;
		}
		else
		{
			distance = sqrtf(distSq);
			n.x = dx; n.y = dy; n.z = dz; n.w = dw;
		}

		const float lenSq = n.x * n.x + n.y * n.y + n.z * n.z;
		const float invLen = (lenSq == 0.0f) ? 0.0f : 1.0f / sqrtf(lenSq);
		n.x *= invLen; n.y *= invLen; n.z *= invLen;

		const float k = capsuleShape->m_radius - distance;
		contact->m_contact.m_position.x = n.x * k + (sphereTrans + 0xc)[0];
		contact->m_contact.m_position.y = n.y * k + (sphereTrans + 0xc)[1];
		contact->m_contact.m_position.z = n.z * k + (sphereTrans + 0xc)[2];
		contact->m_contact.m_position.w = (n.w * invLen) * k + (sphereTrans + 0xc)[3];
		contact->m_contact.m_separatingNormal.x = n.x;
		contact->m_contact.m_separatingNormal.y = n.y;
		contact->m_contact.m_separatingNormal.z = n.z;
		contact->m_contact.m_separatingNormal.w = distance - radiusSum;

		if (m_contactPointId == 0xffff)
			m_contactPointId = m_contactMgr->addContactPoint(bodyA, bodyB, input, *contact);
		if (m_contactPointId != 0xffff)
		{
			*(unsigned short*)&contact->m_extra[0] = m_contactPointId;
			output.m_firstFreeContactPoint = contact + 1;
		}
	}

	HK_TIMER_END_s010d_7570();
}

// @ 0x010d7be0
void hkSphereCapsuleAgent::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_7570& input, hkCdPointCollector_s010d_7570& collector)
{
	HK_TIMER_BEGIN_s010d_7570("TtSphereCapsule");

	const float* sphereTrans = (const float*)bodyA.m_motion;
	const hkSphereShapeViewA* sphereShape = (const hkSphereShapeViewA*)bodyA.m_shape;
	const float* capsuleTrans = (const float*)bodyB.m_motion;
	const hkCapsuleShapeViewA* capsuleShape = (const hkCapsuleShapeViewA*)bodyB.m_shape;

	hkVector4_s010d_7570 pA, pB;
	HK_XFORM_COL(pA, capsuleShape->m_vertexA, capsuleTrans)
	HK_XFORM_COL(pB, capsuleShape->m_vertexB, capsuleTrans)

	ClosestPointLineSegResult closest;
	hkCollideTriangleUtil_s010d_7570::closestPointLineSeg(*(const hkVector4_s010d_7570*)(sphereTrans + 0xc), pA, pB, closest);

	const float dx = (sphereTrans + 0xc)[0] - closest.m_point.x;
	const float dy = (sphereTrans + 0xc)[1] - closest.m_point.y;
	const float dz = (sphereTrans + 0xc)[2] - closest.m_point.z;
	const float dw = (sphereTrans + 0xc)[3] - closest.m_point.w;

	const float radiusSum = sphereShape->m_radius + capsuleShape->m_radius;
	const float radius = radiusSum + input.m_tolerance;
	const float distSq = dx * dx + dy * dy + dz * dz;

	if (distSq < radius * radius)
	{
		hkVector4_s010d_7570 n;
		float distance;
		if (distSq <= 0.0f)
		{
			n.x = pB.x - pA.x;
			n.y = pB.y - pA.y;
			n.z = pB.z - pA.z;
			n.w = pB.w - pA.w;
			const float ax = hkAbsf(n.x);
			const float ay = hkAbsf(n.y);
			// x87 `fcomp st(1)` + `test ah,5`/`jp` keeps the taken side on unordered, so the
			// min/max pick is !(ay < ax), not (ax <= ay).
			const bool xIsMin = !(ay < ax);
			const float small = xIsMin ? ax : ay;
			const unsigned minIdx = xIsMin ? 0u : 1u;
			const unsigned maxIdx = xIsMin ? 1u : 0u;
			unsigned zeroIdx = minIdx;
			unsigned otherIdx = 2u;
			if (hkAbsf(n.z) < small) { zeroIdx = 2u; otherIdx = minIdx; }
			const float segMax = xIsMin ? (pB.y - pA.y) : (pB.x - pA.x);
			const float oth    = (otherIdx == 2u) ? (pB.z - pA.z)
			                   : (otherIdx == 0u ? (pB.x - pA.x) : (pB.y - pA.y));
			((float*)&n)[zeroIdx] = 0.0f;
			n.w = 0.0f;
			((float*)&n)[maxIdx] = oth;
			((float*)&n)[otherIdx] = -segMax;
			distance = 0.0f;
		}
		else
		{
			distance = sqrtf(distSq);
			n.x = dx; n.y = dy; n.z = dz; n.w = dw;
		}

		const float lenSq = n.x * n.x + n.y * n.y + n.z * n.z;
		const float invLen = (lenSq == 0.0f) ? 0.0f : 1.0f / sqrtf(lenSq);
		n.x *= invLen; n.y *= invLen; n.z *= invLen;

		const float k = capsuleShape->m_radius - distance;
		hkCdPoint_s010d_7570 point;
		point.m_contact.m_position.x = n.x * k + (sphereTrans + 0xc)[0];
		point.m_contact.m_position.y = n.y * k + (sphereTrans + 0xc)[1];
		point.m_contact.m_position.z = n.z * k + (sphereTrans + 0xc)[2];
		point.m_contact.m_position.w = (n.w * invLen) * k + (sphereTrans + 0xc)[3];
		point.m_contact.m_separatingNormal.x = n.x;
		point.m_contact.m_separatingNormal.y = n.y;
		point.m_contact.m_separatingNormal.z = n.z;
		point.m_contact.m_separatingNormal.w = distance - radiusSum;
		point.m_cdBodyA = &bodyA;
		point.m_cdBodyB = &bodyB;
		collector.addCdPoint(point);
	}

	HK_TIMER_END_s010d_7570();
}

// @ 0x010d8080
void hkSphereCapsuleAgent::staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_7570& input, hkCdPointCollector_s010d_7570& collector)
{
	HK_TIMER_BEGIN_s010d_7570("TtSphereCapsule");

	const float* sphereTrans = (const float*)bodyA.m_motion;
	const hkSphereShapeViewA* sphereShape = (const hkSphereShapeViewA*)bodyA.m_shape;
	const float* capsuleTrans = (const float*)bodyB.m_motion;
	const hkCapsuleShapeViewA* capsuleShape = (const hkCapsuleShapeViewA*)bodyB.m_shape;

	hkVector4_s010d_7570 pA, pB;
	HK_XFORM_COL(pA, capsuleShape->m_vertexA, capsuleTrans)
	HK_XFORM_COL(pB, capsuleShape->m_vertexB, capsuleTrans)

	ClosestPointLineSegResult closest;
	hkCollideTriangleUtil_s010d_7570::closestPointLineSeg(*(const hkVector4_s010d_7570*)(sphereTrans + 0xc), pA, pB, closest);

	const float dx = (sphereTrans + 0xc)[0] - closest.m_point.x;
	const float dy = (sphereTrans + 0xc)[1] - closest.m_point.y;
	const float dz = (sphereTrans + 0xc)[2] - closest.m_point.z;
	const float dw = (sphereTrans + 0xc)[3] - closest.m_point.w;

	const float radiusSum = sphereShape->m_radius + capsuleShape->m_radius;
	const float radius = radiusSum + input.m_tolerance;
	const float distSq = dx * dx + dy * dy + dz * dz;

	if (distSq < radius * radius)
	{
		hkVector4_s010d_7570 n;
		float distance;
		if (distSq <= 0.0f)
		{
			n.x = pB.x - pA.x;
			n.y = pB.y - pA.y;
			n.z = pB.z - pA.z;
			n.w = pB.w - pA.w;
			const float ax = hkAbsf(n.x);
			const float ay = hkAbsf(n.y);
			// x87 `fcomp st(1)` + `test ah,5`/`jp` keeps the taken side on unordered, so the
			// min/max pick is !(ay < ax), not (ax <= ay).
			const bool xIsMin = !(ay < ax);
			const float small = xIsMin ? ax : ay;
			const unsigned minIdx = xIsMin ? 0u : 1u;
			const unsigned maxIdx = xIsMin ? 1u : 0u;
			unsigned zeroIdx = minIdx;
			unsigned otherIdx = 2u;
			if (hkAbsf(n.z) < small) { zeroIdx = 2u; otherIdx = minIdx; }
			const float segMax = xIsMin ? (pB.y - pA.y) : (pB.x - pA.x);
			const float oth    = (otherIdx == 2u) ? (pB.z - pA.z)
			                   : (otherIdx == 0u ? (pB.x - pA.x) : (pB.y - pA.y));
			((float*)&n)[zeroIdx] = 0.0f;
			n.w = 0.0f;
			((float*)&n)[maxIdx] = oth;
			((float*)&n)[otherIdx] = -segMax;
			distance = 0.0f;
		}
		else
		{
			distance = sqrtf(distSq);
			n.x = dx; n.y = dy; n.z = dz; n.w = dw;
		}

		const float lenSq = n.x * n.x + n.y * n.y + n.z * n.z;
		const float invLen = (lenSq == 0.0f) ? 0.0f : 1.0f / sqrtf(lenSq);
		n.x *= invLen; n.y *= invLen; n.z *= invLen;

		const float k = capsuleShape->m_radius - distance;
		hkCdPoint_s010d_7570 point;
		point.m_contact.m_position.x = n.x * k + (sphereTrans + 0xc)[0];
		point.m_contact.m_position.y = n.y * k + (sphereTrans + 0xc)[1];
		point.m_contact.m_position.z = n.z * k + (sphereTrans + 0xc)[2];
		point.m_contact.m_position.w = (n.w * invLen) * k + (sphereTrans + 0xc)[3];
		point.m_contact.m_separatingNormal.x = n.x;
		point.m_contact.m_separatingNormal.y = n.y;
		point.m_contact.m_separatingNormal.z = n.z;
		point.m_contact.m_separatingNormal.w = distance - radiusSum;
		point.m_cdBodyA = &bodyA;
		point.m_cdBodyB = &bodyB;
		collector.addCdPoint(point);
	}

	HK_TIMER_END_s010d_7570();
}

// @ 0x010d8520
void hkSphereCapsuleAgent_s010d_8520::staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_8520& input, hkCdBodyPairCollector_s010d_8520& collector)
{
	HK_TIMER_BEGIN_s010d_8520("TtSphereCapsule");

	const hkSphereShapeView* shapeA = (const hkSphereShapeView*)bodyA.m_shape;
	const hkCapsuleShapeView* shapeB = (const hkCapsuleShapeView*)bodyB.m_shape;
	const hkTransformCols* transA = (const hkTransformCols*)bodyA.m_motion;
	const hkTransformCols* transB = (const hkTransformCols*)bodyB.m_motion;

	// the two capsule endpoints, transformed into world space (transB's basis, used transposed: the three stored
	// vectors are the columns).
	hkVector4_s010d_8520 p0, p1;
	p0.x = shapeB->m_vertexA.x * transB->m_col[0].x + shapeB->m_vertexA.y * transB->m_col[1].x + shapeB->m_vertexA.z * transB->m_col[2].x + transB->m_trans.x;
	p0.y = shapeB->m_vertexA.x * transB->m_col[0].y + shapeB->m_vertexA.y * transB->m_col[1].y + shapeB->m_vertexA.z * transB->m_col[2].y + transB->m_trans.y;
	p0.z = shapeB->m_vertexA.x * transB->m_col[0].z + shapeB->m_vertexA.y * transB->m_col[1].z + shapeB->m_vertexA.z * transB->m_col[2].z + transB->m_trans.z;
	p1.x = shapeB->m_vertexB.x * transB->m_col[0].x + shapeB->m_vertexB.y * transB->m_col[1].x + shapeB->m_vertexB.z * transB->m_col[2].x + transB->m_trans.x;
	p1.y = shapeB->m_vertexB.x * transB->m_col[0].y + shapeB->m_vertexB.y * transB->m_col[1].y + shapeB->m_vertexB.z * transB->m_col[2].y + transB->m_trans.y;
	p1.z = shapeB->m_vertexB.x * transB->m_col[0].z + shapeB->m_vertexB.y * transB->m_col[1].z + shapeB->m_vertexB.z * transB->m_col[2].z + transB->m_trans.z;

	ClosestPointLineSegResult_s010d_8520 closest;
	hkCollideTriangleUtil_s010d_8520::closestPointLineSeg(transA->m_trans, p0, p1, closest);

	float dx = closest.m_point.x - transA->m_trans.x;
	float dy = closest.m_point.y - transA->m_trans.y;
	float dz = closest.m_point.z - transA->m_trans.z;

	float radius = shapeA->m_radius + shapeB->m_radius;
	if (dx * dx + dy * dy + dz * dz < radius * radius)
		collector.addCdBodyPair(bodyA, bodyB);

	HK_TIMER_END_s010d_8520();
}

// @ 0x010d8840
void hkSymmetricAgent_hkSphereCapsuleAgent_s010d_8520::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_8520& input, hkCdPointCollector_s010d_8520& collector)
{
	hkFlipCollectorFixed flipCollector;
	flipCollector.m_original = &collector;
	flipCollector.m_earlyOutDistance = hkRealMax();
	flipCollector.m_vftable = (void*)g_14a43a4;
	hkSphereCapsuleAgent_s010d_8520::getClosestPoints(bodyB, bodyA, input, *(hkCdPointCollector_s010d_8520*)&flipCollector);
}

// @ 0x010d89d0
void hkSphereSphereAgent::cleanup()
{
	if (m_contactPointId != 0xffff)
	{
		m_contactMgr->removePoint(m_contactPointId);
		m_contactPointId = 0xffff;
	}
	delete this;
}

// @ 0x010d8a00
hkSphereSphereAgent* HK_CALL hkSphereSphereAgent::create(const hkCdBody&, const hkCdBody&, const hkCollisionInput_s010d_8520&, hkContactMgr_s010d_8520* mgr)
{
	return new hkSphereSphereAgent(mgr);
}

// @ 0x010d8a30
void hkSphereSphereAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput_s010d_8520& input, hkProcessCollisionOutput_s010d_8520& output)
{
	HK_TIMER_BEGIN_s010d_8520("TtSphereSphere");

	const hkSphereShapeView* shapeB = (const hkSphereShapeView*)bodyB.m_shape;
	const hkSphereShapeView* shapeA = (const hkSphereShapeView*)bodyA.m_shape;
	const hkVector4_s010d_8520& positionA = ((const hkTransformCols*)bodyA.m_motion)->m_trans;
	const hkVector4_s010d_8520& positionB = ((const hkTransformCols*)bodyB.m_motion)->m_trans;

	hkVector4_s010d_8520 delta;
	delta.setSub4(positionA, positionB);
	const float distSq = delta.lengthSquared3();
	float radius = input.m_tolerance + shapeB->m_radius + shapeA->m_radius;

	if (distSq < radius * radius)
	{
		hkProcessCdPoint_s010d_8520* point = output.m_firstFreeContactPoint;
		hkVector4_s010d_8520& normal = point->m_contact.m_separatingNormal;
		float distance;
		if (distSq > 0.0f)
		{
			const float invDist = 1.0f / sqrtf(distSq);
			normal.setMul4(invDist, delta);
			distance = distSq * invDist - (shapeB->m_radius + shapeA->m_radius);
		}
		else
		{
			normal = (const hkVector4_s010d_8520&)g_hkTransformIdentity[0];
			distance = -(shapeB->m_radius + shapeA->m_radius);
		}

		point->m_contact.m_position.setAddMul4(positionB, normal, shapeB->m_radius);
		normal.w = distance;

		if (m_contactPointId == 0xffff)
			m_contactPointId = m_contactMgr->addContactPoint(bodyA, bodyB, input, *point);

		if (m_contactPointId != 0xffff)
		{
			point->m_contactPointId = m_contactPointId;
			output.m_firstFreeContactPoint++;
		}
	}
	else if (m_contactPointId != 0xffff)
	{
		m_contactMgr->removePoint(m_contactPointId);
		m_contactPointId = 0xffff;
	}

	HK_TIMER_END_s010d_8520();
}

// @ 0x010d8c80
void hkSphereSphereAgent::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_8520& input, hkCdPointCollector_s010d_8520& collector)
{
	HK_TIMER_BEGIN_s010d_8520("TtSphereSphere");

	hkCdPoint_s010d_8520 point;
	point.m_cdBodyA = &bodyA;
	point.m_cdBodyB = &bodyB;
	const hkSphereShapeView* shapeB = (const hkSphereShapeView*)bodyB.m_shape;
	const hkSphereShapeView* shapeA = (const hkSphereShapeView*)bodyA.m_shape;
	const hkVector4_s010d_8520& positionA = ((const hkTransformCols*)bodyA.m_motion)->m_trans;
	const hkVector4_s010d_8520& positionB = ((const hkTransformCols*)bodyB.m_motion)->m_trans;

	hkVector4_s010d_8520 delta;
	delta.setSub4(positionA, positionB);
	const float distSq = delta.lengthSquared3();
	float radius = input.m_tolerance + shapeB->m_radius + shapeA->m_radius;

	if (distSq < radius * radius)
	{
		hkVector4_s010d_8520& normal = point.m_contact.m_separatingNormal;
		float distance;
		if (distSq > 0.0f)
		{
			const float invDist = 1.0f / sqrtf(distSq);
			normal.setMul4(invDist, delta);
			distance = distSq * invDist;
		}
		else
		{
			normal.x = g_hkTransformIdentity[0];
			normal.y = g_hkTransformIdentity[1];
			normal.z = g_hkTransformIdentity[2];
			distance = 0.0f;
		}

		const float radiusA = shapeA->m_radius;
		const float radiusB = shapeB->m_radius;
		point.m_contact.m_position.setAddMul4(positionB, normal, shapeB->m_radius);
		normal.w = distance - (radiusB + radiusA);
		collector.addCdPoint(point);
	}

	HK_TIMER_END_s010d_8520();
}

// @ 0x010d8e90
void HK_CALL hkSphereSphereAgent::staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_8520& input, hkCdPointCollector_s010d_8520& collector)
{
	HK_TIMER_BEGIN_s010d_8520("TtSphereSphere");

	hkCdPoint_s010d_8520 point;
	point.m_cdBodyA = &bodyA;
	point.m_cdBodyB = &bodyB;
	const hkSphereShapeView* shapeB = (const hkSphereShapeView*)bodyB.m_shape;
	const hkSphereShapeView* shapeA = (const hkSphereShapeView*)bodyA.m_shape;
	const hkVector4_s010d_8520& positionA = ((const hkTransformCols*)bodyA.m_motion)->m_trans;
	const hkVector4_s010d_8520& positionB = ((const hkTransformCols*)bodyB.m_motion)->m_trans;

	hkVector4_s010d_8520 delta;
	delta.setSub4(positionA, positionB);
	const float distSq = delta.lengthSquared3();
	float radius = input.m_tolerance + shapeB->m_radius + shapeA->m_radius;

	if (distSq < radius * radius)
	{
		hkVector4_s010d_8520& normal = point.m_contact.m_separatingNormal;
		float distance;
		if (distSq > 0.0f)
		{
			const float invDist = 1.0f / sqrtf(distSq);
			normal.setMul4(invDist, delta);
			distance = distSq * invDist;
		}
		else
		{
			normal.x = g_hkTransformIdentity[0];
			normal.y = g_hkTransformIdentity[1];
			normal.z = g_hkTransformIdentity[2];
			distance = 0.0f;
		}

		const float radiusA = shapeA->m_radius;
		const float radiusB = shapeB->m_radius;
		point.m_contact.m_position.setAddMul4(positionB, normal, shapeB->m_radius);
		normal.w = distance - (radiusB + radiusA);
		collector.addCdPoint(point);
	}

	HK_TIMER_END_s010d_8520();
}

// @ 0x010d90a0
void hkSphereSphereAgent::getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_8520& input, hkCdBodyPairCollector_s010d_8520& collector)
{
	HK_TIMER_BEGIN_s010d_8520("TtSphereSphere");

	const hkSphereShapeView* shapeA = (const hkSphereShapeView*)bodyA.m_shape;
	const hkSphereShapeView* shapeB = (const hkSphereShapeView*)bodyB.m_shape;
	const hkTransformCols* transA = (const hkTransformCols*)bodyA.m_motion;
	const hkTransformCols* transB = (const hkTransformCols*)bodyB.m_motion;

	hkVector4_s010d_8520 delta;
	delta.setSub4(transB->m_trans, transA->m_trans);
	const float distSq = delta.lengthSquared3();
	const float radius = shapeA->m_radius + shapeB->m_radius;

	if (distSq < radius * radius)
		collector.addCdBodyPair(bodyA, bodyB);

	HK_TIMER_END_s010d_8520();
}

// @ 0x010d91a0
void HK_CALL hkSphereSphereAgent::staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_8520& input, hkCdBodyPairCollector_s010d_8520& collector)
{
	HK_TIMER_BEGIN_s010d_8520("TtSphereSphere");

	const hkSphereShapeView* shapeA = (const hkSphereShapeView*)bodyA.m_shape;
	const hkSphereShapeView* shapeB = (const hkSphereShapeView*)bodyB.m_shape;
	const hkTransformCols* transA = (const hkTransformCols*)bodyA.m_motion;
	const hkTransformCols* transB = (const hkTransformCols*)bodyB.m_motion;

	hkVector4_s010d_8520 delta;
	delta.setSub4(transB->m_trans, transA->m_trans);
	const float distSq = delta.lengthSquared3();
	const float radius = shapeA->m_radius + shapeB->m_radius;

	if (distSq < radius * radius)
		collector.addCdBodyPair(bodyA, bodyB);

	HK_TIMER_END_s010d_8520();
}

// @ 0x010d92a0
void HK_CALL hkSphereSphereAgent::registerAgent(hkCollisionDispatcher_s010cca60* dispatcher)
{
	hkAgentFuncs_s010d_8520 funcs;
	funcs.m_createFunc = (hkAgentCreateFunc_s010d_8520)&hkSphereSphereAgent::create;
	funcs.m_getPenetrationsFunc = (hkAgentGetPenetrationsFunc_s010d_8520)&hkSphereSphereAgent::staticGetPenetrations;
	funcs.m_getClosestPointFunc = (hkAgentGetClosestPointsFunc_s010d_8520)&hkSphereSphereAgent::staticGetClosestPoints;
	funcs.m_linearCastFunc = (hkAgentLinearCastFunc_s010d_8520)&ns_010ebc80::hkIterativeLinearCastAgent_s010ebc80::staticLinearCast;
	dispatcher->registerCollisionAgent((hkAgentFuncs&)funcs, 4, 4);
}

// @ 0x010d92f0
void hkBoxBoxAgent::cleanup()
{
	for (int i = 0; i < (int)hkBoxBoxManifold_numEntries(m_manifold); ++i)
		m_contactMgr->removePoint(m_manifold.m_entries[i].m_key);
	delete this;
}

// @ 0x010d9330
hkCollisionAgent_s010d_8520* HK_CALL hkBoxBoxAgent::createBoxBoxAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_8520& input, hkContactMgr_s010d_8520* mgr)
{
	const hkConvexShapeView* shapeA = (const hkConvexShapeView*)bodyA.m_shape;
	const hkConvexShapeView* shapeB = (const hkConvexShapeView*)bodyB.m_shape;
	float radiusA = shapeA->m_halfExtents.w * 1.999f;
	if (!(radiusA <= input.m_tolerance) &&
	    !(shapeB->m_halfExtents.w * 1.999f <= input.m_tolerance))
	{
		hkBoxBoxAgent* agent = new hkBoxBoxAgent(mgr);
		agent->m_manifold.init();
		return agent;
	}
	return hkGskfAgent_createGskfAgent(bodyA, bodyB, input, mgr);
}

static inline void setCopy(hkVector4_s010d_8520& d, const hkVector4_s010d_8520& s) { d.x = s.x; d.y = s.y; d.z = s.z; d.w = s.w; }
static inline void setRotatedInverse(hkVector4_s010d_8520& d, const hkVector4_s010d_8520* r, const hkVector4_s010d_8520& b) { const hkReal x = b.x, y = b.y, z = b.z; d.x = x * r[0].x + y * r[0].y + z * r[0].z; d.y = x * r[1].x + y * r[1].y + z * r[1].z; d.z = x * r[2].x + y * r[2].y + z * r[2].z; }
// @ 0x010d93e0
void hkBoxBoxOriginCache::update()
{
	setCopy(m_cachedOrigin, m_trans);
	setRotatedInverse(m_cachedAxis, m_rot, m_cachedOrigin);
	m_cachedAxis.w = 0.0f;
}

// @ 0x010d9470
void hkBoxBoxAgent_s010d_9470::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput_s010d_9470& input, hkProcessCollisionOutput_s010d_9470& output)
{
	HK_TIMER_BEGIN_s010d_9470("TtBoxBox");

	const hkConvexShapeView_s010d_9470* shapeA = (const hkConvexShapeView_s010d_9470*)bodyA.m_shape;
	const hkConvexShapeView_s010d_9470* shapeB = (const hkConvexShapeView_s010d_9470*)bodyB.m_shape;
	const hkTransform_s010d_9470* wTa = (const hkTransform_s010d_9470*)bodyA.m_motion;
	const hkTransform_s010d_9470* wTb = (const hkTransform_s010d_9470*)bodyB.m_motion;
	const float tolerance = input.m_tolerance;

	hkTransform_s010d_9470 aTb;
	aTb.setMulInverseMul(*wTa, *wTb);

	hkBoxBoxCollisionDetection cd;
	cd.m_pad1c = 0;
	hkRotation_set(cd.m_aRb, aTb.m_rot);
	cd.m_aTb = aTb.m_trans;
	cd.m_radiusA.x = shapeA->m_radius + shapeA->m_halfExtents.x;
	cd.m_radiusA.y = shapeA->m_radius + shapeA->m_halfExtents.y;
	cd.m_radiusA.z = shapeA->m_radius + shapeA->m_halfExtents.z;
	cd.m_radiusA.w = shapeA->m_radius + shapeA->m_halfExtents.w;
	cd.m_radiusB.x = shapeB->m_radius + shapeB->m_halfExtents.x;
	cd.m_radiusB.y = shapeB->m_radius + shapeB->m_halfExtents.y;
	cd.m_radiusB.z = shapeB->m_radius + shapeB->m_halfExtents.z;
	cd.m_radiusB.w = shapeB->m_radius + shapeB->m_halfExtents.w;
	cd.m_bodyA = &bodyA;
	cd.m_bodyB = &bodyB;
	cd.m_wTa = wTa;
	cd.m_wTb = wTb;
	cd.m_tolerance = tolerance;
	cd.m_tolerance4.x = tolerance; cd.m_tolerance4.y = tolerance;
	cd.m_tolerance4.z = tolerance; cd.m_tolerance4.w = tolerance;
	cd.m_boundaryToleranceA.x = tolerance + cd.m_radiusA.x;
	cd.m_boundaryToleranceA.y = tolerance + cd.m_radiusA.y;
	cd.m_boundaryToleranceA.z = tolerance + cd.m_radiusA.z;
	cd.m_boundaryToleranceA.w = tolerance + cd.m_radiusA.w;
	cd.m_boundaryToleranceB.x = tolerance + cd.m_radiusB.x;
	cd.m_boundaryToleranceB.y = tolerance + cd.m_radiusB.y;
	cd.m_boundaryToleranceB.z = tolerance + cd.m_radiusB.z;
	cd.m_boundaryToleranceB.w = tolerance + cd.m_radiusB.w;

	((::hkBoxBoxCollisionDetection*)&cd)->calcManifold((*(hkBoxBoxManifold_s010ec0a0*)&(m_manifold)));

	HK_TIMER_END_s010d_9470();
}

// @ 0x010d97a0
void HK_CALL hkBoxBoxAgent_s010d_9470::staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_8520& input, hkCdPointCollector_s010d_9470& collector)
{
	HK_TIMER_BEGIN_s010d_9470("TtBoxBox");

	const hkConvexShapeView_s010d_9470* shapeA = (const hkConvexShapeView_s010d_9470*)bodyA.m_shape;
	const hkConvexShapeView_s010d_9470* shapeB = (const hkConvexShapeView_s010d_9470*)bodyB.m_shape;
	const hkTransform_s010d_9470* wTa = (const hkTransform_s010d_9470*)bodyA.m_motion;
	const hkTransform_s010d_9470* wTb = (const hkTransform_s010d_9470*)bodyB.m_motion;
	const float tolerance = input.m_tolerance;

	hkTransform_s010d_9470 aTb;
	aTb.setMulInverseMul(*wTa, *wTb);

	hkBoxBoxCollisionDetection cd;
	cd.m_pad1c = 0;
	hkRotation_set(cd.m_aRb, aTb.m_rot);
	cd.m_aTb = aTb.m_trans;
	cd.m_radiusA.x = shapeA->m_radius + shapeA->m_halfExtents.x;
	cd.m_radiusA.y = shapeA->m_radius + shapeA->m_halfExtents.y;
	cd.m_radiusA.z = shapeA->m_radius + shapeA->m_halfExtents.z;
	cd.m_radiusA.w = shapeA->m_radius + shapeA->m_halfExtents.w;
	cd.m_radiusB.x = shapeB->m_radius + shapeB->m_halfExtents.x;
	cd.m_radiusB.y = shapeB->m_radius + shapeB->m_halfExtents.y;
	cd.m_radiusB.z = shapeB->m_radius + shapeB->m_halfExtents.z;
	cd.m_radiusB.w = shapeB->m_radius + shapeB->m_halfExtents.w;
	cd.m_bodyA = &bodyA;
	cd.m_bodyB = &bodyB;
	cd.m_wTa = wTa;
	cd.m_wTb = wTb;
	cd.m_tolerance = tolerance;
	cd.m_tolerance4.x = tolerance; cd.m_tolerance4.y = tolerance;
	cd.m_tolerance4.z = tolerance; cd.m_tolerance4.w = tolerance;
	cd.m_boundaryToleranceA.x = tolerance + cd.m_radiusA.x;
	cd.m_boundaryToleranceA.y = tolerance + cd.m_radiusA.y;
	cd.m_boundaryToleranceA.z = tolerance + cd.m_radiusA.z;
	cd.m_boundaryToleranceA.w = tolerance + cd.m_radiusA.w;
	cd.m_boundaryToleranceB.x = tolerance + cd.m_radiusB.x;
	cd.m_boundaryToleranceB.y = tolerance + cd.m_radiusB.y;
	cd.m_boundaryToleranceB.z = tolerance + cd.m_radiusB.z;
	cd.m_boundaryToleranceB.w = tolerance + cd.m_radiusB.w;

	hkContactPoint_s010d_9470 point;
	if (cd.calculateClosestPoint(point))
		collector.addCdPoint(*(const hkCdPoint_s010d_9470*)&point);

	HK_TIMER_END_s010d_9470();
}

// @ 0x010d9b10
void HK_CALL hkBoxBoxAgent_s010d_9470::staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput_s010d_8520& input, hkCdBodyPairCollector_s010d_9470& collector)
{
	HK_TIMER_BEGIN_s010d_9470("TtBoxBox");

	const hkConvexShapeView_s010d_9470* shapeA = (const hkConvexShapeView_s010d_9470*)bodyA.m_shape;
	const hkConvexShapeView_s010d_9470* shapeB = (const hkConvexShapeView_s010d_9470*)bodyB.m_shape;
	const hkTransform_s010d_9470* wTa = (const hkTransform_s010d_9470*)bodyA.m_motion;
	const hkTransform_s010d_9470* wTb = (const hkTransform_s010d_9470*)bodyB.m_motion;
	const float tolerance = input.m_tolerance;

	hkTransform_s010d_9470 aTb;
	aTb.setMulInverseMul(*wTa, *wTb);

	hkBoxBoxCollisionDetection cd;
	cd.m_pad1c = 0;
	hkRotation_set(cd.m_aRb, aTb.m_rot);
	cd.m_aTb = aTb.m_trans;
	cd.m_radiusA.x = shapeA->m_radius + shapeA->m_halfExtents.x;
	cd.m_radiusA.y = shapeA->m_radius + shapeA->m_halfExtents.y;
	cd.m_radiusA.z = shapeA->m_radius + shapeA->m_halfExtents.z;
	cd.m_radiusA.w = shapeA->m_radius + shapeA->m_halfExtents.w;
	cd.m_radiusB.x = shapeB->m_radius + shapeB->m_halfExtents.x;
	cd.m_radiusB.y = shapeB->m_radius + shapeB->m_halfExtents.y;
	cd.m_radiusB.z = shapeB->m_radius + shapeB->m_halfExtents.z;
	cd.m_radiusB.w = shapeB->m_radius + shapeB->m_halfExtents.w;
	cd.m_bodyA = &bodyA;
	cd.m_bodyB = &bodyB;
	cd.m_wTa = wTa;
	cd.m_wTb = wTb;
	cd.m_tolerance = tolerance;
	cd.m_tolerance4.x = tolerance; cd.m_tolerance4.y = tolerance;
	cd.m_tolerance4.z = tolerance; cd.m_tolerance4.w = tolerance;
	cd.m_boundaryToleranceA.x = tolerance + cd.m_radiusA.x;
	cd.m_boundaryToleranceA.y = tolerance + cd.m_radiusA.y;
	cd.m_boundaryToleranceA.z = tolerance + cd.m_radiusA.z;
	cd.m_boundaryToleranceA.w = tolerance + cd.m_radiusA.w;
	cd.m_boundaryToleranceB.x = tolerance + cd.m_radiusB.x;
	cd.m_boundaryToleranceB.y = tolerance + cd.m_radiusB.y;
	cd.m_boundaryToleranceB.z = tolerance + cd.m_radiusB.z;
	cd.m_boundaryToleranceB.w = tolerance + cd.m_radiusB.w;

	if (cd.checkIntersection(cd.m_tolerance4) == 0)
		collector.addCdBodyPair(bodyA, bodyB);

	HK_TIMER_END_s010d_9470();
}

// @ 0x010d9e50
void HK_CALL hkBoxBoxAgent_s010d_9470::registerAgent(hkCollisionDispatcherMig* dispatcher)
{
	hkAgentFuncs18 funcs;
	funcs.m_createFunc = (hkAgentCreateFunc_s010d_9470)&hkBoxBoxAgent::createBoxBoxAgent;
	funcs.m_getPenetrationsFunc = (hkAgentGetPenetrationsFunc_s010d_9470)&hkBoxBoxAgent_s010d_9470::staticGetPenetrations;
	funcs.m_getClosestPointFunc = (hkAgentGetClosestPointsFunc_s010d_9470)&hkBoxBoxAgent_s010d_9470::staticGetClosestPoints;
	funcs.m_linearCastFunc = (hkAgentLinearCastFunc_s010d_9470)&ns_010ebc80::hkIterativeLinearCastAgent_s010ebc80::staticLinearCast;
	funcs.m_isFlipped = false;
	funcs.m_isPredictive = false;
	dispatcher->registerCollisionAgent(funcs, 7, 7);
}

// constructor helpers called by the agent factory below (their mangled names do not claim an address)
struct hkPredGskfAgentCtor_s010d9ea0 { void FUN_010ec660(unsigned int, unsigned int, unsigned int); };  // 0x010ec660
struct hkGskBaseAgentCtor_s010d9ea0 { int FUN_010ed2a0(unsigned int, unsigned int, unsigned int); };    // 0x010ed2a0

// @ 0x010d9ea0
extern "C" int __cdecl FUN_010d9ea0(int a4, int a8, int a12, int a16)
{
    int t1000;
    int t1003;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    t1000 = (int)hkMemory::s_instance;
    t1003 = (int)a16;
    if (t1003 != (int)0) {
        t1005 = (int)((hkMemory*)t1000)->allocateChunk(128, 28);
        t1008 = (int)a8;
        t1009 = (int)a4;
        t1010 = (int)t1005;
        t1011 = (int)t1010;
        *(unsigned short*)((char*)t1010 + 4) = (unsigned short)128;
        ((hkPredGskfAgentCtor_s010d9ea0*)t1011)->FUN_010ec660((unsigned int)t1009, (unsigned int)t1008, (unsigned int)t1003);
        *(int*)((char*)t1010) = (int)g_014a48f8;
        t1015 = (int)t1010;
        return (int)t1015;
    }
    t1018 = (int)((hkMemory*)t1000)->allocateChunk(48, 28);
    t1021 = (int)a8;
    t1022 = (int)a4;
    t1023 = (int)t1018;
    *(unsigned short*)((char*)t1018 + 4) = (unsigned short)48;
    t1024 = (int)((hkGskBaseAgentCtor_s010d9ea0*)t1023)->FUN_010ed2a0((unsigned int)t1022, (unsigned int)t1021, (unsigned int)0);
    return (int)t1024;
}

// @ 0x010d9f10
void HK_CALL hkPredGskfAgent_s010d_9470::registerAgent(hkCollisionDispatcherMig* dispatcher)
{
	hkAgentFuncs18 funcs;
	funcs.m_createFunc = (hkAgentCreateFunc_s010d_9470)&hkPredGskfAgent_s010d_9470::createPredGskfAgent;
	funcs.m_getPenetrationsFunc = (hkAgentGetPenetrationsFunc_s010d_9470)&hkGskBaseAgent_staticGetPenetrations;
	funcs.m_getClosestPointFunc = (hkAgentGetClosestPointsFunc_s010d_9470)&hkGskBaseAgent_staticGetClosestPoints;
	funcs.m_linearCastFunc = (hkAgentLinearCastFunc_s010d_9470)&ns_010ebc80::hkIterativeLinearCastAgent_s010ebc80::staticLinearCast;
	funcs.m_isFlipped = false;
	funcs.m_isPredictive = true;
	dispatcher->registerCollisionAgent(funcs, 1, 1);
}

// @ 0x010dac50
void hkHeightFieldAgent::cleanup()
{
    if (m_contactMgr != 0) {
        for (int i = 0; i < m_numContactPointIds_field; ++i) {
            const uint16_t id = ((const uint16_t*)m_contactPointId_field)[i];
            if (id == (uint16_t)0xffff)
                continue;
            m_contactMgr->removeContactPoint(id);
        }
    }
    hkReferencedObject_deletingDtor(1);
}

// @ 0x010db380
void __cdecl hkHeightFieldAgentFns::staticGetClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB,
                                                           const hkCollisionInput_s010d_cd40& input,
                                                           hkCdPointCollector_s010d_cd40& collector)
{
    typedef hkHeightFieldAgentFns_hkMonitorCommand hkMonitorCommand;
    typedef hkHeightFieldAgentFns_hkMonitorCommand2 hkMonitorCommand2;
    void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
        hkMonitorCommand2* c_ = (hkMonitorCommand2*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        c_->m_first.m_name = "LtHeightField"; c_->m_secondCommand = "bTA";
        c_->m_first.m_time = (uint32_t)__rdtsc();
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
    }

    const hkConvexShape_s010d_cd40* shapeA = (const hkConvexShape_s010d_cd40*)bodyA.m_shape;
    const hkHeightFieldShape* shapeB = (const hkHeightFieldShape*)bodyB.m_shape;
    hkTransform_s010d_cd40 aTb;
    aTb.setMulInverseMul(*(const hkTransform_s010d_cd40*)bodyB.m_motion, *(const hkTransform_s010d_cd40*)bodyA.m_motion);

    hkCollisionSpheresInfo info;
    shapeA->getCollisionSpheresInfo(info);
    const int numSpheres = info.m_numSpheres;
    hkVector4_s010d_cd40* sphereBuffer = hkHeightFieldAgentAllocateSpheres(numSpheres + 1);

    {
        void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
        if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
            hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
            c_->m_name = "StgetSpheres"; c_->m_time = (uint32_t)__rdtsc();
            TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
        }
    }
    const hkVector4_s010d_cd40* spheres = (const hkVector4_s010d_cd40*)shapeA->getCollisionSpheres((hkSphere*)sphereBuffer);

    {
        void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
        if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
            hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
            c_->m_name = "Sttransform"; c_->m_time = (uint32_t)__rdtsc();
            TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
        }
    }
    {
        const hkTransform_s010d_cd40& t = aTb;
        const float m00 = t.m_rot[0].x, m01 = t.m_rot[0].y, m02 = t.m_rot[0].z;
        const float m10 = t.m_rot[1].x, m11 = t.m_rot[1].y, m12 = t.m_rot[1].z;
        const float m20 = t.m_rot[2].x, m21 = t.m_rot[2].y, m22 = t.m_rot[2].z;
        const float tx = t.m_trans.x, ty = t.m_trans.y, tz = t.m_trans.z;
        int i = 0;
        if (numSpheres >= 4) {
            int blocks = ((numSpheres - 4) >> 2) + 1;
            i = blocks * 4;
            const hkVector4_s010d_cd40* s = spheres;
            hkVector4_s010d_cd40* d = sphereBuffer;
            do {
                #define HK_XFORM_B380(D, S) { \
                    const float x = (S).x, y = (S).y, z = (S).z; \
                    (D).x = ((m20 * z + m10 * y) + m00 * x) + tx; \
                    (D).y = ((m21 * z + m11 * y) + m01 * x) + ty; \
                    (D).z = ((m22 * z + m12 * y) + m02 * x) + tz; \
                    (D).w = (S).w; }
                HK_XFORM_B380(d[0], s[0]) HK_XFORM_B380(d[1], s[1]) HK_XFORM_B380(d[2], s[2]) HK_XFORM_B380(d[3], s[3])
                s += 4; d += 4;
            } while (--blocks);
            #undef HK_XFORM_B380
        }
        for (; i < numSpheres; ++i) {
            const float x = spheres[i].x, y = spheres[i].y, z = spheres[i].z;
            sphereBuffer[i].x = ((m20 * z + m10 * y) + m00 * x) + tx;
            sphereBuffer[i].y = ((m21 * z + m11 * y) + m01 * x) + ty;
            sphereBuffer[i].z = ((m22 * z + m12 * y) + m02 * x) + tz;
            sphereBuffer[i].w = spheres[i].w;
        }
    }

    {
        void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
        if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
            hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
            c_->m_name = "Stcollide"; c_->m_time = (uint32_t)__rdtsc();
            TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
        }
    }
    hkVector4_s010d_cd40* results = hkHeightFieldAgentAllocateSpheres(numSpheres + 1);
    hkHeightFieldShape::CollideSpheresInput csi;
    csi.m_spheres = (const hkSphere*)sphereBuffer;
    csi.m_numSpheres = numSpheres;
    csi.m_tolerance = input.m_tolerance;
    shapeB->collideSpheres(csi, results);

    {
        void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
        if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
            hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
            c_->m_name = "Stexamine"; c_->m_time = (uint32_t)__rdtsc();
            TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
        }
    }
    const hkReal tolerance = input.m_tolerance;
    const hkTransform_s010d_cd40* motionB = (const hkTransform_s010d_cd40*)bodyB.m_motion;
    for (int i = 0; i < numSpheres; ++i) {
        const hkVector4_s010d_cd40& sphere = sphereBuffer[i];
        const hkVector4_s010d_cd40& res = results[i];
        if (res.w <= tolerance) {
            const float s = -sphere.w - res.w;
            const float px = sphere.x + s * res.x;
            const float py = sphere.y + s * res.y;
            const float pz = sphere.z + s * res.z;
            hkCdPoint_s010d_cd40 cp;
            cp.m_cdBodyA = &bodyA;
            cp.m_cdBodyB = &bodyB;
            cp.m_contact.m_position.x = ((pz * motionB->m_rot[2].x + py * motionB->m_rot[1].x) + px * motionB->m_rot[0].x) + motionB->m_trans.x;
            cp.m_contact.m_position.y = ((pz * motionB->m_rot[2].y + py * motionB->m_rot[1].y) + px * motionB->m_rot[0].y) + motionB->m_trans.y;
            cp.m_contact.m_position.z = ((pz * motionB->m_rot[2].z + py * motionB->m_rot[1].z) + px * motionB->m_rot[0].z) + motionB->m_trans.z;
            cp.m_contact.m_position.w = 0.0f;
            cp.m_contact.m_separatingNormal.x = (res.z * motionB->m_rot[2].x + res.y * motionB->m_rot[1].x) + res.x * motionB->m_rot[0].x;
            cp.m_contact.m_separatingNormal.y = (res.z * motionB->m_rot[2].y + res.y * motionB->m_rot[1].y) + res.x * motionB->m_rot[0].y;
            cp.m_contact.m_separatingNormal.z = (res.z * motionB->m_rot[2].z + res.y * motionB->m_rot[1].z) + res.x * motionB->m_rot[0].z;
            cp.m_contact.m_separatingNormal.w = res.w;
            collector.addCdPoint(cp);
        }
    }

    hkHeightFieldAgentDeallocateSpheres(results);
    hkHeightFieldAgentDeallocateSpheres(sphereBuffer);
    {
        void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
        if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
            hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
            c_->m_name = hkTimerEndTag; c_->m_time = (uint32_t)__rdtsc();
            TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
        }
    }
}

extern "C" int __cdecl FUN_010dbd30(...);   // 0x010dbd30 (hkHeightFieldAgent_staticLinearCast)

// @ 0x010dc150
extern "C" void __stdcall FUN_010dc150(int a4, int a8, int a12, int a16, int a20)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    t1000 = (int)((int)(a20));
    t1001 = (int)((int)(a16));
    t1002 = (int)((int)(a12));
    t1003 = (int)((int)(a8));
    t1004 = (int)((int)(a4));
    FUN_010dbd30((unsigned int)(t1004), (unsigned int)(t1003), (unsigned int)(t1002), (unsigned int)(t1001), (unsigned int)(t1000));
    return;
}

// @ 0x010dc300
void hkHeightFieldAgent::processCollision(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB,
                                          const hkProcessCollisionInput_s010d_cd40& input,
                                          hkProcessCollisionOutput_s010d_cd40& result)
{
    typedef hkHeightFieldAgentFns_hkMonitorCommand hkMonitorCommand;
    typedef hkHeightFieldAgentFns_hkMonitorCommand2 hkMonitorCommand2;
    void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
        hkMonitorCommand2* c_ = (hkMonitorCommand2*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        c_->m_first.m_name = "HeightField"; c_->m_secondCommand = "bTA";
        { volatile uint32_t ticks = HK_READ_TICKS(); c_->m_first.m_time = ticks; }
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
    }

    const hkConvexShape_s010d_cd40* shapeA = (const hkConvexShape_s010d_cd40*)bodyA.m_shape;
    const hkHeightFieldShape* shapeB = (const hkHeightFieldShape*)bodyB.m_shape;
    hkTransform_s010d_cd40 aTb;
    aTb.setMulInverseMul(*(const hkTransform_s010d_cd40*)bodyB.m_motion, *(const hkTransform_s010d_cd40*)bodyA.m_motion);

    const int numSpheres = m_numContactPointIds_field;
    hkVector4_s010d_cd40* sphereBuffer = hkHeightFieldAgentAllocateSpheres(numSpheres + 1);
    hkContactPointId_s010d_cd40* ids = m_contactPointId_field;

    {
        void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
        if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
            hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
            c_->m_name = "StgetSpheres"; { volatile uint32_t ticks = HK_READ_TICKS(); c_->m_time = ticks; }
            TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
        }
    }
    const hkVector4_s010d_cd40* spheres = (const hkVector4_s010d_cd40*)shapeA->getCollisionSpheres((hkSphere*)sphereBuffer);

    {
        const hkTransform_s010d_cd40& t = aTb;
        const float m00 = t.m_rot[0].x, m01 = t.m_rot[0].y, m02 = t.m_rot[0].z;
        const float m10 = t.m_rot[1].x, m11 = t.m_rot[1].y, m12 = t.m_rot[1].z;
        const float m20 = t.m_rot[2].x, m21 = t.m_rot[2].y, m22 = t.m_rot[2].z;
        const float tx = t.m_trans.x, ty = t.m_trans.y, tz = t.m_trans.z;
        int i = 0;
        if (numSpheres >= 4) {
            int blocks = ((numSpheres - 4) >> 2) + 1;
            i = blocks * 4;
            const hkVector4_s010d_cd40* s = spheres;
            hkVector4_s010d_cd40* d = sphereBuffer;
            do {
                #define HK_XFORM_C300(D, S) { \
                    const hkVector4_s010d_cd40 v_ = (S); const float x = v_.x, y = v_.y, z = v_.z; \
                    (D).x = ((m20 * z + m10 * y) + m00 * x) + tx; \
                    (D).y = ((m21 * z + m11 * y) + m01 * x) + ty; \
                    (D).z = ((m22 * z + m12 * y) + m02 * x) + tz; \
                    (D).w = v_.w; }
                HK_XFORM_C300(d[0], s[0]) HK_XFORM_C300(d[1], s[1]) HK_XFORM_C300(d[2], s[2]) HK_XFORM_C300(d[3], s[3])
                s += 4; d += 4;
            } while (--blocks);
            #undef HK_XFORM_C300
        }
        for (; i < numSpheres; ++i) {
            const hkVector4_s010d_cd40 v_ = spheres[i];
            const float x = v_.x, y = v_.y, z = v_.z;
            sphereBuffer[i].x = ((m20 * z + m10 * y) + m00 * x) + tx;
            sphereBuffer[i].y = ((m21 * z + m11 * y) + m01 * x) + ty;
            sphereBuffer[i].z = ((m22 * z + m12 * y) + m02 * x) + tz;
            sphereBuffer[i].w = v_.w;
        }
    }

    hkVector4_s010d_cd40* results = hkHeightFieldAgentAllocateSpheres(numSpheres + 1);
    {
        void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
        if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
            hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
            c_->m_name = "Stcollide"; { volatile uint32_t ticks = HK_READ_TICKS(); c_->m_time = ticks; }
            TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
        }
    }
    hkHeightFieldShape::CollideSpheresInput csi;
    csi.m_spheres = (const hkSphere*)sphereBuffer;
    csi.m_numSpheres = numSpheres;
    csi.m_tolerance = input.m_tolerance;
    shapeB->collideSpheres(csi, results);

    {
        void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
        if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
            hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
            c_->m_name = "Stexamine"; { volatile uint32_t ticks = HK_READ_TICKS(); c_->m_time = ticks; }
            TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
        }
    }
    const hkReal tolerance = input.m_tolerance;
    for (int i = numSpheres - 1; i >= 0; --i, ++ids) {
        const hkVector4_s010d_cd40& sphere = sphereBuffer[numSpheres - 1 - i];
        const hkVector4_s010d_cd40& res = results[numSpheres - 1 - i];
        if (res.w > tolerance) {
            if (*ids != 0xffff) {
                m_contactMgr->removeContactPoint(*ids);
                *ids = 0xffff;
            }
        } else {
            const float s = -sphere.w;
            const float px = sphere.x + s * res.x;
            const float py = sphere.y + s * res.y;
            const float pz = sphere.z + s * res.z;
            const hkTransform_s010d_cd40* motionB = (const hkTransform_s010d_cd40*)bodyB.m_motion;
            hkProcessCdPoint_s010d_cd40* out = result.m_firstFreeContactPoint;
            hkContactPoint_s010d_cd40& cp = out->m_contact;
            cp.m_position.x = ((pz * motionB->m_rot[2].x + py * motionB->m_rot[1].x) + px * motionB->m_rot[0].x) + motionB->m_trans.x;
            cp.m_position.y = ((pz * motionB->m_rot[2].y + py * motionB->m_rot[1].y) + px * motionB->m_rot[0].y) + motionB->m_trans.y;
            cp.m_position.z = ((pz * motionB->m_rot[2].z + py * motionB->m_rot[1].z) + px * motionB->m_rot[0].z) + motionB->m_trans.z;
            cp.m_position.w = 0.0f;
            cp.m_separatingNormal.x = (res.z * motionB->m_rot[2].x + res.y * motionB->m_rot[1].x) + res.x * motionB->m_rot[0].x;
            cp.m_separatingNormal.y = (res.z * motionB->m_rot[2].y + res.y * motionB->m_rot[1].y) + res.x * motionB->m_rot[0].y;
            cp.m_separatingNormal.z = (res.z * motionB->m_rot[2].z + res.y * motionB->m_rot[1].z) + res.x * motionB->m_rot[0].z;
            cp.m_separatingNormal.w = 0.0f;
            cp.m_separatingNormal.w = res.w;
            if (*ids == 0xffff) {
                hkContactPointId_s010d_cd40 id = m_contactMgr->addContactPoint((const hkCdBody&)bodyA, (const hkCdBody&)bodyB,
                                                                               *(const hkProcessCollisionInput_s010c_fcf0*)&input, *(hkProcessCdPoint*)&cp);
                *ids = id;
                if (id != 0xffff)
                    result.m_firstFreeContactPoint += 1;
            } else {
                result.m_firstFreeContactPoint += 1;
            }
            out->m_extra[0] = *ids;
        }
    }

    hkHeightFieldAgentDeallocateSpheres(results);
    hkHeightFieldAgentDeallocateSpheres(sphereBuffer);
    {
        void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
        if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
            hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
            c_->m_name = hkTimerEndTag; { volatile uint32_t ticks = HK_READ_TICKS(); c_->m_time = ticks; }
            TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
        }
    }
}

// @ 0x010dcbe0
hkIdArray_s010d_cbe0::hkIdArray_s010d_cbe0(hkSizedSource_s010d_cbe0** src, int, int, void* owner)
{
    m_referenceCount = 1;
    m_owner = owner;
    m_vtable = g_14a4a2c;
    m_ids.init();
    if (owner) {
        int count[2];
        (*src)->getCount(&count[0]);
        m_ids.setSize(count[0]);
    }
}

// The hkArray base table the trivial base destructor stores (retail inlines it).
extern "C" char g_13ef094[];
static __forceinline hkThreadMemory* hkThreadMemoryGet_s010dcb80() { return (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }

// @ 0x010dcb80
void* hkIdArray_s010d_cbe0::destroyDeleting(unsigned int flags)
{
    m_vtable = g_14a4a2c;
    _ReadWriteBarrier();
    if (((unsigned int)m_ids.m_capacityAndFlags & 0x80000000u) == 0)
        hkThreadMemoryGet_s010dcb80()->deallocateChunk(m_ids.m_data, (m_ids.m_capacityAndFlags & 0x3fffffff) << 1, 0x14);
    m_vtable = g_13ef094;
    if (flags & 1)
        hkMemory::s_instance->deallocateChunk(this, (uint16_t)m_memSizeAndFlags, 0x1c);
    return this;
}

// @ 0x010dcc80
hkCollisionAgent_s010d_cd40* hkHeightFieldAgent::createHeightFieldBAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b,
                                                                         const hkCollisionInput_s010d_cd40& input, hkContactMgr* mgr)
{
    return (hkCollisionAgent_s010d_cd40*)new hkIdArray_s010d_cbe0((hkSizedSource_s010d_cbe0**)&a, (int)&b, (int)&input, mgr);
}

// @ 0x010dcd00
void hkIdArray_s010d_cbe0::destroy()
{
    m_vtable = g_14a4a2c;
    _ReadWriteBarrier();
    if (((unsigned int)m_ids.m_capacityAndFlags & 0x80000000u) != 0) {
        m_vtable = g_13ef094;
        return;
    }
    hkThreadMemoryGet_s010dcb80()->deallocateChunk(m_ids.m_data, (m_ids.m_capacityAndFlags & 0x3fffffff) << 1, 0x14);
    m_vtable = g_13ef094;
}

// @ 0x010dcd40
void hkSymmetricAgentLinearCast_hkHeightFieldAgent::processCollision(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkProcessCollisionInput_s010d_cd40& input, hkProcessCollisionOutput_s010d_cd40& result)
{
    hkProcessCdPoint_s010d_cd40* pp = result.m_firstFreeContactPoint;
    hkTime oldToi = result.m_toiTime;
    hkHeightFieldAgent::processCollision(bodyB, bodyA, input, result);
    for (; pp < result.m_firstFreeContactPoint; pp++) {
        pp->m_contact.setFlipped(pp->m_contact);
    }
    // binary: fucompp + test ah,0x44 / jnp  => taken when (oldToi != toiTime) including NaN
    if (oldToi != result.m_toiTime) {
        // hkToiEvent::flip(): negate the separating normal xyz (distance in w is kept)
        result.m_toiContact.m_separatingNormal.x = -result.m_toiContact.m_separatingNormal.x;
        result.m_toiContact.m_separatingNormal.y = -result.m_toiContact.m_separatingNormal.y;
        result.m_toiContact.m_separatingNormal.z = -result.m_toiContact.m_separatingNormal.z;
    }
}

// @ 0x010dce00
void __stdcall hkSymmetricAgentLinearCast_hkHeightFieldAgent::staticGetClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010d_cd40& input, hkCdPointCollector_s010d_cd40& collector)
{
    hkSymmetricAgentFlipCollector flip(collector);
    hkHeightFieldAgentFns::staticGetClosestPoints(bodyB, bodyA, input, flip);
}

static __forceinline void hkSetNeg4_010dce40(hkVector4_s010d_cd40& out, const hkVector4_s010d_cd40& in)
{
    out.x = -in.x;
    out.y = -in.y;
    out.z = -in.z;
    out.w = -in.w;
}

// @ 0x010dce40
void __stdcall hkSymmetricAgentLinearCast_hkHeightFieldAgent::staticLinearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector_s010d_cd40& collector, hkCdPointCollector_s010d_cd40* startCollector)
{
    __declspec(align(16)) hkLinearCastCollisionInput flippedInput = input;
    hkSetNeg4_010dce40(flippedInput.m_path, input.m_path);
    __declspec(align(16)) hkSymmetricAgentFlipCastCollector flip(input.m_path, &collector);
    if (startCollector)
    {
        __declspec(align(16)) hkSymmetricAgentFlipCastCollector startFlip(input.m_path, startCollector);
        hkHeightFieldAgent_staticLinearCast(bodyB, bodyA, flippedInput, flip, &startFlip);
    }
    else
    {
        hkHeightFieldAgent_staticLinearCast(bodyB, bodyA, flippedInput, flip, 0);
    }
}

// @ 0x010dcf80
hkCollisionAgent_s010d_cd40* hkHeightFieldAgentCreator::createHeightFieldAAgent(const hkCdBody_s010e0000& A, const hkCdBody_s010e0000& B, const hkCollisionInput_s010d_cd40& input, hkContactMgr* mgr)
{
    return new hkSymmetricAgentLinearCast_hkHeightFieldAgent(A, B, input, mgr);
}

// @ 0x010dd050
void hkConvexListConvexShape::getFirstVertex(hkVector4_s010d_cd40& v) const
{
    m_subShapesData[0].m_shape->getFirstVertex(v);
}

// @ 0x010dd060
const hkSphere* hkConvexListConvexShape::getCollisionSpheres(hkSphere* sphereBuffer) const
{
    hkSphere* buf = sphereBuffer;
    for (int i = 0; i < m_subShapesSize; i++) {
        const hkConvexShape_s010d_cd40* child = m_subShapesData[i].m_shape;
        hkCollisionSpheresInfo info;
        child->getCollisionSpheres(buf);
        child->getCollisionSpheresInfo(info);
        buf += info.m_numSpheres;
    }
    return sphereBuffer;
}

// @ 0x010dd0c0
void hkConvexListAgent::invalidateTim(hkCollisionInput_s010d_cd40& input)
{
    if (m_inGskMode) {
        hkGskBaseAgent::invalidateTim(input);
        return;
    }
    hkAgent1nMachine_InvalidateTim((char*)this + 0x30, input);
}

// @ 0x010dd0f0
void hkConvexListAgent::warpTime(hkTime oldTime, hkTime newTime, hkCollisionInput_s010d_cd40& input)
{
    if (m_inGskMode) {
        hkGskBaseAgent::warpTime(oldTime, newTime, input);
        return;
    }
    hkAgent1nMachine_WarpTime((hkAgent1nTrack&)m_manifold, oldTime, newTime, (const hkCollisionInput_s0110_2fc0&)input);
}

// @ 0x010dd120
void hkConvexListAgent::removePoint(hkContactPointId_s010d_cd40 id)
{
    if (m_inGskMode) {
        hkGskfAgent::removePoint(id);
    }
}

// @ 0x010dd140
void hkConvexListAgent::commitPotential(hkContactPointId_s010d_cd40 id)
{
    if (m_inGskMode) {
        hkGskfAgent::commitPotential(id);
    }
}

// @ 0x010dd160
void hkConvexListAgent::createZombie(hkContactPointId_s010d_cd40 id)
{
    if (m_inGskMode) {
        hkGskfAgent::createZombie(id);
    }
}

// @ 0x010dd180
void hkConvexListAgent::cleanup()
{
    // The manifold and the agent track share +0x30 (a union in the original), so both arms use one address.
    if (m_inGskMode) {
        FUN_0110fdd0(&m_manifold, m_contactMgr);
    } else {
        hkAgent1nMachine_DestroyWalker(&(hkAgent1nTrack&)m_manifold, &(const hkCollisionDispatcher_s0110_2fc0&)*m_dispatcher, m_contactMgr);
    }
    hkReferencedObject_deletingDtor(1);      // delete this: virtual deleting destructor, flag 1 (vtable slot 0)
}

// @ 0x010dd1d0
extern "C" int __fastcall FUN_010dd1d0(char* self, int edx_unused, int a4)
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
    int t1015;
    int t1018;
    t1001 = (int)((int)(self));
    t1002 = (int)((int)(a4));
    t1003 = (int)(*(int*)((char*)(t1002)));
    *(int*)((char*)(t1001)) = (int)(t1003);
    t1004 = (int)(*(int*)((char*)(t1002) + 12340));
    *(int*)((char*)(t1001) + 4144) = (int)(t1004);
    t1005 = (int)(*(int*)((char*)(t1002) + 16));
    *(int*)((char*)(t1001) + 4112) = (int)(t1005);
    t1006 = (int)(*(int*)((char*)(t1002) + 20));
    *(int*)((char*)(t1001) + 4116) = (int)(t1006);
    t1007 = (int)(*(int*)((char*)(t1002) + 24));
    *(int*)((char*)(t1001) + 4120) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)(t1002) + 28));
    *(int*)((char*)(t1001) + 4124) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)(t1002) + 32));
    *(int*)((char*)(t1001) + 4128) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)(t1002) + 36));
    *(int*)((char*)(t1001) + 4132) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)(t1002) + 40));
    *(int*)((char*)(t1001) + 4136) = (int)(t1011);
    t1012 = (int)(*(int*)((char*)(t1002) + 44));
    *(int*)((char*)(t1001) + 4140) = (int)(t1012);
    t1013 = (int)(*(int*)((char*)(t1002) + 12336));
    *(int*)((char*)(t1001) + 4148) = (int)(t1013);
    t1015 = (int)(*(int*)((char*)(t1002) + 12352));
    if (t1015 != (int)0) {
        t1018 = (int)(t1001 + (int)4);
        memcpy((void*)(t1018), (const void*)(t1015), (unsigned int)((int)4104));
    }
    return (int)(t1001);
}

// @ 0x010dd260
extern "C" int __fastcall FUN_010dd260(char* self, int edx_unused, int a4)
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
    int t1015;
    int t1018;
    t1001 = (int)((int)(self));
    t1002 = (int)(*(int*)((char*)(t1001)));
    t1003 = (int)((int)(a4));
    int& t1003_r = t1003;
    *(int*)((char*)(t1003_r)) = (int)(t1002);
    t1004 = (int)(*(int*)((char*)(t1001) + 4144));
    *(int*)((char*)(t1003_r) + 12340) = (int)(t1004);
    t1005 = (int)(*(int*)((char*)(t1001) + 4112));
    *(int*)((char*)(t1003_r) + 16) = (int)(t1005);
    t1006 = (int)(*(int*)((char*)(t1001) + 4116));
    *(int*)((char*)(t1003_r) + 20) = (int)(t1006);
    t1007 = (int)(*(int*)((char*)(t1001) + 4120));
    *(int*)((char*)(t1003_r) + 24) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)(t1001) + 4124));
    *(int*)((char*)(t1003_r) + 28) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)(t1001) + 4128));
    *(int*)((char*)(t1003_r) + 32) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)(t1001) + 4132));
    *(int*)((char*)(t1003_r) + 36) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)(t1001) + 4136));
    *(int*)((char*)(t1003_r) + 40) = (int)(t1011);
    t1012 = (int)(*(int*)((char*)(t1001) + 4140));
    *(int*)((char*)(t1003_r) + 44) = (int)(t1012);
    t1013 = (int)(*(int*)((char*)(t1001) + 4148));
    t1015 = (int)(*(int*)((char*)(t1003_r) + 12352));
    *(int*)((char*)(t1003_r) + 12336) = (int)(t1013);
    if (t1015 != (int)0) {
        t1018 = (int)(t1001 + (int)4);
        memcpy((void*)(t1015), (const void*)(t1018), (unsigned int)((int)4104));
    }
    return (int)(t1001);
}

// @ 0x010dd300
void hkConvexListConvexShape::convertVertexIdsToVertices(const uint16_t* ids, int numIds, hkCdVertex* verticesOut) const
{
    for (int i = 0; i < numIds; i++) {
        int idx = ids[0] >> 8;
        uint16_t localId = (uint16_t)(ids[0] & 0xff);
        m_subShapesData[idx].m_shape->convertVertexIdsToVertices(&localId, 1, verticesOut);
        verticesOut->wBits = ((verticesOut->wBits & 0xc0ffffff) + (idx << 8)) | 0x3f000000;
        ids++;
        verticesOut++;
    }
}

// @ 0x010dd380
void hkConvexListConvexShape::getCollisionSpheresInfo(hkCollisionSpheresInfo& infoOut) const
{
    infoOut.m_numSpheres = 0;
    hkBool& b = infoOut.m_useBuffer; b = 1;
    for (int i = 0; i < m_subShapesSize; i++) {
        hkCollisionSpheresInfo info;
        m_subShapesData[i].m_shape->getCollisionSpheresInfo(info);
        infoOut.m_numSpheres += info.m_numSpheres;
    }
}

// @ 0x010dd580
void hkConvexListConvexShape::getSupportingVertex(const hkVector4_s010d_cd40& dir, hkCdVertex& out) const
{
    float best = -HK_REAL_MAX;
    int bestIdx = 0;
    for (int i = 0; i < m_subShapesSize; i++) {
        __declspec(align(16)) hkCdVertex v;
        m_subShapesData[i].m_shape->getSupportingVertex(dir, v);
        const float d = (v.x * dir.x + v.y * dir.y) + v.z * dir.z;
        if (d > best) {
            best = d;
            out.x = v.x; out.y = v.y; out.z = v.z; out.w = v.w;
            bestIdx = i;
        }
    }
    out.wBits = ((out.wBits & 0xc0ffffff) + (bestIdx << 8)) | 0x3f000000;
}

// @ 0x010dd640
hkConvexListAgent::hkConvexListAgent(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010d_cd40& input, hkContactMgr* mgr)
: hkPredGskfAgent(bodyA, hkConvexListHullBody(bodyB), mgr)
{
    m_dispatcher = input.m_dispatcher;
    m_inGskMode = 1;
    const hkConvexListShape* list = (const hkConvexListShape*)bodyB.m_shape;
    hkConvexListConvexShape hull(list->m_subShapesData, list->m_subShapesSize, list->m_subShapesData[0].m_shape->m_radius);
    const hkConvexShape_s010d_cd40* shapeA = (const hkConvexShape_s010d_cd40*)bodyA.m_shape;
    __declspec(align(16)) hkTransform_s010d_cd40 aTb;
    aTb.setMulInverseMul(*bodyA.m_motion, *bodyB.m_motion);
    m_cache.init(shapeA, &hull, aTb);
    m_separatingNormal.w = -1.0f;            // 0xbf800000
    m_timeOfSeparatingNormal = -1.0f;
}

// @ 0x010dd750
hkCollisionAgent_s010d_cd40* hkConvexListAgent::createConvexListAgent(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010d_cd40& input, hkContactMgr* mgr)
{
    if (mgr) {
        return new hkConvexListAgent(bodyA, bodyB, input, mgr);
    }
    return new hkGskBaseAgent(bodyA, bodyB, 0);
}

// @ 0x010dd7b0
void hkConvexListAgent::staticGetClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010d_cd40& input, hkCdPointCollector_s010d_cd40& collector)
{
    HK_TIMER_BEGIN_LIST("LtCvxList", "checkHull");
    hkConvexListHullBody hullB(bodyB);
    hkConvexListHullPenetrationCollector penetration;
    hkGskBaseAgent::staticGetPenetrations(bodyA, hullB, input, penetration);
    if (penetration.m_earlyOut) {
        // hull is penetrated: query the children
        HK_TIMER_SPLIT_LIST("Stchildren");
        hkSymmetricAgentFlipCollector flip(collector);
        hkShapeCollectionAgent_staticGetClosestPoints(bodyB, bodyA, input, flip);
    } else {
        hkClosestCdPointCollector_s010d_cd40 hull;
        hkGskBaseAgent::staticGetClosestPoints(bodyA, hullB, input, hull);
        if (hull.m_hitRootA) {
            const hkConvexListShape* list = (const hkConvexListShape*)bodyB.m_shape;
            // binary: fcomp + test ah,0x41 / jne => children path unless (hullDistance > minDistance), NaN goes to children
            if (hull.m_hitContact.m_separatingNormal.w > list->m_minDistanceToUseConvexHullForGsk) {
                __declspec(align(16)) hkCdPoint_s010d_cd40 point;
                point.m_cdBodyA = &bodyA;
                point.m_cdBodyB = &bodyB;
                point.m_contact.assign(hull.m_hitContact);
                collector.addCdPoint(point);
            } else {
                HK_TIMER_SPLIT_LIST("Stchildren");
                hkConvexListAgent_staticGetClosestPointsChildren(bodyA, bodyB, input, collector);
            }
        }
    }
    HK_TIMER_END_LIST();
}

// @ 0x010dda70
void hkConvexListAgent::staticGetPenetrations(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010d_cd40& input, hkCdBodyPairCollector_s010d_cd40& collector)
{
    HK_TIMER_BEGIN_LIST("LtCvxList", "checkHull");
    {
        hkConvexListHullBody hullB(bodyB);
        hkConvexListHullPenetrationCollector penetration;
        hkGskBaseAgent::staticGetPenetrations(bodyA, hullB, input, penetration);
        if (penetration.m_earlyOut) {
            HK_TIMER_SPLIT_LIST("Stchildren");
            hkSymmetricAgentFlipBodyCollector flip(collector);
            hkShapeCollectionAgent_staticGetPenetrations(bodyB, bodyA, input, flip);
        }
    }
    HK_TIMER_END_LIST();
}

// @ 0x010ddc30
void hkConvexListAgent::staticLinearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector_s010d_cd40& collector, hkCdPointCollector_s010d_cd40* startCollector)
{
    HK_TIMER_BEGIN_LIST("LtCvsListAgent", "checkHull");
    hkConvexListHullBody hullB(bodyB);
    hkConvexListHullCastCollector hull;
    hkGskBaseAgent::staticLinearCast(bodyA, hullB, input, hull, &hull);
    if (hull.m_hit) {
        HK_TIMER_SPLIT_LIST("Stchild");
        hkConvexListAgent_staticLinearCastChildren(bodyA, bodyB, input, collector, startCollector);
    }
    HK_TIMER_END_LIST();
}

// @ 0x010ddde0
void __stdcall hkConvexListAgent_staticLinearCastForwarder(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector_s010d_cd40& collector, hkCdPointCollector_s010d_cd40* startCollector)
{
    hkConvexListAgent::staticLinearCast(bodyA, bodyB, input, collector, startCollector);
}

// @ 0x010dde90
void __stdcall hkSymmetricAgent_hkConvexListAgent_staticGetClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010d_cd40& input, hkCdPointCollector_s010d_cd40& collector)
{
    hkSymmetricAgentFlipCollector flip(collector);
    hkConvexListAgent::staticGetClosestPoints(bodyB, bodyA, input, flip);
}

// @ 0x010de010
hkCollisionAgent_s010d_cd40* hkConvexListAgent::createListConvexAgent(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010d_cd40& input, hkContactMgr* mgr)
{
    if (mgr) {
        return new hkSymmetricAgent_hkConvexListAgent(bodyA, bodyB, input, mgr);
    }
    return new hkGskBaseAgent(bodyA, bodyB, 0);
}

// hkListAgent forwards every query to one child agent per child shape.
struct hkChildAgent_s010de810 : hkCollisionAgent_s010d_f100 {
    virtual void invalidateTim(hkCollisionInput_s010df100&);                        // +0x20
    virtual void warpTime(hkTime, hkTime, hkCollisionInput_s010df100&);             // +0x24
};

// @ 0x010de7e0
void hkListAgent::cleanup()
{
    for (int i = 0; i < m_agentsSize; ++i)
        m_agentsData[i]->cleanup();
    hkReferencedObject_deletingDtor(1);
}

// @ 0x010de810
void hkListAgent::invalidateTim(hkCollisionInput_s010df100& input)
{
    for (int i = 0; i < m_agentsSize; ++i)
        ((hkChildAgent_s010de810*)m_agentsData[i])->invalidateTim(input);
}

// @ 0x010de840
void hkListAgent::warpTime(hkTime timeFrom, hkTime timeTo, hkCollisionInput_s010df100& input)
{
    for (int i = 0; i < m_agentsSize; ++i)
        ((hkChildAgent_s010de810*)m_agentsData[i])->warpTime(timeFrom, timeTo, input);
}

static __forceinline hkAgentCreateFunc_s010d_f100 GetCreateFunc_s010de890(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkCollisionInput_s010df100& input)
{
    hkCollisionDispatcher_s010d_f100* const dispatcher = input.m_dispatcher;
    const int typeA = bodyA.m_shape->getType();
    const int typeB = bodyB.m_shape->getType();
    const uint8_t (*types)[32] = input.m_createPredictiveAgents ? dispatcher->m_agent2TypesPredictive : dispatcher->m_agent2Types;
    return dispatcher->m_agent2Func[types[typeA][typeB]].m_createFunc;
}

// @ 0x010de890
void hkListAgent::updateShapeCollectionFilter(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkCollisionInput_s010df100& input)
{
    const hkConvexListShape* shapeA = (const hkConvexListShape*)bodyA.m_shape;
    hkCdBody_s010df100 childBody;
    childBody.m_motion = bodyA.m_motion;
    childBody.m_parent = &bodyA;
    for (int i = 0; i < m_agentsSize; ++i) {
        childBody.m_shape = (const hkShape_s010d_f100*)shapeA->m_subShapesData[i].m_shape;
        childBody.m_shapeKey = i;
        const hkCollisionInput_s010d_e110& filterInput = (const hkCollisionInput_s010d_e110&)input;
        if (filterInput.m_filter->collisionEnabled_e110(filterInput, (const hkCdBody_s010d_e110&)bodyB, (const hkCdBody_s010d_e110&)bodyA, (const hkShape_s010d_f100*)shapeA, i)) {
            hkCollisionAgent_s010d_f100* const agent = m_agentsData[i];
            if (agent == (hkCollisionAgent_s010d_f100*)hkNullAgent_s010d_e110::getNullAgent()) {
                hkContactMgr* const mgr = m_contactMgr;
                const hkAgentCreateFunc_s010d_f100 create = GetCreateFunc_s010de890(childBody, bodyB, input);
                hkCollisionAgent_s010d_f100** const slot = &m_agentsData[i];
                *slot = create(childBody, bodyB, input, mgr);
            } else {
                agent->updateShapeCollectionFilter(childBody, bodyB, input);
            }
        } else {
            hkCollisionAgent_s010d_f100* const agent = m_agentsData[i];
            if (agent != (hkCollisionAgent_s010d_f100*)hkNullAgent_s010d_e110::getNullAgent()) {
                agent->cleanup();
                hkCollisionAgent_s010d_f100** const slot = &m_agentsData[i];
                *slot = (hkCollisionAgent_s010d_f100*)hkNullAgent_s010d_e110::getNullAgent();
            }
        }
    }
}

// @ 0x010de9e0
void hkListAgent::processCollision(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkProcessCollisionInput_s010df100& input, hkProcessCollisionOutput_s010d_f100& result)
{
    HK_TIMER_BEGIN("Ttlist");
    const hkConvexListShape* shapeA = (const hkConvexListShape*)bodyA.m_shape;
    hkCdBody_s010df100 childBody;
    childBody.m_parent = &bodyA;
    childBody.m_motion = bodyA.m_motion;
    const int numAgents = m_agentsSize;
    hkCollisionAgent_s010d_f100** ppChild = m_agentsData;
    for (int i = 0; i < numAgents; ++ppChild, ++i) {
        childBody.m_shape = (const hkShape_s010d_f100*)shapeA->m_subShapesData[i].m_shape;
        childBody.m_shapeKey = i;
        (*ppChild)->processCollision(childBody, bodyB, input, result);
    }
    HK_TIMER_END();
}

// @ 0x010deae0
void hkListAgent::getClosestPoints(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkCollisionInput_s010df100& input, hkCdPointCollector_s010df100& collector)
{
    HK_TIMER_BEGIN("TtListAgent");
    const hkConvexListShape* shapeA = (const hkConvexListShape*)bodyA.m_shape;
    hkCdBody_s010df100 childBody;
    childBody.m_parent = &bodyA;
    childBody.m_motion = bodyA.m_motion;
    const int numAgents = m_agentsSize;
    hkCollisionAgent_s010d_f100** ppChild = m_agentsData;
    for (int i = 0; i < numAgents; ++ppChild, ++i) {
        childBody.m_shape = (const hkShape_s010d_f100*)shapeA->m_subShapesData[i].m_shape;
        childBody.m_shapeKey = i;
        (*ppChild)->getClosestPoints(childBody, bodyB, input, collector);
    }
    HK_TIMER_END();
}

// @ 0x010debe0
void hkListAgent::linearCast(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkLinearCastCollisionInput_s010d_f100& input, hkCdPointCollector_s010df100& collector, hkCdPointCollector_s010df100* startCollector)
{
    HK_TIMER_BEGIN("TtListAgent");
    const hkConvexListShape* shapeA = (const hkConvexListShape*)bodyA.m_shape;
    hkCdBody_s010df100 childBody;
    childBody.m_parent = &bodyA;
    childBody.m_motion = bodyA.m_motion;
    const int numAgents = m_agentsSize;
    hkCollisionAgent_s010d_f100** ppChild = m_agentsData;
    for (int i = 0; i < numAgents; ++ppChild, ++i) {
        childBody.m_shape = (const hkShape_s010d_f100*)shapeA->m_subShapesData[i].m_shape;
        childBody.m_shapeKey = i;
        (*ppChild)->linearCast(childBody, bodyB, input, collector, startCollector);
    }
    HK_TIMER_END();
}

// @ 0x010dece0
void hkListAgent::getPenetrations(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkCollisionInput_s010df100& input, hkCdBodyPairCollector_s010df100& collector)
{
    HK_TIMER_BEGIN("TtListAgent");
    const hkConvexListShape* shapeA = (const hkConvexListShape*)bodyA.m_shape;
    hkCdBody_s010df100 childBody;
    childBody.m_motion = bodyA.m_motion;
    childBody.m_parent = &bodyA;
    for (int i = 0; i < m_agentsSize; ++i) {
        childBody.m_shape = (const hkShape_s010d_f100*)shapeA->m_subShapesData[i].m_shape;
        childBody.m_shapeKey = i;
        m_agentsData[i]->getPenetrations(childBody, bodyB, input, collector);
        if (collector.m_earlyOut)
            break;
    }
    HK_TIMER_END();
}

// @ 0x010dedf0
hkListAgent_s010d_e110::hkListAgent_s010d_e110(const hkCdBody_s010d_e110& bodyA, const hkCdBody_s010d_e110& bodyB,
                                                 const hkCollisionInput_s010d_e110& input,
                                                 hkContactMgr* mgr)
    : hkCollisionAgentV_s010d_e110(mgr)
{
    hkCdBody_s010d_e110 childBody;
    childBody.m_parent = &bodyA;
    childBody.m_motion = bodyA.m_motion;
    const hkConvexListShape* const list = (const hkConvexListShape*)bodyA.m_shape;
    m_agents.setSize(((const hkShapeVirtual_s010d_e110*)list)->getNumChildShapes());
    for (int i = 0; i < m_agents.getSize(); i++) {
        childBody.m_shape = (const hkShape_s010d_f100*)list->m_subShapesData[i].m_shape;
        childBody.m_shapeKey = i;
        if (input.m_filter->collisionEnabled_e110(input, bodyB, bodyA, (const hkShape_s010d_f100*)list, i))
            m_agents[i] = input.m_dispatcher->getNewCollisionAgent(childBody, bodyB, input, mgr);
        else
            m_agents[i] = hkNullAgent_s010d_e110::getNullAgent();
    }
}

// @ 0x010defc0
void hkListAgent::getPenetrationsDefault(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkCollisionInput_s010df100& input, void* userData)
{
    hkCdBodyPairCollector_s010d_e110 collector(userData);
    hkListAgent::getPenetrations(bodyB, bodyA, input, (hkCdBodyPairCollector_s010df100&)collector);
}

// @ 0x010df000
void hkListAgent::getClosestPointsDefault(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkCollisionInput_s010df100& input, void* userData)
{
    hkCdPointCollector_s010d_e110 collector(userData);
    hkListAgent::getClosestPoints(bodyB, bodyA, input, (hkCdPointCollector_s010df100&)collector);
}

// @ 0x010df0c0
hkCollisionAgentV_s010d_e110* hkListAgent_s010d_e110::createListAAgent(const hkCdBody_s010d_e110& bodyA, const hkCdBody_s010d_e110& bodyB,
                                                                       const hkCollisionInput_s010d_e110& input, hkContactMgr* mgr)
{
    hkListAgent_s010d_e110* agent = (hkListAgent_s010d_e110*)hkMemory::s_instance->allocateChunk(0x28, 0x1c);
    agent->m_memSizeAndFlags = 0x28;
    return new (agent) hkListAgent_s010d_e110(bodyA, bodyB, input, mgr);
}

// @ 0x010df100
hkReferencedObjectWithArray* hkReferencedObjectWithArray::destroy(unsigned flags)
{
    if ((m_capacityAndFlags & 0x80000000) == 0) {
        hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
        tm->deallocateChunk(m_data, (m_capacityAndFlags & 0x3fffffff) * 0x4, 0x14);
    }
    *(void**)this = (void*)(char*)kRefCountBaseVtbl;
    if (flags & 1) {
        hkMemory::s_instance->deallocateChunk(this, (int)m_memSizeAndFlags, 0x1c);
    }
    return this;
}

static __forceinline void hkSetNeg4_010df160(hkVector4_s010d_f100& out, const hkVector4_s010d_f100& in)
{
    out.x = -in.x;
    out.y = -in.y;
    out.z = -in.z;
    out.w = -in.w;
}

// @ 0x010df160
void hkSymmetricAgent_hkListAgent::linearCast(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkLinearCastCollisionInput_s010d_f100& input, hkCdPointCollector_s010df100& collector, hkCdPointCollector_s010df100* startCollector)
{
    __declspec(align(16)) hkLinearCastCollisionInput_s010d_f100 flippedInput = input;
    hkSetNeg4_010df160(flippedInput.m_path, input.m_path);
    __declspec(align(16)) hkSymmetricAgentFlipCastCollector_s010d_f100 flip(input.m_path, &collector);
    if (startCollector)
    {
        __declspec(align(16)) hkSymmetricAgentFlipCastCollector_s010d_f100 startFlip(input.m_path, startCollector);
        hkListAgent::linearCast(bodyB, bodyA, flippedInput, flip, &startFlip);
    }
    else
    {
        hkListAgent::linearCast(bodyB, bodyA, flippedInput, flip, 0);
    }
}

// @ 0x010df280
hkCollisionAgent_s010d_f100* hkSymmetricAgent_hkListAgent::createListBAgent(const hkCdBody_s010df100& A, const hkCdBody_s010df100& B, const hkCollisionInput_s010df100& input, hkContactMgr* mgr)
{
    return new hkSymmetricAgent_hkListAgent(A, B, input, mgr);
}

// @ 0x010df350
void hkPhantomAgent::cleanup()
{
    if (m_shapeTypeA == HK_SHAPE_PHANTOM_CALLBACK) {
        m_phantomShapeA->phantomLeaveEvent(m_rootA, m_rootB);
    }
    if (m_shapeTypeB == HK_SHAPE_PHANTOM_CALLBACK) {
        m_phantomShapeB->phantomLeaveEvent(m_rootB, m_rootA);
    }
    hkReferencedObject_deletingDtor(1);
}

// @ 0x010df390
void hkPhantomAgent::getPenetrations(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkCollisionInput_s010df100& input, hkCdBodyPairCollector_s010df100& collector)
{
    collector.addCdBodyPair(bodyA, bodyB);
}

// @ 0x010df3b0
void __cdecl hkPhantomAgent::staticGetPenetrations(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkCollisionInput_s010df100& input, hkCdBodyPairCollector_s010df100& collector)
{
    collector.addCdBodyPair(bodyA, bodyB);
}

// @ 0x010df3d0
hkPhantomAgent::hkPhantomAgent(const hkCdBody_s010df100& A, const hkCdBody_s010df100& B, hkContactMgr* mgr)
    : hkCollisionAgent_s010d_f100(mgr)
{
    m_rootA = hkCdBody_getRoot(&A);
    m_rootB = hkCdBody_getRoot(&B);
    m_shapeTypeA = A.m_shape->getType();
    m_shapeTypeB = B.m_shape->getType();
}

// @ 0x010df440
hkCollisionAgent_s010d_f100* __cdecl hkPhantomAgent::createPhantomAgent(const hkCdBody_s010df100& A, const hkCdBody_s010df100& B, const hkCollisionInput_s010df100& input, hkContactMgr* mgr)
{
    hkPhantomAgent* agent = new hkPhantomAgent(A, B, mgr);
    if (agent->m_shapeTypeA == HK_SHAPE_PHANTOM_CALLBACK) {
        hkPhantomCallbackShape* shape = (hkPhantomCallbackShape*)A.m_shape;
        shape->phantomEnterEvent(hkCdBody_getRoot(&A), hkCdBody_getRoot(&B), &input);
        agent->m_phantomShapeA = shape;
    }
    if (agent->m_shapeTypeB == HK_SHAPE_PHANTOM_CALLBACK) {
        hkPhantomCallbackShape* shape = (hkPhantomCallbackShape*)B.m_shape;
        shape->phantomEnterEvent(hkCdBody_getRoot(&B), hkCdBody_getRoot(&A), &input);
        agent->m_phantomShapeB = shape;
    }
    return agent;
}

// @ 0x010df500
void __cdecl hkPhantomAgent::registerAgent(hkCollisionDispatcher_s010d_f100* dispatcher)
{
    struct hkAgentFuncsWide_s010d_f100 : hkAgentFuncs_s010d_f100 { int m_pad14; };
    hkAgentFuncsWide_s010d_f100 f;
    f.m_isFlipped = 0;
    f.m_createFunc = &hkPhantomAgent::createPhantomAgent;
    f.m_getPenetrationsFunc = &hkPhantomAgent::staticGetPenetrations;
    f.m_getClosestPointFunc = (hkAgentGetClosestPointsFunc_s010d_f100)&NoOp;
    f.m_linearCastFunc = (hkAgentLinearCastFunc_s010d_f100)&hkAgentDefaultLinearCastFunc_s010d_f100;
    f.m_isPredictive = 1;
    dispatcher->registerCollisionAgent(f, HK_SHAPE_PHANTOM_CALLBACK, -1);
    dispatcher->registerCollisionAgent(f, -1, HK_SHAPE_PHANTOM_CALLBACK);
}

// @ 0x010df560
void hkTransformAgent::cleanup()
{
    m_childAgent->cleanup();
    hkReferencedObject_deletingDtor(1);
}

// @ 0x010df5d0
hkMotionState& hkMotionState::operator=(const hkMotionState& other)
{
    uint32_t* d = (uint32_t*)this;
    const uint32_t* s = (const uint32_t*)&other;
    for (int i = 0; i < 0x2b; i++) d[i] = s[i];     // dwords 0 .. 0xaa
    m_h0 = other.m_h0;
    m_h1 = other.m_h1;
    return *this;
}

// @ 0x010df6b0
hkTransformAgent* __cdecl hkTransformAgent::createTransformAAgent(const hkCdBody_s010df100& A, const hkCdBody_s010df100& B, const hkCollisionInput_s010df100& input, hkContactMgr* mgr)
{
    return new hkTransformAgent(A, B, input, mgr);
}

// @ 0x010df7a0
void hkTransformAgent::processCollision(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkProcessCollisionInput_s010df100& input, hkProcessCollisionOutput_s010d_f100& result)
{
    HK_TIMER_BEGIN("TtTransform");
    const hkTransformShape* shape = (const hkTransformShape*)bodyA.m_shape;
    const hkTransform_s010d_f100& R = shape->m_transform;
    hkMotionState tmp;                                   // only the parts below are initialised (as in the binary)
    tmp.m_transform.setMul(bodyA.m_motion->m_transform, R);
    const hkMotionState* m = bodyA.m_motion;
    tmp.m_centerOfMass0.x = m->m_centerOfMass0.x;
    tmp.m_centerOfMass0.y = m->m_centerOfMass0.y;
    tmp.m_centerOfMass0.z = m->m_centerOfMass0.z;
    tmp.m_centerOfMass0.w = m->m_centerOfMass0.w;
    tmp.m_centerOfMass1.x = m->m_centerOfMass1.x;
    tmp.m_centerOfMass1.y = m->m_centerOfMass1.y;
    tmp.m_centerOfMass1.z = m->m_centerOfMass1.z;
    tmp.m_centerOfMass1.w = m->m_centerOfMass1.w;
    tmp.m_rotation0.setMul(m->m_rotation0, shape->m_rotation);
    tmp.m_rotation1.setMul(m->m_rotation1, shape->m_rotation);
    // centerOfMassLocal = R * (com - shapeTranslation), evaluated as ((c*R_i2) + (b*R_i1)) + (a*R_i0)
    // X87-PRECISION: a, b, c (the differences) and the partial sums stay in 80-bit registers; only the three results are stored as floats.
    float a = m->m_centerOfMassLocal.x - R.m_trans.x;
    float b = m->m_centerOfMassLocal.y - R.m_trans.y;
    float c = m->m_centerOfMassLocal.z - R.m_trans.z;
    tmp.m_centerOfMassLocal.x = (c * R.m_rot[0].z + b * R.m_rot[0].y) + a * R.m_rot[0].x;
    tmp.m_centerOfMassLocal.y = (c * R.m_rot[1].z + b * R.m_rot[1].y) + a * R.m_rot[1].x;
    tmp.m_centerOfMassLocal.z = (c * R.m_rot[2].z + b * R.m_rot[2].y) + a * R.m_rot[2].x;
    tmp.m_centerOfMassLocal.w = 0.0f;
    tmp.m_misc[0] = m->m_misc[0];
    tmp.m_misc[1] = m->m_misc[1];
    tmp.m_misc[2] = m->m_misc[2];
    tmp.m_misc[3] = m->m_misc[3];
    tmp.m_misc[4] = m->m_misc[4];
    hkTransformedChildBody childBody(&bodyA, &tmp);
    childBody.setShape(shape->m_childShape, childBody.getParent()->m_shapeKey);
    m_childAgent->processCollision(childBody, bodyB, input, result);
    HK_TIMER_END();
}

// @ 0x010df9e0
void hkTransformAgent::linearCast(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkLinearCastCollisionInput_s010d_f100& input, hkCdPointCollector_s010df100& collector, hkCdPointCollector_s010df100* startCollector)
{
    HK_TIMER_BEGIN("TtTransform");
    const hkTransformShape* shape = (const hkTransformShape*)bodyA.m_shape;
    __declspec(align(16)) hkTransform_s010d_f100 childTransform;
    childTransform.setMul(bodyA.m_motion->m_transform, shape->m_transform);
    hkTransformedChildBody childBody(&bodyA, (const hkMotionState*)&childTransform);
    childBody.setShape(shape->m_childShape, childBody.getParent()->m_shapeKey);
    m_childAgent->linearCast(childBody, bodyB, input, collector, startCollector);
    HK_TIMER_END();
}

// @ 0x010dfae0
void __cdecl hkTransformAgent::staticLinearCast(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkLinearCastCollisionInput_s010d_f100& input, hkCdPointCollector_s010df100& collector, hkCdPointCollector_s010df100* startCollector)
{
    HK_TIMER_BEGIN("TtTransform");
    const hkTransformShape* shape = (const hkTransformShape*)bodyA.m_shape;
    __declspec(align(16)) hkTransform_s010d_f100 childTransform;
    childTransform.setMul(bodyA.m_motion->m_transform, shape->m_transform);
    hkTransformedChildBody childBody(&bodyA, (const hkMotionState*)&childTransform);
    childBody.setShape(shape->m_childShape, childBody.getParent()->m_shapeKey);
    int typeA = childBody.m_shape->getType();
    int typeB = bodyB.m_shape->getType();
    hkCollisionDispatcher_s010d_f100* dispatcher = input.m_dispatcher;
    uint8_t agentType = dispatcher->m_agent2Types[typeA][typeB];
    dispatcher->m_agent2Func[agentType].m_linearCastFunc(childBody, bodyB, input, collector, startCollector);
    HK_TIMER_END();
}

// @ 0x010dfc00
void hkTransformAgent::getClosestPoints(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkCollisionInput_s010df100& input, hkCdPointCollector_s010df100& collector)
{
    HK_TIMER_BEGIN("TtTransform");
    const hkTransformShape* shape = (const hkTransformShape*)bodyA.m_shape;
    __declspec(align(16)) hkTransform_s010d_f100 childTransform;
    childTransform.setMul(bodyA.m_motion->m_transform, shape->m_transform);
    hkTransformedChildBody childBody(&bodyA, (const hkMotionState*)&childTransform);
    childBody.setShape(shape->m_childShape, childBody.getParent()->m_shapeKey);
    m_childAgent->getClosestPoints(childBody, bodyB, input, collector);
    HK_TIMER_END();
}

// @ 0x010dfd00
void __cdecl hkTransformAgent::staticGetClosestPoints(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkCollisionInput_s010df100& input, hkCdPointCollector_s010df100& collector)
{
    HK_TIMER_BEGIN("TtTransform");
    const hkTransformShape* shape = (const hkTransformShape*)bodyA.m_shape;
    __declspec(align(16)) hkTransform_s010d_f100 childTransform;
    childTransform.setMul(bodyA.m_motion->m_transform, shape->m_transform);
    hkTransformedChildBody childBody(&bodyA, (const hkMotionState*)&childTransform);
    childBody.setShape(shape->m_childShape, childBody.getParent()->m_shapeKey);
    int typeA = childBody.m_shape->getType();
    int typeB = bodyB.m_shape->getType();
    hkCollisionDispatcher_s010d_f100* dispatcher = input.m_dispatcher;
    uint8_t agentType = dispatcher->m_agent2Types[typeA][typeB];
    dispatcher->m_agent2Func[agentType].m_getClosestPointFunc(childBody, bodyB, input, collector);
    HK_TIMER_END();
}

// @ 0x010dfe10
void hkTransformAgent::getPenetrations(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkCollisionInput_s010df100& input, hkCdBodyPairCollector_s010df100& collector)
{
    HK_TIMER_BEGIN("TtTransform");
    const hkTransformShape* shape = (const hkTransformShape*)bodyA.m_shape;
    __declspec(align(16)) hkTransform_s010d_f100 childTransform;
    childTransform.setMul(bodyA.m_motion->m_transform, shape->m_transform);
    hkTransformedChildBody childBody(&bodyA, (const hkMotionState*)&childTransform);
    childBody.setShape(shape->m_childShape, childBody.getParent()->m_shapeKey);
    HK_TIMER_END();
    m_childAgent->getPenetrations(childBody, bodyB, input, collector);
}

// @ 0x010dff10
void __cdecl hkTransformAgent::staticGetPenetrations(const hkCdBody_s010df100& bodyA, const hkCdBody_s010df100& bodyB, const hkCollisionInput_s010df100& input, hkCdBodyPairCollector_s010df100& collector)
{
    HK_TIMER_BEGIN("TtTransform");
    const hkTransformShape* shape = (const hkTransformShape*)bodyA.m_shape;
    __declspec(align(16)) hkTransform_s010d_f100 childTransform;
    childTransform.setMul(bodyA.m_motion->m_transform, shape->m_transform);
    hkTransformedChildBody childBody(&bodyA, (const hkMotionState*)&childTransform);
    childBody.setShape(shape->m_childShape, childBody.getParent()->m_shapeKey);
    int typeA = childBody.m_shape->getType();
    int typeB = bodyB.m_shape->getType();
    hkCollisionDispatcher_s010d_f100* dispatcher = input.m_dispatcher;
    uint8_t agentType = dispatcher->m_agent2Types[typeA][typeB];
    dispatcher->m_agent2Func[agentType].m_getPenetrationsFunc(childBody, bodyB, input, collector);
    HK_TIMER_END();
}

// globals this file uses, with the values the game starts with
unsigned long g_hkMonitorStreamCurrentTls = 0;  // 0x016e42a4
unsigned long g_hkMonitorStreamEndTls = 0;  // 0x016e42a8
