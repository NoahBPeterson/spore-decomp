// src/game/Havok/_at_010c0000.cpp -- migrated from slice(s) s010cea90, s010cda80, s010cca60, s010caa30, s010c90a0, s010c44d0, s010c3860, s010c2890, s010c19a0 by tools/migrate/rewrite.py
// Object file: Havok/_at_010c0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a3c54[];
extern "C" char g_14a43a4[];
extern "C" char g_14a3bfc[];    // hkTriangleShape vtable    0x014a3bfc
// s010c54b0 / s010c6490: vtables, monitors and memory singletons
extern "C" char kRefCountBaseVtbl[];
extern "C" char g_14a4360[];
extern "C" char g_13ef534[];
extern "C" char g_14a3d14[];
extern "C" char g_14a3d84[];
extern "C" char g_14a3d30[];
extern "C" char hkVector4_zero[];   // 0x016e42d0
extern "C" char g_13cc2bc[];
extern unsigned long g_hkThreadMemoryTlsIndex;   // 0x016e4174

#include "game/types.h"
#include "hkThreadMemory.h"
#include <intrin.h>
// Havok's timers keep only the low 32 bits of the time stamp counter.
typedef unsigned int (__cdecl* ReadTicksLow)(void);
#if _MSC_VER < 1500
#define HK_READ_TICKS() ((ReadTicksLow)__rdtsc)()
#else   // cl 15 would call __rdtsc through the cast
#define HK_READ_TICKS() ((unsigned int)__rdtsc())
#endif
#include <string.h>
#include <math.h>
#include "hkFpuVector4.h"
#include <new>
#include <xmmintrin.h>
#include "sse_helpers.h"
#include "x87_helpers.h"
extern "C" const char hkTimerEndTag[];
extern "C" const char hkTimerEndTag[4] = {0};
extern unsigned long g_hkMonitorStreamCurrentTls;
namespace mig_s010fc700 { class hkStatisticsCollector; }
namespace mig_s010fc700 { struct hkAgentNnTrack_s010fc700; }
struct hkArrayUtil_s0107
{
    static void _reserveExactly(void* array, int numElem, int sizeElem);  // 0x0107f4a0
    static void _reserveMore(void* array, int sizeElem);                   // 0x0107f530
};
// Havok's hkBool: a one-byte class passed by value; the caller builds it in the argument
// slot through esp (`mov eax,esp; mov byte ptr [eax],v`) instead of pushing a constant.
class hkBool_s010c_cbc0 { public: char m_bool; hkBool_s010c_cbc0(bool b) { m_bool = (char)b; } };
struct hkCollisionDispatcherOps_s010c_cbc0 {  // defined in Havok/SmallFunctions.cpp
    void setFlag(hkBool_s010c_cbc0);  // 0x010ccbc0 hkCollisionDispatcher::setEnableChecks
};

// ---- items of slice s010c19a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkCollisionDispatcher_s010cca60;
class hkCollisionDispatcher_s010d_f100;
class hkCollisionDispatcher_s010e0000;
struct hkAgentRegisterUtil_s010e7d70;
class hkCollisionDispatcherMig { public: static void registerAlternateShapeTypes(hkAgentRegisterUtil_s010e7d70* d); };
void hkCapsuleCapsuleAgent__registerAgent(hkCollisionDispatcher_s010cca60& d);
class hkSphereSphereAgent { public: static void registerAgent(hkCollisionDispatcher_s010cca60* d); };
class hkBoxBoxAgent_s010d_9470 { public: static void registerAgent(hkCollisionDispatcherMig* d); };
class hkPredGskfAgent_s010d_9470 { public: static void registerAgent(hkCollisionDispatcherMig* d); };
class hkPhantomAgent { public: static void registerAgent(hkCollisionDispatcher_s010d_f100* d); };
void hkBvTreeAgent_registerBvTreeAgents(hkCollisionDispatcher_s010e0000* d);
void hkCapsuleTriangleAgent3_register(hkCollisionDispatcher_s010cca60* d);
void hkBoxBoxAgent3_register(hkCollisionDispatcher_s010cca60* d);
namespace mig_s010ff6d0 { class hkCollisionDispatcher_s010ff6d0; void hkPredGskCylinderAgent3_register(hkCollisionDispatcher_s010ff6d0* d); }
class hkCollisionDispatcherOps
{ public: public: public:
    static __forceinline void registerAlternateShapeTypes(hkCollisionDispatcherOps* d) { hkCollisionDispatcherMig::registerAlternateShapeTypes((hkAgentRegisterUtil_s010e7d70*)d); }         // 0x010e7d70
    static void reg010e7ce0(hkCollisionDispatcherOps* d);                         // 0x010e7ce0
    static void reg010e6a70(hkCollisionDispatcherOps* d);                         // 0x010e6a70
    static __forceinline void reg010e5540(hkCollisionDispatcherOps* d) { hkBvTreeAgent_registerBvTreeAgents((hkCollisionDispatcher_s010e0000*)d); }                         // 0x010e5540
    static void reg010e1c70(hkCollisionDispatcherOps* d);                         // 0x010e1c70
    static void reg010ceee0(hkCollisionDispatcherOps* d);                         // 0x010ceee0
    static void reg010e1720(hkCollisionDispatcherOps* d);                         // 0x010e1720
    static void reg010e1510(hkCollisionDispatcherOps* d);                         // 0x010e1510
    static void reg010e0500(hkCollisionDispatcherOps* d);                         // 0x010e0500
    static __forceinline void reg010df500(hkCollisionDispatcherOps* d) { hkPhantomAgent::registerAgent((hkCollisionDispatcher_s010d_f100*)d); }                         // 0x010df500
    static void reg010df2c0(hkCollisionDispatcherOps* d);                         // 0x010df2c0
    static void reg010de080(hkCollisionDispatcherOps* d);                         // 0x010de080
    static void reg010cef70(hkCollisionDispatcherOps* d);                         // 0x010cef70
    static void reg010dcfc0(hkCollisionDispatcherOps* d);                         // 0x010dcfc0
    static __forceinline void reg010d9f10(hkCollisionDispatcherOps* d) { hkPredGskfAgent_s010d_9470::registerAgent((hkCollisionDispatcherMig*)d); }                         // 0x010d9f10
    static __forceinline void reg010ff6d0(hkCollisionDispatcherOps* d) { mig_s010ff6d0::hkPredGskCylinderAgent3_register((mig_s010ff6d0::hkCollisionDispatcher_s010ff6d0*)d); }                         // 0x010ff6d0
    static __forceinline void registerAgent(hkCollisionDispatcherOps* d) { hkBoxBoxAgent_s010d_9470::registerAgent((hkCollisionDispatcherMig*)d); }                         // 0x010d9e50
    static __forceinline void reg010fdec0(hkCollisionDispatcherOps* d) { hkBoxBoxAgent3_register((hkCollisionDispatcher_s010cca60*)d); }                         // 0x010fdec0
    static __forceinline void reg010d92a0(hkCollisionDispatcherOps* d) { hkSphereSphereAgent::registerAgent((hkCollisionDispatcher_s010cca60*)d); }                         // 0x010d92a0
    static void reg010d8940(hkCollisionDispatcherOps* d);                         // 0x010d8940
    static void reg010d75f0(hkCollisionDispatcherOps* d);                         // 0x010d75f0
    static void reg010d64a0(hkCollisionDispatcherOps* d);                         // 0x010d64a0
    static __forceinline void reg010d5320(hkCollisionDispatcherOps* d) { hkCapsuleCapsuleAgent__registerAgent(*(hkCollisionDispatcher_s010cca60*)d); }                         // 0x010d5320
    static void reg010d41f0(hkCollisionDispatcherOps* d);                         // 0x010d41f0
    static __forceinline void reg010fda70(hkCollisionDispatcherOps* d) { hkCapsuleTriangleAgent3_register((hkCollisionDispatcher_s010cca60*)d); }                         // 0x010fda70
    static void reg010d2730(hkCollisionDispatcherOps* d);                         // 0x010d2730
    static void reg010cff70(hkCollisionDispatcherOps* d);                         // 0x010cff70
    static void reg010cf000(hkCollisionDispatcherOps* d);                         // 0x010cf000
};
// defined in _at_01100000.cpp; declared here exactly as that definition spells it
class hkCollisionDispatcher_s010cca60;
int __cdecl FUN_01100cf0(hkCollisionDispatcher_s010cca60* dispatcher, int typeA, int typeB);   // 0x01100cf0
// ---- items of slice s010c19a0 end

// ---- items of slice s010c2890 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
static const char hkMonitorTimerEndTag[] = "Et";           // 0x0149cc34
typedef float hkReal;
struct __declspec(align(16)) hkVector4_s010c_2890          // 16 bytes, HK_ALIGN16
{
	union
	{
		hkReal m_quad[4];     // +0x00
		struct { hkReal x, y, z, w; };
		struct { int a, b, c, d; } m_ints; // for the word-wise copy
	};
	hkVector4_s010c_2890() {}
	__forceinline hkVector4_s010c_2890(const hkVector4_s010c_2890& o) { m_ints = o.m_ints; }
};
struct hkShapeRayCastInput
{
	hkVector4_s010c_2890 m_from;                    // +0x00
	hkVector4_s010c_2890 m_to;                      // +0x10
	unsigned int m_filterInfo;           // +0x20
	void* m_rayShapeCollectionFilter;    // +0x24
};
// ---- items of slice s010c2890 end

// ---- items of slice s010c3860 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char hkTtrcSphere[] = "TtrcSphere";                   // 0x014a2934 ("TtrcSphere")
extern char hkGroupFilter_vtbl0[];             // 0x014a2970
extern char hkGroupFilter_vtbl1[];             // 0x014a2968
extern char hkGroupFilter_vtbl2[];             // 0x014a2960
extern char hkGroupFilter_vtbl3[];             // 0x014a2958
extern char hkGroupFilter_vtbl4[];             // 0x014a2950
class hkMemory { public: static hkMemory* s_instance; };   // 0x016e4178
struct hkMonitorCommand_s010c_3860 { const char* m_command; uint32_t m_time0; uint32_t m_pad; };
static __forceinline void hkTimerCommand_s010c_3860(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
    {
        hkMonitorCommand_s010c_3860* c = (hkMonitorCommand_s010c_3860*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        c->m_command = name;
        volatile uint32_t t = HK_READ_TICKS();
        c->m_time0 = t;
        TlsSetValue(g_hkMonitorStreamCurrentTls, c + 1);
    }
}
// 0x010c4000: vertex storage whose vertices start 0x10 bytes in; indices are byte offsets into m_data
struct hkVertexBlock
{
    char m_header[0x10];
    char m_data[1];
    void expandIndices(const uint16_t* idx, unsigned count, struct hkPackedVertex_010c4000* out);   // 0x010c4000
};
class hkBool_s010c_3860
{
public:
    hkBool_s010c_3860() {}
    hkBool_s010c_3860(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
    char m_bool;
};
class hkTransform_s010c_3860;
struct HkTransform;
class __declspec(align(16)) hkVector4_s010c_3860
{ public:
    __forceinline void setInterpolate4(const hkVector4_s010c_3860& a, const hkVector4_s010c_3860& b, const float& t);
    __forceinline void setTransformedPos(const HkTransform& t, const hkVector4_s010c_3860& v);    // calls 0x01081360
    __forceinline void setRotatedDir(const HkTransform& t, const hkVector4_s010c_3860& v);        // calls 0x010814a0
    __forceinline void _setTransformedPos(const HkTransform& t, const hkVector4_s010c_3860& v);
    __forceinline void _setRotatedDir(const HkTransform& t, const hkVector4_s010c_3860& v);
    __forceinline void _setRotatedDir2(const HkTransform& t, const hkVector4_s010c_3860& v);
    float x, y, z, w;
};
class __declspec(align(16)) hkSphere { public: float x, y, z, w; };
struct hkShapeRayCastInput_s010c_3860
{
    hkShapeRayCastInput_s010c_3860() : m_filterInfo(0), m_rayShapeCollectionFilter(0) {}
    hkVector4_s010c_3860 m_from;                   // +0
    hkVector4_s010c_3860 m_to;                     // +0x10
    uint32_t m_filterInfo;              // +0x20
    void* m_rayShapeCollectionFilter;   // +0x24
};
struct hkShapeRayCastOutput_s010c_3860
{
    hkShapeRayCastOutput_s010c_3860() {}
    hkVector4_s010c_3860 m_normal;      // +0
    uint32_t m_shapeKey;                // +0x10
    float m_hitFraction;                // +0x14
};
class hkAabb_s010c_3860
{ public:
    hkVector4_s010c_3860 m_min;
    hkVector4_s010c_3860 m_max;
};
class hkVector4_s00b6_5b10;
class hkTransform_s00b6_5b10;
class hkRotation_s010a6b50;
class hkVector4_s00b6_5b10 { public:
    void setTransformedPos(const hkTransform_s00b6_5b10& t, const hkVector4_s00b6_5b10& v);   // 0x01081360
    void setRotatedDir(const hkRotation_s010a6b50& r, const hkVector4_s00b6_5b10& v);         // 0x010814a0
};
class hkTransform_s00b6_5b10 { public:
    void setInverse(const hkTransform_s00b6_5b10& t);                                          // 0x01080e70
    void setMul(const hkTransform_s00b6_5b10& a, const hkTransform_s00b6_5b10& b);             // 0x01080ef0
    void setMulInverseMul(const hkTransform_s00b6_5b10& a, const hkTransform_s00b6_5b10& b);   // 0x010810f0
};
struct HkTransform
{
    hkVector4_s010c_3860 m_col0, m_col1, m_col2;   // the rotation, column by column
    hkVector4_s010c_3860 m_translation;            // +0x30
    __forceinline void setMulInverseMul(const HkTransform& a, const HkTransform& b) { ((hkTransform_s00b6_5b10*)this)->setMulInverseMul((const hkTransform_s00b6_5b10&)a, (const hkTransform_s00b6_5b10&)b); }
};
__forceinline void hkVector4_s010c_3860::setTransformedPos(const HkTransform& t, const hkVector4_s010c_3860& v) { ((hkVector4_s00b6_5b10*)this)->setTransformedPos((const hkTransform_s00b6_5b10&)t, (const hkVector4_s00b6_5b10&)v); }
__forceinline void hkVector4_s010c_3860::setRotatedDir(const HkTransform& t, const hkVector4_s010c_3860& v) { ((hkVector4_s00b6_5b10*)this)->setRotatedDir((const hkRotation_s010a6b50&)t, (const hkVector4_s00b6_5b10&)v); }
__forceinline void hkVector4_s010c_3860::setInterpolate4(const hkVector4_s010c_3860& a, const hkVector4_s010c_3860& b, const float& t)
{
    const float s = 1.0f - t;
    x = s * a.x + t * b.x;
    y = s * a.y + t * b.y;
    z = s * a.z + t * b.z;
    w = s * a.w + t * b.w;
}
// the inlined setTransformedPos / setRotatedDir (the out-of-line ones are 0x01081360 and 0x010814a0)
__forceinline void hkVector4_s010c_3860::_setTransformedPos(const HkTransform& t, const hkVector4_s010c_3860& v)
{
    const float vx = (&v.x)[0], vy = (&v.x)[1], vz = (&v.x)[2];
    const hkVector4_s010c_3860& c0 = t.m_col0;
    const hkVector4_s010c_3860& c1 = t.m_col1;
    const hkVector4_s010c_3860& c2 = t.m_col2;
    x = c0.x * vx + c1.x * vy + c2.x * vz + t.m_translation.x;
    y = c0.y * vx + c1.y * vy + c2.y * vz + t.m_translation.y;
    z = c0.z * vx + c1.z * vy + c2.z * vz + t.m_translation.z;
    w = 0.0f;
}
__forceinline void hkVector4_s010c_3860::_setRotatedDir(const HkTransform& t, const hkVector4_s010c_3860& v)
{
    const float vx = v.x, vy = v.y, vz = v.z;
    x = vx * t.m_col0.x + vy * t.m_col1.x + vz * t.m_col2.x;
    y = vx * t.m_col0.y + vy * t.m_col1.y + vz * t.m_col2.y;
    z = vx * t.m_col0.z + vy * t.m_col1.z + vz * t.m_col2.z;
    w = 0.0f;
}
// the same rotation with its terms in the order hkMultiRayConvexAgent::staticGetClosestPoints has them
__forceinline void hkVector4_s010c_3860::_setRotatedDir2(const HkTransform& t, const hkVector4_s010c_3860& v)
{
    const float vx = (&v.x)[0], vy = (&v.x)[1], vz = (&v.x)[2];
    const hkVector4_s010c_3860& c0 = t.m_col0;
    const hkVector4_s010c_3860& c1 = t.m_col1;
    const hkVector4_s010c_3860& c2 = t.m_col2;
    x = c1.x * vy + c2.x * vz + c0.x * vx;
    y = c1.y * vy + c2.y * vz + c0.y * vx;
    z = c1.z * vy + c2.z * vz + c0.z * vx;
    w = 0.0f;
}
static __forceinline void hkVector4__setTransformedPos(hkVector4_s010c_3860* self, const hkTransform_s010c_3860* t, const hkVector4_s010c_3860* v)
{
    ((hkVector4_s00b6_5b10*)self)->setTransformedPos(*(const hkTransform_s00b6_5b10*)t, *(const hkVector4_s00b6_5b10*)v);
}
class hkShape_s010c_3860
{
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual hkBool_s010c_3860 castRay(const hkShapeRayCastInput_s010c_3860& input, hkShapeRayCastOutput_s010c_3860& output) const;
    virtual void getAabb(const hkTransform_s010c_3860& t, float tolerance, hkAabb_s010c_3860& aabb) const;
    virtual void getSupportingVertex(const hkVector4_s010c_3860& dir, void* v) const;
    virtual hkSphere* getCollisionSpheres(hkSphere* spheres) const;
    uint32_t m_memSizeAndFlags;         // +4
    uint32_t m_userData;                // +8
};
class hkSphereShape_s010c_3860 : public hkShape_s010c_3860
{
public:
    virtual hkSphere* getCollisionSpheres(hkSphere* spheres) const;                                  // 0x010c3860
    virtual hkBool_s010c_3860 castRay(const hkShapeRayCastInput_s010c_3860& input, hkShapeRayCastOutput_s010c_3860& output) const;    // 0x010c3880
    float m_radius;                     // +0xc
};
class hkTriangleShape : public hkShape_s010c_3860
{
public:
    virtual void getAabb(const hkTransform_s010c_3860& t, float tolerance, hkAabb_s010c_3860& aabb) const;                 // 0x010c4140
    virtual hkSphere* getCollisionSpheres(hkSphere* spheres) const;                                  // 0x010c4390
    virtual void getSupportingVertex(const hkVector4_s010c_3860& dir, void* v) const;                           // 0x010c4400
    void initShape(void* shape);                                                                     // 0x010c3fc0
    float m_radius;                     // +0xc
    hkVector4_s010c_3860 m_vertexA;                // +0x10
    hkVector4_s010c_3860 m_vertexB;                // +0x20
    hkVector4_s010c_3860 m_vertexC;                // +0x30
};
struct hkCollisionInput_s010c_3860;
class hkCdBody_s010c_3860;
struct hkShapeCollection;
class hkGroupFilter
{
public:
    hkGroupFilter();                    // 0x010c3cb0
    virtual void v0();
    virtual void v1();
    virtual hkBool_s010c_3860 isCollisionEnabled(const hkCollisionInput_s010c_3860& input, const hkCdBody_s010c_3860& bodyA,
                                      const hkCdBody_s010c_3860& bodyB, const hkShapeCollection& collection,
                                      uint32_t filterInfo) const;                          // 0x010c3df0
    hkBool_s010c_3860* testAgainstBody(hkBool_s010c_3860* out, hkCdBody_s010c_3860* body, void* collection, uint32_t key);   // 0x010c3bf0 (4 stack args, returns out in eax)
    hkGroupFilter* destroy(char flags);                                                    // 0x010c3ef0
    void enableCollisionsBetween(int a, int b);   // 0x010c3c20
    uint16_t m_refCount;                // +4
    uint16_t m_lockCount;               // +6
    void* m_filter0;                    // +8
    void* m_filter1;                    // +0xc
    void* m_filter2;                    // +0x10
    void* m_filter3;                    // +0x14
    uint32_t m_defaultIsColliding;      // +0x18
    uint32_t m_groupBits[32];           // +0x1c
};
class hkGroupFilterBase
{
public:
    char pad[0x1c];
    uint32_t m_groupBits[32];           // +0x1c
    void testEnabled(hkBool_s010c_3860* out, uint32_t c, uint32_t d) const;
    void disableCollisionsBetween(uint32_t a, uint32_t b);   // 0x010c3c60
};
class hkCollisionFilterBase
{
public:
    void dtor();        // 0x005efd40, __thiscall (ecx = this)
};
class hkCdBody_s010c_3860
{ public:
    void* m_shape;          // +0
    int   m_shapeKey;       // +4
    void* m_motion;         // +8
    void* m_child;          // +0xc
};
// ---- items of slice s010c3860 end

// ---- items of slice s010c44d0 begin (TODO(rewrite): local stubs, replace by canonical classes)

extern "C" const char    g_hkTimerEndTag1[];              // 0x0149cc34 (timer end marker)
static const char hkTtrcTriangle[] = "TriangleShp";          // 0x014a3c30 ("TtrcTriangle")
#pragma pack(push, 4)
struct hkMonitorRecord { const char* m_name; uint32_t m_time; uint32_t m_pad; };
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline void hkTimerCommand_s010c_44d0(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
    {
        hkMonitorRecord* record = (hkMonitorRecord*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        record->m_name = name;
        volatile unsigned int ticks = HK_READ_TICKS();
        record->m_time = ticks;
        TlsSetValue(g_hkMonitorStreamCurrentTls, record + 1);
    }
}
// The same for a second way out of a function. The barrier stands for the original's inline assembly around rdtsc: cl
// does not merge the store before it when it joins this path with the end of the function.
static __forceinline void hkTimerCommandEarly_s010c_44d0(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
    {
        hkMonitorRecord* record = (hkMonitorRecord*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        record->m_name = name;
        volatile unsigned int ticks = HK_READ_TICKS();
        _ReadWriteBarrier();
        record->m_time = ticks;
        TlsSetValue(g_hkMonitorStreamCurrentTls, record + 1);
    }
}
class hkReferencedObject_s010c_44d0 {
public:
    virtual void v0();          // +0x00 (dtor slot, scalar deleting)
    virtual void v1();          // +0x04 (dtor slot)
    uint16_t m_memSizeAndFlags;   // +0x04  (note: real layout +4/+6)
    uint16_t m_referenceCount;    // +0x06
    void removeReference()
    {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0)
                delete this;
        }
    }
};
// hkReferencedObject::removeReference @0x010e0a90 (__thiscall copy inlined below)
inline void hkReferencedObjectRemoveReference_s010c_44d0(hkReferencedObject_s010c_44d0* self)
{
    if (self->m_memSizeAndFlags != 0) {
        --self->m_referenceCount;
        if (self->m_referenceCount == 0) {
            void** vt = *(void***)self;
            ((void(__fastcall*)(hkReferencedObject_s010c_44d0*, int, int))vt[0])(self, 0, 1);
        }
    }
}
// hkReferencedObject's own allocated-free tail of the deleting destructor (hkMemory::deallocate)
class __declspec(align(16)) hkVector4_s010c_44d0 { public: float x, y, z, w; };
class hkTransform_s010c_44d0 { public: hkVector4_s010c_44d0 m_rotation[3]; hkVector4_s010c_44d0 m_translation; };   // 0x40
class hkAabb_s010c_44d0      { public: hkVector4_s010c_44d0 m_min, m_max; };                            // 0x20
class hkBool_s010c_44d0 {
public:
    char m_bool;
    hkBool_s010c_44d0() {}
    hkBool_s010c_44d0(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
};
struct hkShapeRayCastInput_s010c_44d0 {
    hkVector4_s010c_44d0 m_from;          // +0x00
    hkVector4_s010c_44d0 m_to;            // +0x10
    uint32_t    m_filterInfo;    // +0x20
    void*     m_filter;        // +0x24
};
struct hkShapeRayCastOutput_s010c_44d0 {
    hkVector4_s010c_44d0 m_normal;   // +0x00
    uint32_t    m_shapeKey;      // +0x10
    float     m_hitFraction;   // +0x14
};
struct hkArrayU32 { uint32_t* m_data; int m_size; int m_capacityAndFlags; };
class hkSphere_s010c_44d0 { public: hkVector4_s010c_44d0 m_center; float m_radius; };
class hkShape_s010c_44d0 : public hkReferencedObject_s010c_44d0 {
public:
    uint32_t m_userData;                                                            // +0x08
    // slots 0 (+0x00) and 1 (+0x04) are the destructors inherited from hkReferencedObject
    virtual void vslot2();                                                          // +0x08
    virtual void getAabb(const hkTransform_s010c_44d0& t, float tol, hkAabb_s010c_44d0& out) const;        // +0x0c
    virtual void vslot4();                                                          // +0x10
    virtual hkBool_s010c_44d0 castRay(const hkShapeRayCastInput_s010c_44d0& in, hkShapeRayCastOutput_s010c_44d0& out) const;  // +0x14
    virtual void vslot6();                                                          // +0x18
    virtual void vslot7();                                                          // +0x1c
    virtual void vslot8();                                                          // +0x20
};
class hkShapeCollection_s010c_44d0 : public hkShape_s010c_44d0 {
public:
    uint8_t m_disableWelding;   // +0x0c
    virtual uint32_t getNextKey(uint32_t k) const;                                      // +0x24
    virtual const hkShape_s010c_44d0* getChildShape(uint32_t k, char (&buf)[512]) const;            // +0x28
};
class hkHeightFieldShape : public hkShape_s010c_44d0 {
public:
    // slot +0x24 of a heightfield is getHeight(x, z)
    virtual float getHeight(int x, int z) const;
    virtual hkBool_s010c_44d0 getTriangleFlip() const;                                             // +0x28
};
class hkSampledHeightFieldShape : public hkHeightFieldShape {
public:
    int32_t     m_xRes;                            // +0x0c
    int32_t     m_zRes;                            // +0x10
    float     m_heightCenter;                    // +0x14
    hkVector4_s010c_44d0 m_intToFloatScale;                 // +0x20
    hkVector4_s010c_44d0 m_floatToIntScale;                 // +0x30
    hkVector4_s010c_44d0 m_floatToIntOffsetFloorCorrected;  // +0x40
};
class hkTriangleShape_s010c_44d0 : public hkShape_s010c_44d0 {
public:
    float     m_radius;        // +0x0c
    hkVector4_s010c_44d0 m_vertexA;       // +0x10
    hkVector4_s010c_44d0 m_vertexB;       // +0x20
    hkVector4_s010c_44d0 m_vertexC;       // +0x30
    hkBool_s010c_44d0 castRay(const hkShapeRayCastInput_s010c_44d0& in, hkShapeRayCastOutput_s010c_44d0& out) const;
};
class hkTriSampledHeightFieldCollection : public hkShapeCollection_s010c_44d0 {
public:
    hkSampledHeightFieldShape* m_heightfield;   // +0x10
    float                      m_radius;        // +0x14

    ~hkTriSampledHeightFieldCollection();

    void getAabb(const hkTransform_s010c_44d0& t, float tol, hkAabb_s010c_44d0& out) const;
    uint32_t getNextKey(uint32_t key) const;
    const hkShape_s010c_44d0* getChildShape(uint32_t key, char (&buf)[512]) const;
};
class hkStatisticsCollector_s010c_44d0;
class hkBvTreeShape : public hkShape_s010c_44d0 {
public:
    hkShapeCollection_s010c_44d0* m_shapeCollection;   // +0x0c
    virtual void queryAabb(const hkAabb_s010c_44d0& aabb, hkArrayU32& hits) const;   // +0x24
    virtual void queryObb(const hkTransform_s010c_44d0& t, const hkVector4_s010c_44d0& extents, float tol,
                          hkArrayU32& hits) const;                        // +0x28
};
class hkTriSampledHeightFieldBvTreeShape : public hkBvTreeShape {
public:
    hkBool_s010c_44d0 m_wantAabbRejectionTest;         // +0x10

    ~hkTriSampledHeightFieldBvTreeShape();

    hkBool_s010c_44d0 castRay(const hkShapeRayCastInput_s010c_44d0& in, hkShapeRayCastOutput_s010c_44d0& out) const;
    void castRayWithCollector(const hkShapeRayCastInput_s010c_44d0& in, const void* body, void* collector) const;
    void queryAabb(const hkAabb_s010c_44d0& aabb, hkArrayU32& hits) const;
    void querySphere(const hkSphere_s010c_44d0& s, hkArrayU32& hits) const;
    void queryObb(const hkTransform_s010c_44d0& t, const hkVector4_s010c_44d0& extents, float tol, hkArrayU32& hits) const;
    void calcStatistics(hkStatisticsCollector_s010c_44d0* c) const;
};
// ---- items of slice s010c44d0 end

// ---- items of slice s010c90a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s010c90a0 end

// ---- items of slice s010caa30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned long g_hkThreadMemoryTls;                        // 0x016e4174
typedef unsigned char  hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int   hkUint32;
class hkBool_s010c_aa30 { public: hkUint8 m_bool; hkBool_s010c_aa30() {} hkBool_s010c_aa30(const hkBool_s010c_aa30& o) : m_bool(o.m_bool) {} };
class hkReferencedObject_s010c_aa30 { public:
    void**   m_vptr;              // +0x0
    hkUint16 m_memSizeAndFlags;   // +0x4
    hkUint16 m_referenceCount;    // +0x6
};
class hkShape_s010c_aa30 : public hkReferencedObject_s010c_aa30 { public: hkUint32 m_pad08; };  // size 0xc
class hkShapeCollection_s010c_aa30_s010c_aa30 : public hkShape_s010c_aa30 { public:                      // size 0x10
    hkUint8 m_disableWelding;     // +0xc
    hkUint8 m_pad0d[3];
};
class hkVector4_s010c_aa30 { public:
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
};
struct hkConvexShapeVtbl;
class hkConvexShape : public hkShape_s010c_aa30 { public:
    hkConvexShapeVtbl* vtbl() const { return (hkConvexShapeVtbl*)(*(void**)this); }
};
class hkTransform_s010c_aa30 { public:                                             // size 0x40
    union
    {
        float m_col[16];                       // +0x00  (4 columns of hkVector4)
        hkVector4_s010c_aa30 m_columns[4];     // the rotation and the translation
    };
};
class hkStatisticsCollector_s010ca580;
class hkTransform_s010c_aa30;
class hkAabb_s010c_aa30;
struct hkShapeRayCastInput_s010ca580;
struct hkShapeRayCastOutput_s010ca580;
struct hkVector4_s010ca580;
struct hkCdVertex_s010ca580;
struct hkConvexTransformShape : public hkConvexShape {           // size 0x60
    hkUint32       m_pad0c;       // +0xc
    hkConvexShape* m_childShape;  // +0x10
    float          m_pad14[3];    // +0x14
    hkTransform_s010c_aa30    m_transform;   // +0x20
    float          m_pad60;       // +0x60

    void convertVertexIdsToVertices(const void* ids, int num, hkVector4_s010c_aa30* out);  // 0x010caa30
    void getFirstVertex(hkVector4_s010c_aa30& out);                                        // 0x010cadb0
    int  getCollisionSpheres(void* out);                                        // 0x010cae40
    void  calcStatistics(hkStatisticsCollector_s010ca580* c) const;             // 0x010ca580
    void* scalarDeletingDtor(unsigned int flags);                               // 0x010ca5c0
    void  getAabb(const hkTransform_s010c_aa30& t, float tol, hkAabb_s010c_aa30& out) const;   // 0x010ca630
    hkBool_s010c_aa30 castRay(const hkShapeRayCastInput_s010ca580& in, hkShapeRayCastOutput_s010ca580& out) const;  // 0x010ca760
    void  getSupportingVertex(const hkVector4_s010ca580& dir, hkCdVertex_s010ca580& out) const;  // 0x010ca940
};
template<class T> class hkArray { public:
    T*  m_data;                   // +0x0
    int m_size;                   // +0x4
    int m_capacityAndFlags;       // +0x8

    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    void pushBack(const T& t)
    {
        if (m_size == getCapacity())
            hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
        T* slot = &m_data[m_size];
        m_size = m_size + 1;
        *slot = t;
    }
};
struct hkConvexPieceStreamData : public hkReferencedObject_s010c_aa30 {     // size 0x2c
    hkArray<hkUint32> m_convexPieceStream;              // +0x8
    hkArray<hkUint32> m_convexPieceOffsets;             // +0x14
    hkArray<hkUint32> m_convexPieceSingleTriangles;     // +0x20
};
class hkAabb_s010c_aa30 { public:                                                  // size 0x20
    hkVector4_s010c_aa30 m_min;              // +0x0
    hkVector4_s010c_aa30 m_max;              // +0x10
};
struct hkConvexPieceShape : public hkConvexShape {          // size 0x24; its methods are in _at_010e0000.cpp
    hkConvexPieceShape(float radius);                       // 0x010eb440
    float m_radius;                                         // +0xc
    const hkVector4_s010c_aa30* m_vertices;                 // +0x10
    int m_numVertices;                                      // +0x14
    const hkShapeCollection_s010c_aa30_s010c_aa30* m_collection;   // +0x18
    const hkUint32* m_keys;                                 // +0x1c
    int m_numKeys;                                          // +0x20
};
struct hkConvexPieceMeshShape : public hkShapeCollection_s010c_aa30_s010c_aa30 {       // size 0x1c
    hkConvexPieceStreamData* m_convexPieceStream;   // +0x10
    hkShapeCollection_s010c_aa30_s010c_aa30*       m_displayMesh;         // +0x14
    hkReal                   m_radius;              // +0x18

    hkUint32 getNextKey(hkUint32 key);              // @ 0x010cb230
    void*    getChildShape(hkUint32 key, char (&storage)[0xc0]);  // @ 0x010cb250
    hkUint32 getCollisionFilterInfo(hkUint32 key);// @ 0x010cb490
    void     getAabb(const hkTransform_s010c_aa30&, float, hkAabb_s010c_aa30&);  // @ 0x010cb4d0
    void     calcStatistics(void* collector);       // @ 0x010cb6a0
    void*    scalarDeletingDtor(hkUint32 flags);    // @ 0x010cb630
};
class hkCollisionFilter_s010c_aa30 : public hkReferencedObject_s010c_aa30 { public: hkUint32 m_pad[4]; };   // size 0x18
struct hkCollidable; struct hkCollisionInput; struct hkCdBody; class hkShapeCollection_s010c_aa30_s010c_aa30;
struct hkShapeRayCastInput; struct hkWorldRayCastInput;
struct hkCollisionFilterList : public hkCollisionFilter_s010c_aa30 {        // size 0x24
    hkArray<void*> m_collisionFilters;   // +0x18

    hkBool_s010c_aa30 isCollisionEnabled(const hkCollidable&, const hkCollidable&);          // 0x010cb7b0
    hkBool_s010c_aa30 isCollisionEnabled2(const hkCollisionInput&, const hkCdBody&,
                               const hkCollisionFilterList&, const hkShapeCollection_s010c_aa30_s010c_aa30&, hkUint32); // 0x010cb800
    hkBool_s010c_aa30 isCollisionEnabled3(const hkShapeRayCastInput&, const hkShapeCollection_s010c_aa30_s010c_aa30&, hkUint32); // 0x010cb860
    hkBool_s010c_aa30 isCollisionEnabled4(const hkWorldRayCastInput&, const hkCollidable&);   // 0x010cb8c0

    void dtor();                                                                    // 0x010cb9a0
};
struct hkShapeIface {
virtual void d00();
virtual void d01();
virtual void d02();
virtual void d03();
virtual void d04();
virtual void d05();
virtual void d06();
virtual void d07();
virtual void d08();
virtual void d09();
virtual void d10();
virtual void d11();
virtual void d12();
virtual void d13();
virtual void d14();
virtual void d15();
virtual void d16();
virtual void d17();
virtual void d18();
virtual void d19();
virtual void d20();
virtual void d21();
virtual void d22();
virtual void d23();
virtual void d24();
virtual void d25();
virtual void d26();
virtual void d27();
virtual void d28();
virtual void d29();
virtual void d30();
virtual void d31();
virtual void d32();
virtual void d33();
virtual void d34();
virtual void d35();
virtual void d36();
virtual void d37();
virtual void d38();
virtual void d39();
    virtual void getAabb(const hkTransform_s010c_aa30&, float, hkAabb_s010c_aa30&);   // +0xa0
};
struct hkShapeVtbl {
virtual void   d00();
virtual void   d01();
virtual void   d02();
virtual void   d03();
virtual void   d04();
virtual void   d05();
virtual void   d06();
virtual void   d07();
    virtual hkUint32 getFirstKey();                        // +0x20
    virtual hkUint32 getNextKey(hkUint32);                 // +0x24
    virtual void*  getChildShape(hkUint32);                // +0x28
    virtual hkUint32 getCollisionFilterInfo(hkUint32);     // +0x2c
    virtual void   getAabb(const hkTransform_s010c_aa30&, float, hkAabb_s010c_aa30&);  // +0x30
};
struct hkConvexShapeVtbl {
virtual void   d00();
virtual void   d01();
virtual void   d02();
virtual void   d03();
virtual void   d04();
virtual void   d05();
virtual void   d06();
virtual void   d07();
virtual void   d08();
virtual void   d09();
virtual void   d10();
virtual void   d11();
    virtual void   getFirstVertex(hkVector4_s010c_aa30& out);                                  // +0x20
    virtual void   convertVertexIdsToVertices(const void* ids, int num, hkVector4_s010c_aa30* out); // +0x28
virtual void   d13();
    virtual void   getAabb(hkAabb_s010c_aa30& out);                                            // +0x34
virtual void   d15();
    virtual int    getCollisionSpheres(void* out);                                  // +0x3c
};
struct RefObj {
    virtual void* dtor(hkUint32 flags);    // +0x0
    hkUint16     m_memSizeAndFlags;        // +0x4
    hkUint16     m_referenceCount;         // +0x6
};
// ---- items of slice s010caa30 end

// ---- items of slice s010cca60 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s010cca60 end

// ---- items of slice s010cda80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void hkAgent1nMachine_UpdateShapeCollectionFilter(void* machine,
                                                            void* args);   // 0x01104740
struct hkCollisionInput_s010c_da80;                     // opaque
class hkStatisticsCollector_s010c_da80 { public:
    virtual void v00();                                                    // +0x00
    virtual void addObjectStat(const char* name, int id, const void* obj);// +0x04
    virtual void addBufferStat(const char* name, int id, const void* p,
                               unsigned size, unsigned cap);              // +0x08
};
struct hkArrayInt {
    int* m_data;                 // +0x00
    int  m_size;                 // +0x04
    int  m_capacityAndFlags;     // +0x08

    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
};
struct hkBvTreeStreamAgent {
    void**        m_vptr;                    // +0x00
    unsigned char pad_004[0xc];
    hkUint32      v10, v14, v18, v1c;        // +0x10..+0x1c
    hkUint32      v20, v24, v28, v2c;        // +0x20..+0x2c
    hkArrayInt    m_sectors;                 // +0x30 (hkArray<int> sector list)

    void invalidateTim(hkCollisionInput_s010c_da80& in);                        // 010cda80
    void warpTime(float dt, float t, hkCollisionInput_s010c_da80& in);          // 010cdaa0
    void updateShapeCollectionFilter(void* a, void* b, void* c);     // 010cdac0
    void* scalarDeletingDtor(unsigned int flags);                    // 010cdca0
    void cleanup();                                                  // 010cda50
    void calcStatistics(hkStatisticsCollector_s010c_da80* c) const;             // 010cdcd0
};
namespace mig_s010fc700 { void hkAgentNnMachine_CalcStatistics(const hkAgentNnTrack_s010fc700* machine, hkStatisticsCollector* c); }     // 0x010fce10
struct hkLessUint { };
// ---- items of slice s010cda80 end

// ---- items of slice s010cea90 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkCdBody_s010e0000;
struct hkCollisionInput_s010e0000;
struct hkLinearCastCollisionInput;
class hkCdPointCollector_s010e0000;
void migBvTreeStaticLinearCast(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkLinearCastCollisionInput& in,
                               hkCdPointCollector_s010e0000& collector, hkCdPointCollector_s010e0000* start);
static __forceinline void FUN_010e49c0(int a, int b, void* cp, void* c1, void* c2)
{
    migBvTreeStaticLinearCast(*(const hkCdBody_s010e0000*)a, *(const hkCdBody_s010e0000*)b, *(const hkLinearCastCollisionInput*)cp,
                              *(hkCdPointCollector_s010e0000*)c1, (hkCdPointCollector_s010e0000*)c2);
}
void migBvTreeStaticGetClosestPoints(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& in,
                                     hkCdPointCollector_s010e0000& collector);
static __forceinline void FUN_010e4d50(int a, int b, int c, void* collector)
{
    migBvTreeStaticGetClosestPoints(*(const hkCdBody_s010e0000*)a, *(const hkCdBody_s010e0000*)b, *(const hkCollisionInput_s010e0000*)c,
                                    *(hkCdPointCollector_s010e0000*)collector);
}
struct hkAgent1nTrack;
void hkAgent1nMachine_Create(hkAgent1nTrack& track) throw();   // 0x01103bc0
struct HkMemory {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void* alloc(int size, int align);                 // vtbl +0x10
    virtual void  release(void* p, unsigned short f, int a);  // vtbl +0x14
};
#define HKMEM (*(HkMemory**)0x016e4178)
struct HkThreadMemory {
};
#define THREADMEM(p) ((HkThreadMemory*)(p))
struct HkArray {
    void* begin;      // +0x00
    int   count;      // +0x04
    int   cap;        // +0x08
};
struct MRayAgent {
    void*        vtbl;        // +0x00
    unsigned short tag4;      // +0x04 class tag (0x20)
    unsigned short flags;     // +0x06
    int          mgr;         // +0x08
    HkArray      mapArray;    // +0x0c  (inline buffer at +0x18)
};
struct MRayAgentInit {
    MRayAgent* construct(int* a, int b, int c, int d); // 0x010cf850
};
#define MRAY_MAP(p) ((unsigned short*)((p)->mapArray.begin))
struct BvStreamAgent {
    void*        vtbl;       // +0x00
    unsigned short tag4;     // +0x04 class tag (0x40)
    unsigned short flags;    // +0x06 (also the whole word at +0x04)
    int          mgr;        // +0x08
    int          field0c;    // +0x0c
    int          pad10[8];   // +0x10 .. +0x2f
    void*        arr;        // +0x30 begin
    int          arrCount;   // +0x34
    int          arrCap;     // +0x38
};
#define BV_ARR(p) (*(HkArray*)((char*)(p) + 0x30))
extern const char g_hkTagMultiRayCvx[] = "TtmultiRay-cvx";   // 0x014a4478 "TtmultiRay-cvx"
static __forceinline void monMark(const char* tag)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    void* cur = TlsGetValue(g_hkMonitorStreamCurrentTls);
    if (cur < end) {
        int* p = (int*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        p[0] = (int)tag;
        { volatile uint32_t ticks = HK_READ_TICKS(); p[1] = ticks; }
        TlsSetValue(g_hkMonitorStreamCurrentTls, p + 3);
    }
}
// ---- items of slice s010cea90 end

// ---- items of slice s010bfbe0 begin (moved from match/slices/s010bfbe0) ----
// Havok 3.1.0 hkConvexTranslateShape / hkBoxShape / hkAabbUtil. Stand-ins carry the address of the
// first function moved from the slice so they do not collide with the other slices in this file.
typedef double hkX87Real_s010c0060;
extern const float hkBoxShape_cornerTable[];   // 0x014a2680 (four floats per box corner)

class hkStatisticsCollector_s010c0060
{
public:
    virtual void s0();
    virtual void beginObject(const char* name, int mode, const void* obj);
    virtual void addArray(const char* name, int elemSize, const void* ptr, int usedBytes, int allocBytes);
    virtual void addReferencedObject(const char* name, int mode, const void* obj);
    virtual void s4(); virtual void s5();
    virtual void endObject();
};
class hkVector4_s010c0060 { public: float x, y, z, w; };
class hkTransform_s010c0060 { public: float m[16]; };
class hkAabb_s010c0060 { public: hkVector4_s010c0060 m_min, m_max; };
class hkCdVertex_s010c0060 : public hkVector4_s010c0060 {};
class hkSphere_s010c0060 { public: hkVector4_s010c0060 m_pos; };
struct hkCollisionSpheresInfo_s010c0060 { int m_numSpheres; bool m_useBuffer; };
struct hkShapeRayCastInput_s010c0060
{
    hkVector4_s010c0060 m_from;                  // +0x00
    hkVector4_s010c0060 m_to;                    // +0x10
    unsigned int m_filterInfo;                   // +0x20
    void* m_rayShapeCollectionFilter;            // +0x24
    unsigned int m_pad[2];                       // +0x28
};
struct hkShapeRayCastOutput_s010c0060
{
    hkVector4_s010c0060 m_normal;                // +0x00
    unsigned int m_shapeKey;                     // +0x10
    float m_hitFraction;                         // +0x14
    unsigned int m_pad[2];                       // +0x18
};
class hkBool_s010c0060 {
public:
    hkBool_s010c0060() {}
    hkBool_s010c0060(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
    char m_bool;
};
class hkMemory_s010c0060 {
public:
    virtual void* allocate(int nbytes, int cl);
    virtual void deallocate(void* p);
    virtual void* alignedAllocate(int alignment, int nbytes, int cl);
    virtual void alignedDeallocate(void* p);
    virtual void* allocateChunk(int nbytes, int cl);                     // +0x10
    virtual void deallocateChunk(void* p, int nbytes, int cl);           // +0x14
    virtual void* allocateChunkByRow(int row, int cl);
    virtual void deallocateChunkByRow(void* p, int row, int cl);
    virtual void slot8();
    virtual void printStatistics(void* o);
    virtual int getAllocatedSize(int nbytes);
    virtual void getStatSynopsis(void* s);
    virtual bool slot12();
    virtual ~hkMemory_s010c0060() {}
};
class hkReferencedObject_s010c0060
{
public:
    virtual ~hkReferencedObject_s010c0060() {}
    virtual void calcStatistics(hkStatisticsCollector_s010c0060*) const {}
    static void* operator new(size_t n)
    {
        void* p = ((hkMemory_s010c0060*)hkMemory::s_instance)->allocateChunk((int)n, 0);
        ((hkReferencedObject_s010c0060*)p)->m_memSizeAndFlags = (unsigned short)n;
        return p;
    }
    static void operator delete(void* p)
    {
        ((hkMemory_s010c0060*)hkMemory::s_instance)->deallocateChunk(p, ((hkReferencedObject_s010c0060*)p)->m_memSizeAndFlags, 0);
    }
    static void* operator new(size_t, void* p) { return p; }
    static void operator delete(void*, void*) {}
    void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
    void removeReference()
    {
        if (m_memSizeAndFlags != 0) {
            if (--m_referenceCount == 0)
                delete this;
        }
    }
    unsigned short m_memSizeAndFlags;   // +4
    unsigned short m_referenceCount;    // +6
};
struct hkShape_s010c0060 : public hkReferencedObject_s010c0060
{
    virtual int getType() const;                                                                    // 2
    virtual void getAabb(const hkTransform_s010c0060&, float, hkAabb_s010c0060&) const;             // 3
    virtual float getMaximumProjection(const hkVector4_s010c0060&) const;                           // 4
    virtual hkBool_s010c0060 castRay(const hkShapeRayCastInput_s010c0060&, hkShapeRayCastOutput_s010c0060&) const; // 5
    virtual void castRayWithCollector();                                                            // 6
    hkShape_s010c0060() : m_userData(0) {}
    int m_userData;                     // +8
};
class hkSphereRepShape_s010c0060 : public hkShape_s010c0060
{
public:
    virtual void getCollisionSpheresInfo(hkCollisionSpheresInfo_s010c0060&) const;                  // 7
    virtual const hkSphere_s010c0060* getCollisionSpheres(hkSphere_s010c0060*) const;               // 8
};
class hkConvexShape_s010c0060 : public hkSphereRepShape_s010c0060
{
public:
    virtual void getSupportingVertex(const hkVector4_s010c0060&, hkCdVertex_s010c0060&) const;      // 9
    virtual void convertVertexIdsToVertices(const unsigned short*, int, hkCdVertex_s010c0060*) const; // 10
    virtual void getFirstVertex(hkVector4_s010c0060&) const;                                        // 11
    hkConvexShape_s010c0060() {}
    explicit hkConvexShape_s010c0060(float radius) : m_radius(radius) {}
    float m_radius;                     // +0xc
};
struct hkAabbUtil_s010c0060
{
    static void calcAabb(const hkTransform_s010c0060&, const hkVector4_s010c0060&, float, hkAabb_s010c0060&);
};
class hkConvexTranslateShape_s010c0060 : public hkConvexShape_s010c0060
{
public:
    hkConvexTranslateShape_s010c0060(const hkConvexShape_s010c0060*, const hkVector4_s010c0060&);
    virtual ~hkConvexTranslateShape_s010c0060();
    static void operator delete(void* p)
    {
        ((hkMemory_s010c0060*)hkMemory::s_instance)->deallocateChunk(p, ((hkReferencedObject_s010c0060*)p)->m_memSizeAndFlags, 0x24);
    }
    virtual void calcStatistics(hkStatisticsCollector_s010c0060*) const;                            // 1
    virtual void getAabb(const hkTransform_s010c0060&, float, hkAabb_s010c0060&) const;             // 3
    virtual float getMaximumProjection(const hkVector4_s010c0060&) const;                           // 4
    virtual hkBool_s010c0060 castRay(const hkShapeRayCastInput_s010c0060&, hkShapeRayCastOutput_s010c0060&) const; // 5
    virtual void getCollisionSpheresInfo(hkCollisionSpheresInfo_s010c0060&) const;                  // 7
    virtual const hkSphere_s010c0060* getCollisionSpheres(hkSphere_s010c0060*) const;               // 8
    virtual void getSupportingVertex(const hkVector4_s010c0060&, hkCdVertex_s010c0060&) const;      // 9
    virtual void convertVertexIdsToVertices(const unsigned short*, int, hkCdVertex_s010c0060*) const; // 10
    virtual void getFirstVertex(hkVector4_s010c0060&) const;                                        // 11
    hkConvexShape_s010c0060* m_childShape;      // +0x10
    unsigned int m_pad14[3];                    // +0x14..+0x1f
    hkVector4_s010c0060 m_translation;          // +0x20 (w forced to 0)
};
class hkBoxShape_s010c0060 : public hkConvexShape_s010c0060
{
public:
    virtual void calcStatistics(hkStatisticsCollector_s010c0060*) const;                            // 1
    virtual void getAabb(const hkTransform_s010c0060&, float, hkAabb_s010c0060&) const;             // 3
    virtual void getCollisionSpheresInfo(hkCollisionSpheresInfo_s010c0060&) const;                  // 7
    virtual const hkSphere_s010c0060* getCollisionSpheres(hkSphere_s010c0060*) const;               // 8
    virtual void getSupportingVertex(const hkVector4_s010c0060&, hkCdVertex_s010c0060&) const;      // 9
    virtual void convertVertexIdsToVertices(const unsigned short*, int, hkCdVertex_s010c0060*) const; // 10
    virtual void getFirstVertex(hkVector4_s010c0060&) const;                                        // 11
    hkVector4_s010c0060 m_halfExtents;          // +0x10 (w = min(x, y, z))
};

// @ 0x010c0060
void hkConvexTranslateShape_s010c0060::getFirstVertex(hkVector4_s010c0060& v) const
{
    m_childShape->getFirstVertex(v);
    v.x = m_translation.x + v.x;
    v.y = m_translation.y + v.y;
    v.z = m_translation.z + v.z;
    v.w = m_translation.w + v.w;
}

// @ 0x010c00a0
const hkSphere_s010c0060* hkConvexTranslateShape_s010c0060::getCollisionSpheres(hkSphere_s010c0060* sphereBuffer) const
{
    const hkSphere_s010c0060* spheres = m_childShape->getCollisionSpheres(sphereBuffer);
    hkCollisionSpheresInfo_s010c0060 info;
    m_childShape->getCollisionSpheresInfo(info);
    hkSphere_s010c0060* out = sphereBuffer;
    for (int i = 0; i < info.m_numSpheres; ++i)
    {
        out->m_pos.x = spheres->m_pos.x + m_translation.x;
        out->m_pos.y = spheres->m_pos.y + m_translation.y;
        out->m_pos.z = spheres->m_pos.z + m_translation.z;
        out->m_pos.w = spheres->m_pos.w + m_translation.w;
        ++spheres;
        ++out;
    }
    return sphereBuffer;
}

// @ 0x010c0110
hkConvexTranslateShape_s010c0060::~hkConvexTranslateShape_s010c0060()
{
    m_childShape->removeReference();
}

// @ 0x010c0160
void hkConvexTranslateShape_s010c0060::getAabb(const hkTransform_s010c0060& localToWorld, float tolerance, hkAabb_s010c0060& out) const
{
    m_childShape->getAabb(localToWorld, tolerance, out);
    const float* m = localToWorld.m;
    __declspec(align(16)) hkVector4_s010c0060 offset;
    float tx = m_translation.x, ty = m_translation.y, tz = m_translation.z;
    offset.x = tx * m[0] + (ty * m[4] + tz * m[8]);
    offset.y = tx * m[1] + (ty * m[5] + tz * m[9]);
    offset.z = tx * m[2] + (ty * m[6] + tz * m[10]);
    offset.w = 0.0f;
    const hkVector4_s010c0060& minIn = out.m_min;
    hkVector4_s010c0060& minOut = out.m_min;
    minOut.w = minIn.w + offset.w;
    minOut.x = minIn.x + offset.x;
    minOut.y = minIn.y + offset.y;
    minOut.z = minIn.z + offset.z;
    const hkVector4_s010c0060& maxIn = out.m_max;
    hkVector4_s010c0060& maxOut = out.m_max;
    maxOut.w = maxIn.w + offset.w;
    maxOut.x = maxIn.x + offset.x;
    maxOut.y = maxIn.y + offset.y;
    maxOut.z = maxIn.z + offset.z;
}

// @ 0x010c0220
hkBool_s010c0060 hkConvexTranslateShape_s010c0060::castRay(const hkShapeRayCastInput_s010c0060& input, hkShapeRayCastOutput_s010c0060& output) const
{
    hkTimerCommand_s010c_3860("TtrcConvTransl");
    __declspec(align(16)) hkShapeRayCastInput_s010c0060 local = input;
    local.m_from.x = input.m_from.x - m_translation.x;
    local.m_from.y = input.m_from.y - m_translation.y;
    local.m_from.z = input.m_from.z - m_translation.z;
    local.m_from.w = input.m_from.w - m_translation.w;
    local.m_to.x = input.m_to.x - m_translation.x;
    local.m_to.y = input.m_to.y - m_translation.y;
    local.m_to.z = input.m_to.z - m_translation.z;
    local.m_to.w = input.m_to.w - m_translation.w;
    hkBool_s010c0060 hit = m_childShape->castRay(local, output);
    hkTimerCommand_s010c_3860(hkMonitorTimerEndTag);
    return hit;
}

// @ 0x010c0360
void hkBoxShape_s010c0060::calcStatistics(hkStatisticsCollector_s010c0060* c) const
{
    c->beginObject("BoxShape", 1, this);
    c->endObject();
}

static __forceinline void ScaleInto_s010c0060(hkVector4_s010c0060& out, float s, const hkVector4_s010c0060& v)
{
    out.x = s * v.x; out.y = s * v.y; out.z = s * v.z; out.w = s * v.w;
}
static __forceinline void AbsInPlace_s010c0060(hkVector4_s010c0060& v)
{
    v.x = fabsf(v.x); v.y = fabsf(v.y); v.z = fabsf(v.z); v.w = fabsf(v.w);
}
static __forceinline void AddInto_s010c0060(hkVector4_s010c0060& out, const hkVector4_s010c0060& a, const hkVector4_s010c0060& b)
{
    out.x = a.x + b.x; out.y = a.y + b.y; out.z = a.z + b.z; out.w = a.w + b.w;
}
static __forceinline void CopyVector_s010c0060(hkVector4_s010c0060& out, const hkVector4_s010c0060& v)
{
    out.x = v.x; out.y = v.y; out.z = v.z; out.w = v.w;
}
static __forceinline void AddRadius_s010c0060(hkVector4_s010c0060& v, float radius)
{
    v.x = v.x + radius; v.y = v.y + radius; v.z = v.z + radius; v.w = v.w + radius;
}
static __forceinline void NegateInto_s010c0060(hkVector4_s010c0060& out, const hkVector4_s010c0060& v)
{
    out.x = -v.x; out.y = -v.y; out.z = -v.z; out.w = -v.w;
}
// @ 0x010c03a0
void hkAabbUtil_s010c0060::calcAabb(const hkTransform_s010c0060& t, const hkVector4_s010c0060& halfExtents, float extraRadius, hkAabb_s010c0060& out)
{
    const float extentX = halfExtents.x;
    const float extentY = halfExtents.y;
    const float extentZ = halfExtents.z;
    const hkVector4_s010c0060* const rotation = (const hkVector4_s010c0060*)t.m;
    const hkVector4_s010c0060& translation = rotation[3];
    __declspec(align(16)) hkVector4_s010c0060 alongX;
    __declspec(align(16)) hkVector4_s010c0060 alongY;
    __declspec(align(16)) hkVector4_s010c0060 alongZ;
    ScaleInto_s010c0060(alongX, extentX, rotation[0]);
    ScaleInto_s010c0060(alongY, extentY, rotation[1]);
    ScaleInto_s010c0060(alongZ, extentZ, rotation[2]);
    AbsInPlace_s010c0060(alongX);
    AbsInPlace_s010c0060(alongY);
    AbsInPlace_s010c0060(alongZ);
    AddRadius_s010c0060(alongZ, extraRadius);
    __declspec(align(16)) hkVector4_s010c0060 maximum;
    AddInto_s010c0060(maximum, alongY, alongX);
    AddInto_s010c0060(maximum, maximum, alongZ);
    __declspec(align(16)) hkVector4_s010c0060 minimum;
    NegateInto_s010c0060(minimum, maximum);
    AddInto_s010c0060(maximum, maximum, translation);
    AddInto_s010c0060(minimum, minimum, translation);
    CopyVector_s010c0060(out.m_max, maximum);
    CopyVector_s010c0060(out.m_min, minimum);
}
// ---- items of slice s010bfbe0 end

// ---- items for the hkBoxShape ctor (moved from s010bfbe0) ----
class hkReferencedObject_s010c05d0 {
public:
    virtual ~hkReferencedObject_s010c05d0() {}
    hkReferencedObject_s010c05d0() : m_referenceCount(1) {}
    unsigned short m_memSizeAndFlags;   // +4
    unsigned short m_referenceCount;    // +6
};
class hkShape_s010c05d0 : public hkReferencedObject_s010c05d0 {
public:
    hkShape_s010c05d0() : m_userData(0) {}
    int m_userData;                     // +8
};
class hkSphereRepShape_s010c05d0 : public hkShape_s010c05d0 {
public:
    virtual void getCollisionSpheresInfo();
    virtual void getCollisionSpheres();
};
class hkConvexShape_s010c05d0 : public hkSphereRepShape_s010c05d0 {
public:
    virtual void getSupportingVertex();
    virtual void convertVertexIdsToVertices();
    virtual void getFirstVertex();
    float m_radius;                     // +0xc
    hkConvexShape_s010c05d0() {}
    explicit hkConvexShape_s010c05d0(float radius) : m_radius(radius) {}
};
class hkBoxShape_s010c05d0 : public hkConvexShape_s010c05d0 {
public:
    hkVector4_s010c_2890 m_halfExtents; // +0x10
    hkBoxShape_s010c05d0(const hkVector4_s010c_2890& halfExtents, float radius);
};

// @ 0x010c05d0
hkBoxShape_s010c05d0::hkBoxShape_s010c05d0(const hkVector4_s010c_2890& halfExtents, float radius)
    : hkConvexShape_s010c05d0(radius), m_halfExtents(halfExtents)
{
    float m = (m_halfExtents.x < m_halfExtents.y) ? m_halfExtents.x : m_halfExtents.y;
    float& w = m_halfExtents.w;
    w = m;
    if (m > m_halfExtents.z)
        m = m_halfExtents.z;
    w = m;
}

// @ 0x010c0640
void hkBoxShape_s010c0060::getFirstVertex(hkVector4_s010c0060& v) const
{
    v.x = m_halfExtents.x;
    v.y = m_halfExtents.y;
    v.z = m_halfExtents.z;
    v.w = m_halfExtents.w;
}

// @ 0x010c0660
void hkBoxShape_s010c0060::getAabb(const hkTransform_s010c0060& localToWorld, float tolerance, hkAabb_s010c0060& out) const
{
    hkAabbUtil_s010c0060::calcAabb(localToWorld, m_halfExtents, tolerance + m_radius, out);
}

static __forceinline void setInt24W_s010c0060(hkVector4_s010c0060& v, int value) { *(int*)&v.w = value | 0x3f000000; }
// @ 0x010c0690
void hkBoxShape_s010c0060::getSupportingVertex(const hkVector4_s010c0060& direction, hkCdVertex_s010c0060& supportingVertexOut) const
{
    unsigned int* v = (unsigned int*)&supportingVertexOut; const unsigned int* h = (const unsigned int*)&m_halfExtents; v[0] = h[0]; v[1] = h[1]; v[2] = h[2]; v[3] = h[3]; const unsigned int* d = (const unsigned int*)&direction;
    v[0] ^= d[0] & 0x80000000u;
    v[1] ^= d[1] & 0x80000000u;
    v[2] ^= d[2] & 0x80000000u;
    v[3] ^= d[3] & 0x80000000u;
    const bool xNeg = supportingVertexOut.x < 0.0f; const bool yNeg = supportingVertexOut.y < 0.0f; const bool zNeg = supportingVertexOut.z < 0.0f; const bool wNeg = supportingVertexOut.w < 0.0f;
    const int mask = ((bool)zNeg * 2) | ((bool)yNeg * 4) | ((bool)xNeg * -8) | (int)(bool)wNeg; setInt24W_s010c0060(supportingVertexOut, mask & 0xe);
}

// @ 0x010c0780
void hkBoxShape_s010c0060::convertVertexIdsToVertices(const unsigned short* ids, int numIds, hkCdVertex_s010c0060* verticesOut) const
{
    for (int i = numIds - 1; i >= 0; i--)
    {
        const hkVector4_s010c0060& corner = *(const hkVector4_s010c0060*)(hkBoxShape_cornerTable + ids[0] * 2);
        verticesOut->x = corner.x * m_halfExtents.x;
        verticesOut->y = corner.y * m_halfExtents.y;
        verticesOut->z = corner.z * m_halfExtents.z;
        verticesOut->w = corner.w * m_halfExtents.w;
        *(unsigned int*)&verticesOut->w = ids[0] | 0x3f000000;
        ids++;
        verticesOut++;
    }
}

// @ 0x010c0910
const hkSphere_s010c0060* hkBoxShape_s010c0060::getCollisionSpheres(hkSphere_s010c0060* sphereBuffer) const
{
    float x = m_halfExtents.x;
    float y = m_halfExtents.y;
    float z = m_halfExtents.z;
    float r = m_radius;
    float nx = x * -1.0f;
    float ny = y * -1.0f;
    float nz = z * -1.0f;
    hkVector4_s010c0060* s = &sphereBuffer[0].m_pos;
    s[0].x = x;  s[0].y = y;  s[0].z = z;  s[0].w = r;
    s[1].x = nx; s[1].y = y;  s[1].z = z;  s[1].w = r;
    s[2].x = x;  s[2].y = ny; s[2].z = z;  s[2].w = r;
    s[3].x = nx; s[3].y = ny; s[3].z = z;  s[3].w = r;
    s[4].x = x;  s[4].y = y;  s[4].z = nz; s[4].w = r;
    s[5].x = nx; s[5].y = y;  s[5].z = nz; s[5].w = r;
    s[6].x = x;  s[6].y = ny; s[6].z = nz; s[6].w = r;
    s[7].x = nx; s[7].y = ny; s[7].z = nz; s[7].w = r;
    return sphereBuffer;
}

// ---- items of slice s010c0af0 begin (moved from match/slices/s010c0af0) ----
// Havok 3.1.0 (VC .NET 2003) hkBoxShape ray cast, hkConvexShape ray wrappers, hkConvexVerticesShape
// vertex queries, hkAabbUtil::calcAabb and getOriginalVertices. Stand-ins carry the first address.
extern "C" const char hkMonitorTimerTtrcBox[];   // 0x014a27c4 ("TtrcBox")
#define HK_REAL_MAX_s010c0f80 3.40282e+38f      // 0x7f7fffee in this build (not FLT_MAX)
class hkBool_s010c0f80 {
public:
    char m_bool;
    hkBool_s010c0f80() {}
    hkBool_s010c0f80(bool b) : m_bool(b ? 1 : 0) {}
    hkBool_s010c0f80(const hkBool_s010c0f80& b) : m_bool(b.m_bool) {}
    operator bool() const { return m_bool != 0; }
};
class hkThreadMemory_s010c0f80 {
public:
    void deallocateChunk(void* p, int nbytes, int memClass);                 // 0x0107db10
    static hkThreadMemory_s010c0f80& getInstance() { return *(hkThreadMemory_s010c0f80*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <class T> class hkArray_s010c0f80 {
public:
    enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
    T* m_data; int m_size; int m_capacityAndFlags;
    hkArray_s010c0f80() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
    ~hkArray_s010c0f80()
    {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
            hkThreadMemory_s010c0f80::getInstance().deallocateChunk(m_data, getCapacity() * (int)sizeof(T), 0x14);
    }
    int getSize() const { return m_size; }
    int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    T& operator[](int i) { return m_data[i]; }
    const T& operator[](int i) const { return m_data[i]; }
    void reserveFor(int n)
    {
        const int cap = getCapacity();
        if (cap < n) {
            int cap2 = cap + cap;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil_s0107::_reserveExactly(this, newSize, (int)sizeof(T));
        }
    }
    void setSize(int n) { reserveFor(n); m_size = n; }
};
class __declspec(align(16)) hkVector4_s010c0f80 {
public:
    float x, y, z, w;
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    void setZero() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
};
static __forceinline void hkSetRaw_s010c0f80(float& f, unsigned int bits) { *(unsigned int*)&f = bits; }
class hkSphere_s010c0f80 { public: hkVector4_s010c0f80 m_pos; };
struct hkShapeRayCastInput_s010c0f80
{
    hkVector4_s010c0f80 m_from;       // +0x00
    hkVector4_s010c0f80 m_to;         // +0x10
    unsigned int m_filterInfo;        // +0x20
    const void* m_filter;             // +0x24
};
struct hkShapeRayCastOutput_s010c0f80
{
    hkVector4_s010c0f80 m_normal;     // +0x00
    int m_shapeKey;                   // +0x10
    float m_hitFraction;              // +0x14
};
struct hkAabb_s010c0f80 { hkVector4_s010c0f80 m_min, m_max; };
class hkTransform_s010c0f80 { public: hkVector4_s010c0f80 m_rotation[3]; hkVector4_s010c0f80 m_translation; };
class hkCdBody_s010c0f80 { public:
    const void* m_shape;            // +0x00
    int m_shapeKey;                 // +0x04
    const hkTransform_s010c0f80* m_transform; // +0x08
    const hkCdBody_s010c0f80* m_parent;       // +0x0c
};
class hkCdVertex_s010c0f80 : public hkVector4_s010c0f80 {};
class hkRayHitCollector_s010c0f80 {
public:
    virtual void addHit(const hkCdBody_s010c0f80& body, const hkShapeRayCastOutput_s010c0f80& hit) = 0;
    float m_earlyOutHitFraction;   // +0x04
};
struct FourVectors_s010c0f80 { hkVector4_s010c0f80 m_x, m_y, m_z; };
class hkSphereRepShape_s010c0f80 { public:
    struct hkCollisionSpheresInfo { int m_numSpheres; bool m_useBuffer; };
};
class hkConvexShape_s010c0f80 {
public:
    virtual ~hkConvexShape_s010c0f80() {}
    virtual void calcStatistics(void*) const {}
    virtual int getType() const { return 0; }
    virtual void getAabb(const hkTransform_s010c0f80&, float, hkAabb_s010c0f80&) const {}
    virtual float getMaximumProjection(const hkVector4_s010c0f80& dir) const;                          // 0x010c0f80
    virtual hkBool_s010c0f80 castRay(const hkShapeRayCastInput_s010c0f80&, hkShapeRayCastOutput_s010c0f80&) const = 0;
    virtual void castRayWithCollector(const hkShapeRayCastInput_s010c0f80&, const hkCdBody_s010c0f80&,
                                      hkRayHitCollector_s010c0f80&) const;                              // 0x010c0fc0
    virtual void getCollisionSpheresInfo(hkSphereRepShape_s010c0f80::hkCollisionSpheresInfo&) const = 0;
    virtual const hkSphere_s010c0f80* getCollisionSpheres(hkSphere_s010c0f80*) const = 0;
    virtual void getSupportingVertex(const hkVector4_s010c0f80&, hkCdVertex_s010c0f80&) const = 0;
    virtual void convertVertexIdsToVertices(const unsigned short*, int, hkCdVertex_s010c0f80*) const = 0;
    virtual void getFirstVertex(hkVector4_s010c0f80&) const = 0;
    int m_memSizeAndFlags;   // +0x04
    int m_referenceCount;    // +0x08
    float m_radius;          // +0x0c
};
class hkConvexVerticesShape_s010c0f80 : public hkConvexShape_s010c0f80 {
public:
    hkVector4_s010c0f80 m_aabbHalfExtents;              // +0x10
    hkVector4_s010c0f80 m_aabbCenter;                   // +0x20
    hkArray_s010c0f80<FourVectors_s010c0f80> m_rotatedVertices;  // +0x30
    int m_numVertices;                                  // +0x3c
    virtual void getCollisionSpheresInfo(hkSphereRepShape_s010c0f80::hkCollisionSpheresInfo&) const;   // 0x010c1080
    virtual void getFirstVertex(hkVector4_s010c0f80&) const;                                          // 0x010c1090
    virtual const hkSphere_s010c0f80* getCollisionSpheres(hkSphere_s010c0f80*) const;                 // 0x010c10c0
    virtual void getSupportingVertex(const hkVector4_s010c0f80&, hkCdVertex_s010c0f80&) const;         // 0x010c1250
    virtual void convertVertexIdsToVertices(const unsigned short*, int, hkCdVertex_s010c0f80*) const; // 0x010c1520
    void getOriginalVertices(hkArray_s010c0f80<hkVector4_s010c0f80>&) const;                          // 0x010c1910
};
class hkBoxShape_s010c0f80 : public hkConvexShape_s010c0f80 {
public:
    hkVector4_s010c0f80 m_halfExtents;   // +0x10
    virtual hkBool_s010c0f80 castRay(const hkShapeRayCastInput_s010c0f80&, hkShapeRayCastOutput_s010c0f80&) const; // 0x010c0af0
};
struct hkAabbUtil_s010c0f80
{
    static void calcAabb(const hkTransform_s010c0f80&, const hkVector4_s010c0f80&, const hkVector4_s010c0f80&,
                         float, hkAabb_s010c0f80&);                                                    // 0x010c16b0
};

static __forceinline void setNeg4_s010c0f80(hkVector4_s010c0f80& out, const hkVector4_s010c0f80& a)
{
    out.x = -a.x; out.y = -a.y; out.z = -a.z; out.w = -a.w;
}
// One bit per component for which a <= b holds: 8 for x, 4 for y, 2 for z. w is dropped.
static __forceinline int hkLessEqualMask_s010c0af0(const hkVector4_s010c0f80& a, const hkVector4_s010c0f80& b)
{
    const bool x = a.x <= b.x;
    const bool y = a.y <= b.y;
    const bool z = a.z <= b.z;
    const bool w = a.w <= b.w;
    return ((z * 2) | (y * 4) | (x * -8) | w) & 0xe;
}
static __forceinline void hkSetZero_s010c0af0(hkVector4_s010c0f80& out) { out.x = out.y = out.z = out.w = 0.0f; }

// @ 0x010c0af0
// Clips the ray against the three slabs of the box grown by the radius: first the plus sides, then the minus sides.
hkBool_s010c0f80 hkBoxShape_s010c0f80::castRay(const hkShapeRayCastInput_s010c0f80& in, hkShapeRayCastOutput_s010c0f80& out) const
{
    hkTimerCommand_s010c_44d0(hkMonitorTimerTtrcBox);
    hkVector4_s010c0f80 minus;
    int fromPlus, fromMinus, toPlus, toMinus;
    {
        const float radius = m_radius;
        hkVector4_s010c0f80 plus;
        plus.x = radius + m_halfExtents.x;
        plus.y = radius + m_halfExtents.y;
        plus.z = radius + m_halfExtents.z;
        plus.w = radius + m_halfExtents.w;
        setNeg4_s010c0f80(minus, plus);
        fromPlus = hkLessEqualMask_s010c0af0(plus, in.m_from);
        fromMinus = hkLessEqualMask_s010c0af0(in.m_from, minus);
        toPlus = hkLessEqualMask_s010c0af0(plus, in.m_to);
        toMinus = hkLessEqualMask_s010c0af0(in.m_to, minus);
    }
    if (!(fromPlus & toPlus) && !(fromMinus & toMinus) && (fromPlus | fromMinus))
    {
        hkVector4_s010c0f80 normal;
        float sign = 1.0f;
        const int axisBits[3] = { 8, 4, 2 };
        int outside = toPlus | fromPlus;
        int fromOutside = fromPlus;
        float enter = 0.0f;
        float leave = out.m_hitFraction;
        for (int side = 1; side >= 0; side--)
        {
            for (int axis = 2; axis >= 0; axis--)
            {
                const int axisBit = axisBits[axis];
                if (outside & axisBit)
                {
                    const float plane = minus[axis];
                    const float fromDistance = sign * in.m_from[axis] + plane;
                    const float toDistance = sign * in.m_to[axis] + plane;
                    const float fraction = fromDistance / (fromDistance - toDistance);
                    if (fromOutside & axisBit)
                    {
                        if (fraction >= enter)
                        {
                            enter = fraction;
                            hkSetZero_s010c0af0(normal);
                            normal[axis] = sign;
                        }
                    }
                    else if (!(leave < fraction))
                        leave = fraction;
                    if (leave < enter)
                    {
                        hkTimerCommandEarly_s010c_44d0(hkMonitorTimerEndTag);
                        return false;
                    }
                }
            }
            sign = -1.0f;
            fromOutside = fromMinus;
            outside = toMinus | fromMinus;
        }
        hkFpu::copy4(out.m_normal, normal);
        out.m_hitFraction = enter;
        out.m_shapeKey = -1;
        hkTimerCommand_s010c_44d0(hkMonitorTimerEndTag);
        return true;
    }
    hkTimerCommand_s010c_44d0(hkMonitorTimerEndTag);
    return false;
}

// @ 0x010c0f80
float hkConvexShape_s010c0f80::getMaximumProjection(const hkVector4_s010c0f80& dir) const
{
    hkCdVertex_s010c0f80 v;
    getSupportingVertex(dir, v);
    return v.x * dir.x + v.y * dir.y + v.z * dir.z + m_radius;
}

// @ 0x010c0fc0
void hkConvexShape_s010c0f80::castRayWithCollector(const hkShapeRayCastInput_s010c0f80& in, const hkCdBody_s010c0f80& body,
    hkRayHitCollector_s010c0f80& collector) const
{
    hkShapeRayCastOutput_s010c0f80 out;
    out.m_hitFraction = collector.m_earlyOutHitFraction;
    if (!castRay(in, out)) return;
    out.m_shapeKey = body.m_shapeKey;
    const float* m = (const float*)body.m_transform;
    const float nx = out.m_normal.x;
    const float ny = out.m_normal.y;
    const float nz = out.m_normal.z;
    out.m_normal.x = (nz * m[8] + ny * m[4]) + nx * m[0];
    out.m_normal.y = (nz * m[9] + nx * m[1]) + ny * m[5];
    out.m_normal.z = (nz * m[10] + ny * m[6]) + nx * m[2];
    out.m_normal.w = 0.0f;
    collector.addHit(body, out);
}

// @ 0x010c1080
void hkConvexVerticesShape_s010c0f80::getCollisionSpheresInfo(hkSphereRepShape_s010c0f80::hkCollisionSpheresInfo& info) const
{
    info.m_numSpheres = m_numVertices;
    info.m_useBuffer = true;
}

// @ 0x010c1090
void hkConvexVerticesShape_s010c0f80::getFirstVertex(hkVector4_s010c0f80& out) const
{
    out.x = m_rotatedVertices.m_data->m_x.x;
    out.y = m_rotatedVertices.m_data->m_y.x;
    out.z = m_rotatedVertices.m_data->m_z.x;
    out.w = 0.0f;
}

static __forceinline void SetSphere_s010c0f80(hkVector4_s010c0f80& out, const FourVectors_s010c0f80& four, int lane, float radius)
{
    out.x = four.m_x[lane]; out.y = four.m_y[lane]; out.z = four.m_z[lane]; out.w = radius;
}
static __forceinline void CopySphere_s010c0f80(hkVector4_s010c0f80& out, const hkVector4_s010c0f80& v)
{
    out.x = v.x; out.y = v.y; out.z = v.z; out.w = v.w;
}
// @ 0x010c10c0
const hkSphere_s010c0f80* hkConvexVerticesShape_s010c0f80::getCollisionSpheres(hkSphere_s010c0f80* buffer) const
{
    const FourVectors_s010c0f80* four = m_rotatedVertices.m_data;
    hkSphere_s010c0f80* out = buffer;
    int remaining = m_numVertices - 1;
    hkVector4_s010c0f80 sphere;
    for (; remaining >= 3; remaining -= 4)
    {
        SetSphere_s010c0f80(sphere, *four, 0, m_radius); { hkSphere_s010c0f80* const slot = out++; CopySphere_s010c0f80(slot->m_pos, sphere); }
        SetSphere_s010c0f80(sphere, *four, 1, m_radius); { hkSphere_s010c0f80* const slot = out++; CopySphere_s010c0f80(slot->m_pos, sphere); }
        SetSphere_s010c0f80(sphere, *four, 2, m_radius); { hkSphere_s010c0f80* const slot = out++; CopySphere_s010c0f80(slot->m_pos, sphere); }
        SetSphere_s010c0f80(sphere, *four, 3, m_radius); { hkSphere_s010c0f80* const slot = out++; CopySphere_s010c0f80(slot->m_pos, sphere); }
        four++;
    }
    if (remaining >= 0) { SetSphere_s010c0f80(sphere, *four, 0, m_radius); { hkSphere_s010c0f80* const slot = out++; CopySphere_s010c0f80(slot->m_pos, sphere); } }
    if (remaining >= 1) { SetSphere_s010c0f80(sphere, *four, 1, m_radius); { hkSphere_s010c0f80* const slot = out++; CopySphere_s010c0f80(slot->m_pos, sphere); } }
    if (remaining >= 2) { SetSphere_s010c0f80(sphere, *four, 2, m_radius); { hkSphere_s010c0f80* const slot = out++; CopySphere_s010c0f80(slot->m_pos, sphere); } }
    return buffer;
}

static __forceinline void setMul4_s010c0f80(hkVector4_s010c0f80& out, float r, const hkVector4_s010c0f80& a)
{
    out.x = r * a.x; out.y = r * a.y; out.z = r * a.z; out.w = r * a.w;
}
static __forceinline void setAdd4_s010c0f80(hkVector4_s010c0f80& out, const hkVector4_s010c0f80& a, const hkVector4_s010c0f80& b)
{
    out.x = a.x + b.x; out.y = a.y + b.y; out.z = a.z + b.z; out.w = a.w + b.w;
}
static __forceinline void add4_s010c0f80(hkVector4_s010c0f80& v, const hkVector4_s010c0f80& a)
{
    v.x += a.x; v.y += a.y; v.z += a.z; v.w += a.w;
}
static __forceinline void hkSetAll_s010c1250(hkVector4_s010c0f80& out, const float& value)
{
    out.x = value; out.y = value; out.z = value; out.w = value;
}
// One bit per component for which a < b holds: 8 for x, 4 for y, 2 for z, 1 for w.
static __forceinline int hkLessMask_s010c1250(const hkVector4_s010c0f80& a, const hkVector4_s010c0f80& b)
{
    const bool x = a.x < b.x, y = a.y < b.y, z = a.z < b.z, w = a.w < b.w;
    return (x * 8) | (y * 4) | (z * 2) | w;
}

// @ 0x010c1250
// Projects four vertices at a time on dir and keeps the vertex that is furthest along it.
void hkConvexVerticesShape_s010c0f80::getSupportingVertex(const hkVector4_s010c0f80& dir, hkCdVertex_s010c0f80& out) const
{
    hkVector4_s010c0f80 maximum;
    hkSetAll_s010c1250(maximum, -HK_REAL_MAX_s010c0f80);
    int best = 0;
    const FourVectors_s010c0f80* four = m_rotatedVertices.m_data;
    const int numVertices = m_rotatedVertices.m_size * 4;
    for (int i = 0; i < numVertices; four++, i += 4)
    {
        hkVector4_s010c0f80 dots, alongX, alongY, alongZ;
        setMul4_s010c0f80(alongX, dir.x, four->m_x);
        setMul4_s010c0f80(alongY, dir.y, four->m_y);
        setAdd4_s010c0f80(dots, alongX, alongY);
        setMul4_s010c0f80(alongZ, dir.z, four->m_z);
        add4_s010c0f80(dots, alongZ);
        const int larger = hkLessMask_s010c1250(maximum, dots);
        if (larger)
        {
            float value;
            switch (larger)   // the lanes that beat the maximum so far; with one of them there is nothing to compare
            {
            default:
                if (dots.x > dots.y)
                {
            case 0xb:
                    if (dots.x > dots.z)
                    {
                        if (dots.x > dots.w)
                        {
                            value = dots.x;
                            best = i;
                        }
                        else
                        {
                            value = dots.w;
                            best = i + 3;
                        }
                    }
                    else
                    {
                        if (dots.z > dots.w)
                        {
                            value = dots.z;
                            best = i + 2;
                        }
                        else
                        {
                            value = dots.w;
                            best = i + 3;
                        }
                    }
                }
                else
                {
            case 7:
                    if (dots.y > dots.z)
                    {
                        if (dots.y > dots.w)
                        {
                            value = dots.y;
                            best = i + 1;
                        }
                        else
                        {
                            value = dots.w;
                            best = i + 3;
                        }
                    }
                    else
                    {
                        if (dots.z > dots.w)
                        {
                            value = dots.z;
                            best = i + 2;
                        }
                        else
                        {
                            value = dots.w;
                            best = i + 3;
                        }
                    }
                }
                break;
            case 0:
            case 8:
                value = dots.x;
                best = i;
                break;
            case 4:
                value = dots.y;
                best = i + 1;
                break;
            case 2:
                value = dots.z;
                best = i + 2;
                break;
            case 1:
                value = dots.w;
                best = i + 3;
                break;
            }
            hkSetAll_s010c1250(maximum, value);
        }
    }
    const FourVectors_s010c0f80& block = m_rotatedVertices[best >> 2];
    const int lane = best & 3;
    out[0] = block.m_x[lane];
    out[1] = block.m_y[lane];
    out[2] = block.m_z[lane];
    hkSetRaw_s010c0f80(out.w, best | 0x3f000000);
}

// @ 0x010c1520
// The vertices are stored in blocks of four; an id is the index of a vertex, which also goes into w (24 bits).
void hkConvexVerticesShape_s010c0f80::convertVertexIdsToVertices(const unsigned short* ids, int numIds, hkCdVertex_s010c0f80* out) const
{
    for (int i = numIds - 1; i >= 0; i--) {
        const int id = ids[0];
        hkCdVertex_s010c0f80& vertex = *out;
        const FourVectors_s010c0f80& block = m_rotatedVertices[id >> 2];
        const int lane = id & 3;
        vertex[0] = block.m_x[lane];
        vertex[1] = block.m_y[lane];
        vertex[2] = block.m_z[lane];
        hkSetRaw_s010c0f80(vertex.w, id | 0x3f000000);
        ids++;
        out++;
    }
}

static __forceinline void setAbs4_s010c0f80(hkVector4_s010c0f80& v)
{
    v.x = fabsf(v.x); v.y = fabsf(v.y); v.z = fabsf(v.z); v.w = fabsf(v.w);
}
static __forceinline void addAll4_s010c0f80(hkVector4_s010c0f80& v, float r)
{
    v.x = v.x + r; v.y = v.y + r; v.z = v.z + r; v.w = v.w + r;
}
static __forceinline void setTransformedPos_s010c0f80(hkVector4_s010c0f80& out, const hkTransform_s010c0f80& t, const hkVector4_s010c0f80& p)
{
    const float px = p.x, py = p.y, pz = p.z;
    const hkVector4_s010c0f80* const r = t.m_rotation;
    out.x = r[0].x * px + r[1].x * py + r[2].x * pz + t.m_translation.x;
    out.y = r[0].y * px + r[1].y * py + r[2].y * pz + t.m_translation.y;
    out.z = r[0].z * px + r[1].z * py + r[2].z * pz + t.m_translation.z;
    out.w = 0.0f;
}
static __forceinline void copy4_s010c0f80(hkVector4_s010c0f80& out, const hkVector4_s010c0f80& a)
{
    out.x = a.x; out.y = a.y; out.z = a.z; out.w = a.w;
}
// @ 0x010c16b0
// The world box of a rotated box: the half extents along each column of the rotation add up to the world half extents.
void hkAabbUtil_s010c0f80::calcAabb(const hkTransform_s010c0f80& transform, const hkVector4_s010c0f80& halfExtents,
    const hkVector4_s010c0f80& center, float extraRadius, hkAabb_s010c0f80& out)
{
    const float extentX = halfExtents.x, extentY = halfExtents.y, extentZ = halfExtents.z;
    hkVector4_s010c0f80 alongX, alongY, alongZ;
    setMul4_s010c0f80(alongX, extentX, transform.m_rotation[0]);
    setMul4_s010c0f80(alongY, extentY, transform.m_rotation[1]);
    setMul4_s010c0f80(alongZ, extentZ, transform.m_rotation[2]);
    setAbs4_s010c0f80(alongX);
    setAbs4_s010c0f80(alongY);
    setAbs4_s010c0f80(alongZ);
    addAll4_s010c0f80(alongZ, extraRadius);
    hkVector4_s010c0f80 maximum;
    setAdd4_s010c0f80(maximum, alongY, alongX);
    const hkVector4_s010c0f80& alongZRef = alongZ;
    add4_s010c0f80(maximum, alongZRef);
    hkVector4_s010c0f80 minimum;
    setNeg4_s010c0f80(minimum, maximum);
    hkVector4_s010c0f80 worldCenter;
    hkVector4_s010c0f80& worldCenterRef = worldCenter;
    setTransformedPos_s010c0f80(worldCenterRef, transform, center);
    add4_s010c0f80(maximum, worldCenter);
    setAdd4_s010c0f80(minimum, minimum, worldCenter);
    hkVector4_s010c0f80& outMax = out.m_max;
    hkVector4_s010c0f80& outMin = out.m_min;
    copy4_s010c0f80(outMax, maximum);
    copy4_s010c0f80(outMin, minimum);
}

static inline void setVertex_s010c0f80(hkVector4_s010c0f80& v, const float& x, float y, float z) { v.x = x; v.y = y; v.z = z; v.w = 0.0f; }
// @ 0x010c1910
void hkConvexVerticesShape_s010c0f80::getOriginalVertices(hkArray_s010c0f80<hkVector4_s010c0f80>& out) const
{
    out.setSize(m_numVertices);
    for (int i = 0; i < m_numVertices; i++) {
        const int block = i / 4;
        const int lane = i & 3;
        setVertex_s010c0f80(out[i], ((const float*)m_rotatedVertices.m_data)[block * 12 + lane],
                            ((const float*)m_rotatedVertices.m_data)[block * 12 + lane + 4],
                            ((const float*)m_rotatedVertices.m_data)[block * 12 + lane + 8]);
    }
}
// ---- items of slice s010c0af0 end

// ---- items of slice s010c19a0 begin (moved from match/slices/s010c19a0) ----
// Havok 3.1.0 hkConvexVerticesShape / hkCapsuleShape and collision helpers. Stand-ins carry the
// address of the first function moved from the slice so they do not collide with the other slices.
extern "C" char g_14a2804[];   // hkConvexVerticesShape vtable
extern "C" char g_14a2888[];   // hkCapsuleShape vtable
extern "C" char g_14a27e0[];   // "TtrcConvexVert"


struct __declspec(align(16)) hkVector4_s010c19a0
{
    float x, y, z, w;
    __forceinline void set(const hkVector4_s010c19a0& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
    }
};
class hkAabb_s010c19a0 { public: hkVector4_s010c19a0 m_min; hkVector4_s010c19a0 m_max; };
class hkTransform_s010c19a0 { public: hkVector4_s010c19a0 m_rot[3]; hkVector4_s010c19a0 m_trans; };
class hkSphere_s010c19a0 { public: hkVector4_s010c19a0 m_pos; };          // radius lives in .w in this build
class hkCdVertex_s010c19a0 { public: hkVector4_s010c19a0 m_pos; };

struct hkAabbUtil_s010c19a0
{
    static __forceinline void calcAabb(const hkTransform_s010c19a0& t, const hkVector4_s010c19a0& halfExtents, const hkVector4_s010c19a0& center, float tol, hkAabb_s010c19a0& out)
    {
        hkAabbUtil_s010c0f80::calcAabb(*(const hkTransform_s010c0f80*)&t, *(const hkVector4_s010c0f80*)&halfExtents, *(const hkVector4_s010c0f80*)&center, tol, *(hkAabb_s010c0f80*)&out);
    }   // 0x010c16b0
    static void calcAabb(const float* verts, int numVerts, int stride, hkAabb_s010c19a0& out);    // 0x010cd8e0
};

template <typename T>
class hkArray_s010c19a0
{ public:
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void setSize(int n)
    {
        if (getCapacity() < n)
        {
            int c = getCapacity() * 2;
            if (c <= n) c = n;
            hkArrayUtil_s0107::_reserveExactly(this, c, (int)sizeof(T));
        }
        m_size = n;
    }
    T& expandOne()
    {
        if (m_size == getCapacity())
            hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
        return m_data[m_size++];
    }
    void pushBack(const T& t)
    {
        if (m_size == getCapacity())
            hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
        m_data[m_size] = t;
        m_size = m_size + 1;
    }
};

class hkStatisticsCollector_s010c19a0
{ public:
    virtual void s0();
    virtual void beginObject(const char* name, int mode, const void* obj);
    virtual void addArray(const char* name, int elemSize, const void* ptr, int used, int alloc);
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void endObject();
};

class __declspec(novtable) hkReferencedObject_s010c19a0
{ public:
    virtual ~hkReferencedObject_s010c19a0() {}
    virtual void calcStatistics(hkStatisticsCollector_s010c19a0* c) const;
    short m_memSizeAndFlags;   // +4
    short m_referenceCount;    // +6
};
struct hkShapeRayCastInput_s010c19a0 { hkVector4_s010c19a0 m_from; hkVector4_s010c19a0 m_to; };
struct hkShapeRayCastOut_s010c19a0 { hkVector4_s010c19a0 m_vec; hkUint32 m_material; float m_fraction; };
class __declspec(novtable) hkShape_s010c19a0 : public hkReferencedObject_s010c19a0 { public:
    int m_userData;              // +8
    virtual int getType() const;
    virtual void getAabb(const hkTransform_s010c19a0& t, float tol, hkAabb_s010c19a0& out) const;
    virtual float getMaximumProjection(const hkVector4_s010c19a0& dir) const;
    virtual hkBool_s010c0060 castRay(const hkShapeRayCastInput_s010c19a0& input, hkShapeRayCastOut_s010c19a0& output) const;
};
class __declspec(novtable) hkSphereRepShape_s010c19a0 : public hkShape_s010c19a0 { public:};
class __declspec(novtable) hkConvexShape_s010c19a0 : public hkSphereRepShape_s010c19a0 { public: float m_radius; };  // +0xc

struct FourVectors_s010c19a0 { hkVector4_s010c19a0 m_x, m_y, m_z; };

class __declspec(novtable) hkConvexVerticesShape_s010c19a0 : public hkConvexShape_s010c19a0 { public:
    hkVector4_s010c19a0 m_aabbHalfExtents;              // +0x10
    hkVector4_s010c19a0 m_aabbCenter;                   // +0x20
    hkArray_s010c19a0<FourVectors_s010c19a0> m_rotatedVertices;   // +0x30
    int m_numVertices;                                  // +0x3c
    hkArray_s010c19a0<hkVector4_s010c19a0> m_planeEquations;      // +0x40

    void copyVertexData(const float* data, int stride, int numVertices);
    hkConvexVerticesShape_s010c19a0* f1fe0(const void* a, int numVertices, int stride,
                                           const hkArray_s010c19a0<hkVector4_s010c19a0>* src, float radius);
    void getAabb(const hkTransform_s010c19a0& t, float tol, hkAabb_s010c19a0& out) const;
    hkBool_s010c0060 castRay(const hkShapeRayCastInput_s010c19a0& input, hkShapeRayCastOut_s010c19a0& output) const;
    void calcStatistics(hkStatisticsCollector_s010c19a0* c) const;
    ~hkConvexVerticesShape_s010c19a0();
};

template <typename Index>
static __forceinline void SetLane_s010c19a0(FourVectors_s010c19a0*& vectors, Index i, const float* vertex)
{
    (&vectors[i >> 2].m_x.x)[i & 3] = vertex[0];
    (&vectors[i >> 2].m_y.x)[i & 3] = vertex[1];
    (&vectors[i >> 2].m_z.x)[i & 3] = vertex[2];
}
static __forceinline void SetSum_s010c19a0(hkVector4_s010c19a0& out, const hkVector4_s010c19a0& a, const hkVector4_s010c19a0& b)
{
    out.x = a.x + b.x;
    out.y = a.y + b.y;
    out.z = a.z + b.z;
    out.w = a.w + b.w;
}
static __forceinline void SetDifference_s010c19a0(hkVector4_s010c19a0& out, const hkVector4_s010c19a0& a, const hkVector4_s010c19a0& b)
{
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
    out.w = a.w - b.w;
}
static __forceinline void Scale_s010c19a0(hkVector4_s010c19a0& out, float scale)
{
    out.x *= scale;
    out.y *= scale;
    out.z *= scale;
    out.w *= scale;
}
static __forceinline void SetSize_s010c19a0(hkArray_s010c19a0<FourVectors_s010c19a0>& vectors, int size)
{
    const int capacity = vectors.getCapacity();
    if (capacity < size)
        hkArrayUtil_s0107::_reserveExactly(&vectors, size < 2 * capacity ? 2 * capacity : size, sizeof(FourVectors_s010c19a0));
    vectors.m_size = size;
}

// @ 0x010c19a0  hkConvexVerticesShape::copyVertexData
void hkConvexVerticesShape_s010c19a0::copyVertexData(const float* data, int stride, int numVertices)
{
    m_numVertices = numVertices;
    const int numPadded = (numVertices + 3) & ~3;
    const int numBlocks = numPadded / 4;
    SetSize_s010c19a0(m_rotatedVertices, numBlocks);

    const float* vertex = data;
    int i = 0;
    for (; i < numVertices; i++)
    {
        SetLane_s010c19a0(m_rotatedVertices.m_data, (unsigned int)i, vertex);
        vertex = (const float*)((const char*)vertex + stride);
    }
    vertex = (const float*)((const char*)vertex - stride);
    for (; i < numPadded; i++)
        SetLane_s010c19a0(m_rotatedVertices.m_data, i, vertex);

    hkAabb_s010c19a0 aabb;
    hkAabbUtil_s010c19a0::calcAabb(data, numVertices, stride, aabb);
    SetSum_s010c19a0(m_aabbCenter, aabb.m_min, aabb.m_max);
    Scale_s010c19a0(m_aabbCenter, 0.5f);
    SetDifference_s010c19a0(m_aabbHalfExtents, aabb.m_max, aabb.m_min);
    Scale_s010c19a0(m_aabbHalfExtents, 0.5f);
}

// @ 0x010c1c60  hkConvexVerticesShape::getAabb
void hkConvexVerticesShape_s010c19a0::getAabb(const hkTransform_s010c19a0& t, float tol, hkAabb_s010c19a0& out) const
{
    hkAabbUtil_s010c19a0::calcAabb(t, m_aabbHalfExtents, m_aabbCenter, tol + m_radius, out);
}

// The signed distances of the two ray ends from a plane; the order of the terms is what cl keeps on the x87 stack.
static __forceinline float Lane_s010c19a0(const hkVector4_s010c19a0& v, int i) { return (&v.x)[i]; }
static __forceinline float DistanceOfStart_s010c19a0(const hkVector4_s010c19a0& plane, const hkVector4_s010c19a0& from)
{
    float distance = plane.y * Lane_s010c19a0(from, 1);
    distance += plane.x * Lane_s010c19a0(from, 0);
    distance += Lane_s010c19a0(plane, 2) * Lane_s010c19a0(from, 2);
    distance += plane.w;
    return distance;
}
static __forceinline float DistanceOfEnd_s010c19a0(const hkVector4_s010c19a0& plane, const hkVector4_s010c19a0& to)
{
    float distance = plane.z * to.z;
    distance += plane.y * to.y;
    distance += plane.x * to.x;
    distance += plane.w;
    return distance;
}

// @ 0x010c1c90  hkConvexVerticesShape::castRay
// Clips the ray against every plane: the last entry before the first exit is the hit.
hkBool_s010c0060 hkConvexVerticesShape_s010c19a0::castRay(const hkShapeRayCastInput_s010c19a0& input, hkShapeRayCastOut_s010c19a0& output) const
{
    hkTimerCommand_s010c_44d0(g_14a27e0);      // "TtrcConvexVert"
    float entry = -1.0f;
    float exit = output.m_fraction;
    hkVector4_s010c19a0 normal;
    for (int i = m_planeEquations.m_size - 1; i >= 0; i--)
    {
        const hkVector4_s010c19a0& from = input.m_from;
        const hkVector4_s010c19a0& to = input.m_to;
        const hkVector4_s010c19a0& plane = m_planeEquations.m_data[i];
        const float start = DistanceOfStart_s010c19a0(plane, from);
        const float end = DistanceOfEnd_s010c19a0(plane, to);
        if (start >= 0.0f)
        {
            if (end >= 0.0f)
            {
                hkTimerCommandEarly_s010c_44d0(hkMonitorTimerEndTag);   // the whole ray is outside
                return false;
            }
            const float fraction = start / (start - end);
            if (entry <= fraction)
            {
                entry = fraction;
                normal.set(plane);
            }
        }
        else if (end >= 0.0f)
        {
            const float fraction = start / (start - end);
            if (!(exit < fraction))
                exit = fraction;
        }
        else
        {
            continue;
        }
        if (exit < entry)
        {
            hkTimerCommandEarly_s010c_44d0(hkMonitorTimerEndTag);
            return false;
        }
    }
    if (entry < 0.0f)
    {
        hkTimerCommand_s010c_44d0(hkMonitorTimerEndTag);
        return false;
    }
    output.m_vec.set(normal);
    output.m_fraction = entry;
    output.m_material = 0xffffffff;
    hkTimerCommand_s010c_44d0(hkMonitorTimerEndTag);
    return true;
}

// @ 0x010c1f40  hkConvexVerticesShape::calcStatistics
void hkConvexVerticesShape_s010c19a0::calcStatistics(hkStatisticsCollector_s010c19a0* c) const
{
    c->beginObject("CvxVerts", 1, this);
    if ((m_rotatedVertices.m_capacityAndFlags & 0x80000000) == 0)
    {
        c->addArray("Verts", 1, m_rotatedVertices.m_data, m_rotatedVertices.m_size * 0x30,
                    m_rotatedVertices.getCapacity() * 0x30);
    }
    if ((m_planeEquations.m_capacityAndFlags & 0x80000000) == 0)
    {
        c->addArray("Verts", 1, m_planeEquations.m_data, m_planeEquations.m_size << 4,
                    m_planeEquations.getCapacity() * 16);
    }
    c->endObject();
}

template <typename T>
static __forceinline void InitArray_s010c19a0(hkArray_s010c19a0<T>& a)
{
    a.m_data = 0;
    a.m_size = 0;
    a.m_capacityAndFlags = (int)0x80000000;
}
template <typename T>
static __forceinline void AssignArray_s010c19a0(hkArray_s010c19a0<T>& out, const hkArray_s010c19a0<T>& in)
{
    if (out.getCapacity() < in.m_size)
    {
        if ((out.m_capacityAndFlags & 0x80000000) == 0)
        {
            hkThreadMemory* const memory = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
            memory->deallocateChunk(out.m_data, out.getCapacity() * (int)sizeof(T), 0x14);
        }
        hkThreadMemory* const memory = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
        out.m_data = (T*)memory->allocateChunk(in.m_size * (int)sizeof(T), 0x14);
        out.m_capacityAndFlags = (out.m_capacityAndFlags & 0x40000000) | in.m_size;
    }
    out.m_size = in.m_size;
    const int size = out.m_size;
    const T* const from = in.m_data;
    T* const to = out.m_data;
    for (int i = 0; i < size; i++)
        to[i].set(from[i]);
}

// @ 0x010c1fe0  hkConvexVerticesShape constructor from a vertex array and a plane array
hkConvexVerticesShape_s010c19a0* hkConvexVerticesShape_s010c19a0::f1fe0(const void* a, int numVertices, int stride,
                                                                        const hkArray_s010c19a0<hkVector4_s010c19a0>* src, float radius)
{
    m_radius = radius;
    m_referenceCount = 1;
    m_userData = 0;
    *(void**)this = (void*)g_14a2804;
    InitArray_s010c19a0(m_rotatedVertices);
    InitArray_s010c19a0(m_planeEquations);
    AssignArray_s010c19a0(m_planeEquations, *src);
    copyVertexData((const float*)a, stride, numVertices);
    return this;
}

// @ 0x010c21c0  hkConvexVerticesShape::~hkConvexVerticesShape
hkConvexVerticesShape_s010c19a0::~hkConvexVerticesShape_s010c19a0()
{
    if ((m_planeEquations.m_capacityAndFlags & 0x80000000) == 0)
    {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
        mem->deallocateChunk(m_planeEquations.m_data, m_planeEquations.getCapacity() * 16, 0x14);
    }
    if ((m_rotatedVertices.m_capacityAndFlags & 0x80000000) == 0)
    {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
        mem->deallocateChunk(m_rotatedVertices.m_data, m_rotatedVertices.getCapacity() * 0x30, 0x14);
    }
    *(void**)this = kRefCountBaseVtbl;
}

struct hkConvexVerticesShapeAssign_s010c19a0 { void assign(const void* src_); };
static inline hkUint32 hkCdBodyRoot_s010c19a0(hkUint32 body)
{
    hkUint32 b = body;
    while (*(hkUint32*)(b + 0xc) != 0)
        b = *(hkUint32*)(b + 0xc);
    return b;
}

// @ 0x010c2230  hkConvexVerticesShape assignment from an hkGeometry-like source
void hkConvexVerticesShapeAssign_s010c19a0::assign(const void* src_)
{
    const hkUint32* src = (const hkUint32*)src_;
    char* s = (char*)this;
    if (*(void**)(s + 0x30) == 0 || *(const float*)((const char*)src + 0x1c) < *(float*)(s + 0x2c))
    {
        *(hkUint32*)(s + 0x10) = src[0];
        *(hkUint32*)(s + 0x14) = src[1];
        *(hkUint32*)(s + 0x18) = src[2];
        *(hkUint32*)(s + 0x1c) = src[3];
        *(hkUint32*)(s + 0x20) = src[4];
        *(hkUint32*)(s + 0x24) = src[5];
        *(hkUint32*)(s + 0x28) = src[6];
        *(hkUint32*)(s + 0x2c) = src[7];
        *(hkUint32*)(s + 0x30) = hkCdBodyRoot_s010c19a0(src[8]);
        *(hkUint32*)(s + 0x34) = *(hkUint32*)(src[8] + 4);
        *(hkUint32*)(s + 0x38) = hkCdBodyRoot_s010c19a0(src[9]);
        *(hkUint32*)(s + 0x3c) = *(hkUint32*)(src[9] + 4);
        *(hkUint32*)(s + 4) = src[7];
    }
}

struct hkCdPoint_s010c19a0 { hkUint32 m[12]; };
class hkAllCdPointCollector_s010c19a0
{ public:
    virtual void addCdPoint(const hkCdPoint_s010c19a0& p);
    char pad[0x10 - 4];
    hkArray_s010c19a0<hkCdPoint_s010c19a0> m_points;                   // +0x10
    void sortPoints();
};

// @ 0x010c2310  hkAllCdPointCollector::addCdPoint
void hkAllCdPointCollector_s010c19a0::addCdPoint(const hkCdPoint_s010c19a0& p)
{
    hkCdPoint_s010c19a0& out = m_points.expandOne();
    out.m[0] = p.m[0]; out.m[1] = p.m[1]; out.m[2] = p.m[2]; out.m[3] = p.m[3];
    out.m[4] = p.m[4]; out.m[5] = p.m[5]; out.m[6] = p.m[6]; out.m[7] = p.m[7];
    out.m[8] = hkCdBodyRoot_s010c19a0(p.m[8]);
    out.m[9] = *(hkUint32*)(p.m[8] + 4);
    out.m[10] = hkCdBodyRoot_s010c19a0(p.m[9]);
    out.m[11] = *(hkUint32*)(p.m[9] + 4);
}
// ---- items of slice s010c19a0 end

// ---- items for sortPoints (moved from s010c19a0) ----
struct hkCdPoint_s010c2570 { unsigned int m[12]; };
struct hkRootCdPoint_s010c2570 { unsigned int m[12]; };
struct hkAlgorithm_s010c2570
{
    struct lessRootCdPoint
    {
        char pad;
        bool operator()(const hkRootCdPoint_s010c2570& a, const hkRootCdPoint_s010c2570& b) const
        { return *(const float*)((const char*)&a + 0x1c) < *(const float*)((const char*)&b + 0x1c); }
    };
    template <typename T, typename L>
    static void quickSortRecursive(T* base, int lo, int hi, L less);
};
template <typename T, typename L>
void hkAlgorithm_s010c2570::quickSortRecursive(T* base, int lo, int hi, L less)
{
    while (lo < hi)
    {
        const float pivot = *(const float*)((const char*)&base[(lo + hi) >> 1] + 0x1c);
        int i = lo, j = hi;
        do
        {
            while (*(const float*)((const char*)&base[i] + 0x1c) < pivot) ++i;
            while (pivot < *(const float*)((const char*)&base[j] + 0x1c)) --j;
            if (j < i) break;
            if (i != j)
            {
                T tmp = base[i];
                base[i] = base[j];
                base[j] = tmp;
            }
            ++i; --j;
        } while (i <= j);
        if (lo < j) quickSortRecursive(base, lo, j, less);
        lo = i;
    }
}
template void hkAlgorithm_s010c2570::quickSortRecursive<hkRootCdPoint_s010c2570, hkAlgorithm_s010c2570::lessRootCdPoint>(
    hkRootCdPoint_s010c2570*, int, int, hkAlgorithm_s010c2570::lessRootCdPoint);
class hkAllCdPointCollector_s010c2570
{
public:
    virtual void addCdPoint(const hkCdPoint_s010c2570& p);
    char pad[0x10 - 4];
    hkArray<hkCdPoint_s010c2570> m_points;   // +0x10
    void sortPoints();
};

// @ 0x010c2570
void hkAllCdPointCollector_s010c2570::sortPoints()
{
    hkAlgorithm_s010c2570::lessRootCdPoint less = hkAlgorithm_s010c2570::lessRootCdPoint();
    if (m_points.m_size > 1)
    {
        hkAlgorithm_s010c2570::quickSortRecursive<hkRootCdPoint_s010c2570, hkAlgorithm_s010c2570::lessRootCdPoint>(
            (hkRootCdPoint_s010c2570*)m_points.m_data, 0, m_points.m_size - 1, less);
    }
}

// @ 0x010c25a0
void FUN_010c25a0(void* mgr_)
{
    hkCollisionDispatcherOps* mgr = (hkCollisionDispatcherOps*)mgr_;
    hkCollisionDispatcherOps::registerAlternateShapeTypes(mgr);
    hkCollisionDispatcherOps::reg010e7ce0(mgr);
    hkCollisionDispatcherOps::reg010e6a70(mgr);
    ((hkCollisionDispatcherOps_s010c_cbc0*)mgr)->setFlag(0);
    hkCollisionDispatcherOps::reg010e5540(mgr);
    hkCollisionDispatcherOps::reg010e1c70(mgr);
    hkCollisionDispatcherOps::reg010ceee0(mgr);
    hkCollisionDispatcherOps::reg010e1720(mgr);
    ((hkCollisionDispatcherOps_s010c_cbc0*)mgr)->setFlag(1);
    ((hkCollisionDispatcherOps_s010c_cbc0*)mgr)->setFlag(0);
    hkCollisionDispatcherOps::reg010e1510(mgr);
    ((hkCollisionDispatcherOps_s010c_cbc0*)mgr)->setFlag(1);
    hkCollisionDispatcherOps::reg010e0500(mgr);
    hkCollisionDispatcherOps::reg010df500(mgr);
    ((hkCollisionDispatcherOps_s010c_cbc0*)mgr)->setFlag(0);
    hkCollisionDispatcherOps::reg010df2c0(mgr);
    ((hkCollisionDispatcherOps_s010c_cbc0*)mgr)->setFlag(1);
    hkCollisionDispatcherOps::reg010de080(mgr);
    hkCollisionDispatcherOps::reg010cef70(mgr);
    hkCollisionDispatcherOps::reg010dcfc0(mgr);
    hkCollisionDispatcherOps::reg010d9f10(mgr);
    FUN_01100cf0((hkCollisionDispatcher_s010cca60*)mgr, 1, 1);
    hkCollisionDispatcherOps::reg010ff6d0(mgr);
    hkCollisionDispatcherOps::registerAgent(mgr);
    hkCollisionDispatcherOps::reg010fdec0(mgr);
    hkCollisionDispatcherOps::reg010d92a0(mgr);
    hkCollisionDispatcherOps::reg010d8940(mgr);
    hkCollisionDispatcherOps::reg010d75f0(mgr);
    FUN_01100cf0((hkCollisionDispatcher_s010cca60*)mgr, 6, 4);
    FUN_01100cf0((hkCollisionDispatcher_s010cca60*)mgr, 4, 6);
    hkCollisionDispatcherOps::reg010d64a0(mgr);
    hkCollisionDispatcherOps::reg010d5320(mgr);
    hkCollisionDispatcherOps::reg010d41f0(mgr);
    hkCollisionDispatcherOps::reg010fda70(mgr);
    hkCollisionDispatcherOps::reg010d2730(mgr);
    hkCollisionDispatcherOps::reg010cff70(mgr);
    hkCollisionDispatcherOps::reg010cf000(mgr);
}

// ---- items for the hkSphereShape ctor (moved from s010c2890) ----
struct hkShape_s010c3770
{
    unsigned short m_memSizeAndFlags;  // +4
    unsigned short m_referenceCount;   // +6
    void* m_userData;                  // +8
    float m_radius;                    // +0xc

    hkShape_s010c3770(float radius) : m_referenceCount(1), m_userData(0), m_radius(radius) {}

    virtual float getMaximumProjection(const hkVector4_s010c_2890& dir) const;   // 0x010c3510
    void setTypeInfo(void* target);                                             // 0x010c3730
};
struct hkSphereShape_s010c3770 : public hkShape_s010c3770
{
    hkSphereShape_s010c3770(float radius);

    virtual void getSupportingVertex(const hkVector4_s010c_2890& dir, hkVector4_s010c_2890& vertex) const;   // 0x010c3790
    virtual void convertVertexIdsToVertices(const unsigned short* ids, int numIds, hkVector4_s010c_2890* vertices) const;  // 0x010c37b0
    virtual void getFirstVertex(hkVector4_s010c_2890& v) const;                                               // 0x010c37e0
    virtual void getAabb() const;                                                                             // 0x010c3800
    virtual void castRay() const;                                                                             // 0x010c3880
};

// @ 0x010c3770
// hkSphereShape constructor: one reference, no user data, the given radius.
hkSphereShape_s010c3770::hkSphereShape_s010c3770(float radius) : hkShape_s010c3770(radius)
{
}

static __forceinline void setInterpolate4_s010c3880(hkVector4_s010c_3860& self, const hkVector4_s010c_3860& a, const hkVector4_s010c_3860& b, float t)
{
    const float s = 1.0f - t;
    self.x = s * a.x + t * b.x;
    self.y = s * a.y + t * b.y;
    self.z = s * a.z + t * b.z;
    self.w = s * a.w + t * b.w;
}

// @ 0x010c3880
// Solves |from + t * dir| = radius for the smaller t. A start far away (more than ten radii) is first moved to the
// point of the ray closest to the centre, so that the discriminant keeps its precision.
hkBool_s010c_3860 hkSphereShape_s010c_3860::castRay(const hkShapeRayCastInput_s010c_3860& input, hkShapeRayCastOutput_s010c_3860& output) const
{
    hkTimerCommand_s010c_3860(hkTtrcSphere);

    const float radius2 = m_radius * m_radius;
    hkVector4_s010c_3860 dir;
    hkFpu::setSub4(dir, input.m_to, input.m_from);
    float projected = hkFpu::dot3(dir, input.m_from);
    float offset;                  // how far the start was moved, times length2
    hkVector4_s010c_3860 start;
    do
    {
        if (projected >= 0.0f) break;   // moving away from the sphere

        const float length2 = hkFpu::dot3(dir, dir);
        if (projected * projected > length2 * radius2 * 100.0f)
        {
            if (length2 < radius2) break;
            offset = -projected;
            const float t = offset / length2;
            setInterpolate4_s010c3880(start, input.m_from, input.m_to, t);
            projected = 0.0f;
        }
        else
        {
            offset = 0.0f;
            hkFpu::copy4(start, input.m_from);
        }

        const float discriminant = projected * projected - (hkFpu::dot3(start, start) - radius2) * length2;
        if (discriminant <= 0.0f) break;

        float distance = -projected - (float)sqrt(discriminant);
        distance += offset;
        if (length2 * output.m_hitFraction <= distance) break;
        if (distance < 0.0f) break;

        const float hitFraction = distance / length2;
        output.m_hitFraction = hitFraction;
        setInterpolate4_s010c3880(output.m_normal, input.m_from, input.m_to, hitFraction);
        const float inverseRadius = 1.0f / m_radius;
        output.m_shapeKey = 0xffffffff;
        hkFpu::mul4(output.m_normal, inverseRadius);
        hkTimerCommand_s010c_3860(hkMonitorTimerEndTag);
        return true;
    } while (0);

    hkTimerCommand_s010c_3860(hkMonitorTimerEndTag);
    return false;
}
extern const char hkTtrcMultiSphere[] = "TtrcMultiSpher";          // 0x014a3ed8

// A group of up to eight spheres in one shape; w is a sphere's radius.
struct hkMultiSphereShape_s010c_3860
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual hkBool_s010c_3860 castRay(const hkShapeRayCastInput_s010c_3860& input, hkShapeRayCastOutput_s010c_3860& output) const;
    uint32_t m_flags;                        // +0x04
    uint32_t m_userData;                     // +0x08
};
struct hkMultiSphereShapeData_s010c_3860 : hkMultiSphereShape_s010c_3860
{
    virtual hkBool_s010c_3860 castRay(const hkShapeRayCastInput_s010c_3860& input, hkShapeRayCastOutput_s010c_3860& output) const;
    void getAabb(const HkTransform& t, float tolerance, hkAabb_s010c_3860& aabb) const;
    int m_numSpheres;                        // +0x0c
    hkVector4_s010c_3860 m_spheres[1];       // +0x10
};

static __forceinline void subtract4_s010c76a0(hkVector4_s010c_3860& self, const hkVector4_s010c_3860& a)
{
    self.x -= a.x;
    self.y -= a.y;
    self.z -= a.z;
    self.w -= a.w;
}
static __forceinline float& component_s010c76a0(hkVector4_s010c_3860& v, int i) { return (&v.x)[i]; }
static __forceinline void mul4_s010c76a0(hkVector4_s010c_3860& self, float s)
{
    component_s010c76a0(self, 0) *= s;
    component_s010c76a0(self, 1) *= s;
    component_s010c76a0(self, 2) *= s;
    component_s010c76a0(self, 3) *= s;
}

// The closest hit of the ray on any of the spheres: |from + t * dir| = radius for each, around its own centre.
// @ 0x010c76a0
hkBool_s010c_3860 hkMultiSphereShapeData_s010c_3860::castRay(const hkShapeRayCastInput_s010c_3860& input, hkShapeRayCastOutput_s010c_3860& output) const
{
    hkTimerCommand_s010c_3860(hkTtrcMultiSphere);

    hkBool_s010c_3860 hit = false;
    for (int i = 0; i < m_numSpheres; ++i)
    {
        hkVector4_s010c_3860 from;
        hkVector4_s010c_3860 to = input.m_to;
        subtract4_s010c76a0(to, m_spheres[i]);
        from = input.m_from;
        subtract4_s010c76a0(from, m_spheres[i]);
        hkVector4_s010c_3860 dir;
        hkFpu::setSub4(dir, to, from);

        float projected = 2.0f * hkFpu::dot3(from, dir);
        if (projected >= 0.0f) continue;     // moving away from the sphere
        const float length2 = hkFpu::dot3(dir, dir);
        const float outside = hkFpu::dot3(from, from) - m_spheres[i].w * m_spheres[i].w;
        const float discriminant = projected * projected - outside * length2 * 4.0f;
        if (discriminant <= 0.0f) continue;
        float distance = (-projected - (float)sqrt(discriminant)) / 2.0f;
        if (distance >= length2) continue;
        if (distance < 0.0f) continue;

        const float hitFraction = distance / length2;
        if (hitFraction < output.m_hitFraction)
        {
            output.m_hitFraction = hitFraction;
            hit = true;
            setInterpolate4_s010c3880(output.m_normal, from, to, hitFraction);
            const float inverseRadius = 1.0f / m_spheres[i].w;
            output.m_shapeKey = i;
            mul4_s010c76a0(output.m_normal, inverseRadius);
        }
    }

    hkTimerCommand_s010c_3860(hkMonitorTimerEndTag);
    return hit;
}
// ---- the boxes around a group of spheres and around a group of rays
static __forceinline const float& component_s010c76a0(const hkVector4_s010c_3860& v, int i) { return (&v.x)[i]; }
static __forceinline void setAll_s010c7100(hkVector4_s010c_3860& self, float s) { self.x = s; self.y = s; self.z = s; self.w = s; }
static __forceinline void setMin4_s010c7100(hkVector4_s010c_3860& self, const hkVector4_s010c_3860& a)
{
    if (!(self.x < a.x)) self.x = a.x;
    if (!(self.y < a.y)) self.y = a.y;
    if (!(self.z < a.z)) self.z = a.z;
    if (!(self.w < a.w)) self.w = a.w;
}
static __forceinline void setMax4_s010c7100(hkVector4_s010c_3860& self, const hkVector4_s010c_3860& a)
{
    if (!(self.x > a.x)) self.x = a.x;
    if (!(self.y > a.y)) self.y = a.y;
    if (!(self.z > a.z)) self.z = a.z;
    if (!(self.w > a.w)) self.w = a.w;
}
static __forceinline void copy3_s010c7100(hkVector4_s010c_3860& self, const hkVector4_s010c_3860& a)
{
    component_s010c76a0(self, 0) = component_s010c76a0(a, 0);
    component_s010c76a0(self, 1) = component_s010c76a0(a, 1);
    component_s010c76a0(self, 2) = component_s010c76a0(a, 2);
}
// Moves count points by a transform; the transform is copied first, so in and out may not alias it.
static __forceinline void transformPoints_s010c7100(const HkTransform& transform, const hkVector4_s010c_3860* in, int count, hkVector4_s010c_3860* out)
{
    HkTransform t;
    copy3_s010c7100(t.m_col0, transform.m_col0);
    copy3_s010c7100(t.m_col1, transform.m_col1);
    copy3_s010c7100(t.m_col2, transform.m_col2);
    copy3_s010c7100(t.m_translation, transform.m_translation);
    for (int i = 0; i < count; i++)
    {
        const hkVector4_s010c_3860& s = in[i];
        hkVector4_s010c_3860& d = out[i];
        float x = s.x;
        float y = s.y;
        float z = s.z;
        component_s010c76a0(d, 0) = t.m_col0.x * x + t.m_col1.x * y + t.m_col2.x * z + t.m_translation.x;
        component_s010c76a0(d, 1) = t.m_col0.y * x + t.m_col1.y * y + t.m_col2.y * z + t.m_translation.y;
        component_s010c76a0(d, 2) = t.m_col0.z * x + t.m_col1.z * y + t.m_col2.z * z + t.m_translation.z;
        component_s010c76a0(d, 3) = 0.0f;
    }
}
#define HK_REAL_MAX_s010c7100 3.402820018375656e+38f

// @ 0x010c7100
void hkMultiSphereShapeData_s010c_3860::getAabb(const HkTransform& t, float tolerance, hkAabb_s010c_3860& aabb) const
{
    hkVector4_s010c_3860 centres[8];
    transformPoints_s010c7100(t, m_spheres, m_numSpheres, centres);

    hkVector4_s010c_3860 lowest, highest;
    setAll_s010c7100(lowest, HK_REAL_MAX_s010c7100);
    setAll_s010c7100(highest, -HK_REAL_MAX_s010c7100);
    for (int i = 0; i < m_numSpheres; i++)
    {
        const float radius = m_spheres[i].w;
        const hkVector4_s010c_3860& centre = centres[i];
        hkVector4_s010c_3860 low;
        low.x = centre.x - radius;
        low.y = centre.y - radius;
        low.z = centre.z - radius;
        low.w = centre.w - radius;
        hkVector4_s010c_3860 high;
        high.x = centre.x + radius;
        high.y = centre.y + radius;
        high.z = centre.z + radius;
        high.w = centre.w + radius;
        setMin4_s010c7100(lowest, low);
        setMax4_s010c7100(highest, high);
    }

    hkVector4_s010c_3860 margin;
    setAll_s010c7100(margin, tolerance);
    aabb.m_min.x = lowest.x - margin.x;
    aabb.m_min.y = lowest.y - margin.y;
    aabb.m_min.z = lowest.z - margin.z;
    aabb.m_min.w = lowest.w - margin.w;
    aabb.m_max.x = highest.x + margin.x;
    aabb.m_max.y = highest.y + margin.y;
    aabb.m_max.z = highest.z + margin.z;
    aabb.m_max.w = highest.w + margin.w;
}
namespace mig_s010fc700 { struct hkAgentNnTrack_s010fc700; }
namespace mig_s010fc700 { class hkStatisticsCollector; }
namespace mig_s010fc700 { void hkAgentNnMachine_CalcStatistics(mig_s010fc700::hkAgentNnTrack_s010fc700 const *, mig_s010fc700::hkStatisticsCollector *); }

class hkGroupFilter_010c3df0
{
public:
    __declspec(noinline) hkBool_s010c_3860 isCollisionEnabled(uint32_t infoA, uint32_t infoB) const;   // 0x010c3b80

    unsigned char m_pad00[0x1c];
    uint32_t m_groupBits[32];                                 // +0x1c
};

struct il2c_vc0_s010c3bf0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int);
};
struct Filter_s010c3bf0 {};
// @ 0x010c3bf0
hkBool_s010c_3860* hkGroupFilter::testAgainstBody(hkBool_s010c_3860* out, hkCdBody_s010c_3860* body, void* collection, uint32_t key)
{
    int t1007 = (int)((il2c_vc0_s010c3bf0*)collection)->s11((int)key);
    union { hkBool_s010c_3860 (hkGroupFilter_010c3df0::*f)(uint32_t, uint32_t) const; void (Filter_s010c3bf0::*m)(void*, int, int); } u = { &hkGroupFilter_010c3df0::isCollisionEnabled };
    (((Filter_s010c3bf0*)((int)this + (-16)))->*u.m)(out, *(int*)((char*)body + 32), t1007);
    return (hkBool_s010c_3860*)out;
}

// the parts of the Havok shape, body and filter classes this function reads
class hkShapeSlots_010c3df0
{
public:
    virtual void v00();
    virtual void v04();
    virtual int getType() const;                              // +0x08
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual uint32_t getCollisionFilterInfo(uint32_t key) const;   // +0x2c
    uint32_t m_pad04[2];
    const hkShapeSlots_010c3df0* m_child;                     // +0x0c (a shape that wraps another)
};
struct hkCdBodyView_010c3df0
{
    const hkShapeSlots_010c3df0* m_shape;                     // +0x00
    uint32_t m_shapeKey;                                      // +0x04
    const void* m_motion;                                     // +0x08
    const hkCdBodyView_010c3df0* m_parent;                    // +0x0c
    uint32_t m_pad10[3];
    uint32_t m_filterInfo;                                    // +0x1c (root bodies only)
};

// @ 0x010c3b80
hkBool_s010c_3860 hkGroupFilter_010c3df0::isCollisionEnabled(uint32_t infoA, uint32_t infoB) const
{
    if ((((infoA ^ infoB) & 0xffff0000u) != 0) || ((infoA & 0xffff0000u) == 0))
    {
        uint32_t bit = 1u << (infoB & 0x1f);
        uint32_t word = m_groupBits[infoA & 0x1f];
        return hkBool_s010c_3860((word & bit) != 0);
    }
    if ((((infoB >> 5) ^ infoA) & 0x3e0u) == 0)
        return hkBool_s010c_3860(false);
    if ((((infoA >> 5) ^ infoB) & 0x3e0u) == 0)
        return hkBool_s010c_3860(false);
    return hkBool_s010c_3860(true);
}
static __forceinline uint32_t hkRootFilterInfo_010c3df0(const hkCdBodyView_010c3df0* body)
{
    while (body->m_parent)
        body = body->m_parent;
    return body->m_filterInfo;
}
static __forceinline hkBool_s010c_3860 hkHasType_010c3df0(uint32_t bits, int type)
{
    return ((bits >> type) & 1) != 0;
}

static __forceinline uint32_t hkChildInfo_010c3df0(uint32_t key, const hkShapeSlots_010c3df0* shape)
{
    return shape->getCollisionFilterInfo(key);
}
static __forceinline uint32_t hkBodyFilterInfo_010c3df0(const hkCollisionInput_s010c_3860& input, const hkCdBodyView_010c3df0& body)
{
    if (body.m_shapeKey == 0xffffffff)
        return hkRootFilterInfo_010c3df0(&body);
    const hkCdBodyView_010c3df0* parent = body.m_parent;
    do
    {
        const uint32_t types = *(const uint32_t*)((const char*)*(const void* const*)&input + 0x10c + parent->m_shape->getType() * 4);
        if (hkHasType_010c3df0(types, 2))
            return hkChildInfo_010c3df0(body.m_shapeKey, parent->m_shape);
        if (hkHasType_010c3df0(types, 3))
            return hkChildInfo_010c3df0(body.m_shapeKey, parent->m_shape->m_child);
        if (hkHasType_010c3df0(types, 0xb))
            return hkRootFilterInfo_010c3df0(&body);
        parent = parent->m_parent;
    } while (parent);
    return 0;
}

// @ 0x010c3df0
hkBool_s010c_3860 hkGroupFilter::isCollisionEnabled(const hkCollisionInput_s010c_3860& input, const hkCdBody_s010c_3860& bodyA, const hkCdBody_s010c_3860& bodyB, const hkShapeCollection& collection, uint32_t filterInfo) const
{
    const uint32_t infoB = ((const hkShapeSlots_010c3df0*)&collection)->getCollisionFilterInfo(filterInfo);
    const uint32_t infoA = hkBodyFilterInfo_010c3df0(input, (const hkCdBodyView_010c3df0&)bodyA);
    return ((const hkGroupFilter_010c3df0*)((const char*)this - 0xc))->isCollisionEnabled(infoA, infoB);
}

// hkMemory: the engine allocator; slot +0x14 frees a block (size, then alignment kind).
class hkMemory_s010c_44d0 {
public:
    virtual void v00();                                                    // +0x00
    virtual void v04();                                                    // +0x04
    virtual void v08();                                                    // +0x08
    virtual void v0c();                                                    // +0x0c
    virtual void v10();                                                    // +0x10
    virtual void deallocate(void* p, unsigned size, int align);            // +0x14
};

// @ 0x010c3ef0
hkGroupFilter* hkGroupFilter::destroy(char flags)
{
    *(void**)((char*)this + 0x00) = hkGroupFilter_vtbl0;
    *(void**)((char*)this + 0x08) = hkGroupFilter_vtbl1;
    *(void**)((char*)this + 0x0c) = hkGroupFilter_vtbl2;
    *(void**)((char*)this + 0x10) = hkGroupFilter_vtbl3;
    *(void**)((char*)this + 0x14) = hkGroupFilter_vtbl4;
    ((hkCollisionFilterBase*)this)->dtor();
    if (flags & 1)
    {
        hkMemory_s010c_44d0* mem = (hkMemory_s010c_44d0*)hkMemory::s_instance;
        mem->deallocate(this, *(unsigned short*)((char*)this + 4), 0x24);
    }
    return this;
}

struct hkPackedVertex_010c4000
{
    float x, y, z, w;
};

// @ 0x010c4000
void hkVertexBlock::expandIndices(const uint16_t* idx, unsigned count, hkPackedVertex_010c4000* out)   // thiscall: ecx = vertex block, 3 stack args
{
    for (int i = (int)count - 1; i >= 0; --i)
    {
        const hkPackedVertex_010c4000& v = *(const hkPackedVertex_010c4000*)(m_data + *idx);
        out->x = v.x;
        out->y = v.y;
        out->z = v.z;
        out->w = v.w;
        *(unsigned int*)&out->w = *idx | 0x3f000000;
        ++idx;
        ++out;
    }
}

static __forceinline void setMin4_s010c3860(hkVector4_s010c_3860& out, const hkVector4_s010c_3860& a, const hkVector4_s010c_3860& b)
{
    out.x = a.x < b.x ? a.x : b.x; out.y = a.y < b.y ? a.y : b.y; out.z = a.z < b.z ? a.z : b.z; out.w = a.w < b.w ? a.w : b.w;
}
static __forceinline void setMax4_s010c3860(hkVector4_s010c_3860& out, const hkVector4_s010c_3860& a, const hkVector4_s010c_3860& b)
{
    out.x = a.x > b.x ? a.x : b.x; out.y = a.y > b.y ? a.y : b.y; out.z = a.z > b.z ? a.z : b.z; out.w = a.w > b.w ? a.w : b.w;
}

// @ 0x010c4140
void hkTriangleShape::getAabb(const hkTransform_s010c_3860& t, float tolerance, hkAabb_s010c_3860& aabb) const
{
    const float radius = tolerance + m_radius;
    hkVector4_s010c_3860 a, b, c;
    hkVector4__setTransformedPos(&a, &t, &m_vertexA);
    hkVector4__setTransformedPos(&b, &t, &m_vertexB);
    hkVector4__setTransformedPos(&c, &t, &m_vertexC);

    setMin4_s010c3860(aabb.m_min, a, b);
    setMax4_s010c3860(aabb.m_max, a, b);
    setMin4_s010c3860(aabb.m_min, aabb.m_min, c);
    setMax4_s010c3860(aabb.m_max, aabb.m_max, c);

    aabb.m_min.x -= radius; aabb.m_min.y -= radius; aabb.m_min.z -= radius; aabb.m_min.w -= radius;
    aabb.m_max.x += radius; aabb.m_max.y += radius; aabb.m_max.z += radius; aabb.m_max.w += radius;
}

static __forceinline void hkDots(hkVector4_s010c_3860& dots, const hkVector4_s010c_3860& d, const hkVector4_s010c_3860& a, const hkVector4_s010c_3860& b, const hkVector4_s010c_3860& c)
{
    const float x = d.x, y = d.y, z = d.z;
    dots.x = x * a.x + (y * a.y + z * a.z);
    dots.y = x * b.x + (y * b.y + z * b.z);
    dots.z = x * c.x + (y * c.y + z * c.z);
}

// @ 0x010c4400
void hkTriangleShape::getSupportingVertex(const hkVector4_s010c_3860& dir, void* v) const
{
    __declspec(align(16)) hkVector4_s010c_3860 dots;
    hkDots(dots, dir, m_vertexA, m_vertexB, m_vertexC);
    unsigned int sel;
    float best;
    if (dots.z > dots.y) {
        sel  = 0x20;
        best = dots.z;
    } else {
        sel  = 0x10;
        best = dots.y;
    }
    if (dots.x > best)
        sel = 0;

    const hkVector4_s010c_3860* src = (const hkVector4_s010c_3860*)((const char*)this + sel + 0x10);
    float* out = (float*)v;
    out[0] = src->x;
    out[1] = src->y;
    out[2] = src->z;
    out[3] = src->w;
    *(unsigned int*)(out + 3) = sel | 0x3f000000;
}

// normal = a x b, the products named so that cl keeps the three components on the x87 stack
static __forceinline void hkCross_s010c44d0(hkVector4_s010c_44d0& out, const hkVector4_s010c_44d0& a, const hkVector4_s010c_44d0& b)
{
    const float x = a.y * b.z - a.z * b.y, y = a.z * b.x - a.x * b.z, z = a.x * b.y - a.y * b.x;
    out.x = x;
    out.y = y;
    out.z = z;
    out.w = a.w * b.w - b.w * a.w;
}

// The two dot products differ only in the order in which cl adds the components.
static __forceinline float hkDotXZY_s010c44d0(const hkVector4_s010c_44d0& a, const hkVector4_s010c_44d0& b)
{
    float dot = a.x * b.x;
    dot += a.z * b.z;
    dot += a.y * b.y;
    return dot;
}

static __forceinline float hkDotZYX_s010c44d0(const hkVector4_s010c_44d0& a, const hkVector4_s010c_44d0& b)
{
    float dot = a.z * b.z;
    dot += a.y * b.y;
    dot += a.x * b.x;
    return dot;
}

static __forceinline void hkInterpolate4_s010c44d0(hkVector4_s010c_44d0& out, const hkVector4_s010c_44d0& a, const hkVector4_s010c_44d0& b, float t)
{
    const float s = 1.0f - t;
    out.x = s * a.x + t * b.x;
    out.y = s * a.y + t * b.y;
    out.z = s * a.z + t * b.z;
    out.w = s * a.w + t * b.w;
}

static __forceinline float hkInverseLength_s010c44d0(float lengthSquared)
{
    return lengthSquared != 0.0f ? 1.0f / (float)sqrt(lengthSquared) : 0.0f;
}

// (a x b) . normal: positive when the origin is on the inner side of the edge a, b
static __forceinline float hkEdgeSide_s010c44d0(const hkVector4_s010c_44d0& a, const hkVector4_s010c_44d0& b, const hkVector4_s010c_44d0& normal)
{
    hkVector4_s010c_44d0 cross;
    hkCross_s010c44d0(cross, a, b);
    return hkDotXZY_s010c44d0(cross, normal);
}

// @ 0x010c44d0
// Intersects the ray with the triangle's plane, then tests the point against the three edges.
hkBool_s010c_44d0 hkTriangleShape_s010c_44d0::castRay(const hkShapeRayCastInput_s010c_44d0& input, hkShapeRayCastOutput_s010c_44d0& output) const
{
    hkTimerCommand_s010c_44d0(hkTtrcTriangle);

    hkVector4_s010c_44d0 normal;
    {
        hkVector4_s010c_44d0 edgeAB, edgeAC;
        hkFpu::setSub4(edgeAB, m_vertexB, m_vertexA);
        hkFpu::setSub4(edgeAC, m_vertexC, m_vertexA);
        hkCross_s010c44d0(normal, edgeAB, edgeAC);
    }
    const float planeDistance = hkDotZYX_s010c44d0(normal, m_vertexA);
    const float fromDistance = hkDotXZY_s010c44d0(normal, input.m_from) - planeDistance;
    const float toDistance = hkDotZYX_s010c44d0(normal, input.m_to) - planeDistance;
    if (fromDistance * toDistance >= 0.0f)
    {
        if (fromDistance != 0.0f || toDistance == 0.0f)
        {
            hkTimerCommandEarly_s010c_44d0(g_hkTimerEndTag1);   // both ends on one side
            return false;
        }
    }

    const float hitFraction = fromDistance / (fromDistance - toDistance);
    if (hitFraction < output.m_hitFraction)
    {
        const float tolerance = hkDotXZY_s010c44d0(normal, normal) * -0.0001f;
        hkVector4_s010c_44d0 hit;
        hkInterpolate4_s010c44d0(hit, input.m_from, input.m_to, hitFraction);
        hkVector4_s010c_44d0 a, b, c;   // the vertices relative to the hit
        hkFpu::setSub4(a, m_vertexA, hit);
        hkFpu::setSub4(b, m_vertexB, hit);
        if (hkEdgeSide_s010c44d0(a, b, normal) >= tolerance)
        {
            hkFpu::setSub4(c, m_vertexC, hit);
            if (hkEdgeSide_s010c44d0(b, c, normal) >= tolerance && hkEdgeSide_s010c44d0(c, a, normal) >= tolerance)
            {
                output.m_hitFraction = hitFraction;
                if (fromDistance > 0.0f)
                {
                    hkFpu::copy4(output.m_normal, normal);
                }
                else
                {
                    output.m_normal.x = -normal.x;
                    output.m_normal.y = -normal.y;
                    output.m_normal.z = -normal.z;
                    output.m_normal.w = -normal.w;
                }
                const float inverseLength = hkInverseLength_s010c44d0(hkFpu::lengthSquared3(output.m_normal));
                output.m_shapeKey = 0xffffffff;
                hkFpu::mul4(output.m_normal, inverseLength);
                hkTimerCommand_s010c_44d0(g_hkTimerEndTag1);
                return true;
            }
        }
    }
    hkTimerCommand_s010c_44d0(g_hkTimerEndTag1);
    return false;
}

// hkShapeCollection::hkShapeCollection @0x010e7fd0 (__thiscall): the base ctor the original calls first
struct hkShapeCollectionCtor_s010c_44d0 { void ctor(); };

// @ 0x010c4a20
void hkTriangleShapeCtor(hkTriangleShape_s010c_44d0* self)
{
    // 0x010e7fd0 is the base ctor; the retail sequence is:
    // if (this) { baseCtor(this); this->vtbl = &hkTriangleShape::vtbl; }
    if (self != 0) {
        ((hkShapeCollectionCtor_s010c_44d0*)self)->ctor();
        *(void**)self = (void*)g_14a3c54;   // hkTriangleShape vtable (relocated in the original image)
    }
}

// The vertex (x, height, z) of the height field in shape space.
static __forceinline void SetScaledVertex_s010c44d0(hkVector4_s010c_44d0& vertex, float x, float height, float z, const hkVector4_s010c_44d0& scale)
{
    vertex.x = x; vertex.y = height; vertex.z = z; vertex.w = 0.0f;
    vertex.x *= scale.x; vertex.y *= scale.y; vertex.z *= scale.z; vertex.w *= scale.w;
}
static __forceinline void SetVertices_s010c44d0(hkTriangleShape_s010c_44d0* triangle, const hkVector4_s010c_44d0& a, const hkVector4_s010c_44d0& b, const hkVector4_s010c_44d0& c)
{
    hkFpu::copy4(triangle->m_vertexA, a);
    hkFpu::copy4(triangle->m_vertexB, b);
    hkFpu::copy4(triangle->m_vertexC, c);
}
// The triangle shape is built in the caller's buffer.
struct hkTriangleShapeInit_s010c44d0
{
    const void* m_vftable;
    uint16_t m_memSizeAndFlags;
    uint16_t m_referenceCount;
    uint32_t m_userData;
    float m_radius;
    __forceinline explicit hkTriangleShapeInit_s010c44d0(float radius)
    {
        m_referenceCount = 1;
        m_userData = 0;
        m_radius = radius;
        m_vftable = g_14a3bfc;
    }
};

// @ 0x010c4a40
const hkShape_s010c_44d0* hkTriSampledHeightFieldCollection::getChildShape(uint32_t key, char (&buf)[512]) const
{
    const int x = (key >> 1) & 0x7fff;
    const int z = key >> 16;
    hkTriangleShape_s010c_44d0* triangle = (hkTriangleShape_s010c_44d0*)new (buf) hkTriangleShapeInit_s010c44d0(m_radius);

    const hkVector4_s010c_44d0& scale = m_heightfield->m_intToFloatScale;
    hkVector4_s010c_44d0 p00, p01, p10, p11;
    SetScaledVertex_s010c44d0(p00, (float)x, m_heightfield->getHeight(x, z), (float)z, scale);
    SetScaledVertex_s010c44d0(p01, (float)x, m_heightfield->getHeight(x, z + 1), (float)z + 1.0f, scale);
    SetScaledVertex_s010c44d0(p10, (float)x + 1.0f, m_heightfield->getHeight(x + 1, z), (float)z, scale);
    SetScaledVertex_s010c44d0(p11, (float)x + 1.0f, m_heightfield->getHeight(x + 1, z + 1), (float)z + 1.0f, scale);

    if (m_heightfield->getTriangleFlip())
    {
        if ((key & 1) == 0)
            SetVertices_s010c44d0(triangle, p00, p01, p11);
        else
            SetVertices_s010c44d0(triangle, p00, p11, p10);
    }
    else
    {
        if ((key & 1) == 0)
            SetVertices_s010c44d0(triangle, p00, p01, p10);
        else
            SetVertices_s010c44d0(triangle, p11, p10, p01);
    }
    return triangle;
}

// hkTriSampledHeightFieldBvTreeShape::castRay and castRayWithCollector: both hand on to the height field's own ray
// cast (vtable slots 5 and 6). castRay's result is written through the first argument, the second function
// passes its arguments on unread.
struct hkHeightFieldRays_s010c4d90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void castRay(int result, int in, int out);
    virtual void castRayWithCollector();
};
struct hkHeightFieldBvTreeView_s010c4d90 {
    char mPad[0xc];
    char* m_shapeCollection;     // +0xc
    int castRay(int result, int in, int out);
    void castRayWithCollector();
};
// @ 0x010c4d90
int hkHeightFieldBvTreeView_s010c4d90::castRay(int result, int in, int out)
{
    hkHeightFieldRays_s010c4d90* heightfield = *(hkHeightFieldRays_s010c4d90**)(m_shapeCollection + 16);
    heightfield->castRay(result, in, out);
    return result;
}

// @ 0x010c4dc0
void hkHeightFieldBvTreeView_s010c4d90::castRayWithCollector()
{
    char* collection = m_shapeCollection;
    hkHeightFieldRays_s010c4d90* heightfield = *(hkHeightFieldRays_s010c4d90**)(collection + 16);
    heightfield->castRayWithCollector();
}

struct il2c_vc0_s010c4dd0 {
    virtual ~il2c_vc0_s010c4dd0();
};
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_014a3ca4[];
// @ 0x010c4dd0
hkTriSampledHeightFieldBvTreeShape::~hkTriSampledHeightFieldBvTreeShape()
{
    int t1005;
    int t1002 = (int)this;
    int t1003 = *(int*)((char*)t1002 + 12);
    *(int*)t1002 = (int)g_014a3ca4;
    if (*(unsigned short*)((char*)t1003 + 4) != 0) {
        *(unsigned short*)((char*)t1003 + 6) -= 1;
        if (*(unsigned short*)((char*)t1003 + 6) == 0) {
            delete (il2c_vc0_s010c4dd0*)t1003; t1005 = t1003;
        }
    }
    *(int*)t1002 = (int)g_013ef094;
}

// @ 0x010c4e20
void hkTriSampledHeightFieldBvTreeShape::querySphere(const hkSphere_s010c_44d0& s, hkArrayU32& hits) const
{
    const float r = s.m_center.w;      // the radius is the centre's fourth component
    const float nr = -s.m_center.w;
    hkAabb_s010c_44d0 box;
    box.m_max.x = r + s.m_center.x;
    box.m_max.y = r + s.m_center.y;
    box.m_max.z = r + s.m_center.z;
    box.m_max.w = r + s.m_center.w;
    box.m_min.x = nr + s.m_center.x;
    box.m_min.y = nr + s.m_center.y;
    box.m_min.z = nr + s.m_center.z;
    box.m_min.w = nr + s.m_center.w;
    queryAabb(box, hits);
}

// @ 0x010c4f50
void hkTriSampledHeightFieldBvTreeShape::queryAabb(const hkAabb_s010c_44d0& aabb, hkArrayU32& hits) const
{
    const hkTriSampledHeightFieldCollection* coll =
        (const hkTriSampledHeightFieldCollection*)m_shapeCollection;
    const hkSampledHeightFieldShape* hf = coll->m_heightfield;
    float r  = coll->m_radius;
    float nr = -r;

    uint32_t zMin = (uint32_t)(((nr + aabb.m_min.z) + hf->m_floatToIntOffsetFloorCorrected.z) *
                           hf->m_floatToIntScale.z + 196608.0f) >> 6 & 0xffff;
    uint32_t xMin = (uint32_t)(((nr + aabb.m_min.x) + hf->m_floatToIntOffsetFloorCorrected.x) *
                           hf->m_floatToIntScale.x + 196608.0f) >> 6 & 0xffff;
    uint32_t xMax = (uint32_t)((( r + aabb.m_max.x) + hf->m_floatToIntOffsetFloorCorrected.x) *
                           hf->m_floatToIntScale.x + 196608.0f) >> 6 & 0xffff;
    uint32_t zMax = (uint32_t)((( r + aabb.m_max.z) + hf->m_floatToIntOffsetFloorCorrected.z) *
                           hf->m_floatToIntScale.z + 196608.0f) >> 6 & 0xffff;

    uint32_t xLim = (uint32_t)(hf->m_xRes - 1);
    uint32_t zLim = (uint32_t)(hf->m_zRes - 1);
    if ((xMin < xLim || xMax < xLim) && (zMin < zLim || zMax < zLim)) {
        if (xLim <= xMin) xMin = 0;
        if (zLim <= zMin) zMin = 0;
        if (xLim <= xMax) xMax = (uint32_t)(hf->m_xRes - 2);
        if (zLim <= zMax) zMax = (uint32_t)(hf->m_zRes - 2);

        int size = hits.m_size;
        float y0 = nr + aabb.m_min.y;
        float y1 =  r + aabb.m_max.y;

        if (!m_wantAabbRejectionTest.m_bool) {
            for (uint32_t x = xMin; x <= xMax; ++x) {
                if (zMin <= zMax) {
                    uint32_t base  = (zMin * 0x8000 + x) * 2;
                    int    count = (int)(zMax - zMin) + 1;
                    do {
                        if (hits.m_size == (hits.m_capacityAndFlags & 0x3fffffff))
                            hkArrayUtil_s0107::_reserveMore(&hits, 4);
                        hits.m_data[hits.m_size] = base;
                        size = hits.m_size;
                        hits.m_size = size + 1;
                        if ((uint32_t)(size + 1) == (uint32_t)(hits.m_capacityAndFlags & 0x3fffffff))
                            hkArrayUtil_s0107::_reserveMore(&hits, 4);
                        hits.m_data[hits.m_size] = base | 1;
                        base += 0x10000;
                        count = count - 1;
                        hits.m_size = hits.m_size + 1;
                    } while (count != 0);
                }
            }
            return;
        }

        bool testLow = true, testHigh = true;
        for (uint32_t x = xMin; x <= xMax; ++x) {
            if (zMin <= zMax) {
                uint32_t e = (zMin * 0x8000 + x) * 2;
                for (uint32_t z = zMin; z <= zMax; ++z) {
                    if (hits.m_size == (hits.m_capacityAndFlags & 0x3fffffff))
                        hkArrayUtil_s0107::_reserveMore(&hits, 4);
                    hits.m_data[hits.m_size] = e;
                    int i = hits.m_size;
                    hits.m_size = i + 1;
                    if ((uint32_t)(i + 1) == (uint32_t)(hits.m_capacityAndFlags & 0x3fffffff))
                        hkArrayUtil_s0107::_reserveMore(&hits, 4);
                    hits.m_data[hits.m_size] = e | 1;
                    hits.m_size = hits.m_size + 1;
                    if (testLow || testHigh) {
                        float h  = hf->getHeight((int)x, (int)z);
                        float hs = h * hf->m_floatToIntScale.w;
                        if (y0 < hs) testLow = false;
                        if (hs < y1) testHigh = false;
                    }
                    e += 0x10000;
                }
            }
        }
        if (!testLow && !testHigh)
            return;

        for (uint32_t x = xMin; x <= xMax + 1; ++x) {
            float h  = hf->getHeight((int)x, (int)(zMax + 1));
            float hs = h * hf->m_floatToIntScale.w;
            if (y0 < hs) testLow = false;
            if (hs < y1) testHigh = false;
        }
        for (uint32_t z = zMin; z <= zMax + 1; ++z) {
            float h  = hf->getHeight((int)(xMax + 1), (int)z);
            float hs = h * hf->m_floatToIntScale.w;
            if (y0 < hs) testLow = false;
            if (hs < y1) testHigh = false;
        }
        if (testLow || testHigh) {
            if ((int)(hits.m_capacityAndFlags & 0x3fffffff) < size) {
                int want = (hits.m_capacityAndFlags & 0x3fffffff) * 2;
                if (want <= size) want = size;
                hkArrayUtil_s0107::_reserveExactly(&hits, want, 4);
            }
            hits.m_size = size;
        }
    }
}

class hkStatisticsCollector_s010c_44d0 {
public:
    virtual void v00();                                                    // +0x00
    virtual void addObject(const char* name, int id, const void* obj);     // +0x04
    virtual void v08();                                                    // +0x08
    virtual void addChild(const char* name, int id, const void* obj);      // +0x0c
    virtual void v10();                                                    // +0x10
    virtual void v14();                                                    // +0x14
    virtual void end();                                                    // +0x18
};

// @ 0x010c5470
// hkTriSampledHeightFieldBvTreeShape::calcStatistics(hkStatisticsCollector* c).  Reports the object,
// adds the shape collection (this->m_shapeCollection at +0x0c) and ends.
void hkTriSampledHeightFieldBvTreeShape::calcStatistics(hkStatisticsCollector_s010c_44d0* c) const
{
    c->addObject("TransformShp", 1, this);
    c->addChild("ChildShape", 1, m_shapeCollection);
    c->end();
}
#pragma pack(pop)

// the child shape's virtual table as far as getFirstVertex
struct hkConvexShapeSlots
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void convertVertexIdsToVertices(const void* ids, int num, hkVector4_s010c_aa30* out) const;   // +0x28
    virtual void getFirstVertex(hkVector4_s010c_aa30& out);   // +0x2c
};

// one column of a local copy of a transform; the class itself is aligned, as in retail
struct __declspec(align(16)) hkTransformColumn_s010caa30 : public hkVector4_s010c_aa30 {};

// The x, y and z of transform * v.
static __forceinline void hkTransformPoint_s010caa30(hkVector4_s010c_aa30& r, const hkTransformColumn_s010caa30* transform,
                                                     const hkVector4_s010c_aa30& v)
{
    const float vx = v(0), vy = v(1), vz = v(2);
    r(0) = transform[0](0) * vx + transform[1](0) * vy + transform[2](0) * vz + transform[3](0);
    r(1) = transform[0](1) * vx + transform[1](1) * vy + transform[2](1) * vz + transform[3](1);
    r(2) = transform[0](2) * vx + transform[1](2) * vy + transform[2](2) * vz + transform[3](2);
}

static __forceinline void hkTransformPoints_s010caa30(const hkVector4_s010c_aa30* columns, const hkVector4_s010c_aa30* in,
                                                      int num, hkVector4_s010c_aa30* out)
{
    hkTransformColumn_s010caa30 transform[4];
    hkFpu::copy4<hkVector4_s010c_aa30>(transform[0], columns[0]);
    hkFpu::copy4<hkVector4_s010c_aa30>(transform[1], columns[1]);
    hkFpu::copy4<hkVector4_s010c_aa30>(transform[2], columns[2]);
    hkFpu::copy4<hkVector4_s010c_aa30>(transform[3], columns[3]);
    for (int i = 0; i < num; i++)
    {
        hkVector4_s010c_aa30 r;
        hkTransformPoint_s010caa30(r, transform, in[i]);
        r(3) = in[i](3);
        hkFpu::copy4(out[i], r);
    }
}

// @ 0x010caa30
void hkConvexTransformShape::convertVertexIdsToVertices(const void* ids, int num, hkVector4_s010c_aa30* out)
{
    ((hkConvexShapeSlots*)m_childShape)->convertVertexIdsToVertices(ids, num, out);
    hkTransformPoints_s010caa30(m_transform.m_columns, out, num, out);
}

// @ 0x010cadb0
void hkConvexTransformShape::getFirstVertex(hkVector4_s010c_aa30& out)
{
    __declspec(align(16)) hkVector4_s010c_aa30 v;
    ((hkConvexShapeSlots*)m_childShape)->getFirstVertex(v);

    const float* m = m_transform.m_col;
    out.x = m[0] * v.x + m[4] * v.y + m[8] * v.z + m[12];
    out.y = m[1] * v.x + m[5] * v.y + m[9] * v.z + m[13];
    out.z = m[2] * v.x + m[6] * v.y + m[10] * v.z + m[14];
    float& w = out.w;
    w = 0.0f;
}

// @ 0x010cae40
// the sphere-representation slots of a convex shape's vtable: +0x1c writes the sphere count, +0x20 returns the spheres
struct hkSphereRepProbe {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void getCollisionSpheresInfo(hkCollisionSpheresInfo_s010c0060& info) const;                            // +0x1c
    virtual const hkVector4_s010c_aa30* getCollisionSpheres(hkVector4_s010c_aa30* sphereBuffer) const;   // +0x20
};
// hkVector4Util::transformPoints; w (the radius of a sphere) is copied.
static __forceinline void hkTransformPoints_s010cae40(const hkVector4_s010c_aa30* columns, const hkVector4_s010c_aa30* in,
                                                      int num, hkVector4_s010c_aa30* out)
{
    hkTransformColumn_s010caa30 transform[4];
    hkFpu::copy4<hkVector4_s010c_aa30>(transform[0], columns[0]);
    hkFpu::copy4<hkVector4_s010c_aa30>(transform[1], columns[1]);
    hkFpu::copy4<hkVector4_s010c_aa30>(transform[2], columns[2]);
    hkFpu::copy4<hkVector4_s010c_aa30>(transform[3], columns[3]);
    for (int i = 0; i < num; i++)
    {
        const hkVector4_s010c_aa30& v = in[i];
        const float w = in[i](3);   // named here, the loop's address registers come out as in retail
        const float vx = v(0), vy = v(1), vz = v(2);
        hkVector4_s010c_aa30 r;
        r(0) = transform[0](0) * vx + transform[1](0) * vy + transform[2](0) * vz + transform[3](0);
        r(1) = transform[0](1) * vx + transform[1](1) * vy + transform[2](1) * vz + transform[3](1);
        r(2) = transform[0](2) * vx + transform[1](2) * vy + transform[2](2) * vz + transform[3](2);
        r(3) = in[i](3);
        hkFpu::copy4(out[i], r);
    }
}

int hkConvexTransformShape::getCollisionSpheres(void* sphereBuffer)
{
    hkVector4_s010c_aa30* out = (hkVector4_s010c_aa30*)sphereBuffer;
    const hkVector4_s010c_aa30* in = reinterpret_cast<hkSphereRepProbe*>(m_childShape)->getCollisionSpheres(out);
    hkCollisionSpheresInfo_s010c0060 info;
    reinterpret_cast<hkSphereRepProbe*>(m_childShape)->getCollisionSpheresInfo(info);
    int num = info.m_numSpheres;
    hkTransformPoints_s010cae40(m_transform.m_columns, in, num, out);
    return (int)sphereBuffer;
}

static __forceinline void hkCopyVertex_s010cb250(hkVector4_s010c_aa30& out, const hkVector4_s010c_44d0& in)
{
    out.x = in.x; out.y = in.y; out.z = in.z; out.w = in.w;
}

// @ 0x010cb250
// Builds the convex piece in the caller's buffer, its vertices behind it.  A piece in the stream is: the number of its
// triangles, their keys, then one bit per triangle vertex (31 to a word) that tells whether the vertex is a new one.
// The keys behind the last piece are single triangles.
void* hkConvexPieceMeshShape::getChildShape(hkUint32 key, char (&storage)[0xc0])
{
    hkConvexPieceShape* shape = new (storage) hkConvexPieceShape(m_radius);
    shape->m_collection = m_displayMesh;
    hkVector4_s010c_aa30* vertices =
        (hkVector4_s010c_aa30*)(((unsigned int)storage + sizeof(hkConvexPieceShape) + 15) & ~15);

    __declspec(align(16)) char buffer[512];
    if (key < (hkUint32)m_convexPieceStream->m_convexPieceOffsets.m_size)
    {
        const hkConvexPieceStreamData* stream = m_convexPieceStream;
        const hkUint32 offset = stream->m_convexPieceOffsets.m_data[key];
        const hkUint32* piece = &stream->m_convexPieceStream.m_data[offset];
        shape->m_numKeys = stream->m_convexPieceStream.m_data[offset];
        shape->m_keys = &piece[1];
        shape->m_vertices = vertices;
        shape->m_numVertices = 0;
        int firstBit = 0;
        for (int i = 0; i < shape->m_numKeys; i++, firstBit += 3)
        {
            const hkUint32 triangleKey = shape->m_keys[i];
            const hkShapeCollection_s010c_44d0* displayMesh = reinterpret_cast<const hkShapeCollection_s010c_44d0*>(m_displayMesh);
            const hkTriangleShape_s010c_44d0* triangle =
                static_cast<const hkTriangleShape_s010c_44d0*>(displayMesh->getChildShape(triangleKey, buffer));
            for (int j = 0; j < 3; j++)
            {
                const hkUint32 bit = firstBit + j;
                if (piece[piece[0] + bit / 31 + 1] & (1 << (bit % 31)))
                {
                    hkCopyVertex_s010cb250(*vertices, (&triangle->m_vertexA)[j]);
                    vertices++;
                    shape->m_numVertices++;
                }
            }
        }
    }
    else
    {
        shape->m_numKeys = 1;
        shape->m_keys = &m_convexPieceStream->m_convexPieceSingleTriangles.m_data[key - m_convexPieceStream->m_convexPieceOffsets.m_size];
        shape->m_vertices = vertices;
        shape->m_numVertices = 3;
        const hkUint32 triangleKey = shape->m_keys[0];
        const hkShapeCollection_s010c_44d0* displayMesh = reinterpret_cast<const hkShapeCollection_s010c_44d0*>(m_displayMesh);
        const hkTriangleShape_s010c_44d0* triangle =
            static_cast<const hkTriangleShape_s010c_44d0*>(displayMesh->getChildShape(triangleKey, buffer));
        for (int j = 0; j < 3; j++)
            hkCopyVertex_s010cb250(vertices[j], (&triangle->m_vertexA)[j]);
    }
    return shape;
}

// @ 0x010cb490
hkUint32 hkConvexPieceMeshShape::getCollisionFilterInfo(hkUint32 key)
{
    hkConvexPieceStreamData* s = m_convexPieceStream;
    hkUint32 info;
    if (key < (hkUint32)s->m_convexPieceOffsets.m_size) {
        int i = ((int*)s->m_convexPieceOffsets.m_data)[key];
        info = ((hkUint32*)s->m_convexPieceStream.m_data)[i + 1];
    } else {
        hkConvexPieceStreamData* t = *(hkConvexPieceStreamData* volatile*)&m_convexPieceStream;
        int i = (int)key - t->m_convexPieceOffsets.m_size;
        info = ((hkUint32*)t->m_convexPieceSingleTriangles.m_data)[i];
    }
    return ((hkShapeVtbl*)m_displayMesh)->getCollisionFilterInfo(info);
}

// The virtual functions of a shape collection that its bounding box needs.
struct hkShapeQueries
{
    virtual void destroy(int flags);                                                                        // +0x00
    virtual void calcStatistics(void* collector) const;                                                     // +0x04
    virtual int getType() const;                                                                            // +0x08
    virtual void getAabb(const hkTransform_s010c_aa30& localToWorld, float tolerance, hkAabb_s010c_aa30& out) const;  // +0x0c
    virtual float getMaximumProjection(const hkVector4_s010c_aa30& direction) const;                        // +0x10
    virtual void castRay() const;                                                                           // +0x14
    virtual void castRayWithCollector() const;                                                              // +0x18
    virtual void v1c() const;                                                                               // +0x1c
    virtual hkUint32 getFirstKey() const;                                                                   // +0x20
    virtual hkUint32 getNextKey(hkUint32 oldKey) const;                                                     // +0x24
    virtual const hkShapeQueries* getChildShape(hkUint32 key, char* buffer) const;                          // +0x28
};
static __forceinline void SetVector(hkVector4_s010c_aa30& v, float x, float y, float z, float w)
{
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
}
enum { HK_INVALID_SHAPE_KEY_VALUE = 0xffffffff, HK_SHAPE_BUFFER_SIZE = 512 };
static __forceinline float hkMin2(const float& a, const float& b) { return a < b ? a : b; }
static __forceinline float hkMax2(const float& a, const float& b) { return a > b ? a : b; }

// @ 0x010cb4d0
void hkConvexPieceMeshShape::getAabb(const hkTransform_s010c_aa30& t, float radius, hkAabb_s010c_aa30& aabb)
{
    const hkShapeQueries* const shapes = reinterpret_cast<const hkShapeQueries*>(this);
    SetVector(aabb.m_min, 3.40282e+38f, 3.40282e+38f, 3.40282e+38f, 0.0f);
    SetVector(aabb.m_max, -3.40282e+38f, -3.40282e+38f, -3.40282e+38f, 0.0f);
    for (hkUint32 key = shapes->getFirstKey(); key != HK_INVALID_SHAPE_KEY_VALUE; key = shapes->getNextKey(key)) {
        hkAabb_s010c_aa30 childAabb;
        __declspec(align(16)) char buffer[HK_SHAPE_BUFFER_SIZE];
        const hkShapeQueries* const child = shapes->getChildShape(key, buffer);
        child->getAabb(t, radius, childAabb);
        aabb.m_min.x = hkMin2(aabb.m_min.x, childAabb.m_min.x);
        aabb.m_min.y = hkMin2(aabb.m_min.y, childAabb.m_min.y);
        aabb.m_min.z = hkMin2(aabb.m_min.z, childAabb.m_min.z);
        aabb.m_min.w = hkMin2(aabb.m_min.w, childAabb.m_min.w);
        aabb.m_max.x = hkMax2(aabb.m_max.x, childAabb.m_max.x);
        aabb.m_max.y = hkMax2(aabb.m_max.y, childAabb.m_max.y);
        aabb.m_max.z = hkMax2(aabb.m_max.z, childAabb.m_max.z);
        aabb.m_max.w = hkMax2(aabb.m_max.w, childAabb.m_max.w);
    }
}

extern char hkCollisionFilterList_vtbl00[];      // 0x014a4210
extern char hkCollisionFilterList_vtbl08[];      // 0x014a4208
extern char hkCollisionFilterList_vtbl0c[];      // 0x014a4200
extern char hkCollisionFilterList_vtbl10[];      // 0x014a41f8
extern char hkCollisionFilterList_vtbl14[];      // 0x014a41f0
extern char hkCollisionFilterList_baseVtbl14[];  // 0x013ef82c (hkReferencedObject-side base vtable of the +0x14 sub-object)
extern char hkCollisionFilterList_baseVtbl10[];  // 0x013ef824
extern char hkCollisionFilterList_baseVtbl0c[];  // 0x013ef824
extern char hkCollisionFilterList_baseVtbl08[];  // 0x013ef82c
// @ 0x010cb9a0
void hkCollisionFilterList::dtor()
{
    hkCollisionFilterList* self = this;
    *(void**)self = hkCollisionFilterList_vtbl00;
    *(void**)((char*)self + 8)  = hkCollisionFilterList_vtbl08;
    *(void**)((char*)self + 0xc) = hkCollisionFilterList_vtbl0c;
    *(void**)((char*)self + 0x10) = hkCollisionFilterList_vtbl10;
    *(void**)((char*)self + 0x14) = hkCollisionFilterList_vtbl14;

    for (int i = 0; i < *(volatile int*)((char*)self + 0x1c); ++i) {
        RefObj* f = ((RefObj**)(*(void**)((char*)self + 0x18)))[i];
        if (f->m_memSizeAndFlags != 0) {
            if (--f->m_referenceCount == 0)
                f->dtor(1);
        }
    }
    if ((*(unsigned*)((char*)self + 0x20) & 0x80000000u) == 0) {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
        mem->deallocateChunk(*(void**)((char*)self + 0x18),
                             (*(int*)((char*)self + 0x20) & 0x3fffffff) * (int)sizeof(void*), 0x14);
    }
    *(void* volatile*)((char*)self + 0x14) = hkCollisionFilterList_baseVtbl14;
    *(void* volatile*)((char*)self + 0x10) = hkCollisionFilterList_baseVtbl10;
    *(void* volatile*)((char*)self + 0xc)  = hkCollisionFilterList_baseVtbl0c;
    *(void* volatile*)((char*)self + 8)   = hkCollisionFilterList_baseVtbl08;
    *(void* volatile*)self = kRefCountBaseVtbl;
}

// ---- items for sortHits (moved from s010cbaa0) ----
class hkBool_s010cbaa0 {
public:
    hkBool_s010cbaa0() {}
    hkBool_s010cbaa0(bool b) : m_bool(b ? 1 : 0) {}
    hkBool_s010cbaa0& operator=(bool b) { m_bool = b; return *this; }
    operator bool() const { return m_bool != 0; }
    char m_bool;
};
struct hkWorldRayCastOutput_s010cc160
{
    hkVector4_s010c_2890 m_normal;      // +0x00
    unsigned int m_shapeKey;            // +0x10
    float m_hitFraction;                // +0x14
    unsigned int m_pad[2];              // +0x18
    const void* m_rootCollidable;       // +0x20
};
class hkCdBody_s010cbaa0;
struct hkShapeRayCastOutput_s010cbaa0;
class hkRayHitCollector_s010cc160
{
public:
    virtual void addRayHit(const hkCdBody_s010cbaa0& cdBody, const hkShapeRayCastOutput_s010cbaa0& hitInfo) = 0;
    virtual ~hkRayHitCollector_s010cc160() {}
    float m_earlyOutHitFraction;        // +4
};
struct HkAllRayHitCollector : hkRayHitCollector_s010cc160
{
    unsigned int m_pad[2];              // +8 .. +0xf
    hkArray<hkWorldRayCastOutput_s010cc160> m_hits;   // +0x10
    virtual void addRayHit(const hkCdBody_s010cbaa0& cdBody, const hkShapeRayCastOutput_s010cbaa0& hitInfo);
    void sortHits();
};
struct hkWorldRayCastOutputLess_s010cc160
{
    hkBool_s010cbaa0 m_ascending;
    hkWorldRayCastOutputLess_s010cc160() : m_ascending(false) {}
};
static inline void hkWorldRayCastOutput_copy_s010cc160(hkWorldRayCastOutput_s010cc160* dst, const hkWorldRayCastOutput_s010cc160* src)
{
    memcpy(dst, src, 0x18);
    dst->m_rootCollidable = src->m_rootCollidable;
}
static __forceinline void CopyResult_s010cc160(hkWorldRayCastOutput_s010cc160& out, const hkWorldRayCastOutput_s010cc160& in)
{
    out.m_normal.x = in.m_normal.x;
    out.m_normal.y = in.m_normal.y;
    out.m_normal.z = in.m_normal.z;
    out.m_normal.w = in.m_normal.w;
    out.m_shapeKey = in.m_shapeKey;
    out.m_hitFraction = in.m_hitFraction;
    out.m_rootCollidable = in.m_rootCollidable;
}

static __forceinline bool IsLess_s010cc160(const hkWorldRayCastOutput_s010cc160& a, const hkWorldRayCastOutput_s010cc160& b)
{
    return a.m_hitFraction < b.m_hitFraction;
}

// @ 0x010cc020  hkAlgorithm::quickSortRecursive specialised on m_hitFraction
static void quickSortHits_s010cc160(hkWorldRayCastOutput_s010cc160* pArr, int d, int h, hkWorldRayCastOutputLess_s010cc160 less)
{
    int i = d;
    int j = h;
    hkWorldRayCastOutput_s010cc160 pivot;
    CopyResult_s010cc160(pivot, pArr[(d + h) >> 1]);
    do
    {
        while (IsLess_s010cc160(pArr[i], pivot))
            i++;
        while (IsLess_s010cc160(pivot, pArr[j]))
            j--;
        if (j >= i)
        {
            if (j != i)
            {
                hkWorldRayCastOutput_s010cc160 swapped;
                CopyResult_s010cc160(swapped, pArr[j]);
                CopyResult_s010cc160(pArr[j], pArr[i]);
                CopyResult_s010cc160(pArr[i], swapped);
            }
            j--;
            i++;
        }
    } while (i <= j);
    if (d < j)
        quickSortHits_s010cc160(pArr, d, j, less);
    if (i < h)
        quickSortHits_s010cc160(pArr, i, h, less);
}

// @ 0x010cc160
void HkAllRayHitCollector::sortHits()
{
    hkWorldRayCastOutputLess_s010cc160 less;      // constructed before the test, as in the binary
    if (m_hits.m_size > 1)
        quickSortHits_s010cc160(m_hits.m_data, 0, m_hits.m_size - 1, less);
}

// ---- broad-phase dispatcher (moved from s010cbaa0) ----
class hkMemory_s010cbaa0 {
public:
    virtual void* allocate(int nbytes, int cl);
    virtual void deallocate(void* p);
    virtual void v08();
    virtual void v0c();
    virtual void* allocateChunk(int nbytes, int cl);
    virtual void deallocateChunk(void* p, int nbytes, int cl);
};
class hkBaseObject_s010cbaa0 { public: virtual ~hkBaseObject_s010cbaa0() {} };
class hkStatisticsCollector_s010cbaa0;
class hkReferencedObject_s010cbaa0 : public hkBaseObject_s010cbaa0 {
public:
    virtual ~hkReferencedObject_s010cbaa0() {}
    virtual void calcStatistics(hkStatisticsCollector_s010cbaa0* c) const {}
    void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
    void removeReference()
    {
        if (m_memSizeAndFlags != 0)
        {
            m_referenceCount = (short)(m_referenceCount - 1);
            if (m_referenceCount == 0)
                delete this;
        }
    }
    unsigned short m_memSizeAndFlags;   // +4
    short m_referenceCount;             // +6
protected:
    hkReferencedObject_s010cbaa0() : m_referenceCount(1) {}
};
class hkBroadPhaseHandle_s010cbaa0 { public: unsigned int m_id; };   // +0
class hkTypedBroadPhaseHandle_s010cbaa0 : public hkBroadPhaseHandle_s010cbaa0 {
public:
    signed char m_type;                 // +4
    signed char m_ownerOffset;          // +5
    unsigned short m_objectQualityType; // +6
    unsigned int m_collisionFilterInfo; // +8
};
class hkShape_s010cbaa0;
class hkCdBody_s010cbaa0 {
public:
    const hkShape_s010cbaa0* m_shape;   // +0
    unsigned int m_shapeKey;            // +4
    const void* m_motion;               // +8
    const hkCdBody_s010cbaa0* m_parent; // +0xc
};
class hkCollidable_s010cbaa0 : public hkCdBody_s010cbaa0 {
public:
    int m_ownerOffset;                                     // +0x10
    hkTypedBroadPhaseHandle_s010cbaa0 m_broadPhaseHandle;  // +0x14
    float m_allowedPenetrationDepth;                       // +0x20
};
struct hkBroadPhaseHandlePair_s010cbaa0 { hkBroadPhaseHandle_s010cbaa0* m_a; hkBroadPhaseHandle_s010cbaa0* m_b; };
struct hkBroadPhaseHandlePair_d0b0 { hkTypedBroadPhaseHandle_s010cbaa0* m_a; hkTypedBroadPhaseHandle_s010cbaa0* m_b; };
class hkCollidableCollidableFilter_d0b0 {
public:
    virtual ~hkCollidableCollidableFilter_d0b0() {}
    virtual hkBool_s010cbaa0 isCollisionEnabled(const hkCollidable_s010cbaa0& a, const hkCollidable_s010cbaa0& b) const = 0;
};
class hkBroadPhaseListener_s010cbaa0 : public hkReferencedObject_s010cbaa0 {
public:
    virtual void addCollisionPair(hkBroadPhaseHandlePair_d0b0& pair) = 0;      // 2
    virtual void removeCollisionPair(hkBroadPhaseHandlePair_d0b0& pair) = 0;   // 3
};
class hkNullBroadPhaseListener_s010cbaa0 : public hkBroadPhaseListener_s010cbaa0 {
public:
    static void* operator new(size_t n)
    {
        void* p = ((hkMemory_s010cbaa0*)hkMemory::s_instance)->allocateChunk((int)n, 0x1e);
        ((hkReferencedObject_s010cbaa0*)p)->m_memSizeAndFlags = (unsigned short)n;
        return p;
    }
    static void operator delete(void* p)
    {
        ((hkMemory_s010cbaa0*)hkMemory::s_instance)->deallocateChunk(p, ((hkReferencedObject_s010cbaa0*)p)->m_memSizeAndFlags, 0x1e);
    }
    virtual void addCollisionPair(hkBroadPhaseHandlePair_d0b0&) {}
    virtual void removeCollisionPair(hkBroadPhaseHandlePair_d0b0&) {}
};
class hkTypedBroadPhaseDispatcher_d0b0 {
public:
    hkTypedBroadPhaseDispatcher_d0b0();
    ~hkTypedBroadPhaseDispatcher_d0b0();
    void removePairs(hkBroadPhaseHandlePair_d0b0* deletedPairs, int numDeletedPairs) const;
    void addPairs(hkBroadPhaseHandlePair_d0b0* newPairs, int numNewPairs,
                  const hkCollidableCollidableFilter_d0b0* filter) const;
    static void removeDuplicates(hkArray<hkBroadPhaseHandlePair_s010cbaa0>& newPairs,
                                 hkArray<hkBroadPhaseHandlePair_s010cbaa0>& delPairs);
    hkBroadPhaseListener_s010cbaa0* m_broadPhaseListeners[8][8];    // +0
    hkNullBroadPhaseListener_s010cbaa0* m_nullBroadPhaseListener;   // +0x100
};

// @ 0x010cc3f0
hkTypedBroadPhaseDispatcher_d0b0::~hkTypedBroadPhaseDispatcher_d0b0()
{
    delete m_nullBroadPhaseListener;
}

// @ 0x010cc410
void hkTypedBroadPhaseDispatcher_d0b0::addPairs(hkBroadPhaseHandlePair_d0b0* newPairs, int numNewPairs,
                                                    const hkCollidableCollidableFilter_d0b0* filter) const
{
    for (int i = numNewPairs - 1; i >= 0; --i)
    {
        const hkTypedBroadPhaseHandle_s010cbaa0* a = newPairs->m_a;
        const hkTypedBroadPhaseHandle_s010cbaa0* b = newPairs->m_b;
        const hkCollidable_s010cbaa0* collA = (const hkCollidable_s010cbaa0*)((const char*)a + a->m_ownerOffset);
        const hkCollidable_s010cbaa0* collB = (const hkCollidable_s010cbaa0*)((const char*)b + b->m_ownerOffset);
        if (filter->isCollisionEnabled(*collA, *collB))
        {
            int typeA = newPairs->m_a->m_type;
            int typeB = newPairs->m_b->m_type;
            m_broadPhaseListeners[typeA][typeB]->addCollisionPair(*newPairs);
        }
        ++newPairs;
    }
}

// hkPointerMapBase<hkUint64> (code at 0x0107e0f0..0x0107e5d0)
class Dummy;
template<class KEY> class hkPointerMapBase {
public:
    void insert(KEY k, KEY v);
    Dummy* findKey(KEY k) const;
};
struct hkPointerMapBaseU64_s010cc560
{
    unsigned __int64* m_elem;
    int m_numElems;
    int m_hashMod;
    hkPointerMapBaseU64_s010cc560();
    ~hkPointerMapBaseU64_s010cc560();
    void reserve(int numElements);                              // 0x0107e5d0
    __forceinline int findKey(unsigned __int64 key) const { return (int)((const hkPointerMapBase<unsigned __int64>*)this)->findKey(key); }   // 0x0107e240
    __forceinline void insert(unsigned __int64 key, unsigned __int64 value) { ((hkPointerMapBase<unsigned __int64>*)this)->insert(key, value); }   // 0x0107e160
    void remove(int iterator);                                 // 0x0107e2d0
    unsigned __int64* valueAt(int iterator) const { return &m_elem[m_hashMod + 1 + iterator]; }
};
static __forceinline void hkSortPair_s010cc560(hkBroadPhaseHandlePair_s010cbaa0& pair)
{
    if ((uintptr_t)pair.m_a > (uintptr_t)pair.m_b)
    {
        hkBroadPhaseHandle_s010cbaa0* a = pair.m_a;
        pair.m_a = pair.m_b;
        pair.m_b = a;
    }
}
// hkArray::removeAt: the last element takes the place of the removed one
static __forceinline void hkArrayRemoveAt_s010cc560(hkArray<hkBroadPhaseHandlePair_s010cbaa0>& array, int index)
{
    array.m_size--;
    array.m_data[index] = array.m_data[array.m_size];
}
static __forceinline int hkMin2_s010cc560(int a, int b) { return a < b ? a : b; }

// @ 0x010cc560  (cdecl; removes pairs that appear in both arrays, in either order)
void hkTypedBroadPhaseDispatcher_d0b0::removeDuplicates(hkArray<hkBroadPhaseHandlePair_s010cbaa0>& newPairs,
                                                           hkArray<hkBroadPhaseHandlePair_s010cbaa0>& delPairs)
{
    if (hkMin2_s010cc560(newPairs.m_size, delPairs.m_size) < 32)
    {
        // small case: quadratic search
        for (int j = 0; j < delPairs.m_size; j++)
        {
            for (int i = 0; i < newPairs.m_size; i++)
            {
                const hkBroadPhaseHandlePair_s010cbaa0* deleted = &delPairs.m_data[j];
                const hkBroadPhaseHandle_s010cbaa0* deletedA = delPairs.m_data[j].m_a;
                const hkBroadPhaseHandlePair_s010cbaa0& added = newPairs.m_data[i];
                if ((added.m_a == deletedA && added.m_b == deleted->m_b) || (added.m_b == deletedA && added.m_a == deleted->m_b))
                {
                    hkArrayRemoveAt_s010cc560(newPairs, i);
                    hkArrayRemoveAt_s010cc560(delPairs, j);
                    j--;
                    break;
                }
            }
        }
        return;
    }

    // large case: hash the new pairs, smaller pointer first; value = (index << 8) | count
    unsigned __int64* mapValue;   // one variable for both loops, with a reference to it: cl then adds to the count in memory
    hkPointerMapBaseU64_s010cc560 map;
    map.reserve(newPairs.m_size);
    for (int i = 0; i < newPairs.m_size; i++)
    {
        hkBroadPhaseHandlePair_s010cbaa0 pair = newPairs.m_data[i];
        hkSortPair_s010cc560(pair);
        const unsigned __int64 key = *(unsigned __int64*)&pair;
        const int it = map.findKey(key);
        if (it <= map.m_hashMod)
        {
            mapValue = map.valueAt(it);
            *mapValue += 1;
            newPairs.m_data[i].m_a = 0;
        }
        else
        {
            map.insert(key, (unsigned __int64)(__int64)((i << 8) | 1));
        }
    }
    {
        for (int j = 0; j < delPairs.m_size; j++)
        {
            hkBroadPhaseHandlePair_s010cbaa0 pair = delPairs.m_data[j];
            hkSortPair_s010cc560(pair);
            const unsigned __int64 key = *(unsigned __int64*)&pair;
            const int it = map.findKey(key);
            if (it <= map.m_hashMod)
            {
                const unsigned __int64 indexAndCount = *map.valueAt(it);
                mapValue = map.valueAt(it);
                unsigned __int64*& value = mapValue;
                if (int(indexAndCount & 0xff) > 1)
                {
                    *value = indexAndCount - 1;
                }
                else
                {
                    map.remove(it);
                    newPairs.m_data[(unsigned int)indexAndCount >> 8].m_a = 0;
                }
                hkArrayRemoveAt_s010cc560(delPairs, j);
                j--;
            }
        }
    }

    // compact the surviving new pairs
    int numPairs = 0;
    {
        for (int i = 0; i < newPairs.m_size; i++)
        {
            if (newPairs.m_data[i].m_a != 0)
                newPairs.m_data[numPairs++] = newPairs.m_data[i];
        }
    }
    const int capacity = newPairs.m_capacityAndFlags & 0x3fffffff;
    if (capacity < numPairs)
    {
        int wanted = capacity * 2;
        if (numPairs >= wanted) wanted = numPairs;
        hkArrayUtil_s0107::_reserveExactly(&newPairs, wanted, sizeof(hkBroadPhaseHandlePair_s010cbaa0));
    }
    newPairs.m_size = numPairs;
}

// ---- s010cbaa0: hkBvShape, MOPP buildCode, ray-hit collectors, hkWorldRayCaster, broad phase dispatcher,
// ---- hkWorldLinearCaster, hkNullAgent3 (moved from s010cbaa0) ----
typedef double hkX87Real_s010cbaa0;      // a value the x87 keeps on its stack without storing it
typedef unsigned __int64 hkUint64_s010cbaa0;
struct __declspec(align(16)) hkVector4_s010cbaa0
{
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
};
class hkAabb_s010cbaa0 { public: hkVector4_s010cbaa0 m_min; hkVector4_s010cbaa0 m_max; };
class hkTransform_s010cbaa0 { public: hkVector4_s010cbaa0 m_rot[3]; hkVector4_s010cbaa0 m_trans; };

struct hkMonitorCommand_s010cbaa0 { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_pad; };
#define HK_TIMER_COMMAND_s010cbaa0(name) do { \
    void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
        hkMonitorCommand_s010cbaa0* c_ = (hkMonitorCommand_s010cbaa0*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_commandAndMonitor = name; \
        { volatile uint32_t ticks = HK_READ_TICKS(); c_->m_time0 = ticks; } \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)

// hkStatisticsCollector vtable slots as called by the binary.
class hkStatisticsCollector_s010cbaa0
{ public:
    virtual void s0();
    virtual void beginObject(const char* name, int mode, const void* obj);                                     // +4
    virtual void addArray(const char* name, int elemSize, const void* ptr, int usedBytes, int allocBytes);    // +8
    virtual void addReferencedObject(const char* name, int mode, const void* obj);                             // +0xc
    virtual void s4();
    virtual void s5();
    virtual void endObject();                                                                                  // +0x18
};

struct hkShapeRayCastInput_s010cbaa0
{
    hkVector4_s010cbaa0 m_from;                // +0
    hkVector4_s010cbaa0 m_to;                  // +0x10
    uint32_t m_filterInfo;                     // +0x20
    const void* m_rayShapeCollectionFilter;    // +0x24
    uint32_t m_pad[2];                         // size 0x30
};
struct hkShapeRayCastOutput_s010cbaa0
{
    hkVector4_s010cbaa0 m_normal;              // +0
    uint32_t m_shapeKey;                       // +0x10
    float m_hitFraction;                       // +0x14
    uint32_t m_pad[2];                         // size 0x20
};
struct hkWorldRayCastInput_s010cbaa0
{
    hkVector4_s010cbaa0 m_from;                // +0
    hkVector4_s010cbaa0 m_to;                  // +0x10
    hkBool_s010cbaa0 m_enableShapeCollectionFilter;   // +0x20
    uint32_t m_filterInfo;                     // +0x24
    uint32_t m_pad[2];                         // size 0x30
    hkWorldRayCastInput_s010cbaa0() : m_enableShapeCollectionFilter(false) {}
};

class hkShape_s010cbaa0 : public hkReferencedObject_s010cbaa0 { public:
    int m_userData;                            // +8
    virtual int getType() const = 0;                                                                   // 2
    virtual void getAabb(const hkTransform_s010cbaa0& localToWorld, float tolerance, hkAabb_s010cbaa0& out) const = 0;    // 3 (+0xc)
    virtual float getMaximumProjection(const hkVector4_s010cbaa0& direction) const = 0;                // 4
    virtual hkBool_s010cbaa0 castRay(const hkShapeRayCastInput_s010cbaa0& input, hkShapeRayCastOutput_s010cbaa0& output) const = 0; // 5 (+0x14)
    virtual void castRayWithCollector(const hkShapeRayCastInput_s010cbaa0& input, const hkCdBody_s010cbaa0& cdBody,
                                      hkRayHitCollector_s010cc160& collector) const = 0;               // 6 (+0x18)
protected:
    hkShape_s010cbaa0() : m_userData(0) {}
};

// ---------------------------------------------------------------------------------------------------------
// hkBvShape
// ---------------------------------------------------------------------------------------------------------
class hkBvShape_s010cbaa0 : public hkShape_s010cbaa0
{
public:
    virtual ~hkBvShape_s010cbaa0();                                                                    // 0 (deleting dtor 0x010CBB00)
    virtual void calcStatistics(hkStatisticsCollector_s010cbaa0* c) const;                             // 1 (0x010CBAA0)
    virtual int getType() const;                                                                       // 2 (0x010CBA90)
    virtual void getAabb(const hkTransform_s010cbaa0& localToWorld, float tolerance, hkAabb_s010cbaa0& out) const;  // 3 (0x010CBA80)
    virtual float getMaximumProjection(const hkVector4_s010cbaa0& direction) const;                    // 4 (0x010C3510, hkShape's)
    virtual hkBool_s010cbaa0 castRay(const hkShapeRayCastInput_s010cbaa0& input, hkShapeRayCastOutput_s010cbaa0& output) const;   // 5
    virtual void castRayWithCollector(const hkShapeRayCastInput_s010cbaa0& input, const hkCdBody_s010cbaa0& cdBody,
                                      hkRayHitCollector_s010cc160& collector) const;                   // 6

    hkShape_s010cbaa0* m_boundingVolumeShape;   // +0x0c
    hkShape_s010cbaa0* m_childShape;            // +0x10
};

// @ 0x010cbaa0
void hkBvShape_s010cbaa0::calcStatistics(hkStatisticsCollector_s010cbaa0* c) const
{
    c->beginObject("BvShape", 1, this);
    c->addReferencedObject("Child", 1, m_childShape);
    c->endObject();
}

// @ 0x010cbb30
hkBvShape_s010cbaa0::~hkBvShape_s010cbaa0()
{
    // member release order as in the binary: child (+0x10) first, then the bounding volume (+0x0c)
    m_childShape->removeReference();
    m_boundingVolumeShape->removeReference();
}

// @ 0x010cbb80
hkBool_s010cbaa0 hkBvShape_s010cbaa0::castRay(const hkShapeRayCastInput_s010cbaa0& input, hkShapeRayCastOutput_s010cbaa0& output) const
{
    HK_TIMER_COMMAND_s010cbaa0("TtrcBvShape");
    hkBool_s010cbaa0 result = m_childShape->castRay(input, output);
    HK_TIMER_COMMAND_s010cbaa0(hkMonitorTimerEndTag);
    return result;
}

// The body of a child shape: it takes the motion of its parent and names the child by shape and key.
class hkChildCdBody_s010cbaa0 : public hkCdBody_s010cbaa0
{
public:
    hkChildCdBody_s010cbaa0(const hkCdBody_s010cbaa0* parent) { m_parent = parent; m_motion = parent->m_motion; }
    const hkCdBody_s010cbaa0* getParent() const { return m_parent; }
    void setShape(const hkShape_s010cbaa0* shape, unsigned int key) { m_shapeKey = key; m_shape = shape; }
};

// @ 0x010cbc60
void hkBvShape_s010cbaa0::castRayWithCollector(const hkShapeRayCastInput_s010cbaa0& input, const hkCdBody_s010cbaa0& cdBody,
                                               hkRayHitCollector_s010cc160& collector) const
{
    HK_TIMER_COMMAND_s010cbaa0("TtrcBvShape");
    hkChildCdBody_s010cbaa0 childBody(&cdBody);
    childBody.setShape(m_childShape, childBody.getParent()->m_shapeKey);
    m_childShape->castRayWithCollector(input, childBody, collector);
    HK_TIMER_COMMAND_s010cbaa0(hkMonitorTimerEndTag);
}

// ---------------------------------------------------------------------------------------------------------
// MOPP: hkMoppFitToleranceRequirements and hkMoppUtility::buildCode
// ---------------------------------------------------------------------------------------------------------
class hkShapeCollection_s00b63eb0;
class hkMoppCode_s00b63eb0;

class hkMoppFitToleranceRequirements_s00b63eb0 : public hkReferencedObject_s010cbaa0    // vtable 0x014A4248 (slot 0 = 0x010DD550, slot 1 empty)
{
public:
    hkMoppFitToleranceRequirements_s00b63eb0();
    hkVector4_s010cbaa0 getAbsoluteFitToleranceOfAxisAlignedTriangles() const;
    float getRelativeFitToleranceOfInternalNodes() const { return m_relativeFitToleranceOfInternalNodes; }   // 0x00C06330
    float getAbsoluteFitToleranceOfInternalNodes() const { return m_absoluteFitToleranceOfInternalNodes; }   // 0x00FD9440
    float getAbsoluteFitToleranceOfTriangles() const { return m_absoluteFitToleranceOfTriangles; }           // 0x00E28A00

    hkVector4_s010cbaa0 m_absoluteFitToleranceOfAxisAlignedTriangles;   // +0x10
    float m_relativeFitToleranceOfInternalNodes;              // +0x20
    float m_absoluteFitToleranceOfInternalNodes;              // +0x24
    float m_absoluteFitToleranceOfTriangles;                  // +0x28
    hkBool_s010cbaa0 m_useShapeKeys;                          // +0x2c
    hkBool_s010cbaa0 m_enablePrimitiveSplitting;              // +0x2d
};

// @ 0x010cbed0
hkVector4_s010cbaa0 hkMoppFitToleranceRequirements_s00b63eb0::getAbsoluteFitToleranceOfAxisAlignedTriangles() const
{
    return m_absoluteFitToleranceOfAxisAlignedTriangles;
}

// @ 0x010cbf00
hkMoppFitToleranceRequirements_s00b63eb0::hkMoppFitToleranceRequirements_s00b63eb0()
{
    m_absoluteFitToleranceOfTriangles = 0.3f;                 // 0x3e99999a
    m_relativeFitToleranceOfInternalNodes = 0.4f;             // 0x3ecccccd
    m_absoluteFitToleranceOfInternalNodes = 0.1f;             // 0x3dcccccd
    for (int i = 0; i < 3; i++)
        m_absoluteFitToleranceOfAxisAlignedTriangles(i) = 0.05f;    // 0x3d4ccccd
    m_absoluteFitToleranceOfAxisAlignedTriangles(3) = 0;
    m_useShapeKeys = true;
    m_enablePrimitiveSplitting = true;
}

// The MOPP compiler objects used by buildCode live in code outside this slice (0x01103xxx). Their roles are
// inferred from the member offsets and the call order; the names are descriptive, not recovered symbols.
struct hkMoppSplitParams_s010cbaa0 { uint32_t m_v[5]; };                      // 0x14 bytes, set by 0x011037E0 / copied by 0x01103590
struct hkMoppCostParams_s010cbaa0 { float m_v[6]; };                          // 0x18 bytes, initialised by 0x01103830 (five 1.0f and 0.5f)
struct hkMoppAssemblerParams_s010cbaa0
{
    float m_relativeFitToleranceOfInternalNodes;     // +0
    float m_absoluteFitToleranceOfInternalNodes;     // +4
    float m_absoluteFitToleranceOfTriangles;         // +8
    uint32_t m_unused0c;                             // +0xc (never copied by 0x011037A0)
    hkVector4_s010cbaa0 m_absoluteFitToleranceOfAxisAlignedTriangles;   // +0x10
    int m_mode;                                      // +0x20
};
struct hkMoppSource;
struct hkMoppSettings                         // 0x54 bytes in the 32-bit binary
{
    uint32_t m_unk00;
    hkMoppSplitParams_s010cbaa0 m_split;                    // +0x04
    hkMoppCostParams_s010cbaa0 m_cost;                      // +0x18
    hkMoppAssemblerParams_s010cbaa0 m_assembler;            // +0x30 (0x24 bytes)
    explicit hkMoppSettings(int mode);                                          // 0x01103610
    ~hkMoppSettings();                                                          // 0x00C2E4E0 (empty, shared with other no-op dtors)
    void setA(const unsigned int* p);
    __forceinline void setSplitParams(const hkMoppSplitParams_s010cbaa0& p) { setA((const unsigned int*)&p); }                                 // 0x01103590
    void setB(const unsigned int* p);
    __forceinline void setCostParams(const hkMoppCostParams_s010cbaa0& p) { setB((const unsigned int*)&p); }                                   // 0x011035C0
    void setC(const unsigned int* p);
    __forceinline void setAssemblerParams(const hkMoppAssemblerParams_s010cbaa0& p) { setC((const unsigned int*)&p); }                         // 0x011037A0
    int getScratchSize(hkMoppSource* i) const;
    __forceinline int calcBufferSize(const hkMoppSource& i) const { return getScratchSize((hkMoppSource*)&i); }               // 0x011035F0
    void* build(hkMoppSource* i, void* buffer, int bufferSize);
    __forceinline hkMoppCode_s00b63eb0* build(const hkMoppSource& i, void* buffer, int bufferSize) { return (hkMoppCode_s00b63eb0*)build((hkMoppSource*)&i, buffer, bufferSize); }   // 0x01103670
};
class hkMoppUtility_s00b63eb0
{
public:
    static hkMoppCode_s00b63eb0* buildCode(const hkShapeCollection_s00b63eb0* shapeCollection, const hkMoppFitToleranceRequirements_s00b63eb0& mfr);
};

struct hkMoppSettingsPartB { hkMoppSettingsPartB* init(int mode); };
struct hkMoppCostParamsInit_s010cbaa0 : hkMoppCostParams_s010cbaa0 { __forceinline explicit hkMoppCostParamsInit_s010cbaa0(int mode) { ((hkMoppSettingsPartB*)this)->init(mode); } };     // 0x01103830
struct hkMoppSplitParamsInit_s010cbaa0 : hkMoppSplitParams_s010cbaa0 { explicit hkMoppSplitParamsInit_s010cbaa0(int mode); };  // 0x011037e0
struct hkMoppAssemblerParamsInit_s010cbaa0 : hkMoppAssemblerParams_s010cbaa0
{
    hkMoppAssemblerParamsInit_s010cbaa0()
    {
        m_relativeFitToleranceOfInternalNodes = 0.5f;
        m_absoluteFitToleranceOfInternalNodes = 0.2f;
        m_absoluteFitToleranceOfTriangles = 1.0f;
        m_mode = 4;
        m_absoluteFitToleranceOfAxisAlignedTriangles.x = 0.2f;
        m_absoluteFitToleranceOfAxisAlignedTriangles.y = 0.2f;
        m_absoluteFitToleranceOfAxisAlignedTriangles.z = 0.05f;
        m_absoluteFitToleranceOfAxisAlignedTriangles.w = 0.0f;
    }
};
struct hkMoppFitToleranceGetters_s010cbaa0                   // the getters as calls into other objects
{
    float getRelativeFit() const;                  // 0x00c06330
    float getAbsoluteFit() const;                  // 0x00fd9440
    float getTriangleFit() const;                  // 0x00e28a00
    hkVector4_s010cbaa0 getAxisAlignedFit() const;           // 0x010cbed0
};
struct __declspec(align(16)) hkMoppShapeInterface_s010cbaa0
{
    uint32_t m_words[4];
    explicit hkMoppShapeInterface_s010cbaa0(const hkShapeCollection_s00b63eb0* c);   // 0x01103330
    ~hkMoppShapeInterface_s010cbaa0();                                                // 0x01103360
};
// @ 0x010cbd40
hkMoppCode_s00b63eb0* hkMoppUtility_s00b63eb0::buildCode(const hkShapeCollection_s00b63eb0* shapeCollection, const hkMoppFitToleranceRequirements_s00b63eb0& mfr)
{
    hkMoppShapeInterface_s010cbaa0 collectionInterface(shapeCollection);
    hkMoppSettings compiler(0);
    {
        hkMoppCostParamsInit_s010cbaa0 cost(0);
        cost.m_v[0] = 1.0f;
        if (!mfr.m_useShapeKeys)
            cost.m_v[4] = 0.0f;
        compiler.setCostParams(cost);
    }
    {
        hkMoppAssemblerParamsInit_s010cbaa0 params;
        const hkMoppFitToleranceGetters_s010cbaa0& fit = (const hkMoppFitToleranceGetters_s010cbaa0&)mfr;
        params.m_relativeFitToleranceOfInternalNodes = fit.getRelativeFit();
        params.m_absoluteFitToleranceOfInternalNodes = fit.getAbsoluteFit();
        params.m_absoluteFitToleranceOfTriangles = fit.getTriangleFit();
        params.m_absoluteFitToleranceOfAxisAlignedTriangles = fit.getAxisAlignedFit();
        compiler.setAssemblerParams(params);
    }
    {
        hkMoppSplitParamsInit_s010cbaa0 split(0);
        if (mfr.m_enablePrimitiveSplitting)
        {
            split.m_v[2] = 0x32;
        }
        else
        {
            split.m_v[1] = 0;
            split.m_v[2] = 0;
        }
        split.m_v[3] = 5;
        compiler.setSplitParams(split);
    }
    const hkMoppSource& shapes = (const hkMoppSource&)collectionInterface;
    const int bufferSize = compiler.calcBufferSize(shapes);
    void* buffer = ((hkMemory_s010cbaa0*)hkMemory::s_instance)->allocate(bufferSize, 0x25);
    hkMoppCode_s00b63eb0* code = compiler.build(shapes, buffer, bufferSize);
    ((hkMemory_s010cbaa0*)hkMemory::s_instance)->deallocate(buffer);
    return code;
}

// ---------------------------------------------------------------------------------------------------------
// Ray-hit collectors
// ---------------------------------------------------------------------------------------------------------
class hkClosestRayHitCollector_s010cbaa0 : public hkRayHitCollector_s010cc160 { public:  // vtable 0x01464944
    virtual void addRayHit(const hkCdBody_s010cbaa0& cdBody, const hkShapeRayCastOutput_s010cbaa0& hitInfo);
    hkWorldRayCastOutput_s010cc160 m_rayHit;                          // +0x10 (hkVector4 is 16-byte aligned)
};

// @ 0x010cbf50
void hkClosestRayHitCollector_s010cbaa0::addRayHit(const hkCdBody_s010cbaa0& cdBody, const hkShapeRayCastOutput_s010cbaa0& hitInfo)
{
    // fcomp + test ah,5 / jp: plain "<" (false when unordered)
    if (hitInfo.m_hitFraction < m_rayHit.m_hitFraction)
    {
        m_rayHit.m_normal.x = hitInfo.m_normal.x;
        m_rayHit.m_normal.y = hitInfo.m_normal.y;
        m_rayHit.m_normal.z = hitInfo.m_normal.z;
        m_rayHit.m_normal.w = hitInfo.m_normal.w;
        m_rayHit.m_shapeKey = hitInfo.m_shapeKey;
        m_rayHit.m_hitFraction = hitInfo.m_hitFraction;
        const hkCdBody_s010cbaa0* root = &cdBody;
        while (root->m_parent)
            root = root->m_parent;
        m_rayHit.m_rootCollidable = (const void*)root;
        m_earlyOutHitFraction = hitInfo.m_hitFraction;
    }
}

// hkArray::expandOne: grow by one element and return it (the array is reached through a reference, as retail does)
static inline hkWorldRayCastOutput_s010cc160& ExpandOne_s010cbaa0(hkArray<hkWorldRayCastOutput_s010cc160>& a)
{
    if (a.m_size == (a.m_capacityAndFlags & 0x3fffffff))
        hkArrayUtil_s0107::_reserveMore(&a, (int)sizeof(hkWorldRayCastOutput_s010cc160));
    return a.m_data[a.m_size++];
}

// @ 0x010cbfb0
void HkAllRayHitCollector::addRayHit(const hkCdBody_s010cbaa0& cdBody, const hkShapeRayCastOutput_s010cbaa0& hitInfo)
{
    hkWorldRayCastOutput_s010cc160& e = ExpandOne_s010cbaa0(m_hits);
    e.m_normal.x = hitInfo.m_normal.x;
    e.m_normal.y = hitInfo.m_normal.y;
    e.m_normal.z = hitInfo.m_normal.z;
    e.m_normal.w = hitInfo.m_normal.w;
    e.m_shapeKey = hitInfo.m_shapeKey;
    e.m_hitFraction = hitInfo.m_hitFraction;             // the padding is not copied
    const hkCdBody_s010cbaa0* root = &cdBody;
    while (root->m_parent)
        root = root->m_parent;
    e.m_rootCollidable = (const void*)root;
}

// ---------------------------------------------------------------------------------------------------------
// hkWorldRayCaster
// ---------------------------------------------------------------------------------------------------------
class hkShapeCollectionFilter_s010cbaa0 { public: virtual ~hkShapeCollectionFilter_s010cbaa0() {} };
class hkRayShapeCollectionFilter_s010cbaa0 { public: virtual ~hkRayShapeCollectionFilter_s010cbaa0() {} };
class hkRayCollidableFilter_s010cbaa0
{
public:
    virtual ~hkRayCollidableFilter_s010cbaa0() {}                                                                      // 0
    virtual hkBool_s010cbaa0 isCollisionEnabled(const hkWorldRayCastInput_s010cbaa0& a, const hkCollidable_s010cbaa0& b) const = 0;       // 1
};
// Base order gives the binary's offsets: +8 collidable pair, +0xc shape collection, +0x10 ray shape collection,
// +0x14 ray/collidable (32-bit layout).
class hkCollisionFilter_s010cbaa0 : public hkReferencedObject_s010cbaa0, public hkCollidableCollidableFilter_d0b0,
    public hkShapeCollectionFilter_s010cbaa0, public hkRayShapeCollectionFilter_s010cbaa0, public hkRayCollidableFilter_s010cbaa0 { };

class hkBroadPhaseCastCollector_s010cbaa0
{
public:
    virtual ~hkBroadPhaseCastCollector_s010cbaa0() {}                                                   // 0
    virtual float addBroadPhaseHandle(const hkBroadPhaseHandle_s010cbaa0* h, int castIndex) = 0;       // 1
};

struct hkBroadPhaseCastRayInput_s010cbaa0                  // built on the stack by hkWorldRayCaster::castRay (0x20 bytes)
{
    hkVector4_s010cbaa0 m_from;                             // +0
    int m_numRays;                                // +0x10
    const hkVector4_s010cbaa0* m_toBase;                    // +0x14
    int m_toStriding;                             // +0x18
    const void* m_aabbCacheInfo;                  // +0x1c
};
struct hkAabbCastInput_s010cbaa0                          // built on the stack by hkWorldLinearCaster::linearCast (0x40 bytes)
{
    hkVector4_s010cbaa0 m_from;                             // +0
    hkVector4_s010cbaa0 m_to;                               // +0x10
    hkVector4_s010cbaa0 m_halfExtents;                      // +0x20
    const void* m_aabbCacheInfo;                  // +0x30
    hkAabbCastInput_s010cbaa0() : m_aabbCacheInfo(0) {}
};

#define HK_BP_PAD_s010cbaa0(n) virtual void bpSlot##n();
class hkBroadPhase_s010cbaa0
{
public:
    HK_BP_PAD_s010cbaa0(0) HK_BP_PAD_s010cbaa0(1) HK_BP_PAD_s010cbaa0(2) HK_BP_PAD_s010cbaa0(3) HK_BP_PAD_s010cbaa0(4) HK_BP_PAD_s010cbaa0(5)
    HK_BP_PAD_s010cbaa0(6) HK_BP_PAD_s010cbaa0(7) HK_BP_PAD_s010cbaa0(8) HK_BP_PAD_s010cbaa0(9) HK_BP_PAD_s010cbaa0(10) HK_BP_PAD_s010cbaa0(11)
    HK_BP_PAD_s010cbaa0(12) HK_BP_PAD_s010cbaa0(13) HK_BP_PAD_s010cbaa0(14)
    virtual void castRay(const hkBroadPhaseCastRayInput_s010cbaa0& input, hkBroadPhaseCastCollector_s010cbaa0* collector, int collectorStriding) const;   // 15 (+0x3c)
    HK_BP_PAD_s010cbaa0(16) HK_BP_PAD_s010cbaa0(17)
    virtual void castAabb(const hkAabbCastInput_s010cbaa0& input, hkBroadPhaseCastCollector_s010cbaa0& collector) const;                                    // 18 (+0x48)
};

class hkWorldRayCaster_s010cbaa0 : public hkBroadPhaseCastCollector_s010cbaa0
{
public:
    void castRay(hkBroadPhase_s010cbaa0& broadphase, const hkWorldRayCastInput_s010cbaa0& input, const hkCollisionFilter_s010cbaa0* filter,
                 const char* aabbCache, hkRayHitCollector_s010cc160& collector);
    virtual float addBroadPhaseHandle(const hkBroadPhaseHandle_s010cbaa0* broadPhaseHandle, int castIndex);

    const hkWorldRayCastInput_s010cbaa0* m_input;              // +4
    const hkRayCollidableFilter_s010cbaa0* m_filter;           // +8
    hkRayHitCollector_s010cc160* m_collectorBase;              // +0xc
    int m_collectorStriding;                         // +0x10
    hkShapeRayCastInput_s010cbaa0 m_shapeInput;                // +0x20 (16-byte aligned through hkVector4)
};

// Turn the world space direction (x, y, z) into the body's space; w becomes 0.
static __forceinline void hkRotateInverse_s010cc190(hkVector4_s010cbaa0& out, const hkTransform_s010cbaa0& t, float x, float y, float z)
{
    out.x = x * t.m_rot[0].x + y * t.m_rot[0].y + z * t.m_rot[0].z;
    out.y = x * t.m_rot[1].x + y * t.m_rot[1].y + z * t.m_rot[1].z;
    out.z = x * t.m_rot[2].x + y * t.m_rot[2].y + z * t.m_rot[2].z;
    out(3) = 0;
}

// @ 0x010cc190
float hkWorldRayCaster_s010cbaa0::addBroadPhaseHandle(const hkBroadPhaseHandle_s010cbaa0* broadPhaseHandle, int castIndex)
{
    const hkTypedBroadPhaseHandle_s010cbaa0* handle = (const hkTypedBroadPhaseHandle_s010cbaa0*)broadPhaseHandle;
    const hkCollidable_s010cbaa0* collidable = (const hkCollidable_s010cbaa0*)((const char*)handle + handle->m_ownerOffset);
    const hkShape_s010cbaa0* shape = collidable->m_shape;
    hkRayHitCollector_s010cc160* collector = (hkRayHitCollector_s010cc160*)((char*)m_collectorBase + m_collectorStriding * castIndex);
    if (shape)
    {
        const hkWorldRayCastInput_s010cbaa0& in = m_input[castIndex];
        if (m_filter->isCollisionEnabled(in, *collidable))
        {
            const hkTransform_s010cbaa0& t = *(const hkTransform_s010cbaa0*)collidable->m_motion;
            {
                const hkVector4_s010cbaa0& from = m_input->m_from;    // the ray origin always comes from element 0 (single point)
                float dx = from.x - t.m_trans.x, dy = from.y - t.m_trans.y, dz = from.z - t.m_trans.z;
                hkRotateInverse_s010cc190(m_shapeInput.m_from, t, dx, dy, dz);
            }
            {
                float dx = in.m_to.x - t.m_trans.x, dy = in.m_to.y - t.m_trans.y, dz = in.m_to.z - t.m_trans.z;
                hkRotateInverse_s010cc190(m_shapeInput.m_to, t, dx, dy, dz);
            }
            m_shapeInput.m_filterInfo = in.m_filterInfo;
            shape->castRayWithCollector(m_shapeInput, *collidable, *collector);
        }
    }
    return collector->m_earlyOutHitFraction;
}

// @ 0x010cc2c0
void hkWorldRayCaster_s010cbaa0::castRay(hkBroadPhase_s010cbaa0& broadphase, const hkWorldRayCastInput_s010cbaa0& input, const hkCollisionFilter_s010cbaa0* filter,
                                         const char* aabbCache, hkRayHitCollector_s010cc160& collector)
{
    HK_TIMER_COMMAND_s010cbaa0("TtRayCstCached");
    m_collectorBase = &collector;
    m_input = &input;
    m_collectorStriding = 0;
    m_filter = filter ? static_cast<const hkRayCollidableFilter_s010cbaa0*>(filter) : 0;
    if (input.m_enableShapeCollectionFilter)
        m_shapeInput.m_rayShapeCollectionFilter = filter ? static_cast<const hkRayShapeCollectionFilter_s010cbaa0*>(filter) : 0;
    else
        m_shapeInput.m_rayShapeCollectionFilter = 0;

    hkBroadPhaseCastRayInput_s010cbaa0 rayInput;
    rayInput.m_from.x = input.m_from.x;
    rayInput.m_from.y = input.m_from.y;
    rayInput.m_from.z = input.m_from.z;
    rayInput.m_from.w = input.m_from.w;
    rayInput.m_toBase = &input.m_to;
    rayInput.m_aabbCacheInfo = aabbCache;
    rayInput.m_numRays = 1;
    rayInput.m_toStriding = 0x10;
    broadphase.castRay(rayInput, this, 0);
    HK_TIMER_COMMAND_s010cbaa0(hkMonitorTimerEndTag);
}

// ---------------------------------------------------------------------------------------------------------
// hkTypedBroadPhaseDispatcher (constructor and removePairs)
// ---------------------------------------------------------------------------------------------------------
// @ 0x010cc480
void hkTypedBroadPhaseDispatcher_d0b0::removePairs(hkBroadPhaseHandlePair_d0b0* deletedPairs, int numDeletedPairs) const
{
    for (int i = numDeletedPairs - 1; i >= 0; --i)
    {
        const hkTypedBroadPhaseHandle_s010cbaa0* a = deletedPairs->m_a;
        const hkTypedBroadPhaseHandle_s010cbaa0* b = deletedPairs->m_b;
        m_broadPhaseListeners[a->m_type][b->m_type]->removeCollisionPair(*deletedPairs);
        ++deletedPairs;
    }
}

// @ 0x010cc4c0
hkTypedBroadPhaseDispatcher_d0b0::hkTypedBroadPhaseDispatcher_d0b0()
{
    m_nullBroadPhaseListener = new hkNullBroadPhaseListener_s010cbaa0();
    for (int i = 0; i < 8; ++i)
        for (int j = 0; j < 8; ++j)
            m_broadPhaseListeners[i][j] = m_nullBroadPhaseListener;
}

// ---------------------------------------------------------------------------------------------------------
// hkWorldLinearCaster
// ---------------------------------------------------------------------------------------------------------
struct hkCollisionAgentConfig_s010cbaa0;
class hkCollisionDispatcher_s010cbaa0;
class hkCdPointCollector_s010cbaa0
{
public:
    virtual void v0();
    virtual void addCdPoint();
    float m_earlyOutDistance;     // +4
};
struct hkCollisionInput_s010cbaa0
{
    hkCollisionDispatcher_s010cbaa0* m_dispatcher;      // +0
    const void* m_filter;                     // +4 (hkShapeCollectionFilter*)
    float m_tolerance;                        // +8
    hkBool_s010cbaa0 m_createPredictiveAgents;          // +0xc
    hkCollisionInput_s010cbaa0() : m_createPredictiveAgents(false) {}
};
static __forceinline void SetAdd4_s010cc860(hkVector4_s010cbaa0& out, const hkVector4_s010cbaa0& a, const hkVector4_s010cbaa0& b)
{
    out.x = a.x + b.x;
    out.y = a.y + b.y;
    out.z = a.z + b.z;
    out.w = a.w + b.w;
}
static __forceinline void SetSub4_s010cc860(hkVector4_s010cbaa0& out, const hkVector4_s010cbaa0& a, const hkVector4_s010cbaa0& b)
{
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
    out.w = a.w - b.w;
}
static __forceinline void Mul4_s010cc860(hkVector4_s010cbaa0& v, float scale)
{
    v.x *= scale;
    v.y *= scale;
    v.z *= scale;
    v.w *= scale;
}
static __forceinline float Length3_s010cc860(const hkVector4_s010cbaa0& v)
{
    const float xx = v.x * v.x;
    const float yy = v.y * v.y;
    const float zz = v.z * v.z;
    return (float)sqrt(xx + yy + zz);
}
// (1 - t) * a + t * b
static __forceinline void SetInterpolate4_s010cc860(hkVector4_s010cbaa0& out, const hkVector4_s010cbaa0& a, const hkVector4_s010cbaa0& b, float t)
{
    const float s = 1.0f - t;
    out.x = t * b.x + s * a.x;
    out.y = t * b.y + s * a.y;
    out.z = t * b.z + s * a.z;
    out.w = t * b.w + s * a.w;
}

struct hkLinearCastCollisionInput_s010cbaa0 : hkCollisionInput_s010cbaa0
{
    hkVector4_s010cbaa0 m_path;                         // +0x10
    float m_maxExtraPenetration;              // +0x20
    float m_cachedPathLength;                 // +0x24
    hkCollisionAgentConfig_s010cbaa0* m_config;         // +0x28

    __forceinline void setPathAndTolerance(const hkVector4_s010cbaa0& path, float tolerance)
    {
        m_path.x = path.x;
        m_path.y = path.y;
        m_path.z = path.z;
        m_path.w = path.w;
        m_cachedPathLength = Length3_s010cc860(path);
        m_tolerance = tolerance;
    }
};
struct hkLinearCastInput_s010cbaa0
{
    hkVector4_s010cbaa0 m_to;                           // +0
    float m_maxExtraPenetration;              // +0x10
    float m_startPointTolerance;              // +0x14
};
typedef void (__cdecl *hkAgentLinearCastFunc_s010cbaa0)(const hkCdBody_s010cbaa0&, const hkCdBody_s010cbaa0&, const hkLinearCastCollisionInput_s010cbaa0&,
                                                        hkCdPointCollector_s010cbaa0&, hkCdPointCollector_s010cbaa0*);
struct hkAgentFuncs_s010cbaa0                            // 0x14 bytes in the 32-bit binary
{
    void* m_createFunc;                       // +0
    void* m_getPenetrationsFunc;              // +4
    void* m_getClosestPointFunc;              // +8
    hkAgentLinearCastFunc_s010cbaa0 m_linearCastFunc;   // +0xc
    uint8_t m_isFlipped, m_isPredictive;      // +0x10
};
class hkCollisionDispatcher_s010cbaa0
{
public:
    uint8_t m_pad0[0x190];                    // (32-bit layout)
    uint8_t m_agent2Types[32][32];            // +0x190
    uint8_t m_agent2TypesPredictive[32][32];  // +0x590
    hkAgentFuncs_s010cbaa0 m_agent2Func[1];   // +0x990 (stride 0x14 in the binary)
};

class hkWorldLinearCaster_s010cbaa0 : public hkBroadPhaseCastCollector_s010cbaa0
{
public:
    void linearCast(const hkBroadPhase_s010cbaa0& broadphase, const hkCollidable_s010cbaa0* collA, const hkLinearCastInput_s010cbaa0& input,
                    const hkCollidableCollidableFilter_d0b0* filter, const hkCollisionInput_s010cbaa0& collInput,
                    hkCollisionAgentConfig_s010cbaa0* config, hkCdPointCollector_s010cbaa0& castCollector, hkCdPointCollector_s010cbaa0* startPointCollector);
    virtual float addBroadPhaseHandle(const hkBroadPhaseHandle_s010cbaa0* broadPhaseHandle, int castIndex);

    const hkLinearCastInput_s010cbaa0* m_input;                    // +4
    const hkCollidableCollidableFilter_d0b0* m_filter;        // +8
    hkCdPointCollector_s010cbaa0* m_castCollector;                 // +0xc
    hkCdPointCollector_s010cbaa0* m_startPointCollector;           // +0x10
    const hkCollidable_s010cbaa0* m_collidableA;                   // +0x14
    int m_typeA;                                         // +0x18
    hkLinearCastCollisionInput_s010cbaa0 m_shapeInput;             // +0x20
};

// @ 0x010cc7d0
float hkWorldLinearCaster_s010cbaa0::addBroadPhaseHandle(const hkBroadPhaseHandle_s010cbaa0* broadPhaseHandle, int castIndex)
{
    const hkTypedBroadPhaseHandle_s010cbaa0* handle = (const hkTypedBroadPhaseHandle_s010cbaa0*)broadPhaseHandle;
    int ownerOffset = handle->m_ownerOffset;
    const hkShape_s010cbaa0* shapeB = ((const hkCollidable_s010cbaa0*)((const char*)handle + ownerOffset))->m_shape;
    const hkCollidable_s010cbaa0* collB = (const hkCollidable_s010cbaa0*)((const char*)handle + ownerOffset);
    if (shapeB != 0 && m_collidableA != collB)
    {
        if (m_filter->isCollisionEnabled(*m_collidableA, *collB))
        {
            int typeB = shapeB->getType();
            hkCollisionDispatcher_s010cbaa0* d = m_shapeInput.m_dispatcher;
            int agentIndex = d->m_agent2Types[m_typeA][typeB];
            d->m_agent2Func[agentIndex].m_linearCastFunc(*m_collidableA, *collB, m_shapeInput, *m_castCollector, m_startPointCollector);
        }
        return m_castCollector->m_earlyOutDistance;
    }
    return m_castCollector->m_earlyOutDistance;
}

// @ 0x010cc860
void hkWorldLinearCaster_s010cbaa0::linearCast(const hkBroadPhase_s010cbaa0& broadphase, const hkCollidable_s010cbaa0* collA, const hkLinearCastInput_s010cbaa0& input,
                                               const hkCollidableCollidableFilter_d0b0* filter, const hkCollisionInput_s010cbaa0& collInput,
                                               hkCollisionAgentConfig_s010cbaa0* config, hkCdPointCollector_s010cbaa0& castCollector,
                                               hkCdPointCollector_s010cbaa0* startPointCollector)
{
    m_castCollector = &castCollector;
    m_startPointCollector = startPointCollector;
    m_input = &input;
    m_collidableA = collA;
    m_filter = filter;
    m_typeA = collA->m_shape->getType();
    static_cast<hkCollisionInput_s010cbaa0&>(m_shapeInput) = collInput;
    m_shapeInput.m_config = config;

    hkAabbCastInput_s010cbaa0 cast;
    hkVector4_s010cbaa0 path;
    SetSub4_s010cc860(path, input.m_to, ((const hkTransform_s010cbaa0*)collA->m_motion)->m_trans);
    m_shapeInput.setPathAndTolerance(path, input.m_startPointTolerance);

    hkAabb_s010cbaa0 aabb;
    collA->m_shape->getAabb(*(const hkTransform_s010cbaa0*)collA->m_motion, input.m_startPointTolerance, aabb);
    m_shapeInput.m_maxExtraPenetration = input.m_maxExtraPenetration;

    SetInterpolate4_s010cc860(cast.m_from, aabb.m_min, aabb.m_max, 0.5f);
    SetAdd4_s010cc860(cast.m_to, cast.m_from, path);
    SetSub4_s010cc860(cast.m_halfExtents, aabb.m_max, aabb.m_min);
    Mul4_s010cc860(cast.m_halfExtents, 0.5f);
    broadphase.castAabb(cast, *this);
}

// ---------------------------------------------------------------------------------------------------------
// hkNullAgent3
// ---------------------------------------------------------------------------------------------------------
struct hkAgent3Input_s010cbaa0;
struct hkAgentEntry_s010cbaa0
{
    uint8_t m_streamCommand;
    uint8_t m_agentType;
    uint8_t m_numContactPoints;
    uint8_t m_size;
    uintptr_t m_userData;
};

// @ 0x010cca40
extern "C" void* __cdecl hkNullAgent3_create(const hkAgent3Input_s010cbaa0& input, hkAgentEntry_s010cbaa0* entry, void* agentData)
{
    entry->m_streamCommand = 0;
    return agentData;
}

// ---- hkCollisionDispatcher (moved from s010cca60) ----
struct hkAgentFuncs
{
    void (*m_createFunc)();             // 0x00
    void (*m_getPenetrationsFunc)();    // 0x04
    void (*m_getClosestPointFunc)();    // 0x08
    void (*m_linearCastFunc)();         // 0x0c
    unsigned char m_isFlipped;          // 0x10
    unsigned char m_isPredictive;       // 0x11
};
struct Agent3Funcs
{
    void (*m_createFunc)();             // 0x00
    void (*m_destroyFunc)();            // 0x04
    void (*m_cleanupFunc)();            // 0x08
    void (*m_removePointFunc)();        // 0x0c
    void (*m_commitPotentialFunc)();    // 0x10
    void (*m_createZombieFunc)();       // 0x14
    void (*m_updateFilterFunc)();       // 0x18
    void (*m_invalidateTimFunc)();      // 0x1c
    void (*m_warpTimeFunc)();           // 0x20
    void (*m_sepNormalFunc)();          // 0x24
    void (*m_processFunc)();            // 0x28
    unsigned char m_isPredictive;       // 0x2c
    unsigned char m_ignoreSymmetricVersion;  // 0x2d
};
struct Agent3FuncsIntern_s010cca60 : Agent3Funcs
{
    int m_symmetric;                    // 0x30
};
struct DebugEntry_s010cca60
{
    char m_typeA;                       // 0x00
    char m_typeB;                       // 0x01
    char m_priority;                    // 0x02
};
// referenced objects: vptr +0, m_memSizeAndFlags +4, m_referenceCount +6
struct hkRefCounted_s010cca60
{
    void** m_vptr;                          // 0x000
    unsigned short m_memSizeAndFlags;       // 0x004
    unsigned short m_referenceCount;        // 0x006

    typedef void (hkRefCounted_s010cca60::*DeletingDtor)(int);

    void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
    void removeReference()
    {
        if (m_memSizeAndFlags != 0)
        {
            m_referenceCount = (unsigned short)(m_referenceCount - 1);
            if (m_referenceCount == 0)
            {
                union { void* p; DeletingDtor d; } u;
                u.p = m_vptr[0];
                (this->*u.d)(1);
            }
        }
    }
};
struct hkpContactMgrFactory_s010cca60 : public hkRefCounted_s010cca60 {};
struct ShapeInheritance_s010cca60
{
    int m_primaryType;                  // 0x00
    int m_alternateType;                // 0x04
};
struct hkCollisionQualityInfo_s010cca60
{
    float m_keepContact;                    // 0x00
    float m_create4dContact;                // 0x04
    float m_createContact;                  // 0x08
    float m_manifoldTimDistance;            // 0x0c
    unsigned char m_useContinuousPhysics;   // 0x10
    float m_minSeparation;                  // 0x14
    float m_minExtraSeparation;             // 0x18
    float m_minSafeDeltaTime;               // 0x1c
    float m_minAbsoluteSafeDeltaTime;       // 0x20
    float m_toiSeparation;                  // 0x24
    float m_toiExtraSeparation;             // 0x28
    float m_toiAccuracy;                    // 0x2c
    float m_maxContraintViolation;          // 0x30
    float m_minToiDeltaTime;                // 0x34
    unsigned short m_constraintPriority;    // 0x38
};
struct InitCollisionQualityInfo_s010cca60
{
    float m_gravityLength;                          // 0x00
    float m_collisionTolerance;                     // 0x04
    float m_minDeltaTime;                           // 0x08
    float m_maxLinearVelocity;                      // 0x0c
    unsigned short m_defaultConstraintPriority;     // 0x10
    unsigned short m_toiConstraintPriority;         // 0x12
    unsigned short m_toiHigherConstraintPriority;   // 0x14
    unsigned short m_toiForcedConstraintPriority;   // 0x16
    unsigned char m_wantContinuousCollisionDetection;      // 0x18
    unsigned char m_enableNegativeManifoldTims;            // 0x19
    unsigned char m_enableNegativeToleranceToCreateNon4dContacts; // 0x1a
};
// HK_REAL_MAX in this build: 0x7f7fffee (not FLT_MAX)
#define HK_REAL_MAX_s010cca60 3.402820018375656e38f
class hkCollisionDispatcher_s010cca60
{
public:
    void** m_vptr;                                          // 0x000
    unsigned short m_memSizeAndFlags;                       // 0x004
    unsigned short m_referenceCount;                        // 0x006
    void (*m_defaultCollisionAgent)();                      // 0x008
    hkpContactMgrFactory_s010cca60* m_contactMgrFactory[8][8];   // 0x00c
    unsigned int m_hasAlternateType[32];                    // 0x10c
    int m_numAgent2Types;                                   // 0x18c
    unsigned char m_agent2Types[32][32];                    // 0x190
    unsigned char m_agent2TypesPred[32][32];                // 0x590
    hkAgentFuncs m_agent2Func[64];                  // 0x990
    int m_numAgent3Types;                                   // 0xe90
    unsigned char m_agent3Types[32][32];                    // 0xe94
    unsigned char m_agent3TypesPred[32][32];                // 0x1294
    Agent3FuncsIntern_s010cca60 m_agent3Func[16];           // 0x1694
    char m_collisionQualityTable[8][8];                     // 0x19d4
    hkCollisionQualityInfo_s010cca60 m_collisionQualityInfo[8];   // 0x1a14
    unsigned char m_collisionAgentRegistered;               // 0x1bf4
    unsigned char m_agent3Registered;                       // 0x1bf5
    int m_agent3SectorSize;                                 // 0x1bf8
    int m_agent3AgentSize;                                  // 0x1bfc
    unsigned char m_checkEnabled;                           // 0x1c00
    hkArray<ShapeInheritance_s010cca60> m_shapeInheritance; // 0x1c04
    DebugEntry_s010cca60 (*m_debugAgent2Table)[32][32];     // 0x1c10
    DebugEntry_s010cca60 (*m_debugAgent2TablePred)[32][32]; // 0x1c14
    DebugEntry_s010cca60 (*m_debugAgent3Table)[32][32];     // 0x1c18
    DebugEntry_s010cca60 (*m_debugAgent3TablePred)[32][32]; // 0x1c1c
    float m_expectedMaxLinearVelocity;                      // 0x1c20
    float m_expectedMinPsiDeltaTime;                        // 0x1c24

    void resetCreationFunctions();
    void calcStatistics(hkStatisticsCollector_s010cbaa0* c) const;
    void disableDebugging();
    void updateHasAlternateType(int typeA, int typeB, int level);
    void initCollisionQualityInfo(InitCollisionQualityInfo_s010cca60& info);
    void registerAlternateShapeType(int typeA, int typeB);
    ~hkCollisionDispatcher_s010cca60();
    void internalRegisterCollisionAgent(unsigned char (*agentTypes)[32], int agentType,
                                        int typeA, int typeB, int typeAReg, int typeBReg,
                                        DebugEntry_s010cca60 (*debugTable)[32][32], int level);
    void registerCollisionAgent(hkAgentFuncs& funcs, int typeA, int typeB);
    int registerAgent3(Agent3Funcs& funcs, int typeA, int typeB);
};

// external callees / data, VA-resolved (addresses are relocations at link time)
extern "C" void hkNullAgent_getNullAgent();                          // 0x010cd8d0
extern "C" void hkNullAgent_getPenetrations();                       // 0x00c2e4e0
extern "C" void hkNullAgent_getClosestPoint();                       // 0x00c2e4e0
extern "C" void hkNullAgent_linearCast();                            // 0x00c2e4e0
extern "C" void hkNullAgent3_destroy();                              // 0x00c2e4e0
extern "C" void FUN_010cca50();                                      // 0x010cca50
class hkCollisionDispatcher_s010e0000;
struct hkAgent3Bridge_s010eb9b0 { static void registerBridgeAgent3(hkCollisionDispatcher_s010e0000* d); };
static __forceinline void hkAgent3Bridge_registerBridgeAgent3(hkCollisionDispatcher_s010cca60* d)  // 0x010ebb30
{
    hkAgent3Bridge_s010eb9b0::registerBridgeAgent3((hkCollisionDispatcher_s010e0000*)d);
}

// @ 0x010cca60  hkCollisionDispatcher::resetCreationFunctions
void hkCollisionDispatcher_s010cca60::resetCreationFunctions()
{
    m_numAgent2Types = 1;
    m_numAgent3Types = 1;
    for (int i = 0; i < 32; i++)
    {
        for (int j = 0; j < 32; j++)
        {
            if (m_debugAgent2Table)
            {
                (*m_debugAgent2Table)[i][j].m_priority = 100;
                (*m_debugAgent2TablePred)[i][j].m_priority = 100;
                (*m_debugAgent3Table)[i][j].m_priority = 100;
                (*m_debugAgent3TablePred)[i][j].m_priority = 100;
            }
            m_agent2Types[i][j] = 0;
            m_agent3Types[i][j] = 0;
            m_agent2TypesPred[i][j] = 0;
            m_agent3TypesPred[i][j] = 0;
        }
    }

    {
        m_agent2Func[0].m_createFunc = (void (*)())hkNullAgent_getNullAgent;
        m_agent2Func[0].m_getPenetrationsFunc = (void (*)())hkNullAgent_getPenetrations;
        m_agent2Func[0].m_getClosestPointFunc = (void (*)())hkNullAgent_getClosestPoint;
        m_agent2Func[0].m_linearCastFunc = (void (*)())hkNullAgent_linearCast;
        m_agent2Func[0].m_isFlipped = 0;
        m_agent2Func[0].m_isPredictive = 1;
    }
    {
        Agent3FuncsIntern_s010cca60& funcs = m_agent3Func[0];
        funcs.m_createFunc = (void (*)())hkNullAgent3_create;
        funcs.m_destroyFunc = (void (*)())hkNullAgent3_destroy;
        funcs.m_cleanupFunc = 0;
        funcs.m_removePointFunc = 0;
        funcs.m_commitPotentialFunc = 0;
        funcs.m_createZombieFunc = 0;
        funcs.m_updateFilterFunc = 0;
        funcs.m_sepNormalFunc = 0;
        funcs.m_invalidateTimFunc = 0;
        funcs.m_warpTimeFunc = 0;
        funcs.m_processFunc = (void (*)())FUN_010cca50;
        funcs.m_symmetric = 0;
    }

    hkAgent3Bridge_registerBridgeAgent3(this);
    m_collisionAgentRegistered = 0;

    DebugEntry_s010cca60 (*&debugAgent3Table)[32][32] = m_debugAgent3Table;
    if (debugAgent3Table)
    {
        for (int i = 0; i < 32; i++)
        {
            for (int j = 0; j < 32; j++)
            {
                (*m_debugAgent3Table)[i][j].m_priority = 100;
                (*m_debugAgent3TablePred)[i][j].m_priority = 100;
            }
        }
    }
}

// @ 0x010cd3e0  hkCollisionDispatcher::registerCollisionAgent
void hkCollisionDispatcher_s010cca60::registerCollisionAgent(hkAgentFuncs& funcs, int typeA, int typeB)
{
    m_agent2Func[m_numAgent2Types] = funcs;
    internalRegisterCollisionAgent(m_agent3Types, 1, typeA, typeB, typeA, typeB,
        m_debugAgent3Table, 0);
    internalRegisterCollisionAgent(m_agent2Types, m_numAgent2Types, typeA, typeB, typeA, typeB,
        m_debugAgent2Table, 0);
    if (funcs.m_isPredictive)
    {
        internalRegisterCollisionAgent(m_agent3TypesPred, 1, typeA, typeB, typeA, typeB,
            m_debugAgent3TablePred, 0);
        internalRegisterCollisionAgent(m_agent2TypesPred, m_numAgent2Types, typeA, typeB, typeA, typeB,
            m_debugAgent2TablePred, 0);
    }
    m_numAgent2Types++;
}

// @ 0x010cd4c0  hkCollisionDispatcher::registerAgent3
int hkCollisionDispatcher_s010cca60::registerAgent3(Agent3Funcs& funcs, int typeA, int typeB)
{
    Agent3FuncsIntern_s010cca60 fi;
    *(volatile int*)&m_agent3AgentSize = 0x80;
    *(volatile int*)&m_agent3SectorSize = 0x200;
    *(volatile unsigned char*)&m_agent3Registered = 1;

    memcpy(&fi, &funcs, sizeof(funcs));
    fi.m_symmetric = 0;

    if (typeA != typeB && !funcs.m_ignoreSymmetricVersion)
    {
        fi.m_symmetric = 2;
        m_agent3Func[m_numAgent3Types] = fi;
        internalRegisterCollisionAgent(m_agent3Types, m_numAgent3Types, typeB, typeA, typeB, typeA,
            m_debugAgent3Table, 0);
        if (fi.m_isPredictive)
        {
            internalRegisterCollisionAgent(m_agent3TypesPred, m_numAgent3Types, typeA, typeB, typeA, typeB,
                m_debugAgent3TablePred, 0);
        }
        m_numAgent3Types++;
        fi.m_symmetric = 1;
    }

    m_agent3Func[m_numAgent3Types] = fi;
    internalRegisterCollisionAgent(m_agent3Types, m_numAgent3Types, typeA, typeB, typeA, typeB,
        m_debugAgent3Table, 0);
    if (fi.m_isPredictive)
    {
        internalRegisterCollisionAgent(m_agent3TypesPred, m_numAgent3Types, typeA, typeB, typeA, typeB,
            m_debugAgent3TablePred, 0);
    }
    return m_numAgent3Types++;
}

// @ 0x010ccc50  hkCollisionDispatcher::calcStatistics
void hkCollisionDispatcher_s010cca60::calcStatistics(hkStatisticsCollector_s010cbaa0* c) const
{
    c->beginObject(0, 2, this);
    if (m_debugAgent2Table)
    {
        c->addArray("DebugTable", 4, m_debugAgent2Table, 0xc00, 0);
        c->addArray("DebugTable", 4, m_debugAgent2TablePred, 0xc00, 0);
        c->addArray("DebugTable", 4, m_debugAgent3Table, 0xc00, 0);
        c->addArray("DebugTable", 4, m_debugAgent3TablePred, 0xc00, 0);
    }
    c->endObject();
}

// @ 0x010cccf0  hkCollisionDispatcher::disableDebugging
void hkCollisionDispatcher_s010cca60::disableDebugging()
{
    if (m_debugAgent2Table)
    {
        ((hkMemory_s010cbaa0*)hkMemory::s_instance)->deallocate(m_debugAgent2Table);
        ((hkMemory_s010cbaa0*)hkMemory::s_instance)->deallocate(m_debugAgent2TablePred);
        ((hkMemory_s010cbaa0*)hkMemory::s_instance)->deallocate(m_debugAgent3Table);
        ((hkMemory_s010cbaa0*)hkMemory::s_instance)->deallocate(m_debugAgent3TablePred);
        m_debugAgent2Table = 0;
        m_debugAgent2TablePred = 0;
        m_debugAgent3Table = 0;
        m_debugAgent3TablePred = 0;
    }
}

// @ 0x010ccfc0  hkCollisionDispatcher::updateHasAlternateType
void hkCollisionDispatcher_s010cca60::updateHasAlternateType(int typeA, int typeB, int level)
{
    m_hasAlternateType[typeA] |= m_hasAlternateType[typeB];
    for (int i = 0; i < m_shapeInheritance.m_size; i++)
    {
        int alternateType = m_shapeInheritance.m_data[i].m_alternateType;
        if (alternateType == typeA)
        {
            updateHasAlternateType(m_shapeInheritance.m_data[i].m_primaryType,
                alternateType, level + 1);
        }
    }
}

// @ 0x010cd030  hkCollisionDispatcher::initCollisionQualityInfo
void hkCollisionDispatcher_s010cca60::initCollisionQualityInfo(InitCollisionQualityInfo_s010cca60& info)
{
    m_expectedMinPsiDeltaTime = info.m_minDeltaTime;
    m_expectedMaxLinearVelocity = info.m_maxLinearVelocity;

    float tim = info.m_minDeltaTime * info.m_minDeltaTime * info.m_gravityLength * 0.5f;

    hkCollisionQualityInfo_s010cca60& q1 = m_collisionQualityInfo[1];
    q1.m_keepContact = info.m_collisionTolerance;
    q1.m_create4dContact = info.m_collisionTolerance;
    q1.m_manifoldTimDistance = info.m_collisionTolerance;
    if (info.m_enableNegativeManifoldTims)
        q1.m_manifoldTimDistance = tim * -2.0f;
    q1.m_createContact = info.m_collisionTolerance;
    if (info.m_enableNegativeToleranceToCreateNon4dContacts)
        q1.m_createContact = tim * -1.0f;

    q1.m_maxContraintViolation = HK_REAL_MAX_s010cca60;
    q1.m_useContinuousPhysics = 0;
    q1.m_constraintPriority = info.m_defaultConstraintPriority;
    q1.m_minSeparation = -5.000000100204387e19f;
    q1.m_minExtraSeparation = -5.000000100204387e19f;
    q1.m_toiSeparation = -9.999999980506448e18f;
    q1.m_toiExtraSeparation = -9.999999980506448e18f;
    q1.m_minSafeDeltaTime = 1.0f;
    q1.m_minAbsoluteSafeDeltaTime = 1.0f;
    q1.m_minToiDeltaTime = 1.0f;
    q1.m_toiAccuracy = (float)fabs(q1.m_minSeparation * 0.1f);

    hkCollisionQualityInfo_s010cca60& q5 = m_collisionQualityInfo[5];
    q5 = q1;
    m_collisionQualityInfo[2] = q1;
    m_collisionQualityInfo[3] = q1;
    m_collisionQualityInfo[4] = q1;

    q5.m_manifoldTimDistance = info.m_collisionTolerance;
    q5.m_create4dContact = info.m_collisionTolerance;
    q5.m_createContact = info.m_collisionTolerance;

    if (info.m_wantContinuousCollisionDetection)
    {
        hkCollisionQualityInfo_s010cca60& q2 = m_collisionQualityInfo[2];
        q2.m_minSeparation = -0.6f;
        q2.m_minExtraSeparation = -0.19999998807907104f;
        q2.m_toiSeparation = -0.3f;
        q2.m_toiExtraSeparation = -0.13999998569488525f;
        q2.m_toiAccuracy = 0.042f;
        q2.m_maxContraintViolation = 0.19999998807907104f;
        q2.m_minSafeDeltaTime = 5.0f / info.m_maxLinearVelocity;
        q2.m_minAbsoluteSafeDeltaTime = 0.005f / info.m_maxLinearVelocity;
        q2.m_minToiDeltaTime = (-0.19999998807907104f / info.m_maxLinearVelocity) * -2.0f;
        q2.m_constraintPriority = info.m_toiConstraintPriority;
        q2.m_useContinuousPhysics = 1;
    }

    if (info.m_wantContinuousCollisionDetection)
    {
        hkCollisionQualityInfo_s010cca60& q3 = m_collisionQualityInfo[3];
        q3.m_minSeparation = -0.5f;
        q3.m_minExtraSeparation = -0.16666667f;
        q3.m_toiSeparation = -0.25f;
        q3.m_toiExtraSeparation = -0.11666667f;
        q3.m_toiAccuracy = 0.035f;
        q3.m_maxContraintViolation = 0.16666667f;
        q3.m_minSafeDeltaTime = 5.0f / info.m_maxLinearVelocity;
        q3.m_minAbsoluteSafeDeltaTime = 0.005f / info.m_maxLinearVelocity;
        q3.m_minToiDeltaTime = (-0.16666667f / info.m_maxLinearVelocity) * -1.0f;
        q3.m_constraintPriority = info.m_toiHigherConstraintPriority;
        q3.m_useContinuousPhysics = 1;
    }

    m_collisionQualityInfo[4].m_keepContact = info.m_collisionTolerance;

    if (info.m_wantContinuousCollisionDetection)
    {
        hkCollisionQualityInfo_s010cca60& q4 = m_collisionQualityInfo[4];
        q4.m_minSeparation = -0.4f;
        q4.m_minExtraSeparation = -0.031578947f;
        q4.m_toiSeparation = -0.2f;
        q4.m_toiExtraSeparation = -0.02210526168346405f;
        q4.m_toiAccuracy = 0.006631579250097275f;
        q4.m_maxContraintViolation = 0.031578947f;
        q4.m_minSafeDeltaTime = 5.0f / info.m_maxLinearVelocity;
        q4.m_minAbsoluteSafeDeltaTime = 0.005f / info.m_maxLinearVelocity;
        q4.m_minToiDeltaTime = (-0.031578947f / info.m_maxLinearVelocity) * -1.0f;
        q4.m_constraintPriority = info.m_toiForcedConstraintPriority;
        q4.m_useContinuousPhysics = 1;
    }

    for (int i = 0; i < 8; i++)
        for (int j = 0; j < 8; j++)
            m_collisionQualityTable[i][j] = 1;
    m_collisionQualityTable[1][3] = 1;
    m_collisionQualityTable[1][1] = 0;
    m_collisionQualityTable[1][2] = 0;
    m_collisionQualityTable[1][4] = 3;
    m_collisionQualityTable[1][5] = 4;
    m_collisionQualityTable[1][6] = 3;
    m_collisionQualityTable[2][1] = 0;
    m_collisionQualityTable[2][2] = 0;
    m_collisionQualityTable[2][3] = 1;
    m_collisionQualityTable[2][4] = 2;
    m_collisionQualityTable[2][5] = 2;
    m_collisionQualityTable[2][6] = 2;
    m_collisionQualityTable[3][1] = 1;
    m_collisionQualityTable[3][2] = 1;
    m_collisionQualityTable[3][3] = 1;
    m_collisionQualityTable[3][4] = 1;
    m_collisionQualityTable[3][5] = 1;
    m_collisionQualityTable[3][6] = 2;
    m_collisionQualityTable[4][1] = 3;
    m_collisionQualityTable[4][2] = 2;
    m_collisionQualityTable[4][3] = 1;
    m_collisionQualityTable[4][4] = 1;
    m_collisionQualityTable[4][5] = 2;
    m_collisionQualityTable[4][6] = 2;
    m_collisionQualityTable[5][1] = 4;
    m_collisionQualityTable[5][2] = 2;
    m_collisionQualityTable[5][3] = 1;
    m_collisionQualityTable[5][4] = 2;
    m_collisionQualityTable[5][5] = 2;
    m_collisionQualityTable[5][6] = 2;
    m_collisionQualityTable[6][1] = 3;
    m_collisionQualityTable[6][2] = 2;
    m_collisionQualityTable[6][3] = 2;
    m_collisionQualityTable[6][4] = 2;
    m_collisionQualityTable[6][5] = 2;
    m_collisionQualityTable[6][6] = 2;
}

// @ 0x010cd630  hkCollisionDispatcher::registerAlternateShapeType
void hkCollisionDispatcher_s010cca60::registerAlternateShapeType(int typeA, int typeB)
{
    for (int i = 0; i < m_shapeInheritance.m_size; i++)
    {
        if (m_shapeInheritance.m_data[i].m_primaryType == typeA &&
            m_shapeInheritance.m_data[i].m_alternateType == typeB)
        {
            m_shapeInheritance.m_size = m_shapeInheritance.m_size - 1;
            for (int j = i; j < m_shapeInheritance.m_size; j++)
                m_shapeInheritance.m_data[j] = m_shapeInheritance.m_data[j + 1];
            i--;
        }
    }

    updateHasAlternateType(typeA, typeB, 0);

    ShapeInheritance_s010cca60 si;
    si.m_primaryType = typeA;
    si.m_alternateType = typeB;
    m_shapeInheritance.pushBack(si);
}

// @ 0x010cd810  hkCollisionDispatcher::~hkCollisionDispatcher
hkCollisionDispatcher_s010cca60::~hkCollisionDispatcher_s010cca60()
{
    m_vptr = (void**)g_14a4360;
    disableDebugging();

    for (int i = 0; i < 8; i++)
    {
        for (int j = 0; j < 8; j++)
        {
            if (m_contactMgrFactory[i][j])
                m_contactMgrFactory[i][j]->removeReference();
        }
    }

    if (!(m_shapeInheritance.m_capacityAndFlags & (int)0x80000000))
    {
        hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
        const unsigned int capacity = m_shapeInheritance.m_capacityAndFlags & 0x3fffffff;
        tm->deallocateChunk(m_shapeInheritance.m_data, capacity * sizeof(*m_shapeInheritance.m_data), 0x14);
    }

    m_vptr = (void**)kRefCountBaseVtbl;
}

namespace hkMath_s010cca60
{
    template <typename T> __forceinline T max2(T a, T b) { return (a > b) ? a : b; }
    template <typename T> __forceinline T min2(T a, T b) { return (a < b) ? a : b; }
}

// @ 0x010cd8e0  hkAabbUtil::calcAabb
void hkAabbUtil_s010c19a0::calcAabb(const float* vertexData, int numVertices, int stride, hkAabb_s010c19a0& aabbOut)
{
    volatile hkAabb_s010c19a0& aabb = aabbOut;      // the original reads and writes every component in order
    aabb.m_min.x = vertexData[0];
    aabb.m_min.y = vertexData[1];
    aabb.m_min.z = vertexData[2];
    aabb.m_min.w = 0.0f;
    aabb.m_max.x = aabb.m_min.x;
    aabb.m_max.y = aabb.m_min.y;
    aabb.m_max.z = aabb.m_min.z;
    aabb.m_max.w = aabb.m_min.w;

    const float* v = vertexData + 2;
    for (int i = 0; i < numVertices; i++)
    {
        aabb.m_max.x = hkMath_s010cca60::max2(aabb.m_max.x, v[-2]);
        aabb.m_max.y = hkMath_s010cca60::max2(aabb.m_max.y, v[-1]);
        aabb.m_max.z = hkMath_s010cca60::max2(aabb.m_max.z, v[0]);
        aabb.m_min.x = hkMath_s010cca60::min2(aabb.m_min.x, v[-2]);
        aabb.m_min.y = hkMath_s010cca60::min2(aabb.m_min.y, v[-1]);
        aabb.m_min.z = hkMath_s010cca60::min2(aabb.m_min.z, v[0]);
        v = (const float*)((const char*)v + stride);
    }
}

// @ 0x010cda20  FUN_010cda20 (5-argument __stdcall forwarder)
void __stdcall FUN_010cda20(void* a, void* b, void* c, void* d, void* e)
{
    FUN_010e49c0((int)a, (int)b, c, d, e);
}

// @ 0x010cda50  hkBvTreeStreamAgent::cleanup
extern "C" void hkAgent1nMachine_DestroyWalker(void* track, void* dispatcher, void* contactMgr); // 0x01104760
void hkBvTreeStreamAgent::cleanup()
{
    hkAgent1nMachine_DestroyWalker((char*)this + 0x30, *(void**)((char*)this + 0x0c), *(void**)((char*)this + 0x08));
    typedef void (hkBvTreeStreamAgent::*DeletingDtor)(int);
    union { void* p; DeletingDtor d; } u;
    u.p = m_vptr[0];
    (this->*u.d)(1);
}

// @ 0x010cda80
extern "C" void hkAgent1nMachine_InvalidateTim(void* machine, void* in);   // 0x01103850
void hkBvTreeStreamAgent::invalidateTim(hkCollisionInput_s010c_da80& in)
{
    hkAgent1nMachine_InvalidateTim((char*)this + 0x30, &in);
}

// @ 0x010cdaa0
struct hkAgent1nTrack;
struct hkCollisionInput_s0110_2fc0;
void hkAgent1nMachine_WarpTime(hkAgent1nTrack& track, float oldTime, float newTime, const hkCollisionInput_s0110_2fc0& input);   // 0x01103930
void hkBvTreeStreamAgent::warpTime(float dt, float t, hkCollisionInput_s010c_da80& in)
{
    hkAgent1nMachine_WarpTime(*(hkAgent1nTrack*)((char*)this + 0x30), dt, t, *(const hkCollisionInput_s0110_2fc0*)&in);
}

// the machine's visitor input (hkAgent1nMachine_VisitorInput)
struct VisitorInput_010cdac0 {
    void* bodyA;               // +0x00  first argument
    void* collectionBodyB;     // +0x04  second argument
    void* containerShapeB;     // +0x08  the shape container of body B (its virtual table's slot 3)
    void* input;               // +0x0c  third argument
    void* constraintOwner;     // +0x10  this->+0x08
    void* clientData;          // +0x14  not set here
};
static __forceinline void initVisitor(VisitorInput_010cdac0& in, void* bodyA, void* collectionBodyB, void* container, void* input, void* owner)
{
    in.bodyA = bodyA;
    in.collectionBodyB = collectionBodyB;
    in.input = input;
    in.constraintOwner = owner;
    in.containerShapeB = container;
}

// @ 0x010cdac0
void hkBvTreeStreamAgent::updateShapeCollectionFilter(void* a, void* b, void* c)
{
    v1c = 0; v18 = 0; v14 = 0; v10 = 0;
    v2c = 0; v28 = 0; v24 = 0; v20 = 0;

    VisitorInput_010cdac0 in;
    initVisitor(in, a, b, *(void**)(*(char**)b + 0xc), c, *(void**)((char*)this + 8));
    hkAgent1nMachine_UpdateShapeCollectionFilter((char*)this + 0x30, &in);
}

// @ 0x010cdc20
void hkAlgorithm_quickSortRecursive(unsigned int* base, int lo, int hi, hkLessUint less)
{
    do {
        int i = hi;
        int j = lo;
        __declspec(align(16)) unsigned int pivot = base[(lo + hi) >> 1];
        do {
            while (base[j] < pivot)
                ++j;
            while (pivot < base[i])
                --i;
            if (i < j)
                break;
            if (i != j) {
                unsigned int t = base[i];
                base[i] = base[j];
                base[j] = t;
            }
            --i;
            ++j;
        } while (j <= i);
        if (lo < i)
            hkAlgorithm_quickSortRecursive(base, lo, i, less);
        if (j >= hi)
            return;
        lo = j;
    } while (true);
}

// @ 0x010cdca0
void* hkBvTreeStreamAgent::scalarDeletingDtor(unsigned int flags)
{
    m_vptr = (void**)g_13ef534;
    if (flags & 1)
        ((hkMemory_s010cbaa0*)hkMemory::s_instance)->deallocateChunk((void*)this, 8, 0x1c);
    return (void*)this;
}

struct il2c_vc0_s010cdcd0 {
    virtual void s0();
    virtual void s1(int, int, int);
};
struct il2c_vc1_s010cdcd0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int, int, int, int, int);
};
extern "C" unsigned char g_014a43bc[];
extern "C" unsigned char g_014a43c8[];
struct il2c_m1_010cdcd0 {
    __forceinline void f_s010cdcd0(int a4) {
        int t1010;
        int t1014;
        int t1015;
        int t1017;
        int t1018;
        int t6;
        t1010 = (int)(*(int*)((char*)((int)this) + 8));
        t6 = (int)(t1010 & (int)(-2147483648));
        if (t6 == (int)0) {
            t1014 = (int)(t1010 & (int)1073741823);
            t1015 = (int)(t1014 * (int)4);
            t1017 = (int)(((int)(*(int*)((char*)((int)this) + 4))) * (int)4);
            t1018 = (int)((int)(a4));
            ((il2c_vc1_s010cdcd0*)(t1018))->s2((int)((int)g_014a43bc), (int)((int)8), (int)(((int)(*(int*)((char*)((int)this))))), (int)(t1017), (int)(t1015));
        }
        mig_s010fc700::hkAgentNnMachine_CalcStatistics((mig_s010fc700::hkAgentNnTrack_s010fc700 const *)this, (mig_s010fc700::hkStatisticsCollector *)a4);
    }
};
// @ 0x010cdcd0
void hkBvTreeStreamAgent::calcStatistics(hkStatisticsCollector_s010c_da80* c) const
{
    ((il2c_vc0_s010cdcd0*)c)->s1((int)g_014a43c8, 8, (int)this);
    ((il2c_m1_010cdcd0*)((int)((int)this + 48)))->f_s010cdcd0((int)c);
}

// ---- s010cdd30: hkBvTreeStreamAgent::processCollision (moved from s010cdd30; Havok 3.1.0, profiler list "LtBvTree3" / "QueryTree" / "StNarrow")
//
// 1. Builds the agent3 process input: the two bodies, the input, the contact manager, aTb = inverse(A) * B and the
//    TIM info (hkSweptTransformUtil::calcTimInfo: relative linear motion of both bodies scaled to this step, w = the
//    angular sweep radius of both).
// 2. (inlined prepareCollisionPartnersProcess) bTa = inverse(aTb); the linear TIM is rotated into B's space; the aabb
//    of A in B's space is computed (with continuous physics: grown by the angular sweep, clipped to the sphere around
//    A's end position, and swept by the relative motion incl. B's rotation).  If the cached aabb (m_cachedAabb) still
//    contains it, the tree query is skipped; otherwise the aabb is grown by the tolerance and the motion (clamped to
//    0.4 of its extent), cached and the BV tree is queried.  The hit list starts with HK_INVALID_SHAPE_KEY, which
//    sorts to the end and terminates the key list.
// 3. Narrow phase through the agent1n machine: with the cached result (no key list), or after a memory check
//    (hkMemory critical limit vs. one 512-byte sector per 4 keys; on failure the memory state is set to
//    out-of-memory and the function returns without the timer end tag) with the sorted key list.
//
// Complete source; the aabb computation follows hkBvTreeAgent::processCollision (s010e3430).  Not byte-exact.
typedef unsigned int hkShapeKey_s010cdd30;
#define HK_INVALID_SHAPE_KEY_s010cdd30 0xffffffffu


// ---- profiler list begin (0x10-byte command) -------------------------------------------------------------------
struct hkMonitorListCommand_s010cdd30 { const char* m_command; uint32_t m_time0; uint32_t m_pad; const char* m_firstTimer; };

static inline void hkTimerBeginList_s010cdd30(const char* name, const char* firstTimer)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
    {
        hkMonitorListCommand_s010cdd30* c = (hkMonitorListCommand_s010cdd30*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        c->m_command = name;
        c->m_firstTimer = firstTimer;
        { volatile uint32_t ticks = HK_READ_TICKS(); c->m_time0 = ticks; }
        TlsSetValue(g_hkMonitorStreamCurrentTls, c + 1);
    }
}

// ---- hkMemory statistics (dev PDB: m_memoryState +4, m_criticalMemoryLimit +8, m_memoryStatistics +0x10) --------
struct hkMemoryStatisticsView_s010cdd30
{
    int m_numSysAllocs, m_sysAllocsSize, m_sysAllocsHighMark, m_numPages, m_sizeOfPage, m_pageOverhead, m_pageMemoryUsed;
};
struct hkMemoryView_s010cdd30
{
    void* m_vtable;
    int m_memoryState;                         // +4 (0 = ok, 1 = out of memory)
    int m_criticalMemoryLimit;                 // +8
    int m_referenceCount;                      // +0xc
    hkMemoryStatisticsView_s010cdd30 m_memoryStatistics; // +0x10

    int getAvailableMemory() const
    {
        int used = m_memoryStatistics.m_pageMemoryUsed + m_memoryStatistics.m_sysAllocsSize;
        return (m_criticalMemoryLimit > used) ? m_criticalMemoryLimit - used : 0;
    }
};

// ---- transforms ------------------------------------------------------------------------------------------------
struct hkTransformInv_s010cdd30 : hkTransform_s010cbaa0
{
    __forceinline void setInverse(const hkTransform_s010cbaa0& t) { ((hkTransform_s00b6_5b10*)this)->setInverse(*(const hkTransform_s00b6_5b10*)&t); }                                         // 0x01080E70
    __forceinline void setMulInverseMul(const hkTransform_s010cbaa0& a, const hkTransform_s010cbaa0& b) { ((hkTransform_s00b6_5b10*)this)->setMulInverseMul(*(const hkTransform_s00b6_5b10*)&a, *(const hkTransform_s00b6_5b10*)&b); }   // 0x010810F0 (this = inverse(a) * b)
};
class hkMotionState_s010cdd30                            // 0xb0 bytes
{ public:
    hkTransform_s010cbaa0 m_transform;                    // +0
    struct hkSweptTransform
    {
        hkVector4_s010cbaa0 m_centerOfMass0;              // +0x40
        hkVector4_s010cbaa0 m_centerOfMass1;              // +0x50
        hkVector4_s010cbaa0 m_rotation0;                  // +0x60 (hkQuaternion)
        hkVector4_s010cbaa0 m_rotation1;                  // +0x70
        hkVector4_s010cbaa0 m_centerOfMassLocal;          // +0x80
    } m_sweptTransform;                                   // +0x40 (0x50 bytes)
    hkVector4_s010cbaa0 m_deltaAngle;                     // +0x90
    float m_objectRadius;                                 // +0xa0
    float m_maxLinearVelocity;                            // +0xa4
    float m_maxAngularVelocity;                           // +0xa8
    uint16_t m_deactivationClass;                         // +0xac
    uint16_t m_deactivationCounter;                       // +0xae
};

// ---- agent3 / agent1n ------------------------------------------------------------------------------------------
class hkContactMgr_s010cdd30;
struct hkProcessCollisionOutput_s010cdd30;
struct hkProcessCollisionInput_s010cdd30 : hkCollisionInput_s010cbaa0   // size 0x2c
{
    uint32_t m_stepInfo[4];                    // +0x10 (hkStepInfo)
    void* m_config;                            // +0x20
    void* m_dynamicsInfo;                      // +0x24
    void* m_collisionQualityInfo;              // +0x28
};
struct hkAgent3ProcessInput_s010cdd30          // 0x70 bytes (dev PDB)
{
    const hkCdBody_s010cbaa0* m_bodyA;                   // +0
    const hkCdBody_s010cbaa0* m_bodyB;                   // +4
    const hkProcessCollisionInput_s010cdd30* m_input;    // +8
    hkContactMgr_s010cdd30* m_contactMgr;                // +0xc
    hkTransformInv_s010cdd30 m_aTb;                      // +0x10
    float m_distAtT1;                                    // +0x50
    hkVector4_s010cbaa0 m_linearTimInfo;                 // +0x60
};
struct hkAgent1nTrack_s010cdd30
{
    hkArray<void*> m_sectors;                  // +0 (size at +4)
};
extern "C" void hkAgent1nMachine_Process(hkAgent1nTrack_s010cdd30& track, hkAgent3ProcessInput_s010cdd30& input, const hkShapeCollection_s00b63eb0* container,
                                         const hkShapeKey_s010cdd30* hitList, int numHits, hkProcessCollisionOutput_s010cdd30& output);   // 0x011048D0
#define HK_AGENT3_SECTOR_SIZE_s010cdd30 512

template <typename T, int N>
class hkInplaceArray_s010cdd30 : public hkArray<T> { public:
    T m_storage[N];                // +0xc
};

// ---- shapes / quality info -------------------------------------------------------------------------------------
class hkBvTreeShapeQuery_s010cdd30 : public hkShape_s010cbaa0
{
public:
    virtual void bvTreeSlot7();
    virtual void bvTreeSlot8();
    virtual void queryAabb(const hkAabb_s010cbaa0& aabb, hkArray<hkShapeKey_s010cdd30>& hits) const = 0;     // 9 (+0x24)
    hkShapeCollection_s00b63eb0* m_shapeCollection;                                                          // +0xc
};
struct hkCollisionQualityInfoView_s010cdd30
{
    float m_keepContact, m_create4dContact, m_createContact, m_manifoldTimDistance;
    hkBool_s010cbaa0 m_useContinuousPhysics;                       // +0x10
};
struct hkStepInfoView_s010cdd30 { float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };   // hkProcessCollisionInput +0x10

// ---- the agent ---------------------------------------------------------------------------------------------------
class hkCollisionAgent_s010cdd30 : public hkReferencedObject_s010cbaa0     // vtable slots 2.. as used by the agents
{
public:
    virtual void getPenetrations() = 0;                                                  // 2
    virtual void getClosestPoints() = 0;                                                 // 3
    virtual void linearCast() = 0;                                                       // 4
    virtual void processCollision(const hkCdBody_s010cbaa0& a, const hkCdBody_s010cbaa0& b, const hkProcessCollisionInput_s010cdd30& input,
                                  hkProcessCollisionOutput_s010cdd30& output) = 0;       // 5

    hkContactMgr_s010cdd30* m_contactMgr;     // +8
protected:
    explicit hkCollisionAgent_s010cdd30(hkContactMgr_s010cdd30* mgr) : m_contactMgr(mgr) {}
};
class hkBvTreeStreamAgent_s010cdd30 : public hkCollisionAgent_s010cdd30
{
public:
    virtual void processCollision(const hkCdBody_s010cbaa0& bodyA, const hkCdBody_s010cbaa0& bodyB, const hkProcessCollisionInput_s010cdd30& input,
                                  hkProcessCollisionOutput_s010cdd30& output);

    hkCollisionDispatcher_s010cbaa0* m_dispatcher;      // +0xc
    hkAabb_s010cbaa0 m_cachedAabb;                      // +0x10
    hkAgent1nTrack_s010cdd30 m_agentTrack;              // +0x30
};

// (z * r.z + y * r.y) + x * r.x per column: the operation order of the inlined hkVector4::setRotatedInverseDir.
static inline void rotateInverse_s010cdd30(hkVector4_s010cbaa0& out, const hkTransform_s010cbaa0& t, hkX87Real_s010cbaa0 x, hkX87Real_s010cbaa0 y, hkX87Real_s010cbaa0 z)
{
    out.x = (float)((z * t.m_rot[0].z + y * t.m_rot[0].y) + x * t.m_rot[0].x);
    out.y = (float)((z * t.m_rot[1].z + y * t.m_rot[1].y) + x * t.m_rot[1].x);
    out.z = (float)((z * t.m_rot[2].z + y * t.m_rot[2].y) + x * t.m_rot[2].x);
}

// hkSweptTransformUtil::calcTimInfo
static __forceinline void calcTimInfo_s010cdd30(const hkMotionState_s010cdd30& ms0, const hkMotionState_s010cdd30& ms1, float deltaTime, hkVector4_s010cbaa0& timOut)
{
    const hkMotionState_s010cdd30::hkSweptTransform& st0 = ms0.m_sweptTransform;
    const hkMotionState_s010cdd30::hkSweptTransform& st1 = ms1.m_sweptTransform;
    hkVector4_s010cbaa0 diff0;
    diff0.x = st0.m_centerOfMass0.x - st0.m_centerOfMass1.x;
    diff0.y = st0.m_centerOfMass0.y - st0.m_centerOfMass1.y;
    diff0.z = st0.m_centerOfMass0.z - st0.m_centerOfMass1.z;
    diff0.w = st0.m_centerOfMass0.w - st0.m_centerOfMass1.w;
    hkVector4_s010cbaa0 diff1;
    diff1.x = st1.m_centerOfMass1.x - st1.m_centerOfMass0.x;
    diff1.y = st1.m_centerOfMass1.y - st1.m_centerOfMass0.y;
    diff1.z = st1.m_centerOfMass1.z - st1.m_centerOfMass0.z;
    diff1.w = st1.m_centerOfMass1.w - st1.m_centerOfMass0.w;
    float f0 = deltaTime * st0.m_centerOfMass1.w;          // m_centerOfMass1.w = inverse delta time
    float f1 = deltaTime * st1.m_centerOfMass1.w;
    timOut.x = diff0.x * f0;
    timOut.y = diff0.y * f0;
    timOut.z = diff0.z * f0;
    timOut.w = diff0.w * f0;
    timOut.x = diff1.x * f1 + timOut.x;
    timOut.y = diff1.y * f1 + timOut.y;
    timOut.z = diff1.z * f1 + timOut.z;
    timOut.w = diff1.w * f1 + timOut.w;
    timOut.w = ms1.m_objectRadius * ms1.m_deltaAngle.w * f1 + ms0.m_objectRadius * ms0.m_deltaAngle.w * f0;
}

// @ 0x010cdd30
void hkBvTreeStreamAgent_s010cdd30::processCollision(const hkCdBody_s010cbaa0& bodyA, const hkCdBody_s010cbaa0& bodyB,
                                                     const hkProcessCollisionInput_s010cdd30& input, hkProcessCollisionOutput_s010cdd30& output)
{
    hkTimerBeginList_s010cdd30("LtBvTree3", "QueryTree");

    hkAgent3ProcessInput_s010cdd30 in3;
    {
        in3.m_bodyA = &bodyA;
        in3.m_bodyB = &bodyB;
        in3.m_input = &input;
        in3.m_contactMgr = m_contactMgr;
        const hkMotionState_s010cdd30* msA = (const hkMotionState_s010cdd30*)bodyA.m_motion;
        const hkMotionState_s010cdd30* msB = (const hkMotionState_s010cdd30*)bodyB.m_motion;
        calcTimInfo_s010cdd30(*msA, *msB, ((const hkStepInfoView_s010cdd30*)input.m_stepInfo)->m_deltaTime, in3.m_linearTimInfo);
        in3.m_aTb.setMulInverseMul(msA->m_transform, msB->m_transform);
    }

    hkInplaceArray_s010cdd30<hkShapeKey_s010cdd30, 128> hitList;
    hitList.m_data = hitList.m_storage;
    hitList.m_size = 0;
    hitList.m_capacityAndFlags = (int)0x80000080;
    hitList.m_data[hitList.m_size++] = HK_INVALID_SHAPE_KEY_s010cdd30;      // terminator (sorts to the end)

    bool queryDone = false;
    // ---- prepareCollisionPartnersProcess ----
    {
        hkTransformInv_s010cdd30 bTa;
        bTa.setInverse(in3.m_aTb);

        const hkMotionState_s010cdd30* msA = (const hkMotionState_s010cdd30*)bodyA.m_motion;
        const hkMotionState_s010cdd30* msB = (const hkMotionState_s010cdd30*)bodyB.m_motion;

        // linear TIM in B's space (w = 0)
        hkVector4_s010cbaa0 linearMotion;
        linearMotion.w = 0.0f;
        rotateInverse_s010cdd30(linearMotion, msB->m_transform, in3.m_linearTimInfo.x, in3.m_linearTimInfo.y, in3.m_linearTimInfo.z);

        hkAabb_s010cbaa0 aabb;
        hkVector4_s010cbaa0 diag;
        const hkCollisionQualityInfoView_s010cdd30* quality = (const hkCollisionQualityInfoView_s010cdd30*)input.m_collisionQualityInfo;
        if (!quality->m_useContinuousPhysics)
        {
            bodyA.m_shape->getAabb(bTa, input.m_tolerance * 0.5f, aabb);
            diag.x = aabb.m_max.x - aabb.m_min.x;
            diag.y = aabb.m_max.y - aabb.m_min.y;
            diag.z = aabb.m_max.z - aabb.m_min.z;
            diag.w = aabb.m_max.w - aabb.m_min.w;
        }
        else
        {
            // angular sweep of both bodies
            float angularExtraB = msB->m_objectRadius * msB->m_deltaAngle.w * msB->m_deltaAngle.w;
            bodyA.m_shape->getAabb(bTa,
                (float)((((hkX87Real_s010cbaa0)msA->m_deltaAngle.w + msB->m_deltaAngle.w) * msA->m_objectRadius + angularExtraB) + (hkX87Real_s010cbaa0)input.m_tolerance * 0.5f), aabb);

            // clip against the sphere around A's end position (in B's space)
            const hkMotionState_s010cdd30* msB2 = (const hkMotionState_s010cdd30*)bodyB.m_motion;
            // X87-PRECISION: the radius and the differences fed to the rotation stay on the FPU stack.
            hkX87Real_s010cbaa0 radius = ((hkX87Real_s010cbaa0)input.m_tolerance * 0.5f + msA->m_objectRadius) + angularExtraB;
            hkVector4_s010cbaa0 center;
            rotateInverse_s010cdd30(center, msB2->m_transform,
                          (hkX87Real_s010cbaa0)msA->m_sweptTransform.m_centerOfMass1.x - msB2->m_transform.m_trans.x,
                          (hkX87Real_s010cbaa0)msA->m_sweptTransform.m_centerOfMass1.y - msB2->m_transform.m_trans.y,
                          (hkX87Real_s010cbaa0)msA->m_sweptTransform.m_centerOfMass1.z - msB2->m_transform.m_trans.z);
            hkVector4_s010cbaa0 sphereMax, sphereMin;
            sphereMax.x = (float)(center.x + radius);
            sphereMax.y = (float)(center.y + radius);
            sphereMax.z = (float)(center.z + radius);
            sphereMax.w = (float)radius;
            sphereMin.x = (float)(center.x - radius);
            sphereMin.y = (float)(center.y - radius);
            sphereMin.z = (float)(center.z - radius);
            hkX87Real_s010cbaa0 sphereMinW = -radius;
            if (!(aabb.m_min.x > sphereMin.x)) aabb.m_min.x = sphereMin.x;
            if (!(aabb.m_min.y > sphereMin.y)) aabb.m_min.y = sphereMin.y;
            if (!(aabb.m_min.z > sphereMin.z)) aabb.m_min.z = sphereMin.z;
            if (!(aabb.m_min.w > sphereMinW)) aabb.m_min.w = (float)sphereMinW;
            if (!(aabb.m_max.x < sphereMax.x)) aabb.m_max.x = sphereMax.x;
            if (!(aabb.m_max.y < sphereMax.y)) aabb.m_max.y = sphereMax.y;
            if (!(aabb.m_max.z < sphereMax.z)) aabb.m_max.z = sphereMax.z;
            if (!(aabb.m_max.w < sphereMax.w)) aabb.m_max.w = sphereMax.w;

            diag.x = aabb.m_max.x - aabb.m_min.x;
            diag.y = aabb.m_max.y - aabb.m_min.y;
            diag.z = aabb.m_max.z - aabb.m_min.z;
            diag.w = aabb.m_max.w - aabb.m_min.w;

            // linear motion of A's center caused by B's rotation
            if (msB->m_deltaAngle.w > 0.0f)
            {
                hkX87Real_s010cbaa0 dx = (hkX87Real_s010cbaa0)center.x - msB->m_sweptTransform.m_centerOfMassLocal.x;
                hkX87Real_s010cbaa0 dy = (hkX87Real_s010cbaa0)center.y - msB->m_sweptTransform.m_centerOfMassLocal.y;
                hkX87Real_s010cbaa0 dz = (hkX87Real_s010cbaa0)center.z - msB->m_sweptTransform.m_centerOfMassLocal.z;
                const hkVector4_s010cbaa0& w = msB->m_deltaAngle;
                float cx = (float)(dy * w.z - dz * w.y);
                float cy = (float)(dz * w.x - dx * w.z);
                hkX87Real_s010cbaa0 cz = dx * w.y - dy * w.x;
                hkX87Real_s010cbaa0 f = (hkX87Real_s010cbaa0)msB->m_sweptTransform.m_centerOfMass1.w * ((const hkStepInfoView_s010cdd30*)input.m_stepInfo)->m_deltaTime;
                linearMotion.x = (float)(cx * f + linearMotion.x);
                linearMotion.y = (float)(cy * f + linearMotion.y);
                linearMotion.z = (float)(f * cz + linearMotion.z);
                linearMotion.w = (float)(f * 0.0f);
            }

            // sweep the aabb along the linear motion
            float minX = (0.0f < linearMotion.x) ? 0.0f : linearMotion.x;
            float minY = (0.0f < linearMotion.y) ? 0.0f : linearMotion.y;
            float minZ = (0.0f < linearMotion.z) ? 0.0f : linearMotion.z;
            float minW = (0.0f < linearMotion.w) ? 0.0f : linearMotion.w;
            float maxX = (0.0f > linearMotion.x) ? 0.0f : linearMotion.x;
            float maxY = (0.0f > linearMotion.y) ? 0.0f : linearMotion.y;
            float maxZ = (0.0f > linearMotion.z) ? 0.0f : linearMotion.z;
            float maxW = (0.0f > linearMotion.w) ? 0.0f : linearMotion.w;
            aabb.m_min.x = minX + aabb.m_min.x;
            aabb.m_min.y = minY + aabb.m_min.y;
            aabb.m_min.z = minZ + aabb.m_min.z;
            aabb.m_min.w = minW + aabb.m_min.w;
            aabb.m_max.x = maxX + aabb.m_max.x;
            aabb.m_max.y = maxY + aabb.m_max.y;
            aabb.m_max.z = maxZ + aabb.m_max.z;
            aabb.m_max.w = maxW + aabb.m_max.w;
        }

        hkAabb_s010cbaa0* cachedAabb = &m_cachedAabb;
        bool contained = false;
        if (cachedAabb)
        {
            // hkAabb::contains: (cached.min <= aabb.min) & (aabb.max <= cached.max), xyz all set (masks X=8 Y=4 Z=2 W=1)
            int minMask = ((cachedAabb->m_min.x <= aabb.m_min.x) << 3) | ((cachedAabb->m_min.y <= aabb.m_min.y) << 2) |
                          ((cachedAabb->m_min.z <= aabb.m_min.z) << 1) | (cachedAabb->m_min.w <= aabb.m_min.w);
            int maxMask = ((aabb.m_max.x <= cachedAabb->m_max.x) << 3) | ((aabb.m_max.y <= cachedAabb->m_max.y) << 2) |
                          ((aabb.m_max.z <= cachedAabb->m_max.z) << 1) | (aabb.m_max.w <= cachedAabb->m_max.w);
            contained = ((minMask & maxMask & 0xe) == 0xe);
        }

        if (contained)
        {
            // the cached query result still covers this step
            queryDone = true;
        }
        else
        {
            if (cachedAabb)
            {
                // grow the aabb by the tolerance and against the motion (at most 0.4 of its extent) and cache it
                float minMx = (0.0f < linearMotion.x) ? 0.0f : linearMotion.x;
                float minMy = (0.0f < linearMotion.y) ? 0.0f : linearMotion.y;
                float minMz = (0.0f < linearMotion.z) ? 0.0f : linearMotion.z;
                float minMw = (0.0f < linearMotion.w) ? 0.0f : linearMotion.w;
                float maxMx = (0.0f > linearMotion.x) ? 0.0f : linearMotion.x;
                float maxMy = (0.0f > linearMotion.y) ? 0.0f : linearMotion.y;
                float maxMz = (0.0f > linearMotion.z) ? 0.0f : linearMotion.z;
                float maxMw = (0.0f > linearMotion.w) ? 0.0f : linearMotion.w;

                float halfTolerance = input.m_tolerance * 0.5f;
                aabb.m_min.x = aabb.m_min.x - halfTolerance;
                aabb.m_min.y = aabb.m_min.y - halfTolerance;
                aabb.m_min.z = aabb.m_min.z - halfTolerance;
                aabb.m_min.w = aabb.m_min.w - halfTolerance;
                aabb.m_max.x = aabb.m_max.x + halfTolerance;
                aabb.m_max.y = aabb.m_max.y + halfTolerance;
                aabb.m_max.z = aabb.m_max.z + halfTolerance;
                aabb.m_max.w = aabb.m_max.w + halfTolerance;

                hkVector4_s010cbaa0 growMin, growMax, limit;
                growMin.x = maxMx * -2.0f;
                growMin.y = maxMy * -2.0f;
                growMin.z = maxMz * -2.0f;
                growMin.w = maxMw * -2.0f;
                growMax.x = minMx * -2.0f;
                growMax.y = minMy * -2.0f;
                growMax.z = minMz * -2.0f;
                growMax.w = minMw * -2.0f;
                limit.x = diag.x * 0.4f;
                limit.y = diag.y * 0.4f;
                limit.z = diag.z * 0.4f;
                limit.w = diag.w * 0.4f;
                if (!(growMax.x < limit.x)) growMax.x = limit.x;
                if (!(growMax.y < limit.y)) growMax.y = limit.y;
                if (!(growMax.z < limit.z)) growMax.z = limit.z;
                if (!(growMax.w < limit.w)) growMax.w = limit.w;
                float negLimitX = -limit.x;
                float negLimitY = -limit.y;
                float negLimitZ = -limit.z;
                float negLimitW = -limit.w;
                if (!(growMin.x > negLimitX)) growMin.x = negLimitX;
                if (!(growMin.y > negLimitY)) growMin.y = negLimitY;
                if (!(growMin.z > negLimitZ)) growMin.z = negLimitZ;
                if (!(growMin.w > negLimitW)) growMin.w = negLimitW;

                aabb.m_min.x = growMin.x + aabb.m_min.x;  cachedAabb->m_min.x = aabb.m_min.x;
                aabb.m_min.y = growMin.y + aabb.m_min.y;  cachedAabb->m_min.y = aabb.m_min.y;
                aabb.m_min.z = growMin.z + aabb.m_min.z;  cachedAabb->m_min.z = aabb.m_min.z;
                aabb.m_min.w = growMin.w + aabb.m_min.w;  cachedAabb->m_min.w = aabb.m_min.w;
                aabb.m_max.x = growMax.x + aabb.m_max.x;  cachedAabb->m_max.x = aabb.m_max.x;
                aabb.m_max.y = growMax.y + aabb.m_max.y;  cachedAabb->m_max.y = aabb.m_max.y;
                aabb.m_max.z = growMax.z + aabb.m_max.z;  cachedAabb->m_max.z = aabb.m_max.z;
                aabb.m_max.w = growMax.w + aabb.m_max.w;  cachedAabb->m_max.w = aabb.m_max.w;
            }

            ((const hkBvTreeShapeQuery_s010cdd30*)bodyB.m_shape)->queryAabb(aabb, hitList);
        }
    }

    // ---- narrow phase ----
    HK_TIMER_COMMAND_s010cbaa0("StNarrow");
    bool outOfMemory = false;
    {
        const hkShapeKey_s010cdd30* keys = 0;
        int numKeys = 0;
        if (!queryDone)
        {
            // one new 512-byte sector per 4 keys must fit under the critical memory limit
            hkMemoryView_s010cdd30& memory = *(hkMemoryView_s010cdd30*)((hkMemory_s010cbaa0*)hkMemory::s_instance);
            int needed = ((hitList.m_size / 4 - m_agentTrack.m_sectors.m_size) + 1) * HK_AGENT3_SECTOR_SIZE_s010cdd30;
            if (needed > memory.getAvailableMemory())
            {
                // out of memory: stop here, without the timer end tag
                memory.m_memoryState = 1;
                outOfMemory = true;
            }
            else
            {
                if (hitList.m_size > 1)
                    hkAlgorithm_quickSortRecursive(hitList.m_data, 0, hitList.m_size - 1, hkLessUint());
                keys = hitList.m_data;
                numKeys = hitList.m_size;
            }
        }
        if (!outOfMemory)
            hkAgent1nMachine_Process(m_agentTrack, in3, ((const hkBvTreeShapeQuery_s010cdd30*)bodyB.m_shape)->m_shapeCollection, keys, numKeys, output);
    }
    if (!outOfMemory)
        HK_TIMER_COMMAND_s010cbaa0(hkTimerEndTag);

    if (hitList.m_capacityAndFlags >= 0)
        ((hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls))->deallocateChunk(hitList.m_data, (hitList.m_capacityAndFlags & 0x3fffffff) * (int)sizeof(hkShapeKey_s010cdd30), 0x14);
}

struct il2c_vc0_s010cea90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_014a43f8[];
extern "C" unsigned char g_016e4174[];
extern "C" unsigned char g_016e4178[];
struct il2c_m1_010cea90 {
    __forceinline void f_s010cea90(int t1002) {
        int t1003;
        int t1004;
        int t1005;
        int t1010;
        int t1011;
        int t1012;
        int t2;
        t1003 = (int)(*(int*)((char*)this));
        t2 = (int)(t1003 & (int)(-2147483648));
        if (t2 == (int)0) {
            t1004 = (int)((int)(*(int*)g_016e4174));
            t1005 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc2bc))((unsigned int)(t1004));
            t1010 = (int)(((int)(*(int*)((char*)this))) & (int)1073741823);
            t1011 = (int)(t1010 * (int)4);
            t1012 = (int)(t1005);
            ((hkThreadMemory*)(t1012))->deallocateChunk((void *)(((int)(*(int*)((char*)(t1002) + 48)))), (int)t1011, 20);
        }
    }
};
// @ 0x010cea90
void* __fastcall FUN_010cea90(BvStreamAgent* self, int, unsigned flags)
{
    int t1002 = (int)self;
    *(int*)t1002 = (int)g_014a43f8;
    il2c_m1_010cea90* mp1 = (il2c_m1_010cea90*)(t1002 + 56);
    mp1->f_s010cea90(t1002);
    *(int*)t1002 = (int)g_013ef094;
    if ((unsigned char)((unsigned char)flags & 1) != 0) {
        ((il2c_vc0_s010cea90*)(((int)((int)(*(int*)g_016e4178)))))->s5(t1002, (int)(((int)(*(unsigned short*)((char*)t1002 + 4)))), 28);
    }
    return (void*)t1002;
}

struct hkVec4_s010c_eaf0 {
    float x, y, z, w;
    void setZero4() { x = y = z = w = 0.0f; }
};

struct hkInplaceArray1_s010c_eaf0 {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
    void* m_storage[1];
    hkInplaceArray1_s010c_eaf0()
        : m_data(m_storage), m_size(0), m_capacityAndFlags(0x80000001) {}
};

struct hkRefObj_s010c_eaf0 {
    virtual ~hkRefObj_s010c_eaf0() {}
    static void* operator new(size_t nbytes)
    {
        void* p = ((HkMemory*)hkMemory::s_instance)->alloc((int)nbytes, 0x1c);
        ((hkRefObj_s010c_eaf0*)p)->m_memSizeAndFlags = (unsigned short)nbytes;
        return p;
    }
    static void operator delete(void* p)
    {
        ((HkMemory*)hkMemory::s_instance)->release(p, ((hkRefObj_s010c_eaf0*)p)->m_memSizeAndFlags, 0x1c);
    }
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkRefObj_s010c_eaf0() : m_referenceCount(1) {}
};

struct hkAgent_s010c_eaf0 : public hkRefObj_s010c_eaf0 {
    int m_contactMgr;
    hkAgent_s010c_eaf0(int mgr) : m_contactMgr(mgr) {}
};

struct hkBvTreeStreamAgent_s010c_eaf0 : public hkAgent_s010c_eaf0 {
    int m_dispatcher;
    hkVec4_s010c_eaf0 m_min;
    hkVec4_s010c_eaf0 m_max;
    hkInplaceArray1_s010c_eaf0 m_sectors;
    __declspec(noinline) hkBvTreeStreamAgent_s010c_eaf0(int a, int b, int* c, int d);
};
typedef char hkBvTreeStreamAgent_s010c_eaf0_size_check[sizeof(hkBvTreeStreamAgent_s010c_eaf0) == 0x40 ? 1 : -1];

// @ 0x010ceaf0
hkBvTreeStreamAgent_s010c_eaf0::hkBvTreeStreamAgent_s010c_eaf0(int a, int b, int* c, int d)
    : hkAgent_s010c_eaf0(d)
    , m_sectors()
{
    m_dispatcher = *c;
    m_min.setZero4();
    m_max.setZero4();
    hkAgent1nMachine_Create(*(hkAgent1nTrack*)&m_sectors);
}

// The 0x010ceb50 factory is compiled with VC7.1 in _at_010c0000_bvtree_factory.cpp.

extern char hkBvTreeStreamAgent_vtbl[];  // 0x014a43f8

// @ 0x010ceb90
void __fastcall FUN_010ceb90(BvStreamAgent* self, int)
{
    *(void* volatile*)&self->vtbl = hkBvTreeStreamAgent_vtbl;
    if ((*(volatile int*)&self->arrCap & 0x80000000) == 0) {
        void* tm = TlsGetValue(g_hkThreadMemoryTls);
        ((hkThreadMemory*)THREADMEM(tm))->deallocateChunk(self->arr,
            (self->arrCap & 0x3fffffff) * (int)sizeof(void*), 0x14);
    }
    self->vtbl = kRefCountBaseVtbl;
}

// @ 0x010cec10
void __stdcall FUN_010cec10(int a, int b, int c, int d)
{
    int local[3];
    local[2] = d;
    local[1] = 0x7f7fffee;
    local[0] = (int)g_14a43a4;
    FUN_010e4d50(b, a, c, local);
}

// The retail hkContactPoint::setFlipped is referenced through several stand-in
// hkContactPoint_s010d_* classes (all 0x20 bytes: two hkVector4s).  Define the
// member under each spelling the callers use so every call resolves to the one
// retail function at 0x010cecf0.  All bodies share the same layout-based core.
struct __declspec(align(16)) hkVector4_s010d_6420 { float x, y, z, w; };
struct __declspec(align(16)) hkVector4_s010d_18c0__b { float x, y, z, w; };
struct __declspec(align(16)) hkVector4_s010d_7570 { float x, y, z, w; };
class hkVector4_s010d_cd40 { public: float x, y, z, w; };
class hkContactPoint_s010df100 { public: hkVector4_s010d_6420 m_position; hkVector4_s010d_6420 m_separatingNormal; void setFlipped(const hkContactPoint_s010df100& other); };
class hkContactPoint_s010d_18c0__b { public: hkVector4_s010d_18c0__b m_position; hkVector4_s010d_18c0__b m_separatingNormal; void setFlipped(const hkContactPoint_s010d_18c0__b& other); };
class hkContactPoint_s010d_7570 { public: hkVector4_s010d_7570 m_position; hkVector4_s010d_7570 m_separatingNormal; void setFlipped(const hkContactPoint_s010d_7570& other); };
class hkContactPoint_s010d_cd40 { public: hkVector4_s010d_cd40 m_position; hkVector4_s010d_cd40 m_separatingNormal; void setFlipped(const hkContactPoint_s010d_cd40& other); };

struct __declspec(align(16)) hkAlignedVector_010cecf0 { float x, y, z, w; };
static __forceinline void hkCopy4(hkAlignedVector_010cecf0& d, const hkAlignedVector_010cecf0& s)
{
    d.x = s.x;
    d.y = s.y;
    d.z = s.z;
    d.w = s.w;
}
static __forceinline void hkAddMul4(hkAlignedVector_010cecf0& v, float s, const hkAlignedVector_010cecf0& a)
{
    v.x = s * a.x + v.x;
    v.y = s * a.y + v.y;
    v.z = s * a.z + v.z;
    v.w = s * a.w + v.w;
}
static __forceinline void hkNeg3(hkAlignedVector_010cecf0& d, const hkAlignedVector_010cecf0& s)
{
    d.x = -s.x;
    d.y = -s.y;
    d.z = -s.z;
}
static __forceinline void hkContactPoint_setFlipped_impl(float* self, const float* o)
{
    hkAlignedVector_010cecf0& position = *(hkAlignedVector_010cecf0*)self;
    hkAlignedVector_010cecf0& normal = *(hkAlignedVector_010cecf0*)(self + 4);
    const hkAlignedVector_010cecf0& otherPosition = *(const hkAlignedVector_010cecf0*)o;
    const hkAlignedVector_010cecf0& otherNormal = *(const hkAlignedVector_010cecf0*)(o + 4);
    hkAlignedVector_010cecf0 scale;
    scale.x = otherNormal.w;
    hkCopy4(position, otherPosition);
    hkAddMul4(position, scale.x, otherNormal);
    hkNeg3(normal, otherNormal);
    *(int*)&self[7] = *(const int*)&o[7];
}

// @ 0x010cecf0
void hkContactPoint_s010df100::setFlipped(const hkContactPoint_s010df100& other)
{
    hkContactPoint_setFlipped_impl((float*)this, (const float*)&other);
}
// @ 0x010cecf0
void hkContactPoint_s010d_18c0__b::setFlipped(const hkContactPoint_s010d_18c0__b& other)
{
    hkContactPoint_setFlipped_impl((float*)this, (const float*)&other);
}
// @ 0x010cecf0
void hkContactPoint_s010d_7570::setFlipped(const hkContactPoint_s010d_7570& other)
{
    hkContactPoint_setFlipped_impl((float*)this, (const float*)&other);
}
// @ 0x010cecf0
void hkContactPoint_s010d_cd40::setFlipped(const hkContactPoint_s010d_cd40& other)
{
    hkContactPoint_setFlipped_impl((float*)this, (const float*)&other);
}

// @ 0x010ced60
extern char hkSymmetricAgentFlipCastCollector_vtbl[];  // 0x014a43ac
struct __declspec(align(16)) Vec4_10ced60 { float x, y, z, w; };
struct __declspec(align(16)) Seg_10ced60 { Vec4_10ced60 from, to, dir; };
// hkSymmetricAgentFlipCastCollector laid out flat: early-out distance, cast path, original collector
struct Collector_10ced60 {
    void* vtbl;        // +0x00
    float dist;        // +0x04  m_earlyOutDistance
    Vec4_10ced60 p;    // +0x10  m_path
    int   user;        // +0x20  m_original
};
void __stdcall FUN_010ced60(int a, int b, float* c, int d, int e)
{
    Seg_10ced60 cp = *(const Seg_10ced60*)c;
    const Vec4_10ced60* to = (const Vec4_10ced60*)(c += 4);
    cp.to.x = -to->x;
    cp.to.y = -to->y;
    cp.to.z = -to->z;
    cp.to.w = -to->w;

    Collector_10ced60 col1;
    col1.dist = 3.402820018e38f;
    col1.vtbl = hkSymmetricAgentFlipCastCollector_vtbl;
    col1.p = *to;
    col1.user = d;
    if (e != 0) {
        Collector_10ced60 col2;
        col2.vtbl = hkSymmetricAgentFlipCastCollector_vtbl;
        col2.dist = 3.402820018e38f;
        col2.p = *to;
        col2.user = e;
        FUN_010e49c0(b, a, &cp, &col1, &col2);
        return;
    }
    FUN_010e49c0(b, a, &cp, &col1, 0);
}

struct hkSymmetricBvTreeStreamAgent_s010c_eaf0 : public hkBvTreeStreamAgent_s010c_eaf0 {
    hkSymmetricBvTreeStreamAgent_s010c_eaf0(int a, int b, int* c, int d)
        : hkBvTreeStreamAgent_s010c_eaf0(a, b, c, d) {}
    virtual ~hkSymmetricBvTreeStreamAgent_s010c_eaf0() {}
};

// @ 0x010ceea0
void* hkBvTreeStreamAgent_createBvTreeShapeAgent(int a, int b, int* c, int d)
{
    return new hkSymmetricBvTreeStreamAgent_s010c_eaf0(b, a, c, d);
}

struct RayContactMgr {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void release(unsigned short id);
};
struct RayAgentVirtual {
    virtual ~RayAgentVirtual();
};

// @ 0x010cf090
void __fastcall FUN_010cf090(MRayAgent* self, int)
{
    int n = self->mapArray.count;
    int i;
    for (i = 0; i < n; i++) {
        unsigned short id = MRAY_MAP(self)[i];
        if (id != 0xffff)
            ((RayContactMgr*)self->mgr)->release(id);
    }
    delete (RayAgentVirtual*)self;
}

typedef unsigned short hkContactPointId_s010cfcf0;
typedef hkVector4_s010c_3860 hkVector4_s010cfcf0;
// stand-ins for the header classes hkCdBody / hkCollisionInput / hkProcessCollisionInput:
// only references to the two inputs are formed here, so their real layouts are not read.
class hkCdBody_s010cfcf0 { public: void* m_shape; unsigned m_shapeKey; const HkTransform* m_motion; void* m_parent; };
struct hkCollisionInput_s010cfcf0 { int m_pad[2]; float m_tolerance; };
struct hkProcessCollisionInput_s010cfcf0 : hkCollisionInput_s010cfcf0 { };

class hkContactPoint_s010cfcf0
{
public:
    hkVector4_s010cfcf0 m_position;
    hkVector4_s010cfcf0 m_separatingNormal;
    void setFlipped(const hkContactPoint_s010cfcf0& other);   // 0x010cecf0
};
struct hkProcessCdPoint_s010cfcf0 { hkContactPoint_s010cfcf0 m_contact; hkContactPointId_s010cfcf0 m_id; char m_pad[14]; };  // 0x30
struct hkCdPoint_s010cfcf0
{
    hkCdPoint_s010cfcf0(const hkCdBody_s010cfcf0& bodyA, const hkCdBody_s010cfcf0& bodyB) : m_bodyA(&bodyA), m_bodyB(&bodyB) {}
    hkContactPoint_s010cfcf0  m_contact;    // +0x00
    const hkCdBody_s010cfcf0* m_bodyA;      // +0x20
    const hkCdBody_s010cfcf0* m_bodyB;      // +0x24
};
struct PointCollector
{
    virtual void v0();
    virtual void addCdPoint(const hkCdPoint_s010cfcf0& point);   // +0x04
};
struct hkMultiRayShape_s010cfcf0
{
    struct Ray { hkVector4_s010cfcf0 m_start, m_end; };
    char       m_base[0xc];                 // hkShape
    const Ray* m_rays;                      // +0x0c
    int        m_numRays;                   // +0x10
    int        m_raysCapacity;              // +0x14
    float      m_rayPenetrationDistance;    // +0x18
};
struct hkProcessCollisionOutput_s010cfcf0
{
    hkProcessCdPoint_s010cfcf0* m_firstFreeContactPoint;      // +0x00
    char              m_padding4[0x1c];                       // +0x04
    float             m_separatingNormal[3];                  // +0x20
    char              m_padding2c[0x3008];                    // +0x2c
    float             m_cachedDistance;                       // +0x3034
};
class hkContactMgr_s010cfcf0
{
public:
    virtual void pad0();
    virtual void pad1();
    virtual hkContactPointId_s010cfcf0 addContactPoint(const hkCdBody_s010cfcf0& a, const hkCdBody_s010cfcf0& b,
                                                       const hkProcessCollisionInput_s010cfcf0& input,
                                                       hkProcessCdPoint_s010cfcf0& cp);   // +0x08
    virtual void pad3();
    virtual void removeContactPoint(hkContactPointId_s010cfcf0 id);                      // +0x10
};
struct hkCdPoint3_s010cfcf0
{
    hkVector4_s010cfcf0 m_v0;   // +0x00
    hkVector4_s010cfcf0 m_v1;   // +0x10
    hkVector4_s010cfcf0 m_v2;   // +0x20
};
struct hkMultiRayConvexAgentBase_s010cfcf0
{
    void getClosestPoints(const hkCdBody_s010cfcf0& bodyA, const hkCdBody_s010cfcf0& bodyB,
                          const hkCollisionInput_s010cfcf0& input, void* collector);   // 0x010cf0d0
    static void staticGetClosestPoints(const hkCdBody_s010cfcf0& bodyA, const hkCdBody_s010cfcf0& bodyB,
                                       const hkCollisionInput_s010cfcf0& input, void* collector);   // 0x010cf470
    void linearCast(const hkCdBody_s010cfcf0& bodyA, const hkCdBody_s010cfcf0& bodyB,
                    const hkCdPoint3_s010cfcf0& point, void* collector,
                    void* childCollector);                                            // 0x010ec0a0
};
class hkMultiRayConvexAgent_s010cfcf0
{
protected:
    hkMultiRayConvexAgent_s010cfcf0(const hkCdBody_s010cfcf0& bodyA, const hkCdBody_s010cfcf0& bodyB,
                                    const hkCollisionInput_s010cfcf0& input, hkContactMgr_s010cfcf0* mgr);  // 0x010cf850
    friend void* __cdecl FUN_010cff30(const hkCdBody_s010cfcf0& bodyA, const hkCdBody_s010cfcf0& bodyB,
                                      const hkCollisionInput_s010cfcf0& input, hkContactMgr_s010cfcf0* mgr);
public:
    virtual void processCollision(const hkCdBody_s010cfcf0& bodyA, const hkCdBody_s010cfcf0& bodyB,
                                  const hkProcessCollisionInput_s010cfcf0& input,
                                  hkProcessCollisionOutput_s010cfcf0& output);   // 0x010cf8d0
    enum { INVALID_CONTACT_POINT = 0xffff };
    uint16_t m_memSize;                              // +0x04
    uint16_t m_referenceCount;                       // +0x06
    hkContactMgr_s010cfcf0* m_contactMgr;            // +0x08
    hkArray<hkContactPointId_s010cfcf0> m_contactPointIds;   // +0x0c, one id per ray
};

// @ 0x010cf0d0
void hkMultiRayConvexAgentBase_s010cfcf0::getClosestPoints(const hkCdBody_s010cfcf0& bodyA, const hkCdBody_s010cfcf0& bodyB,
                                                            const hkCollisionInput_s010cfcf0& input, void* collector)
{
    monMark(g_hkTagMultiRayCvx);
    const hkMultiRayShape_s010cfcf0* rayShape = static_cast<const hkMultiRayShape_s010cfcf0*>(bodyA.m_shape);
    const hkShape_s010c_3860* shapeB = static_cast<const hkShape_s010c_3860*>(bodyB.m_shape);
    HkTransform bToA;
    bToA.setMulInverseMul(*bodyB.m_motion, *bodyA.m_motion);

    const hkMultiRayShape_s010cfcf0::Ray* ray = rayShape->m_rays;
    const int numRays = rayShape->m_numRays;
    hkCdPoint_s010cfcf0 point(bodyA, bodyB);
    hkShapeRayCastInput_s010c_3860 rayInput;
    for (int i = 0; i < numRays; i++, ray++)
    {
        const hkVector4_s010cfcf0& start = ray->m_start;
        rayInput.m_from._setTransformedPos(bToA, start);
        const hkVector4_s010cfcf0& end = ray->m_end;
        rayInput.m_to._setTransformedPos(bToA, end);
        hkShapeRayCastOutput_s010c_3860 output;
        output.m_hitFraction = 1.0f;
        const hkBool_s010c_3860 hit = shapeB->castRay(rayInput, output);
        if (hit)
        {
            hkVector4_s010cfcf0 hitPoint;
            const float fraction = output.m_hitFraction;
            hitPoint.setInterpolate4(rayInput.m_from, rayInput.m_to, fraction);
            const HkTransform* const motionB = bodyB.m_motion;
            const HkTransform& transformB = *motionB;
            hkVector4_s010cfcf0& position = point.m_contact.m_position;
            position._setTransformedPos(transformB, hitPoint);
            point.m_contact.m_separatingNormal._setRotatedDir(transformB, output.m_normal);
            point.m_contact.m_separatingNormal.w = (output.m_hitFraction - 1.0f) * ray->m_start.w + rayShape->m_rayPenetrationDistance;
            static_cast<PointCollector*>(collector)->addCdPoint(point);
        }
    }
    monMark(hkMonitorTimerEndTag);
}

// @ 0x010cf470
void hkMultiRayConvexAgentBase_s010cfcf0::staticGetClosestPoints(const hkCdBody_s010cfcf0& bodyA, const hkCdBody_s010cfcf0& bodyB,
                                                                  const hkCollisionInput_s010cfcf0& input, void* collector)
{
    monMark(g_hkTagMultiRayCvx);
    const hkMultiRayShape_s010cfcf0* rayShape = static_cast<const hkMultiRayShape_s010cfcf0*>(bodyA.m_shape);
    const hkShape_s010c_3860* shapeB = static_cast<const hkShape_s010c_3860*>(bodyB.m_shape);
    HkTransform bToA;
    bToA.setMulInverseMul(*bodyB.m_motion, *bodyA.m_motion);

    const hkMultiRayShape_s010cfcf0::Ray* ray = rayShape->m_rays;
    const int numRays = rayShape->m_numRays;
    hkCdPoint_s010cfcf0 point(bodyA, bodyB);
    hkShapeRayCastInput_s010c_3860 rayInput;
    for (int i = 0; i < numRays; i++, ray++)
    {
        const hkVector4_s010cfcf0& start = ray->m_start;
        rayInput.m_from._setTransformedPos(bToA, start);
        rayInput.m_to._setTransformedPos(bToA, ray->m_end);
        hkShapeRayCastOutput_s010c_3860 output;
        output.m_hitFraction = 1.0f;
        const hkBool_s010c_3860 hit = shapeB->castRay(rayInput, output);
        if (hit)
        {
            hkVector4_s010cfcf0 hitPoint;
            hitPoint.setInterpolate4(rayInput.m_from, rayInput.m_to, output.m_hitFraction);
            const HkTransform* const motionB = bodyB.m_motion;
            const HkTransform& transformB = *motionB;
            hkVector4_s010cfcf0& position = point.m_contact.m_position;
            position._setTransformedPos(transformB, hitPoint);
            const hkVector4_s010cfcf0& localNormal = output.m_normal;
            point.m_contact.m_separatingNormal._setRotatedDir2(transformB, localNormal);
            const float distance = (output.m_hitFraction - 1.0f) * ray->m_start.w + rayShape->m_rayPenetrationDistance;
            point.m_contact.m_separatingNormal.w = distance;
            PointCollector& pointCollector = *static_cast<PointCollector*>(collector);
            pointCollector.addCdPoint(point);
        }
    }
    monMark(hkMonitorTimerEndTag);
}

extern "C" unsigned char g_014a4488[];
// @ 0x010cf850
MRayAgent* MRayAgentInit::construct(int* a, int b, int c, int d)
{
    int t1004 = (int)this;
    *(int*)((char*)t1004 + 8) = (int)d;
    int t1006 = t1004 + 12;
    int& t1006_r = t1006;
    *(unsigned short*)((char*)t1004 + 6) = 1;
    *(int*)t1004 = (int)g_014a4488;
    *(int*)t1006_r = (t1006_r + 12);
    *(int*)((char*)t1006_r + 4) = 0;
    *(int*)((char*)t1006_r + 8) = (int)((-2147483644));
    int t1010 = *(int*)((char*)*(int*)(char*)a + 16);
    int t1012 = *(volatile int*)((char*)t1006_r + 8) & 1073741823;
    if (t1012 < t1010) {
        int t1013 = t1012 + t1012;
        if (t1010 >= t1013) {
            t1013 = t1010;
        }
        hkArrayUtil_s0107::_reserveExactly((void *)t1006_r, (int)t1013, 2);
    }
    int t1017 = 0;
    *(int*)((char*)t1006_r + 4) = t1010;
    if (t1010 > 0) {
        do {
            *(unsigned short*)((char*)*(int*)t1006_r + t1017*2) = 65535;
            t1017 = t1017 + 1;
        } while (t1017 < t1010);
    }
    return (MRayAgent*)t1004;
}

// @ 0x010cf8d0
void hkMultiRayConvexAgent_s010cfcf0::processCollision(const hkCdBody_s010cfcf0& bodyA, const hkCdBody_s010cfcf0& bodyB,
                                                       const hkProcessCollisionInput_s010cfcf0& input,
                                                       hkProcessCollisionOutput_s010cfcf0& result)
{
    monMark(g_hkTagMultiRayCvx);
    const hkMultiRayShape_s010cfcf0* rayShape = static_cast<const hkMultiRayShape_s010cfcf0*>(bodyA.m_shape);
    const hkShape_s010c_3860* shapeB = static_cast<const hkShape_s010c_3860*>(bodyB.m_shape);
    HkTransform bToA;
    bToA.setMulInverseMul(*bodyB.m_motion, *bodyA.m_motion);

    const int numRays = rayShape->m_numRays;
    hkShapeRayCastInput_s010c_3860 rayInput;
    const hkMultiRayShape_s010cfcf0::Ray* ray = rayShape->m_rays;
    for (int i = 0; i < numRays; ++ray, ++i)
    {
        rayInput.m_from._setTransformedPos(bToA, ray->m_start);
        rayInput.m_to._setTransformedPos(bToA, ray->m_end);
        hkShapeRayCastOutput_s010c_3860 output;
        output.m_hitFraction = 1.0f;
        const hkBool_s010c_3860 hit = shapeB->castRay(rayInput, output);
        if (!hit)
        {
            const hkContactPointId_s010cfcf0 id = m_contactPointIds[i];
            if (id != INVALID_CONTACT_POINT)
            {
                m_contactMgr->removeContactPoint(id);
                m_contactPointIds[i] = INVALID_CONTACT_POINT;
            }
        }
        else
        {
            hkProcessCdPoint_s010cfcf0& point = *result.m_firstFreeContactPoint;
            hkVector4_s010cfcf0 hitPoint;
            hitPoint.setInterpolate4(rayInput.m_from, rayInput.m_to, output.m_hitFraction);
            point.m_contact.m_position.setTransformedPos(*bodyB.m_motion, hitPoint);
            point.m_contact.m_separatingNormal.setRotatedDir(*bodyB.m_motion, output.m_normal);
            point.m_contact.m_separatingNormal.w = (output.m_hitFraction - 1.0f) * ray->m_start.w + rayShape->m_rayPenetrationDistance;

            if (m_contactPointIds[i] == INVALID_CONTACT_POINT)
                m_contactPointIds[i] = m_contactMgr->addContactPoint(bodyA, bodyB, input, point);
            if (m_contactPointIds[i] != INVALID_CONTACT_POINT)
            {
                result.m_firstFreeContactPoint++;
                point.m_id = m_contactPointIds[i];
            }
        }
    }
    monMark(hkMonitorTimerEndTag);
}

// @ 0x010cfc70
void* createMultiRayConvexAgent(int a, int b, int c, int d)
{
    // the original tests EAX (the allocation result) here, not this; it allocates through
    // [HKMEM]->v10(0x20, 0x1c) and hands the block straight to FUN_010cf850
    MRayAgent* p = (MRayAgent*)((HkMemory*)hkMemory::s_instance)->alloc(0x20, 0x1c);
    p->tag4 = 0x20;
    return ((MRayAgentInit*)p)->construct((int*)a, b, c, d);
}

// ---- items of slice s010cfcf0 begin (Havok symmetric-agent wrappers, /vc71) ----
extern "C" char g_14a44bc[];   // 0x014a44bc vtable installed by the agent factory

struct hkAgentWrapper
{
    void  FUN_010cfcf0(void* a1, void* a2, void* a3, void* a4);
    void  FUN_010cfd30(void* a1, void* a2, void* a3, void* a4);
    void* FUN_010cfdb0(unsigned char flags);
    void  FUN_010cfe10(void* a1, void* a2, void* a3, void* a4, void* a5);
};
struct hkPointCollector_s010cfcf0 { void* m_vtable; int m_field4; void* m_field8; };
class hkMemory_s010cfcf0
{
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void* allocate(int size, int alignment);                  // +0x10
    virtual void  deallocate(void* ptr, int size, int alignment);     // +0x14
};
struct hkRefObject_s010cfcf0
{
    void*    m_vtable;     // +0x00
    uint16_t m_size;       // +0x04
    uint16_t m_pad6;       // +0x06
    int      m_pad8;       // +0x08
    void*    m_data0c;     // +0x0c
    int      m_pad10;      // +0x10
    int      m_flags14;    // +0x14
};
struct hkAgent44_s010cfcf0
{
    void*    m_vtable;     // +0x00
    uint16_t m_size;       // +0x04
    uint16_t m_flags;      // +0x06
    void*    m_contactMgr; // +0x08
    char     m_cache[0x10];// +0x0c
    uint32_t m_id1c;       // +0x1c
    uint32_t m_id20;
    uint32_t m_id24;
    uint32_t m_id28;
};
struct hkCastCollectorBase_s010cfcf0
{
    hkCastCollectorBase_s010cfcf0() : m_earlyOutDistance(3.40282e+38f) {}
    virtual void destroy(int flags);
    virtual void addCdPoint(const void* point) = 0;
    float m_earlyOutDistance;    // +0x04
};
struct hkFlipCastCollector_s010cfcf0 : hkCastCollectorBase_s010cfcf0
{
    hkFlipCastCollector_s010cfcf0(const hkVector4_s010cfcf0& path, void* original) : m_path(path), m_original(original) {}
    virtual void addCdPoint(const void* point);   // 0x010ebc00
    hkVector4_s010cfcf0 m_path;    // +0x10
    void*               m_original;// +0x20
};

// @ 0x010cfcf0
void hkAgentWrapper::FUN_010cfcf0(void* a1, void* a2, void* a3, void* a4)
{
    hkPointCollector_s010cfcf0 collector;
    collector.m_field8 = a4;
    collector.m_field4 = 0x7f7fffee;
    collector.m_vtable = (void*)g_14a43a4;
    ((hkMultiRayConvexAgentBase_s010cfcf0*)this)->getClosestPoints(*(const hkCdBody_s010cfcf0*)a2,
                                                                   *(const hkCdBody_s010cfcf0*)a1,
                                                                   *(const hkCollisionInput_s010cfcf0*)a3,
                                                                   &collector);
}

// @ 0x010cfd30
void hkAgentWrapper::FUN_010cfd30(void* a1, void* a2, void* a3, void* a4)
{
    hkProcessCollisionOutput_s010cfcf0& output = *(hkProcessCollisionOutput_s010cfcf0*)a4;
    const float oldDistance = output.m_cachedDistance;
    hkProcessCdPoint_s010cfcf0* point = output.m_firstFreeContactPoint;

    ((hkMultiRayConvexAgent_s010cfcf0*)this)->hkMultiRayConvexAgent_s010cfcf0::processCollision(
        *(const hkCdBody_s010cfcf0*)a2, *(const hkCdBody_s010cfcf0*)a1,
        *(const hkProcessCollisionInput_s010cfcf0*)a3, output);

    while (point < output.m_firstFreeContactPoint) {
        hkContactPoint_s010cfcf0* contact = &point->m_contact;
        contact->setFlipped(*contact);
        point = (hkProcessCdPoint_s010cfcf0*)((char*)point + 0x30);
    }

    if (oldDistance != output.m_cachedDistance) {
        output.m_separatingNormal[0] = -output.m_separatingNormal[0];
        output.m_separatingNormal[1] = -output.m_separatingNormal[1];
        output.m_separatingNormal[2] = -output.m_separatingNormal[2];
    }
}

// @ 0x010cfdb0
void* hkAgentWrapper::FUN_010cfdb0(unsigned char flags)
{
    hkRefObject_s010cfcf0* object = (hkRefObject_s010cfcf0*)this;

    if ((object->m_flags14 & 0x80000000) != 0) {
        object->m_vtable = (void*)kRefCountBaseVtbl;
        if ((flags & 1) != 0)
            ((hkMemory_s010cfcf0*)hkMemory::s_instance)->deallocate(object, object->m_size, 0x1c);

        return this;
    }

    {
        hkThreadMemory* threadMemory = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
        threadMemory->deallocateChunk(object->m_data0c,
                                      (object->m_flags14 & 0x3fffffff) << 1, 0x14);
    }

    object->m_vtable = (void*)kRefCountBaseVtbl;
    if ((flags & 1) != 0)
        ((hkMemory_s010cfcf0*)hkMemory::s_instance)->deallocate(object, object->m_size, 0x1c);

    return this;
}

// @ 0x010cfe10
void hkAgentWrapper::FUN_010cfe10(void* a1, void* a2, void* a3, void* a4, void* a5)
{
    const hkCdPoint3_s010cfcf0& input = *(const hkCdPoint3_s010cfcf0*)a3;
    hkCdPoint3_s010cfcf0 flipped = input;
    const hkVector4_s010cfcf0& path = input.m_v1;
    flipped.m_v1.x = -path.x;
    flipped.m_v1.y = -path.y;
    flipped.m_v1.z = -path.z;
    flipped.m_v1.w = -path.w;

    hkFlipCastCollector_s010cfcf0 collector(path, a4);
    if (a5)
    {
        hkFlipCastCollector_s010cfcf0 startCollector(path, a5);
        ((hkMultiRayConvexAgentBase_s010cfcf0*)this)->linearCast(*(const hkCdBody_s010cfcf0*)a2,
            *(const hkCdBody_s010cfcf0*)a1, flipped, &collector, &startCollector);
    }
    else
    {
        ((hkMultiRayConvexAgentBase_s010cfcf0*)this)->linearCast(*(const hkCdBody_s010cfcf0*)a2,
            *(const hkCdBody_s010cfcf0*)a1, flipped, &collector, 0);
    }
}

// @ 0x010cff30
void* __cdecl FUN_010cff30(const hkCdBody_s010cfcf0& bodyA, const hkCdBody_s010cfcf0& bodyB,
                           const hkCollisionInput_s010cfcf0& input, hkContactMgr_s010cfcf0* mgr)
{
    void* mem = ((hkMemory_s010cfcf0*)hkMemory::s_instance)->allocate(0x20, 0x1c);
    hkAgent44_s010cfcf0* node = (hkAgent44_s010cfcf0*)mem;
    node->m_size = 0x20;
    new (mem) hkMultiRayConvexAgent_s010cfcf0(bodyB, bodyA, input, mgr);
    node->m_vtable = (void*)g_14a44bc;
    return node;
}
// ---- items of slice s010cfcf0 end ----

// globals this file uses, with the values the game starts with
unsigned long g_hkThreadMemoryTls = 0;  // 0x016e4174

// ===========================================================================
// functions moved from match/slices, in address order
// ===========================================================================

struct hkChainNode_s010c22c0
{
    int m_pad00;
    int m_value;                // +0x04
    int m_pad08;
    hkChainNode_s010c22c0* m_next;        // +0x0c
};

class hkChainRange_s010c22c0
{
public:
    void set(hkChainNode_s010c22c0* a, hkChainNode_s010c22c0* b);   // 0x010c22c0
    char m_pad00[4];
    char m_valid;               // +0x04
    char m_pad05[3];
    hkChainNode_s010c22c0* m_lastA;       // +0x08
    int m_valueA;               // +0x0c
    hkChainNode_s010c22c0* m_lastB;       // +0x10
    int m_valueB;               // +0x14
};

// @ 0x010c22c0
void hkChainRange_s010c22c0::set(hkChainNode_s010c22c0* a, hkChainNode_s010c22c0* b)
{
    hkChainNode_s010c22c0* p = a;
    while (p->m_next != 0)
        p = p->m_next;
    m_lastA = p;
    m_valueA = a->m_value;
    p = b;
    while (p->m_next != 0)
        p = p->m_next;
    m_lastB = p;
    m_valueB = b->m_value;
    m_valid = 1;
}

struct __declspec(align(16)) hkRootCdPoint_s010c23c0
{
    float m_position[4];      // +0x00
    float m_normal[4];        // +0x10 (w = distance)
    hkUint32 m_ids[4];        // +0x20
};
static __forceinline void CopyLanes_s010c23c0(float (&out)[4], const float (&in)[4])
{
    out[0] = in[0];
    out[1] = in[1];
    out[2] = in[2];
    out[3] = in[3];
}
static __forceinline void CopyPoint_s010c23c0(hkRootCdPoint_s010c23c0& out, const hkRootCdPoint_s010c23c0& in)
{
    CopyLanes_s010c23c0(out.m_position, in.m_position);
    CopyLanes_s010c23c0(out.m_normal, in.m_normal);
    out.m_ids[0] = in.m_ids[0];
    out.m_ids[1] = in.m_ids[1];
    out.m_ids[2] = in.m_ids[2];
    out.m_ids[3] = in.m_ids[3];
}
struct hkAlgorithm_s010c23c0
{
    struct lessRootCdPoint
    {
        char pad;
        bool operator()(const hkRootCdPoint_s010c23c0& a, const hkRootCdPoint_s010c23c0& b) const
        { return a.m_normal[3] < b.m_normal[3]; }
    };
    template <typename T, typename L>
    static void quickSortRecursive(T* base, int lo, int hi, L less);
};

// @ 0x010c23c0
template <typename T, typename L>
void hkAlgorithm_s010c23c0::quickSortRecursive(T* base, int lo, int hi, L less)
{
    int i = lo;
    int j = hi;
    T pivot;
    CopyPoint_s010c23c0(pivot, base[(lo + hi) >> 1]);
    do
    {
        while (less(base[i], pivot))
            i++;
        while (less(pivot, base[j]))
            j--;
        if (j >= i)
        {
            if (j != i)
            {
                T swapped;
                CopyPoint_s010c23c0(swapped, base[j]);
                CopyPoint_s010c23c0(base[j], base[i]);
                CopyPoint_s010c23c0(base[i], swapped);
            }
            j--;
            i++;
        }
    } while (i <= j);
    if (lo < j)
        quickSortRecursive(base, lo, j, less);
    if (i < hi)
        quickSortRecursive(base, i, hi, less);
}
template void hkAlgorithm_s010c23c0::quickSortRecursive<hkRootCdPoint_s010c23c0, hkAlgorithm_s010c23c0::lessRootCdPoint>(
    hkRootCdPoint_s010c23c0*, int, int, hkAlgorithm_s010c23c0::lessRootCdPoint);

class __declspec(novtable) hkCapsuleShape_s010c19a0 : public hkConvexShape_s010c19a0 { public:
    hkVector4_s010c19a0 m_vertexA;   // +0x10
    hkVector4_s010c19a0 m_vertexB;   // +0x20

    hkCapsuleShape_s010c19a0(const hkVector4_s010c19a0& a, const hkVector4_s010c19a0& b, float radius);
    void getSupportingVertex(const hkVector4_s010c19a0& dir, hkCdVertex_s010c19a0& out) const;
    void getFirstVertex(hkVector4_s010c19a0& out) const;
    virtual const hkSphere_s010c19a0* getCollisionSpheres(hkSphere_s010c19a0* buffer) const;
    void calcStatistics(hkStatisticsCollector_s010c19a0* c) const;
};

// @ 0x010c26f0
void hkCapsuleShape_s010c19a0::calcStatistics(hkStatisticsCollector_s010c19a0* c) const
{
    c->beginObject("CapsuleShape", 1, this);
    c->endObject();
}

// @ 0x010c2730
hkCapsuleShape_s010c19a0::hkCapsuleShape_s010c19a0(const hkVector4_s010c19a0& a, const hkVector4_s010c19a0& b, float radius)
{
    m_radius = radius;
    m_referenceCount = 1;
    m_userData = 0;
    *(void**)this = (void*)g_14a2888;
    m_vertexA.x = a.x; m_vertexA.y = a.y; m_vertexA.z = a.z; m_vertexA.w = a.w;
    m_vertexB.x = b.x; m_vertexB.y = b.y; m_vertexB.z = b.z;
    *(hkUint32*)&m_vertexB.w = *(const hkUint32*)&b.w;
    m_vertexA.w = radius;
    m_vertexB.w = radius;
}

// @ 0x010c27a0
void hkCapsuleShape_s010c19a0::getSupportingVertex(const hkVector4_s010c19a0& dir, hkCdVertex_s010c19a0& out) const
{
    hkVector4_s010c19a0 delta;
    delta.x = m_vertexB.x - m_vertexA.x;
    delta.y = m_vertexB.y - m_vertexA.y;
    delta.z = m_vertexB.z - m_vertexA.z;
    delta.w = m_vertexB.w - m_vertexA.w;
    const float d = delta.x * dir.x + (delta.y * dir.y + delta.z * dir.z);
    hkUint32 idBits;
    if (d < 0.0f) { out.m_pos.set(m_vertexA); idBits = 0; }
    else          { out.m_pos.set(m_vertexB); idBits = 0x10; }
    *(hkUint32*)&out.m_pos.w = idBits | 0x3f000000;
}

// @ 0x010c2830
void hkCapsuleShape_s010c19a0::getFirstVertex(hkVector4_s010c19a0& out) const
{
    out = m_vertexB;
}

// @ 0x010c2850
const hkSphere_s010c19a0* hkCapsuleShape_s010c19a0::getCollisionSpheres(hkSphere_s010c19a0* buffer) const
{
    buffer[0].m_pos.set(m_vertexA);
    buffer[1].m_pos.set(m_vertexB);
    return buffer;
}

// ---- items of slice s010c2890 (moved from match/slices/s010c2890) ----
struct hkArray_s010c2890
{
    void*        m_data;             // +0x00
    int          m_size;             // +0x04
    unsigned int m_capacityAndFlags; // +0x08
};
struct hkTransform_s010c2890
{
    hkReal    m_rotation[12];   // +0x00
    hkVector4_s010c_2890 m_translation;    // +0x30
};
struct hkAabb_s010c2890
{
    hkVector4_s010c_2890 m_min;      // +0x00
    hkVector4_s010c_2890 m_max;      // +0x10
};
struct hkCdBody_s010c2890
{
    const void*  m_shape;       // +0x00
    unsigned int m_shapeKey;    // +0x04
    void*        m_motion;      // +0x08
    hkCdBody_s010c2890* m_parent;      // +0x0c
};
struct hkCdBodyPair_s010c2890
{
    const hkCdBody_s010c2890* m_bodyA;     // +0x00
    unsigned int    m_shapeKeyA; // +0x04
    const hkCdBody_s010c2890* m_bodyB;     // +0x08
    unsigned int    m_shapeKeyB; // +0x0c
};
struct hkAllCdBodyPairCollector_s010c2890
{
    unsigned int m_pad04;    // +0x04
    hkArray_s010c2890      m_pairs;    // +0x08
    virtual void addCdBodyPair(const hkCdBody_s010c2890& bodyA, const hkCdBody_s010c2890& bodyB);   // 0x010c3690
};
struct hkShape_s010c2890
{
    unsigned short m_memSizeAndFlags;  // +0x04
    unsigned short m_referenceCount;   // +0x06
    void*          m_userData;         // +0x08
    hkReal         m_radius;           // +0x0c
    hkShape_s010c2890(hkReal radius) : m_referenceCount(1), m_userData(0), m_radius(radius) {}
    virtual hkReal getMaximumProjection(const hkVector4_s010c_2890& dir) const;   // 0x010c3510
    void setTypeInfo(void* target);                                    // 0x010c3730
};
struct hkSphereShape_s010c2890 : public hkShape_s010c2890
{
    hkSphereShape_s010c2890(hkReal radius) : hkShape_s010c2890(radius) {}
    virtual void getSupportingVertex(const hkVector4_s010c_2890& dir, hkVector4_s010c_2890& vertex) const;   // 0x010c3790
    virtual void convertVertexIdsToVertices(const unsigned short* ids, int numIds,
                                            hkVector4_s010c_2890* vertices) const;                // 0x010c37b0
    virtual void getFirstVertex(hkVector4_s010c_2890& v) const;                                   // 0x010c37e0
    virtual void getAabb(const hkTransform_s010c2890& t, hkReal tol, hkAabb_s010c2890& aabb) const;        // 0x010c3800
};
struct hkShapeVtbl_s010c2890
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void getAabb(const hkTransform_s010c2890& t, hkReal tol, hkAabb_s010c2890& aabb) const;
};
struct hkTypeInfoRegistry_s010c2890
{
    virtual void slot0();
    virtual void setClass(const char* name, int numClasses, void* object);   // 1
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void finish();                                                   // 6
};
static __forceinline const hkTransform_s010c2890& SetIdentity_s010c2890(hkTransform_s010c2890& t)
{
    t.m_rotation[0] = 0.0f;
    t.m_rotation[1] = 0.0f;
    t.m_rotation[2] = 0.0f;
    t.m_rotation[3] = 0.0f;
    t.m_rotation[4] = 0.0f;
    t.m_rotation[5] = 0.0f;
    t.m_rotation[6] = 0.0f;
    t.m_rotation[7] = 0.0f;
    t.m_rotation[8] = 0.0f;
    t.m_rotation[9] = 0.0f;
    t.m_rotation[10] = 0.0f;
    t.m_rotation[11] = 0.0f;
    t.m_rotation[0] = 1.0f;
    t.m_rotation[5] = 1.0f;
    t.m_rotation[10] = 1.0f;
    t.m_translation.m_quad[0] = t.m_translation.m_quad[1] = t.m_translation.m_quad[2] = t.m_translation.m_quad[3] = 0.0f;
    return t;
}
static __forceinline void Sub3_s010c2890(hkVector4_s010c_2890& out, const hkVector4_s010c_2890& a, const hkVector4_s010c_2890& b)
{
    out.m_quad[0] = a.m_quad[0] - b.m_quad[0];
    out.m_quad[1] = a.m_quad[1] - b.m_quad[1];
    out.m_quad[2] = a.m_quad[2] - b.m_quad[2];
}
static __forceinline void Add3_s010c2890(hkVector4_s010c_2890& out, const hkVector4_s010c_2890& a, const hkVector4_s010c_2890& b)
{
    out.m_quad[0] = a.m_quad[0] + b.m_quad[0];
    out.m_quad[1] = a.m_quad[1] + b.m_quad[1];
    out.m_quad[2] = a.m_quad[2] + b.m_quad[2];
}
static __forceinline void Scale3_s010c2890(hkVector4_s010c_2890& v, float scale)
{
    v.m_quad[0] = v.m_quad[0] * scale;
    v.m_quad[1] = v.m_quad[1] * scale;
    v.m_quad[2] = v.m_quad[2] * scale;
}
static __forceinline void FlipSigns3_s010c2890(hkVector4_s010c_2890& v, const hkVector4_s010c_2890& signs)
{
    *(unsigned int*)&v.m_quad[0] ^= *(const unsigned int*)&signs.m_quad[0] & 0x80000000u;
    *(unsigned int*)&v.m_quad[1] ^= *(const unsigned int*)&signs.m_quad[1] & 0x80000000u;
    *(unsigned int*)&v.m_quad[2] ^= *(const unsigned int*)&signs.m_quad[2] & 0x80000000u;
}

// @ 0x010c3510
hkReal hkShape_s010c2890::getMaximumProjection(const hkVector4_s010c_2890& dir) const
{
    hkAabb_s010c2890 aabb;
    hkTransform_s010c2890 identity;
    ((const hkShapeVtbl_s010c2890*)this)->getAabb(SetIdentity_s010c2890(identity), 0.0f, aabb);
    hkVector4_s010c_2890 extent;
    Sub3_s010c2890(extent, aabb.m_max, aabb.m_min);
    Scale3_s010c2890(extent, 0.5f);
    FlipSigns3_s010c2890(extent, dir);
    hkVector4_s010c_2890& center = aabb.m_min;
    Add3_s010c2890(center, center, aabb.m_max);
    Scale3_s010c2890(center, 0.5f);
    Add3_s010c2890(extent, center, extent);
    float dot = extent.m_quad[1] * dir.m_quad[1];
    dot += extent.m_quad[0] * dir.m_quad[0];
    dot += extent.m_quad[2] * dir.m_quad[2];
    return dot;
}

// @ 0x010c3690
void hkAllCdBodyPairCollector_s010c2890::addCdBodyPair(const hkCdBody_s010c2890& bodyA, const hkCdBody_s010c2890& bodyB)
{
    hkArray_s010c2890& pairs = m_pairs;
    if (pairs.m_size == (int)(pairs.m_capacityAndFlags & 0x3fffffff))
        hkArrayUtil_s0107::_reserveMore(&pairs, 0x10);
    hkCdBodyPair_s010c2890* pair = (hkCdBodyPair_s010c2890*)pairs.m_data + pairs.m_size;
    ++pairs.m_size;
    const hkCdBody_s010c2890* a = &bodyA;
    while (a->m_parent)
        a = a->m_parent;
    pair->m_bodyA = a;
    pair->m_shapeKeyA = bodyA.m_shapeKey;
    const hkCdBody_s010c2890* b = &bodyB;
    while (b->m_parent)
        b = b->m_parent;
    pair->m_bodyB = b;
    pair->m_shapeKeyB = bodyB.m_shapeKey;
}

// @ 0x010c3730
void hkShape_s010c2890::setTypeInfo(void* target)
{
    hkTypeInfoRegistry_s010c2890* reg = (hkTypeInfoRegistry_s010c2890*)target;
    reg->setClass("SphereShape", 1, this);
    reg->finish();
}

// @ 0x010c3790
void hkSphereShape_s010c2890::getSupportingVertex(const hkVector4_s010c_2890& dir, hkVector4_s010c_2890& vertex) const
{
    (void)dir;
    vertex.m_quad[3] = 0;
    vertex.m_quad[2] = 0;
    vertex.m_quad[1] = 0;
    vertex.m_quad[0] = 0;
}

// @ 0x010c37b0
void hkSphereShape_s010c2890::convertVertexIdsToVertices(const unsigned short* ids, int numIds,
                                               hkVector4_s010c_2890* vertices) const
{
    (void)ids;
    for (int i = numIds - 1; i >= 0; --i)
    {
        vertices->m_quad[3] = 0;
        vertices->m_quad[2] = 0;
        vertices->m_quad[1] = 0;
        vertices->m_quad[0] = 0;
        ++vertices;
    }
}

// @ 0x010c37e0
void hkSphereShape_s010c2890::getFirstVertex(hkVector4_s010c_2890& v) const
{
    v.m_quad[3] = 0;
    v.m_quad[2] = 0;
    v.m_quad[1] = 0;
    v.m_quad[0] = 0;
}

// @ 0x010c3800
void hkSphereShape_s010c2890::getAabb(const hkTransform_s010c2890& t, hkReal tol, hkAabb_s010c2890& aabb) const
{
    hkVector4_s010c_2890 tol4;
    tol4.m_quad[0] = tol4.m_quad[1] = tol4.m_quad[2] = tol4.m_quad[3] = m_radius + tol;
    aabb.m_min.m_quad[0] = t.m_translation.m_quad[0] - tol4.m_quad[0];
    aabb.m_min.m_quad[1] = t.m_translation.m_quad[1] - tol4.m_quad[1];
    aabb.m_min.m_quad[2] = t.m_translation.m_quad[2] - tol4.m_quad[2];
    aabb.m_min.m_quad[3] = t.m_translation.m_quad[3] - tol4.m_quad[3];
    aabb.m_max.m_quad[0] = t.m_translation.m_quad[0] + tol4.m_quad[0];
    aabb.m_max.m_quad[1] = t.m_translation.m_quad[1] + tol4.m_quad[1];
    aabb.m_max.m_quad[2] = t.m_translation.m_quad[2] + tol4.m_quad[2];
    aabb.m_max.m_quad[3] = t.m_translation.m_quad[3] + tol4.m_quad[3];
}

// ---- remaining slice items (moved from match/slices) ----

extern char hkGroupFilter_vtbl_filters[];      // 0x013ef82c
extern char hkGroupFilter_vtbl_addref[];       // 0x013ef824
extern char g_013ef82c[];
extern char g_013ef824[];

// @ 0x010c3860
hkSphere* hkSphereShape_s010c_3860::getCollisionSpheres(hkSphere* spheres) const
{
    __declspec(align(16)) double radius = m_radius;
    spheres->w = (float)radius;
    spheres->x = 0.0f;
    spheres->y = 0.0f;
    spheres->z = 0.0f;
    return spheres;
}

// @ 0x010c3cb0
hkGroupFilter::hkGroupFilter()
{
    *(volatile uint16_t*)&m_lockCount = 1;
    *(const void* volatile*)((char*)this + 8) = hkGroupFilter_vtbl_filters;
    *(const void* volatile*)((char*)this + 0xc) = hkGroupFilter_vtbl_addref;
    *(const void* volatile*)((char*)this + 0x10) = g_013ef824;
    *(const void* volatile*)((char*)this + 0x14) = g_013ef82c;
    *(const void**)((char*)this + 0x00) = hkGroupFilter_vtbl0;
    *(const void**)((char*)this + 0x08) = hkGroupFilter_vtbl1;
    *(const void**)((char*)this + 0x0c) = hkGroupFilter_vtbl2;
    *(const void**)((char*)this + 0x10) = hkGroupFilter_vtbl3;
    *(const void**)((char*)this + 0x14) = hkGroupFilter_vtbl4;
    for (int i = 0; i < 32; i++)
        m_groupBits[i] = 0xffffffffu;
    m_defaultIsColliding = 0;
}

struct hkShapeVtbl_s010c3fc0
{
    virtual void t0();
    virtual void setName(const char* name, int a, void* self);
    virtual void t2();
    virtual void t3();
    virtual void t4();
    virtual void t5();
    virtual void tInit();
};

// @ 0x010c3fc0
void hkTriangleShape::initShape(void* shape)
{
    ((hkShapeVtbl_s010c3fc0*)shape)->setName(hkTtrcTriangle, 1, this);
    ((hkShapeVtbl_s010c3fc0*)shape)->tInit();
}

static __forceinline void SetSphere_s010c4390(hkSphere& s, const hkVector4_s010c_3860& c, const float& r)
{
    s.x = c.x;
    s.y = c.y;
    s.z = c.z;
    s.w = c.w;
    s.w = r;
}

// @ 0x010c4390
hkSphere* hkTriangleShape::getCollisionSpheres(hkSphere* spheres) const
{
    SetSphere_s010c4390(spheres[0], m_vertexA, m_radius);
    hkSphere* cursor = spheres + 1;
    spheres[1].x = m_vertexB.x;
    spheres[1].y = m_vertexB.y;
    spheres[1].z = m_vertexB.z;
    cursor->w = m_vertexB.w;
    cursor->w = m_radius;
    ++cursor;
    SetSphere_s010c4390(*cursor, m_vertexC, m_radius);
    return spheres;
}

static __forceinline void hkAabbUtil_calcAabb(const hkTransform_s010c_44d0& t, const hkVector4_s010c_44d0& halfExtents,
                                    float tol, hkAabb_s010c_44d0& out)
{
    hkAabbUtil_s010c0060::calcAabb(*(const hkTransform_s010c0060*)&t, *(const hkVector4_s010c0060*)&halfExtents, tol, *(hkAabb_s010c0060*)&out);
}

// @ 0x010c49a0
void hkTriSampledHeightFieldCollection::getAabb(const hkTransform_s010c_44d0& t, float tol, hkAabb_s010c_44d0& out) const
{
    m_heightfield->getAabb(t, tol + m_radius, out);
}

// @ 0x010c49d0
uint32_t hkTriSampledHeightFieldCollection::getNextKey(uint32_t key) const
{
    if ((key & 1) == 0)
        return key | 1;
    uint32_t z = key >> 16;
    int x = (int)((key >> 1) & 0x7fff) + 1;
    const hkSampledHeightFieldShape* hf = m_heightfield;
    if (x == hf->m_xRes - 1) {
        x = 0;
        z = z + 1;
        if (z == (uint32_t)(hf->m_zRes - 1))
            return 0xffffffffu;
    }
    return (z * 0x8000 + (uint32_t)x) * 2;
}

// @ 0x010c4e90
void hkTriSampledHeightFieldBvTreeShape::queryObb(const hkTransform_s010c_44d0& t, const hkVector4_s010c_44d0& extents,
                                                   float tol, hkArrayU32& hits) const
{
    hkAabb_s010c_44d0 box;
    hkAabbUtil_calcAabb(t, extents, tol, box);
    queryAabb(box, hits);
}


struct HkMem_010c4ed0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Dealloc(void* p, int size, int align);
};

struct HkRef_010c4ed0 {
    virtual ~HkRef_010c4ed0();
    short m4;
    short m6;
    void removeReference() {
        if (m4 != 0) {
            if (--m6 == 0) {
                delete this;
            }
        }
    }
};

struct Base_010c4ed0 {
    short m4;
    short m6;
    int m8;
    virtual ~Base_010c4ed0() {}
};

struct Obj_010c4ed0 : public Base_010c4ed0 {
    HkRef_010c4ed0* mC;
    virtual ~Obj_010c4ed0() { mC->removeReference(); }
    void operator delete(void* p) {
        Obj_010c4ed0* self = (Obj_010c4ed0*)p;
        int size = (unsigned short)self->m4;
        HkMem_010c4ed0* mem = *(HkMem_010c4ed0**)&hkMemory::s_instance;
        mem->Dealloc(p, size, 0x24);
    }
    void* ScalarDtor(unsigned int flags);
};

// @ 0x010c4ed0
void* Obj_010c4ed0::ScalarDtor(unsigned int flags) {
    this->Obj_010c4ed0::~Obj_010c4ed0();
    if (flags & 1) {
        operator delete(this);
    }
    return this;
}

// ---- items of slice s010c54b0 (moved from match/slices/s010c54b0) ----
typedef int            hkInt32;
typedef unsigned char  hkUchar;
class hkFinishLoadedObjectFlag_s010c54b0 { public: int m_finishing; };

// monitor stream (TLS): the timer stamps the Havok monitor buffer around ray casts
extern const char hkMonitorTimerTtrcTransform[] = "TtrcTransform";         // 0x014a3d30
struct hkMonitorTimer_s010c54b0
{
    void enter()
    {
        unsigned char* end = *(unsigned char**)TlsGetValue(g_hkMonitorStreamEndTls);
        unsigned char* cur = *(unsigned char**)TlsGetValue(g_hkMonitorStreamCurrentTls);
        if (cur < end) {
            *(const char**)cur = hkMonitorTimerTtrcTransform;
            { volatile uint32_t ticks = HK_READ_TICKS(); *(unsigned int*)(cur + 4) = ticks; }
            TlsSetValue(g_hkMonitorStreamCurrentTls, cur + 12);
        }
    }
    void leave()
    {
        unsigned char* end = *(unsigned char**)TlsGetValue(g_hkMonitorStreamEndTls);
        unsigned char* cur = *(unsigned char**)TlsGetValue(g_hkMonitorStreamCurrentTls);
        if (cur < end) {
            *(const void**)cur = g_hkTimerEndTag1;
            { volatile uint32_t ticks = HK_READ_TICKS(); *(unsigned int*)(cur + 4) = ticks; }
            TlsSetValue(g_hkMonitorStreamCurrentTls, cur + 12);
        }
    }
};

class hkThreadMemory_s010c54b0
{ public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    __forceinline void deallocateChunk(void* p, int nbytes, int cls) { ((hkThreadMemory*)this)->deallocateChunk(p, nbytes, cls); }   // 0x0107db10
    static hkThreadMemory_s010c54b0* getInstance() { return (hkThreadMemory_s010c54b0*)TlsGetValue(g_hkThreadMemoryTls); }
};

class hkMemory_s010c54b0
{ public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void* allocate(int nbytes, int cls);             // slot 4 (+0x10)
    virtual void  deallocate(void* p, int nbytes, int cls);  // slot 5 (+0x14)
    static hkMemory_s010c54b0* getInstance() { return *(hkMemory_s010c54b0**)&hkMemory::s_instance; }
};


enum
{
    HK_MEMORY_CLASS_ARRAY_s010c54b0 = 0x14,
    HK_MEMORY_CLASS_BASE_s010c54b0  = 0x15,
    HK_MEMORY_CLASS_MESH_s010c54b0  = 0x22,
    HK_MEMORY_CLASS_SHAPE_s010c54b0 = 0x24
};

class __declspec(align(16)) hkVector4_s010c54b0
{ public:
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    void setRotatedDir(const class hkRotation_s010c54b0& r, const hkVector4_s010c54b0& d);   // 0x010814a0
};

class hkRotation_s010c54b0
{ public:
    float m[12];
};

class hkTransform_s010c54b0
{ public:
    float m[16];           // 3x4 rotation at +0x00, translation at +0x30
    void setMul(const hkTransform_s010c54b0& a, const hkTransform_s010c54b0& b);  // 0x01080ef0
    __forceinline const hkVector4_s010c54b0& column(int i) const { return ((const hkVector4_s010c54b0*)m)[i]; }
};

class hkAabb_s010c54b0
{ public:
    hkVector4_s010c54b0 m_min;
    hkVector4_s010c54b0 m_max;
};

void hkTransform_s010c54b0::setMul(const hkTransform_s010c54b0& a, const hkTransform_s010c54b0& b)
{
    hkTransform_s010c54b0 r;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            float v = a.m[i * 4] * b.m[j] + a.m[i * 4 + 1] * b.m[4 + j]
                    + a.m[i * 4 + 2] * b.m[8 + j];
            if (j == 3)
                v += a.m[12 + i];
            r.m[i * 4 + j] = v;
        }
    }
    *this = r;
}

void hkVector4_s010c54b0::setRotatedDir(const hkRotation_s010c54b0& r, const hkVector4_s010c54b0& d)
{
    float rx = r.m[0] * d.x + r.m[4] * d.y + r.m[8] * d.z;
    float ry = r.m[1] * d.x + r.m[5] * d.y + r.m[9] * d.z;
    float rz = r.m[2] * d.x + r.m[6] * d.y + r.m[10] * d.z;
    float rw = r.m[3] * d.x + r.m[7] * d.y + r.m[11] * d.z;
    x = rx; y = ry; z = rz; w = rw;
}

class hkBool_s010c54b0
{
public:
    hkBool_s010c54b0(char b) : m_bool(b) {}
    hkBool_s010c54b0 join(bool b) { m_bool = b ? 1 : 0; return *this; }
    hkBool_s010c54b0 operator==(const hkBool_s010c54b0& b) { m_bool = (m_bool == b.m_bool) ? 1 : 0; return *this; }
    operator bool() const { return m_bool != 0; }
    char m_bool;
};

struct hkShapeRayCastInput_s010c54b0
{
    hkVector4_s010c54b0 m_from;
    hkVector4_s010c54b0 m_to;
    hkVector4_s010c54b0 m_extra;
};

struct hkShapeRayCastOutput_s010c54b0
{
    hkVector4_s010c54b0 m_normal;
};

class hkRayHitCollector_s010c54b0
{ public:
    virtual void v0();
    virtual void v1();
    unsigned int m_pad[4];
};

class hkCdBody_s010c54b0
{ public:
    const class hkShape_s010c54b0* m_shape;          // +0
    unsigned int m_shapeKey;                         // +4
    const hkTransform_s010c54b0* m_transform;        // +8
    const hkCdBody_s010c54b0* m_parent;              // +0xc
};

class hkShape_s010c54b0
{ public:
    virtual void* destroy(unsigned int flags);
    virtual void v1();
    virtual void v2();
    virtual void getAabb(const hkTransform_s010c54b0& transform, float radius, hkAabb_s010c54b0& aabb) const;
    virtual float getMaximumProjection(const hkVector4_s010c54b0& dir) const;
    virtual hkBool_s010c54b0 castRay(const hkShapeRayCastInput_s010c54b0& in, hkShapeRayCastOutput_s010c54b0& out) const;
    virtual void castRayWithCollector(const hkShapeRayCastInput_s010c54b0& in, const hkCdBody_s010c54b0& body,
                                      hkRayHitCollector_s010c54b0& collector) const;

    hkUint16 m_memSizeAndFlags;   // +0x04
    hkUint16 m_referenceCount;    // +0x06
    hkUint32 m_userData;          // +0x08

    void removeReference()
    {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0)
                destroy(1);
        }
    }
};

struct hkTransformShape_s010c54b0 : hkShape_s010c54b0
{
    virtual void* destroy(unsigned int flags);                                                              // 0x010c54b0
    virtual void getAabb(const hkTransform_s010c54b0& transform, float radius, hkAabb_s010c54b0& aabb) const;  // 0x010c5520
    virtual float getMaximumProjection(const hkVector4_s010c54b0& dir) const;                              // 0x010c5560
    virtual hkBool_s010c54b0 castRay(const hkShapeRayCastInput_s010c54b0& in, hkShapeRayCastOutput_s010c54b0& out) const;  // 0x010c5650
    virtual void castRayWithCollector(const hkShapeRayCastInput_s010c54b0& in, const hkCdBody_s010c54b0& body,
                                      hkRayHitCollector_s010c54b0& collector) const;                       // 0x010c5830

    hkShape_s010c54b0* m_shape;   // +0x0c
    hkUint32 m_pad10;             // +0x10
    hkUint32 m_pad14;             // +0x14
    hkUint32 m_pad18;             // +0x18
    hkUint32 m_pad1c;             // +0x1c
    hkTransform_s010c54b0 m_transform; // +0x20
};

// @ 0x010c54b0
void* hkTransformShape_s010c54b0::destroy(unsigned int flags)
{
    hkShape_s010c54b0* s = m_shape;
    *(void**)this = g_14a3d14;
    s->removeReference();
    *(void**)this = kRefCountBaseVtbl;
    if ((flags & 1) != 0)
        hkMemory_s010c54b0::getInstance()->deallocate(this, m_memSizeAndFlags, HK_MEMORY_CLASS_SHAPE_s010c54b0);
    return this;
}

// @ 0x010c5520
void hkTransformShape_s010c54b0::getAabb(const hkTransform_s010c54b0& transform, float radius, hkAabb_s010c54b0& aabb) const
{
    __declspec(align(16)) hkTransform_s010c54b0 local;
    local.setMul(transform, m_transform);
    m_shape->getAabb(local, radius, aabb);
}

// Rotate a direction by the inverse of the transform; w becomes 0.
static __forceinline void hkRotateInverse_s010c5560(hkVector4_s010c54b0& out, const hkTransform_s010c54b0& t, const hkVector4_s010c54b0& v)
{
    const float vx = v.x, vy = v.y, vz = v.z;
    out.x = vx * t.column(0).x + vy * t.column(0).y + vz * t.column(0).z;
    out.y = vx * t.column(1).x + vy * t.column(1).y + vz * t.column(1).z;
    out.z = vx * t.column(2).x + vy * t.column(2).y + vz * t.column(2).z;
    out.w = 0;
}

// Transform a position; w is left alone.
static __forceinline void hkTransformPosition_s010c5560(hkVector4_s010c54b0& out, const hkTransform_s010c54b0& t, const hkVector4_s010c54b0& v)
{
    const float vx = v.x, vy = v.y, vz = v.z;
    out(0) = vx * t.column(0)(0) + vy * t.column(1)(0) + vz * t.column(2)(0) + t.column(3)(0);
    out(1) = vx * t.column(0)(1) + vy * t.column(1)(1) + vz * t.column(2)(1) + t.column(3)(1);
    out(2) = vx * t.column(0)(2) + vy * t.column(1)(2) + vz * t.column(2)(2) + t.column(3)(2);
}

static __forceinline void hkSetMul4_s010c5560(hkVector4_s010c54b0& out, float scale, const hkVector4_s010c54b0& v)
{
    const float x = scale * v.x, y = scale * v.y, z = scale * v.z, w = scale * v.w;
    out.x = x;
    out.y = y;
    out.z = z;
    out.w = w;
}

static __forceinline float hkDot3_s010c5560(const hkVector4_s010c54b0& a, const hkVector4_s010c54b0& b)
{
    return b.z * a.z + b.x * a.x + b.y * a.y;
}

// @ 0x010c5560
float hkTransformShape_s010c54b0::getMaximumProjection(const hkVector4_s010c54b0& dir) const
{
    hkVector4_s010c54b0 localDir;
    hkRotateInverse_s010c5560(localDir, m_transform, dir);
    const float projection = m_shape->getMaximumProjection(localDir);
    hkVector4_s010c54b0 localPoint;
    hkSetMul4_s010c5560(localPoint, projection, localDir);
    hkVector4_s010c54b0 point;
    hkTransformPosition_s010c5560(point, m_transform, localPoint);
    return hkDot3_s010c5560(point, dir);
}

// One monitor-stream record: tag and tick count, if the stream still has room.
struct hkMonitorCommand_s010c54b0 { const char* m_tag; uint32_t m_time; uint32_t m_pad; };
static __forceinline void hkMonitorWrite_s010c54b0(const char* tag)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end) {
        hkMonitorCommand_s010c54b0* command = (hkMonitorCommand_s010c54b0*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        command->m_tag = tag;
        { volatile uint32_t ticks = HK_READ_TICKS(); command->m_time = ticks; }
        TlsSetValue(g_hkMonitorStreamCurrentTls, command + 1);
    }
}

// The local ray is 16-byte aligned, which is why retail aligns the frame.
class __declspec(align(16)) hkAlignedVector4_s010c54b0 : public hkVector4_s010c54b0
{ public:
    __forceinline void setTransformedInversePos(const hkTransform_s010c54b0& t, const hkVector4_s010c54b0& v)
    {
        float dx = v.x - t.m[12];
        float dy = v.y - t.m[13];
        float dz = v.z - t.m[14];
        const hkVector4_s010c54b0* columns = (const hkVector4_s010c54b0*)t.m;
        const hkVector4_s010c54b0& c0 = columns[0];
        const hkVector4_s010c54b0& c1 = columns[1];
        const hkVector4_s010c54b0& c2 = columns[2];
        x = dx * c0.x + dy * c0.y + dz * c0.z;
        y = dx * c1.x + dy * c1.y + dz * c1.z;
        z = dx * c2.x + dy * c2.y + dz * c2.z;
        w = 0.0f;
    }
};
struct hkAlignedRayCastInput_s010c54b0
{
    hkAlignedVector4_s010c54b0 m_from;
    hkAlignedVector4_s010c54b0 m_to;
    hkAlignedVector4_s010c54b0 m_extra;
};

// @ 0x010c5650
hkBool_s010c54b0 hkTransformShape_s010c54b0::castRay(const hkShapeRayCastInput_s010c54b0& in, hkShapeRayCastOutput_s010c54b0& out) const
{
    hkMonitorWrite_s010c54b0(hkMonitorTimerTtrcTransform);

    hkAlignedRayCastInput_s010c54b0 local = (const hkAlignedRayCastInput_s010c54b0&)in;
    local.m_from.setTransformedInversePos(m_transform, in.m_from);
    local.m_to.setTransformedInversePos(m_transform, in.m_to);

    // Retail gives the returned byte a dword stack slot of its own.
    __declspec(align(4)) hkBool_s010c54b0 hit = m_shape->castRay((const hkShapeRayCastInput_s010c54b0&)local, out);
    if (hit.m_bool != 0) {
        hkVector4_s010c54b0 normal = out.m_normal;
        out.m_normal.setRotatedDir((const hkRotation_s010c54b0&)m_transform, normal);
    }

    hkMonitorWrite_s010c54b0((const char*)g_hkTimerEndTag1);
    return hit;
}

// The body of the child of a transform shape: it takes its parent and the composed transform, then the child shape and key.
class hkTransformedChildBody_s010c54b0 : public hkCdBody_s010c54b0
{ public:
    hkTransformedChildBody_s010c54b0(const hkCdBody_s010c54b0* parent, const hkTransform_s010c54b0* transform) { m_parent = parent; m_transform = transform; }
    const hkCdBody_s010c54b0* getParent() const { return m_parent; }
    void setShape(const hkShape_s010c54b0* shape, unsigned int key) { m_shapeKey = key; m_shape = shape; }
};

// @ 0x010c5830
void hkTransformShape_s010c54b0::castRayWithCollector(const hkShapeRayCastInput_s010c54b0& in, const hkCdBody_s010c54b0& body,
                                                      hkRayHitCollector_s010c54b0& collector) const
{
    hkMonitorWrite_s010c54b0(hkMonitorTimerTtrcTransform);

    hkAlignedRayCastInput_s010c54b0 local = (const hkAlignedRayCastInput_s010c54b0&)in;
    local.m_from.setTransformedInversePos(m_transform, in.m_from);
    local.m_to.setTransformedInversePos(m_transform, in.m_to);

    hkTransform_s010c54b0 world;
    world.setMul(*body.m_transform, m_transform);

    hkTransformedChildBody_s010c54b0 childBody(&body, &world);
    childBody.setShape(m_shape, childBody.getParent()->m_shapeKey);
    m_shape->castRayWithCollector((const hkShapeRayCastInput_s010c54b0&)local, childBody, collector);

    hkMonitorWrite_s010c54b0((const char*)g_hkTimerEndTag1);
}

struct hkStorageSampledHeightFieldShape_s010c54b0 : hkShape_s010c54b0
{
    hkInt32 m_widthX;         // +0x0c
    hkInt32 m_widthZ;         // +0x10
    hkUint32 m_pad14;         // +0x14
    hkUint32 m_pad18;         // +0x18
    hkUint32 m_pad1c;         // +0x1c
    hkVector4_s010c54b0 m_intToFloatScale;              // +0x20
    hkVector4_s010c54b0 m_floatToIntScale;              // +0x30
    hkVector4_s010c54b0 m_floatToIntOffset;             // +0x40
    hkUint32 m_pad50;         // +0x50
    hkUint32 m_pad54;         // +0x54
    hkUint32 m_pad58;         // +0x58
    hkUint32 m_pad5c;         // +0x5c
    const float* m_heights;   // +0x60
    hkUint32 m_pad64;         // +0x64
    hkUint32 m_pad68;         // +0x68
    hkUchar  m_triangleFlip;  // +0x6c

    hkBool_s010c54b0 getTriangleFlip() const;                                    // 0x010c59f0
    float getHeightAt(int x, int z) const;                                       // 0x010c5a00
    float height(int x, int z) const { return m_heights[z * m_widthX + x]; }
    void getHeightAndNormalAt(int x, int z, float subX, const float& subZ, hkVector4_s010c54b0& normal, double& height) const;
    void collideSpheres(const struct hkHeightFieldCollideSpheresInput_s010c54b0& in, hkVector4_s010c54b0* out) const;  // 0x010c5a20
};

// @ 0x010c59f0
hkBool_s010c54b0 hkStorageSampledHeightFieldShape_s010c54b0::getTriangleFlip() const
{
    return hkBool_s010c54b0(m_triangleFlip);
}

// @ 0x010c5a00
float hkStorageSampledHeightFieldShape_s010c54b0::getHeightAt(int x, int z) const
{
    return m_heights[m_widthX * z + x];
}

struct hkHeightFieldCollideSpheresInput_s010c54b0
{
    const hkVector4_s010c54b0* m_spheres;   // +0
    int m_numSpheres;                       // +4
};

static __forceinline void hkMulComponents_s010c5a20(hkVector4_s010c54b0& out, const hkVector4_s010c54b0& a, const hkVector4_s010c54b0& b)
{
    out.x = a.x * b.x; out.y = a.y * b.y; out.z = a.z * b.z; out.w = a.w * b.w;
}
// Each cell is two triangles. The normal is not scaled or normalized yet, and its y stays as the caller set it.
__forceinline void hkStorageSampledHeightFieldShape_s010c54b0::getHeightAndNormalAt(int x, int z, float subX, const float& subZ,
                                                                                    hkVector4_s010c54b0& normal, double& height) const
{
    if (m_triangleFlip)
    {
        const float h00 = this->height(x, z);
        const float h11 = this->height(x + 1, z + 1);
        if (subX > subZ)
        {
            const float h10 = this->height(x + 1, z);
            const float slopeX = h10 - h00;
            const float slopeZ = h11 - h10;
            height = h00 + (slopeX * subX + slopeZ * subZ);
            normal(0) = -slopeX;
            normal(2) = -slopeZ;
        }
        else
        {
            const float h01 = this->height(x, z + 1);
            const float slopeX = h11 - h01;
            const float slopeZ = h01 - h00;
            height = h00 + (slopeX * subX + slopeZ * subZ);
            normal(0) = -slopeX;
            normal(2) = -slopeZ;
        }
    }
    else
    {
        const float h10 = this->height(x + 1, z);
        const float h01 = this->height(x, z + 1);
        if (subX + subZ > 1.0f)
        {
            const float h11 = this->height(x + 1, z + 1);
            const float slopeX = h11 - h01;
            const float slopeZ = h11 - h10;
            height = h10 + ((subX - 1.0f) * slopeX + slopeZ * subZ);
            normal(0) = -slopeX;
            normal(2) = -slopeZ;
        }
        else
        {
            const float h00 = this->height(x, z);
            const float slopeX = h10 - h00;
            const float slopeZ = h01 - h00;
            height = h00 + (slopeX * subX + slopeZ * subZ);
            normal(0) = -slopeX;
            normal(2) = -slopeZ;
        }
    }
}

// @ 0x010c5a20
// For each sphere: the normal of the triangle below its centre, and the distance to it in w.
void hkStorageSampledHeightFieldShape_s010c54b0::collideSpheres(const hkHeightFieldCollideSpheresInput_s010c54b0& in,
                                                                hkVector4_s010c54b0* out) const
{
    struct GridBits { hkUint32 x, y, z, w; };
    const hkVector4_s010c54b0& scale = m_floatToIntScale;
    const hkVector4_s010c54b0& offset = m_floatToIntOffset;
    const hkVector4_s010c54b0* sphere = in.m_spheres;
    float* components = &out->x;
    for (int i = in.m_numSpheres - 1; i >= 0; i--)
    {
        hkVector4_s010c54b0& normal = *(hkVector4_s010c54b0*)components;
        normal.x = 0.0f;
        normal.y = 1.0f;
        normal.z = 0.0f;
        normal.w = 3.40282e+38f;

        hkVector4_s010c54b0 cell, scaled;
        hkMulComponents_s010c5a20(scaled, *sphere, scale);
        {
            // adding 3 * 2^16 leaves the integer part in bits 6 to 21 of the float
            hkVector4_s010c54b0 grid;
            {
                const float gridX = sphere->x + offset.x;
                const float gridY = sphere->y + offset.y;
                const float gridZ = sphere->z + offset.z;
                const float gridW = sphere->w + offset.w;
                grid.x = gridX; grid.y = gridY; grid.z = gridZ; grid.w = gridW;
            }
            grid.x *= scale.x; grid.y *= scale.y; grid.z *= scale.z; grid.w *= scale.w;
            grid.x += 196608.0f; grid.y += 196608.0f; grid.z += 196608.0f; grid.w += 196608.0f;
            (GridBits&)cell = (GridBits&)grid;
        }
        const int x = (hkUint16)((hkUint32&)cell.x >> 6);
        const int z = (hkUint16)((hkUint32&)cell.z >> 6);
        if (x < m_widthX - 1 && z < m_widthZ - 1)
        {
            const float subX = scaled.x - x;
            const float subZ = scaled.z - z;
            double height;
            getHeightAndNormalAt(x, z, subX, subZ, normal, height);

            hkMulComponents_s010c5a20(normal, m_floatToIntScale, normal);
            const float lengthSquared = normal(0) * normal(0) + normal(1) * normal(1) + normal(2) * normal(2);
            const float inverse = lengthSquared != 0.0f ? 1.0f / (float)sqrt(lengthSquared) : 0.0f;
            normal(0) = inverse * normal(0);
            normal(1) = inverse * normal(1);
            normal(2) = inverse * normal(2);
            normal(3) = inverse * normal(3);
            normal(3) = (scaled.y - height) * m_intToFloatScale.y - sphere->w;
        }
        components += 4;
        sphere++;
    }
}

struct hkMeshShapeSubpart_s010c54b0
{
    void*        m_vertices;              // +0x00
    hkUint32     m_vertexStride;          // +0x04
    hkInt32      m_numVertices;           // +0x08
    void*        m_indices;               // +0x0c
    hkUchar      m_has16BitIndices;       // +0x10
    hkUchar      m_materialType;          // +0x11
    hkUint16     m_pad12;                 // +0x12
    hkUint32     m_indexStride;           // +0x14
    hkInt32      m_numTriangles;          // +0x18
    void*        m_materialIndices;       // +0x1c
    hkUint32     m_materialIndexStride;   // +0x20
    void*        m_materials;             // +0x24
    hkUint32     m_materialStride;        // +0x28
    hkInt32      m_numMaterials;          // +0x2c
};

template <class T>
class hkArray_s010c54b0
{ public:
    T*     m_data;               // +0
    int    m_size;               // +4
    hkUint32 m_capacityAndFlags; // +8
    int capacity() const { return (int)(m_capacityAndFlags & 0x3fffffff); }
    T* expandOne()
    {
        if (m_size == capacity())
            hkArrayUtil_s0107::_reserveMore(this, sizeof(T));
        T* p = &m_data[m_size];
        m_size = m_size + 1;
        return p;
    }
    void pushBack(const T& v)
    {
        if (m_size == capacity())
            hkArrayUtil_s0107::_reserveMore(this, sizeof(T));
        m_data[m_size] = v;
        m_size = m_size + 1;
    }
};

struct hkStorageMeshSubpartStorage_s010c54b0
{
    hkArray_s010c54b0<float>                 m_vertices;            // +0x00
    hkArray_s010c54b0<hkUint16>              m_indices16;           // +0x0c
    hkArray_s010c54b0<hkUint32>              m_indices32;           // +0x18
    hkArray_s010c54b0<hkUchar>               m_materialIndices8;    // +0x24
    hkArray_s010c54b0<hkUint32>              m_materials;           // +0x30
    hkArray_s010c54b0<hkUint16>              m_materialIndices16;   // +0x3c

    static hkStorageMeshSubpartStorage_s010c54b0* init(hkStorageMeshSubpartStorage_s010c54b0* s);  // 0x010c6a40

    ~hkStorageMeshSubpartStorage_s010c54b0();   // 0x010c5de0
};

struct hkSubpartBuilder_s010c54b0
{
    hkUint32 m_pad00[9];                        // +0x00..0x20
    hkArray_s010c54b0<hkUchar> m_items;         // +0x24
    ~hkSubpartBuilder_s010c54b0();              // 0x010c5da0
};

class hkShapeCollection_s010c54b0 : public hkShape_s010c54b0 { public: };

class hkMeshShape_s010c54b0 : public hkShapeCollection_s010c54b0 { public:
    hkUint32 m_pad0c[6];   // +0x0c..0x20
    void init(hkFinishLoadedObjectFlag_s010c54b0 f);   // 0x010c8bc0
};

struct hkStorageMeshShape_s010c54b0 : hkMeshShape_s010c54b0
{
    hkArray_s010c54b0<hkMeshShapeSubpart_s010c54b0>       m_subparts;   // +0x24
    hkUint32 m_pad30;                                                   // +0x30
    hkUint32 m_pad34;                                                   // +0x34
    hkUint32 m_pad38;                                                   // +0x38
    hkUint32 m_pad3c;                                                   // +0x3c
    hkArray_s010c54b0<hkStorageMeshSubpartStorage_s010c54b0*> m_storage; // +0x40

    hkStorageMeshShape_s010c54b0* finish(hkFinishLoadedObjectFlag_s010c54b0 f);  // 0x010c5ee0
    void addSubpart(const hkMeshShapeSubpart_s010c54b0& subpart);                 // 0x010c5f50
    __forceinline void hkStorageMeshShape_addSubpartElements(hkMeshShapeSubpart_s010c54b0* dst, hkStorageMeshSubpartStorage_s010c54b0* sp, const hkMeshShapeSubpart_s010c54b0& p);
};

extern "C" char hkVector4_zero[];   // 0x016e42d0

// @ 0x010c5da0
hkSubpartBuilder_s010c54b0::~hkSubpartBuilder_s010c54b0()
{
    if (!(m_items.m_capacityAndFlags & 0x80000000))
        hkThreadMemory_s010c54b0::getInstance()->deallocateChunk(m_items.m_data,
                                                                 (m_items.m_capacityAndFlags & 0x3fffffff) * 0x30,
                                                                 HK_MEMORY_CLASS_ARRAY_s010c54b0);
    *(void**)this = (void*)kRefCountBaseVtbl;
}

extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_016e4174[];
// @ 0x010c5de0
hkStorageMeshSubpartStorage_s010c54b0::~hkStorageMeshSubpartStorage_s010c54b0()
{
    int t1003, t1005, t1007, t1009, t1015, t1021, t1027, t1033, t1038, t1044, t1050, t1056, t1062, t1075;
    t1003 = (int)this;
    t1005 = (-2147483648);
    t1007 = (int)(*(int*)g_013cc2bc);
    if ((t1005 & *(int*)((char*)t1003 + 68)) == 0) {
        t1009 = (int)((int (__stdcall*)(unsigned int))(t1007))((unsigned int)((int)(*(int*)g_016e4174)));
        t1015 = (*(int*)((char*)t1003 + 68) & 1073741823) * 2;
        ((hkThreadMemory*)t1009)->deallocateChunk((void *)((unsigned int)*(int*)((char*)t1003 + 60)), (int)t1015, 20);
    }
    if ((*(int*)((char*)t1003 + 56) & t1005) == 0) {
        t1021 = (int)((int (__stdcall*)(unsigned int))(t1007))((unsigned int)((int)(*(int*)g_016e4174)));
        t1027 = (*(int*)((char*)t1003 + 56) & 1073741823) * 4;
        ((hkThreadMemory*)t1021)->deallocateChunk((void *)((unsigned int)*(int*)((char*)t1003 + 48)), (int)t1027, 20);
    }
    if ((*(int*)((char*)t1003 + 44) & t1005) == 0) {
        t1033 = (int)((int (__stdcall*)(unsigned int))(t1007))((unsigned int)((int)(*(int*)g_016e4174)));
        t1038 = *(int*)((char*)t1003 + 44) & 1073741823;
        ((hkThreadMemory*)t1033)->deallocateChunk((void *)((unsigned int)*(int*)((char*)t1003 + 36)), (int)t1038, 20);
    }
    if ((*(int*)((char*)t1003 + 32) & t1005) == 0) {
        t1044 = (int)((int (__stdcall*)(unsigned int))(t1007))((unsigned int)((int)(*(int*)g_016e4174)));
        t1050 = (*(int*)((char*)t1003 + 32) & 1073741823) * 4;
        ((hkThreadMemory*)t1044)->deallocateChunk((void *)((unsigned int)*(int*)((char*)t1003 + 24)), (int)t1050, 20);
    }
    if ((*(int*)((char*)t1003 + 20) & t1005) == 0) {
        t1056 = (int)((int (__stdcall*)(unsigned int))(t1007))((unsigned int)((int)(*(int*)g_016e4174)));
        t1062 = (*(int*)((char*)t1003 + 20) & 1073741823) * 2;
        ((hkThreadMemory*)t1056)->deallocateChunk((void *)((unsigned int)*(int*)((char*)t1003 + 12)), (int)t1062, 20);
    }
    if ((*(int*)((char*)t1003 + 8) & t1005) == 0) {
        t1075 = (int)((int (__stdcall*)(unsigned int))(t1007))((unsigned int)((int)(*(int*)g_016e4174)));
        ((hkThreadMemory*)t1075)->deallocateChunk((void *)((unsigned int)*(int*)t1003), (int)((*(int*)((char*)t1003 + 8) & 1073741823) * 4), 20);
    }
    return;
}

// @ 0x010c5ee0
hkStorageMeshShape_s010c54b0* hkStorageMeshShape_s010c54b0::finish(hkFinishLoadedObjectFlag_s010c54b0 f)
{
    init(f);
    *(void**)this = (void*)g_14a3d84;
    if (f.m_finishing != 0) {
        int i = 0;
        if (m_subparts.m_size > 0) {
            int off = 0;
            do {
                hkStorageMeshSubpartStorage_s010c54b0** stp = m_storage.m_data;
                hkMeshShapeSubpart_s010c54b0* sp = (hkMeshShapeSubpart_s010c54b0*)((char*)m_subparts.m_data + off);
                hkStorageMeshSubpartStorage_s010c54b0* st = stp[i];
                sp->m_vertices = st->m_vertices.m_data;
                if (sp->m_has16BitIndices == 1)
                    sp->m_indices = st->m_indices16.m_data;
                else
                    sp->m_indices = st->m_indices32.m_data;
                if (sp->m_materialType == 1)
                    sp->m_materialIndices = st->m_materialIndices8.m_data;
                else
                    sp->m_materialIndices = st->m_materialIndices16.m_data;
                sp->m_materials = st->m_materials.m_data;
                i++;
                off += 0x30;
            } while (i < m_subparts.m_size);
        }
    }
    return this;
}

// @ 0x010c5f50
void hkStorageMeshShape_s010c54b0::addSubpart(const hkMeshShapeSubpart_s010c54b0& p)
{
    hkMeshShapeSubpart_s010c54b0* dst = m_subparts.expandOne();

    hkStorageMeshSubpartStorage_s010c54b0* st =
        (hkStorageMeshSubpartStorage_s010c54b0*)hkMemory_s010c54b0::getInstance()->allocate(sizeof(hkStorageMeshSubpartStorage_s010c54b0), HK_MEMORY_CLASS_MESH_s010c54b0);
    if (st != 0) {
        hkUint32 zero = 0;
        hkUint32 neg = 0x80000000;
        hkUint32* f = (hkUint32*)st;
        f[0] = zero; f[1] = zero; f[2] = neg;
        f[3] = zero; f[4] = zero; f[5] = neg;
        f[6] = zero; f[7] = zero; f[8] = neg;
        f[9] = zero; f[10] = zero; f[11] = neg;
        f[12] = zero; f[13] = zero; f[14] = neg;
        f[15] = zero; f[16] = zero; f[17] = neg;
    }

    m_storage.pushBack(st);
    hkStorageMeshSubpartStorage_s010c54b0* sp = m_storage.m_data[m_storage.m_size - 1];

    hkStorageMeshShape_addSubpartElements(dst, sp, p);
}

void hkStorageMeshShape_s010c54b0::hkStorageMeshShape_addSubpartElements(hkMeshShapeSubpart_s010c54b0* dst, hkStorageMeshSubpartStorage_s010c54b0* sp,
                                                const hkMeshShapeSubpart_s010c54b0& p)
{
    // ---- vertices ----
    int vOld = sp->m_vertices.m_size;
    int vTotal = vOld + p.m_numVertices * 3;
    if (sp->m_vertices.capacity() < vTotal) {
        int cap = sp->m_vertices.capacity() * 2;
        cap = (vTotal < cap) ? cap : vTotal;
        hkArrayUtil_s0107::_reserveExactly(&sp->m_vertices, cap, 4);
    }
    sp->m_vertices.m_size = vTotal;
    {
        float* vdst = sp->m_vertices.m_data + vOld;
        const char* vsrc = (const char*)p.m_vertices;
        int i = 0;
        if (p.m_numVertices > 0) {
            do {
                vdst[0] = ((const float*)vsrc)[0];
                vdst[1] = ((const float*)vsrc)[1];
                vdst[2] = ((const float*)vsrc)[2];
                vsrc += p.m_vertexStride;
                vdst += 3;
                i++;
            } while (i < p.m_numVertices);
        }
    }
    dst->m_vertices = sp->m_vertices.m_data;
    dst->m_vertexStride = 0xc;
    dst->m_numVertices = p.m_numVertices;

    void* indexBase;
    if (p.m_has16BitIndices == 1) {
        unsigned int strideWords = (unsigned int)p.m_indexStride >> 1;
        unsigned int s = strideWords;
        if (s > 2)
            s = 3;
        dst->m_indexStride = s * 2;
        int add = p.m_numTriangles;
        if (strideWords == 1)
            add = add + 2;
        else if (strideWords == 2)
            add = add * 2 + 1;
        else
            add = add * 3;
        int old = sp->m_indices16.m_size;
        int total = old + add;
        if (sp->m_indices16.capacity() < total) {
            int cap = sp->m_indices16.capacity() * 2;
            cap = (total < cap) ? cap : total;
            hkArrayUtil_s0107::_reserveExactly(&sp->m_indices16, cap, 2);
        }
        sp->m_indices16.m_size = total;
        hkUint16* idst = sp->m_indices16.m_data + old;
        indexBase = idst;
        const char* isrc = (const char*)p.m_indices;
        int i = 0;
        if (p.m_numTriangles > 0) {
            do {
                ((hkUint16*)idst)[0] = ((const hkUint16*)isrc)[0];
                ((hkUint16*)idst)[1] = ((const hkUint16*)isrc)[1];
                ((hkUint16*)idst)[2] = ((const hkUint16*)isrc)[2];
                idst = (hkUint16*)((char*)idst + dst->m_indexStride);
                isrc += p.m_indexStride;
                i++;
            } while (i < p.m_numTriangles);
        }
    } else {
        unsigned int strideWords = (unsigned int)p.m_indexStride >> 2;
        unsigned int s = strideWords;
        if (s > 2)
            s = 3;
        dst->m_indexStride = s * 4;
        int add = p.m_numTriangles;
        if (strideWords == 1)
            add = add + 2;
        else if (strideWords == 2)
            add = add * 2 + 1;
        else
            add = add * 3;
        int old = sp->m_indices32.m_size;
        int total = old + add;
        if (sp->m_indices32.capacity() < total) {
            int cap = sp->m_indices32.capacity() * 2;
            cap = (total < cap) ? cap : total;
            hkArrayUtil_s0107::_reserveExactly(&sp->m_indices32, cap, 4);
        }
        sp->m_indices32.m_size = total;
        hkUint32* idst = sp->m_indices32.m_data + old;
        indexBase = idst;
        const char* isrc = (const char*)p.m_indices;
        int i = 0;
        if (p.m_numTriangles > 0) {
            do {
                ((hkUint32*)idst)[0] = ((const hkUint32*)isrc)[0];
                ((hkUint32*)idst)[1] = ((const hkUint32*)isrc)[1];
                ((hkUint32*)idst)[2] = ((const hkUint32*)isrc)[2];
                idst = (hkUint32*)((char*)idst + dst->m_indexStride);
                isrc += p.m_indexStride;
                i++;
            } while (i < p.m_numTriangles);
        }
    }
    dst->m_has16BitIndices = p.m_has16BitIndices;
    dst->m_numTriangles = p.m_numTriangles;
    dst->m_indices = indexBase;
    dst->m_materialType = p.m_materialType;

    // ---- material indices ----
    const char* matIdx = (const char*)p.m_materialIndices;
    if (matIdx == 0) {
        dst->m_materialIndices = 0;
        dst->m_materialIndexStride = 0;
    } else {
        if (p.m_materialType == 1) {
            if (p.m_materialIndexStride == 0) {
                if (sp->m_materialIndices8.m_size == sp->m_materialIndices8.capacity())
                    hkArrayUtil_s0107::_reserveMore(&sp->m_materialIndices8, 1);
                int old = sp->m_materialIndices8.m_size;
                sp->m_materialIndices8.m_data[old] = *(const hkUchar*)matIdx;
                sp->m_materialIndices8.m_size = old + 1;
                dst->m_materialIndices = sp->m_materialIndices8.m_data + old;
            } else {
                int old = sp->m_materialIndices8.m_size;
                int total = p.m_numTriangles + old;
                if (sp->m_materialIndices8.capacity() < total) {
                    int cap = sp->m_materialIndices8.capacity() * 2;
                    cap = (total < cap) ? cap : total;
                    hkArrayUtil_s0107::_reserveExactly(&sp->m_materialIndices8, cap, 1);
                }
                sp->m_materialIndices8.m_size = total;
                hkUchar* d = sp->m_materialIndices8.m_data + old;
                dst->m_materialIndices = d;
                const char* s3 = matIdx;
                int i = 0;
                if (p.m_numTriangles > 0) {
                    do {
                        d[i] = *s3;
                        s3 += p.m_materialIndexStride;
                        i++;
                    } while (i < p.m_numTriangles);
                }
            }
        } else if (p.m_materialIndexStride == 0) {
            if (sp->m_materialIndices16.m_size == sp->m_materialIndices16.capacity())
                hkArrayUtil_s0107::_reserveMore(&sp->m_materialIndices16, 2);
            int old = sp->m_materialIndices16.m_size;
            sp->m_materialIndices16.m_data[old] = *(const hkUint16*)matIdx;
            sp->m_materialIndices16.m_size = old + 1;
            dst->m_materialIndices = sp->m_materialIndices16.m_data + old;
        } else {
            int old = sp->m_materialIndices16.m_size;
            int total = p.m_numTriangles + old;
            if (sp->m_materialIndices16.capacity() < total) {
                int cap = sp->m_materialIndices16.capacity() * 2;
                cap = (total < cap) ? cap : total;
                hkArrayUtil_s0107::_reserveExactly(&sp->m_materialIndices16, cap, 2);
            }
            sp->m_materialIndices16.m_size = total;
            hkUint16* d = sp->m_materialIndices16.m_data + old;
            dst->m_materialIndices = d;
            const char* s3 = matIdx;
            int i = 0;
            if (p.m_numTriangles > 0) {
                do {
                    d[i] = *(const hkUint16*)s3;
                    s3 += p.m_materialIndexStride;
                    i++;
                } while (i < p.m_numTriangles);
            }
        }
        dst->m_materialIndexStride = p.m_materialIndexStride;
        if (dst->m_materialIndexStride != 0) {
            if (dst->m_materialType == 1)
                dst->m_materialIndexStride = 1;
            else if (dst->m_materialType == 2)
                dst->m_materialIndexStride = 2;
        }
    }

    if (dst->m_materialIndices == 0) {
        dst->m_numMaterials = 1;
        dst->m_materials = (hkUchar*)hkVector4_zero;
        dst->m_materialStride = 0;
        dst->m_materialIndices = (hkUchar*)hkVector4_zero;
        return;
    }

    // ---- materials ----
    if (p.m_materialStride != 0) {
        int old = sp->m_materials.m_size;
        int total = p.m_numMaterials + old;
        if (sp->m_materials.capacity() < total) {
            int cap = sp->m_materials.capacity() * 2;
            cap = (total < cap) ? cap : total;
            hkArrayUtil_s0107::_reserveExactly(&sp->m_materials, cap, 4);
        }
        hkUint32* d = sp->m_materials.m_data;
        sp->m_materials.m_size = total;
        const char* s4 = (const char*)p.m_materials;
        int i = 0;
        if (p.m_numMaterials > 0) {
            do {
                d[old + i] = *(const hkUint32*)s4;
                s4 += p.m_materialStride;
                i++;
            } while (i < p.m_numMaterials);
        }
        dst->m_materialStride = 4;
        dst->m_numMaterials = p.m_numMaterials;
        dst->m_materials = sp->m_materials.m_data;
    } else {
        if (sp->m_materials.m_size == sp->m_materials.capacity())
            hkArrayUtil_s0107::_reserveMore(&sp->m_materials, 4);
        int old = sp->m_materials.m_size;
        sp->m_materials.m_data[old] = *(const hkUint32*)p.m_materials;
        sp->m_materials.m_size = old + 1;
        dst->m_materialStride = 0;
        dst->m_numMaterials = 1;
        dst->m_materials = sp->m_materials.m_data;
    }
}

// @ 0x010c6470
// Coined name: the loading thunk that re-runs hkStorageMeshShape::finish(1) on a raw block.
void* hkStorageMeshShape_finishThunk(void* p)
{
    void* r = (void*)1;
    if (p != 0) {
        hkFinishLoadedObjectFlag_s010c54b0 f;
        f.m_finishing = 1;
        r = ((hkStorageMeshShape_s010c54b0*)p)->finish(f);
    }
    return r;
}

// ---- items of slice s010c6490 (moved from match/slices/s010c6490) ----

// ---- Havok shapes ----
struct __declspec(align(16)) hkVector4_s010c6490 { public: float x, y, z, w;
    __forceinline void setTransformedPos(const struct hkTransform_s010c6490& transform, const hkVector4_s010c6490& p) { ((hkVector4_s00b6_5b10*)this)->setTransformedPos(*(const hkTransform_s00b6_5b10*)&transform, *(const hkVector4_s00b6_5b10*)&p); } // 0x01081360
    __forceinline void setRotatedDir(const struct hkTransform_s010c6490& rotation, const hkVector4_s010c6490& dir) { ((hkVector4_s00b6_5b10*)this)->setRotatedDir(*(const hkRotation_s010a6b50*)&rotation, *(const hkVector4_s00b6_5b10*)&dir); }    // 0x010814a0
};
struct __declspec(align(16)) hkAabb_s010c6490 { hkVector4_s010c6490 m_min; hkVector4_s010c6490 m_max; };
struct __declspec(align(16)) hkTransform_s010c6490 { hkUint32 m_rotation[12]; hkVector4_s010c6490 m_translation; };

class hkReferencedObject_s010c6490 { public: virtual void vptrAnchor(); hkUint16 m_memSizeAndFlags; hkUint16 m_referenceCount; };
class hkShape_s010c6490 : public hkReferencedObject_s010c6490 { public: int m_userData; };
class hkShapeCollectionMig : public hkShape_s010c6490 { public: hkShapeCollectionMig(); hkUchar m_disableWelding; };

class hkStatisticsCollector_s010c6490 { public:
    virtual void slot0();
    virtual void beginObject(const char* name, int id, const void* obj);
    virtual void addArray(const char* name, int id, const void* ptr, int size, int sizeInMemory);
    virtual void slotC();
    virtual void slot10();
    virtual void slot14();
    virtual void endObject();
};

struct hkSimpleMeshShapeTriangle_s010c6490 { int m_a, m_b, m_c; };
// hkArray with its constructor (the global hkArray template above has none)
template<class T> class hkArrayInit_s010c6490 : public hkArray<T>
{ public:
    hkArrayInit_s010c6490() { this->m_data = 0; this->m_size = 0; this->m_capacityAndFlags = (int)0x80000000; }
};
struct hkVertexArray_s010c6490
{
    hkVertexArray_s010c6490() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
    hkVector4_s010c6490* m_data;  // +0x0
    int m_size;                   // +0x4
    int m_capacityAndFlags;       // +0x8
};
struct hkSimpleMeshShape_s010c6490 : hkShapeCollectionMig
{
    hkVertexArray_s010c6490 m_vertices;                              // +0x10
    hkArrayInit_s010c6490<hkSimpleMeshShapeTriangle_s010c6490> m_triangles;        // +0x1c
    hkArrayInit_s010c6490<hkUchar> m_materialIndices;                               // +0x28
    float m_radius;                                                  // +0x34
    hkSimpleMeshShape_s010c6490(float radius);                                               // 0x010c6890
    void dtor();                                                                             // 0x010c6900 (the destructor body, called without the vtable stores)
    void getAabb(const hkTransform_s010c6490& t, float tol, hkAabb_s010c6490& aabb) const;  // 0x010c6570
    void* getChildShape(hkUint32 key, void* buf) const;                                      // 0x010c6700
    hkUint32 getNextKey(hkUint32 key) const;                                                  // 0x010c67b0
    void calcStatistics(hkStatisticsCollector_s010c6490* c) const;                           // 0x010c67d0
};

struct hkStorageMeshShapeSubpartStorage_s010c6490
{
    hkArray<float>    m_vertices;
    hkArray<hkUint16> m_indices16;
    hkArray<hkUint32> m_indices32;
    hkArray<hkUchar>  m_materialIndices;
    hkArray<hkUint32> m_materials;
    hkArray<hkUint16> m_materialIndices16;
    ~hkStorageMeshShapeSubpartStorage_s010c6490();   // 0x010c5de0
};
struct hkStorageMeshShape_s010c6490 : hkShapeCollectionMig
{
    float m_scaling[4];             // +0x10
    int   m_numBitsForSubpartIndex; // +0x20
    void* m_subpartsA;              // +0x24
    int   m_subpartsSize;           // +0x28
    int   m_subpartsCapAndFlags;    // +0x2c
    float m_radius;                 // +0x30
    hkUint32 m_pad34[3];            // +0x34..0x3f
    hkStorageMeshShapeSubpartStorage_s010c6490** m_storage;  // +0x40
    int   m_storageSize;            // +0x44
    int   m_storageCapAndFlags;     // +0x48
    ~hkStorageMeshShape_s010c6490(); // 0x010c6490
};

// @ 0x010c6490
// Lifted from retail's machine code (match/slices/s010c6490/s010c6490_lift.cpp); byte-exact.
extern "C" void __fastcall FUN_010c6490(char* self, int edx_unused)
{
    int t1003; int t1004; int t1005; int t1007; int t1008; int t1009;
    int t1013; int t1018; int t1019; int t1020; int t1021; int t1022;
    int t1023; int t1026; int t1027; int t1028; int t1029; int t1030;
    int t16; int t1034; int t1035; int t1038; int t1039; int t19;
    int t1040; int t1041; int t1042; int t1043;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 68));
    t1005 = (int)((int)0);
    *(int*)((char*)(t1003)) = (int)((int)g_14a3d84);
    if (t1004 > (int)0) {
        do {
            t1007 = (int)(*(int*)((char*)(t1003) + 64));
            t1008 = (int)(*(int*)((char*)(t1007) + (t1005)*4));
            if (t1008 != (int)0) {
                t1009 = (int)(t1008);
                ((hkStorageMeshSubpartStorage_s010c54b0*)(t1009))->~hkStorageMeshSubpartStorage_s010c54b0();
                t1013 = (int)((int)(*(int*)&hkMemory::s_instance));
                ((hkMemory_s010c54b0*)(t1013))->deallocate((void*)(t1008), (int)(72), (int)(34));
            }
            t1018 = (int)(*(int*)((char*)(t1003) + 68));
            t1005 = (int)(t1005 + (int)1);
        } while (t1005 < t1018);
    }
    t1019 = (int)(*(int*)((char*)(t1003) + 72));
    t1020 = (int)((int)(*(int*)g_13cc2bc));
    t1021 = (int)((int)(-2147483648));
    int t9 = (int)(t1021 & t1019);
    if (t9 == (int)0) {
        t1022 = (int)((int)(*(int*)&g_hkThreadMemoryTlsIndex));
        t1023 = (int)((int (__stdcall*)(unsigned int))(t1020))((unsigned int)(t1022));
        t1026 = (int)(*(int*)((char*)(t1003) + 72));
        t1027 = (int)(*(int*)((char*)(t1003) + 64));
        t1028 = (int)(t1026 & (int)1073741823);
        t1029 = (int)(t1028 * (int)4);
        t1030 = (int)(t1023);
        ((hkThreadMemory*)(t1030))->deallocateChunk((void*)(t1027), (int)(t1029), 20);
    }
    t16 = (int)((int)*(int*)((char*)(t1003) + 44) & t1021);
    if (t16 == (int)0) {
        t1034 = (int)((int)(*(int*)&g_hkThreadMemoryTlsIndex));
        t1035 = (int)((int (__stdcall*)(unsigned int))(t1020))((unsigned int)(t1034));
        t1038 = (int)(*(int*)((char*)(t1003) + 44));
        t1039 = (int)(t1038 & (int)1073741823);
        t19 = (int)(t1039 * (int)2);
        t1040 = (int)(t1039 + t19);
        t1041 = (int)(*(int*)((char*)(t1003) + 36));
        t1042 = (int)(t1040 * (int)16);
        t1043 = (int)(t1035);
        ((hkThreadMemory*)(t1043))->deallocateChunk((void*)(t1041), (int)(t1042), 20);
    }
    *(int*)((char*)(t1003)) = (int)((int)kRefCountBaseVtbl);
    return;
}

static __forceinline void SetMinimum_s010c6490(hkVector4_s010c6490& out, const hkVector4_s010c6490& v)
{
    out.x = out.x < v.x ? out.x : v.x;
    out.y = out.y < v.y ? out.y : v.y;
    out.z = out.z < v.z ? out.z : v.z;
    out.w = out.w < v.w ? out.w : v.w;
}
static __forceinline void SetMaximum_s010c6490(hkVector4_s010c6490& out, const hkVector4_s010c6490& v)
{
    out.x = out.x > v.x ? out.x : v.x;
    out.y = out.y > v.y ? out.y : v.y;
    out.z = out.z > v.z ? out.z : v.z;
    out.w = out.w > v.w ? out.w : v.w;
}
static __forceinline void SetLanes_s010c6490(hkVector4_s010c6490& out, float x, float y, float z, float w)
{
    out.x = x; out.y = y; out.z = z; out.w = w;
}

// @ 0x010c6570
void hkSimpleMeshShape_s010c6490::getAabb(const hkTransform_s010c6490& t, float tolerance, hkAabb_s010c6490& out) const
{
    SetLanes_s010c6490(out.m_min, 3.40282e+38f, 3.40282e+38f, 3.40282e+38f, 0.0f);
    SetLanes_s010c6490(out.m_max, -3.40282e+38f, -3.40282e+38f, -3.40282e+38f, 0.0f);
    for (int i = 0; i < m_vertices.m_size; i++)
    {
        hkVector4_s010c6490 vertex;
        vertex.setTransformedPos(t, ((const hkVector4_s010c6490*)m_vertices.m_data)[i]);
        SetMinimum_s010c6490(out.m_min, vertex);
        SetMaximum_s010c6490(out.m_max, vertex);
    }
    const float radius = tolerance + m_radius;
    out.m_min.x -= radius; out.m_min.y -= radius; out.m_min.z -= radius; out.m_min.w -= radius;
    out.m_max.x += radius; out.m_max.y += radius; out.m_max.z += radius; out.m_max.w += radius;
}

struct hkShapeShim_s010c6490
{
    void*    vftable;    // +0x0
    hkUint16 m_type;     // +0x4
    hkUint16 m_flags;    // +0x6
    hkUint32 m_shapeKey; // +0x8
    hkShapeShim_s010c6490() : m_flags(1), m_shapeKey(0) {}
};
struct hkConvexShapeShim_s010c6490 : hkShapeShim_s010c6490
{
    float m_radius;      // +0xc
    hkConvexShapeShim_s010c6490(float radius) : m_radius(radius) {}
};
struct hkTriangleShimInit_s010c6490 : hkConvexShapeShim_s010c6490
{
    float m_a[4], m_b[4], m_c[4];
    void* operator new(size_t, void* p) { return p; }
    void operator delete(void*, void*) {}
    hkTriangleShimInit_s010c6490(float radius) : hkConvexShapeShim_s010c6490(radius) { vftable = (void*)g_14a3bfc; }
};
static __forceinline void hkTriCopy_s010c6490(float* dst, const hkVector4_s010c6490& v)
{
    dst[0] = v.x; dst[1] = v.y; dst[2] = v.z; dst[3] = v.w;
}

// @ 0x010c6700
void* hkSimpleMeshShape_s010c6490::getChildShape(hkUint32 key, void* buf) const
{
    hkTriangleShimInit_s010c6490* out = new (buf) hkTriangleShimInit_s010c6490(m_radius);
    hkTriCopy_s010c6490(out->m_a, ((const hkVector4_s010c6490*)m_vertices.m_data)[m_triangles.m_data[key].m_a]);
    hkTriCopy_s010c6490(out->m_b, ((const hkVector4_s010c6490*)m_vertices.m_data)[m_triangles.m_data[key].m_b]);
    hkTriCopy_s010c6490(out->m_c, ((const hkVector4_s010c6490*)m_vertices.m_data)[m_triangles.m_data[key].m_c]);
    return out;
}

// @ 0x010c67b0
hkUint32 hkSimpleMeshShape_s010c6490::getNextKey(hkUint32 key) const
{
    hkUint32 k = key + 1;
    if ((int)k >= m_triangles.m_size)
        k = 0xffffffff;
    return k;
}

struct il2c_vc0_s010c67d0 {
    virtual void s0();
    virtual void s1(int, int, int);
};
struct il2c_vc1_s010c67d0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc2_s010c67d0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc3_s010c67d0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc4_s010c67d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" unsigned char g_014a3dec[];
extern "C" unsigned char g_014a3df8[];
extern "C" unsigned char g_014a3e04[];
extern "C" unsigned char g_014a3e10[];
// @ 0x010c67d0
void hkSimpleMeshShape_s010c6490::calcStatistics(hkStatisticsCollector_s010c6490* c) const
{
    int t1005 = (int)this;
    ((il2c_vc0_s010c67d0*)c)->s1((int)g_014a3e10, 1, t1005);
    int t1010 = *(int*)((char*)t1005 + 24);
    if ((t1010 & (-2147483648)) == 0) {
        int t1016 = ((int)(*(int*)((char*)t1005 + 20))) * 16;
        ((il2c_vc1_s010c67d0*)c)->s2((int)g_014a3e04, 1, (int)(((int)(*(int*)((char*)t1005 + 16)))), t1016, ((t1010 & 1073741823) * 16));
    }
    int t1021 = *(int*)((char*)t1005 + 36);
    if ((t1021 & (-2147483648)) == 0) {
        int t1026 = *(int*)((char*)t1005 + 32);
        ((il2c_vc2_s010c67d0*)c)->s2((int)g_014a3df8, 1, (int)(((int)(*(int*)((char*)t1005 + 28)))), (t1026 * 12), ((t1021 & 1073741823) * 12));
    }
    int t1034 = *(int*)((char*)t1005 + 48);
    if ((t1034 & (-2147483648)) == 0) {
        int t1037 = t1034 & 1073741823;
        ((il2c_vc3_s010c67d0*)c)->s2((int)g_014a3dec, 1, (int)(((int)(*(int*)((char*)t1005 + 40)))), (int)(((int)(*(int*)((char*)t1005 + 44)))), t1037);
    }
    ((il2c_vc4_s010c67d0*)c)->s6();
}

// ---- remaining items of slice s010c6490 (moved from match/slices/s010c6490) ----
extern "C" char g_149db80[];
extern "C" char g_149db88[];
extern "C" char g_149db90[];
extern "C" char g_149db98[];
extern "C" char g_149dba0[];

// A user-declared constructor makes this non-POD, so MSVC returns it through a hidden pointer, as the binary does.
class hkBool_s010c6490
{
public:
    hkBool_s010c6490() {}
    hkBool_s010c6490(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
private:
    char m_bool;
};

class hkCdBody_s010c6490
{ public:
    void*    m_shape;      // +0x0
    hkUint32 m_shapeKey;   // +0x4
    void*    m_motion;     // +0x8
    hkCdBody_s010c6490* m_parent;    // +0xc
};

struct hkShapeRayCastInput_s010c6490
{
    hkVector4_s010c6490 m_from;      // +0x0
    hkVector4_s010c6490 m_to;        // +0x10
    hkUint32 m_filterInfo; // +0x20
    void* m_rayShapeCollectionFilter;   // +0x24
};
struct hkShapeRayCastOutput_s010c6490
{
    hkVector4_s010c6490 m_normal;    // +0x0
    hkUint32 m_shapeKey;   // +0x10
    float    m_hitFraction;// +0x14
};

class hkRayHitCollector_s010c6490
{ public:
    virtual void addHit(const hkCdBody_s010c6490& body, const float* hit);   // slot 0
    float m_earlyOutHitFraction;   // +0x4
};

// hkPlaneShape: hkShape (+0x0), m_plane (+0x10), aabb min (+0x20), aabb ext (+0x30), cosAngle (+0x34).
// The ray-cast helpers take the plane itself as the shape's "normal" (m_plane.w is its offset).
// hkShape's ray-cast slots: castRay is virtual slot 5 (+0x14); castRayWithCollector (0x010c69e0) is the
// base implementation that wraps it.
class hkShapeCastable_s010c6490 : public hkShape_s010c6490 { public:
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual hkBool_s010c6490 castRay(const hkShapeRayCastInput_s010c6490& in, hkShapeRayCastOutput_s010c6490& out) const;   // +0x14
    void castRayWithCollector(const hkShapeRayCastInput_s010c6490& in, const hkCdBody_s010c6490& body, hkRayHitCollector_s010c6490& col) const;  // 0x010c69e0
};
class hkPlaneShape_s010c6490 : public hkShapeCastable_s010c6490 { public:
    hkUint32  m_pad0c;      // +0xc  (alignment gap before the 16-byte plane)
    hkVector4_s010c6490 m_plane;      // +0x10
    hkVector4_s010c6490 m_aabbMin;    // +0x20
    hkVector4_s010c6490 m_aabbExt;    // +0x30
    float     m_cosAngle;   // +0x34
    void collideSpheres(const void* input, hkVector4_s010c6490* out) const;               // 0x010c6c20
    void castSphere(const void* input, const hkCdBody_s010c6490& body, hkRayHitCollector_s010c6490& col) const;  // 0x010c6a40
    void getAabb(const hkTransform_s010c6490& t, float tol, hkAabb_s010c6490& aabb) const;          // 0x010c6d60
    hkBool_s010c6490 castRay(const hkShapeRayCastInput_s010c6490& in, hkShapeRayCastOutput_s010c6490& out) const;   // 0x010c6d90
    void calcStatistics(hkStatisticsCollector_s010c6490* c) const;                        // 0x010c69a0
};

struct hkAabbUtil_s010c6490
{
    static __forceinline void calcAabb(const hkTransform_s010c6490& t, const hkVector4_s010c6490& plane, const hkVector4_s010c6490& ext, float radius, hkAabb_s010c6490& out)
    {
        hkAabbUtil_s010c0f80::calcAabb(*(const hkTransform_s010c0f80*)&t, *(const hkVector4_s010c0f80*)&plane, *(const hkVector4_s010c0f80*)&ext, radius, *(hkAabb_s010c0f80*)&out);
    }  // 0x010c16b0
};

// ---- hkMultiSphereShape ----
struct hkCollisionSpheresInfo_s010c6490 { hkUint32 m_numSpheres; hkUchar m_hasSpheres; };
class hkSphereRepShape_s010c6490 : public hkReferencedObject_s010c6490 { public: int m_userData; };   // 0xc
struct hkMultiSphereShape_s010c6490 : hkSphereRepShape_s010c6490
{
    hkUint32 m_n;           // +0xc (the original reads [this+0xc])
    void getCollisionSpheresInfo(hkCollisionSpheresInfo_s010c6490& info) const;   // 0x010c70a0
    void calcStatistics(hkStatisticsCollector_s010c6490* c) const;                // 0x010c70c0
};

// ---- hkShapeContainer (the vtable-only stub at 0x010c70b0) ----
struct hkShapeContainer_s010c6490
{
    void* getShape(hkUint32 dummy) const;   // 0x010c70b0
};

// @ 0x010c6890
hkSimpleMeshShape_s010c6490::hkSimpleMeshShape_s010c6490(float radius) : hkShapeCollectionMig(), m_radius(radius) {}

// @ 0x010c6900
void hkSimpleMeshShape_s010c6490::dtor()
{
    if (!(m_materialIndices.m_capacityAndFlags & 0x80000000))
        hkThreadMemory_s010c54b0::getInstance()->deallocateChunk(m_materialIndices.m_data,
            m_materialIndices.m_capacityAndFlags & 0x3fffffff, HK_MEMORY_CLASS_ARRAY_s010c54b0);
    if (!(m_triangles.m_capacityAndFlags & 0x80000000))
        hkThreadMemory_s010c54b0::getInstance()->deallocateChunk(m_triangles.m_data,
            (m_triangles.m_capacityAndFlags & 0x3fffffff) * 0xc, HK_MEMORY_CLASS_ARRAY_s010c54b0);
    if (!(m_vertices.m_capacityAndFlags & 0x80000000))
        hkThreadMemory_s010c54b0::getInstance()->deallocateChunk(m_vertices.m_data,
            (m_vertices.m_capacityAndFlags & 0x3fffffff) * 0x10, HK_MEMORY_CLASS_ARRAY_s010c54b0);
    *(void**)this = (void*)kRefCountBaseVtbl;
}

// @ 0x010c69a0
void hkPlaneShape_s010c6490::calcStatistics(hkStatisticsCollector_s010c6490* c) const
{
    c->beginObject("PlaneShape", 1, this);
    c->endObject();
}

// @ 0x010c69e0
void hkShapeCastable_s010c6490::castRayWithCollector(const hkShapeRayCastInput_s010c6490& in, const hkCdBody_s010c6490& body, hkRayHitCollector_s010c6490& col) const
{
    hkShapeRayCastOutput_s010c6490 output;
    output.m_hitFraction = col.m_earlyOutHitFraction;
    if (castRay(in, output)) {
        output.m_normal.setRotatedDir(*(const hkTransform_s010c6490*)body.m_motion, output.m_normal);
        col.addHit(body, (const float*)&output);
    }
}

// Swept sphere: the path, the sphere radius and how deep it may already be.
struct hkSphereCastInput_s010c6490
{
    hkVector4_s010c6490 m_from;              // +0x0
    hkVector4_s010c6490 m_to;                // +0x10
    hkUint32 m_pad20[4];           // +0x20
    float m_radius;                // +0x30
    float m_maxExtraPenetration;   // +0x34
};

static __forceinline void SetSub_s010c6490(hkVector4_s010c6490& out, const hkVector4_s010c6490& a, const hkVector4_s010c6490& b)
{
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
    out.w = a.w - b.w;
}

static __forceinline void SetAbs_s010c6490(hkVector4_s010c6490& out, const hkVector4_s010c6490& in)
{
    out.x = (float)fabs(in.x);
    out.y = (float)fabs(in.y);
    out.z = (float)fabs(in.z);
    out.w = (float)fabs(in.w);
}

static __forceinline void CopyVector_s010c6490(hkVector4_s010c6490& out, const hkVector4_s010c6490& in)
{
    out.x = in.x;
    out.y = in.y;
    out.z = in.z;
    out.w = in.w;
}

static __forceinline void SetInterpolate_s010c6490(hkVector4_s010c6490& out, const hkVector4_s010c6490& a, const hkVector4_s010c6490& b, float t)
{
    const float s = 1.0f - t;
    out.x = s * a.x + t * b.x;
    out.y = s * a.y + t * b.y;
    out.z = s * a.z + t * b.z;
    out.w = s * a.w + t * b.w;
}

static __forceinline float PlaneDistance_s010c6490(const hkVector4_s010c6490& plane, const hkVector4_s010c6490& p)
{
    return p.x * plane.x + p.y * plane.y + p.z * plane.z + plane.w;
}

// Bit 3 is x, bit 0 is w.
static __forceinline int LessEqualMask_s010c6490(const hkVector4_s010c6490& a, const hkVector4_s010c6490& b)
{
    const bool lessX = a.x <= b.x;
    const bool lessY = a.y <= b.y;
    const bool lessZ = a.z <= b.z;
    const bool lessW = a.w <= b.w;
    return (lessX * 8) | (lessY * 4) | (lessZ * 2) | lessW;
}

static __forceinline bool IsInside_s010c6490(const hkPlaneShape_s010c6490& shape, const hkVector4_s010c6490& position)
{
    hkVector4_s010c6490 offset;
    SetSub_s010c6490(offset, position, shape.m_aabbMin);
    SetAbs_s010c6490(offset, offset);
    return (LessEqualMask_s010c6490(offset, shape.m_aabbExt) & 0xe) == 0xe;
}

static __forceinline float PlaneDistanceOf_s010c6490(const hkVector4_s010c6490& p, const hkVector4_s010c6490& plane)
{
    return p.x * plane.x + p.y * plane.y + p.z * plane.z + plane.w;
}

static __forceinline float StartDistance_s010c6490(const hkVector4_s010c6490& p, const hkVector4_s010c6490& plane)
{
    return p.x * plane.x + (plane.y * p.y + plane.z * p.z) + plane.w;
}

static __forceinline bool IsPathPointInside_s010c6490(const hkPlaneShape_s010c6490& shape, const hkSphereCastInput_s010c6490& in, float t)
{
    hkVector4_s010c6490 position;
    const hkVector4_s010c6490& from = in.m_from;
    const hkVector4_s010c6490& to = in.m_to;
    SetInterpolate_s010c6490(position, from, to, t);
    SetSub_s010c6490(position, position, shape.m_aabbMin);
    SetAbs_s010c6490(position, position);
    return (LessEqualMask_s010c6490(position, shape.m_aabbExt) & 0xe) == 0xe;
}

// @ 0x010c6a40
void hkPlaneShape_s010c6490::castSphere(const void* input, const hkCdBody_s010c6490& body, hkRayHitCollector_s010c6490& col) const
{
    const hkSphereCastInput_s010c6490& in = *(const hkSphereCastInput_s010c6490*)input;
    const float radius = in.m_radius;
    const float start = StartDistance_s010c6490(in.m_from, m_plane) - radius;
    const float end = PlaneDistanceOf_s010c6490(in.m_to, m_plane) - radius;
    if (!(end >= 0.0f))
    {
        const float distance = start - end;
        if (!(distance < in.m_maxExtraPenetration))
        {
            float fraction;
            if (start <= 0.0f)
                fraction = 0.0f;
            else
                fraction = start / distance;
            if (IsPathPointInside_s010c6490(*this, in, fraction))
            {
                hkShapeRayCastOutput_s010c6490 output;
                CopyVector_s010c6490(output.m_normal, m_plane);
                output.m_hitFraction = fraction;
                output.m_shapeKey = 0xffffffff;
                col.addHit(body, &output.m_normal.x);
            }
        }
    }
}

// @ 0x010c6c20
struct hkCollideSpheresInput_s010c6490 { hkVector4_s010c6490* m_spheres; int m_numSpheres; };

void hkPlaneShape_s010c6490::collideSpheres(const void* input, hkVector4_s010c6490* out) const
{
    const hkCollideSpheresInput_s010c6490* const in = (const hkCollideSpheresInput_s010c6490*)input;
    const hkVector4_s010c6490* sphere = in->m_spheres;
    int k = 0;
    for (int i = in->m_numSpheres - 1; i >= 0; i--)
    {
        if (IsInside_s010c6490(*this, *sphere))
        {
            CopyVector_s010c6490(out[k], m_plane);
            out[k].w = PlaneDistanceOf_s010c6490(*sphere, m_plane);
        }
        else
        {
            out[k].w = 3.40282e+38f;
        }
        k++;
        sphere++;
    }
}

// @ 0x010c6d60
void hkPlaneShape_s010c6490::getAabb(const hkTransform_s010c6490& t, float tol, hkAabb_s010c6490& aabb) const
{
    hkAabbUtil_s010c6490::calcAabb(t, m_aabbExt, m_aabbMin, tol, aabb);
}

// hkMonitorStream: the TLS slots hold the stream pointers themselves (current write position and end)
static __forceinline void hkMonitorStreamAddTimer_s010c6490(const void* tag)
{
    unsigned char* end = (unsigned char*)TlsGetValue(g_hkMonitorStreamEndTls);
    if ((unsigned char*)TlsGetValue(g_hkMonitorStreamCurrentTls) < end) {
        unsigned char* cur = (unsigned char*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        *(const void**)cur = tag;
        volatile unsigned int tsc = HK_READ_TICKS();
        *(unsigned int*)(cur + 4) = tsc;
        TlsSetValue(g_hkMonitorStreamCurrentTls, cur + 0xc);
    }
}

static __forceinline bool IsSegmentPointInside_s010c6490(const hkPlaneShape_s010c6490& shape, const hkShapeRayCastInput_s010c6490& in, float t)
{
    hkVector4_s010c6490 position;
    SetInterpolate_s010c6490(position, in.m_from, in.m_to, t);
    SetSub_s010c6490(position, position, shape.m_aabbMin);
    SetAbs_s010c6490(position, position);
    return (LessEqualMask_s010c6490(position, shape.m_aabbExt) & 0xe) == 0xe;
}

// @ 0x010c6d90
hkBool_s010c6490 hkPlaneShape_s010c6490::castRay(const hkShapeRayCastInput_s010c6490& in, hkShapeRayCastOutput_s010c6490& out) const
{
    hkMonitorStreamAddTimer_s010c6490("TtrcPlane");
    do
    {
        const float start = StartDistance_s010c6490(in.m_from, m_plane);
        if (start < 0.0f)
            break;   // starts behind the plane
        const float end = PlaneDistanceOf_s010c6490(in.m_to, m_plane);
        if (end >= 0.0f)
            break;   // never reaches it
        const float fraction = start / (start - end);
        if (!IsSegmentPointInside_s010c6490(*this, in, fraction))
            break;
        out.m_hitFraction = fraction;
        CopyVector_s010c6490(out.m_normal, m_plane);
        out.m_shapeKey = 0xffffffff;
        hkMonitorStreamAddTimer_s010c6490(g_hkTimerEndTag1);
        return true;
    } while (false);
    hkMonitorStreamAddTimer_s010c6490(g_hkTimerEndTag1);
    return false;
}

// @ 0x010c70a0
void hkMultiSphereShape_s010c6490::getCollisionSpheresInfo(hkCollisionSpheresInfo_s010c6490& info) const
{
    info.m_numSpheres = m_n;
    info.m_hasSpheres = 0;
}

// @ 0x010c70c0
void hkMultiSphereShape_s010c6490::calcStatistics(hkStatisticsCollector_s010c6490* c) const
{
    c->beginObject("MultiSphere", 1, this);
    c->endObject();
}

// @ 0x010c70b0
void* hkShapeContainer_s010c6490::getShape(hkUint32 dummy) const
{
    (void)dummy;
    return (void*)((char*)this + 0x10);
}

// @ 0x010c7010
namespace SP { class SPSpineCollisionFilter { public: virtual ~SPSpineCollisionFilter(); }; } using ::SP::SPSpineCollisionFilter;   // 0x005efd40
struct hkCollisionFilterSub_s010c6490 : SPSpineCollisionFilter
{
    virtual ~hkCollisionFilterSub_s010c6490();
};
hkCollisionFilterSub_s010c6490::~hkCollisionFilterSub_s010c6490()
{
    *(void**)((char*)this + 0x0)  = (void*)g_149dba0;
    *(void**)((char*)this + 0x8)  = (void*)g_149db98;
    *(void**)((char*)this + 0xc)  = (void*)g_149db90;
    *(void**)((char*)this + 0x10) = (void*)g_149db88;
    *(void**)((char*)this + 0x14) = (void*)g_149db80;
}

// ---- slice s010c8130 (moved from match/slices/s010c8130): Mopp/mesh/list/fast-mesh shapes ----

template <typename T> class hkArray_s010c8130 { public: T* m_data; int32_t m_size; int32_t m_capacityAndFlags; };
class hkVector4_s010c8130 { public:
    float m_x, m_y, m_z, m_w;
    // @ 0x01081360  this = transform * v (position); w is written by the callee
    __forceinline void setTransformedPos(const class hkTransform_s010c8130& t, const hkVector4_s010c8130& v) { ((hkVector4_s00b6_5b10*)this)->setTransformedPos(*(const hkTransform_s00b6_5b10*)&t, *(const hkVector4_s00b6_5b10*)&v); }
    inline void setMul4(const hkVector4_s010c8130& a, const hkVector4_s010c8130& b)
    {
        m_x = a.m_x * b.m_x;
        m_y = a.m_y * b.m_y;
        m_z = a.m_z * b.m_z;
        m_w = a.m_w * b.m_w;
    }
};
class hkTransform_s010c8130 { public: hkVector4_s010c8130 m_rotation[3]; hkVector4_s010c8130 m_translation; };
class hkAabb_s010c8130 { public: hkVector4_s010c8130 m_min, m_max; };
class hkBool_s010c8130 { public:                                   // non-trivial ctor: returned through a hidden pointer
    char m_bool;
    hkBool_s010c8130() {}
    hkBool_s010c8130(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
};

// ---- float helpers ----------------------------------------------------------------------
static inline int32_t hkFistp_s010c8130(float f)
{
    return _mm_cvtss_si32(_mm_set_ss(f));
}
// Min/max merge rules lifted from the compare sequences (NaN: the new value wins).
//   mergeMin:  fld a; fcomp b; jp/else ->  a < b ? a : b
//   mergeMax:  fld a; fcomp b; test 0x41 -> a > b ? a : b
static inline float hkMergeMin_s010c8130(float a, float b) { return (a < b) ? a : b; }
static inline float hkMergeMax_s010c8130(float a, float b) { return (a > b) ? a : b; }

// ---- monitor stream timers --------------------------------------------------------------
// HK_TIMER_BEGIN / HK_TIMER_END expand to the TLS monitor-stream append the original inlines:
//   if (cur < end) { cur->name = name; cur->time = low32(rdtsc); cur++ (12 byte records); }
extern unsigned long g_hkMonitorStreamEndTls;      // 0x016e42a8

struct hkMonitorStreamRecord_s010c8130 { const char* m_name; uint32_t m_time; uint32_t m_pad; };
static inline void* hkTlsGet_s010c8130(unsigned long i) { return TlsGetValue(i); }
static inline void  hkTlsSet_s010c8130(unsigned long i, void* v) { TlsSetValue(i, v); }
static inline uint32_t hkRdtscLow_s010c8130()
{
    return HK_READ_TICKS();
}
static __forceinline void hkMonitorStamp_s010c8130(const char* name)
{
    void* end = hkTlsGet_s010c8130(g_hkMonitorStreamEndTls);
    void* cur = hkTlsGet_s010c8130(g_hkMonitorStreamCurrentTls);
    if (cur < end) {
        hkMonitorStreamRecord_s010c8130* r = (hkMonitorStreamRecord_s010c8130*)hkTlsGet_s010c8130(g_hkMonitorStreamCurrentTls);
        r->m_name = name;
        volatile uint32_t tick = HK_READ_TICKS();
        r->m_time = tick;
        hkTlsSet_s010c8130(g_hkMonitorStreamCurrentTls, r + 1);
    }
}

// ---- base classes -----------------------------------------------------------------------
class hkReferencedObject_s010c8130 { public:
    hkReferencedObject_s010c8130() {}
    // hkReferencedObject_s010c8130(): a fresh object holds one reference
    hkReferencedObject_s010c8130(bool) { m_referenceCount = 1; }
    virtual ~hkReferencedObject_s010c8130() {}
    uint16_t m_memSizeAndFlags;     // +4 (0 = not heap allocated, never deleted)
    uint16_t m_referenceCount;      // +6
    // Same as hkReferencedObject_s010c8130::removeReference() (inlined everywhere in the binary)
    inline void removeReference()
    {
        if (m_memSizeAndFlags != 0) {
            if (--m_referenceCount == 0) delete this;
        }
    }
    inline void addReference() { if (m_memSizeAndFlags != 0) m_referenceCount++; }
};

class hkStatisticsCollector_s010c8130 { public:
    virtual ~hkStatisticsCollector_s010c8130();
    virtual void beginObject(const char* name, int flags, const void* obj);                                   // +4
    virtual void addArray(const char* name, int memClass, const void* data, int used, int allocated);        // +8
    virtual void addReferencedObject(const char* name, int memClass, const void* obj);                        // +0xc
    virtual void vslot4();
    virtual void vslot5();
    virtual void endObject();                                                                                // +0x18
};

struct hkShapeRayCastInput_s010c8130;
struct hkShapeRayCastOutput_s010c8130;
struct hkCdBody_s010c8130;
struct hkRayHitCollector_s010c8130;

struct hkFinishLoadedShapeTag_s010c8130 {};
class hkShape_s010c8130 : public hkReferencedObject_s010c8130 { public:
    uint32_t m_userData;            // +8
    hkShape_s010c8130() {}
    hkShape_s010c8130(hkFinishLoadedShapeTag_s010c8130) : hkReferencedObject_s010c8130(true) {}   // finish-loaded: only the reference count
    hkShape_s010c8130(bool) : hkReferencedObject_s010c8130(true) { m_userData = 0; }
    virtual void vslot1();
    virtual void vslot2();
    virtual void getAabb(const hkTransform_s010c8130& localToWorld, float tolerance, hkAabb_s010c8130& out) const;   // +0x0c
    virtual void vslot4();
    virtual void vslot5();
    virtual void vslot6();
    virtual void vslot7();
    virtual void vslot8();
    virtual uint32_t getNextKey(uint32_t oldKey) const;                                           // +0x24
    virtual const hkShape_s010c8130* getChildShape(uint32_t key, char (&buffer)[512]) const;                // +0x28
};

class hkTriangleShape_s010c8130 : public hkShape_s010c8130 { public:
    float     m_radius;             // +0x0c
    hkVector4_s010c8130 m_vertices[3];        // +0x10, +0x20, +0x30
    hkTriangleShape_s010c8130() {}
    hkTriangleShape_s010c8130(float radius) : hkShape_s010c8130(true) { m_radius = radius; }
};

// hkTriangleUtil::isNonDegenerate(a, b, c, tolerance)  @ 0x010eb310
struct hkTriangleUtil_s010c8130
{
    static hkBool_s010c8130 isNonDegenerate(const hkVector4_s010c8130& a, const hkVector4_s010c8130& b, const hkVector4_s010c8130& c, float tol);   // 0x010eb310
};
extern "C" float g_15ba31c;        // hkMeshShape's degenerate-triangle tolerance, 1.0e-7f at load

// ---- hkMoppBvTreeShape_s010c8130 ------------------------------------------------------------------
class hkMoppCode_s010c8130 : public hkReferencedObject_s010c8130 { public:
    uint32_t  m_pad08[2];
    hkVector4_s010c8130 m_info;               // +0x10: xyz = offset, w = scale
    hkArray_s010c8130<uint8_t> m_data;        // +0x20: data, +0x24 size
};
struct hkShapeCollection_s010c8130;

struct __declspec(align(16)) hkMoppObbVirtualMachine_s010c8130 {
    uint8_t m_pad[0x40];
    // @ 0x01101e90
    void queryAabb(const hkMoppCode_s010c8130* code, const hkAabb_s010c8130& aabb, hkArray_s010c8130<uint32_t>* out);
};
struct __declspec(align(16)) hkMoppLongRayVirtualMachine_s010c8130 {
    uint8_t  m_pad[0x40];
    uint32_t m_zero0;               // +0x40 (zeroed by the callers)
    uint32_t m_zero1;               // +0x44
    uint32_t m_state[10];           // +0x48 (the machine is 0x70 bytes)
    // @ 0x01102fc0
    hkBool_s010c8130 queryLongRay(const hkShapeCollection_s010c8130* coll, const hkMoppCode_s010c8130* code,
                        const hkShapeRayCastInput_s010c8130& in, hkShapeRayCastOutput_s010c8130& out);
    // @ 0x01103140
    void queryLongRay(const hkShapeCollection_s010c8130* coll, const hkMoppCode_s010c8130* code,
                      const hkShapeRayCastInput_s010c8130& in, const hkCdBody_s010c8130& body, hkRayHitCollector_s010c8130& collector);
};

class hkBvTreeShape_s010c8130 : public hkShape_s010c8130 { public:
    hkShapeCollection_s010c8130* m_child;     // +0x0c
    hkBvTreeShape_s010c8130(const hkShapeCollection_s010c8130* collection)
        : hkShape_s010c8130(true)
    {
        m_child = (hkShapeCollection_s010c8130*)collection;
        ((hkReferencedObject_s010c8130*)collection)->addReference();
    }
    ~hkBvTreeShape_s010c8130() { ((hkReferencedObject_s010c8130*)m_child)->removeReference(); }
};

class hkMoppBvTreeShape_s010c8130 : public hkBvTreeShape_s010c8130 { public:
    hkMoppCode_s010c8130*        m_code;      // +0x10

    hkMoppBvTreeShape_s010c8130(const hkShapeCollection_s010c8130* collection, const hkMoppCode_s010c8130* code);
    ~hkMoppBvTreeShape_s010c8130();
    void queryAabb(const hkAabb_s010c8130& aabb, hkArray_s010c8130<uint32_t>& hits) const;
    void calcStatistics(hkStatisticsCollector_s010c8130* c) const;
    hkBool_s010c8130 castRay(const hkShapeRayCastInput_s010c8130& in, hkShapeRayCastOutput_s010c8130& out) const;
    void castRayWithCollector(const hkShapeRayCastInput_s010c8130& in, const hkCdBody_s010c8130& body, hkRayHitCollector_s010c8130& collector) const;
};

// @ 0x010c8130
hkMoppBvTreeShape_s010c8130::hkMoppBvTreeShape_s010c8130(const hkShapeCollection_s010c8130* collection, const hkMoppCode_s010c8130* code)
    : hkBvTreeShape_s010c8130(collection)
{
    m_code = (hkMoppCode_s010c8130*)code;
    ((hkReferencedObject_s010c8130*)code)->addReference();
}

// @ 0x010c8180
hkMoppBvTreeShape_s010c8130::~hkMoppBvTreeShape_s010c8130()
{
    m_code->removeReference();
}

struct __declspec(align(16)) MoppAabb_s010c8130 { hkVector4_s010c8130 m_min, m_max; };

static __forceinline MoppAabb_s010c8130 GetBounds_s010c8130(const hkMoppCode_s010c8130& code)
{
    const hkVector4_s010c8130 offset = (const hkVector4_s010c8130&)code.m_info;
    const float extent = 16777216.0f / code.m_info.m_w;
    MoppAabb_s010c8130 box;
    box.m_min.m_x = offset.m_x;
    box.m_min.m_y = offset.m_y;
    box.m_min.m_z = offset.m_z;
    box.m_min.m_w = offset.m_w;
    box.m_max.m_x = offset.m_x + extent;
    box.m_max.m_y = offset.m_y + extent;
    box.m_max.m_z = offset.m_z + extent;
    box.m_max.m_w = offset.m_w;
    return box;
}

static __forceinline void SetMax4_s010c8130(hkVector4_s010c8130& out, const hkVector4_s010c8130& v)
{
    out.m_x = out.m_x > v.m_x ? out.m_x : v.m_x;
    out.m_y = out.m_y > v.m_y ? out.m_y : v.m_y;
    out.m_z = out.m_z > v.m_z ? out.m_z : v.m_z;
    out.m_w = out.m_w > v.m_w ? out.m_w : v.m_w;
}

static __forceinline void SetMin4_s010c8130(hkVector4_s010c8130& out, const hkVector4_s010c8130& v)
{
    out.m_x = out.m_x < v.m_x ? out.m_x : v.m_x;
    out.m_y = out.m_y < v.m_y ? out.m_y : v.m_y;
    out.m_z = out.m_z < v.m_z ? out.m_z : v.m_z;
    out.m_w = out.m_w < v.m_w ? out.m_w : v.m_w;
}

// @ 0x010c81d0
void hkMoppBvTreeShape_s010c8130::queryAabb(const hkAabb_s010c8130& aabb, hkArray_s010c8130<uint32_t>& hits) const
{
    hkMoppCode_s010c8130* const code = m_code;
    MoppAabb_s010c8130 box = GetBounds_s010c8130(*code);
    SetMax4_s010c8130(box.m_min, aabb.m_min);
    SetMin4_s010c8130(box.m_max, aabb.m_max);

    hkMoppObbVirtualMachine_s010c8130 vm;
    vm.queryAabb(code, (const hkAabb_s010c8130&)box, &hits);
}

// @ 0x010c8320
void hkMoppBvTreeShape_s010c8130::calcStatistics(hkStatisticsCollector_s010c8130* c) const
{
    c->beginObject("MoppShape", 1, this);
    c->addReferencedObject("Mesh", 1, m_child);
    c->addArray("Mopp", 1, m_code, m_code->m_data.m_size, 0);
    c->endObject();
}

// @ 0x010c83a0
hkBool_s010c8130 hkMoppBvTreeShape_s010c8130::castRay(const hkShapeRayCastInput_s010c8130& in, hkShapeRayCastOutput_s010c8130& out) const
{
    hkMonitorStamp_s010c8130("TtrcMopp");                     // timer begin
    hkMoppLongRayVirtualMachine_s010c8130 vm;
    vm.m_zero0 = 0;
    vm.m_zero1 = 0;
    hkBool_s010c8130 hit = vm.queryLongRay(m_child, m_code, in, out);
    hkMonitorStamp_s010c8130("Et");                           // timer end (@ 0x0149cc34)
    return hit;
}

// @ 0x010c8490
void hkMoppBvTreeShape_s010c8130::castRayWithCollector(const hkShapeRayCastInput_s010c8130& in, const hkCdBody_s010c8130& body,
                                             hkRayHitCollector_s010c8130& collector) const
{
    hkMonitorStamp_s010c8130("TtrcMopp");
    hkMoppLongRayVirtualMachine_s010c8130 vm;
    vm.m_zero0 = 0;
    vm.m_zero1 = 0;
    vm.queryLongRay(m_child, m_code, in, body, collector);
    hkMonitorStamp_s010c8130("Et");
}

// ---- hkMeshShape_s010c8130 ------------------------------------------------------------------------
struct hkMeshMaterial_s010c8130 { uint32_t m_filterInfo; };

struct hkMeshShapeSubpart_s010c8130 {                // 0x30 bytes
    const float* m_vertexBase;             // +0x00
    int32_t m_vertexStriding;              // +0x04
    int32_t m_numVertices;                 // +0x08
    const void* m_indexBase;               // +0x0c
    int8_t  m_stridingType;                // +0x10 (1 = 16 bit indices, else 32 bit)
    int8_t  m_materialIndexStridingType;   // +0x11 (1 = 8 bit material indices, else 16 bit)
    int16_t m_pad12;
    int32_t m_indexStriding;               // +0x14
    int32_t m_numTriangles;                // +0x18
    const void* m_materialIndexBase;       // +0x1c
    int32_t m_materialIndexStriding;       // +0x20
    const void* m_materialBase;            // +0x24
    int32_t m_materialStriding;            // +0x28
    int32_t m_numMaterials;                // +0x2c
};


class hkFinishLoadedObjectFlag_s010c8130 { public:
    int m_finishing;
    hkFinishLoadedObjectFlag_s010c8130(int finishing) : m_finishing(finishing) {}
};

class hkMeshShape_s010c8130 : public hkShape_s010c8130 { public:
    uint32_t  m_pad0c;                     // +0x0c
    hkVector4_s010c8130 m_scaling;                   // +0x10
    int32_t   m_numBitsForSubpartIndex;    // +0x20
    hkArray_s010c8130<hkMeshShapeSubpart_s010c8130> m_subparts;// +0x24 data, +0x28 size, +0x2c cap
    float     m_radius;                    // +0x30
    uint8_t   m_pad34[0x3c - 0x34];

    hkMeshShape_s010c8130(hkFinishLoadedObjectFlag_s010c8130 finishLoadedFlag); // 0x010c8bc0
    virtual uint32_t getFirstKey() const;
    virtual uint32_t getNextKey(uint32_t oldKey) const;
    virtual const hkShape_s010c8130* getChildShape(uint32_t key, char (&buffer)[512]) const;
    virtual void getAabb(const hkTransform_s010c8130& localToWorld, float tolerance, hkAabb_s010c8130& out) const;
    virtual uint32_t getCollisionFilterInfo(uint32_t key) const;
    virtual void addSubpart(const hkMeshShapeSubpart_s010c8130& part);
    virtual void calcStatistics(hkStatisticsCollector_s010c8130* c) const;
    const hkMeshMaterial_s010c8130* getMeshMaterial(uint32_t key) const;
};

static __forceinline void SetVector4_s010c8130(hkVector4_s010c8130& out, float x, float y, float z)
{
    out.m_x = x;
    out.m_y = y;
    out.m_z = z;
    out.m_w = 0.0f;
}

static __forceinline void CopyVector4_s010c8130(hkVector4_s010c8130& out, const hkVector4_s010c8130& v)
{
    out.m_x = v.m_x;
    out.m_y = v.m_y;
    out.m_z = v.m_z;
    out.m_w = v.m_w;
}

// @ 0x010c8560
uint32_t hkMeshShape_s010c8130::getFirstKey() const
{
    __declspec(align(16)) char buffer[512];
    const hkTriangleShape_s010c8130* tri = (const hkTriangleShape_s010c8130*)getChildShape(0, *(char(*)[512])buffer);
    if (hkTriangleUtil_s010c8130::isNonDegenerate(tri->m_vertices[0], tri->m_vertices[1], tri->m_vertices[2],
                                       g_15ba31c).m_bool == 1)
        return 0;
    return getNextKey(0);
}

// @ 0x010c85c0
const hkMeshMaterial_s010c8130* hkMeshShape_s010c8130::getMeshMaterial(uint32_t key) const
{
    int triangleIndex = key & (~0U >> m_numBitsForSubpartIndex);
    const hkMeshShapeSubpart_s010c8130& part = m_subparts.m_data[key >> (32 - m_numBitsForSubpartIndex)];
    if (part.m_materialIndexBase)
    {
        uint32_t materialId;
        if (part.m_materialIndexStridingType == 1)
            materialId = ((const uint8_t*)part.m_materialIndexBase)[triangleIndex * part.m_materialIndexStriding];
        else
            materialId = *(const uint16_t*)((const char*)part.m_materialIndexBase + triangleIndex * part.m_materialIndexStriding);
        return (const hkMeshMaterial_s010c8130*)((const char*)part.m_materialBase + materialId * part.m_materialStriding);
    }
    return 0;
}

// @ 0x010c8630 (hkMeshShape_s010c8130::getNextKey, slot 9)
uint32_t hkMeshShape_s010c8130::getNextKey(uint32_t oldKey) const
{
    uint32_t subpartIdx = oldKey >> (0x20 - m_numBitsForSubpartIndex);
    int32_t local = (int32_t)((0xffffffffu >> m_numBitsForSubpartIndex) & oldKey);
    int32_t byteOff = (int32_t)(subpartIdx * 0x30);
    __declspec(align(16)) char buffer[512];
    for (;;) {
        local = local + 1;
        if (local >= *(const int32_t*)((const uint8_t*)m_subparts.m_data + 0x18 + byteOff)) {
            subpartIdx = subpartIdx + 1;
            byteOff += 0x30;
            if (subpartIdx >= (uint32_t)m_subparts.m_size)
                return 0xffffffffu;
            local = 0;
        }
        uint32_t key = (subpartIdx << (0x20 - m_numBitsForSubpartIndex)) | local;
        const hkTriangleShape_s010c8130* tri = (const hkTriangleShape_s010c8130*)getChildShape(key, buffer);
        if (hkTriangleUtil_s010c8130::isNonDegenerate(tri->m_vertices[0], tri->m_vertices[1], tri->m_vertices[2],
                                                      g_15ba31c).m_bool == 1)
            return key;
    }
}

// @ 0x010c8700 (hkMeshShape_s010c8130::getChildShape, slot 10)
const hkShape_s010c8130* hkMeshShape_s010c8130::getChildShape(uint32_t key, char (&buffer)[512]) const
{
    const int triangleIndex = key & (~0U >> m_numBitsForSubpartIndex);
    const hkMeshShapeSubpart_s010c8130& part = m_subparts.m_data[key >> (32 - m_numBitsForSubpartIndex)];
    const float* vertex0;
    const float* vertex1;
    const float* vertex2;
    if (part.m_stridingType == 1) {
        const uint16_t* indices = (const uint16_t*)((const char*)part.m_indexBase + part.m_indexStriding * triangleIndex);
        vertex0 = (const float*)((const char*)part.m_vertexBase + indices[0] * part.m_vertexStriding);
        vertex1 = (const float*)((const char*)part.m_vertexBase + indices[1] * part.m_vertexStriding);
        vertex2 = (const float*)((const char*)part.m_vertexBase + indices[2] * part.m_vertexStriding);
    } else {
        const uint32_t* indices = (const uint32_t*)((const char*)part.m_indexBase + part.m_indexStriding * triangleIndex);
        vertex0 = (const float*)((const char*)part.m_vertexBase + indices[0] * part.m_vertexStriding);
        vertex1 = (const float*)((const char*)part.m_vertexBase + indices[1] * part.m_vertexStriding);
        vertex2 = (const float*)((const char*)part.m_vertexBase + indices[2] * part.m_vertexStriding);
    }

    __declspec(align(16)) hkVector4_s010c8130 a;
    SetVector4_s010c8130(a, vertex0[0] * m_scaling.m_x, vertex0[1] * m_scaling.m_y, vertex0[2] * m_scaling.m_z);
    __declspec(align(16)) hkVector4_s010c8130 b;
    SetVector4_s010c8130(b, vertex1[0] * m_scaling.m_x, vertex1[1] * m_scaling.m_y, vertex1[2] * m_scaling.m_z);
    __declspec(align(16)) hkVector4_s010c8130 c;
    SetVector4_s010c8130(c, vertex2[0] * m_scaling.m_x, vertex2[1] * m_scaling.m_y, vertex2[2] * m_scaling.m_z);

    hkTriangleShape_s010c8130* shape = new (buffer) hkTriangleShape_s010c8130(m_radius);
    CopyVector4_s010c8130(shape->m_vertices[0], a);
    CopyVector4_s010c8130(shape->m_vertices[1], b);
    CopyVector4_s010c8130(shape->m_vertices[2], c);
    return shape;
}

// @ 0x010c8840
uint32_t hkMeshShape_s010c8130::getCollisionFilterInfo(uint32_t key) const
{
    const hkMeshMaterial_s010c8130* m = getMeshMaterial(key);
    if (m != 0)
        return m->m_filterInfo;
    return 0;
}

// Local helper compiled with a register convention (ecx = vertex, eax = scaling, esi = aabb).
// @ 0x010c8860
static void hkMeshShape_includeVertex(const hkTransform_s010c8130& t, const float* vertex, hkAabb_s010c8130* aabb, const hkVector4_s010c8130* scaling)
{
    __declspec(align(16)) hkVector4_s010c8130 scaled;
    scaled.m_x = vertex[0] * scaling->m_x;
    scaled.m_y = vertex[1] * scaling->m_y;
    scaled.m_z = vertex[2] * scaling->m_z;
    scaled.m_w = 0.0f;
    __declspec(align(16)) hkVector4_s010c8130 p;
    p.setTransformedPos(t, scaled);
    aabb->m_min.m_x = (aabb->m_min.m_x < p.m_x) ? aabb->m_min.m_x : p.m_x;
    aabb->m_min.m_y = (aabb->m_min.m_y < p.m_y) ? aabb->m_min.m_y : p.m_y;
    aabb->m_min.m_z = (aabb->m_min.m_z < p.m_z) ? aabb->m_min.m_z : p.m_z;
    aabb->m_min.m_w = (aabb->m_min.m_w < p.m_w) ? aabb->m_min.m_w : p.m_w;
    aabb->m_max.m_x = (aabb->m_max.m_x > p.m_x) ? aabb->m_max.m_x : p.m_x;
    aabb->m_max.m_y = (aabb->m_max.m_y > p.m_y) ? aabb->m_max.m_y : p.m_y;
    aabb->m_max.m_z = (aabb->m_max.m_z > p.m_z) ? aabb->m_max.m_z : p.m_z;
    aabb->m_max.m_w = (aabb->m_max.m_w > p.m_w) ? aabb->m_max.m_w : p.m_w;
}

// @ 0x010c8980
void hkMeshShape_s010c8130::getAabb(const hkTransform_s010c8130& localToWorld, float tolerance, hkAabb_s010c8130& out) const
{
    // 3.40282e+38 is HK_REAL_MAX, not FLT_MAX
    SetVector4_s010c8130(out.m_min, 3.40282e+38f, 3.40282e+38f, 3.40282e+38f);
    SetVector4_s010c8130(out.m_max, -3.40282e+38f, -3.40282e+38f, -3.40282e+38f);

    for (int s = 0; s < m_subparts.m_size; ++s) {
        const hkMeshShapeSubpart_s010c8130& part = m_subparts.m_data[s];
        for (int t = 0; t < part.m_numTriangles; ++t) {
            const float* vertex0;
            const float* vertex1;
            const float* vertex2;
            if (part.m_stridingType == 1) {
                const uint16_t* indices = (const uint16_t*)((const char*)part.m_indexBase + part.m_indexStriding * t);
                vertex0 = (const float*)((const char*)part.m_vertexBase + indices[0] * part.m_vertexStriding);
                vertex1 = (const float*)((const char*)part.m_vertexBase + indices[1] * part.m_vertexStriding);
                vertex2 = (const float*)((const char*)part.m_vertexBase + indices[2] * part.m_vertexStriding);
            } else {
                const uint32_t* indices = (const uint32_t*)((const char*)part.m_indexBase + part.m_indexStriding * t);
                vertex0 = (const float*)((const char*)part.m_vertexBase + indices[0] * part.m_vertexStriding);
                vertex1 = (const float*)((const char*)part.m_vertexBase + indices[1] * part.m_vertexStriding);
                vertex2 = (const float*)((const char*)part.m_vertexBase + indices[2] * part.m_vertexStriding);
            }
            hkMeshShape_includeVertex(localToWorld, vertex0, &out, &m_scaling);
            hkMeshShape_includeVertex(localToWorld, vertex1, &out, &m_scaling);
            hkMeshShape_includeVertex(localToWorld, vertex2, &out, &m_scaling);
        }
    }

    __declspec(align(16)) hkVector4_s010c8130 margin;
    margin.m_x = margin.m_y = margin.m_z = margin.m_w = tolerance + m_radius;
    out.m_min.m_x -= margin.m_x;
    out.m_min.m_y -= margin.m_y;
    out.m_min.m_z -= margin.m_z;
    out.m_min.m_w -= margin.m_w;
    out.m_max.m_x += margin.m_x;
    out.m_max.m_y += margin.m_y;
    out.m_max.m_z += margin.m_z;
    out.m_max.m_w += margin.m_w;
}

// @ 0x010c8b00
void hkMeshShape_s010c8130::addSubpart(const hkMeshShapeSubpart_s010c8130& part)
{
    hkArray_s010c8130<hkMeshShapeSubpart_s010c8130>& a = m_subparts;
    if (a.m_size == (a.m_capacityAndFlags & 0x3fffffff))
        hkArrayUtil_s0107::_reserveMore(&a, 0x30);
    hkMeshShapeSubpart_s010c8130* dst = &a.m_data[a.m_size];
    a.m_size++;
    *dst = part;                                    // twelve dword copies
    if (dst->m_materialIndexBase == 0) {            // no materials: point at the shared dummy material
        dst->m_numMaterials = 1;
        dst->m_materialBase = hkVector4_zero;
        dst->m_materialIndexBase = hkVector4_zero;
    }
}

// @ 0x010c8b60
void hkMeshShape_s010c8130::calcStatistics(hkStatisticsCollector_s010c8130* c) const
{
    c->beginObject("MeshShape", 1, this);
    if (!(m_subparts.m_capacityAndFlags & 0x80000000))
        c->addArray("SubParts", 1, m_subparts.m_data, m_subparts.m_size * 0x30,
                    (m_subparts.m_capacityAndFlags & 0x3fffffff) * 0x30);
    c->endObject();
}

extern "C" unsigned char g_014a3fe4[];
// @ 0x010c8bc0  hkMeshShape_s010c8130(hkFinishLoadedObjectFlag_s010c8130): vptr 0x014a3fe4
hkMeshShape_s010c8130::hkMeshShape_s010c8130(hkFinishLoadedObjectFlag_s010c8130 finishLoadedFlag)
{
    *(unsigned short*)((char*)this + 6) = 1;
    *(int*)(char*)this = (int)g_014a3fe4;
    if ((*(int*)&finishLoadedFlag) != 0) {
        int t1005 = 0;
        if (*(int*)((char*)this + 40) > 0) {
            int t1006 = 0;
            do {
                if (*(unsigned char*)((char*)t1006 + *(int*)((char*)this + 36) + 17) == 0) {
                    *(unsigned char*)(char*)(t1006 + *(int*)((char*)this + 36) + 17) = 1;
                }
                t1005 = t1005 + 1;
                t1006 = t1006 + 48;
            } while (t1005 < *(int*)((char*)this + 40));
        }
    }
}

// @ 0x010c8c10  null-guarded finish-loaded constructor wrapper (cdecl, takes the object)
void hkMeshShape_constructFinishLoaded(hkMeshShape_s010c8130* self)
{
    hkFinishLoadedObjectFlag_s010c8130 finishing(1);
    if (self != 0)
        new (self) hkMeshShape_s010c8130(finishing);
}

// ---- hkListShape_s010c8130 ------------------------------------------------------------------------
struct hkListShapeChildInfo_s010c8130 { hkShape_s010c8130* m_shape; uint32_t m_collisionFilterInfo; };

struct hkListShape_s010c8130 : hkShape_s010c8130 {
    uint32_t m_pad0c;                                 // +0x0c
    hkListShapeChildInfo_s010c8130* m_childInfo;                // +0x10
    int32_t m_numChildren;                            // +0x14
    int32_t m_childCapacityAndFlags;                  // +0x18

    ~hkListShape_s010c8130();
    virtual void getAabb(const hkTransform_s010c8130& t, float tolerance, hkAabb_s010c8130& out) const;
    virtual uint32_t getNextKey(uint32_t oldKey) const;
    virtual uint32_t getCollisionFilterInfo(uint32_t key) const;
    virtual void calcStatistics(hkStatisticsCollector_s010c8130* c) const;
};

// @ 0x010c8c30
void hkListShape_s010c8130::getAabb(const hkTransform_s010c8130& t, float tolerance, hkAabb_s010c8130& out) const
{
    const hkListShape_s010c8130* self = this;
    self->m_childInfo[0].m_shape->getAabb(t, tolerance, out);
    for (int i = 1; i < self->m_numChildren; ++i) {
        __declspec(align(16)) hkAabb_s010c8130 tmp;
        self->m_childInfo[i].m_shape->getAabb(t, tolerance, tmp);
        SetMin4_s010c8130(out.m_min, tmp.m_min);
        SetMax4_s010c8130(out.m_max, tmp.m_max);
    }
}

// @ 0x010c8d60  hkListShape_s010c8130::getNextKey (slot 9)
uint32_t hkListShape_s010c8130::getNextKey(uint32_t oldKey) const
{
    const hkListShape_s010c8130* self = this;
    int32_t key = (int32_t)oldKey + 1;
    if (key >= self->m_numChildren)
        key = -1;
    return (uint32_t)key;
}

// @ 0x010c8d90
uint32_t hkListShape_s010c8130::getCollisionFilterInfo(uint32_t key) const
{
    return m_childInfo[key].m_collisionFilterInfo;
}

// @ 0x010c8da0
void hkListShape_s010c8130::calcStatistics(hkStatisticsCollector_s010c8130* c) const
{
    c->beginObject("ListShape", 1, this);
    if (!(m_childCapacityAndFlags & 0x80000000))
        c->addArray("ChildPtrs", 1, m_childInfo, m_numChildren * 8, (m_childCapacityAndFlags & 0x3fffffff) * 8);
    for (int i = 0; i < m_numChildren; ++i)
        c->addReferencedObject("Child", 1, m_childInfo[i].m_shape);
    c->endObject();
}

// @ 0x010c8e40  (fastcall)
hkListShape_s010c8130::~hkListShape_s010c8130()
{
    for (int i = 0; i < m_numChildren; ++i)
        m_childInfo[i].m_shape->removeReference();
    if (!(m_childCapacityAndFlags & 0x80000000)) {
        hkThreadMemory_s010c54b0* mem = (hkThreadMemory_s010c54b0*)TlsGetValue(g_hkThreadMemoryTls);
        mem->deallocateChunk(m_childInfo, (m_childCapacityAndFlags & 0x3fffffff) * 8, 0x14);
    }
}

// ---- hkFastMeshShape_s010c8130 --------------------------------------------------------------------
// FastMesh keeps its triangles in one float4-vertex, 16-bit-index subpart referenced by +0x24.
class hkFastMeshShape_s010c8130 : public hkMeshShape_s010c8130 { public:
    hkFastMeshShape_s010c8130(hkFinishLoadedObjectFlag_s010c8130 f) : hkMeshShape_s010c8130(f) {}
    virtual const hkShape_s010c8130* getChildShape(uint32_t key, char (&buffer)[512]) const;
};

// @ 0x010c8ee0 (hkFastMeshShape_s010c8130::getChildShape, slot 10)
const hkShape_s010c8130* hkFastMeshShape_s010c8130::getChildShape(uint32_t key, char (&buffer)[512]) const
{
    const hkMeshShapeSubpart_s010c8130& sp = m_subparts.m_data[0];
    const uint16_t* tri = (const uint16_t*)((const uint8_t*)sp.m_indexBase + sp.m_indexStriding * (int32_t)key);
    const uint8_t* vbase = (const uint8_t*)sp.m_vertexBase;
    int32_t stride = sp.m_vertexStriding;
    const hkVector4_s010c8130& v0 = *(const hkVector4_s010c8130*)(vbase + tri[0] * stride);
    const hkVector4_s010c8130& v1 = *(const hkVector4_s010c8130*)(vbase + tri[1] * stride);
    const hkVector4_s010c8130& v2 = *(const hkVector4_s010c8130*)(vbase + tri[2] * stride);
    hkTriangleShape_s010c8130* shape = new (buffer) hkTriangleShape_s010c8130(m_radius);
    shape->m_vertices[0].setMul4(v0, m_scaling);
    shape->m_vertices[1].setMul4(v1, m_scaling);
    shape->m_vertices[2].setMul4(v2, m_scaling);
    return shape;
}

// @ 0x010c8fe0  null-guarded finish-loaded ctor of the fast mesh (vptr 0x014a4060)
void hkFastMeshShape_constructFinishLoaded(hkFastMeshShape_s010c8130* self)
{
    if (self != 0) {
        hkFinishLoadedObjectFlag_s010c8130 flag(1);
        new (self) hkFastMeshShape_s010c8130(flag);
    }
}


// ---- hkCylinderShape_s010c8130 / misc -------------------------------------------------------------
// Only the virtuals used here; the cylinder's geometry is in slice s010c90a0.
class hkCylinderShape_s010c8130 { public:
    virtual ~hkCylinderShape_s010c8130();
    virtual void calcStatistics(hkStatisticsCollector_s010c8130* c) const;
};

// @ 0x010c9030
void hkCylinderShape_s010c8130::calcStatistics(hkStatisticsCollector_s010c8130* c) const
{
    c->beginObject("Cylinder", 1, this);
    c->endObject();
}

// @ 0x010c9050
// Probes the FPU rounding behaviour: walks x = 0, 0.01, 0.02 ... until fistp(x) != 0 (the
// first x that rounds to 1, i.e. just above 0.5 under round-to-nearest) and returns x;
// returns 1.0 if nothing rounded up before x reached 1.1.
float hkFpuRoundingProbe()
{
    float x = 0.0f;
    do {
        // rounds under the current FPU rounding mode, which is the point of the probe (retail: fld; fistp dword)
        if (X87RoundToInt(x) != 0)
            return x;
        x += 0.01f;
    } while (x < 1.1f);
    return 1.0f;
}


// ---- slice s010c90a0 (moved from match/slices/s010c90a0): hkCylinderShape ----
extern "C" char g_14a40c4[];
extern float g_hkFpuRoundingValue;    // 0x015ba2d8, defined in hkCylinderShape.cpp
float hkFpuRoundingProbe();           
struct hkVector4_s010c90a0 { float x, y, z, w; };
// A collision-dispatch vertex: a plain 16-byte vector whose w carries the encoded vertex id.
struct hkCdVertex_s010c90a0 { float x, y, z, w; };
struct hkAabb_s010c90a0 { hkVector4_s010c90a0 m_min; hkVector4_s010c90a0 m_max; };
// A collision sphere: position in x/y/z, radius in w.
struct hkSphere_s010c90a0 { hkVector4_s010c90a0 m_pos; };
struct hkTransform_s010c90a0 { float m[16]; };
struct hkCylinderShape_s010c90a0
{
    virtual void v00();                                                             // slot 0  0x010dd550
    virtual void v01();                                                             // slot 1  0x010c9030
    virtual void v02();                                                             // slot 2  0x010c9020
    virtual void getAabb(const hkTransform_s010c90a0& transform, float tolerance, hkAabb_s010c90a0& aabb) const;  // slot 3
    virtual void v04();                                                             // slot 4  0x010c0f80
    virtual void v05();                                                             // slot 5  0x010c9c70
    virtual void v06();                                                             // slot 6  0x010c0fc0
    virtual void v07();                                                             // slot 7  0x010c9000
    virtual const hkSphere_s010c90a0* getCollisionSpheres(hkSphere_s010c90a0* spheres) const;           // slot 8
    virtual void getSupportingVertex(const hkVector4_s010c90a0& direction, hkCdVertex_s010c90a0& vertex) const;  // slot 9
    virtual void convertVertexIdsToVertices(const unsigned short* ids, int numIds,
                                            hkCdVertex_s010c90a0* vertices) const;            // slot 10
    virtual void getFirstVertex(hkVector4_s010c90a0& vertex) const;                           // slot 11

    uint16_t m_memSizeAndFlags;   // +0x04
    uint16_t m_referenceCount;    // +0x06
    int32_t  m_userData;          // +0x08
    float    m_radius;            // +0x0c
    float    m_cylRadius;         // +0x10
    uint32_t m_pad14[3];          // +0x14
    hkVector4_s010c90a0 m_vertexA;          // +0x20
    hkVector4_s010c90a0 m_vertexB;          // +0x30
    hkVector4_s010c90a0 m_perpendicular1;   // +0x40
    hkVector4_s010c90a0 m_perpendicular2;   // +0x50
};

// @ 0x010c9500
void hkCylinderShape_s010c90a0::getFirstVertex(hkVector4_s010c90a0& vertex) const
{
    vertex.x = m_vertexB.x;
    vertex.y = m_vertexB.y;
    vertex.z = m_vertexB.z;
    vertex.w = m_vertexB.w;
}

// @ 0x010c9520
const hkSphere_s010c90a0* hkCylinderShape_s010c90a0::getCollisionSpheres(hkSphere_s010c90a0* spheres) const
{
    float r = m_cylRadius;
    float r707 = r * 0.70710677f;

    // (perp1 +/- perp2) * r * sin(45deg)
    float sx = (m_perpendicular1.x + m_perpendicular2.x) * r707;
    float sy = (m_perpendicular1.y + m_perpendicular2.y) * r707;
    float sz = (m_perpendicular1.z + m_perpendicular2.z) * r707;
    float dx = (m_perpendicular1.x - m_perpendicular2.x) * r707;
    float dy = (m_perpendicular1.y - m_perpendicular2.y) * r707;
    float dz = (m_perpendicular1.z - m_perpendicular2.z) * r707;

    // perp1 * r and perp2 * r
    float ax = r * m_perpendicular1.x;
    float ay = r * m_perpendicular1.y;
    float az = r * m_perpendicular1.z;
    float bx = r * m_perpendicular2.x;
    float by = r * m_perpendicular2.y;
    float bz = r * m_perpendicular2.z;

    float rad = m_radius;

    for (int k = 0; k < 2; ++k)
    {
        const hkVector4_s010c90a0& base = k ? m_vertexB : m_vertexA;
        hkSphere_s010c90a0* o = spheres + k * 8;

        o[0].m_pos.x = base.x + ax; o[0].m_pos.y = base.y + ay; o[0].m_pos.z = base.z + az;
        o[1].m_pos.x = base.x + sx; o[1].m_pos.y = base.y + sy; o[1].m_pos.z = base.z + sz;
        o[2].m_pos.x = base.x + bx; o[2].m_pos.y = base.y + by; o[2].m_pos.z = base.z + bz;
        o[3].m_pos.x = base.x - dx; o[3].m_pos.y = base.y - dy; o[3].m_pos.z = base.z - dz;
        o[4].m_pos.x = base.x - ax; o[4].m_pos.y = base.y - ay; o[4].m_pos.z = base.z - az;
        o[5].m_pos.x = base.x - sx; o[5].m_pos.y = base.y - sy; o[5].m_pos.z = base.z - sz;
        o[6].m_pos.x = base.x - bx; o[6].m_pos.y = base.y - by; o[6].m_pos.z = base.z - bz;
        o[7].m_pos.x = base.x + dx; o[7].m_pos.y = base.y + dy; o[7].m_pos.z = base.z + dz;

        o[0].m_pos.w = rad; o[1].m_pos.w = rad; o[2].m_pos.w = rad; o[3].m_pos.w = rad;
        o[4].m_pos.w = rad; o[5].m_pos.w = rad; o[6].m_pos.w = rad; o[7].m_pos.w = rad;
    }
    return spheres;
}

// @ 0x010c98e0
void hkCylinderShape_init(hkCylinderShape_s010c90a0* self)
{
    if (self)
    {
        self->m_referenceCount = 1;
        *(uint32_t*)self = (int)g_14a40c4;
        if (g_hkFpuRoundingValue < 0.0f)
            g_hkFpuRoundingValue = 1.0f - hkFpuRoundingProbe();
    }
}


// ---- slice s010caa30 (moved from match/slices/s010caa30): the rest of the convex-piece shapes and the filter list ----
extern "C" char g_14a416c[];
extern "C" char g_14a41c0[];
struct hkConvexListShape : public hkShapeCollection_s010c_aa30_s010c_aa30 {           // size 0x20
    hkArray<void*> m_childInfo;   // +0x10
    float m_minDistance;          // +0x1c

    void* scalarDeletingDtor(hkUint32 flags);   // @ 0x010cb760
};


// @ 0x010cb210
void FUN_010cb210(void* self)
{
    if (self != 0) {
        ((hkShapeCollectionCtor_s010c_44d0*)self)->ctor();
        *(void**)self = (void*)g_14a416c;
    }
}

// @ 0x010cb230
hkUint32 hkConvexPieceMeshShape::getNextKey(hkUint32 key)
{
    hkConvexPieceStreamData* s = m_convexPieceStream;
    int next = (int)key + 1;
    if (next >= s->m_convexPieceOffsets.m_size + s->m_convexPieceSingleTriangles.m_size)
        next = -1;
    return (hkUint32)next;
}

// @ 0x010cb630  hkConvexPieceMeshShape::`scalar deleting destructor'
void* hkConvexPieceMeshShape::scalarDeletingDtor(hkUint32 flags)
{
    hkConvexPieceMeshShape* self = this;
    RefObj* a = *(RefObj**)((char*)self + 0x14);
    *(void**)self = (void*)g_14a416c;
    if (a->m_memSizeAndFlags != 0) {
        if (--a->m_referenceCount == 0)
            a->dtor(1);
    }
    RefObj* b = *(RefObj**)((char*)self + 0x10);
    if (b->m_memSizeAndFlags != 0) {
        if (--b->m_referenceCount == 0)
            b->dtor(1);
    }
    *(void**)self = (void*)kRefCountBaseVtbl;
    if (flags & 1) {
        hkMemory_s010c54b0::getInstance()->deallocate(self, self->m_memSizeAndFlags, 0x24);
    }
    return self;
}

// @ 0x010cb6a0
void hkConvexPieceMeshShape::calcStatistics(void* collector)
{
    struct Coll {
        virtual void slot0() {}
        virtual void beginObject(const char*, int, const void*) {}                 // +0x4
        virtual void addArray(const char*, int, const void*, int, int) {}          // +0x8
        virtual void addReferencedObject(const char*, int, const void*) {}         // +0xc
        virtual void slot4() {}
        virtual void slot5() {}
        virtual void endObject() {}                                                // +0x18
    };
    struct Stat {
        static __forceinline void addStream(Coll* c, const hkArray<hkUint32>& a)
        {
            if (!(a.m_capacityAndFlags & 0x80000000))
                c->addArray("Stream", 1, a.m_data, a.m_size * 4, (a.m_capacityAndFlags & 0x3fffffff) * 4);
        }
    };
    Coll* c = (Coll*)collector;
    c->beginObject("CvxPieceMesh", 1, this);
    Stat::addStream(c, m_convexPieceStream->m_convexPieceOffsets);
    Stat::addStream(c, m_convexPieceStream->m_convexPieceSingleTriangles);
    Stat::addStream(c, m_convexPieceStream->m_convexPieceStream);
    c->addReferencedObject("DisplayMesh", 1, m_displayMesh);
    c->endObject();
}

// @ 0x010cb760  hkConvexListShape::`scalar deleting destructor'
void* hkConvexListShape::scalarDeletingDtor(hkUint32 flags)
{
    *(void**)this = (void*)g_14a41c0;
    ((hkListShape_s010c8130*)this)->hkListShape_s010c8130::~hkListShape_s010c8130();
    if (flags & 1) {
        hkMemory_s010c54b0::getInstance()->deallocate(this, this->m_memSizeAndFlags, 0x24);
    }
    return this;
}

// hkCollisionFilterList::isCollisionEnabled overloads: fold over the contained filters, walking the
// array backwards, anding the results; short-circuit on the first "disabled".  Each overload is
// entered through a different interface subobject, so the visible member offsets differ.

// @ 0x010cb7b0
hkBool_s010c_aa30 hkCollisionFilterList::isCollisionEnabled(const hkCollidable& a, const hkCollidable& b)
{
    struct F0 { virtual void d0() {} virtual hkBool_s010c_aa30 f(const hkCollidable&, const hkCollidable&) { return hkBool_s010c_aa30(); } };
    hkBool_s010c_aa30 out;
    int n = *(int*)((char*)this + 0x14);
    for (int i = n - 1; i >= 0; --i) {
        char* filter = ((char**)(*(void**)((char*)this + 0x10)))[i];
        hkBool_s010c_aa30 r;
        r = ((F0*)((char*)filter + 8))->f(a, b);
        if (r.m_bool == 0) { out.m_bool = 0; return out; }
    }
    out.m_bool = 1; return out;
}

// @ 0x010cb800
hkBool_s010c_aa30 hkCollisionFilterList::isCollisionEnabled2(const hkCollisionInput& a, const hkCdBody& b,
                                                  const hkCollisionFilterList& c,
                                                  const hkShapeCollection_s010c_aa30_s010c_aa30& d, hkUint32 e)
{
    struct F { virtual hkBool_s010c_aa30 f(const hkCollisionInput&, const hkCdBody&,
                                const hkCollisionFilterList&, const hkShapeCollection_s010c_aa30_s010c_aa30&, hkUint32) { return hkBool_s010c_aa30(); } };
    hkBool_s010c_aa30 out;
    int n = *(int*)((char*)this + 0x10);
    for (int i = n - 1; i >= 0; --i) {
        char* filter = ((char**)(*(void**)((char*)this + 0xc)))[i];
        hkBool_s010c_aa30 r;
        r = ((F*)((char*)filter + 0xc))->f(a, b, c, d, e);
        if (r.m_bool == 0) { out.m_bool = 0; return out; }
    }
    out.m_bool = 1; return out;
}

// @ 0x010cb860
hkBool_s010c_aa30 hkCollisionFilterList::isCollisionEnabled3(const hkShapeRayCastInput& a,
                                                  const hkShapeCollection_s010c_aa30_s010c_aa30& b, hkUint32 c)
{
    struct F { virtual hkBool_s010c_aa30 f(const hkShapeRayCastInput&, const hkShapeCollection_s010c_aa30_s010c_aa30&, hkUint32) { return hkBool_s010c_aa30(); } };
    hkBool_s010c_aa30 out;
    int n = *(int*)((char*)this + 0xc);
    for (int i = n - 1; i >= 0; --i) {
        char* filter = ((char**)(*(void**)((char*)this + 8)))[i];
        hkBool_s010c_aa30 r;
        r = ((F*)((char*)filter + 0x10))->f(a, b, c);
        if (r.m_bool == 0) { out.m_bool = 0; return out; }
    }
    out.m_bool = 1; return out;
}

// @ 0x010cb8c0
hkBool_s010c_aa30 hkCollisionFilterList::isCollisionEnabled4(const hkWorldRayCastInput& a, const hkCollidable& b)
{
    struct F0 { virtual void d0() {} virtual hkBool_s010c_aa30 f(const hkWorldRayCastInput&, const hkCollidable&) { return hkBool_s010c_aa30(); } };
    hkBool_s010c_aa30 out;
    int n = *(int*)((char*)this + 8);
    for (int i = n - 1; i >= 0; --i) {
        char* filter = ((char**)(*(void**)((char*)this + 4)))[i];
        hkBool_s010c_aa30 r;
        r = ((F0*)((char*)filter + 0x14))->f(a, b);
        if (r.m_bool == 0) { out.m_bool = 0; return out; }
    }
    out.m_bool = 1; return out;
}

// Globals this file owns
extern "C" const char hkMonitorTimerTtrcBox[] = "TtrcBox";   // 0x014a27c4
extern "C" char g_14a27e0[] = "TtrcConvexVert";   // 0x014a27e0
extern "C" float g_15ba31c = 1e-07f;   // 0x015ba31c

// ---- hkConvexTransformShape (vtable 0x014a4134) ----
extern "C" char g_14a4134[];
extern "C" char g_13ef094[];

// hkStatisticsCollector vtable slots used by calcStatistics.
class hkStatisticsCollector_s010ca580 {
public:
    virtual void s0();
    virtual void beginObject(const char* name, int mode, const void* obj);        // +0x04
    virtual void s2();
    virtual void addReferencedObject(const char* name, int mode, const void* o);  // +0x0c
    virtual void s4();
    virtual void s5();
    virtual void endObject();                                                     // +0x18
};
class hkRefObj_s010ca580 {                          // hkReferencedObject
public:
    virtual void* dtor(unsigned int flags);         // +0x00
    unsigned short m_memSizeAndFlags;               // +0x04
    unsigned short m_referenceCount;                // +0x06
};
struct hkVector4Mem_s010ca580 { float x, y, z, w; };              // unaligned storage
struct __declspec(align(16)) hkVector4_s010ca580 : public hkVector4Mem_s010ca580 {};
struct hkCdVertex_s010ca580 { float x, y, z, w; };                // w carries the vertex id
struct hkShapeRayCastInput_s010ca580 { hkVector4Mem_s010ca580 m_from; hkVector4Mem_s010ca580 m_to; };
struct hkShapeRayCastOutput_s010ca580 {
    hkVector4Mem_s010ca580 m_normal;                // +0x00
    uint32_t m_shapeKey;                            // +0x10
    float m_hitFraction;                            // +0x14
};
// The aligned 0x30-byte ray-cast input that castRay copies and hands to the child.
struct hkShapeRayCastInputAligned_s010ca580 {
    hkVector4_s010ca580 m_from;                     // +0x00
    hkVector4_s010ca580 m_to;                       // +0x10
    hkVector4_s010ca580 m_extra;                    // +0x20
};
// hkShape vtable slots reached through the child shape.
struct hkShapeChildVtbl_s010ca580 {
    virtual void  d0();                                                          // +0x00
    virtual void  d1();                                                          // +0x04
    virtual void  d2();                                                          // +0x08
    virtual void  getAabb(const hkTransform_s010c_aa30& t, float tol, hkAabb_s010c_aa30& out);   // +0x0c
    virtual float getMaximumProjection(const hkVector4_s010ca580& dir) const;    // +0x10
    virtual hkBool_s010c_aa30 castRay(const hkShapeRayCastInputAligned_s010ca580& in, hkShapeRayCastOutput_s010ca580& out) const;  // +0x14
    virtual void  d3();                                                          // +0x18
    virtual void  d4();                                                          // +0x1c
    virtual void  d5();                                                          // +0x20
    virtual void  getSupportingVertex(const hkVector4_s010ca580& dir, hkCdVertex_s010ca580& out) const;  // +0x24
};
struct hkMemoryVtbl_s010ca580 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void deallocate(void* p, unsigned int size, unsigned int align);     // +0x14
};

// Transform helpers. Retail evaluates the x87 sums in z, y, x order with the products grouped
// left-associatively, so the parentheses below reproduce its arithmetic order.
static __forceinline hkVector4_s010ca580& convexRotateInverse_s010ca580(hkVector4_s010ca580& out, const float* m, const hkVector4_s010ca580& v)
{
    float vx = v.x, vy = v.y, vz = v.z;
    out.x = (vz * m[2] + vy * m[1]) + vx * m[0];
    out.y = (vz * m[6] + vy * m[5]) + vx * m[4];
    out.z = (vz * m[10] + vy * m[9]) + vx * m[8];
    out.w = 0.0f;
    return out;
}

static __forceinline void convexInversePosition_s010ca580(hkVector4_s010ca580& out, const float* m, const hkVector4Mem_s010ca580& v)
{
    float dx = v.x - m[12];
    float dy = v.y - m[13];
    float dz = v.z - m[14];
    const hkVector4Mem_s010ca580* columns = (const hkVector4Mem_s010ca580*)m;
    const hkVector4Mem_s010ca580& c0 = columns[0];
    const hkVector4Mem_s010ca580& c1 = columns[1];
    const hkVector4Mem_s010ca580& c2 = columns[2];
    out.x = dx * c0.x + dy * c0.y + dz * c0.z;
    out.y = dx * c1.x + dy * c1.y + dz * c1.z;
    out.z = dx * c2.x + dy * c2.y + dz * c2.z;
    out.w = 0.0f;
}

// @ 0x010ca580
void hkConvexTransformShape::calcStatistics(hkStatisticsCollector_s010ca580* c) const
{
    c->beginObject("CvxTransform", 1, this);
    c->addReferencedObject("Child", 1, m_childShape);
    c->endObject();
}

// @ 0x010ca5c0
void* hkConvexTransformShape::scalarDeletingDtor(unsigned int flags)
{
    hkRefObj_s010ca580* child = (hkRefObj_s010ca580*)m_childShape;
    *(void**)this = (void*)g_14a4134;
    if (child->m_memSizeAndFlags != 0) {
        if (--child->m_referenceCount == 0)
            child->dtor(1);
    }
    *(void**)this = (void*)g_13ef094;
    if ((flags & 1) != 0) {
        hkMemoryVtbl_s010ca580* mem = *(hkMemoryVtbl_s010ca580**)&hkMemory::s_instance;
        mem->deallocate(this, m_memSizeAndFlags, 0x24);
    }
    return this;
}

// @ 0x010ca630
void hkConvexTransformShape::getAabb(const hkTransform_s010c_aa30& t, float tol, hkAabb_s010c_aa30& out) const
{
    __declspec(align(16)) hkTransform_s010c_aa30 local;
    ((hkTransform_s00b6_5b10*)&local)->setMul(*(const hkTransform_s00b6_5b10*)&t, *(const hkTransform_s00b6_5b10*)&m_transform);
    ((hkShapeChildVtbl_s010ca580*)m_childShape)->getAabb(local, tol, out);
}

// @ 0x010ca760
hkBool_s010c_aa30 hkConvexTransformShape::castRay(const hkShapeRayCastInput_s010ca580& in, hkShapeRayCastOutput_s010ca580& out) const
{
    HK_TIMER_COMMAND_s010cbaa0("TtrcConvTransl");

    hkShapeRayCastInputAligned_s010ca580 local = *(const hkShapeRayCastInputAligned_s010ca580*)&in;
    const float* m = m_transform.m_col;

    convexInversePosition_s010ca580(local.m_from, m, in.m_from);
    convexInversePosition_s010ca580(local.m_to, m, in.m_to);

    // Retail gives the returned byte a dword stack slot of its own.
    __declspec(align(4)) hkBool_s010c_aa30 hit = ((hkShapeChildVtbl_s010ca580*)m_childShape)->castRay(local, out);
    if (hit.m_bool != 0) {
        hkVector4Mem_s010ca580 v = out.m_normal;
        ((hkVector4_s00b6_5b10*)&out.m_normal)->setRotatedDir(*(const hkRotation_s010a6b50*)&m_transform, *(const hkVector4_s00b6_5b10*)&v);
    }

    HK_TIMER_COMMAND_s010cbaa0(hkMonitorTimerEndTag);
    return hit;
}

// @ 0x010ca940
void hkConvexTransformShape::getSupportingVertex(const hkVector4_s010ca580& dir, hkCdVertex_s010ca580& out) const
{
    const float* m = m_transform.m_col;

    hkCdVertex_s010ca580 v;
    hkVector4_s010ca580 local;
    ((hkShapeChildVtbl_s010ca580*)m_childShape)->getSupportingVertex(convexRotateInverse_s010ca580(local, m, dir), v);

    // The child's vertex id travels in w as an integer. The volatile accesses keep the original order: the id is
    // read before the transform, and w is zeroed with the position before the id goes in.
    const int id = *(const volatile int*)&v.w;
    hkVector4_s010ca580& o = *(hkVector4_s010ca580*)&out;
    float t;
    t = v.z * m[8];
    t += v.y * m[4];
    t += v.x * m[0];
    o.x = t + m[12];
    t = v.z * m[9];
    t += v.y * m[5];
    t += v.x * m[1];
    o.y = t + m[13];
    t = v.z * m[10];
    t += v.y * m[6];
    t += v.x * m[2];
    *(volatile float*)&o.z = t + m[14];
    *(volatile float*)&o.w = 0.0f;
    *(volatile int*)&out.w = id;
}
