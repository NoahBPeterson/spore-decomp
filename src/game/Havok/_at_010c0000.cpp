// src/game/Havok/_at_010c0000.cpp -- migrated from slice(s) s010cea90, s010cda80, s010cca60, s010caa30, s010c90a0, s010c44d0, s010c3860, s010c2890, s010c19a0 by tools/migrate/rewrite.py
// Object file: Havok/_at_010c0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a3c54[];
extern "C" char g_14a43a4[];

#include "game/types.h"
#include "hkThreadMemory.h"
#include <intrin.h>
#include <string.h>
#include <math.h>
#include <new>
#include <xmmintrin.h>
// Havok's hkBool: a one-byte class passed by value; the caller builds it in the argument
// slot through esp (`mov eax,esp; mov byte ptr [eax],v`) instead of pushing a constant.
class hkBool_s010c_cbc0 { public: char m_bool; hkBool_s010c_cbc0(bool b) { m_bool = (char)b; } };
struct hkCollisionDispatcherOps_s010c_cbc0 {  // defined in Havok/SmallFunctions.cpp
    void setFlag(hkBool_s010c_cbc0);  // 0x010ccbc0 hkCollisionDispatcher::setEnableChecks
};

// ---- items of slice s010c19a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct hkCollisionDispatcherOps
{
    static void registerAlternateShapeTypes(hkCollisionDispatcherOps* d);         // 0x010e7d70
    static void reg010e7ce0(hkCollisionDispatcherOps* d);                         // 0x010e7ce0
    static void reg010e6a70(hkCollisionDispatcherOps* d);                         // 0x010e6a70
    static void reg010e5540(hkCollisionDispatcherOps* d);                         // 0x010e5540
    static void reg010e1c70(hkCollisionDispatcherOps* d);                         // 0x010e1c70
    static void reg010ceee0(hkCollisionDispatcherOps* d);                         // 0x010ceee0
    static void reg010e1720(hkCollisionDispatcherOps* d);                         // 0x010e1720
    static void reg010e1510(hkCollisionDispatcherOps* d);                         // 0x010e1510
    static void reg010e0500(hkCollisionDispatcherOps* d);                         // 0x010e0500
    static void reg010df500(hkCollisionDispatcherOps* d);                         // 0x010df500
    static void reg010df2c0(hkCollisionDispatcherOps* d);                         // 0x010df2c0
    static void reg010de080(hkCollisionDispatcherOps* d);                         // 0x010de080
    static void reg010cef70(hkCollisionDispatcherOps* d);                         // 0x010cef70
    static void reg010dcfc0(hkCollisionDispatcherOps* d);                         // 0x010dcfc0
    static void reg010d9f10(hkCollisionDispatcherOps* d);                         // 0x010d9f10
    static void reg010ff6d0(hkCollisionDispatcherOps* d);                         // 0x010ff6d0
    static void reg010d9e50(hkCollisionDispatcherOps* d);                         // 0x010d9e50
    static void reg010fdec0(hkCollisionDispatcherOps* d);                         // 0x010fdec0
    static void reg010d92a0(hkCollisionDispatcherOps* d);                         // 0x010d92a0
    static void reg010d8940(hkCollisionDispatcherOps* d);                         // 0x010d8940
    static void reg010d75f0(hkCollisionDispatcherOps* d);                         // 0x010d75f0
    static void reg010d64a0(hkCollisionDispatcherOps* d);                         // 0x010d64a0
    static void reg010d5320(hkCollisionDispatcherOps* d);                         // 0x010d5320
    static void reg010d41f0(hkCollisionDispatcherOps* d);                         // 0x010d41f0
    static void reg010fda70(hkCollisionDispatcherOps* d);                         // 0x010fda70
    static void reg010d2730(hkCollisionDispatcherOps* d);                         // 0x010d2730
    static void reg010cff70(hkCollisionDispatcherOps* d);                         // 0x010cff70
    static void reg010cf000(hkCollisionDispatcherOps* d);                         // 0x010cf000
};
// defined in _at_01100000.cpp; declared here exactly as that definition spells it
class hkCollisionDispatcher_s0110_0cf0;
int __cdecl FUN_01100cf0(hkCollisionDispatcher_s0110_0cf0* dispatcher, int typeA, int typeB);   // 0x01100cf0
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
	};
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
extern void* hkMemory_s_instance;                             // 0x016e4178
struct hkMonitorCommand_s010c_3860 { const char* m_command; uint32_t m_time0; uint32_t m_pad; };
static __forceinline void hkTimerCommand_s010c_3860(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
    {
        hkMonitorCommand_s010c_3860* c = (hkMonitorCommand_s010c_3860*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        c->m_command = name;
        volatile uint32_t t = (uint32_t)__rdtsc();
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
class __declspec(align(16)) hkVector4_s010c_3860 { public: float x, y, z, w; };
class __declspec(align(16)) hkSphere { public: float x, y, z, w; };
struct hkShapeRayCastInput_s010c_3860
{
    hkVector4_s010c_3860 m_from;                   // +0
    hkVector4_s010c_3860 m_to;                     // +0x10
    uint32_t m_filterInfo;              // +0x20
    void* m_rayShapeCollectionFilter;   // +0x24
};
struct hkShapeRayCastOutput_s010c_3860
{
    float m_normal[4];                  // +0
    uint32_t m_shapeKey;                // +0x10
    float m_hitFraction;                // +0x14
};
class hkAabb_s010c_3860
{ public:
    hkVector4_s010c_3860 m_min;
    hkVector4_s010c_3860 m_max;
};
class hkTransform_s010c_3860;
extern "C" void hkVector4__setTransformedPos(hkVector4_s010c_3860* self, const hkTransform_s010c_3860* t, const hkVector4_s010c_3860* v);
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
extern unsigned long g_hkMonitorStreamCurTls;   // 0x016e42a4
extern "C" const char    g_hkTimerEndTag1[];              // 0x0149cc34 (timer end marker)
static const char hkTtrcTriangle[] = "TriangleShp";          // 0x014a3c30 ("TtrcTriangle")
extern "C" void hkArrayUtil_grow(void* array, int elemSize);                  // 0x0107f530
extern "C" void hkArrayUtil_reserveExactly(void* array, int n, int elemSize); // 0x0107f4a0
#pragma pack(push, 4)
struct hkMonitorRecord { const char* m_name; uint32_t m_time; uint32_t m_pad; };
static void hkTimerBegin(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    void* cur = TlsGetValue(g_hkMonitorStreamCurTls);
    if (cur < end) {
        hkMonitorRecord* r = (hkMonitorRecord*)cur;
        r->m_name = name;
        r->m_time = (uint32_t)__rdtsc();
        TlsSetValue(g_hkMonitorStreamCurTls, r + 1);
    }
}
static void hkTimerEndStamp()
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    void* cur = TlsGetValue(g_hkMonitorStreamCurTls);
    if (cur < end) {
        hkMonitorRecord* r = (hkMonitorRecord*)cur;
        r->m_name = g_hkTimerEndTag1;
        r->m_time = (uint32_t)__rdtsc();
        TlsSetValue(g_hkMonitorStreamCurTls, r + 1);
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
    float     m_normal[4];     // +0x00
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
    virtual const hkShape_s010c_44d0* getChildShape(uint32_t k, char (&buf)[512]) const;            // +0x28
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
struct hkConvexPieceShape { hkConvexPieceShape(float radius); };                  // ctor 0x010eb440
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
class hkVector4_s010c_aa30 { public: float x, y, z, w; };
struct hkConvexShapeVtbl;
class hkConvexShape : public hkShape_s010c_aa30 { public:
    hkConvexShapeVtbl* vtbl() const { return (hkConvexShapeVtbl*)(*(void**)this); }
};
class hkTransform_s010c_aa30 { public:                                             // size 0x40
    float m_col[16];              // +0x00  (4 columns of hkVector4)
};
struct hkConvexTransformShape : public hkConvexShape {           // size 0x60
    hkUint32       m_pad0c;       // +0xc
    hkConvexShape* m_childShape;  // +0x10
    float          m_pad14[3];    // +0x14
    hkTransform_s010c_aa30    m_transform;   // +0x20
    float          m_pad60;       // +0x60

    void convertVertexIdsToVertices(const void* ids, int num, hkVector4_s010c_aa30* out);  // 0x010caa30
    void getFirstVertex(hkVector4_s010c_aa30& out);                                        // 0x010cadb0
    int  getCollisionSpheres(void* out);                                        // 0x010cae40
};
template<class T> class hkArray { public:
    T*  m_data;                   // +0x0
    int m_size;                   // +0x4
    int m_capacityAndFlags;       // +0x8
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
    unsigned char pad_000[0x10];
    hkUint32      v10, v14, v18, v1c;        // +0x10..+0x1c
    hkUint32      v20, v24, v28, v2c;        // +0x20..+0x2c
    hkArrayInt    m_sectors;                 // +0x30 (hkArray<int> sector list)

    void invalidateTim(hkCollisionInput_s010c_da80& in);                        // 010cda80
    void warpTime(float dt, float t, hkCollisionInput_s010c_da80& in);          // 010cdaa0
    void updateShapeCollectionFilter(void* a, void* b, void* c);     // 010cdac0
    void* scalarDeletingDtor(unsigned int flags);                    // 010cdca0
    void calcStatistics(hkStatisticsCollector_s010c_da80* c) const;             // 010cdcd0
};
void hkTrackerCalcStatistics(void* machine, hkStatisticsCollector_s010c_da80* c);     // 0x010fce10
struct hkLessUint { };
// ---- items of slice s010cda80 end

// ---- items of slice s010cea90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* FUN_0107f4a0(void* arr, int n, int elem);                // hkArrayUtil::_reserveExactly
extern "C" void  FUN_010e49c0(int a, int b, void* cp, void* c1, void* c2);
extern "C" void  FUN_010e4d50(int a, int b, int c, void* collector);
extern "C" void FUN_01103bc0(void* p);                                    // hkAgent1nMachine::Create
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
struct ContactMgr {
    virtual void v0();
    virtual void v1();
    virtual unsigned short makeContact(int* a, int* b, int* in, void* pt); // vtbl +8
    virtual void v2();
    virtual void release(int id);                                       // vtbl +0x10
};
struct RayShape {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual char castRay(char* hit, float* p0, float* nrm);             // vtbl +0x14
};
struct PointCollector {
    virtual void v0();
    virtual char addPoint(void* pt);                                    // vtbl +4
};
struct HkTransform {
    float m[16];
    void setMulInverseMul(const HkTransform& a, const HkTransform& b);   // 0x010810f0
};
struct CdPoint {
    float pos[4];     // +0x00
    float nrm[3];     // +0x10
    float dist;       // +0x1c
    int   pad[4];     // +0x20 .. +0x2f
};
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
struct V4 {
    float v[4];
    void setTransformedPos(const HkTransform& tr, const V4& pos);   // 0x01081360
    void setRotatedDir(const HkTransform& tr, const V4& dir);       // 0x010814a0
};
struct ContactPoint {
    V4 p;   // +0x00
    V4 n;   // +0x10
};
extern const char g_hkTagMultiRayCvx[] = "TtmultiRay-cvx";   // 0x014a4478 "TtmultiRay-cvx"
static __forceinline void monMark(const char* tag)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    void* cur = TlsGetValue(g_hkMonitorStreamCurrentTls);
    if (cur < end) {
        int* p = (int*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        p[0] = (int)tag;
        p[1] = (int)__rdtsc();
        TlsSetValue(g_hkMonitorStreamCurrentTls, p + 3);
    }
}
static __forceinline void mrClosestPoints(int* bodyA, int* bodyB, int* input, int* collector)
{
    int* shapeA = (int*)*bodyA;
    RayShape* shapeB = (RayShape*)*bodyB;
    HkTransform t;
    int n;
    float* ray;
    int i;

    monMark(g_hkTagMultiRayCvx);   // "TtmultiRay-cvx"
    t.setMulInverseMul(*(const HkTransform*)bodyB[2], *(const HkTransform*)bodyA[2]);

    n = shapeA[4];
    ray = (float*)shapeA[3];
    for (i = 0; i < n; i++) {
        __declspec(align(16)) float p0[4], p1[4], nrm[4];
        char hit;

        p0[0] = t.m[0] * ray[0] + (t.m[4] * ray[1] + t.m[8] * ray[2]) + t.m[12];
        p0[1] = t.m[1] * ray[0] + (t.m[5] * ray[1] + t.m[9] * ray[2]) + t.m[13];
        p0[2] = t.m[2] * ray[0] + (t.m[6] * ray[1] + t.m[10] * ray[2]) + t.m[14];
        p0[3] = 0.0f;

        p1[0] = t.m[0] * ray[4] + (t.m[4] * ray[5] + t.m[8] * ray[6]) + t.m[12];
        p1[1] = t.m[1] * ray[4] + (t.m[5] * ray[5] + t.m[9] * ray[6]) + t.m[13];
        p1[2] = t.m[2] * ray[4] + (t.m[6] * ray[5] + t.m[10] * ray[6]) + t.m[14];
        p1[3] = 0.0f;

        shapeB->castRay(&hit, p0, nrm);
        if (hit) {
            float* T = (float*)bodyB[2];
            CdPoint pt;
            float f;
            int j;

            f = 1.0f - 1.0f;
            pt.pos[0] = (p1[0] * 1.0f + p0[0] * f) * T[0]
                      + ((p1[1] * 1.0f + p0[1] * f) * T[4]
                      +  (p1[2] * 1.0f + p0[2] * f) * T[8]) + T[12];
            pt.pos[1] = (p1[0] * 1.0f + p0[0] * f) * T[1]
                      + ((p1[1] * 1.0f + p0[1] * f) * T[5]
                      +  (p1[2] * 1.0f + p0[2] * f) * T[9]) + T[13];
            pt.pos[2] = (p1[0] * 1.0f + p0[0] * f) * T[2]
                      + ((p1[1] * 1.0f + p0[1] * f) * T[6]
                      +  (p1[2] * 1.0f + p0[2] * f) * T[10]) + T[14];
            pt.pos[3] = 0.0f;
            pt.nrm[0] = nrm[0] * T[0] + (nrm[1] * T[4] + nrm[2] * T[8]);
            pt.nrm[1] = nrm[0] * T[1] + (nrm[1] * T[5] + nrm[2] * T[9]);
            pt.nrm[2] = nrm[0] * T[2] + (nrm[1] * T[6] + nrm[2] * T[10]);
            pt.dist = (1.0f - 1.0f) * ray[3] + *(float*)((char*)shapeA + 0x18);
            for (j = 0; j < 4; j++)
                pt.pad[j] = 0;
            ((PointCollector*)collector)->addPoint(&pt);
        }
        ray += 8;
    }
    monMark(hkMonitorTimerEndTag);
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
    static hkMemory_s010c0060* s_instance;       // 0x016e4178
};
class hkReferencedObject_s010c0060
{
public:
    virtual ~hkReferencedObject_s010c0060() {}
    virtual void calcStatistics(hkStatisticsCollector_s010c0060*) const {}
    static void* operator new(size_t n)
    {
        void* p = hkMemory_s010c0060::s_instance->allocateChunk((int)n, 0);
        ((hkReferencedObject_s010c0060*)p)->m_memSizeAndFlags = (unsigned short)n;
        return p;
    }
    static void operator delete(void* p)
    {
        hkMemory_s010c0060::s_instance->deallocateChunk(p, ((hkReferencedObject_s010c0060*)p)->m_memSizeAndFlags, 0);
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
        hkMemory_s010c0060::s_instance->deallocateChunk(p, ((hkReferencedObject_s010c0060*)p)->m_memSizeAndFlags, 0x24);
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
    hkShapeRayCastInput_s010c0060 local = input;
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
    unsigned short m_memSizeAndFlags;   // +4
    unsigned short m_referenceCount;    // +6
};
class hkShape_s010c05d0 : public hkReferencedObject_s010c05d0 {
public:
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
    // w = min(x, y, z), with the compare/NaN behaviour of the fcomp sequence
    float m = (m_halfExtents.x < m_halfExtents.y) ? m_halfExtents.x : m_halfExtents.y;
    m_halfExtents.w = m;
    if (m > m_halfExtents.z)
        m = m_halfExtents.z;
    m_halfExtents.w = m;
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
struct hkArrayUtil_s010c0f80 { static void _reserveExactly(void* array, int numElem, int sizeElem); }; // 0x0107f4a0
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
            hkArrayUtil_s010c0f80::_reserveExactly(this, newSize, (int)sizeof(T));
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

// @ 0x010c0af0
hkBool_s010c0f80 hkBoxShape_s010c0f80::castRay(const hkShapeRayCastInput_s010c0f80& in, hkShapeRayCastOutput_s010c0f80& out) const
{
    hkTimerCommand_s010c_3860(hkMonitorTimerTtrcBox);
    const float radius = m_radius;
    const float plusX = radius + m_halfExtents.x;
    const float plusY = radius + m_halfExtents.y;
    const float plusZ = radius + m_halfExtents.z;
    const float plusW = radius + m_halfExtents.w;
    const float minusX = -plusX;
    const float minusY = -plusY;
    const float minusZ = -plusZ;
    const float minusW = -plusW;
    unsigned int fromPlus = ((plusX <= in.m_from.x) ? 8u : 0u) | ((plusY <= in.m_from.y) ? 4u : 0u) |
        ((plusZ <= in.m_from.z) ? 2u : 0u) | ((plusW <= in.m_from.w) ? 1u : 0u);
    unsigned int fromMinus = ((in.m_from.x <= minusX) ? 8u : 0u) | ((in.m_from.y <= minusY) ? 4u : 0u) |
        ((in.m_from.z <= minusZ) ? 2u : 0u) | ((in.m_from.w <= minusW) ? 1u : 0u);
    unsigned int toPlus = ((plusX <= in.m_to.x) ? 8u : 0u) | ((plusY <= in.m_to.y) ? 4u : 0u) |
        ((plusZ <= in.m_to.z) ? 2u : 0u) | ((plusW <= in.m_to.w) ? 1u : 0u);
    unsigned int toMinus = ((in.m_to.x <= minusX) ? 8u : 0u) | ((in.m_to.y <= minusY) ? 4u : 0u) |
        ((in.m_to.z <= minusZ) ? 2u : 0u) | ((in.m_to.w <= minusW) ? 1u : 0u);
    fromPlus &= 0xe; fromMinus &= 0xe; toPlus &= 0xe; toMinus &= 0xe;
    if ((fromPlus & toPlus) != 0 || (fromMinus & toMinus) != 0 || (fromPlus | fromMinus) == 0) {
        hkTimerCommand_s010c_3860(hkMonitorTimerEndTag);
        return hkBool_s010c0f80(false);
    }
    const float from[4] = { in.m_from.x, in.m_from.y, in.m_from.z, in.m_from.w };
    const float to[4] = { in.m_to.x, in.m_to.y, in.m_to.z, in.m_to.w };
    const float minus[4] = { minusX, minusY, minusZ, minusW };
    static const unsigned int axisBit[3] = { 8, 4, 2 };
    float best1 = 0.0f;
    float best2 = out.m_hitFraction;
    hkVector4_s010c0f80 normal;
    normal.setZero();
    unsigned int mask = (toPlus | fromPlus) & 0xe;
    unsigned int fromBits = fromPlus;
    float C = 1.0f;
    int pass = 1;
    do {
        int axis = 2;
        do {
            const unsigned int bit = axisBit[axis];
            if ((mask & bit) != 0) {
                const float q = minus[axis];
                const float num = C * from[axis] + q;
                const float t = num / (num - (C * to[axis] + q));
                if ((fromBits & bit) != 0) {
                    if (t >= best1) {
                        best1 = t;
                        normal.setZero();
                        normal[axis] = C;
                    }
                } else if (t <= best2) {
                    best2 = t;
                }
                if (best2 < best1) {
                    hkTimerCommand_s010c_3860(hkMonitorTimerEndTag);
                    return hkBool_s010c0f80(false);
                }
            }
            axis--;
        } while (axis >= 0);
        C = -1.0f;
        mask = (toMinus | fromMinus) & 0xe;
        fromBits = fromMinus;
        pass--;
    } while (pass >= 0);
    out.m_normal = normal;
    out.m_shapeKey = -1;
    out.m_hitFraction = best1;
    hkTimerCommand_s010c_3860(hkMonitorTimerEndTag);
    return hkBool_s010c0f80(true);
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

// @ 0x010c1250
void hkConvexVerticesShape_s010c0f80::getSupportingVertex(const hkVector4_s010c0f80& dir, hkCdVertex_s010c0f80& out) const
{
    const FourVectors_s010c0f80* verts = m_rotatedVertices.m_data;
    const int numVertices = m_rotatedVertices.m_size * 4;
    unsigned int bestIndex = 0;
    if (numVertices > 0) {
        const float dx = dir.x;
        const float dy = dir.y;
        const float dz = dir.z;
        float max0 = -HK_REAL_MAX_s010c0f80;
        float max1 = -HK_REAL_MAX_s010c0f80;
        float max2 = -HK_REAL_MAX_s010c0f80;
        float max3 = -HK_REAL_MAX_s010c0f80;
        unsigned int idx = 3;
        const FourVectors_s010c0f80* v = verts;
        do {
            const float d0 = dz * v->m_z.x + (dy * v->m_y.x + dx * v->m_x.x);
            const float d1 = dz * v->m_z.y + (dy * v->m_y.y + dx * v->m_x.y);
            const float d2 = dz * v->m_z.z + (dy * v->m_y.z + dx * v->m_x.z);
            const float d3 = dz * v->m_z.w + (dy * v->m_y.w + dx * v->m_x.w);
            const unsigned int mask = ((max3 < d3) ? 1u : 0u) | ((max2 < d2) ? 2u : 0u) |
                ((max1 < d1) ? 4u : 0u) | ((max0 < d0) ? 8u : 0u);
            if (mask != 0) {
                float best;
                unsigned int bestIdx;
                switch (mask) {
                case 1: best = d3; bestIdx = idx; break;
                case 2: best = d2; bestIdx = idx - 1; break;
                case 4: best = d1; bestIdx = idx - 2; break;
                case 8: best = d0; bestIdx = idx - 3; break;
                case 7:
                    if (d2 < d1) { if (d3 < d1) { best = d1; bestIdx = idx - 2; } else { best = d3; bestIdx = idx; } }
                    else { if (d2 <= d3) { best = d3; bestIdx = idx; } else { best = d2; bestIdx = idx - 1; } }
                    break;
                case 0xb:
                    if (d2 < d0) { if (d0 <= d3) { best = d3; bestIdx = idx; } else { best = d0; bestIdx = idx - 3; } }
                    else { if (d2 <= d3) { best = d3; bestIdx = idx; } else { best = d2; bestIdx = idx - 1; } }
                    break;
                default:
                    if (d0 <= d1) {
                        if (d2 < d1) { if (d3 < d1) { best = d1; bestIdx = idx - 2; } else { best = d3; bestIdx = idx; } }
                        else { if (d2 <= d3) { best = d3; bestIdx = idx; } else { best = d2; bestIdx = idx - 1; } }
                    } else {
                        if (d2 < d0) { if (d0 <= d3) { best = d3; bestIdx = idx; } else { best = d0; bestIdx = idx - 3; } }
                        else { if (d2 <= d3) { best = d3; bestIdx = idx; } else { best = d2; bestIdx = idx - 1; } }
                    }
                    break;
                }
                bestIndex = bestIdx;
                max0 = best; max1 = best; max2 = best; max3 = best;
            }
            v++;
            idx += 4;
        } while ((int)(idx + 1) < numVertices);
    }
    const FourVectors_s010c0f80* elem = verts + (bestIndex >> 2);
    const int lane = bestIndex & 3;
    out.x = elem->m_x[lane];
    out.y = elem->m_y[lane];
    out.z = elem->m_z[lane];
    hkSetRaw_s010c0f80(out.w, bestIndex | 0x3f000000);
}

// @ 0x010c1520
void hkConvexVerticesShape_s010c0f80::convertVertexIdsToVertices(const unsigned short* ids, int numIds, hkCdVertex_s010c0f80* out) const
{
    const FourVectors_s010c0f80* verts = m_rotatedVertices.m_data;
    int remainder = numIds - 1;
    if (numIds >= 4) {
        int groups = (unsigned int)numIds >> 2;
        remainder = (numIds - 1) + groups * -4;
        do {
            for (int lane = 0; lane < 4; lane++) {
                const int id = ids[lane];
                const float* f = (const float*)(verts + (id >> 2));
                out->x = f[id & 3];
                out->y = f[(id & 3) + 4];
                out->z = f[(id & 3) + 8];
                hkSetRaw_s010c0f80(out->w, id | 0x3f000000);
                out++;
            }
            ids += 4;
            groups--;
        } while (groups != 0);
    }
    for (int i = 0; i <= remainder; i++) {
        const int id = ids[i];
        const float* f = (const float*)(verts + (id >> 2));
        out->x = f[id & 3];
        out->y = f[(id & 3) + 4];
        out->z = f[(id & 3) + 8];
        hkSetRaw_s010c0f80(out->w, id | 0x3f000000);
        out++;
    }
}

// @ 0x010c16b0
void hkAabbUtil_s010c0f80::calcAabb(const hkTransform_s010c0f80& transform, const hkVector4_s010c0f80& halfExtents,
    const hkVector4_s010c0f80& center, float extraRadius, hkAabb_s010c0f80& out)
{
    const float* m = (const float*)&transform;
    const float hx = halfExtents.x, hy = halfExtents.y, hz = halfExtents.z;
    const float cx = center.x, cy = center.y, cz = center.z;
    float e[4];
    e[0] = (fabs(hy * m[4]) + fabs(hx * m[0])) + (fabs(hz * m[8]) + extraRadius);
    e[1] = (fabs(hy * m[5]) + fabs(hx * m[1])) + (fabs(hz * m[9]) + extraRadius);
    e[2] = (fabs(hy * m[6]) + fabs(hx * m[2])) + (fabs(hz * m[10]) + extraRadius);
    e[3] = (fabs(hy * m[7]) + fabs(hx * m[3])) + (fabs(hz * m[11]) + extraRadius);
    float cw[3];
    cw[0] = ((m[8] * cz + m[4] * cy) + m[0] * cx) + m[12];
    cw[1] = ((m[9] * cz + m[5] * cy) + m[1] * cx) + m[13];
    cw[2] = ((m[10] * cz + m[6] * cy) + m[2] * cx) + m[14];
    out.m_min.x = cw[0] - e[0]; out.m_min.y = cw[1] - e[1]; out.m_min.z = cw[2] - e[2]; out.m_min.w = -e[3];
    out.m_max.x = cw[0] + e[0]; out.m_max.y = cw[1] + e[1]; out.m_max.z = cw[2] + e[2]; out.m_max.w = e[3];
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
extern "C" char g_13ef094[];   // hkReferencedObject vtable
extern "C" char g_14a27e0[];   // "TtrcConvexVert"

class hkThreadMemory_s010c19a0 { public:
    void* allocateChunk(int nbytes, int alignment);                    // 0x0107daa0
    void  deallocateChunk(void* p, int nbytes, int alignment) throw(); // 0x0107db10
};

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
    static void calcAabb(const hkTransform_s010c19a0& t, const hkVector4_s010c19a0& halfExtents,
                         const hkVector4_s010c19a0& center, float tol, hkAabb_s010c19a0& out);   // 0x010c16b0
    static void calcAabb(const float* verts, int numVerts, int stride, hkAabb_s010c19a0& out);    // 0x010cd8e0
};

struct hkArrayUtil_s010c19a0
{
    static void _reserveMore(void* arrayBase, int elemSize);                          // 0x0107f530
    static void _reserveExactly(void* arrayBase, int numElem, int elemSize);         // 0x0107f4a0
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
            hkArrayUtil_s010c19a0::_reserveExactly(this, c, (int)sizeof(T));
        }
        m_size = n;
    }
    T& expandOne()
    {
        if (m_size == getCapacity())
            hkArrayUtil_s010c19a0::_reserveMore(this, (int)sizeof(T));
        return m_data[m_size++];
    }
    void pushBack(const T& t)
    {
        if (m_size == getCapacity())
            hkArrayUtil_s010c19a0::_reserveMore(this, (int)sizeof(T));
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
class __declspec(novtable) hkShape_s010c19a0 : public hkReferencedObject_s010c19a0 { public:
    int m_userData;              // +8
    virtual int getType() const;
    virtual void getAabb(const hkTransform_s010c19a0& t, float tol, hkAabb_s010c19a0& out) const;
    virtual float getMaximumProjection(const hkVector4_s010c19a0& dir) const;
    virtual void castRay(const void* input, void* output) const;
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
    void castRay(unsigned char* hitOut, const void* input, void* output) const;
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
        hkArrayUtil_s010c19a0::_reserveExactly(&vectors, size < 2 * capacity ? 2 * capacity : size, sizeof(FourVectors_s010c19a0));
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

// shape ray cast output: point/normal (0x00), material (0x10), fraction (0x14)
struct hkShapeRayCastOut_s010c19a0 { hkVector4_s010c19a0 m_vec; hkUint32 m_material; float m_fraction; };

// hkMonitorStream timer split (12-byte entry: name, time; the third dword is left untouched)
struct hkTimerEntry_s010c19a0 { const char* m_name; hkUint32 m_time; hkUint32 m_pad; };
static inline void hkTimerSplit_s010c19a0(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    void* cur = TlsGetValue(g_hkMonitorStreamCurrentTls);
    if ((unsigned)cur < (unsigned)end)
    {
        hkTimerEntry_s010c19a0* p = (hkTimerEntry_s010c19a0*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        p->m_name = name;
        p->m_time = (hkUint32)__rdtsc();
        TlsSetValue(g_hkMonitorStreamCurrentTls, p + 1);
    }
}

// @ 0x010c1c90  hkConvexVerticesShape::castRay
void hkConvexVerticesShape_s010c19a0::castRay(unsigned char* hitOut, const void* input_, void* output_) const
{
    hkTimerSplit_s010c19a0(g_14a27e0);      // "TtrcConvexVert"
    const hkVector4_s010c19a0& origin = *(const hkVector4_s010c19a0*)input_;
    const hkVector4_s010c19a0& dir = *((const hkVector4_s010c19a0*)input_ + 1);
    hkShapeRayCastOut_s010c19a0* out = (hkShapeRayCastOut_s010c19a0*)output_;
    float exitFrac = out->m_fraction;          // far bound: the caller's fraction, never written back
    float entryFrac = -1.0f;                   // near bound
    float px = 0.0f, py = 0.0f, pz = 0.0f, pw = 0.0f;
    int i = m_planeEquations.m_size - 1;
    const hkVector4_s010c19a0* planes = m_planeEquations.m_data;
    for (; i >= 0; --i)
    {
        const hkVector4_s010c19a0& pl = planes[i];
        float d0 = pl.x * origin.x + pl.y * origin.y;
        d0 = d0 + pl.z * origin.z;
        d0 = d0 + pl.w;
        float d1 = pl.x * dir.x + pl.y * dir.y;
        d1 = d1 + pl.z * dir.z;
        d1 = d1 + pl.w;
        if (!(d0 >= 0.0f))
        {
            if (!(d1 >= 0.0f))
            {
                continue;
            }
            float f = d0 / (d0 - d1);
            if (!(exitFrac < f)) exitFrac = f;
        }
        else
        {
            if (d1 >= 0.0f)
            {
                hkTimerSplit_s010c19a0(hkMonitorTimerEndTag);   // "Et"
                *hitOut = 0;
                return;
            }
            float f = d0 / (d0 - d1);
            if (entryFrac < f)
            {
                entryFrac = f;
                px = pl.x; py = pl.y; pz = pl.z; pw = pl.w;
            }
        }
        if (!(exitFrac >= entryFrac))
        {
            hkTimerSplit_s010c19a0(hkMonitorTimerEndTag);
            *hitOut = 0;
            return;
        }
    }
    if (!(entryFrac < 0.0f))
    {
        out->m_vec.x = px; out->m_vec.y = py; out->m_vec.z = pz; out->m_vec.w = pw;
        out->m_material = 0xffffffff;
        out->m_fraction = entryFrac;
        hkTimerSplit_s010c19a0(hkMonitorTimerEndTag);
        *hitOut = 1;
        return;
    }
    hkTimerSplit_s010c19a0(hkMonitorTimerEndTag);
    *hitOut = 0;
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
            hkThreadMemory_s010c19a0* const memory = (hkThreadMemory_s010c19a0*)TlsGetValue(g_hkThreadMemoryTls);
            memory->deallocateChunk(out.m_data, out.getCapacity() * (int)sizeof(T), 0x14);
        }
        hkThreadMemory_s010c19a0* const memory = (hkThreadMemory_s010c19a0*)TlsGetValue(g_hkThreadMemoryTls);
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
        hkThreadMemory_s010c19a0* mem = (hkThreadMemory_s010c19a0*)TlsGetValue(g_hkThreadMemoryTls);
        mem->deallocateChunk(m_planeEquations.m_data, m_planeEquations.getCapacity() * 16, 0x14);
    }
    if ((m_rotatedVertices.m_capacityAndFlags & 0x80000000) == 0)
    {
        hkThreadMemory_s010c19a0* mem = (hkThreadMemory_s010c19a0*)TlsGetValue(g_hkThreadMemoryTls);
        mem->deallocateChunk(m_rotatedVertices.m_data, m_rotatedVertices.getCapacity() * 0x30, 0x14);
    }
    *(void**)this = g_13ef094;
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
    FUN_01100cf0((hkCollisionDispatcher_s0110_0cf0*)mgr, 1, 1);
    hkCollisionDispatcherOps::reg010ff6d0(mgr);
    hkCollisionDispatcherOps::reg010d9e50(mgr);
    hkCollisionDispatcherOps::reg010fdec0(mgr);
    hkCollisionDispatcherOps::reg010d92a0(mgr);
    hkCollisionDispatcherOps::reg010d8940(mgr);
    hkCollisionDispatcherOps::reg010d75f0(mgr);
    FUN_01100cf0((hkCollisionDispatcher_s0110_0cf0*)mgr, 6, 4);
    FUN_01100cf0((hkCollisionDispatcher_s0110_0cf0*)mgr, 4, 6);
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

// @ 0x010c3880
hkBool_s010c_3860 hkSphereShape_s010c_3860::castRay(const hkShapeRayCastInput_s010c_3860& input, hkShapeRayCastOutput_s010c_3860& output) const
{
    hkTimerCommand_s010c_3860(hkTtrcSphere);

    const hkVector4_s010c_3860& from = input.m_from;
    const hkVector4_s010c_3860& to   = input.m_to;

    const float radius2 = m_radius * m_radius;

    const float dx = to.x - from.x;
    const float dy = to.y - from.y;
    const float dz = to.z - from.z;
    const float dot = dz * from.z + (dy * from.y + dx * from.x);

    if (dot < 0.0f)
    {
        const float len2 = dx * dx + (dy * dy + dz * dz);
        float px, py, pz, vs, vo;
        if (dot * dot <= (len2 * radius2) * 100.0f)
        {
            px = from.x; py = from.y; pz = from.z;
            vs = dot;
            vo = 0.0f;
        }
        else
        {
            if (len2 < radius2)
            {
                hkTimerCommand_s010c_3860(hkMonitorTimerEndTag);
                return false;
            }
            vs = 0.0f;
            vo = -dot;
            const float t = vo / len2;
            const float s = 1.0f - t;
            px = t * to.x + s * from.x;
            py = s * from.y + t * to.y;
            pz = s * from.z + t * to.z;
        }
        const float c = (vs * vs) - ((px * px + (py * py + pz * pz)) - radius2) * len2;
        if (c < 0.0f)
        {
            hkTimerCommand_s010c_3860(hkMonitorTimerEndTag);
            return false;
        }
        float hit = (-vs - sqrtf(c)) + vo;
        if (!(len2 * output.m_hitFraction < hit) || !(hit >= 0.0f))
        {
            hkTimerCommand_s010c_3860(hkMonitorTimerEndTag);
            return false;
        }
        hit = hit / len2;
        output.m_hitFraction = hit;
        const float s = 1.0f - hit;
        output.m_normal[0] = s * from.x + hit * to.x;
        output.m_normal[1] = s * from.y + hit * to.y;
        output.m_normal[2] = s * from.z + hit * to.z;
        output.m_normal[3] = s * from.w + hit * to.w;
        const float invR = 1.0f / m_radius;
        output.m_shapeKey = 0xffffffff;
        output.m_normal[0] = invR * output.m_normal[0];
        output.m_normal[1] = invR * output.m_normal[1];
        output.m_normal[2] = invR * output.m_normal[2];
        output.m_normal[3] = invR * output.m_normal[3];
        hkTimerCommand_s010c_3860(hkMonitorTimerEndTag);
        return true;
    }

    hkTimerCommand_s010c_3860(hkMonitorTimerEndTag);
    return false;
}

// @ 0x010c3bf0
hkBool_s010c_3860* hkGroupFilter::testAgainstBody(hkBool_s010c_3860* out, hkCdBody_s010c_3860* body, void* collection, uint32_t key)
{
    typedef uint32_t (__stdcall *FilterInfoFn)(uint32_t);
    uint32_t fi = ((FilterInfoFn)(*(void***)collection)[0x2c / 4])(key);
    ((hkGroupFilterBase*)((char*)this - 0x10))->testEnabled(out, *(uint32_t*)((char*)body + 0x20), fi);
    return out;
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
class hkGroupFilter_010c3df0
{
public:
    hkBool_s010c_3860 isCollisionEnabled(uint32_t infoA, uint32_t infoB) const;   // 0x010c3b80
};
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
        hkMemory_s010c_44d0* mem = (hkMemory_s010c_44d0*)hkMemory_s_instance;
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

// @ 0x010c4140
void hkTriangleShape::getAabb(const hkTransform_s010c_3860& t, float tolerance, hkAabb_s010c_3860& aabb) const
{
    const float tol = tolerance + m_radius;

    hkAabb_s010c_3860& box = aabb;
    hkVector4_s010c_3860& mn = box.m_min;
    hkVector4_s010c_3860& mx = box.m_max;
    hkVector4__setTransformedPos(&mn, &t, &m_vertexA);
    hkVector4__setTransformedPos(&box.m_max, &t, &m_vertexB);
    hkVector4__setTransformedPos(&aabb.m_min, &t, &m_vertexC);

    mn.x = (aabb.m_min.x <= box.m_max.x) ? aabb.m_min.x : box.m_max.x;    // fold A/B later
    mn.y = (aabb.m_min.y <= box.m_max.y) ? aabb.m_min.y : box.m_max.y;
    mn.z = (aabb.m_min.z <= box.m_max.z) ? aabb.m_min.z : box.m_max.z;
    mn.w = (aabb.m_min.w <= box.m_max.w) ? aabb.m_min.w : box.m_max.w;
    mx.x = (aabb.m_min.x > box.m_max.x) ? aabb.m_min.x : box.m_max.x;
    mx.y = (aabb.m_min.y > box.m_max.y) ? aabb.m_min.y : box.m_max.y;
    mx.z = (aabb.m_min.z > box.m_max.z) ? aabb.m_min.z : box.m_max.z;
    mx.w = (aabb.m_min.w > box.m_max.w) ? aabb.m_min.w : box.m_max.w;

    // fold in A
    if (mn.x <= aabb.m_min.x) aabb.m_min.x = mn.x;
    if (mn.y <= aabb.m_min.y) aabb.m_min.y = mn.y;
    if (mn.z <= aabb.m_min.z) aabb.m_min.z = mn.z;
    if (mn.w <= aabb.m_min.w) aabb.m_min.w = mn.w;
    if (mn.x > mx.x) mx.x = mn.x;
    if (mn.y > mx.y) mx.y = mn.y;
    if (mn.z > mx.z) mx.z = mn.z;
    if (mn.w > mx.w) mx.w = mn.w;

    aabb.m_min.x -= tol; aabb.m_min.y -= tol; aabb.m_min.z -= tol; aabb.m_min.w -= tol;
    aabb.m_max.x += tol; aabb.m_max.y += tol; aabb.m_max.z += tol; aabb.m_max.w += tol;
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

// @ 0x010c44d0
hkBool_s010c_44d0 hkTriangleShape_s010c_44d0::castRay(const hkShapeRayCastInput_s010c_44d0& in, hkShapeRayCastOutput_s010c_44d0& out) const
{
    hkTimerBegin(hkTtrcTriangle);

    const float Ax = m_vertexA.x, Ay = m_vertexA.y, Az = m_vertexA.z;

    // edge vectors
    float e0x = m_vertexB.x - Ax;
    float e0y = m_vertexB.y - Ay;
    float e0z = m_vertexB.z - Az;
    float e1x = m_vertexC.x - Ax;
    float e1y = m_vertexC.y - Ay;
    float e1z = m_vertexC.z - Az;

    // normal = -(e0 x e1)
    float nx = e1z * e0y - e1y * e0z;
    float ny = e0z * e1x - e1z * e0x;
    float nz = e1y * e0x - e0y * e1x;

    float d  = nx * Ax + (ny * Ay + nz * Az);

    float fFrom = (ny * in.m_from.y + (nz * in.m_from.z + nx * in.m_from.x)) - d;
    float fTo   = (nx * in.m_to.x   + (ny * in.m_to.y   + nz * in.m_to.z))   - d;

    if ((fTo * fFrom < 0.0f) || (fFrom == 0.0f && fTo != 0.0f)) {
        float t = fFrom / (fFrom - fTo);
        if (t < out.m_hitFraction) {
            float eps = (ny * ny + (nz * nz + nx * nx)) * -0.0001f;
            float om  = 1.0f - t;
            float px  = t * in.m_to.x + om * in.m_from.x;
            float py  = om * in.m_from.y + t * in.m_to.y;
            float pz  = om * in.m_from.z + t * in.m_to.z;

            float ax = Ax - px, ay = Ay - py, az = Az - pz;
            float bx = m_vertexB.x - px, by = m_vertexB.y - py, bz = m_vertexB.z - pz;

            if (eps <= (az * bx - bz * ax) * ny +
                       ((by * ax - ay * bx) * nz +
                        (bz * ay - by * az) * nx)) {
                float cx = m_vertexC.x - px, cy = m_vertexC.y - py, cz = m_vertexC.z - pz;
                if ((eps <= (bz * cx - cz * bx) * ny +
                            ((cy * bx - by * cx) * nz +
                             (cz * by - cy * bz) * nx)) &&
                    (eps <= (cz * ax - az * cx) * ny +
                            ((ay * cx - cy * ax) * nz +
                             (cy * az - cz * ay) * nx))) {
                    out.m_hitFraction = t;
                    out.m_normal[3]   = 0.0f;
                    if (fFrom <= 0.0f) {
                        out.m_normal[0] = -nx; out.m_normal[1] = -ny; out.m_normal[2] = -nz;
                    } else {
                        out.m_normal[0] =  nx; out.m_normal[1] =  ny; out.m_normal[2] =  nz;
                    }
                    float len2 = out.m_normal[2] * out.m_normal[2] +
                                 (out.m_normal[1] * out.m_normal[1] +
                                  out.m_normal[0] * out.m_normal[0]);
                    float inv = (len2 == 0.0f) ? 0.0f : 1.0f / (float)sqrt(len2);
                    out.m_shapeKey   = 0xffc00000u;     // original stores -NAN here
                    out.m_normal[0]  = inv * out.m_normal[0];
                    out.m_normal[1]  = inv * out.m_normal[1];
                    out.m_normal[2]  = inv * out.m_normal[2];
                    out.m_normal[3]  = inv * 0.0f;
                    hkTimerEndStamp();
                    return hkBool_s010c_44d0(true);
                }
            }
        }
    }
    hkTimerEndStamp();
    return hkBool_s010c_44d0(false);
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

// @ 0x010c4a40
const hkShape_s010c_44d0* hkTriSampledHeightFieldCollection::getChildShape(uint32_t key, char (&buf)[512]) const
{
    uint32_t xIdx = (key >> 1) & 0x7fff;
    uint32_t zIdx = key >> 16;

    hkTriangleShape_s010c_44d0* tri = 0;
    if (&buf[0] != 0) {
        hkTriangleShape_s010c_44d0* t = (hkTriangleShape_s010c_44d0*)&buf[0];
        t->m_memSizeAndFlags = 1;                              // word at +6
        t->m_radius          = m_radius;                       // dword at +0x0c
        t->m_userData        = 0;                              // dword at +0x08
        *(void**)t           = (void*)0x014a3bfc;              // hkTriangleShape vtable
        tri = t;
    }

    const hkSampledHeightFieldShape* hf = m_heightfield;

    float h00 = hf->getHeight((int)xIdx,     (int)zIdx);
    float h10 = hf->getHeight((int)xIdx + 1, (int)zIdx);
    float h01 = hf->getHeight((int)xIdx,     (int)zIdx + 1);
    float h11 = hf->getHeight((int)xIdx + 1, (int)zIdx + 1);

    float sx = hf->m_intToFloatScale.x, sy = hf->m_intToFloatScale.y,
          sz = hf->m_intToFloatScale.z;

    float x0 = (float)(int)xIdx       * sx;
    float x1 = (float)((int)xIdx + 1) * sx;
    float z0 = (float)(int)zIdx       * sz;
    float z1 = (float)((int)zIdx + 1) * sz;
    float y00 = h00 * sy, y10 = h10 * sy, y01 = h01 * sy, y11 = h11 * sy;

    if ((key & 1) == 0) {
        tri->m_vertexA.x = x1; tri->m_vertexA.y = y10; tri->m_vertexA.z = z0;
        tri->m_vertexA.w = 0.0f;
        tri->m_vertexB.x = x0; tri->m_vertexB.y = y01; tri->m_vertexB.z = z1;
        tri->m_vertexB.w = 0.0f;
        tri->m_vertexC.x = x1; tri->m_vertexC.y = y11; tri->m_vertexC.z = z1;
        tri->m_vertexC.w = 0.0f;
    } else {
        tri->m_vertexA.x = x0; tri->m_vertexA.y = y00; tri->m_vertexA.z = z0;
        tri->m_vertexA.w = 0.0f;
        tri->m_vertexB.x = x0; tri->m_vertexB.y = y01; tri->m_vertexB.z = z1;
        tri->m_vertexB.w = 0.0f;
        tri->m_vertexC.x = x1; tri->m_vertexC.y = y10; tri->m_vertexC.z = z0;
        tri->m_vertexC.w = 0.0f;
    }
    return tri;
}

// @ 0x010c4d90
hkBool_s010c_44d0 hkTriSampledHeightFieldBvTreeShape::castRay(const hkShapeRayCastInput_s010c_44d0& in, hkShapeRayCastOutput_s010c_44d0& out) const
{
    hkTriSampledHeightFieldCollection* coll =
        (hkTriSampledHeightFieldCollection*)m_shapeCollection;
    return coll->m_heightfield->castRay(in, out);
}

// @ 0x010c4dc0
void hkTriSampledHeightFieldBvTreeShape::castRayWithCollector(const hkShapeRayCastInput_s010c_44d0& in, const void* body, void* collector) const
{
    hkTriSampledHeightFieldCollection* coll =
        (hkTriSampledHeightFieldCollection*)m_shapeCollection;
    void** vtbl = *(void***)coll->m_heightfield;
    ((void(*)(const hkShapeRayCastInput_s010c_44d0&, const void*, void*))vtbl[6])(in, body, collector);
}

// @ 0x010c4dd0
hkTriSampledHeightFieldBvTreeShape::~hkTriSampledHeightFieldBvTreeShape()
{
    // the original stores the hkReferencedObject vtable, releases the shape collection through
    // hkReferencedObject::removeReference (0x010e0a90) and stores the same vtable value again.
    // (Kept in this order so a reader can follow retail; cl folds the repeat store.)
    hkShapeCollection_s010c_44d0* coll = m_shapeCollection;
    *(void**)this = (void*)0x014a3c78;   // hkReferencedObject vtable (relocated in the original image)
    hkReferencedObjectRemoveReference_s010c_44d0((hkReferencedObject_s010c_44d0*)coll);
    *(void**)this = (void*)0x014a3c78;   // retail stores the base vtable again after the release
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
                            hkArrayUtil_grow(&hits, 4);
                        hits.m_data[hits.m_size] = base;
                        size = hits.m_size;
                        hits.m_size = size + 1;
                        if ((uint32_t)(size + 1) == (uint32_t)(hits.m_capacityAndFlags & 0x3fffffff))
                            hkArrayUtil_grow(&hits, 4);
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
                        hkArrayUtil_grow(&hits, 4);
                    hits.m_data[hits.m_size] = e;
                    int i = hits.m_size;
                    hits.m_size = i + 1;
                    if ((uint32_t)(i + 1) == (uint32_t)(hits.m_capacityAndFlags & 0x3fffffff))
                        hkArrayUtil_grow(&hits, 4);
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
                hkArrayUtil_reserveExactly(&hits, want, 4);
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

// @ 0x010caa30
void hkConvexTransformShape::convertVertexIdsToVertices(const void* p1, int numIds, hkVector4_s010c_aa30* out)
{
    ((hkConvexShapeVtbl*)(*(void**)m_childShape))
        ->convertVertexIdsToVertices(p1, numIds, out);

    const float* m = m_transform.m_col;
    float m00 = m[0], m01 = m[1], m02 = m[2];
    float m10 = m[4], m11 = m[5], m12 = m[6];
    float m20 = m[8], m21 = m[9], m22 = m[10];
    float tx  = m[12], ty = m[13], tz = m[14];

    hkVector4_s010c_aa30* v = out;
    for (int i = 0; i < numIds; ++i) {
        float x = v[i].x, y = v[i].y, z = v[i].z;
        v[i].x = m00 * x + m10 * y + m20 * z + tx;
        v[i].y = m01 * x + m11 * y + m21 * z + ty;
        v[i].z = m02 * x + m12 * y + m22 * z + tz;
    }
}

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
    virtual void slot10();
    virtual void getFirstVertex(hkVector4_s010c_aa30& out);   // +0x2c
};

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
    virtual void getNumCollisionSpheres(int* num);       // +0x1c
    virtual const float* getCollisionSpheres(void* buf); // +0x20
};
struct hkSphereXYZW { float x, y, z, w; };
#define HK_XFORM_SPHERE(S, D)                                                      \
    do {                                                                           \
        hkSphereXYZW sp_ = (S);                                                    \
        float rx_ = c2x * sp_.z + c1x * sp_.y + c0x * sp_.x + tx;                  \
        float ry_ = c2y * sp_.z + c1y * sp_.y + c0y * sp_.x + ty;                  \
        float rz_ = c2z * sp_.z + c1z * sp_.y + c0z * sp_.x + tz;                  \
        (D).x = rx_; (D).y = ry_; (D).z = rz_; (D).w = sp_.w;                      \
    } while (0)
int hkConvexTransformShape::getCollisionSpheres(void* p1)
{
    hkSphereRepProbe* child = reinterpret_cast<hkSphereRepProbe*>(m_childShape);
    const hkSphereXYZW* src = reinterpret_cast<const hkSphereXYZW*>(child->getCollisionSpheres(p1));
    int num;
    child->getNumCollisionSpheres(&num);
    float c0x = m_transform.m_col[0],  c0y = m_transform.m_col[1],  c0z = m_transform.m_col[2];
    float c1x = m_transform.m_col[4],  c1y = m_transform.m_col[5],  c1z = m_transform.m_col[6];
    float c2x = m_transform.m_col[8],  c2y = m_transform.m_col[9],  c2z = m_transform.m_col[10];
    float tx  = m_transform.m_col[12], ty  = m_transform.m_col[13], tz  = m_transform.m_col[14];
    hkSphereXYZW* dst = reinterpret_cast<hkSphereXYZW*>(p1);
    int i = 0;
    for (; i <= num - 4; i += 4) {
        HK_XFORM_SPHERE(src[i],     dst[i]);
        HK_XFORM_SPHERE(src[i + 1], dst[i + 1]);
        HK_XFORM_SPHERE(src[i + 2], dst[i + 2]);
        HK_XFORM_SPHERE(src[i + 3], dst[i + 3]);
    }
    for (; i < num; ++i)
        HK_XFORM_SPHERE(src[i], dst[i]);
    return (int)p1;
}
#undef HK_XFORM_SPHERE

// @ 0x010cb250
void* hkConvexPieceMeshShape::getChildShape(hkUint32 key, char (&storage)[0xc0])
{
    hkConvexShape* child = (hkConvexShape*)storage;
    void* shape = (child == 0) ? 0 : (void*)new ((void*)child) hkConvexPieceShape(m_radius);
    *(float*)((char*)shape + 0x18) = m_radius;

    hkConvexPieceStreamData* s = m_convexPieceStream;
    hkVector4_s010c_aa30* verts = (hkVector4_s010c_aa30*)(((uintptr_t)storage + 0x33) & ~(uintptr_t)0xf);

    if (key < (hkUint32)s->m_convexPieceOffsets.m_size) {
        void* iVar3 = ((void**)s->m_convexPieceStream.m_data)[key];
        int   iVar4 = ((int*)s->m_convexPieceOffsets.m_data)[(int)iVar3];
        int*  piVar1 = &((int*)s->m_convexPieceOffsets.m_data)[(int)iVar3];
        *(void**)((char*)shape + 0x1c) = piVar1 + 1;
        *(int*)((char*)shape + 0x20) = iVar4;
        *(void**)((char*)shape + 0x10) = verts;
        *(int*)((char*)shape + 0x14) = 0;
        if (0 < iVar4) {
            hkUint32 local_224 = 2;
            int local_21c = 0;
            do {
                int idx = ((int*)(*(void**)((char*)shape + 0x1c)))[local_21c];
                hkShape_s010c_aa30* childShape = m_displayMesh;
                hkShapeVtbl* v = (hkShapeVtbl*)(*(void**)childShape);
                void* info = v->getChildShape((hkUint32)idx);
                if ((piVar1[piVar1[0] + (local_224 - 2) / 0x1f + 1] &
                     (1u << ((local_224 - 2) % 0x1f))) != 0) {
                    verts[0] = *(hkVector4_s010c_aa30*)((char*)info + 0x10);
                    verts += 1;
                    ++*(int*)((char*)shape + 0x14);
                }
                if ((piVar1[piVar1[0] + (local_224 - 1) / 0x1f + 1] &
                     (1u << ((local_224 - 1) % 0x1f))) != 0) {
                    verts[0] = *(hkVector4_s010c_aa30*)((char*)info + 0x20);
                    verts += 1;
                    ++*(int*)((char*)shape + 0x14);
                }
                if ((piVar1[piVar1[0] + local_224 / 0x1f + 1] &
                     (1u << (local_224 % 0x1f))) != 0) {
                    verts[0] = *(hkVector4_s010c_aa30*)((char*)info + 0x30);
                    verts += 1;
                    ++*(int*)((char*)shape + 0x14);
                }
                ++local_21c;
                local_224 += 3;
            } while (local_21c < *(int*)((char*)shape + 0x20));
            return shape;
        }
    } else {
        *(int*)((char*)shape + 0x20) = 1;
        void* puVar2 = (void*)((char*)s->m_convexPieceSingleTriangles.m_data +
                               (key - (hkUint32)s->m_convexPieceOffsets.m_size) * 4);
        *(void**)((char*)shape + 0x1c) = puVar2;
        *(void**)((char*)shape + 0x10) = verts;
        *(int*)((char*)shape + 0x14) = 3;
        hkShape_s010c_aa30* childShape = m_displayMesh;
        hkShapeVtbl* v = (hkShapeVtbl*)(*(void**)childShape);
        void* info = v->getChildShape(*(hkUint32*)puVar2);
        verts[0] = *(hkVector4_s010c_aa30*)((char*)info + 0x10);
        verts[1] = *(hkVector4_s010c_aa30*)((char*)info + 0x20);
        verts[2] = *(hkVector4_s010c_aa30*)((char*)info + 0x30);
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
        int i = (int)key - s->m_convexPieceOffsets.m_size;
        info = ((hkUint32*)s->m_convexPieceSingleTriangles.m_data)[i];
    }
    hkShapeCollection_s010c_aa30_s010c_aa30* display = m_displayMesh;
    hkShapeVtbl* v = (hkShapeVtbl*)(*(void**)display);
    return v->getCollisionFilterInfo(info);
}

// @ 0x010cb4d0
void hkConvexPieceMeshShape::getAabb(const hkTransform_s010c_aa30& t, float radius, hkAabb_s010c_aa30& aabb)
{
    aabb.m_min.x = 3.402823466e+38f;
    aabb.m_min.y = 3.402823466e+38f;
    aabb.m_min.z = 3.402823466e+38f;
    aabb.m_min.w = 0.0f;
    aabb.m_max.w = 0.0f;
    aabb.m_max.x = -3.402823466e+38f;
    aabb.m_max.y = -3.402823466e+38f;
    aabb.m_max.z = -3.402823466e+38f;

    hkShapeVtbl* v = (hkShapeVtbl*)(*(void**)this);
    hkUint32 k = v->getFirstKey();
    if (k == 0xffffffffu) return;
    do {
        hkShapeVtbl* v2 = (hkShapeVtbl*)(*(void**)this);
        void* child = v2->getChildShape(k);
        hkAabb_s010c_aa30 childAabb;
        ((hkShapeIface*)(*(void**)child))->getAabb(t, radius, childAabb);

        aabb.m_min.x = (aabb.m_min.x < childAabb.m_min.x) ? aabb.m_min.x : childAabb.m_min.x;
        aabb.m_min.y = (aabb.m_min.y < childAabb.m_min.y) ? aabb.m_min.y : childAabb.m_min.y;
        aabb.m_min.z = (aabb.m_min.z < childAabb.m_min.z) ? aabb.m_min.z : childAabb.m_min.z;
        aabb.m_min.w = (aabb.m_min.w < childAabb.m_min.w) ? aabb.m_min.w : childAabb.m_min.w;
        aabb.m_max.x = (aabb.m_max.x < childAabb.m_max.x) ? childAabb.m_max.x : aabb.m_max.x;
        aabb.m_max.y = (aabb.m_max.y < childAabb.m_max.y) ? childAabb.m_max.y : aabb.m_max.y;
        aabb.m_max.z = (aabb.m_max.z < childAabb.m_max.z) ? childAabb.m_max.z : aabb.m_max.z;
        aabb.m_max.w = (aabb.m_max.w < childAabb.m_max.w) ? childAabb.m_max.w : aabb.m_max.w;

        hkShapeVtbl* v3 = (hkShapeVtbl*)(*(void**)this);
        k = v3->getNextKey(k);
    } while (k != 0xffffffffu);
}

extern char hkCollisionFilterList_vtbl00[];      // 0x014a4210
extern char hkCollisionFilterList_vtbl08[];      // 0x014a4208
extern char hkCollisionFilterList_vtbl0c[];      // 0x014a4200
extern char hkCollisionFilterList_vtbl10[];      // 0x014a41f8
extern char hkCollisionFilterList_vtbl14[];      // 0x014a41f0
extern char hkReferencedObject_vtbl[];           // 0x013ef094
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
    *(void* volatile*)self = hkReferencedObject_vtbl;
}

// ---- items for sortHits (moved from s010cbaa0) ----
class hkBool_s010cbaa0 {
public:
    hkBool_s010cbaa0() {}
    hkBool_s010cbaa0(bool b) : m_bool(b ? 1 : 0) {}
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
class hkRayHitCollector_s010cc160
{
public:
    virtual void addRayHit();
    virtual ~hkRayHitCollector_s010cc160() {}
    float m_earlyOutHitFraction;        // +4
};
struct hkAllRayHitCollector_s010cc160 : hkRayHitCollector_s010cc160
{
    unsigned int m_pad[2];              // +8 .. +0xf
    hkArray<hkWorldRayCastOutput_s010cc160> m_hits;   // +0x10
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
// hkAlgorithm::quickSortRecursive specialised on m_hitFraction (0x010cc020)
static void quickSortHits_s010cc160(hkWorldRayCastOutput_s010cc160* pArr, int d, int h, hkWorldRayCastOutputLess_s010cc160 less)
{
    do
    {
        float pivot = pArr[(d + h) >> 1].m_hitFraction;
        int i = d;
        int j = h;
        do
        {
            while (pArr[i].m_hitFraction < pivot) ++i;
            while (pivot < pArr[j].m_hitFraction) --j;
            if (j < i) break;
            if (i != j)
            {
                hkWorldRayCastOutput_s010cc160 tmp;
                hkWorldRayCastOutput_copy_s010cc160(&tmp, &pArr[j]);
                hkWorldRayCastOutput_copy_s010cc160(&pArr[j], &pArr[i]);
                hkWorldRayCastOutput_copy_s010cc160(&pArr[i], &tmp);
            }
            --j;
            ++i;
        } while (i <= j);
        if (d < j)
            quickSortHits_s010cc160(pArr, d, j, less);
        d = i;
    } while (d < h);
}

// @ 0x010cc160
void hkAllRayHitCollector_s010cc160::sortHits()
{
    hkWorldRayCastOutputLess_s010cc160 less;      // constructed before the test, as in the binary
    if (m_hits.m_size > 1)
        quickSortHits_s010cc160(m_hits.m_data, 0, m_hits.m_size - 1, less);
}

// ---- broad-phase dispatcher (moved from s010cbaa0) ----
class hkMemory_s010cbaa0 {
public:
    virtual void v00();
    virtual void deallocate(void* p);
    virtual void v08();
    virtual void v0c();
    virtual void* allocateChunk(int nbytes, int cl);
    virtual void deallocateChunk(void* p, int nbytes, int cl);
    static hkMemory_s010cbaa0* s_instance;
};
class hkReferencedObject_s010cbaa0 {
public:
    virtual ~hkReferencedObject_s010cbaa0() {}
    virtual void calcStatistics();
    unsigned short m_memSizeAndFlags;   // +4
    short m_referenceCount;             // +6
};
class hkBroadPhaseHandle_s010cbaa0 { public: unsigned int m_id; };   // +0
class hkTypedBroadPhaseHandle_s010cbaa0 : public hkBroadPhaseHandle_s010cbaa0 {
public:
    signed char m_type;                 // +4
    signed char m_ownerOffset;          // +5
    unsigned short m_objectQualityType; // +6
    unsigned int m_collisionFilterInfo; // +8
};
class hkCdBody_s010cbaa0 {
public:
    const void* m_shape;                // +0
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
struct hkTypedBroadPhaseHandlePair_s010cbaa0 { hkTypedBroadPhaseHandle_s010cbaa0* m_a; hkTypedBroadPhaseHandle_s010cbaa0* m_b; };
class hkCollidableCollidableFilter_s010cbaa0 {
public:
    virtual ~hkCollidableCollidableFilter_s010cbaa0() {}
    virtual hkBool_s010cbaa0 isCollisionEnabled(const hkCollidable_s010cbaa0& a, const hkCollidable_s010cbaa0& b) const = 0;
};
class hkBroadPhaseListener_s010cbaa0 : public hkReferencedObject_s010cbaa0 {
public:
    virtual void addCollisionPair(hkTypedBroadPhaseHandlePair_s010cbaa0& pair) = 0;      // 2
    virtual void removeCollisionPair(hkTypedBroadPhaseHandlePair_s010cbaa0& pair) = 0;   // 3
};
class hkNullBroadPhaseListener_s010cbaa0 : public hkBroadPhaseListener_s010cbaa0 {
public:
    static void* operator new(size_t n)
    {
        void* p = hkMemory_s010cbaa0::s_instance->allocateChunk((int)n, 0x1e);
        ((hkReferencedObject_s010cbaa0*)p)->m_memSizeAndFlags = (unsigned short)n;
        return p;
    }
    static void operator delete(void* p)
    {
        hkMemory_s010cbaa0::s_instance->deallocateChunk(p, ((hkReferencedObject_s010cbaa0*)p)->m_memSizeAndFlags, 0x1e);
    }
    virtual void addCollisionPair(hkTypedBroadPhaseHandlePair_s010cbaa0&) {}
    virtual void removeCollisionPair(hkTypedBroadPhaseHandlePair_s010cbaa0&) {}
};
class hkTypedBroadPhaseDispatcher_s010cbaa0 {
public:
    ~hkTypedBroadPhaseDispatcher_s010cbaa0();
    void addPairs(hkTypedBroadPhaseHandlePair_s010cbaa0* newPairs, int numNewPairs,
                  const hkCollidableCollidableFilter_s010cbaa0* filter) const;
    static void removeDuplicates(hkArray<hkBroadPhaseHandlePair_s010cbaa0>& newPairs,
                                 hkArray<hkBroadPhaseHandlePair_s010cbaa0>& delPairs);
    hkBroadPhaseListener_s010cbaa0* m_broadPhaseListeners[8][8];    // +0
    hkNullBroadPhaseListener_s010cbaa0* m_nullBroadPhaseListener;   // +0x100
};

// @ 0x010cc3f0
hkTypedBroadPhaseDispatcher_s010cbaa0::~hkTypedBroadPhaseDispatcher_s010cbaa0()
{
    delete m_nullBroadPhaseListener;
}

// @ 0x010cc410
void hkTypedBroadPhaseDispatcher_s010cbaa0::addPairs(hkTypedBroadPhaseHandlePair_s010cbaa0* newPairs, int numNewPairs,
                                                    const hkCollidableCollidableFilter_s010cbaa0* filter) const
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
struct hkPointerMapBaseU64_s010cc560
{
    unsigned __int64* m_elem;
    int m_numElems;
    int m_hashMod;
    hkPointerMapBaseU64_s010cc560();
    ~hkPointerMapBaseU64_s010cc560();
    void reserve(int numElements);                              // 0x0107e5d0
    int findKey(unsigned __int64 key) const;                    // 0x0107e240
    void insert(unsigned __int64 key, unsigned __int64 value);  // 0x0107e160
    void remove(int iterator);                                 // 0x0107e2d0
    unsigned __int64* valueAt(int iterator) const { return &m_elem[m_hashMod + 1 + iterator]; }
};
// The 64-bit key of a handle pair is (smaller pointer) | (larger pointer << 32).
static inline unsigned __int64 hkMakePairKey_s010cc560(const void* lo, const void* hi)
{
    return (unsigned __int64)(unsigned int)(uintptr_t)lo | ((unsigned __int64)(unsigned int)(uintptr_t)hi << 32);
}
static void hkArraySetSize_s010cc560(hkArray<hkBroadPhaseHandlePair_s010cbaa0>& a, int n)
{
    int cap = a.m_capacityAndFlags & 0x3fffffff;
    if (cap < n)
    {
        int want = cap * 2;
        if (want <= n) want = n;
        hkArrayUtil_reserveExactly(&a, want, 8);
    }
    a.m_size = n;
}

// @ 0x010cc560  (cdecl; removes pairs that appear in both arrays, in either order)
void hkTypedBroadPhaseDispatcher_s010cbaa0::removeDuplicates(hkArray<hkBroadPhaseHandlePair_s010cbaa0>& newPairs,
                                                           hkArray<hkBroadPhaseHandlePair_s010cbaa0>& delPairs)
{
    int minSize = delPairs.m_size;
    if (newPairs.m_size < delPairs.m_size)
        minSize = newPairs.m_size;

    if (minSize < 32)
    {
        // small case: quadratic search
        for (int j = 0; j < delPairs.m_size; ++j)
        {
            for (int i = 0; i < newPairs.m_size; ++i)
            {
                // Read the pair under test inside the inner loop: cl hoists it into the inner
                // preheader, i.e. after the newPairs.m_size bound test, exactly as the original
                // does. Reading it before the loop dereferences delPairs.m_data[j] even when
                // newPairs is empty (the original never touches it then).
                const hkBroadPhaseHandlePair_s010cbaa0* del = &delPairs.m_data[j];
                const void* delA = del->m_a;
                const hkBroadPhaseHandlePair_s010cbaa0& np = newPairs.m_data[i];
                if ((np.m_a == delA && np.m_b == del->m_b) || (np.m_b == delA && np.m_a == del->m_b))
                {
                    int last = newPairs.m_size - 1;
                    newPairs.m_size = last;
                    newPairs.m_data[i] = newPairs.m_data[last];
                    int dlast = delPairs.m_size - 1;
                    delPairs.m_size = dlast;
                    delPairs.m_data[j] = delPairs.m_data[dlast];
                    --j;
                    break;
                }
            }
        }
        return;
    }

    // large case: hash the new pairs by their (ordered) pointer pair; value = (index << 8) | count
    hkPointerMapBaseU64_s010cc560 map;
    map.reserve(newPairs.m_size);
    for (int i = 0; i < newPairs.m_size; ++i)
    {
        uintptr_t lo = (uintptr_t)newPairs.m_data[i].m_a;
        uintptr_t hi = (uintptr_t)newPairs.m_data[i].m_b;
        if (lo > hi) { uintptr_t t = lo; lo = hi; hi = t; }
        unsigned __int64 key = hkMakePairKey_s010cc560((const void*)lo, (const void*)hi);
        int it = map.findKey(key);
        if (it <= map.m_hashMod)
        {
            *map.valueAt(it) += 1;
            newPairs.m_data[i].m_a = 0;
        }
        else
        {
            map.insert(key, (unsigned __int64)(__int64)(int)((i << 8) | 1));
        }
    }
    for (int j = 0; j < delPairs.m_size; ++j)
    {
        uintptr_t lo = (uintptr_t)delPairs.m_data[j].m_a;
        uintptr_t hi = (uintptr_t)delPairs.m_data[j].m_b;
        if (lo > hi) { uintptr_t t = lo; lo = hi; hi = t; }
        int it = map.findKey(hkMakePairKey_s010cc560((const void*)lo, (const void*)hi));
        if (it <= map.m_hashMod)
        {
            unsigned __int64* valuePtr = map.valueAt(it);
            unsigned __int64 value = *valuePtr;
            if ((unsigned int)(value & 0xff) > 1)
            {
                *valuePtr = value - 1;
            }
            else
            {
                map.remove(it);
                newPairs.m_data[(unsigned int)value >> 8].m_a = 0;
            }
            int last = delPairs.m_size - 1;
            delPairs.m_size = last;
            delPairs.m_data[j] = delPairs.m_data[last];
            --j;
        }
    }
    // compact the surviving new pairs
    int n = 0;
    for (int i = 0; i < newPairs.m_size; ++i)
    {
        if (newPairs.m_data[i].m_a != 0)
        {
            newPairs.m_data[n].m_a = newPairs.m_data[i].m_a;
            newPairs.m_data[n].m_b = newPairs.m_data[i].m_b;
            ++n;
        }
    }
    hkArraySetSize_s010cc560(newPairs, n);
}

// ---- hkCollisionDispatcher (moved from s010cca60) ----
struct AgentFuncs_s010cca60
{
    void (*m_createFunc)();             // 0x00
    void (*m_getPenetrationsFunc)();    // 0x04
    void (*m_getClosestPointFunc)();    // 0x08
    void (*m_linearCastFunc)();         // 0x0c
    unsigned char m_isFlipped;          // 0x10
    unsigned char m_isPredictive;       // 0x11
};
struct Agent3Funcs_s010cca60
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
struct Agent3FuncsIntern_s010cca60 : Agent3Funcs_s010cca60
{
    int m_symmetric;                    // 0x30
};
struct DebugEntry_s010cca60
{
    char m_typeA;                       // 0x00
    char m_typeB;                       // 0x01
    char m_priority;                    // 0x02
};
class hkCollisionDispatcher_s010cca60
{
public:
    void** m_vptr;                                          // 0x000
    unsigned short m_memSizeAndFlags;                       // 0x004
    unsigned short m_referenceCount;                        // 0x006
    void (*m_defaultCollisionAgent)();                      // 0x008
    void* m_contactMgrFactory[8][8];                        // 0x00c
    unsigned int m_hasAlternateType[32];                    // 0x10c
    int m_numAgent2Types;                                   // 0x18c
    unsigned char m_agent2Types[32][32];                    // 0x190
    unsigned char m_agent2TypesPred[32][32];                // 0x590
    AgentFuncs_s010cca60 m_agent2Func[64];                  // 0x990
    int m_numAgent3Types;                                   // 0xe90
    unsigned char m_agent3Types[32][32];                    // 0xe94
    unsigned char m_agent3TypesPred[32][32];                // 0x1294
    Agent3FuncsIntern_s010cca60 m_agent3Func[16];           // 0x1694
    char m_collisionQualityTable[8][8];                     // 0x19d4
    char m_collisionQualityInfo[8 * 0x3c];                  // 0x1a14
    unsigned char m_collisionAgentRegistered;               // 0x1bf4
    unsigned char m_agent3Registered;                       // 0x1bf5
    int m_agent3SectorSize;                                 // 0x1bf8
    int m_agent3AgentSize;                                  // 0x1bfc
    unsigned char m_checkEnabled;                           // 0x1c00
    unsigned char m_shapeInheritance[0xc];                  // 0x1c04
    DebugEntry_s010cca60 (*m_debugAgent2Table)[32][32];     // 0x1c10
    DebugEntry_s010cca60 (*m_debugAgent2TablePred)[32][32]; // 0x1c14
    DebugEntry_s010cca60 (*m_debugAgent3Table)[32][32];     // 0x1c18
    DebugEntry_s010cca60 (*m_debugAgent3TablePred)[32][32]; // 0x1c1c
    float m_expectedMaxLinearVelocity;                      // 0x1c20
    float m_expectedMinPsiDeltaTime;                        // 0x1c24

    void resetCreationFunctions();
    void internalRegisterCollisionAgent(unsigned char (*agentTypes)[32], int agentType,
                                        int typeA, int typeB, int typeAReg, int typeBReg,
                                        DebugEntry_s010cca60 (*debugTable)[32][32], int level);
    void registerCollisionAgent(AgentFuncs_s010cca60& funcs, int typeA, int typeB);
    int registerAgent3(Agent3Funcs_s010cca60& funcs, int typeA, int typeB);
};

// external callees / data, VA-resolved (addresses are relocations at link time)
extern "C" void hkNullAgent_getNullAgent();                          // 0x010cd8d0
extern "C" void hkNullAgent3_create();                               // 0x010cca40
extern "C" void hkNullAgent_getPenetrations();                       // 0x00c2e4e0
extern "C" void hkNullAgent_getClosestPoint();                       // 0x00c2e4e0
extern "C" void hkNullAgent_linearCast();                            // 0x00c2e4e0
extern "C" void hkNullAgent3_destroy();                              // 0x00c2e4e0
extern "C" void FUN_010cca50();                                      // 0x010cca50
void hkAgent3Bridge_registerBridgeAgent3(hkCollisionDispatcher_s010cca60* d);  // 0x010ebb30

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
void hkCollisionDispatcher_s010cca60::registerCollisionAgent(AgentFuncs_s010cca60& funcs, int typeA, int typeB)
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
int hkCollisionDispatcher_s010cca60::registerAgent3(Agent3Funcs_s010cca60& funcs, int typeA, int typeB)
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

// @ 0x010cdcd0
void hkBvTreeStreamAgent::calcStatistics(hkStatisticsCollector_s010c_da80* c) const
{
    c->addObjectStat("BvTreeAgt3", 8, (void*)this);

    // A negative m_capacityAndFlags means the sector storage is not owned by this agent (the
    // top flag bit is set), in which case it is not reported.
    if ((m_sectors.m_capacityAndFlags & 0x80000000) == 0)
        c->addBufferStat("SectorPtrs", 8, m_sectors.m_data,
                         m_sectors.m_size * 4, m_sectors.getCapacity() * 4);

    hkTrackerCalcStatistics((char*)this + 0x30, c);
}

// @ 0x010cea90
void* __fastcall FUN_010cea90(BvStreamAgent* self, int, unsigned flags)
{
    int cap = self->arrCap;
    self->vtbl = (void*)0x14a43f8;
    if (((unsigned)cap >> 31) == 0)
    {
        void* tm = TlsGetValue(g_hkThreadMemoryTls);
        ((hkThreadMemory*)THREADMEM(tm))->deallocateChunk(self->arr, (unsigned)((cap & 0x3fffffff) << 2), 0x14);
    }
    self->vtbl = (void*)0x13ef094;
    if (flags & 1)
        HKMEM->release(self, *(unsigned short*)((char*)self + 4), 0x1c);
    return self;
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
        void* p = ((HkMemory*)hkMemory_s_instance)->alloc((int)nbytes, 0x1c);
        ((hkRefObj_s010c_eaf0*)p)->m_memSizeAndFlags = (unsigned short)nbytes;
        return p;
    }
    static void operator delete(void* p)
    {
        ((HkMemory*)hkMemory_s_instance)->release(p, ((hkRefObj_s010c_eaf0*)p)->m_memSizeAndFlags, 0x1c);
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
    FUN_01103bc0(&m_sectors);
}

// The 0x010ceb50 factory is compiled with VC7.1 in _at_010c0000_bvtree_factory.cpp.

extern char hkBvTreeStreamAgent_vtbl[];  // 0x014a43f8
extern char hkReferencedObject_vtbl[];   // 0x013ef094

// @ 0x010ceb90
void __fastcall FUN_010ceb90(BvStreamAgent* self, int)
{
    *(void* volatile*)&self->vtbl = hkBvTreeStreamAgent_vtbl;
    if ((*(volatile int*)&self->arrCap & 0x80000000) == 0) {
        void* tm = TlsGetValue(g_hkThreadMemoryTls);
        ((hkThreadMemory*)THREADMEM(tm))->deallocateChunk(self->arr,
            (self->arrCap & 0x3fffffff) * (int)sizeof(void*), 0x14);
    }
    self->vtbl = hkReferencedObject_vtbl;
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
class hkContactPoint_s010d_6420 { public: hkVector4_s010d_6420 m_position; hkVector4_s010d_6420 m_separatingNormal; void setFlipped(const hkContactPoint_s010d_6420& other); };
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
void hkContactPoint_s010d_6420::setFlipped(const hkContactPoint_s010d_6420& other)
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
void* createBvTreeShapeAgent(int a, int b, int* c, int d)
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

// @ 0x010cf0d0
void __fastcall FUN_010cf0d0(int, int, int* bodyA, int* bodyB, int* input, int* collector)
{
    mrClosestPoints(bodyA, bodyB, input, collector);
}

// @ 0x010cf470
void __cdecl FUN_010cf470(int* bodyA, int* bodyB, int* input, int* collector)
{
    mrClosestPoints(bodyA, bodyB, input, collector);
}

// @ 0x010cf850
MRayAgent* MRayAgentInit::construct(int* a, int b, int c, int d)
{
    int n;
    int i;

    MRayAgent* self = (MRayAgent*)this;
    HkArray* map = &self->mapArray;
    self->mgr = d;
    self->flags = 1;
    self->vtbl = (void*)0x14a4488;
    map->begin = (char*)self + 0x18;
    map->count = 0;
    map->cap = 0x80000004;

    {
        volatile int cap = map->cap;
        n = *(int*)(*a + 0x10);
        if ((cap & 0x3fffffff) < n) {
            int m = (cap & 0x3fffffff) * 2;
            if (m <= n)
                m = n;
            FUN_0107f4a0(map, m, 2);
        }
    }
    map->count = n;
    for (i = 0; i < n; i++)
        MRAY_MAP(self)[i] = -1;
    return self;
}

// @ 0x010cf8d0
void __fastcall FUN_010cf8d0(MRayAgent* self, int, int* bodyA, int* bodyB, int* input, int** out)
{
    int* shapeA = (int*)*bodyA;
    RayShape* shapeB = (RayShape*)*bodyB;
    HkTransform t;
    int n;
    float* ray;
    int i;

    monMark(g_hkTagMultiRayCvx);
    t.setMulInverseMul(*(const HkTransform*)bodyB[2], *(const HkTransform*)bodyA[2]);

    n = shapeA[4];
    ray = (float*)shapeA[3];
    for (i = 0; i < n; i++) {
        __declspec(align(16)) float p0[4], p1[4], nrm[4];
        char hit;

        p0[0] = t.m[0] * ray[0] + (t.m[4] * ray[1] + t.m[8] * ray[2]) + t.m[12];
        p0[1] = t.m[1] * ray[0] + (t.m[5] * ray[1] + t.m[9] * ray[2]) + t.m[13];
        p0[2] = t.m[2] * ray[0] + (t.m[6] * ray[1] + t.m[10] * ray[2]) + t.m[14];
        p0[3] = 0.0f;

        p1[0] = t.m[0] * ray[4] + (t.m[4] * ray[5] + t.m[8] * ray[6]) + t.m[12];
        p1[1] = t.m[1] * ray[4] + (t.m[5] * ray[5] + t.m[9] * ray[6]) + t.m[13];
        p1[2] = t.m[2] * ray[4] + (t.m[6] * ray[5] + t.m[10] * ray[6]) + t.m[14];
        p1[3] = 0.0f;

        shapeB->castRay(&hit, p0, nrm);
        if (!hit) {
            int id = MRAY_MAP(self)[i];
            if (id != -1) {
                ((ContactMgr*)self->mgr)->release(id);
                MRAY_MAP(self)[i] = -1;
            }
        } else {
            ContactPoint* pt = (ContactPoint*)*out;
            float f = 1.0f - 1.0f;
            int id;

            pt->p.v[0] = p1[0] * 1.0f + p0[0] * f;
            pt->p.v[1] = p1[1] * 1.0f + p0[1] * f;
            pt->p.v[2] = p1[2] * 1.0f + p0[2] * f;
            pt->p.v[3] = p1[3] * 1.0f + p0[3] * f;
            pt->p.setTransformedPos(*(const HkTransform*)bodyB[2], pt->p);
            pt->n.setRotatedDir(*(const HkTransform*)bodyB[2], *(const V4*)nrm);
            pt->n.v[3] = (1.0f - 1.0f) * ray[3] + *(float*)((char*)shapeA + 0x18);

            id = MRAY_MAP(self)[i];
            if (id == -1) {
                id = ((ContactMgr*)self->mgr)->makeContact(bodyA, bodyB, input, pt);
                MRAY_MAP(self)[i] = id;
            }
            if (MRAY_MAP(self)[i] != -1) {
                *out = (int*)((char*)*out + 0x30);
                *(short*)((char*)pt + 0x20) = MRAY_MAP(self)[i];
            }
        }
        ray += 8;
    }
    monMark(hkMonitorTimerEndTag);
}

// @ 0x010cfc70
void* createMultiRayConvexAgent(int a, int b, int c, int d)
{
    // the original tests EAX (the allocation result) here, not this; it allocates through
    // [HKMEM]->v10(0x20, 0x1c) and hands the block straight to FUN_010cf850
    MRayAgent* p = (MRayAgent*)((HkMemory*)hkMemory_s_instance)->alloc(0x20, 0x1c);
    p->tag4 = 0x20;
    return ((MRayAgentInit*)p)->construct((int*)a, b, c, d);
}

// globals this file uses, with the values the game starts with
unsigned long g_hkThreadMemoryTls = 0;  // 0x016e4174
