// src/game/Havok/hkMoppLongRayVirtualMachine.cpp -- split out of _at_01100000.cpp. File name from evidence: Havok names each source file after its class (hkMoppLongRayVirtualMachine).
// Object file: Havok/_at_01100000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "hkVector4.h"
#include "hkFpuVector4.h"
#include "ShapeKeyList.h"
#include <math.h>
#include <emmintrin.h>
#include <stddef.h>
#include <float.h>

// unnamed retail callees and globals (address in the comment)
extern void* g_hkPredGskAgent3_createFunc;            // 0x010FF820
extern void* g_hkPredGskAgent3_destroyFunc;           // 0x010FF800
extern void* g_hkPredGskAgent3_cleanupFunc;           // 0x010FF880
extern void* g_hkPredGskAgent3_removePointFunc;       // 0x010FF760
extern void* g_hkPredGskAgent3_commitPotentialFunc;   // 0x010FF7A0
extern void* g_hkPredGskAgent3_createZombieFunc;      // 0x010FF7D0
extern void* g_hkPredGskAgent3_sepNormalFunc;         // 0x010FF8C0
extern void* g_hkPredGskAgent3_processFunc;           // 0x010FF9E0

class hkRayHitCollector { public: virtual void v0(); float m_earlyOutHitFraction; };
class hkError { public: static hkError* s_instance; };
hkError* hkError::s_instance;      // 0x016e4184

// ---- items of slice s01102fc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifdef _WIN32
#endif
class hkBool_s0110_2fc0 {
public:
    hkBool_s0110_2fc0() {}
    hkBool_s0110_2fc0(int v) : m_bool((unsigned char)v) {}
    operator unsigned char() const { return m_bool; }
    unsigned char m_bool;
};
class hkTransform_s0110_2fc0 { public:
    hkVector4 m_rot[3];
    hkVector4 m_trans;
    void setMulInverseMul(const hkTransform_s0110_2fc0& a, const hkTransform_s0110_2fc0& b);   // this = inverse(a) * b
    void setInverse(const hkTransform_s0110_2fc0& t);
};
class hkSweptTransform { public: uint32_t m_data[20]; };                            // 0x50 bytes at hkMotionState+0x40
class hkMotionState { public:                                                       // hkCdBody::m_motion points at one
    hkTransform_s0110_2fc0 m_transform;                                                 // +0
    hkSweptTransform m_sweptTransform;                                       // +0x40
};

class hkCdBody_s0110_2fc0 { public:
    const void* m_shape; uint32_t m_shapeKey; const hkMotionState* m_motion; const hkCdBody_s0110_2fc0* m_parent;
};
class hkMoppCode_s0110_2fc0 : public hkReferencedObject_s0110_2fc0 { public:
    uint32_t m_pad0;                          // +8
    uint32_t m_pad1;                          // +0xc
    hkVector4 m_offset;                       // +0x10: xyz = offset, w = scale (CodeInfo::getScale)
    uint8_t* m_data;                          // +0x20 (hkArray<hkUint8>::m_data)
    int m_dataSize;
    int m_dataCapacityAndFlags;
};
struct hkShapeRayCastInput_s0110_2fc0 {                  // 40 bytes
    hkVector4 m_from;                         // +0
    hkVector4 m_to;                           // +0x10
    uint32_t m_filterInfo;                    // +0x20
    uint32_t m_userData;                      // +0x24
};
struct __declspec(align(16)) hkMoppLongRayQueryInt {       // the query state on the stack
    hkVector4 m_offset;                       // +0
    int m_shift;                              // +0x10
    float m_FtoIScale;                        // +0x14
    uint32_t m_primitiveOffset;               // +0x18
    uint32_t m_properties;                    // +0x1c
};
struct __declspec(align(16)) hkMoppLongRayQueryFloat {     // the ray in MOPP space
    hkVector4 m_from;                         // +0
    hkVector4 m_to;                           // +0x10
};
struct hkShapeRayCastOutput;
class hkShapeCollection;
struct hkMoppLongRayVirtualMachine {
    uint8_t m_pad0[0x10];                     // +0
    const hkMoppCode_s0110_2fc0* m_code;                 // +0x10
    float m_invScale;                         // +0x14
    uint8_t m_pad1[8];                        // +0x18
    hkShapeRayCastInput_s0110_2fc0 m_rayInput;           // +0x20 .. 0x48
    uint8_t m_pad2[8];                        // +0x48
    hkBool_s0110_2fc0 m_hit;                             // +0x50
    uint8_t m_pad3[3];
    float m_hitFraction;                      // +0x54  (early out hit fraction)
    hkShapeRayCastOutput* m_output;           // +0x58
    hkRayHitCollector* m_collector;           // +0x5c
    const hkCdBody_s0110_2fc0* m_cdBody;                 // +0x60
    const hkShapeCollection* m_shapeCollection; // +0x64
    hkBool_s0110_2fc0 queryLongRay(const hkShapeCollection* collection, const hkMoppCode_s0110_2fc0* code, const hkShapeRayCastInput_s0110_2fc0& input, hkShapeRayCastOutput& output);
    void   queryLongRay(const hkShapeCollection* collection, const hkMoppCode_s0110_2fc0* code, const hkShapeRayCastInput_s0110_2fc0& input, const hkCdBody_s0110_2fc0& body, hkRayHitCollector& collector);
    void   queryRayOnTree(const hkMoppLongRayQueryInt* query, const uint8_t* pc, hkMoppLongRayQueryFloat* ray);  // 0x01102010
};
static const float HK_MOPP_RANGE_SCALE = 1.52587890625e-05f;

#include "MoppSettings.h"
static void __cdecl MoppCallInitA(hkMoppSettings* self, int preset)
{
    self->m_a.init(preset);
}
static void __cdecl MoppCallInitB(hkMoppSettings* self, int preset)
{
    self->m_b.init(preset);
}
static void (__cdecl* volatile g_moppInitA)(hkMoppSettings*, int) = MoppCallInitA;
static void (__cdecl* volatile g_moppInitB)(hkMoppSettings*, int) = MoppCallInitB;
// ---- items of slice s01102fc0 end

// @ 0x01102fc0
hkBool_s0110_2fc0 hkMoppLongRayVirtualMachine::queryLongRay(const hkShapeCollection* collection, const hkMoppCode_s0110_2fc0* code, const hkShapeRayCastInput_s0110_2fc0& input, hkShapeRayCastOutput& output)
{
    m_shapeCollection = collection;
    m_output = &output;
    m_hitFraction = 1.0f;
    m_code = code;
    hkMoppLongRayQueryInt query;
    hkMoppLongRayQueryFloat ray;
    const uint8_t* const data = code->m_data;
    query.m_offset.x = query.m_offset.y = query.m_offset.z = query.m_offset.w = 0.0f;
    m_invScale = 1.0f / m_code->m_offset.w;
    query.m_FtoIScale = code->m_offset.w * HK_MOPP_RANGE_SCALE;
    ray.m_from.setSub4(input.m_from, code->m_offset);
    ray.m_to.setSub4(input.m_to, code->m_offset);
    ray.m_from.mul4(query.m_FtoIScale);
    ray.m_to.mul4(query.m_FtoIScale);
    hkFpu::copy4(m_rayInput.m_from, input.m_from);
    hkFpu::copy4(m_rayInput.m_to, input.m_to);
    m_rayInput.m_filterInfo = input.m_filterInfo;
    m_rayInput.m_userData = input.m_userData;
    m_hit.m_bool = 0;
    query.m_primitiveOffset = 0;
    query.m_shift = 0;
    query.m_properties = 0;
    queryRayOnTree(&query, data, &ray);
    return m_hit;
}

// @ 0x01103140
void hkMoppLongRayVirtualMachine::queryLongRay(const hkShapeCollection* collection, const hkMoppCode_s0110_2fc0* code, const hkShapeRayCastInput_s0110_2fc0& input, const hkCdBody_s0110_2fc0& body, hkRayHitCollector& collector)
{
    m_shapeCollection = collection;
    m_cdBody = &body;
    m_collector = &collector;
    m_output = 0;
    m_hitFraction = collector.m_earlyOutHitFraction;
    m_code = code;
    hkMoppLongRayQueryInt query;
    hkMoppLongRayQueryFloat ray;
    const uint8_t* const data = m_code->m_data;
    query.m_offset.x = query.m_offset.y = query.m_offset.z = query.m_offset.w = 0.0f;
    m_invScale = 1.0f / m_code->m_offset.w;
    query.m_FtoIScale = m_code->m_offset.w * HK_MOPP_RANGE_SCALE;
    ray.m_from.setSub4(input.m_from, code->m_offset);
    ray.m_to.setSub4(input.m_to, code->m_offset);
    ray.m_from.mul4(query.m_FtoIScale);
    ray.m_to.mul4(query.m_FtoIScale);
    hkFpu::copy4(m_rayInput.m_from, input.m_from);
    hkFpu::copy4(m_rayInput.m_to, input.m_to);
    m_rayInput.m_filterInfo = input.m_filterInfo;
    m_rayInput.m_userData = input.m_userData;
    m_hit.m_bool = 0;
    query.m_primitiveOffset = 0;
    query.m_shift = 0;
    query.m_properties = 0;
    queryRayOnTree(&query, data, &ray);
}
