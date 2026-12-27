// src/game/Havok/_at_01100000.cpp -- migrated from slice(s) s0110c160, s0110e510, s0110cec0, s01105630, s0110fe20, s0110fa20, s0110dd70, s0110b3a0, s0110ad70, s0110a0d0, s011090b0, s01108460, s01107270, s01106490, s01102fc0, s01102010, s01101c00, s01100cf0 by tools/migrate/rewrite.py
// Object file: Havok/_at_01100000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "ShapeKeyList.h"
#include "hkThreadMemory.h"
#include <math.h>
#include <emmintrin.h>
#include <stddef.h>
#include <float.h>
#include "hkFpuVector4.h"
#include "sse_helpers.h"
extern "C" void* const kRefCountBaseVtbl[];
class hkConvexShape_s0110_e510;
class hkTransform_s0110_e510;
class hkVector4;
struct hkTriangleUtil {  // defined in Havok/_at_0110c160.cpp
    void checkForChangesAndUpdateCache(void*);  // 0x0110cd00
};
struct hkBoxBoxOriginCache {  // defined in Havok/_at_010d0000.cpp
    void update();  // 0x010d93e0
};

// unnamed retail callees and globals (address in the comment)
extern void* g_hkPredGskAgent3_destroyFunc;           // 0x010FF800
extern void* g_hkPredGskAgent3_cleanupFunc;           // 0x010FF880
extern void* g_hkPredGskAgent3_processFunc;           // 0x010FF9E0

// Virtual calls on objects whose classes are not known yet: only the slots used in this file are named.
struct hkSlots2_s0110
{
    virtual void slot0();
    virtual void slot1();
    virtual unsigned short slot2(unsigned int a, unsigned int b, unsigned int c, void* point);   // +0x08
};
struct hkSlots10_s0110
{
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3(); virtual void slot4();
    virtual void slot5(); virtual void slot6(); virtual void slot7(); virtual void slot8(); virtual void slot9();
    virtual void slot10(const void* ids, int count, void* vertices);                             // +0x28
};
// ---- items of slice s01100cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_hkPredGskAgent3_destroyFunc;           // 0x010FF800
extern void* g_hkPredGskAgent3_cleanupFunc;           // 0x010FF880
extern void* g_hkPredGskAgent3_processFunc;           // 0x010FF9E0
namespace mig_s010ff6d0 {
struct hkAgent3Input;
struct hkAgentEntry_s010ff6d0;
void* hkGsk_cacheInit(const hkAgent3Input& input, hkAgentEntry_s010ff6d0* entry, void* cache);   // 0x010ff820
}
extern "C" void hkPredGskAgent3_removePoint();        // 0x010ff760
extern "C" void hkPredGskAgent3_commitPotential();    // 0x010ff7a0
extern "C" void hkPredGskAgent3_updatePoint();        // 0x010ff7d0
extern "C" void hkPredGskAgent3_sepNormal();          // 0x010ff8c0
struct Agent3Funcs {
    void* (*m_createFunc)(const mig_s010ff6d0::hkAgent3Input&, mig_s010ff6d0::hkAgentEntry_s010ff6d0*, void*);                               // +0x00  0x010FF820
    void* m_destroyFunc;                              // +0x04  0x010FF800
    void* m_cleanupFunc;                              // +0x08  0x010FF880
    void (*m_removePointFunc)();                          // +0x0c  0x010FF760
    void (*m_commitPotentialFunc)();                      // +0x10  0x010FF7A0
    void (*m_createZombieFunc)();                         // +0x14  0x010FF7D0
    void* m_updateFilterFunc;                         // +0x18  null
    void* m_invalidateTimFunc;                        // +0x1c  null
    void* m_warpTimeFunc;                             // +0x20  null
    void (*m_sepNormalFunc)();                            // +0x24  0x010FF8C0
    void* m_processFunc;                              // +0x28  0x010FF9E0
    char  m_isPredictive;                             // +0x2c  1
    char  m_ignoreSymmetricVersion;                   // +0x2d  0
};
class hkCollisionDispatcher_s010cca60 {
public:
    // 0x010CD4C0: thiscall, &funcs / typeA / typeB on the stack, ret 0xc
    int registerAgent3(Agent3Funcs& funcs, int typeA, int typeB);
};
struct hkMoppCode {
    char  pad00[0x10];
    float m_offsetX;                    // +0x10
    float m_offsetY;                    // +0x14
    float m_offsetZ;                    // +0x18
    float m_scale;                      // +0x1c
    const unsigned char* m_data;        // +0x20
};
struct hkSphere {
    float x;                            // +0x00
    float y;                            // +0x04
    float z;                            // +0x08
    float radius;                       // +0x0c
};
struct hkMoppSphereState {
    int m_minHi0;                       // +0x00  high half of m_lo[0]
    int m_minHi1;                       // +0x04  high half of m_lo[1]
    int m_minHi2;                       // +0x08  high half of m_lo[2]
    int m_spanHi;                       // +0x0c  high half of the cell span, +1
    int m_scratch0;                     // +0x10
    int m_scratch1;                     // +0x14
    int m_scratch2;                     // +0x18
    int m_scratch3;                     // +0x1c
    int m_shift;                        // +0x20
    int m_zero;                         // +0x24
};
struct hkMoppSphereVirtualMachine {
    void* m_primitives;                 // +0x00  destination hkArray<hkMoppPrimitiveInfo>
    char  pad04[0x0c];
    int   m_lo[3];                      // +0x10  query minima in cell coordinates
    int   m_hi0;                        // +0x1c  query span
    void querySphereRec(hkMoppSphereState* st, const unsigned char* p);   // 0x01100d70
    void querySphere(const hkMoppCode* code, const hkSphere& sphere, void* primitives);
};
// ---- items of slice s01100cf0 end

// ---- items of slice s01101c00 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int hkUint32;
struct hkVector4_s0110_1c00 { float x, y, z, w; };
struct hkMoppPrimitiveInfo {
    hkUint32 m_id;
    hkUint32 m_data[3];
};
template <class T>
struct hkArray {
    T*   m_data;
    int  m_size;
    int  m_capacityAndFlags;
};
struct hkMoppCode_s0110_1c00 {
    char                 m_pad000[0x10];
    float                m_offsetX;    // 0x10  quantization origin
    float                m_offsetY;    // 0x14
    float                m_offsetZ;    // 0x18
    float                m_scale;      // 0x1c  world -> cell scale
    const unsigned char* m_data;       // 0x20  MOPP byte stream
};
struct hkAabb_s0110_1c00 { hkVector4_s0110_1c00 m_min; hkVector4_s0110_1c00 m_max; };
struct hkTransform_s0110_1c00 {
    float     m_col0[4];      // 0x00
    float     m_col1[4];      // 0x10
    float     m_col2[4];      // 0x20
    hkVector4_s0110_1c00 m_translation;  // 0x30
};
struct __declspec(align(16)) hkMoppObbState {
    int m_hi[3];       // 0x00  (m_hi >> 16) + 1 per axis
    int m_pad0c;       // 0x0c  unused
    int m_lo[3];       // 0x10  m_lo >> 16 per axis
    int m_pad1c;       // 0x1c  unused
    int m_org[3];      // 0x20  quantized origin, starts at 0
    int m_primOffset;  // 0x2c  starts at 0
    int m_shift;       // 0x30  starts at 0
    int m_reg[3];      // 0x34  scratch (only m_reg[0] is initialized)
};
static __forceinline int ToInt(float f)
{
    return (int)X87RoundToInt64(f);
}
struct hkMoppObbVirtualMachine {
    hkArray<hkMoppPrimitiveInfo>* m_primitives;  // 0x00  output array
    int                           m_pad04[3];
    int                           m_hi[3];       // 0x10  rounding-up cell bounds
    int                           m_pad1c;
    int                           m_lo[3];       // 0x20  rounding-down cell bounds
    char                          m_pad2c[4];
    const hkMoppCode_s0110_1c00*             m_code;        // 0x30  code being queried

    // The recursive MOPP bytecode walker (thiscall, callee pops its 2 arguments).
    void queryObbRecurse(const hkMoppObbState* state, const unsigned char* p);  // 0x011014d0

    // 0x01101c00
    void queryObb(const hkMoppCode_s0110_1c00* code, const hkTransform_s0110_1c00& transform, const hkVector4_s0110_1c00& extent,
                  float radius, hkArray<hkMoppPrimitiveInfo>* primitives);

    // 0x01101e90
    void queryAabb(const hkMoppCode_s0110_1c00* code, const hkAabb_s0110_1c00& aabb,
                   hkArray<hkMoppPrimitiveInfo>* primitives);
};
// ---- items of slice s01101c00 end

// ---- items of slice s01102010 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char hkSolverCheckKeycode(int);   // 0x010bfbe0
extern char g_hkKeycodeOk;                   // 0x016e5ac0
class hkBool_s0110_2010 { public:
    char m_b;
    hkBool_s0110_2010() {}
    hkBool_s0110_2010(bool b) : m_b(b) {}
    operator bool() const { return m_b != 0; }
};
struct hkShapeRayCastOutput { float m_pad[4]; int m_shapeKey; float m_hitFraction; };   // +0x10 key, +0x14 fraction
class hkRayShapeCollectionFilter_s0110_2010;
struct hkShapeRayCastInput {
    float m_from[4];                  // +0
    float m_to[4];                    // +0x10
    uint32_t m_filterInfo;            // +0x20
    hkRayShapeCollectionFilter_s0110_2010* m_rayShapeCollectionFilter;   // +0x24
};
class hkRayHitCollector { public: virtual void v0(); float m_earlyOutHitFraction; };
class hkCdBody_s0110_2010 { public: const void* m_shape; uint32_t m_shapeKey; const void* m_motion; const hkCdBody_s0110_2010* m_parent; };
struct hkCdBodyMotionHolder { uint8_t pad[8]; const void* m_motion; };
class hkShape_s0110_2010 { public:
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
    virtual hkBool_s0110_2010 castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;          // slot 5 (+0x14)
    virtual void castRayWithCollector(const hkShapeRayCastInput& input, const hkCdBody_s0110_2010& body, hkRayHitCollector& collector) const;   // slot 6 (+0x18)
};
class hkShapeCollection { public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual const hkShape_s0110_2010* getChildShape(uint32_t key, void* buffer) const;                                // slot 10 (+0x28)
};
class hkRayShapeCollectionFilter_s0110_2010 { public:
    virtual hkBool_s0110_2010 isCollisionEnabled(const hkShapeRayCastInput& input, const hkShapeCollection& collection, uint32_t key) const;   // slot 0
};
struct hkMoppCodeRef { uint8_t pad[0x10]; float m_offset[4]; };
class hkOstream_s0110_2010 { public:
    hkOstream_s0110_2010(char* buf, int size, bool flag);
    ~hkOstream_s0110_2010();
    hkOstream_s0110_2010& operator<<(const char* s);
};
class hkError { public:
virtual void v0();
virtual void v1();
    virtual int message(int level, int id, const char* desc, const char* file, int line);   // slot 2
    static hkError* s_instance;      // 0x016e4184
};
struct hkMoppState {
    float m_off[4];       // +0x00 offset xyz, +0x0c w
    int   m_shift;        // +0x10
    float m_scale;        // +0x14
    int   m_primOffset;   // +0x18
    int   m_prop[4];      // +0x1c..0x28  (word 7 is carried across the copy)
    void copyFrom(const hkMoppState& src);   // 0x01101fd0
};
struct hkMoppLongRayVirtualMachine {
    uint8_t m_pad0[0x10];
    const hkMoppCodeRef* m_code;                // +0x10
    float m_invScale;                           // +0x14
    uint8_t m_pad1[8];
    hkShapeRayCastInput m_rayInput;             // +0x20 (0x28 bytes)
    uint8_t m_pad2[8];
    hkBool_s0110_2010 m_hit;                               // +0x50
    uint8_t m_pad3[3];
    float m_hitFraction;                        // +0x54
    hkShapeRayCastOutput* m_output;             // +0x58
    hkRayHitCollector* m_collector;             // +0x5c
    const hkCdBody_s0110_2010* m_cdBody;                   // +0x60
    const hkShapeCollection* m_shapeCollection; // +0x64
    void queryRay(hkMoppState* st, const uint8_t* p, float* ray);
};
// ---- items of slice s01102010 end

// ---- items of slice s01102fc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifdef _WIN32
#endif
typedef float hkTime;
class hkBool_s0110_2fc0 {
public:
    hkBool_s0110_2fc0() {}
    hkBool_s0110_2fc0(int v) : m_bool((unsigned char)v) {}
    operator unsigned char() const { return m_bool; }
    unsigned char m_bool;
};
class hkVector4_s0110_2fc0 { public: float x, y, z, w; };
class hkTransform_s00b6_5b10 {   // defined in Havok/_at_01080000.cpp
public:
    void setInverse(const hkTransform_s00b6_5b10& t);                                          // 0x01080e70
    void setMulInverseMul(const hkTransform_s00b6_5b10& a, const hkTransform_s00b6_5b10& b);   // 0x010810f0
};
struct hkTransform_s01209f50;
class hkTransform_s0110_2fc0 { public:
    hkVector4_s0110_2fc0 m_rot[3];
    hkVector4_s0110_2fc0 m_trans;
    __forceinline void setMulInverseMul(const hkTransform_s0110_2fc0& a, const hkTransform_s0110_2fc0& b)   // this = inverse(a) * b
    {
        ((hkTransform_s00b6_5b10*)this)->setMulInverseMul(*(const hkTransform_s00b6_5b10*)&a, *(const hkTransform_s00b6_5b10*)&b);
    }
    __forceinline void setInverse(const hkTransform_s0110_2fc0& t)
    {
        ((hkTransform_s00b6_5b10*)this)->setInverse(*(const hkTransform_s00b6_5b10*)&t);
    }
};
struct hkSweptTransform { uint32_t m_data[20]; };                                // 0x50 bytes at hkMotionState+0x40
class hkMotionState { public:                                                       // hkCdBody::m_motion points at one
    hkTransform_s0110_2fc0 m_transform;                                                 // +0
    hkSweptTransform m_sweptTransform;                                       // +0x40
};
struct hkSweptTransformUtil {
    static void lerp2(const hkSweptTransform& swept, float t, hkTransform_s01209f50& out);   // 0x01209c50
    static __forceinline void lerp2(const hkSweptTransform& swept, float t, hkTransform_s0110_2fc0& out)
    {
        lerp2(swept, t, *(hkTransform_s01209f50*)&out);
    }
};

class hkMemory { public:
    virtual void* allocate(int nbytes, int memClass);                        // slot 0
    virtual void  deallocate(void* p);                                       // slot 1
virtual void  v2();
virtual void v3();
    virtual void* allocateChunk(int nbytes, int memClass);                   // slot 4
    virtual void  deallocateChunk(void* p, int nbytes, int memClass);        // slot 5
    virtual void* allocateChunkFromSizeClass(int sizeIndex, int memClass);   // slot 6
    virtual void  deallocateChunkToSizeClass(void* p, int sizeIndex, int memClass);  // slot 7 (+0x1c)
    static hkMemory* s_instance;                                             // 0x016e4178
};
class hkCdBody_s0110_2fc0 { public:
    const void* m_shape; uint32_t m_shapeKey; const hkMotionState* m_motion; const hkCdBody_s0110_2fc0* m_parent;
};
struct hkContactMgr;
struct hkCollisionDispatcher_s0110_2fc0;
struct hkCollisionInput_s0110_2fc0;
class hkCollisionFilter_s0110_2fc0 { public:
    // vtable slot 0 (returns hkBool through a hidden pointer in the binary)
    virtual hkBool_s0110_2fc0 isCollisionEnabled(const hkCollisionInput_s0110_2fc0& input, const hkCdBody_s0110_2fc0& a, const hkCdBody_s0110_2fc0& b, const void* bContainer, uint32_t bKey) const;
};
struct hkCollisionInput_s0110_2fc0 {
    hkCollisionDispatcher_s0110_2fc0* m_dispatcher;      // +0
    hkCollisionFilter_s0110_2fc0* m_filter;              // +4
    uint32_t m_pad[2];
    float m_stepTime;                         // +0x10  (time handed to hkSweptTransformUtil::lerp2)
};
class hkMoppCode_s0110_2fc0 : public hkReferencedObject_s0110_2fc0 { public:
    uint32_t m_pad0;                          // +8
    uint32_t m_pad1;                          // +0xc
    hkVector4_s0110_2fc0 m_offset;                       // +0x10: xyz = offset, w = scale (CodeInfo::getScale)
    uint8_t* m_data;                          // +0x20 (hkArray<hkUint8>::m_data)
    int m_dataSize;
    int m_dataCapacityAndFlags;
};
struct hkShapeRayCastInput_s0110_2fc0 {                  // 40 bytes
    hkVector4_s0110_2fc0 m_from;                         // +0
    hkVector4_s0110_2fc0 m_to;                           // +0x10
    uint32_t m_filterInfo;                    // +0x20
    uint32_t m_userData;                      // +0x24
};
struct hkShapeRayCastOutput;
struct hkShapeCollection;
struct hkMoppLongRayVirtualMachine_s0110_2fc0 {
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
    void   queryRay(const hkVector4_s0110_2fc0* zeroVec, const uint8_t* moppData, const float* fromTo);   // FUN_01102010 (thiscall) 0x01102010
};
static const float HK_MOPP_RANGE_SCALE = 1.52587890625e-05f;

struct hkProjShape {
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
    virtual float getMaximumProjection(const hkVector4_s0110_2fc0& direction) const;        // +0x10
};

#include "MoppSettings.h"
#include "hkCdBody.h"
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
struct hkMoppArena {                                     // 16 bytes
    uint8_t* m_begin; uint8_t* m_mid; uint8_t* m_end; uint32_t m_counter;
    void init(int bytes);                                // FUN_0111eab0
};
struct hkMoppArenaCounter { void* getRecord(); };        // FUN_0111eef0 (called on &arena.m_counter)
struct hkMoppObj2Sub {                                   // at hkMoppObj2 + 0x20
    uint8_t m_data[0x3c];
    void finalize();                                     // FUN_0111fbd0
    void* compile(hkMoppSource* src, struct hkMoppObj2* obj2, struct hkMoppObj3* obj3, const hkMoppSettingsPartA* a, hkMoppArena* arena);   // FUN_011202d0
    void destroy();                                      // FUN_005725f0
};
struct hkMoppObj2 {                                      // 0x5c bytes
    uint8_t m_head[0x20];
    hkMoppObj2Sub m_sub;
    void init(const hkMoppSettingsPartB* b);             // FUN_01120610
};
struct hkMoppObj3 {                                      // 0x80 bytes, vtable first
virtual void o0();
virtual void o1();
virtual void o2();
virtual void o3();
virtual void o4();
    virtual void attach(void* code, void* record);       // slot 5 (+0x14)
    uint8_t m_data[0x7c];
    void init(const void* settingsC, hkMoppArena* arena, hkMoppSource* src);   // FUN_0111df20
    void destroy();                                      // FUN_005725f0
};
struct hkAgent3Input {
    const hkCdBody_s0110_2fc0* m_bodyA;                  // +0
    const hkCdBody_s0110_2fc0* m_bodyB;                  // +4 (pointers are 4 bytes in the binary)
    const hkCollisionInput_s0110_2fc0* m_input;          // +8
    hkContactMgr* m_contactMgr;               // +0xc
    hkTransform_s0110_2fc0 m_aTb;                        // +0x10
};
struct hkAgent3ProcessInput : hkAgent3Input { // 0x70 bytes
    uint32_t m_pad[4];                        // +0x50
    hkVector4_s0110_2fc0 m_linearTimInfo;                // +0x60
};
struct hkAgent3Source { const hkCdBody_s0110_2fc0* m_bodyA; const hkCdBody_s0110_2fc0* m_bodyB; const hkCollisionInput_s0110_2fc0* m_input; hkContactMgr* m_contactMgr; };
struct hkAgent3Scratch { hkCdBody_s0110_2fc0 m_bodyA; hkCdBody_s0110_2fc0 m_bodyB; hkTransform_s0110_2fc0 m_transformA; hkTransform_s0110_2fc0 m_transformB; };
struct hkAgent1nSector {
    uint32_t m_bytesAllocated;                // +0
    uint32_t m_pad[3];
    uint8_t  m_data[512 - 16];                // +0x10
};
struct hkAgent1nTrack {
    hkAgent1nSector** m_sectorsData;          // +0   hkArray<hkAgent1nSector*>
    int m_sectorsSize;                        // +4
    int m_sectorsCapacityAndFlags;            // +8
};
struct hkAgent1nMachineEntry { uint8_t m_streamCommand; uint8_t m_agentType; uint8_t m_pad2; uint8_t m_size; };
typedef void (__cdecl *hkAgent3InvalidateTimFunc)(hkAgent1nMachineEntry* entry, void* agentData, const hkCollisionInput_s0110_2fc0* input);
typedef void (__cdecl *hkAgent3WarpTimeFunc)(hkAgent1nMachineEntry* entry, void* agentData, hkTime oldTime, hkTime newTime, const hkCollisionInput_s0110_2fc0* input);
struct hkAgent1nMachine_VisitorInput;
typedef void (__cdecl *hkAgent3DestroyFunc)(hkAgent1nMachineEntry* entry, void* agentData, void* constraintOwner);
struct hkAgent3Funcs {                        // 0x34 bytes in the 32-bit binary
    hkAgent3DestroyFunc m_destroyFunc;        // +0
    void* m_other0[5];
    hkAgent3InvalidateTimFunc m_invalidateTimFunc;   // +0x18
    hkAgent3WarpTimeFunc m_warpTimeFunc;             // +0x1c
    void* m_other1[5];
};
class hkCollisionDispatcher_s0110_2fc0 { public:
    uint8_t m_pad[0x1698];                    // (32-bit layout)
    hkAgent3Funcs m_agent3Func[1];            // +0x1698, indexed by agent type
};
struct hkAgent1nMachine_VisitorInput {
    const hkCdBody_s0110_2fc0* m_bodyA;                  // +0
    const hkCdBody_s0110_2fc0* m_collectionBodyB;        // +4
    const void* m_containerShapeB;            // +8
    const hkCollisionInput_s0110_2fc0* m_input;          // +0xc
    void* m_constraintOwner;                  // +0x10
};
struct hkAgent1nMachineKeyedEntry : hkAgent1nMachineEntry { uint32_t m_shapeKeyA; uint32_t m_shapeKeyB; };   // key B at +8
// ---- items of slice s01102fc0 end

// ---- support types for the functions migrated from slice s01102fc0 ----

struct hkReferencedObjectWithPtr {                  // vtable 0x013ef094
    void* m_vptr;                                   // +0
    uint16_t m_memSizeAndFlags;                     // +4
    int16_t  m_referenceCount;                      // +6
    void* m_ptr;                                    // +8
    hkReferencedObjectWithPtr* destroy(unsigned flags);   // 0x01103560
};

struct hkProjectionHelper {
    uint32_t m_pad[2];                              // +0
    hkShapeContainer* m_container;                  // +8
    void calcMinMaxProjectionsAndStore(const hkVector4_s0110_2fc0& dir, uint32_t* entries, int n, float* minOut, float* maxOut) const;
    void calcMinMaxProjections(const hkVector4_s0110_2fc0& dir, uint32_t* entries, int n, float* minOut, float* maxOut) const;
};
struct __declspec(align(16)) hkAlignedVector4 : hkVector4_s0110_2fc0 {};
struct hkProjectionEntry { uint32_t m_key; uint32_t m_unused; float m_min; float m_max; };
static __forceinline void hkCalcMinMaxProjections(const hkProjectionHelper* self, const hkVector4_s0110_2fc0& dir, uint32_t* entries, int n, float* minOut, float* maxOut, bool writeBack)
{
    *minOut = 3.40282e+38f;      // 0x7f7fffee
    *maxOut = -3.40282e+38f;     // 0xff7fffee
    for (int i = 0; i < n; i++) {
        hkProjectionEntry& entry = ((hkProjectionEntry*)entries)[i];
        __declspec(align(16)) uint8_t buffer[512];
        const uint32_t key = entry.m_key;
        const hkShapeContainer* container = self->m_container;
        const hkProjShape* child = container->getChildShape(key, buffer);
        float maxProj;
        float minProj;
        if (child) {
            maxProj = child->getMaximumProjection(dir);
            hkAlignedVector4 neg;
            neg.x = -dir.x; neg.y = -dir.y; neg.z = -dir.z; neg.w = -dir.w;
            minProj = -child->getMaximumProjection(neg);
        } else {
            minProj = 0.0f;
            maxProj = 0.0f;
        }
        if (writeBack) {
            entry.m_min = minProj;
            entry.m_max = maxProj;
        }
        if (minProj < *minOut) *minOut = minProj;
        if (maxProj > *maxOut) *maxOut = maxProj;
    }
}

// ---- items of slice s01106490 begin (TODO(rewrite): local stubs, replace by canonical classes)
// FUN_01105940 is defined in hkCollideTriangleUtil.cpp as the hkVector4 overload of
// hkCollideTriangleUtil_s0110_5630::closestLineSegLineSeg (declared with the class below).
struct __declspec(align(16)) hkVector4_s0110_6490 {
    float x, y, z, w;
};
class hkContactPoint_s0110_6490 { public:
    hkVector4_s0110_6490 m_position;
    hkVector4_s0110_6490 m_separatingNormal;   // w = distance
};
static const float HK_REAL_EPSILON = 1.1920929e-07f;   // 0x014a5e90
static __forceinline float Rounded(double x)
{
    volatile float m = (float)x;
    return m;
}
typedef double hkExtReal;
static __forceinline hkExtReal dot3(const hkVector4_s0110_6490& a, const hkVector4_s0110_6490& b)
{
    return (hkExtReal)a.x * b.x + (hkExtReal)a.z * b.z + (hkExtReal)a.y * b.y;
}
template <bool spillLength>
static __forceinline void normalize3(hkVector4_s0110_6490& v)
{
    hkExtReal len2 = (hkExtReal)v.x * v.x + (hkExtReal)v.y * v.y + (hkExtReal)v.z * v.z;
    if (spillLength)
        len2 = Rounded(len2);
    hkExtReal inv;
    if (len2 == 0.0f)
        inv = 0.0f;
    else
        inv = 1.0f / sqrt(len2);
    v.x = Rounded(inv * v.x);
    v.y = Rounded(inv * v.y);
    v.z = Rounded(inv * v.z);
    v.w = Rounded(inv * v.w);
}
// ---- items of slice s01106490 end

// ---- items of slice s01107270 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkVector4_s0110_7270 { public: float v[4]; };
struct hkContactPointF {
    float pos[4];
    float nrm[4];   // nrm[3] is the separating distance
    void assign(const hkContactPointF& o);   // 0x01101fd0: 32-byte copy
};
struct hkCollideTriangleUtil {
    struct ClosestLineSegLineSegResult {
        hkVector4_s0110_7270 closestPointA;
        hkVector4_s0110_7270 closestAminusClosestB;
        float distanceSquared;
    };
    static __forceinline int closestLineSegLineSeg(const hkVector4_s0110_7270& A, const hkVector4_s0110_7270& dA, const hkVector4_s0110_7270& B,
                                     const hkVector4_s0110_7270& dB, ClosestLineSegLineSegResult& r);
};
extern "C" void hkCollideCapsuleUtilManifoldCapsVsCaps_s0110_7270(const float* a, float ra, const float* b, float rb,
                                                       hkContactPointF* out);
extern const signed char g_triEdgeTable[];   // 0x014a5e70 (end vertices at [i], start vertices at [i + 2])
#define EDGE_END(i)   (g_triEdgeTable[(i)])
#define EDGE_START(i) (g_triEdgeTable[(i) + 2])
// ---- items of slice s01107270 end

// ---- items of slice s01108460 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef float hkReal;
struct __declspec(align(16)) hkVector4_s0110_8460 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
};
struct hkMatrix3_s0110_8460 {
    hkVector4_s0110_8460 c0, c1, c2;
};
struct hkTransform_s0110_8460 {
    hkVector4_s0110_8460 c0, c1, c2;   // basis columns
    hkVector4_s0110_8460 t;            // translation
};
static const hkVector4_s0110_8460 g_axisMask[8] = {
    {  1.0f,  1.0f,  1.0f, 0.0f },
    {  1.0f,  1.0f, -1.0f, 0.0f },
    {  1.0f, -1.0f,  1.0f, 0.0f },
    {  1.0f, -1.0f, -1.0f, 0.0f },
    { -1.0f,  1.0f,  1.0f, 0.0f },
    { -1.0f,  1.0f, -1.0f, 0.0f },
    { -1.0f, -1.0f,  1.0f, 0.0f },
    { -1.0f, -1.0f, -1.0f, 0.0f },
};
struct hkSignBytes {
    uint8_t m_lo;
    uint8_t m_hi;
};
class hkFeatureContactPoint {
public:
    uint8_t  m_id;        // +0x00
    uint8_t  m_feature;   // +0x01
    uint16_t m_axis;      // +0x02
};
struct hkFeaturePointCache {
    hkVector4_s0110_8460 m_v0;       // +0x00
    hkVector4_s0110_8460 m_v1;       // +0x10
    hkVector4_s0110_8460 m_v2;       // +0x20
    hkReal   m_w30;       // +0x30  stored as +/-1.0f
    uint32_t m_d34;       // +0x34
    uint32_t m_d38;       // +0x38  feature id
    uint32_t m_d3c;
};
struct hkProcessCdPoint {
    hkVector4_s0110_8460 m_position;   // +0x00
    hkVector4_s0110_8460 m_normal;     // +0x10  (w @ +0x1c)
    uint16_t  m_d20;        // +0x20
    uint16_t  m_pad22;
};
class hkCdBody;   // canonical Havok body type (defines hkBoxBoxManifold_s010ec0a0::addPoint in _at_010ec0a0.cpp)

class hkBoxBoxManifold_s010ec0a0 {
public:
    uint8_t  m_rec[1];
    uint8_t  pad20;
    uint8_t  m_count;     // +0x21
    uint8_t  m_d22;

    hkBoxBoxManifold_s010ec0a0* init();                                                   // 0x010ec500
    int addPoint(const hkCdBody& bodyA, const hkCdBody& bodyB,
                 hkFeatureContactPoint& fcp);                                    // 0x010ec540
};
namespace ns_010ec0a0 {
class hkBoxBoxManifold_s010ec0a0 { public: void removePoint(int index); };       // 0x010ec4a0
}
class hkBool_s010d_9470 { public: char m_bool; hkBool_s010d_9470() {} hkBool_s010d_9470(bool b) : m_bool(b ? 1 : 0) {} operator bool() const { return m_bool != 0; } };
class hkContactPoint_s010d_9470
{
public:
    hkVector4_s0110_8460 m_position;           // +0x00
    hkVector4_s0110_8460 m_separatingNormal;   // +0x10  w is the distance
};

class hkBoxBoxCollisionDetection {
public:
    uint8_t            pad00[0x14];
    const hkTransform_s0110_8460* m_wTa;          // +0x14  A's world transform
    const hkTransform_s0110_8460* m_wTb;          // +0x18  B's world transform
    uint8_t            pad1c[4];
    hkMatrix3_s0110_8460      m_aRb;             // +0x20  B's rotation expressed in A
    hkVector4_s0110_8460      m_aTb;             // +0x50  B's origin expressed in A
    hkVector4_s0110_8460      m_radiusA;         // +0x60
    hkVector4_s0110_8460      m_radiusB;         // +0x70
    hkVector4_s0110_8460      pad80;
    hkVector4_s0110_8460      m_boundaryTol;     // +0x90

    void faceAVertexBValidationDataFromFeatureId(hkFeaturePointCache& out,
                                                 const hkFeatureContactPoint& cp);        // 0x01108940
    void faceBVertexAValidationDataFromFeatureId(hkFeaturePointCache& out,
                                                 const hkFeatureContactPoint& cp);        // 0x01108ac0
    void faceAVertexBContactPointFromFeaturePointCache(hkProcessCdPoint &out, hkFeatureContactPoint const &cp, hkFeaturePointCache const &cache);  // 0x01108a10
    void faceBVertexAContactPointFromFeaturePointCache(hkProcessCdPoint& out,
                                                       const hkFeatureContactPoint& cp,
                                                       const hkFeaturePointCache& cache);  // 0x01108b80
    void edgeEdgeContactPointFromFeaturePointCache(hkProcessCdPoint& out,
                                                   const hkFeatureContactPoint& cp,
                                                   const hkFeaturePointCache& cache);      // 0x01108c30
    void tryToAddPointFaceA(hkBoxBoxManifold_s010ec0a0& manifold, hkFeatureContactPoint cp,
                            unsigned short a, hkReal tol);                                    // 0x01108d00
    hkBool_s010d_9470 calculateClosestPoint(hkContactPoint_s010d_9470& point) const;            // 0x0110b260
};
// ---- items of slice s01108460 end

// ---- items of slice s011090b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const uint16_t kSlotGroupMasks[7] = { 0xa0, 0xc0, 0x60, 0x80, 0x40, 0x20, 0 };   // 0x014a5f70
extern const float kDepthEpsilon;   // 0x014a5f80
extern float          g_1485378;      // 0x01485378  neighbour dot threshold
struct Slot {
    uint8_t  m00;       // +0x00  slot kind (0..6 selects the matrix / commit helper)
    uint8_t  m01;       // +0x01  slot flags (hashed from the entry mask)
    uint16_t m02;       // +0x02  handle returned by the sink
};
struct Req {
    uint8_t  m00;       // +0x00  kind (low byte of the caller key)
    uint8_t  m01;       // +0x01  flags
    uint16_t m02;       // +0x02  id (high word of the caller key)
    int32_t  m04;       // +0x04  reserved handle
};
union Key {
    int32_t mKey;
    Req     mReq;
};
struct SlotSet {
    Slot    mSlots[8];                                     // +0x00
    uint8_t m20;                                           // +0x20  added counter
    uint8_t m21;                                           // +0x21  used slot count
    __forceinline int32_t Reserve(uint32_t a, uint32_t b, Req* req)    // 0x010ec540
    {
        return ((hkBoxBoxManifold_s010ec0a0*)this)->addPoint(
            *(const hkCdBody*)a, *(const hkCdBody*)b, *(hkFeatureContactPoint*)req);
    }
    __forceinline void Release(int32_t handle)                          // 0x010ec4a0
    {
        ((ns_010ec0a0::hkBoxBoxManifold_s010ec0a0*)this)->removePoint(handle);
    }
};
struct Node {
    float    m00;       // +0x00
    float    m04;       // +0x04
    float    m08;       // +0x08
    uint8_t  pad0C[4];  // +0x0c
    float    m10;       // +0x10
    float    m14;       // +0x14
    float    m18;       // +0x18
    uint8_t  pad1C[4];  // +0x1c
    uint16_t m20;       // +0x20
    uint8_t  pad22[0x0e];
};
struct Cursor {
    Node* mpNode;       // +0x00
};
struct Mat34 {
    float m[15];
};
struct __declspec(align(16)) Hit {
    float   m00[4];     // +0x00
    float   m10[4];     // +0x10
    float   m20[4];     // +0x20
    float   m30;        // +0x30
    float   m34;        // +0x34
    int32_t m38;        // +0x38  index into m00 / the m60 table
    uint8_t pad3C[4];   // +0x3c
};
struct SlotScatter {
    uint32_t m00;       // +0x00
    uint32_t m04;       // +0x04
    uint32_t m08;       // +0x08
    void*    m0C;       // +0x0c  sink object, vtable slot +0x08 adds a node
    Cursor*  m10;       // +0x10
    Mat34*   m14;       // +0x14  matrix for slot kinds 3..6
    Mat34*   m18;       // +0x18  matrix for slot kinds 0..2
    uint8_t  pad1C[0x60 - 0x1c];
    float    m60[4];    // +0x60  per-component offsets
    uint8_t  pad70[0xa0 - 0x70];
    float    mA0[4];    // +0xa0  per-component extents
    float    mB0;       // +0xb0  clearance radius

    void Place(SlotSet* set, int32_t key, uint32_t mask, float limit);   // 0x011090b0
    __forceinline void QuerySlot(Hit* out, Req* req)   // 0x01108ac0
    {
        ((hkBoxBoxCollisionDetection*)this)->faceBVertexAValidationDataFromFeatureId(
            *(hkFeaturePointCache*)out, *(const hkFeatureContactPoint*)req);
    }
    __forceinline void CommitA(Node* node, int32_t* handle, Hit* out)   // 0x01108a10
    {
        ((hkBoxBoxCollisionDetection*)this)->faceAVertexBContactPointFromFeaturePointCache(
            *(hkProcessCdPoint*)node, *(const hkFeatureContactPoint*)handle, *(const hkFeaturePointCache*)out);
    }
    __forceinline void CommitB(Node* node, int32_t* handle, Hit* out)   // 0x01108b80
    {
        ((hkBoxBoxCollisionDetection*)this)->faceBVertexAContactPointFromFeaturePointCache(
            *(hkProcessCdPoint*)node, *(const hkFeatureContactPoint*)handle, *(const hkFeaturePointCache*)out);
    }
    __forceinline void CommitC(Node* node, int32_t* handle, Hit* out)   // 0x01108c30
    {
        ((hkBoxBoxCollisionDetection*)this)->edgeEdgeContactPointFromFeaturePointCache(
            *(hkProcessCdPoint*)node, *(const hkFeatureContactPoint*)handle, *(const hkFeaturePointCache*)out);
    }
};
// ---- items of slice s011090b0 end

// ---- items of slice s0110a0d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float kSignTable[8][4] =
{
    {  1.0f,  1.0f,  1.0f, 0.0f },   // 0
    {  1.0f,  1.0f, -1.0f, 0.0f },   // 1
    {  1.0f, -1.0f,  1.0f, 0.0f },   // 2
    {  1.0f, -1.0f, -1.0f, 0.0f },   // 3
    { -1.0f,  1.0f,  1.0f, 0.0f },   // 4
    { -1.0f,  1.0f, -1.0f, 0.0f },   // 5
    { -1.0f, -1.0f,  1.0f, 0.0f },   // 6
    { -1.0f, -1.0f, -1.0f, 0.0f },   // 7
};
static inline float xorSign(float value, float fromSign)
{
    // retail: (uint)value ^ ((uint)expr & 0x80000000)
    union { float f; unsigned u; } a, b;
    a.f = value;
    b.f = fromSign;
    a.u ^= (b.u & 0x80000000u);
    return a.f;
}
struct hkFeatureContactPoint_s0110_a0d0          // 4-byte box-box feature pair
{
    unsigned char  mA;       // 0x00
    unsigned char  mB;       // 0x01
    unsigned short mIndex;   // 0x02
};
struct hkFeaturePointCache_s0110_a0d0           // 0x40 bytes, per-feature validation scratch
{
    hkVector4_s0110_8460 m_vA;       // 0x00
    hkVector4_s0110_8460 m_vB;       // 0x10
    hkVector4_s0110_8460 m_nA;       // 0x20
    float m_normalIsFlipped;         // 0x30  1 or -1
    float m_distance;                // 0x34
    int   m_featureIndexA;           // 0x38
    int   m_featureIndexB;           // 0x3c
};
struct hkProcessCdPoint_s0110_a0d0              // 0x30-byte manifold point slot
{
    hkVector4_s0110_8460 mPosition;   // 0x00
    hkVector4_s0110_8460 mNormal;     // 0x10  w is the distance
    unsigned short mIndex;      // 0x20
    unsigned short pad22[7];    // 0x22
};
struct hkPointRing                   // per-detection point ring with cursor
{
    hkProcessCdPoint_s0110_a0d0* mCursor;      // 0x00
    uint32_t          pad04[11];    // 0x04 .. 0x2f
    hkProcessCdPoint_s0110_a0d0  mPoints[1];   // 0x30
};
struct hkBoxBoxManifoldEntry
{
    unsigned char  mA;       // 0x00
    unsigned char  mB;       // 0x01
    unsigned short mIndex;   // 0x02
};
struct hkBoxBoxManifold_s0110_a0d0
{
    hkBoxBoxManifoldEntry mEntries[8];   // 0x00
    unsigned char         mCount20;      // 0x20
    unsigned char         mCount21;      // 0x21

    __forceinline void removePoint(int index)         // 0x010ec4a0
    {
        ((ns_010ec0a0::hkBoxBoxManifold_s010ec0a0*)this)->removePoint(index);
    }
};
struct TC_contactPoint
{
    void FUN_01108a10(hkProcessCdPoint_s0110_a0d0&, const hkFeatureContactPoint_s0110_a0d0&, const hkFeaturePointCache_s0110_a0d0&);  // faceAVertexB
    void FUN_01108b80(hkProcessCdPoint_s0110_a0d0&, const hkFeatureContactPoint_s0110_a0d0&, const hkFeaturePointCache_s0110_a0d0&);  // faceBVertexA
    __forceinline void FUN_01108c30(hkProcessCdPoint_s0110_a0d0& out, const hkFeatureContactPoint_s0110_a0d0& cp, const hkFeaturePointCache_s0110_a0d0& cache)  // edgeEdge
    {
        ((hkBoxBoxCollisionDetection*)this)->edgeEdgeContactPointFromFeaturePointCache(
            *(hkProcessCdPoint*)&out, *(const hkFeatureContactPoint*)&cp, *(const hkFeaturePointCache*)&cache);
    }
};
struct TC_manifold
{
    int FUN_010ec540(void* a, void* b, void* c);   // hkBoxBoxManifold_s010ec0a0::addPoint
};
static void hkPackSigns2(hkSignBytes* out, const hkVector4_s0110_8460& a, const hkVector4_s0110_8460& b, int loSel, int hiSel);    // 0x01108750 hkBoxBoxUtils::hkPackSigns2
struct hkBoxBoxCollisionDetection_s0110_a0d0
{
    void*        m00;         // 0x00
    void*        m04;         // 0x04
    void*        m08;         // 0x08
    void*        mVtObj;      // 0x0c  object whose vtable slot 2 is queried
    hkPointRing* mRing;       // 0x10  manifold point ring
    const hkVector4_s0110_8460* mMatA;   // 0x14  A's world transform (columns, translation)
    const hkVector4_s0110_8460* mMatB;   // 0x18
    uint32_t     pad1c[1];    // 0x1c
    hkVector4_s0110_8460 m_aTb[4];   // 0x20  the rotation's columns and the translation
    hkVector4_s0110_8460 m_radiusA;  // 0x60
    hkVector4_s0110_8460 m_radiusB;  // 0x70
    uint32_t     pad80[12];   // 0x80 .. 0xaf
    float        mB0;         // 0xb0
    float        mB4;         // 0xb4
    uint32_t     padB8[2];    // 0xb8
    hkVector4_s0110_8460 m_dinA;     // 0xc0
    hkVector4_s0110_8460 m_dinB;     // 0xd0

    void  faceAVertexBValidationDataFromFeatureIndex(hkFeaturePointCache_s0110_a0d0& c, int featureIndex) const;  // 0x0110a0d0
    void  faceBVertexAValidationDataFromFeatureIndex(hkFeaturePointCache_s0110_a0d0& c, int featureIndex) const;    // 0x0110a2b0
    void  edgeEdgeValidationDataFromFeatureIndex(hkFeaturePointCache_s0110_a0d0& c) const;                           // 0x0110a4b0
    void  addAdditionalEdgeHelper(hkBoxBoxManifold_s0110_a0d0& m, hkFeatureContactPoint_s0110_a0d0& p, float f) const;          // 0x0110a9c0
    hkBool_s010d_9470 FUN_0110a600(hkFeaturePointCache_s0110_a0d0& cache) const;                                  // 0x0110a600
    void  FUN_0110ac90(hkBoxBoxManifold_s0110_a0d0& m, int loSel, int hiSel, int p4, int p5, const hkVector4_s0110_8460* a6, const hkVector4_s0110_8460* a7, float f); // 0x0110ac90
};
// ---- items of slice s0110a0d0 end

// ---- items of slice s0110ad70 begin (TODO(rewrite): local stubs, replace by canonical classes)
#undef CONSIDER
struct FeaturePairList {
  unsigned char mPairs[8][4];   // +0x00  {feature, signs, pad, pad}
  unsigned char mField20;       // +0x20
  unsigned char mCount;         // +0x21
  char          mPad22[0x2e];   // +0x22

  void FUN_010ec500();          // 0x010ec500
};
struct FeaturePair {
  unsigned char mFeature[2];    // +0x00
  unsigned short mPad;          // +0x02
};
union DepthSlot {
  float    mFloat;
  unsigned mBits;
};
struct __declspec(align(16)) FeaturePointCache {
  float mFeatures[12];   // +0x00  [0..3] = A side, [4..7] = B side
  float mScale;          // +0x30
  float mResult;         // +0x34
  int   mIndex;          // +0x38
  int   mSubIndex;       // +0x3c
};
struct ProcessCdPoint {
  float mPoint[3];    // +0x00  contact position
  float mDistance;    // +0x0c
  float mPlane[4];    // +0x10  contact normal
};
struct CdPoint {
  float mPoint[3];    // +0x00
  float mDistance;    // +0x0c
  float mPlane[4];    // +0x10
};
struct CollisionInput {
  char mData[0x10];   // +0x00
};
struct BoxBoxDetector {
  char           mPad00[0x60];   // +0x00
  float          mPlaneA[4];     // +0x60
  float          mPlaneB[4];     // +0x70
  CollisionInput mInput;         // +0x80
  float          mThreshA[4];    // +0x90
  float          mThreshB[4];    // +0xa0
  char           mPadB0[0x30];   // +0xb0
  DepthSlot      mDepth[5][4];   // +0xe0

  int  FUN_01109460(CollisionInput* in);                 // 0x01109460
  void FUN_0110a0d0(FeaturePointCache* d, int id);       // 0x0110a0d0
  void FUN_0110a2b0(FeaturePointCache* d, int id);       // 0x0110a2b0
  void FUN_0110a4b0(FeaturePointCache* d);               // 0x0110a4b0
  void FUN_0110a600(void* res, FeaturePointCache* d);    // 0x0110a600
  void FUN_01108a10(ProcessCdPoint* cp, FeaturePair* fp,
                    FeaturePointCache* d);               // 0x01108a10
  void FUN_01108b80(ProcessCdPoint* cp, FeaturePair* fp,
                    FeaturePointCache* d);               // 0x01108b80
  __forceinline void FUN_01108c30(ProcessCdPoint* out, FeaturePair* pair, FeaturePointCache* cache)   // 0x01108c30
  {
    ((hkBoxBoxCollisionDetection*)this)->edgeEdgeContactPointFromFeaturePointCache(
        *(hkProcessCdPoint*)out, *(const hkFeatureContactPoint*)pair, *(const hkFeaturePointCache*)cache);
  }

  int  findClosestPoint(FeaturePairList* list, unsigned char* out,
                    FeaturePointCache* d);
  void FUN_0110b260(unsigned char* out, CdPoint* result);
};
static unsigned char PackSigns1(const float* dir, float scale)
{
  DepthSlot bits;
  bits.mFloat = scale;

  unsigned char s0 = dir[0] < 0.0f;
  unsigned char s1 = dir[1] < 0.0f;
  unsigned char s2 = dir[2] < 0.0f;

  return (unsigned char)((s0 << 7) | (s1 << 6) | (s2 << 5) |
                         ((bits.mBits >> 28) & 8));
}
static unsigned short PackSigns2(const float* dirA, const float* dirB,
                                 int a, int b)
{
  unsigned char s0 = dirA[0] < 0.0f;
  unsigned char s1 = dirA[1] < 0.0f;
  unsigned char s2 = dirA[2] < 0.0f;
  unsigned char s3 = dirB[0] < 0.0f;
  unsigned char s4 = dirB[1] < 0.0f;
  unsigned char s5 = dirB[2] < 0.0f;

  unsigned char lo = (unsigned char)(((s2 << 1) | (s1 << 2) |
                                      (s0 * (unsigned char)0xf8)) | 1) << 4;
  unsigned char hi = (unsigned char)(~((s5 << 1) | (s4 << 2) |
                                      (s3 * (unsigned char)0xf8)) & 0xe) << 4;

  return (unsigned short)(((hi + (unsigned char)b) * 256) +
                          (unsigned char)(lo + (unsigned char)a));
}
#define CONSIDER(level, sub, value)                                  \
  if (best < mDepth[level][sub].mFloat) {                            \
    id = value;                                                      \
    best = mDepth[level][sub].mFloat;                                \
  }
// ---- items of slice s0110ad70 end

// ---- items of slice s0110b3a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool g_hkBoxBoxAddAdditionalEdges = false;   // 0x016e58f8
extern const int g_hkBoxBoxNextAxis[4] = { 1, 2, 0, 1 };     // 0x014a5ec4 {1, 2, 0, 1}
typedef uint16_t hkContactPointId;
class hkBool_s0110_b3a0 {
public:
    char m_bool;
    hkBool_s0110_b3a0() {}
    operator bool() const { return m_bool != 0; }
};
class __declspec(align(16)) hkVector4_s00b6_5b10 {
public:
    hkReal x, y, z, w;

    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    void setRotatedDir(const class hkRotation_s010a6b50& r, const hkVector4_s00b6_5b10& v);   // 0x010814a0
};
class hkRotation_s010a6b50 {
public:
    hkVector4_s00b6_5b10 c0, c1, c2;   // columns
    const hkVector4_s00b6_5b10& getColumn(int i) const { return (&c0)[i]; }
};
class hkTransform_s0110_b3a0 {
public:
    hkRotation_s010a6b50 m_rotation;
    hkVector4_s00b6_5b10  m_translation;
};
struct hkCollisionInput_s0110_b3a0;
class hkContactPoint_s0110_b3a0 {
public:
    hkVector4_s00b6_5b10 m_position;
    hkVector4_s00b6_5b10 m_separatingNormal;   // w = distance
};
struct hkProcessCdPoint_s0110_b3a0 {
    hkContactPoint_s0110_b3a0   m_contact;
    hkContactPointId m_contactPointId;   // +0x20
    uint16_t         m_pad22;
    uint32_t         m_pad24[3];

    hkProcessCdPoint_s0110_b3a0& operator=(const hkProcessCdPoint_s0110_b3a0& o);   // 0x01103af0
};
struct hkProcessCollisionOutput {
    hkProcessCdPoint_s0110_b3a0* m_firstFreeContactPoint;   // +0x00
    uint32_t          m_pad04[(0x30 - 0x04) / 4];
    hkProcessCdPoint_s0110_b3a0  m_contactPoints[8];        // +0x30

    int getNumContactPoints() const { return (int)(m_firstFreeContactPoint - &m_contactPoints[0]); }
};
class hkContactMgr_s0110_b3a0 {
public:
    virtual void v00();
    virtual void v04();
    virtual hkContactPointId addContactPoint(const hkCdBody& a, const hkCdBody& b,
                                             const hkCollisionInput_s0110_b3a0& input, hkProcessCdPoint_s0110_b3a0& cp);   // +0x08
    virtual void v0c();
    virtual void removeContactPoint(hkContactPointId id);   // +0x10
};
class hkFeatureContactPoint_s0110_b3a0 {
public:
    hkFeatureContactPoint_s0110_b3a0() { m_contactPointId = 0; }

    uint8_t          m_featureIdA;
    uint8_t          m_featureIdB;
    hkContactPointId m_contactPointId;
};
class hkBoxBoxManifold_s0110_b3a0 {
public:
    __forceinline int addPoint(const hkCdBody& bodyA, const hkCdBody& bodyB, hkFeatureContactPoint_s0110_b3a0& fcp)   // 0x010ec540
    {
        return ((hkBoxBoxManifold_s010ec0a0*)this)->addPoint(bodyA, bodyB, *(hkFeatureContactPoint*)&fcp);
    }
    __forceinline void removePoint(int index)   // 0x010ec4a0
    {
        ((ns_010ec0a0::hkBoxBoxManifold_s010ec0a0*)this)->removePoint(index);
    }

    hkFeatureContactPoint_s0110_b3a0 m_contactPoints[8];
    uint8_t   m_faceVertexFeatureCount;      // +0x20
    uint8_t   m_numPoints;                   // +0x21
    hkBool_s0110_b3a0    m_isComplete;                  // +0x22
    hkBool_s0110_b3a0    m_manifoldNormalInitialized;   // +0x23
    uint32_t  m_pad24[3];
    hkVector4_s00b6_5b10 m_manifoldNormalA;             // +0x30
    hkVector4_s00b6_5b10 m_manifoldNormalB;             // +0x40
};
inline hkReal hkFabs(hkReal r) { return (hkReal)fabs(r); }
inline hkReal hkMin2(hkReal a, hkReal b) { return (a < b) ? a : b; }
__forceinline int compareLessThan4(const hkVector4_s00b6_5b10& v, const hkVector4_s00b6_5b10& a)
{
    return ((v.x < a.x) ? 8 : 0) | ((v.y < a.y) ? 4 : 0) | ((v.z < a.z) ? 2 : 0) | ((v.w < a.w) ? 1 : 0);
}
__forceinline int compareLessThanZero4(const hkVector4_s00b6_5b10& v)
{
    return ((v.x < 0.0f) ? 8 : 0) | ((v.y < 0.0f) ? 4 : 0) | ((v.z < 0.0f) ? 2 : 0) | ((v.w < 0.0f) ? 1 : 0);
}
__forceinline void setAbs4(hkVector4_s00b6_5b10& r, const hkVector4_s00b6_5b10& v)
{
    r.x = hkFabs(v.x);
    r.y = hkFabs(v.y);
    r.z = hkFabs(v.z);
    r.w = hkFabs(v.w);
}
__forceinline void setRotatedDirInl(hkVector4_s00b6_5b10& r, const hkRotation_s010a6b50& m, const hkVector4_s00b6_5b10& v)
{
    const hkReal v0 = v.x;
    const hkReal v1 = v.y;
    const hkReal v2 = v.z;
    r.x = m.c0.x * v0 + m.c1.x * v1 + m.c2.x * v2;
    r.y = m.c0.y * v0 + m.c1.y * v1 + m.c2.y * v2;
    r.z = m.c0.z * v0 + m.c1.z * v1 + m.c2.z * v2;
}
__forceinline void setRotatedInverseDir(hkVector4_s00b6_5b10& r, const hkRotation_s010a6b50& m, const hkVector4_s00b6_5b10& v)
{
    const hkReal v0 = v.x;
    const hkReal v1 = v.y;
    const hkReal v2 = v.z;
    r.x = m.c0.x * v0 + m.c0.y * v1 + m.c0.z * v2;
    r.y = m.c1.x * v0 + m.c1.y * v1 + m.c1.z * v2;
    r.z = m.c2.x * v0 + m.c2.y * v1 + m.c2.z * v2;
}
__forceinline void setTransformedPos(hkVector4_s00b6_5b10& r, const hkTransform_s0110_b3a0& t, const hkVector4_s00b6_5b10& v)
{
    const hkReal v0 = v.x;
    const hkReal v1 = v.y;
    const hkReal v2 = v.z;
    r.x = t.m_rotation.c0.x * v0 + t.m_rotation.c1.x * v1 + t.m_rotation.c2.x * v2 + t.m_translation.x;
    r.y = t.m_rotation.c0.y * v0 + t.m_rotation.c1.y * v1 + t.m_rotation.c2.y * v2 + t.m_translation.y;
    r.z = t.m_rotation.c0.z * v0 + t.m_rotation.c1.z * v1 + t.m_rotation.c2.z * v2 + t.m_translation.z;
}
__forceinline hkReal dot3_s0110_b3a0(const hkVector4_s00b6_5b10& a, const hkVector4_s00b6_5b10& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static uint8_t vertexIdFromNormal(const hkVector4_s00b6_5b10& n, hkReal din)
{
    int mask = compareLessThanZero4(n);
    uint32_t bits = *reinterpret_cast<const uint32_t*>(&din);
    return (uint8_t)(((mask << 4) & 0xe0) | ((bits >> 28) & 8));
}
class hkBoxBoxCollisionDetection_s0110_b3a0 {
public:
    struct hkFeaturePointCache {
    public:
        hkVector4_s00b6_5b10 m_vA;           // +0x00
        hkVector4_s00b6_5b10 m_vB;           // +0x10
        hkVector4_s00b6_5b10 m_normal;       // +0x20
        hkReal    m_nscale;       // +0x30
        hkReal    m_distance;     // +0x34
        int       m_featureIndexA;  // +0x38
        int       m_featureIndexB;  // +0x3c
    };

    void calcManifold(hkBoxBoxManifold_s0110_b3a0& manifold) const;

    __forceinline void faceAVertexBValidationDataFromFeatureId(hkFeaturePointCache& fpp, const hkFeatureContactPoint_s0110_b3a0& fcp) const   // 0x01108940
    {
        ((hkBoxBoxCollisionDetection*)this)->faceAVertexBValidationDataFromFeatureId(
            *(::hkFeaturePointCache*)&fpp, *(const hkFeatureContactPoint*)&fcp);
    }
    __forceinline void faceBVertexAValidationDataFromFeatureId(hkFeaturePointCache& fpp, const hkFeatureContactPoint_s0110_b3a0& fcp) const   // 0x01108ac0
    {
        ((hkBoxBoxCollisionDetection*)this)->faceBVertexAValidationDataFromFeatureId(
            *(::hkFeaturePointCache*)&fpp, *(const hkFeatureContactPoint*)&fcp);
    }
    hkBool_s0110_b3a0 edgeEdgeValidationDataFromFeatureId(hkFeaturePointCache& fpp) const;                                     // 0x0110a600
    __forceinline void faceAVertexBContactPointFromFeaturePointCache(hkProcessCdPoint_s0110_b3a0& cp, const hkFeatureContactPoint_s0110_b3a0& fcp, const hkFeaturePointCache& fpp) const   // 0x01108a10
    {
        ((hkBoxBoxCollisionDetection*)this)->faceAVertexBContactPointFromFeaturePointCache(
            *(hkProcessCdPoint*)&cp, *(const hkFeatureContactPoint*)&fcp, *(const ::hkFeaturePointCache*)&fpp);
    }
    __forceinline void faceBVertexAContactPointFromFeaturePointCache(hkProcessCdPoint_s0110_b3a0& cp, const hkFeatureContactPoint_s0110_b3a0& fcp, const hkFeaturePointCache& fpp) const   // 0x01108b80
    {
        ((hkBoxBoxCollisionDetection*)this)->faceBVertexAContactPointFromFeaturePointCache(
            *(hkProcessCdPoint*)&cp, *(const hkFeatureContactPoint*)&fcp, *(const ::hkFeaturePointCache*)&fpp);
    }
    __forceinline void edgeEdgeContactPointFromFeaturePointCache(hkProcessCdPoint_s0110_b3a0& cp, const hkFeatureContactPoint_s0110_b3a0& fcp, const hkFeaturePointCache& fpp) const   // 0x01108c30
    {
        ((hkBoxBoxCollisionDetection*)this)->edgeEdgeContactPointFromFeaturePointCache(
            *(hkProcessCdPoint*)&cp, *(const hkFeatureContactPoint*)&fcp, *(const ::hkFeaturePointCache*)&fpp);
    }
    int  checkIntersection(const hkVector4_s00b6_5b10& tolerance4) const;                                                     // 0x01109460
    __forceinline int findClosestPoint(hkBoxBoxManifold_s0110_b3a0& manifold, hkFeatureContactPoint_s0110_b3a0& fcp, hkFeaturePointCache& fpp) const   // 0x0110ad70
    {
        return ((BoxBoxDetector*)this)->findClosestPoint(
            (FeaturePairList*)&manifold, (unsigned char*)&fcp, (FeaturePointCache*)&fpp);
    }
    __forceinline void tryToAddPointFaceA(hkBoxBoxManifold_s0110_b3a0& manifold, hkFeatureContactPoint_s0110_b3a0 fcp, uint16_t edgeMask, hkReal minDist) const   // 0x01108d00
    {
        ((hkBoxBoxCollisionDetection*)this)->tryToAddPointFaceA(
            *(hkBoxBoxManifold_s010ec0a0*)&manifold, *(hkFeatureContactPoint*)&fcp, edgeMask, minDist);
    }
    __forceinline void tryToAddPointFaceB(hkBoxBoxManifold_s0110_b3a0& manifold, hkFeatureContactPoint_s0110_b3a0 fcp, uint16_t edgeMask, hkReal minDist) const   // 0x011090b0
    {
        ((SlotScatter*)this)->Place((SlotSet*)&manifold, *(int32_t*)&fcp, edgeMask, minDist);
    }
    __forceinline void addAdditionalEdges(hkBoxBoxManifold_s0110_b3a0& manifold, int edgeA, int edgeB, int otherA, int otherB,
                            const hkVector4_s00b6_5b10& normalInA, const hkVector4_s00b6_5b10& normalInB, hkReal minDist) const   // 0x0110ac90
    {
        ((hkBoxBoxCollisionDetection_s0110_a0d0*)this)->FUN_0110ac90(
            *(hkBoxBoxManifold_s0110_a0d0*)&manifold, edgeA, edgeB, otherA, otherB,
            (const hkVector4_s0110_8460*)&normalInA, (const hkVector4_s0110_8460*)&normalInB, minDist);
    }
    void checkCompleteness(hkBoxBoxManifold_s0110_b3a0& manifold, int maskA, int maskB) const;                              // 0x01108550

    const hkCdBody*           m_bodyA;        // +0x00
    const hkCdBody*           m_bodyB;        // +0x04
    const hkCollisionInput_s0110_b3a0*   m_env;          // +0x08
    hkContactMgr_s0110_b3a0*             m_contactMgr;   // +0x0c
    hkProcessCollisionOutput* m_result;       // +0x10
    const hkTransform_s0110_b3a0*        m_wTa;          // +0x14
    const hkTransform_s0110_b3a0*        m_wTb;          // +0x18
    uint32_t                  m_pad1c;
    hkRotation_s010a6b50                m_aRb;          // +0x20
    hkVector4_s00b6_5b10                 m_aTb;          // +0x50
    hkVector4_s00b6_5b10                 m_radiusA;      // +0x60
    hkVector4_s00b6_5b10                 m_radiusB;      // +0x70
    hkVector4_s00b6_5b10                 m_tolerance4;   // +0x80
    hkVector4_s00b6_5b10                 m_boundaryToleranceA;   // +0x90
    hkVector4_s00b6_5b10                 m_boundaryToleranceB;   // +0xa0
    hkReal                    m_tolerance;    // +0xb0
    uint32_t                  m_padb4[3];
    hkVector4_s00b6_5b10                 m_dinA;         // +0xc0
    hkVector4_s00b6_5b10                 m_dinB;         // +0xd0
};
static __forceinline void calcManifoldNormalB(hkBoxBoxManifold_s0110_b3a0& manifold, const hkRotation_s010a6b50& aRb)
{
    setRotatedInverseDir(manifold.m_manifoldNormalB, aRb, manifold.m_manifoldNormalA);
    *reinterpret_cast<uint32_t*>(&manifold.m_manifoldNormalB.w) = 0;
    manifold.m_manifoldNormalInitialized.m_bool = true;
}
// ---- items of slice s0110b3a0 end

// ---- items of slice s0110dd70 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s0110_dd70 {
public:
    hkReal x, y, z, w;
};
static __forceinline void hkCopy(hkVector4_s0110_dd70& d, const hkVector4_s0110_dd70& s) { d.x = s.x; d.y = s.y; d.z = s.z; d.w = s.w; }
class hkTransform_s0110_dd70 {
public:
    hkVector4_s0110_dd70 m_col0, m_col1, m_col2;   // rotation columns
    hkVector4_s0110_dd70 m_translation;
};
class hkConvexShape;
struct hkGskOut {
    hkVector4_s0110_dd70 m_normal;   // +0
    hkVector4_s0110_dd70 m_point;    // +0x10
    hkReal m_dist;        // +0x20
    hkReal m_half;        // +0x24
};
enum hkGskStatus { HK_GSK_OK = 0 };
hkGskStatus hkCalculatePenetrationDepth(const hkConvexShape* shapeA, const hkConvexShape* shapeB,
                                        const hkTransform_s0110_dd70& aTb, hkReal tolerance,
                                        hkVector4_s0110_dd70* simplexA, hkVector4_s0110_dd70* simplexB,
                                        hkVector4_s0110_dd70* diffs, int* dim, hkGskOut& out);   // 0x01121e10
class hkCollideTriangleUtil_s0110_dd70 {
public:
    struct ClosestLineSegLineSegResult {
        hkVector4_s0110_dd70 m_closestPointA;
        hkVector4_s0110_dd70 m_closestPointB;
        hkVector4_s0110_dd70 m_closestAB;
        hkReal m_distanceSquared;
        hkReal m_t;
        hkReal m_u;
        hkReal m_pad;
    };
    static int closestLineSegLineSeg(const hkVector4_s0110_dd70& A, const hkVector4_s0110_dd70& dA, const hkVector4_s0110_dd70& B,
                                     const hkVector4_s0110_dd70& dB, ClosestLineSegLineSegResult& result);  // 0x01105940
};
static inline unsigned int hkVertexId(const hkVector4_s0110_dd70& v) { return *(const unsigned int*)&v.w & 0xc0ffffffu; }
static __forceinline void setTransformedPos_s0110_dd70(hkVector4_s0110_dd70& out, const hkTransform_s0110_dd70& t, const hkVector4_s0110_dd70& v) {
    const hkReal vx = v.x, vy = v.y, vz = v.z;
    hkReal rx = t.m_col0.x * vx; rx += t.m_col1.x * vy; rx += t.m_col2.x * vz; rx += t.m_translation.x;
    hkReal ry = t.m_col0.y * vx; ry += t.m_col1.y * vy; ry += t.m_col2.y * vz; ry += t.m_translation.y;
    hkReal rz = t.m_col0.z * vx; rz += t.m_col1.z * vy; rz += t.m_col2.z * vz; rz += t.m_translation.z;
    out.x = rx; out.y = ry; out.z = rz;
    out.w = 0.0f;
}
class hkGsk {
public:
    void handlePenetration(const hkConvexShape* shapeA, const hkConvexShape* shapeB,
                           const hkTransform_s0110_dd70& aTb);                                            // 0x0110dd70
protected:
    void reduceDimensionExtended();                                                            // 0x0110cec0

public:
    int m_dimA;                                     // +0x000
    int m_dimB;                                     // +0x004
    int m_maxDimA;                                  // +0x008
    int m_maxDimB;                                  // +0x00c
    bool m_doNotHandlePenetration;                  // +0x010
    int m_featureChange;                            // +0x014
    int m_pad18[2];
    hkVector4_s0110_dd70 m_verticesA[4];                       // +0x020
    hkVector4_s0110_dd70 m_verticesAinA[4];                    // +0x060 (unused here)
    hkVector4_s0110_dd70 m_verticesBinA[4];                    // +0x0a0
    hkVector4_s0110_dd70 m_verticesB[4];                       // +0x0e0
    hkVector4_s0110_dd70 m_closestPointDir;                    // +0x120
    hkCollideTriangleUtil_s0110_dd70::ClosestLineSegLineSegResult m_lineResult;   // +0x130
};
// ---- items of slice s0110dd70 end

// ---- items of slice s0110fa20 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct GskFeatureQuery {
    signed char idx0;   // +0
    signed char idx1;   // +1
    signed char idx2;   // +2
    signed char idx3;   // +3
    int pad4;
    int pad8;
    int padC;
    int valid;          // +0x10 -> [esp+0x30]? used as the 0x110cd00 guard
};
static inline void* VSlot(void* obj, int byte_offset)
{
    return (*(void***)obj)[byte_offset / 4];
}
// ---- items of slice s0110fa20 end

// ---- items of slice s0110fe20 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  hkUchar;
typedef unsigned short hkUint16;
typedef hkUint16       hkContactPointId_s0110_fe20;
class __declspec(align(16)) hkVector4_s0110_fe20
{
public:
    float x, y, z, w;

    inline void setSub4(const hkVector4_s0110_fe20& a, const hkVector4_s0110_fe20& b)
    { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    inline void setCross(const hkVector4_s0110_fe20& a, const hkVector4_s0110_fe20& b)
    {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }
    inline hkReal dot3(const hkVector4_s0110_fe20& a) const { return x * a.x + y * a.y + z * a.z; }
    inline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    // (1-t)*a + t*b
    inline void setInterpolate4(const hkVector4_s0110_fe20& a, const hkVector4_s0110_fe20& b, hkReal t)
    {
        const hkReal s = 1.0f - t;
        x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = s * a.z + t * b.z; w = s * a.w + t * b.w;
    }
    // this = a + b * r
    inline void setAddMul4(const hkVector4_s0110_fe20& a, const hkVector4_s0110_fe20& b, hkReal r)
    { x = b.x * r + a.x; y = b.y * r + a.y; z = b.z * r + a.z; w = b.w * r + a.w; }
    inline void setNeg4(const hkVector4_s0110_fe20& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    inline void mul4(hkReal r) { x *= r; y *= r; z *= r; w *= r; }
    // normalize the xyz part; a zero vector stays zero
    inline void normalize3IfNotZero()
    {
        const hkReal len2 = lengthSquared3();
        const hkReal inv = (len2 == 0.0f) ? 0.0f : 1.0f / (hkReal)sqrt(len2);
        mul4(inv);
    }
};
static inline int signMask4(hkReal x, hkReal y, hkReal z, hkReal w)
{
    return ((x < 0.0f) << 3) | ((y < 0.0f) << 2) | ((z < 0.0f) << 1) | (int)(w < 0.0f);
}
struct hkGskManifold
{
    struct ContactPoint
    {
        hkUchar          m_dimA;
        hkUchar          m_dimB;
        hkContactPointId_s0110_fe20 m_id;
        hkUchar          m_vert[4];   // byte offsets (index * sizeof(hkVector4)) into the work vertices
    };
    hkUchar      m_numVertsA;
    hkUchar      m_numVertsB;
    hkUchar      m_numContactPoints;
    ContactPoint m_contactPoints[4];
    hkUchar      m_padding[32];       // followed by the vertex id array
};
struct hkGskManifoldWork
{
    hkVector4_s0110_fe20 m_vertices[16];   // +0x000 vertices of A then B (world space)
    hkVector4_s0110_fe20 m_masterNormal;   // +0x100
    hkReal    m_radiusA;        // +0x110
    hkReal    m_radiusB;        // +0x114
    hkReal    m_keepContact;    // +0x118
    hkReal    m_radiusSumSqrd;  // +0x11c
};
struct hkProcessCdPoint_s0110_fe20
{
    hkVector4_s0110_fe20        m_position;           // +0x00
    hkVector4_s0110_fe20        m_separatingNormal;   // +0x10 (w = distance)
    hkContactPointId_s0110_fe20 m_contactPointId;     // +0x20
    hkUint16         m_pad[7];
};
struct hkProcessCollisionOutput_s0110_fe20
{
    hkProcessCdPoint_s0110_fe20* m_firstFreeContactPoint;   // +0x0
};
class hkContactMgr_s0110_fe20
{ public:
    virtual void v0();
    virtual void v1();
    virtual void addContactPoint();
    virtual void reserveContactPoints();
    virtual void removeContactPoint(hkContactPointId_s0110_fe20 id);   // +0x10
};
struct hkGskManifold;
void __fastcall hkGskManifold_removeUnusedVertices(hkGskManifold* manifold);
static inline const hkVector4_s0110_fe20& vertexAt(const hkGskManifoldWork& work, int byteOffset)
{
    return *(const hkVector4_s0110_fe20*)((const char*)&work + byteOffset);
}
static inline void memCpy4(void* dst, const void* src, int numWords)
{
    hkUint32* d = (hkUint32*)dst;
    const hkUint32* s = (const hkUint32*)src;
    for (int i = numWords - 1; i >= 0; i--)
        *d++ = *s++;
}
// ---- items of slice s0110fe20 end

// ---- items of slice s01105630 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const signed char g_triRegionVertex[];    // 0x014a5e60 (index 0..13 -> vertex id, -1 = edge case)
extern const signed char g_triVertexEdgeStart[]; // 0x014a5e78
extern const signed char g_triVertexEdgeEnd[];   // 0x014a5e7a
#define HK_ALIGN16 __declspec(align(16))
#define HK_CALL __cdecl
struct HK_ALIGN16 hkVector4_s0110_5630
{
	float x, y, z, w;
	void setSub4(const hkVector4_s0110_5630& a, const hkVector4_s0110_5630& b)
	{ x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
	void setAdd4(const hkVector4_s0110_5630& a, const hkVector4_s0110_5630& b)
	{ x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
	void setCross(const hkVector4_s0110_5630& a, const hkVector4_s0110_5630& b)
	{ x = a.y*b.z - a.z*b.y; y = a.z*b.x - a.x*b.z; z = a.x*b.y - a.y*b.x; }
	hkReal dot3(const hkVector4_s0110_5630& v) const { return x*v.x + (y*v.y + z*v.z); }
	hkReal lengthSquared3() const { return x*x + (y*y + z*z); }
	hkReal length3() const { return sqrtf(lengthSquared3()); }
	void addMul4(hkReal r, const hkVector4_s0110_5630& v)
	{ x += v.x*r; y += v.y*r; z += v.z*r; w += v.w*r; }
};
inline hkVector4_s0110_5630 operator-(const hkVector4_s0110_5630& a, const hkVector4_s0110_5630& b)
{ hkVector4_s0110_5630 r; r.setSub4(a, b); return r; }
class hkCollideTriangleUtil_s0110_5630
{
public:
	// ClosestPointLineSegResult: the closest point on the segment (+ reserved fields).
	struct ClosestPointLineSegResult
	{
		hkVector4_s0110_5630 m_point;      // +0
		uint32_t m_reserved[4]; // +0x10
	};
	// ClosestLineSegLineSegResult: closest point on the first segment, the vector between the two
	// closest points (first - second) and its squared length.
	struct ClosestLineSegLineSegResult
	{
		hkVector4_s0110_5630 m_closestPoint;    // +0
		hkVector4_s0110_5630 m_direction;       // +0x10
		hkReal    m_distanceSquared; // +0x20
	};
	struct ClosestPointTriangleCache
	{
		hkReal m_QQ;             // +0
		hkReal m_RR;             // +4
		hkReal m_QR;             // +8
		hkReal m_invTriNormal;   // +0xc
	};
	struct PointTriangleDistanceCache
	{
		hkReal m_invLen0;        // +0
		hkReal m_invLen1;        // +4
		hkReal m_invLen2;        // +8
		hkReal m_invTriNormal;   // +0xc
		hkReal m_triNormalLen;   // +0x10
	};
	struct ClosestPointTriangleResult
	{
		hkVector4_s0110_5630 m_hitDirection;   // +0 (w = 0)
		hkReal    m_distance;       // +0x10
	};
	enum ClosestPointTriangleStatus
	{
		CLOSEST_POINT_TRIANGLE_FACE = 0,
		CLOSEST_POINT_TRIANGLE_EDGE = 1
	};

	static void HK_CALL calcBarycentricCoordinates(const hkVector4_s0110_5630& A, const hkVector4_s0110_5630& B, const hkVector4_s0110_5630& C,
	                                              const hkVector4_s0110_5630& P, hkReal* barycentric);              // 0x01105630
	static int HK_CALL closestLineSegLineSeg(const hkVector4_s0110_5630& p1, const hkVector4_s0110_5630& q1, const hkVector4_s0110_5630& p2,
	                                         const hkVector4_s0110_5630& q2, ClosestLineSegLineSegResult& result);      // 0x01105940
	// Canonical overload defined in hkCollideTriangleUtil.cpp (uses hkVector4, not the local stand-in).
	static int HK_CALL closestLineSegLineSeg(const hkVector4& p1, const hkVector4& q1, const hkVector4& p2,
	                                         const hkVector4& q2, ClosestLineSegLineSegResult& result);
	static int HK_CALL closestPointLineSeg(const hkVector4_s0110_5630& point, const hkVector4_s0110_5630& lineStart, const hkVector4_s0110_5630& lineEnd,
	                                       ClosestPointLineSegResult& result);                               // 0x01105c30
	static void HK_CALL setupClosestPointTriangleCache(const hkVector4_s0110_5630* triangle, ClosestPointTriangleCache& cache); // 0x01105d80
	static void HK_CALL setupPointTriangleDistanceCache(const hkVector4_s0110_5630* triangle, PointTriangleDistanceCache& cache); // 0x01105e90
	static ClosestPointTriangleStatus HK_CALL closestPointTriangle(const hkVector4_s0110_5630& position, const hkVector4_s0110_5630* tri,
	                                                              const ClosestPointTriangleCache& cache,
	                                                              ClosestPointTriangleResult& result);           // 0x01106010
};
__forceinline int hkCollideTriangleUtil::closestLineSegLineSeg(const hkVector4_s0110_7270& A, const hkVector4_s0110_7270& dA, const hkVector4_s0110_7270& B,
                                       const hkVector4_s0110_7270& dB, hkCollideTriangleUtil::ClosestLineSegLineSegResult& r)
{
    return hkCollideTriangleUtil_s0110_5630::closestLineSegLineSeg(
        *(const hkVector4*)&A, *(const hkVector4*)&dA, *(const hkVector4*)&B, *(const hkVector4*)&dB,
        *(hkCollideTriangleUtil_s0110_5630::ClosestLineSegLineSegResult*)&r);
}
extern hkReal g_triBaryLimit0;             // 0x016e42d0
extern hkReal g_triBaryLimit1;             // 0x016e42d4
extern hkReal g_triBaryLimit2;             // 0x016e42d8
extern hkReal g_triBaryLimit3;             // 0x016e42dc
// ---- items of slice s01105630 end

// ---- items of slice s0110cec0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(sqrt)
class __declspec(align(16)) hkVector4_s0110_cec0 {
public:
    hkReal x, y, z, w;
};
class hkCollideTriangleUtil_s0110_cec0 {
public:
    struct ClosestLineSegLineSegResult {
        hkVector4_s0110_cec0 m_closestPointA;
        hkVector4_s0110_cec0 m_closestPointB;
        hkVector4_s0110_cec0 m_closestAB;
        hkReal m_distanceSquared;
        hkReal m_t;
        hkReal m_u;
        hkReal m_pad;
    };
    static __forceinline int closestLineSegLineSeg(const hkVector4_s0110_cec0& A, const hkVector4_s0110_cec0& dA, const hkVector4_s0110_cec0& B,
                                     const hkVector4_s0110_cec0& dB, ClosestLineSegLineSegResult& result);  // 0x01105940
};
__forceinline int hkCollideTriangleUtil_s0110_cec0::closestLineSegLineSeg(const hkVector4_s0110_cec0& A, const hkVector4_s0110_cec0& dA, const hkVector4_s0110_cec0& B,
                                       const hkVector4_s0110_cec0& dB, hkCollideTriangleUtil_s0110_cec0::ClosestLineSegLineSegResult& result)
{
    return hkCollideTriangleUtil_s0110_5630::closestLineSegLineSeg(
        *(const hkVector4*)&A, *(const hkVector4*)&dA, *(const hkVector4*)&B, *(const hkVector4*)&dB,
        *(hkCollideTriangleUtil_s0110_5630::ClosestLineSegLineSegResult*)&result);
}
static __forceinline void hkCopy4(hkVector4_s0110_cec0& d, const hkVector4_s0110_cec0& s) { d.x = s.x; d.y = s.y; d.z = s.z; d.w = s.w; }
// ---- items of slice s0110cec0 end

// ---- items of slice s0110e510 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s0110_e510 {
public:
    hkReal x, y, z, w;

    inline void setSub4(const hkVector4_s0110_e510& a, const hkVector4_s0110_e510& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    inline void setNeg4(const hkVector4_s0110_e510& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    inline hkReal dot3(const hkVector4_s0110_e510& a) const { return z * a.z + y * a.y + x * a.x; }
    inline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    inline void mul4(hkReal r) { x *= r; y *= r; z *= r; w *= r; }
};
class hkTransform_s0110_e510 {
public:
    hkVector4_s0110_e510 m_col0, m_col1, m_col2;   // rotation columns
    hkVector4_s0110_e510 m_translation;
};
static __forceinline void setTransformedPos_s0110_e510(hkVector4_s0110_e510& out, const hkTransform_s0110_e510& t, const hkVector4_s0110_e510& v) {
    const hkReal vx = v.x, vy = v.y, vz = v.z;
    out.x = t.m_col2.x * vz + t.m_col1.x * vy + t.m_col0.x * vx + t.m_translation.x;
    out.y = t.m_col2.y * vz + t.m_col1.y * vy + t.m_col0.y * vx + t.m_translation.y;
    out.z = t.m_col2.z * vz + t.m_col1.z * vy + t.m_col0.z * vx + t.m_translation.z;
    out.w = 0.0f;
}
static inline hkReal signedSquare(hkReal d) { return (hkReal)fabs(d) * d; }
class hkConvexShape_s0110_e510 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual void getSupportingVertex(const hkVector4_s0110_e510& direction, hkVector4_s0110_e510& supportingVertexOut) const;  // 0x24
};
class hkCollideTriangleUtil_s0110_e510 {
public:
    struct ClosestLineSegLineSegResult {
        hkVector4_s0110_e510 m_closestPointA;
        hkVector4_s0110_e510 m_closestPointB;
        hkVector4_s0110_e510 m_closestAB;
        hkReal m_distanceSquared;
        hkReal m_t;
        hkReal m_u;
        hkReal m_pad;
    };
    // returns a bit mask: 1/2 = A collapses to its end/start point, 4/8 = B likewise; 0 = interior
    static int closestLineSegLineSeg(const hkVector4_s0110_e510& A, const hkVector4_s0110_e510& dA, const hkVector4_s0110_e510& B,
                                     const hkVector4_s0110_e510& dB, ClosestLineSegLineSegResult& result);  // 0x01105940
};
int hkGsk_checkTetrahedron(const hkVector4_s0110_e510* point, const hkVector4_s0110_e510* tetra, hkReal sign);  // 0x0110d990
static const signed char s_triangleFeatureToIndex[16] = {
    -1, -1, 2, -1, 1, -1, -8, -1, 0, -1, -7, -1, -6, -1, -1, -1 };
static const signed char s_triNext[5] = { 2, 0, 1, 2, 0 };
class hkGsk_s0110_e510 {
public:
    enum SupportTypes {
        SUPPORT_A = -8,     // the last reduction came from a triangle of A
        SUPPORT_NONE = 0,
        SUPPORT_B = 8       // the last reduction came from a triangle of B
    };
    enum { TRIANGLE_INSIDE = 14 };

    int getClosestFeature(hkConvexShape_s0110_e510 const*, hkConvexShape_s0110_e510 const*, hkTransform_s0110_e510 const&, hkVector4&);

protected:
    int checkTriangleBoundaries(const hkVector4_s0110_e510& point, hkVector4_s0110_e510* triangle, SupportTypes type);  // 0x0110c330
    int checkTriangleEdge(hkVector4_s0110_e510* triangleVerts, hkVector4_s0110_e510* edgeVerts, int* triangleDim,
                          int* edgeDim, bool wasEdge, int type);                                // 0x0110c720
    void handlePenetration(const hkConvexShape_s0110_e510* shapeA, const hkConvexShape_s0110_e510* shapeB,
                           const hkTransform_s0110_e510& aTb);                                            // 0x0110dd70
    bool addSupportVertexA(const hkConvexShape_s0110_e510* shapeA, hkReal threshold);
    bool addSupportVertexB(const hkConvexShape_s0110_e510* shapeB, const hkTransform_s0110_e510& aTb, hkReal threshold);

public:
    int m_dimA;                                     // +0x000
    int m_dimB;                                     // +0x004
    int m_maxDimA;                                  // +0x008
    int m_maxDimB;                                  // +0x00c
    bool m_doNotHandlePenetration;                  // +0x010
    int m_featureChange;                            // +0x014
    int m_pad18[2];
    hkVector4_s0110_e510 m_verticesA[4];                       // +0x020
    hkVector4_s0110_e510 m_verticesAinA[4];                    // +0x060
    hkVector4_s0110_e510 m_verticesBinA[4];                    // +0x0a0
    hkVector4_s0110_e510 m_verticesB[4];                       // +0x0e0
    hkVector4_s0110_e510 m_closestPointDir;                    // +0x120 (separating direction, A - B)
    hkCollideTriangleUtil_s0110_e510::ClosestLineSegLineSegResult m_lineResult;   // +0x130
    int m_lastSupportType;                          // +0x170
    int m_lastDimB;                                 // +0x174
};
__forceinline bool hkGsk_s0110_e510::addSupportVertexA(const hkConvexShape_s0110_e510* shapeA, hkReal threshold) {
    if (m_dimA == m_maxDimA || m_lastSupportType == SUPPORT_B) return false;
    hkVector4_s0110_e510 dirA;
    dirA.setNeg4(m_closestPointDir);
    shapeA->getSupportingVertex(dirA, m_verticesA[m_dimA]);
    const int n = m_dimA;
    const hkVector4_s0110_e510& v = m_verticesA[n];
    hkReal s = (v.x - m_verticesA[0].x) * dirA.x + (v.z - m_verticesA[0].z) * dirA.z +
               (v.y - m_verticesA[0].y) * dirA.y;
    if (signedSquare(s) <= threshold) return false;
    switch (n) {
    case 3:
        s = (v.x - m_verticesA[2].x) * dirA.x + (v.z - m_verticesA[2].z) * dirA.z +
            (v.y - m_verticesA[2].y) * dirA.y;
        if (signedSquare(s) < threshold) return false;
        // fall through
    case 2:
        s = (v.x - m_verticesA[1].x) * dirA.x + (v.z - m_verticesA[1].z) * dirA.z +
            (v.y - m_verticesA[1].y) * dirA.y;
        if (signedSquare(s) < threshold) return false;
        break;
    }
    m_dimA = n + 1;
    m_featureChange = 1;
    return true;
}
__forceinline bool hkGsk_s0110_e510::addSupportVertexB(const hkConvexShape_s0110_e510* shapeB, const hkTransform_s0110_e510& aTb,
                                            hkReal threshold) {
    if (m_dimB == m_maxDimB || m_lastSupportType == SUPPORT_A) return false;
    hkVector4_s0110_e510 dirB;
    const hkReal nx = m_closestPointDir.x, ny = m_closestPointDir.y, nz = m_closestPointDir.z;
    dirB.x = nz * aTb.m_col0.z + ny * aTb.m_col0.y + nx * aTb.m_col0.x;
    dirB.y = nz * aTb.m_col1.z + ny * aTb.m_col1.y + nx * aTb.m_col1.x;
    dirB.z = nx * aTb.m_col2.x + nz * aTb.m_col2.z + ny * aTb.m_col2.y;
    dirB.w = 0.0f;
    shapeB->getSupportingVertex(dirB, m_verticesB[m_dimB]);
    const int n = m_dimB;
    const hkVector4_s0110_e510& v = m_verticesB[n];
    hkReal s = (v.x - m_verticesB[0].x) * dirB.x + (v.z - m_verticesB[0].z) * dirB.z +
               (v.y - m_verticesB[0].y) * dirB.y;
    if (signedSquare(s) <= threshold) return false;
    switch (n) {
    case 3:
        s = (v.x - m_verticesB[2].x) * dirB.x + (v.z - m_verticesB[2].z) * dirB.z +
            (v.y - m_verticesB[2].y) * dirB.y;
        if (signedSquare(s) < threshold) return false;
        // fall through
    case 2:
        s = (v.x - m_verticesB[1].x) * dirB.x + (v.z - m_verticesB[1].z) * dirB.z +
            (v.y - m_verticesB[1].y) * dirB.y;
        if (signedSquare(s) < threshold) return false;
        break;
    }
    const hkReal bx = v.x, by = v.y, bz = v.z;
    hkVector4_s0110_e510& out = m_verticesBinA[n];
    out.x = by * aTb.m_col1.x + bz * aTb.m_col2.x + bx * aTb.m_col0.x + aTb.m_translation.x;
    out.y = by * aTb.m_col1.y + bz * aTb.m_col2.y + bx * aTb.m_col0.y + aTb.m_translation.y;
    out.z = by * aTb.m_col1.z + bz * aTb.m_col2.z + bx * aTb.m_col0.z + aTb.m_translation.z;
    out.w = 0.0f;
    m_dimB++;
    m_featureChange = 1;
    return true;
}
// ---- items of slice s0110e510 end

// ---- items of slice s0110c160 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const signed char DAT_014a5e72[];
extern const signed char DAT_014a5e70[];
struct hkVector4_s0110_c160 {
    float x, y, z, w;
};
struct hkGskOut_s0110_c160 {
    hkVector4_s0110_c160 mVector_00;   // 0x00
    hkVector4_s0110_c160 mPlane_10;    // 0x10
    float     mInW_20;      // 0x20
    float     mFactor_24;   // 0x24
};
struct hkGsk_s0110_c160 {
    int mCountA_00;             // 0x00
    int mCountB_04;             // 0x04
    char pad_08[0xc];
    int mFlag_14;               // 0x14
    char pad_18[8];
    hkVector4_s0110_c160 mPlaneA_20;       // 0x20
    char pad_30[0x70];
    hkVector4_s0110_c160 mPlaneB_a0;       // 0xa0
    char pad_b0[0x70];
    hkVector4_s0110_c160 mNormal_120;      // 0x120
    hkVector4_s0110_c160 mPlaneC_130;      // 0x130
    char      pad_140[0x20];    // 0x140
    float     mA_160;           // 0x160
    float     mB_164;           // 0x164
    float     mC_168;           // 0x168
    int       mD_16c;           // 0x16c
    int       mE_170;           // 0x170

    // 0x00c330
    unsigned int checkTriangleBoundaries(const float* point, float* tri, int supportType);
    // 0x00c720
    int subdivideTriangle(float* other, float* tri, int* pA, int* pB, char flag,
                          int param7);
    // 0x00cde0
    void convertFeatureToClosestDistance(const hkVector4_s0110_c160& in, hkGskOut_s0110_c160& out);
};
struct ClosestLineSegLineSegResult {
    float p0[4];      // 0x00  point on segment A
    float d0[4];      // 0x10  point on segment B
    float dir[4];     // 0x20  A - B
    float dist2;      // 0x30  |dir|^2
    char  pad_34[0x50];
};
__forceinline void FUN_01105940(const float* a0, const float* a1, const float* b0,
                                const float* b1, ClosestLineSegLineSegResult* result)   // 0x01105940
{
    hkCollideTriangleUtil_s0110_5630::closestLineSegLineSeg(
        *(const hkVector4*)a0, *(const hkVector4*)a1, *(const hkVector4*)b0, *(const hkVector4*)b1,
        *(hkCollideTriangleUtil_s0110_5630::ClosestLineSegLineSegResult*)result);
}
// ---- items of slice s0110c160 end

// @ 0x01100cf0
int __cdecl FUN_01100cf0(hkCollisionDispatcher_s010cca60* dispatcher, int typeA, int typeB)
{
    Agent3Funcs funcs;
    funcs.m_updateFilterFunc       = 0;
    funcs.m_invalidateTimFunc      = 0;
    funcs.m_warpTimeFunc           = 0;
    funcs.m_ignoreSymmetricVersion = 0;
    funcs.m_createFunc             = &mig_s010ff6d0::hkGsk_cacheInit;
    funcs.m_processFunc            = &g_hkPredGskAgent3_processFunc;
    funcs.m_sepNormalFunc          = &hkPredGskAgent3_sepNormal;
    funcs.m_cleanupFunc            = &g_hkPredGskAgent3_cleanupFunc;
    funcs.m_removePointFunc        = &hkPredGskAgent3_removePoint;
    funcs.m_commitPotentialFunc    = &hkPredGskAgent3_commitPotential;
    funcs.m_createZombieFunc       = &hkPredGskAgent3_updatePoint;
    funcs.m_destroyFunc            = &g_hkPredGskAgent3_destroyFunc;
    funcs.m_isPredictive           = 1;
    return dispatcher->registerAgent3(funcs, typeA, typeB);
}

static __forceinline void hkSetMul_s0110(hkVector4_s0110_1c00& o, const float* a, float s) { o.x = s * a[0]; o.y = s * a[1]; o.z = s * a[2]; o.w = s * a[3]; }
static __forceinline void hkSetAbs_s0110(hkVector4_s0110_1c00& o, const hkVector4_s0110_1c00& a) { o.x = fabsf(a.x); o.y = fabsf(a.y); o.z = fabsf(a.z); o.w = fabsf(a.w); }
// @ 0x01101c00
void hkMoppObbVirtualMachine::queryObb(const hkMoppCode_s0110_1c00* code, const hkTransform_s0110_1c00& transform, const hkVector4_s0110_1c00& extent, float radius, hkArray<hkMoppPrimitiveInfo>* primitives)
{
    m_primitives = primitives;
    m_code = code;

    __declspec(align(16)) hkVector4_s0110_1c00 minimum, maximum;
    {
        __declspec(align(16)) hkVector4_s0110_1c00 halfX, halfY, halfZ;
        const float ex = extent.x, ey = extent.y, ez = extent.z;
        hkSetMul_s0110(halfX, transform.m_col0, ex);
        hkSetMul_s0110(halfY, transform.m_col1, ey);
        hkSetMul_s0110(halfZ, transform.m_col2, ez);
        hkSetAbs_s0110(halfX, halfX);
        hkSetAbs_s0110(halfY, halfY);
        hkSetAbs_s0110(halfZ, halfZ);
        maximum.x = halfY.x + halfX.x;
        maximum.y = halfY.y + halfX.y;
        maximum.z = halfY.z + halfX.z;
        maximum.x += halfZ.x;
        maximum.y += halfZ.y;
        maximum.z += halfZ.z;
        maximum.x += radius;
        maximum.y += radius;
        maximum.z += radius;
    }
    minimum.x = -maximum.x;
    minimum.y = -maximum.y;
    minimum.z = -maximum.z;
    maximum.x += transform.m_translation.x;
    maximum.y += transform.m_translation.y;
    maximum.z += transform.m_translation.z;
    minimum.x += transform.m_translation.x;
    minimum.y += transform.m_translation.y;
    minimum.z += transform.m_translation.z;
    m_lo[0] = ToInt((minimum.x - m_code->m_offsetX) * m_code->m_scale) - 1;
    m_hi[0] = ToInt((maximum.x - m_code->m_offsetX) * m_code->m_scale) + 1;
    m_lo[1] = ToInt((minimum.y - m_code->m_offsetY) * m_code->m_scale) - 1;
    m_hi[1] = ToInt((maximum.y - m_code->m_offsetY) * m_code->m_scale) + 1;
    m_lo[2] = ToInt((minimum.z - m_code->m_offsetZ) * m_code->m_scale) - 1;
    m_hi[2] = ToInt((maximum.z - m_code->m_offsetZ) * m_code->m_scale) + 1;

    hkMoppObbState state;
    state.m_lo[0] = m_lo[0] >> 16;
    state.m_hi[0] = (m_hi[0] >> 16) + 1;
    state.m_lo[1] = m_lo[1] >> 16;
    state.m_hi[1] = (m_hi[1] >> 16) + 1;
    state.m_lo[2] = m_lo[2] >> 16;
    state.m_hi[2] = (m_hi[2] >> 16) + 1;
    state.m_org[0] = 0;
    state.m_org[1] = 0;
    state.m_org[2] = 0;
    state.m_primOffset = 0;
    state.m_shift = 0;
    state.m_reg[0] = 0;
    queryObbRecurse(&state, m_code->m_data);
}

// @ 0x01101e90
void hkMoppObbVirtualMachine::queryAabb(const hkMoppCode_s0110_1c00* code, const hkAabb_s0110_1c00& aabb, hkArray<hkMoppPrimitiveInfo>* primitives)
{
    m_primitives = primitives;
    m_code = code;

    m_lo[0] = ToInt((aabb.m_min.x - m_code->m_offsetX) * m_code->m_scale) - 1;
    m_hi[0] = ToInt((aabb.m_max.x - m_code->m_offsetX) * m_code->m_scale) + 1;
    m_lo[1] = ToInt((aabb.m_min.y - m_code->m_offsetY) * m_code->m_scale) - 1;
    m_hi[1] = ToInt((aabb.m_max.y - m_code->m_offsetY) * m_code->m_scale) + 1;
    m_lo[2] = ToInt((aabb.m_min.z - m_code->m_offsetZ) * m_code->m_scale) - 1;
    m_hi[2] = ToInt((aabb.m_max.z - m_code->m_offsetZ) * m_code->m_scale) + 1;

    hkMoppObbState state;
    state.m_lo[0] = m_lo[0] >> 16;
    state.m_hi[0] = (m_hi[0] >> 16) + 1;
    state.m_lo[1] = m_lo[1] >> 16;
    state.m_hi[1] = (m_hi[1] >> 16) + 1;
    state.m_lo[2] = m_lo[2] >> 16;
    state.m_hi[2] = (m_hi[2] >> 16) + 1;
    state.m_org[0] = 0;
    state.m_org[1] = 0;
    state.m_org[2] = 0;
    state.m_primOffset = 0;
    state.m_shift = 0;
    state.m_reg[0] = 0;
    queryObbRecurse(&state, m_code->m_data);
}

// ---- declarations for functions migrated from slices s010c22c0 / s01102fc0 / s01103c40 / s0110c160 ----
// 32-byte value-type copy (0x01101fd0).
struct hkCopy32 { unsigned int w[8]; hkCopy32& copyFrom(const hkCopy32& s); };
__forceinline void hkContactPointF::assign(const hkContactPointF& o) { ((hkCopy32*)this)->copyFrom(*(const hkCopy32*)&o); }
// MOPP settings part B initializer lives in MoppSettings.h (included above).
// Per-thread memory cache stand-ins (the generated header's hkThreadMemory has a different layout).
struct hkThreadMemory_s01103bc0 {
    uint8_t  m_pad0[0x68];
    void**   m_freeListHead;          // +0x68
    uint8_t  m_pad1[0xac - 0x68 - sizeof(void*)];
    int      m_numFreeChunks;         // +0xac
};
struct hkThreadMemory_s01104760 {
    uint8_t  m_pad00[0x34];
    int      m_maxNumElemsOnFreeList; // +0x34
    uint8_t  m_pad38[0x68 - 0x38];
    void**   m_freeListHead;          // +0x68
    uint8_t  m_pad6c[0xac - 0x6c];
    int      m_numFreeElements;       // +0xac
    void     deallocateChunkToSizeClass(void* p, int sizeIndex, int memClass);
};
struct hkArrayUtil_s0107 { static void __cdecl _reserveMore(void* array, int elemSize); };
extern unsigned long g_hkThreadMemoryTls;   // 0x016e4174
#ifdef _WIN32
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
#endif
inline void deallocateSector01104760(hkAgent1nSector* sector)
{
    hkThreadMemory_s01104760* mem = (hkThreadMemory_s01104760*)TlsGetValue(g_hkThreadMemoryTls);
    if (mem->m_numFreeElements < mem->m_maxNumElemsOnFreeList) {
        mem->m_numFreeElements++;
        *(void***)sector = mem->m_freeListHead;
        mem->m_freeListHead = (void**)sector;
    } else {
        hkMemory::s_instance->deallocateChunkToSizeClass(sector, 0xc, 0x1c);
    }
}
// 0x30-byte value-type copy (0x01103af0).
struct SimplexVertex { uint32_t m_w[8]; uint16_t m_h; uint8_t m_b[14]; SimplexVertex* copyFrom(const SimplexVertex* other); };

// @ 0x01101fd0
__declspec(noinline) hkCopy32& hkCopy32::copyFrom(const hkCopy32& s)
{
    w[0] = s.w[0];
    w[1] = s.w[1];
    w[2] = s.w[2];
    w[3] = s.w[3];
    w[4] = s.w[4];
    w[5] = s.w[5];
    w[6] = s.w[6];
    w[7] = s.w[7];
    return *this;
}

// @ 0x011032a0
int __stdcall hkFun_011032a0(const uint32_t* a, uint32_t* out)
{
    *out = a[1];
    return 1;
}

// @ 0x011032c0
void hkShapeKeyList::fillKeys(uint8_t* out) const
{
    int n = m_numKeys;
    uint32_t key = m_container->getFirstKey();
    for (int i = n; i > 0; i--) {
        ((uint32_t*)out)[0] = key;
        ((uint32_t*)out)[1] = 0;
        out += 0x10;
        key = m_container->getNextKey(key);
    }
}

// @ 0x01103300
void __stdcall hkFun_01103300(const hkVector4_s0110_2fc0* src, uint32_t, uint32_t, uint32_t, hkVector4_s0110_2fc0* dst)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
}

// @ 0x01103360
void __fastcall InitReferencedObjectWithPtr(hkReferencedObjectWithPtr* self)
{
    self->m_ptr = 0;
    self->m_vptr = ((char*)kRefCountBaseVtbl);
}

// @ 0x01103370  (variant that stores min/max back into each entry)
void hkProjectionHelper::calcMinMaxProjectionsAndStore(const hkVector4_s0110_2fc0& dir, uint32_t* entries, int n, float* minOut, float* maxOut) const
{
    hkCalcMinMaxProjections(this, dir, entries, n, minOut, maxOut, true);
}

// @ 0x01103470  (variant that only returns the overall min/max)
void hkProjectionHelper::calcMinMaxProjections(const hkVector4_s0110_2fc0& dir, uint32_t* entries, int n, float* minOut, float* maxOut) const
{
    hkCalcMinMaxProjections(this, dir, entries, n, minOut, maxOut, false);
}

// @ 0x01103560
hkReferencedObjectWithPtr* hkReferencedObjectWithPtr::destroy(unsigned flags)
{
    m_ptr = 0;
    m_vptr = ((char*)kRefCountBaseVtbl);
    if (flags & 1) {
        hkMemory::s_instance->deallocateChunk(this, (int)m_memSizeAndFlags, 0x25);
    }
    return this;
}

// @ 0x01103590
void hkMoppSettings::setA(const uint32_t* a)
{
    m_a = *(const hkMoppSettingsPartA*)a;
}

// @ 0x011035c0
void hkMoppSettings::setB(const uint32_t* b)
{
    m_b = *(const hkMoppSettingsPartB*)b;
}

// @ 0x01103610
hkMoppSettings* hkMoppSettings::construct(int preset)
{
    // Opaque indirect calls keep the callees out of this translation unit's analysis.
    hkMoppSettings* self = this;
    g_moppInitA(self, preset);
    g_moppInitB(self, preset);
    self->m_c1 = 0.2f;                   // 0x3e4ccccd
    self->m_c0 = 0.5f;                   // 0x3f000000
    self->m_c2 = 1.0f;                   // 0x3f800000
    self->m_d4 = 4;
    self->m_d0 = 0.2f;
    self->m_d1 = 0.2f;
    self->m_d2 = 0.05f;                  // 0x3d4ccccd
    self->m_d3 = 0;
    return self;
}

// @ 0x011037a0
void hkMoppSettings::setC(const uint32_t* c)
{
    // raw dword copies (the binary uses integer moves)
    ((uint32_t&)m_c0) = c[0];
    ((uint32_t&)m_c1) = c[1];
    ((uint32_t&)m_c2) = c[2];
    ((uint32_t&)m_d0) = c[4];
    ((uint32_t&)m_d1) = c[5];
    ((uint32_t&)m_d2) = c[6];
    m_d3 = c[7];
    m_d4 = (int32_t)c[8];
}

// @ 0x011037e0
extern "C" int __fastcall FUN_011037e0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1003;
    t1001 = (int)((int)(self));
    t1002 = (int)((int)5);
    *(int*)((char*)(t1001) + 16) = (int)(t1002);
    *(int*)((char*)(t1001) + 12) = (int)(t1002);
    t1003 = (int)((int)(a4));
    *(int*)((char*)(t1001)) = (int)((int)1036831949);
    *(int*)((char*)(t1001) + 4) = (int)((int)1000);
    *(int*)((char*)(t1001) + 8) = (int)((int)10);
    switch ((unsigned int)(t1003)) {
      case 1:
        *(int*)((char*)(t1001)) = (int)((int)1028443341);
        *(int*)((char*)(t1001) + 8) = (int)((int)30);
        return (int)(t1001);
      case 0:
        *(int*)((char*)(t1001)) = (int)((int)1045220557);
    }
    return (int)(t1001);
}

// @ 0x01103830
hkMoppSettingsPartB* hkMoppSettingsPartB::init(int)
{
    m_f[0] = 1.0f; m_f[1] = 1.0f; m_f[2] = 1.0f; m_f[3] = 1.0f; m_f[4] = 1.0f;
    m_f5 = 0.5f;                         // 0x3f000000
    return this;
}

// @ 0x01103850
extern "C" void __cdecl hkAgent1nMachine_InvalidateTim(hkAgent1nTrack& track, const hkCollisionInput_s0110_2fc0& input) throw(...)
{
    int t1014, t1015, t1016, t1017, t1018, t1019;
    int t1002 = *(int*)((char*)(((int)(*(int*)((char*)((int)((int)&track)))))));
    int t1007 = t1002 + 16;
    int t9 = (((int)(*(int*)t1002)) + t1002) + 16;
    int t1025 = 4;
    int t1011 = 0;
    for (;;) {
        int t1013 = t1007;
        switch ((unsigned int)(*(unsigned char*)t1007)) {
          case 1:
            return;
          case 2:
            t1014 = t1007 + 16;
            t1015 = *(unsigned char*)((char*)t1007 + 3);
            t1016 = *(int*)((char*)((int)((int)&input)));
            t1007 = t1007 + t1015;
            t1017 = *(unsigned char*)((char*)t1013 + 1);
            t1018 = t1017 * 52;
            t1019 = *(int*)((char*)t1018 + t1016 + 5808);
            if (t1019 == t1011) {
                break;
            }
            ((void (__cdecl*)(int, int, int))(t1019))(t1013, t1014, (int)((int)((int)&input)));
            break;
          case 3:
            t1014 = t1007 + 16;
            t1015 = *(unsigned char*)((char*)t1007 + 3);
            t1016 = *(int*)((char*)((int)((int)&input)));
            t1007 = t1007 + t1015;
            t1017 = *(unsigned char*)((char*)t1013 + 1);
            t1018 = t1017 * 52;
            t1019 = *(int*)((char*)t1018 + t1016 + 5808);
            if (t1019 == t1011) {
                break;
            }
            ((void (__cdecl*)(int, int, int))(t1019))(t1013, t1014, (int)((int)((int)&input)));
            break;
          case 6:
            t1014 = t1007 + 16;
            t1015 = *(unsigned char*)((char*)t1007 + 3);
            t1016 = *(int*)((char*)((int)((int)&input)));
            t1007 = t1007 + t1015;
            t1017 = *(unsigned char*)((char*)t1013 + 1);
            t1018 = t1017 * 52;
            t1019 = *(int*)((char*)t1018 + t1016 + 5808);
            if (t1019 == t1011) {
                break;
            }
            ((void (__cdecl*)(int, int, int))(t1019))(t1013, t1014, (int)((int)((int)&input)));
            break;
          case 4:
            *(int*)((char*)t1007 + 12) = (int)((-1082130432));
            t1014 = t1007 + 32;
            *(int*)((char*)t1007 + 28) = t1011;
            *(int*)((char*)t1007 + 24) = t1011;
            *(int*)((char*)t1007 + 20) = t1011;
            *(int*)((char*)t1007 + 16) = t1011;
            t1015 = *(unsigned char*)((char*)t1007 + 3);
            t1016 = *(int*)((char*)((int)((int)&input)));
            t1007 = t1007 + t1015;
            t1017 = *(unsigned char*)((char*)t1013 + 1);
            t1018 = t1017 * 52;
            t1019 = *(int*)((char*)t1018 + t1016 + 5808);
            if (t1019 == t1011) {
                break;
            }
            ((void (__cdecl*)(int, int, int))(t1019))(t1013, t1014, (int)((int)((int)&input)));
            break;
          case 5:
            *(int*)((char*)t1007 + 12) = (int)((-1082130432));
            t1014 = t1007 + 32;
            *(int*)((char*)t1007 + 28) = t1011;
            *(int*)((char*)t1007 + 24) = t1011;
            *(int*)((char*)t1007 + 20) = t1011;
            *(int*)((char*)t1007 + 16) = t1011;
            t1015 = *(unsigned char*)((char*)t1007 + 3);
            t1016 = *(int*)((char*)((int)((int)&input)));
            t1007 = t1007 + t1015;
            t1017 = *(unsigned char*)((char*)t1013 + 1);
            t1018 = t1017 * 52;
            t1019 = *(int*)((char*)t1018 + t1016 + 5808);
            if (t1019 == t1011) {
                break;
            }
            ((void (__cdecl*)(int, int, int))(t1019))(t1013, t1014, (int)((int)((int)&input)));
            break;
          case 0:
            t1007 = t1007 + *(unsigned char*)((char*)t1007 + 3);
            break;
        }
        if ((unsigned int)t1007 >= t9) {
            int t1027 = *(int*)((char*)t1025 + ((int)(*(int*)((char*)((int)((int)&track))))));
            t1025 = t1025 + 4;
            t1007 = t1027 + 16;
            t9 = (((int)(*(int*)t1027)) + t1027) + 16;
        }
    }
}

// @ 0x01103930
void __cdecl hkAgent1nMachine_WarpTime(hkAgent1nTrack& track, hkTime oldTime, hkTime newTime, const hkCollisionInput_s0110_2fc0& input)
{
    int sectorIndex = 1;
    hkAgent1nSector* sector = track.m_sectorsData[0];
    for (;;) {
        uint8_t* end = (uint8_t*)sector + sector->m_bytesAllocated + 0x10;
        uint8_t* p = sector->m_data;
        do {
            uint8_t* entryBase = p;
            uint8_t type = *p;
            if (type <= 6) {
                void* agentData = 0;
                bool call = false;
                switch (type) {
                case 0:
                    p += p[3];
                    break;
                case 1:
                    return;
                case 2: case 3: case 6:
                    agentData = p + 0x10;
                    call = true;
                    break;
                case 4: case 5:
                    agentData = p + 0x20;
                    // fucompp + test ah,0x44 / jp: equal -> keep chain with newTime, anything else (incl. NaN) -> invalid
                    if (*(float*)(p + 0xc) == oldTime) {
                        *(float*)(p + 0xc) = newTime;          // copied as raw bits in the binary
                    } else {
                        *(float*)(p + 0xc) = -1.0f;
                    }
                    call = true;
                    break;
                }
                if (call) {
                    p += p[3];
                    const hkCollisionDispatcher_s0110_2fc0* dispatcher = input.m_dispatcher;
                    hkAgent3WarpTimeFunc f = dispatcher->m_agent3Func[entryBase[1]].m_warpTimeFunc;
                    if (f) f((hkAgent1nMachineEntry*)entryBase, agentData, oldTime, newTime, &input);
                }
            }
        } while (p < end);
        sector = track.m_sectorsData[sectorIndex++];
    }
}

static __forceinline void hkSetCdBodyParent(hkCdBody_s0110_2fc0* body, const hkCdBody_s0110_2fc0* parent, const void* motion)
{
    if (body != 0) {
        body->m_parent = parent;
        body->m_motion = (const hkMotionState*)motion;
    }
}

// @ 0x01103a10
void hkAgent3Input_setAtTime(hkAgent3Input* out, const hkAgent3Source* src, hkAgent3Scratch* scratch)
{
    hkSweptTransformUtil::lerp2(src->m_bodyA->m_motion->m_sweptTransform, src->m_input->m_stepTime, scratch->m_transformA);
    hkSweptTransformUtil::lerp2(src->m_bodyB->m_motion->m_sweptTransform, src->m_input->m_stepTime, scratch->m_transformB);
    out->m_bodyA = &scratch->m_bodyA;
    out->m_bodyB = &scratch->m_bodyB;
    out->m_contactMgr = src->m_contactMgr;
    out->m_input = src->m_input;
    {
        const void* shape = src->m_bodyA->m_shape;
        const uint32_t key = src->m_bodyA->m_shapeKey;
        scratch->m_bodyA.m_shape = shape;
        scratch->m_bodyA.m_shapeKey = key;
    }
    scratch->m_bodyA.m_parent = src->m_bodyA;
    scratch->m_bodyA.m_motion = (const hkMotionState*)&scratch->m_transformA;
    hkSetCdBodyParent(&scratch->m_bodyB, src->m_bodyB, &scratch->m_transformB);
    out->m_aTb.setMulInverseMul(scratch->m_transformA, scratch->m_transformB);
}

// @ 0x01103aa0
void hkAgent3ProcessInput_setFlipped(const hkAgent3ProcessInput* src, hkAgent3ProcessInput* dst)
{
    dst->m_bodyA = src->m_bodyB;
    dst->m_bodyB = src->m_bodyA;
    dst->m_input = src->m_input;
    dst->m_contactMgr = src->m_contactMgr;
    dst->m_linearTimInfo.x = -src->m_linearTimInfo.x;
    dst->m_linearTimInfo.y = -src->m_linearTimInfo.y;
    dst->m_linearTimInfo.z = -src->m_linearTimInfo.z;
    dst->m_linearTimInfo.w = src->m_linearTimInfo.w;
    dst->m_aTb.setInverse(src->m_aTb);
}

// @ 0x01103b50
void* __cdecl hkAgent1nMachine_UpdateShapeCollectionFilterVisitor(hkAgent1nMachine_VisitorInput& vin, hkAgent1nMachineKeyedEntry* entry, void* agentData)
{
    const hkCollisionInput_s0110_2fc0* input = vin.m_input;
    hkBool_s0110_2fc0 enabled = input->m_filter->isCollisionEnabled(*input, *vin.m_bodyA, *vin.m_collectionBodyB, vin.m_containerShapeB, entry->m_shapeKeyB);
    if (enabled == 0 && entry->m_streamCommand != 0) {
        // the filter now rejects this pair: destroy the agent in place; the next entry slides into this slot
        input->m_dispatcher->m_agent3Func[entry->m_agentType].m_destroyFunc(entry, agentData, vin.m_constraintOwner);
        return entry;
    }
    return (uint8_t*)entry + entry->m_size;
}

// @ 0x01103af0
SimplexVertex* SimplexVertex::copyFrom(const SimplexVertex* other)
{
    for (int i = 0; i < 8; i++) m_w[i] = other->m_w[i];
    m_h = other->m_h;
    for (int i = 0; i < 14; i++) m_b[i] = other->m_b[i];
    return this;
}

// @ 0x01103bc0
void __cdecl hkAgent1nMachine_Create(hkAgent1nTrack& track)
{
    track.m_sectorsSize = 0;
    if ((track.m_sectorsCapacityAndFlags & 0x3fffffff) == 0) {
        hkArrayUtil_s0107::_reserveMore(&track, 4);
    }
    track.m_sectorsSize++;
    hkThreadMemory_s01103bc0* tm = (hkThreadMemory_s01103bc0*)TlsGetValue(g_hkThreadMemoryTls);
    void** head = (void**)tm->m_freeListHead;
    uint32_t* chunk;
    if (head) {
        tm->m_numFreeChunks--;
        tm->m_freeListHead = (void**)*head;
        chunk = (uint32_t*)head;
    } else {
        chunk = (uint32_t*)hkMemory::s_instance->allocateChunkFromSizeClass(0xc, 0x1c);
    }
    hkAgent1nSector* sector;
    if (chunk) {
        chunk[0] = 0;
        sector = (hkAgent1nSector*)chunk;
    } else {
        sector = 0;
    }
    track.m_sectorsData[0] = sector;
    uint8_t* base = (uint8_t*)sector;
    base[0x13] = 0x10;                        // end marker entry: size
    base[0x10] = 1;                           // end marker entry: command 1
    *(uint32_t*)(base + 0x18) = 0xffffffff;
    sector->m_bytesAllocated = 0x10;
}

// Frees the array of sector pointers unless it is inline storage (bit 31 of the capacity).
inline void releaseSectorArray01104760(hkAgent1nTrack* track)
{
    if ((track->m_sectorsCapacityAndFlags & 0x80000000) == 0) {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
        mem->deallocateChunk(track->m_sectorsData, (track->m_sectorsCapacityAndFlags & 0x3fffffff) * sizeof(hkAgent1nSector*), 0x14);
    }
}

// @ 0x01104760
extern "C" void __cdecl hkAgent1nMachine_DestroyWalker(
    hkAgent1nTrack* track, const hkCollisionDispatcher_s0110_2fc0* disp, void* constraintOwner)
{
    hkAgent1nSector* sector = track->m_sectorsData[0];
    uint8_t* end = (uint8_t*)sector + sector->m_bytesAllocated + 0x10;
    uint8_t* p = (uint8_t*)sector + 0x10;
    int sectorIndex = 1;

    for (;;) {
        hkAgent1nMachineEntry* entry = (hkAgent1nMachineEntry*)p;
        do {
            switch (entry->m_streamCommand) {
            case 2:
            case 3:
            case 6: {
                void* agentData = p + 0x10;
                p += entry->m_size;
                disp->m_agent3Func[entry->m_agentType].m_destroyFunc(entry, agentData, constraintOwner);
                break;
            }

            case 4:
            case 5: {
                void* agentData = p + 0x20;
                p += entry->m_size;
                disp->m_agent3Func[entry->m_agentType].m_destroyFunc(entry, agentData, constraintOwner);
                break;
            }

            case 0:
                p += entry->m_size;
                break;

            case 1:
                deallocateSector01104760(sector);
                releaseSectorArray01104760(track);
                track->m_sectorsData = 0;
                track->m_sectorsSize = 0;
                track->m_sectorsCapacityAndFlags =
                    (track->m_sectorsCapacityAndFlags & 0xc0000000) | 0x80000000;
                return;
            }
        } while (0);

        if (p < end)
            continue;

        deallocateSector01104760(sector);
        sector = track->m_sectorsData[sectorIndex];
        sectorIndex++;
        end = (uint8_t*)sector + sector->m_bytesAllocated + 0x10;
        p = (uint8_t*)sector + 0x10;
    }
}

// @ 0x01106490
extern "C" void hkCollideCapsuleUtilManifoldCapsVsCaps(const hkVector4_s0110_6490* capsA, float capsARadius, const hkVector4_s0110_6490* capsB, float capsBRadius, hkContactPoint_s0110_6490* pointsOut)
{
    hkVector4_s0110_6490 dA;
    dA.x = Rounded((hkExtReal)capsA[1].x - capsA[0].x);
    dA.y = Rounded((hkExtReal)capsA[1].y - capsA[0].y);
    dA.z = Rounded((hkExtReal)capsA[1].z - capsA[0].z);
    dA.w = Rounded((hkExtReal)capsA[1].w - capsA[0].w);
    hkVector4_s0110_6490 dB;
    dB.x = Rounded((hkExtReal)capsB[1].x - capsB[0].x);
    dB.y = Rounded((hkExtReal)capsB[1].y - capsB[0].y);
    dB.z = Rounded((hkExtReal)capsB[1].z - capsB[0].z);
    dB.w = Rounded((hkExtReal)capsB[1].w - capsB[0].w);

    // orient segment A along B
    hkExtReal dAdBExact = dot3(dB, dA);
    float dAdB = Rounded(dAdBExact);
    hkVector4_s0110_6490 segA[2];
    if (dAdBExact < 0.0f) {
        dAdB = -dAdB;
        segA[0] = capsA[1];
        dA.x = -dA.x;
        dA.y = -dA.y;
        dA.z = -dA.z;
        dA.w = -dA.w;
        segA[1] = capsA[0];
    } else {
        segA[0] = capsA[0];
        segA[1] = capsA[1];
    }

    // --- closest points between the segments (hkLineSegmentUtil::closestLineSegLineSeg) ---------
    hkExtReal dx, dy, dz;   // unrounded
    dx = (hkExtReal)capsB[0].x - segA[0].x;
    dy = (hkExtReal)capsB[0].y - segA[0].y;
    dz = (hkExtReal)capsB[0].z - segA[0].z;
    float projA = Rounded(dx * dA.x + dz * dA.z + dy * dA.y);
    float projB = Rounded(dx * dB.x + dz * dB.z + dy * dB.y);
    float dA2 = Rounded(dot3(dA, dA));
    hkExtReal dB2Exact = dot3(dB, dB);
    float dB2 = Rounded(dB2Exact);
    float dA2dB2 = Rounded(dB2Exact * dA2);
    float dAdB2 = Rounded((hkExtReal)dAdB * dAdB);
    float det = Rounded(fabs((hkExtReal)dA2dB2 - dAdB2));
    hkExtReal numExact = (hkExtReal)dB2 * projA - (hkExtReal)projB * dAdB;
    float num = Rounded(numExact);

    int flags;
    hkExtReal t;   // unrounded
    if (det * det <= numExact * det) {
        t = 1.0f;
        flags = 1;
    } else if (num <= 0.0f) {
        t = 0.0f;
        flags = 2;
    } else if ((fabs((hkExtReal)dA2dB2) + dAdB2) * 9.5367432e-07f < det) {
        t = (hkExtReal)num / det;
        flags = 0;
    } else {
        t = 1.0f;
        flags = 1;
    }

    hkExtReal uExact = dAdB * t - projB;
    float u = Rounded(uExact);
    bool uClamped = true;
    if (uExact >= dB2) {
        u = 1.0f;
        flags = 4;
    } else if (u <= 0.0f) {
        u = 0.0f;
        flags = 8;
    } else {
        u = Rounded((hkExtReal)u / dB2);
        uClamped = false;
    }
    if (uClamped) {
        hkExtReal tExact = (hkExtReal)u * dAdB + projA;
        float tr = Rounded(tExact);
        if (tExact <= 0.0f) {
            t = 0.0f;
            flags |= 2;
        } else if (tr >= dA2) {
            t = 1.0f;
            flags |= 1;
        } else {
            t = (hkExtReal)tr / dA2;
        }
    }

    hkVector4_s0110_6490 closestA;
    closestA.x = Rounded(dA.x * t + segA[0].x);
    closestA.y = Rounded(dA.y * t + segA[0].y);
    closestA.z = Rounded(dA.z * t + segA[0].z);
    closestA.w = Rounded(dA.w * t + segA[0].w);
    hkVector4_s0110_6490 closestB;
    closestB.x = Rounded((hkExtReal)dB.x * u + capsB[0].x);
    closestB.y = Rounded((hkExtReal)dB.y * u + capsB[0].y);
    closestB.z = Rounded((hkExtReal)dB.z * u + capsB[0].z);
    closestB.w = Rounded((hkExtReal)dB.w * u + capsB[0].w);
    hkExtReal diffX = closestA.x - closestB.x;   // unrounded
    hkVector4_s0110_6490 diff;
    diff.y = Rounded((hkExtReal)closestA.y - closestB.y);
    diff.z = Rounded((hkExtReal)closestA.z - closestB.z);
    diff.w = Rounded((hkExtReal)closestA.w - closestB.w);

    // --- point 0 ---------------------------------------------------------------------------------
    float radiusSum = Rounded((hkExtReal)capsARadius + capsBRadius);
    hkExtReal maxDist = radiusSum + pointsOut[0].m_separatingNormal.w;
    if (maxDist < HK_REAL_EPSILON)
        maxDist = HK_REAL_EPSILON;
    hkVector4_s0110_6490& n0 = pointsOut[0].m_separatingNormal;
    n0.y = diff.y;
    n0.w = diff.w;
    hkExtReal dist2Exact = diffX * diffX + (hkExtReal)diff.z * diff.z + (hkExtReal)diff.y * diff.y;
    float dist2 = Rounded(dist2Exact);
    n0.z = diff.z;
    if (!(dist2Exact < maxDist * maxDist)) {
        // separated: only the plane
        float inv = Rounded(1.0f / sqrt((hkExtReal)dist2));
        n0.x = Rounded(diffX);
        n0.x = Rounded((hkExtReal)inv * n0.x);
        n0.y = Rounded((hkExtReal)inv * n0.y);
        n0.z = Rounded((hkExtReal)inv * n0.z);
        n0.w = Rounded((hkExtReal)inv * n0.w);
        n0.w = Rounded((hkExtReal)inv * dist2 - radiusSum);
        return;
    }
    n0.x = Rounded(diffX);
    hkExtReal dist;   // unrounded
    if (dist2 < HK_REAL_EPSILON) {
        // the segments intersect: any normal perpendicular to A
        dist = 0.0f;
        int i0 = 0, i1 = 1, i2 = 2;
        float ax = fabsf(dA.x);
        float ay = fabsf(dA.y);
        float az = fabsf(dA.z);
        float m = ax;
        if (ay < ax) {
            i1 = 0;
            m = ay;
            i0 = 1;
        }
        if (az < m) {
            i2 = i0;
            i0 = 2;
        }
        float* dAv = &dA.x;
        float* nv = &n0.x;
        float v = -dAv[i1];
        nv[i0] = 0.0f;
        n0.w = 0.0f;
        nv[i1] = dAv[i2];
        nv[i2] = v;
        normalize3<false>(n0);
    } else {
        hkExtReal invExact = 1.0f / sqrt((hkExtReal)dist2);
        float inv = Rounded(invExact);
        dist = invExact * dist2;
        n0.x = Rounded((hkExtReal)inv * n0.x);
        n0.y = Rounded((hkExtReal)inv * n0.y);
        n0.z = Rounded((hkExtReal)inv * n0.z);
        n0.w = Rounded((hkExtReal)inv * n0.w);
    }
    {
        hkVector4_s0110_6490& p0 = pointsOut[0].m_position;
        hkExtReal s = capsBRadius - dist;
        p0 = closestA;
        p0.x = Rounded(s * n0.x + closestA.x);
        p0.y = Rounded(s * n0.y + closestA.y);
        p0.z = Rounded(s * n0.z + closestA.z);
        p0.w = Rounded(s * n0.w + closestA.w);
        n0.w = Rounded(dist - radiusSum);
    }

    // --- end-point contacts (skipped when the segments are close to parallel) -------------------
    if (dA2dB2 * 0.2f < det)
        return;

    hkExtReal invDet = 1.0f / dA2dB2;   // unrounded
    hkVector4_s0110_6490 p = segA[0];
    hkVector4_s0110_6490 q = capsB[0];
    hkExtReal qx = q.x;                 // q.x lives on the FPU stack (unrounded once moved)
    float kA = Rounded(dB2 * invDet);
    float kB = Rounded(invDet * dA2);
    int mask = 10;
    hkContactPoint_s0110_6490* out = pointsOut + 1;
    for (int i = 0;; ++i, ++out) {
        if ((mask & flags) == 0) {
            // a, b: projections of the end-point pair (unrounded); the second pair's are
            // (dA2 - a) - dAdB and (dB2 - b) - dAdB
            hkExtReal a = i ? ((hkExtReal)dA2 - projA) - dAdB : projA;
            hkExtReal b = i ? ((hkExtReal)dB2 + projB) - dAdB : -(hkExtReal)projB;
            bool emit = true;
            bool moveP = false;
            bool moveQ = false;
            if (b > 0.0f) {
                if (b > dB2) {
                    emit = false;
                } else if (a > 0.0f && a > dA2) {
                    emit = false;
                } else if (a > 0.0f && a * a * kA < b * b * kB) {
                    moveP = true;
                } else {
                    moveQ = true;
                }
            } else if (a > 0.0f) {
                if (a > dA2)
                    emit = false;
                else
                    moveP = true;
            }
            if (emit) {
                if (moveQ) {
                    hkExtReal s = b * kB;
                    qx = dB.x * s + qx;
                    q.y = Rounded(dB.y * s + q.y);
                    q.z = Rounded(dB.z * s + q.z);
                    q.w = Rounded(dB.w * s + q.w);
                } else if (moveP) {
                    hkExtReal s = a * kA;
                    p.x = Rounded(dA.x * s + p.x);
                    p.y = Rounded(dA.y * s + p.y);
                    p.z = Rounded(dA.z * s + p.z);
                    p.w = Rounded(dA.w * s + p.w);
                }
            {
                float rs = radiusSum;
                hkVector4_s0110_6490 pq;
                pq.x = Rounded(p.x - qx);
                pq.y = Rounded((hkExtReal)p.y - q.y);
                pq.z = Rounded((hkExtReal)p.z - q.z);
                pq.w = Rounded((hkExtReal)p.w - q.w);
                hkExtReal maxD = (hkExtReal)rs + out->m_separatingNormal.w;
                hkExtReal d2Exact = (hkExtReal)pq.z * pq.z + (hkExtReal)pq.y * pq.y + (hkExtReal)pq.x * pq.x;
                float d2 = Rounded(d2Exact);
                if (d2Exact < maxD * maxD) {
                    hkExtReal len = sqrt((hkExtReal)d2);   // unrounded
                    hkVector4_s0110_6490& n = out->m_separatingNormal;
                    n = pq;
                    if (d2 > HK_REAL_EPSILON)
                        normalize3<true>(n);
                    else
                        n = pointsOut[0].m_separatingNormal;
                    hkExtReal s = capsBRadius - len;
                    out->m_position = p;
                    out->m_position.x = Rounded(s * n.x + p.x);
                    out->m_position.y = Rounded(s * n.y + p.y);
                    out->m_position.z = Rounded(s * n.z + p.z);
                    out->m_position.w = Rounded(s * n.w + p.w);
                    n.w = Rounded(len - rs);
                }
            }
            }
        }
        if (i == 1)
            return;
        p = segA[1];
        q = capsB[1];
        qx = q.x;
        dA.x = -dA.x;
        dA.y = -dA.y;
        dA.z = -dA.z;
        dA.w = -dA.w;
        mask = 5;
        dB.x = -dB.x;
        dB.y = -dB.y;
        dB.z = -dB.z;
        dB.w = -dB.w;
    }
}

// @ 0x01106f80
// hkVector4Util::calculatePerpendicularVector; hkFpu:: has it with fabs, which gives another schedule here
static __forceinline void hkPerp_s0110(const hkVector4_s0110_6490& in, hkVector4_s0110_6490& out)
{
    int smallest = 0;
    int ok1 = 1;
    int ok2 = 2;
    float a0 = fabsf((&in.x)[0]);
    const float a1 = fabsf((&in.x)[1]);
    const float a2 = fabsf((&in.x)[2]);
    if (a1 < a0) { ok1 = 0; smallest = 1; a0 = a1; }
    if (a2 < a0) { ok2 = smallest; smallest = 2; }
    (&out.x)[smallest] = 0.0f;
    (&out.x)[3] = 0.0f;
    (&out.x)[ok1] = (&in.x)[ok2];
    (&out.x)[ok2] = -(&in.x)[ok1];
}
static __forceinline float lengthSq_s0110(const hkVector4_s0110_6490& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline void setCross_s0110(hkVector4_s0110_6490& self, const hkVector4_s0110_6490& a, const hkVector4_s0110_6490& b)
{
    const float nx = a.y * b.z - a.z * b.y;
    const float ny = a.z * b.x - a.x * b.z;
    const float nz = a.x * b.y - a.y * b.x;
    self.x = nx; self.y = ny; self.z = nz; self.w = 0.0f;
}
extern "C" int hkCollideCapsuleManifoldCapsVsCapsTol(const hkVector4_s0110_6490* capsA, float capsARadius, const hkVector4_s0110_6490* capsB, float capsBRadius, float tolerance, hkContactPoint_s0110_6490* pointsOut)
{
    hkVector4_s0110_6490 dA;
    hkFpu::setSub4(dA, capsA[1], capsA[0]);
    hkVector4_s0110_6490 dB;
    hkFpu::setSub4(dB, capsB[1], capsB[0]);

    struct Closest {
        hkVector4_s0110_6490 closestA;   // closest point on A
        hkVector4_s0110_6490 diff;       // closestA - closestB
        float dist2;
    };
    Closest cl;
    const int flags = hkCollideTriangleUtil_s0110_5630::closestLineSegLineSeg(
        *(const hkVector4*)&capsA[0], *(const hkVector4*)&dA,
        *(const hkVector4*)&capsB[0], *(const hkVector4*)&dB,
        *(hkCollideTriangleUtil_s0110_5630::ClosestLineSegLineSegResult*)&cl);

    const float radiusSum = capsARadius + capsBRadius;
    const float maxDist = tolerance + radiusSum;
    if (cl.dist2 > maxDist * maxDist)
        return 1;

    const float dist = sqrtf(cl.dist2);
    do
    {
        if (flags != 0)
        {
            if (cl.dist2 > 0.0f)
            {
                hkFpu::copy4(pointsOut->m_separatingNormal, cl.diff);
                break;
            }
        }
        else
        {
            hkVector4_s0110_6490 cross;
            setCross_s0110(cross, dA, dB);
            if (lengthSq_s0110(cross) > HK_REAL_EPSILON)
            {
                if (cl.diff.x * cross.x + cl.diff.y * cross.y + cl.diff.z * cross.z < 0.0f)
                {
                    cross.x = -cross.x; cross.y = -cross.y; cross.z = -cross.z;
                }
                hkFpu::copy4(pointsOut->m_separatingNormal, cross);
                break;
            }
        }
        // the segments intersect: any direction perpendicular to A
        hkPerp_s0110(dA, pointsOut->m_separatingNormal);
    } while (false);

    hkFpu::normalize3(pointsOut->m_separatingNormal);
    hkVector4_s0110_6490& position = pointsOut->m_position;
    hkFpu::copy4(position, cl.closestA);
    hkFpu::addMul4(position, capsBRadius - dist, pointsOut->m_separatingNormal);
    pointsOut->m_separatingNormal.w = dist - radiusSum;
    return 0;
}

// @ 0x01107270
void hkCollideCapsuleUtilManifoldCapsVsTriangle(const float* cap, float capRadius, const float* tri, float triRadius, const float* sc, float extraRadius, int singleCheck, hkContactPointF* out)
{
    float* o = (float*)out;

    // triangle edges
    float e12x = tri[8] - tri[4], e12y = tri[9] - tri[5], e12z = tri[10] - tri[6];
    float w = sc[3];
    float e20x = tri[0] - tri[8], e20y = tri[1] - tri[9], e20z = tri[2] - tri[10];
    float nx = (e20z * e12y - e12z * e20y) * w;
    float ny = w * (e12z * e20x - e12x * e20z);
    float nz = w * (e12x * e20y - e12y * e20x);
    float nw = w * 0.0f;
    float p0 = sc[0];
    float q0 = p0 * e12x;
    float q1 = e12y * p0;
    float q2 = e12z * p0;
    float p1 = sc[1];
    float r1 = e20y * p1;
    float r0 = e20x * p1;
    float b8 = p1 * e20z;
    float p2 = sc[2];
    float s0 = (tri[4] - tri[0]) * p2;
    float s1 = (tri[5] - tri[1]) * p2;
    float s2 = p2 * (tri[6] - tri[2]);

    __declspec(align(16)) float m80[4];
    __declspec(align(16)) float m70[4];
    __declspec(align(16)) float m60[4];
    m80[0] = q1 * nz - q2 * ny;
    m70[0] = q2 * nx - q0 * nz;
    m60[0] = q0 * ny - q1 * nx;
    m80[1] = nz * r1 - ny * b8;
    m70[1] = nx * b8 - r0 * nz;
    m60[1] = r0 * ny - nx * r1;
    m80[2] = nz * s1 - ny * s2;
    m70[2] = nx * s2 - s0 * nz;
    m60[2] = s0 * ny - nx * s1;
    m80[3] = nx;
    m70[3] = ny;
    m60[3] = nz;
    float off = -(sc[4] * sc[0]);

    float d0x = cap[0] - tri[0], d0y = cap[1] - tri[1], d0z = cap[2] - tri[2];
    float d1x = cap[4] - tri[0], d1y = cap[5] - tri[1], d1z = cap[6] - tri[2];

    __declspec(align(16)) float f[8];
    f[0] = (m70[0] * d0y + (d0x * m80[0] + m60[0] * d0z)) + off;
    f[1] = m70[1] * d0y + (d0x * m80[1] + m60[1] * d0z);
    f[2] = d0x * m80[2] + (d0y * m70[2] + m60[2] * d0z);
    f[3] = d0x * nx + (d0y * ny + d0z * nz);
    o[7] = 3.40282e+38f;
    o[15] = 3.40282e+38f;
    o[23] = 3.40282e+38f;
    f[4] = (m70[0] * d1y + (d1x * m80[0] + m60[0] * d1z)) + off;
    f[5] = m70[1] * d1y + (d1x * m80[1] + m60[1] * d1z);
    f[6] = d1x * m80[2] + (d1y * m70[2] + m60[2] * d1z);
    f[7] = d1x * nx + (d1y * ny + d1z * nz);

    float c4 = capRadius + triRadius;
    float rr = c4 + extraRadius;
    if ((((rr < f[2]) << 1 | (rr < f[1]) << 2 | (rr < f[0]) << 3 | (rr < f[3])) &
         ((rr < f[6]) << 1 | (rr < f[5]) << 2 | (rr < f[4]) << 3 | (rr < f[7]))) != 0)
        return;
    if (f[3] < -rr && f[7] < -rr)
        return;

    unsigned c0[2];
    unsigned uA = (f[2] < 0.0f) << 1 | (f[1] < 0.0f) << 2 | (f[0] < 0.0f) << 3 | (f[3] < 0.0f);
    c0[0] = uA;
    unsigned uB = (f[6] < 0.0f) << 1 | (f[5] < 0.0f) << 2 | (f[4] < 0.0f) << 3 | (f[7] < 0.0f);
    c0[1] = uB;

    if (((uB ^ uA) & 1) != 0) {
        float t = f[3] / (f[3] - f[7]);
        float u = 1.0f - t;
        float l1 = u * f[1] + t * f[5];
        float l2 = u * f[2] + t * f[6];
        if ((((l2 < 0.0f) << 1 | (l1 < 0.0f) << 2 | (u * f[0] + t * f[4] < 0.0f) * -8) & 0xe) == 0xe) {
            o[15] = -3.40282e+38f;
            for (int i = 0; i < 2; ++i) {
                float sd = f[3 + 4 * i];
                if ((c0[i] & 0xe) == 0xe) {
                    float v = -fabsf(sd) - c4;
                    if (o[15] < v) {
                        float s;
                        if ((c0[i] & 1) == 0) {
                            o[12] = -nx; o[13] = -ny; o[14] = -nz; o[15] = -nw;
                            s = -triRadius;
                        } else {
                            o[12] = nx; o[13] = ny; o[14] = nz; o[15] = nw;
                            s = triRadius;
                        }
                        s = s - sd;
                        o[8] = cap[4 * i];
                        o[9] = cap[4 * i + 1];
                        o[10] = cap[4 * i + 2];
                        o[11] = cap[4 * i + 3];
                        o[8] = nx * s + o[8];
                        o[9] = ny * s + o[9];
                        o[10] = nz * s + o[10];
                        o[11] = s * nw + o[11];
                        o[15] = v;
                    }
                }
            }
            float dd[4];
            dd[0] = f[4] - f[0];
            dd[1] = f[5] - f[1];
            dd[2] = f[6] - f[2];
            f[7] = f[7] - f[3];
            for (int k = 0; k < 3; ++k) {
                float a = dd[k];
                float inv = 1.0f / (a * a + f[7] * f[7]);
                float cr = a * f[3] - f[7] * f[k];
                cr = (cr * cr) * inv;
                if (cr < (c4 + o[15]) * (c4 + o[15])) {
                    float tt = -((f[7] * f[3] + a * f[k]) * inv);
                    if (-0.0001f < tt && tt < 1.0001f) {
                        float c9 = m70[k];
                        float c10 = f[7];
                        if (f[7] < 0.0f) {
                            c10 = -f[7];
                            a = -a;
                        }
                        float c98 = c10 * m60[k];
                        a = -a;
                        o[12] = a * nx + m80[k] * c10;
                        o[13] = a * ny + c10 * c9;
                        o[14] = a * nz + c98;
                        o[15] = a * nw + c10 * 0.0f;
                        float len2 = o[14] * o[14] + (o[13] * o[13] + o[12] * o[12]);
                        float il;
                        if (len2 == 0.0f) il = 0.0f; else il = 1.0f / (float)sqrt(len2);
                        o[12] = il * o[12];
                        o[13] = il * o[13];
                        o[14] = il * o[14];
                        o[15] = il * o[15];
                        float uu = 1.0f - tt;
                        float px = tt * cap[4] + uu * cap[0];
                        float py = uu * cap[1] + tt * cap[5];
                        float pz = uu * cap[2] + tt * cap[6];
                        float pw = uu * cap[3] + tt * cap[7];
                        o[11] = pw;
                        float dist = -(float)sqrt(cr);
                        o[8] = px;
                        o[9] = py;
                        o[10] = pz;
                        float g = triRadius - dist;
                        o[8] = g * o[12] + px;
                        o[9] = g * o[13] + py;
                        o[10] = g * o[14] + pz;
                        o[11] = g * o[15] + pw;
                        o[15] = dist - c4;
                    }
                }
            }
            return;
        }
    }

    __declspec(align(16)) float seg[4];
    seg[0] = cap[4] - cap[0];
    seg[1] = cap[5] - cap[1];
    seg[2] = cap[6] - cap[2];
    seg[3] = cap[7] - cap[3];
    int idx = 0;
    bool oneShot = false;
    unsigned both = uB | uA;

    if ((both & 0xe) != 0xe) {
        if (singleCheck != 0) {
            o[7] = extraRadius;
            o[15] = extraRadius;
            o[23] = extraRadius;
            hkContactPointF best;
            ((float*)&best)[7] = 3.40282e+38f;
            unsigned m = 8;
            for (int e = 0; e < 3; ++e) {
                if ((m & both) == 0) {
                    float seg2[8];
                    const float* p = tri + EDGE_START(e) * 4;
                    seg2[0] = p[0]; seg2[1] = p[1]; seg2[2] = p[2]; seg2[3] = p[3];
                    const float* q = tri + EDGE_END(e) * 4;
                    seg2[4] = q[0]; seg2[5] = q[1]; seg2[6] = q[2]; seg2[7] = q[3];
                    hkCollideCapsuleUtilManifoldCapsVsCaps_s0110_7270(cap, capRadius, seg2, triRadius, out);
                    // NaN (unordered) must take the same arm as out<=best: the retail
                    // compare is `!(out.w > best.w)` (fcomp; test ah,0x41; jne).
                    if (!(o[7] > ((float*)&best)[7]))
                        best.assign(*out);
                    else
                        out->assign(best);
                }
                m = (int)m >> 1;
            }
            return;
        }
        oneShot = true;
    }

    for (;;) {
        if (!oneShot) {
            for (;;) {
                if (idx > 1)
                    return;
                if ((c0[idx] & 0xe) != 0xe)
                    break;
                float fd = f[idx * 4 + 3];
                float g;
                if ((c0[idx] & 1) == 0)
                    g = triRadius - fd;
                else
                    g = -triRadius - fd;
                o[0] = cap[idx * 4];
                o[1] = cap[idx * 4 + 1];
                o[2] = cap[idx * 4 + 2];
                o[3] = cap[idx * 4 + 3];
                o[0] = nx * g + o[0];
                o[1] = ny * g + o[1];
                o[2] = nz * g + o[2];
                o[3] = g * nw + o[3];
                if ((c0[idx] & 1) == 0) {
                    o[4] = nx; o[5] = ny; o[6] = nz; o[7] = nw;
                    o[7] = fd - c4;
                } else {
                    o[4] = -nx; o[5] = -ny; o[6] = -nz; o[7] = -nw;
                    o[7] = -fd - c4;
                }
                ++idx;
                o += 8;
            }
        }
        // edge phase
        unsigned m = 8;
        for (int e = 0; e < 3; ++e) {
            unsigned hi, lo;
            if (oneShot) {
                hi = m & c0[1];
                lo = c0[0];
            } else {
                hi = c0[idx];
                lo = m;
            }
            if ((lo & hi) == 0) {
                const float* pB = tri + EDGE_END(e) * 4;
                const float* pA = tri + EDGE_START(e) * 4;
                float ed[4];
                ed[0] = pB[0] - pA[0];
                ed[1] = pB[1] - pA[1];
                ed[2] = pB[2] - pA[2];
                ed[3] = pB[3] - pA[3];
                hkCollideTriangleUtil::ClosestLineSegLineSegResult r;
                int fl = hkCollideTriangleUtil::closestLineSegLineSeg(*(const hkVector4_s0110_7270*)cap, *(const hkVector4_s0110_7270*)seg,
                                                                      *(const hkVector4_s0110_7270*)pA, *(const hkVector4_s0110_7270*)ed, r);
                float rad = c4 + o[7];
                if (r.distanceSquared < rad * rad) {
                    bool skip = false;
                    if ((fl & (1 << idx)) != 0) {
                        if (!oneShot) skip = true;
                        else idx = 1;
                    }
                    if (!skip) {
                        float n0, n1, n2, n3;
                        float* diff = r.closestAminusClosestB.v;
                        bool useCross = true;
                        if (fl == 0) {
                            n1 = ed[0] * seg[2] - seg[0] * ed[2];
                            n2 = seg[0] * ed[1] - ed[0] * seg[1];
                            n3 = 0.0f;
                            n0 = ed[2] * seg[1] - ed[1] * seg[2];
                        } else {
                            useCross = false;
                            bool tiny = r.distanceSquared <= 1.4210855e-14f;
                            if (tiny) {
                                diff[0] = m80[e];
                                diff[1] = m70[e];
                                diff[2] = m60[e];
                                diff[3] = 0.0f;
                                n3 = 0.0f;
                                n0 = ed[2] * seg[1] - ed[1] * seg[2];
                                n1 = ed[0] * seg[2] - seg[0] * ed[2];
                                n2 = seg[0] * ed[1] - ed[0] * seg[1];
                                float l2 = n1 * n1 + (n2 * n2 + n0 * n0);
                                if (l2 > 1.4210855e-14f)
                                    useCross = true;
                            }
                            if (!useCross) {
                                n0 = diff[0];
                                n1 = diff[1];
                                n2 = diff[2];
                                n3 = diff[3];
                            }
                        }
                        float l2 = n1 * n1 + (n2 * n2 + n0 * n0);
                        float il;
                        if (l2 == 0.0f) il = 0.0f; else il = 1.0f / (float)sqrt(l2);
                        n0 = n0 * il;
                        n1 = il * n1;
                        n2 = il * n2;
                        n3 = il * n3;
                        float dist = diff[1] * n1 + (diff[2] * n2 + diff[0] * n0);
                        if (dist < 0.0f) {
                            dist = -dist;
                            n0 = -n0; n1 = -n1; n2 = -n2; n3 = -n3;
                        }
                        float g = triRadius - dist;
                        o[0] = n0 * g + r.closestPointA.v[0];
                        o[1] = n1 * g + r.closestPointA.v[1];
                        o[2] = n2 * g + r.closestPointA.v[2];
                        o[3] = n3 * g + r.closestPointA.v[3];
                        o[6] = n2;
                        o[7] = n3;
                        o[4] = n0;
                        o[5] = n1;
                        o[7] = dist - c4;
                    }
                }
            }
            m = (int)m >> 1;
        }
        if (oneShot)
            return;
        ++idx;
        o += 8;
    }
}

// sets a bit unless the next one is already set
static __forceinline void hkAddBitIfClear(unsigned int* bits, unsigned int index)
{
    const unsigned int bit = 1u << (index * 2);
    if ((*bits & (bit << 1)) == 0)
        *bits += bit;
}

// @ 0x01108460
void buildSectionBits(int value, unsigned int* bits, int n)
{
    const unsigned int t = value >> 4;
    const unsigned int b3 = (~(t >> 3)) & 1u;
    const unsigned int b2 = (~(t >> 2)) & 1u;
    const unsigned int b1 = (~(t >> 1)) & 1u;
    if (n != 0)
        hkAddBitIfClear(bits, b2 + 2 * b1);
    if (n != 1)
        hkAddBitIfClear(bits, b3 + 2 * b1 + 4);
    if (n != 2)
        hkAddBitIfClear(bits, b3 + 2 * b2 + 8);
}

// @ 0x011084f0
void buildSelectedBit(int value, unsigned int* bits)
{
    const unsigned int t = value >> 4;
    const unsigned int b3 = (~(t >> 3)) & 1u;
    const unsigned int b2 = (~(t >> 2)) & 1u;
    const unsigned int sel = value & 0xf;
    const unsigned int b1 = (~(t >> 1)) & 1u;
    if (sel == 0)
        hkAddBitIfClear(bits, b2 + 2 * b1);
    else if (sel == 1)
        hkAddBitIfClear(bits, b3 + 2 * b1 + 4);
    else
        hkAddBitIfClear(bits, b3 + 2 * b2 + 8);
}

// @ 0x01108550
void hkBoxBoxCollisionDetection_s0110_b3a0::checkCompleteness(hkBoxBoxManifold_s0110_b3a0& manifold, int maskA, int maskB) const
{
    if (manifold.m_numPoints < 3)
        return;
    if (manifold.m_faceVertexFeatureCount >= 4)
    {
        manifold.m_isComplete.m_bool = 1;
        return;
    }

    const int shiftedA = maskA >> 4;
    const int selA = (shiftedA & 8) ? 0 : ((shiftedA & 4) ? 1 : 2);
    const int shiftedB = maskB >> 4;
    const int selB = (shiftedB & 8) ? 0 : ((shiftedB & 4) ? 1 : 2);

    unsigned int bitsLo = 0;
    unsigned int bitsHi = 0;
    for (int i = 0; i < manifold.m_numPoints; ++i)
    {
        const unsigned int cls = manifold.m_contactPoints[i].m_featureIdA;
        const unsigned int val = manifold.m_contactPoints[i].m_featureIdB;
        if (cls <= 2)
            buildSectionBits(val, &bitsHi, selB);
        else if (cls <= 6)
            buildSectionBits(val, &bitsLo, selA);
        else
        {
            buildSelectedBit(cls, &bitsLo);
            buildSelectedBit(val, &bitsHi);
        }
    }
    manifold.m_isComplete.m_bool = ((bitsLo & 0x555555u) || (bitsHi & 0x555555u)) ? 0 : 1;
}

// @ 0x01108660
void cmpAllGT3(const hkVector4_s0110_8460& v, const hkReal& r, int& mask)
{
    mask = ((v.x > r) || (v.y > r) || (v.z > r)) ? 1 : 0;
}

// @ 0x011086a0
void rsqrtAll3(hkVector4_s0110_8460& v)
{
    v(0) = 1.0f / sqrtf(v(0) + 1.192092896e-07f);
    v(1) = 1.0f / sqrtf(v(1) + 1.192092896e-07f);
    v(2) = 1.0f / sqrtf(v(2) + 1.192092896e-07f);
    v(3) = 0.0f;
}

// @ 0x011086f0
void selectIfGT3(hkVector4_s0110_8460& v, const hkReal& limit, const hkVector4_s0110_8460& scale, const hkReal& bound)
{
    v.x = (scale.x > bound) ? limit : v.x;
    v.y = (scale.y > bound) ? limit : v.y;
    v.z = (scale.z > bound) ? limit : v.z;
}

// @ 0x01108750
static __forceinline int compareLessThanZero4_s0110(const hkVector4_s0110_8460& a)
{
    const bool x = a.x < 0.0f, y = a.y < 0.0f, z = a.z < 0.0f, w = a.w < 0.0f;
    return (x * -8) | (y * 4) | (z * 2) | (int)w;
}
static void hkPackSigns2(hkSignBytes* out, const hkVector4_s0110_8460& a, const hkVector4_s0110_8460& b, int loSel, int hiSel)
{
    hkVector4_s0110_8460 av = a;
    hkVector4_s0110_8460 bv = b;
    av(loSel) = 1.0f;
    bv(hiSel) = 1.0f;
    const int maskA = compareLessThanZero4_s0110(av) & 0xe;
    const int maskB = ~compareLessThanZero4_s0110(bv) & 0xe;
    out->m_lo = (unsigned char)(((maskA | 1) << 4) | loSel);
    out->m_hi = (unsigned char)((maskB << 4) + hiSel);
}

// @ 0x011088b0
int hkPackSigns1(const hkVector4_s0110_8460& v, unsigned int hiBits)
{
    const unsigned int s = ((v.x >= 0.0f) ? 8u : 0u) | ((v.y >= 0.0f) ? 4u : 0u)
                         | ((v.z >= 0.0f) ? 2u : 0u) | ((v.w >= 0.0f) ? 1u : 0u);
    return (int)((s & 0xe0) | ((hiBits >> 28) & 8u));
}

// @ 0x01108940
__declspec(noinline) void hkBoxBoxCollisionDetection::faceAVertexBValidationDataFromFeatureId( hkFeaturePointCache& out, const hkFeatureContactPoint& cp)
{
    out.m_d38 = cp.m_id;
    hkReal sign = 1.0f;
    *(unsigned int*)&sign |= (unsigned int)(cp.m_feature & ~7) << 28;
    out.m_w30 = sign;

    const hkVector4_s0110_8460& mask = *(const hkVector4_s0110_8460*)((const char*)g_axisMask + ((cp.m_feature >> 1) & 0x70));
    out.m_v1.x = m_radiusB.x * mask.x;
    out.m_v1.y = m_radiusB.y * mask.y;
    out.m_v1.z = m_radiusB.z * mask.z;
    out.m_v1.w = m_radiusB.w * mask.w;

    const hkReal x = out.m_v1.x, y = out.m_v1.y, z = out.m_v1.z;
    out.m_v0.x = m_aRb.c0.x * x + m_aRb.c1.x * y + m_aRb.c2.x * z + m_aTb.x;
    out.m_v0.y = m_aRb.c0.y * x + m_aRb.c1.y * y + m_aRb.c2.y * z + m_aTb.y;
    out.m_v0.z = m_aRb.c0.z * x + m_aRb.c1.z * y + m_aRb.c2.z * z + m_aTb.z;
    hkReal& w = out.m_v0.w;
    w = 0.0f;
}

// @ 0x01108a10
__declspec(noinline) void hkBoxBoxCollisionDetection::faceAVertexBContactPointFromFeaturePointCache( hkProcessCdPoint& out, const hkFeatureContactPoint& cp, const hkFeaturePointCache& cache)
{
    const int column = cp.m_id;
    out.m_d20 = cp.m_axis;
    {
        const hkTransform_s0110_8460& tb = *m_wTb;
        const float x = cache.m_v1.x, y = cache.m_v1.y, z = cache.m_v1.z;
        float t;
        t = z * tb.c2.x;
        t += y * tb.c1.x;
        t += x * tb.c0.x;
        out.m_position.x = t + tb.t.x;
        t = z * tb.c2.y;
        t += y * tb.c1.y;
        t += x * tb.c0.y;
        out.m_position.y = t + tb.t.y;
        t = z * tb.c2.z;
        t += y * tb.c1.z;
        t += x * tb.c0.z;
        *(volatile float*)&out.m_position.z = t + tb.t.z;
    }
    *(volatile float*)&out.m_position.w = 0.0f;
    const hkReal scale = -cache.m_w30;
    const hkVector4_s0110_8460& axis = (&m_wTa->c0)[column];
    out.m_normal.x = scale * axis.x;
    out.m_normal.y = scale * axis.y;
    out.m_normal.z = scale * axis.z;
    *(volatile float*)&out.m_normal.w = scale * axis.w;
    *(uint32_t*)&out.m_normal.w = cache.m_d34;
}

// @ 0x01108ac0
__declspec(noinline) void hkBoxBoxCollisionDetection::faceBVertexAValidationDataFromFeatureId( hkFeaturePointCache& out, const hkFeatureContactPoint& cp)
{
    out.m_d38 = cp.m_id;
    hkReal sign = 1.0f;
    *(unsigned int*)&sign |= (unsigned int)(cp.m_feature & ~7) << 28;
    out.m_w30 = sign;

    const hkVector4_s0110_8460& mask = *(const hkVector4_s0110_8460*)((const char*)g_axisMask + ((cp.m_feature >> 1) & 0x70));
    out.m_v0.x = m_radiusA.x * mask.x;
    out.m_v0.y = m_radiusA.y * mask.y;
    out.m_v0.z = m_radiusA.z * mask.z;
    out.m_v0.w = m_radiusA.w * mask.w;

    const hkReal x = out.m_v0.x - m_aTb.x, y = out.m_v0.y - m_aTb.y, z = out.m_v0.z - m_aTb.z;
    out.m_v1.x = m_aRb.c0.x * x + m_aRb.c0.y * y + m_aRb.c0.z * z;
    out.m_v1.y = m_aRb.c1.x * x + m_aRb.c1.y * y + m_aRb.c1.z * z;
    out.m_v1.z = m_aRb.c2.x * x + m_aRb.c2.y * y + m_aRb.c2.z * z;
    hkReal& w = out.m_v1.w;
    w = 0.0f;
}

// @ 0x01108b80
__declspec(noinline) void hkBoxBoxCollisionDetection::faceBVertexAContactPointFromFeaturePointCache( hkProcessCdPoint& out, const hkFeatureContactPoint& cp, const hkFeaturePointCache& cache)
{
    const int column = cp.m_id - 4;
    out.m_d20 = cp.m_axis;
    {
        const hkTransform_s0110_8460& ta = *m_wTa;
        const float x = cache.m_v0.x, y = cache.m_v0.y, z = cache.m_v0.z;
        float t;
        t = z * ta.c2.x;
        t += y * ta.c1.x;
        t += x * ta.c0.x;
        out.m_position.x = t + ta.t.x;
        t = z * ta.c2.y;
        t += y * ta.c1.y;
        t += x * ta.c0.y;
        out.m_position.y = t + ta.t.y;
        t = z * ta.c2.z;
        t += y * ta.c1.z;
        t += x * ta.c0.z;
        *(volatile float*)&out.m_position.z = t + ta.t.z;
    }
    *(volatile float*)&out.m_position.w = 0.0f;
    const hkReal scale = -cache.m_w30;
    const hkVector4_s0110_8460& axis = (&m_wTb->c0)[column];
    out.m_normal.x = scale * axis.x;
    out.m_normal.y = scale * axis.y;
    out.m_normal.z = scale * axis.z;
    *(volatile float*)&out.m_normal.w = scale * axis.w;
    *(uint32_t*)&out.m_normal.w = cache.m_d34;
}

// @ 0x01108c30
__declspec(noinline) void hkBoxBoxCollisionDetection::edgeEdgeContactPointFromFeaturePointCache(hkProcessCdPoint& out, const hkFeatureContactPoint& cp, const hkFeaturePointCache& cache)
{
    out.m_d20 = cp.m_axis;
    const hkTransform_s0110_8460& ta = *m_wTa;
    // The volatile stores keep the z component ahead of the zero in w, as the original writes them.
    // The transform pointer is read again for the normal.
    float t;
    {
        const float x = cache.m_v0.x, y = cache.m_v0.y, z = cache.m_v0.z;
        t = z * ta.c2.x;
        t += y * ta.c1.x;
        t += x * ta.c0.x;
        out.m_position.x = t + ta.t.x;
        t = z * ta.c2.y;
        t += y * ta.c1.y;
        t += x * ta.c0.y;
        out.m_position.y = t + ta.t.y;
        t = z * ta.c2.z;
        t += y * ta.c1.z;
        t += x * ta.c0.z;
        *(volatile float*)&out.m_position.z = t + ta.t.z;
    }
    *(volatile float*)&out.m_position.w = 0.0f;
    const hkTransform_s0110_8460& tb = *m_wTa;
    {
        const float x = cache.m_v2.x, y = cache.m_v2.y, z = cache.m_v2.z;
        t = z * tb.c2.x;
        t += y * tb.c1.x;
        t += x * tb.c0.x;
        out.m_normal.x = t;
        t = z * tb.c2.y;
        t += y * tb.c1.y;
        t += x * tb.c0.y;
        out.m_normal.y = t;
        t = z * tb.c2.z;
        t += y * tb.c1.z;
        t += x * tb.c0.z;
        *(volatile float*)&out.m_normal.z = t;
    }
    *(volatile float*)&out.m_normal.w = 0.0f;
    *(uint32_t*)&out.m_normal.w = cache.m_d34;
}

// @ 0x01108d00
__declspec(noinline) void hkBoxBoxCollisionDetection::tryToAddPointFaceA(hkBoxBoxManifold_s010ec0a0& manifold, hkFeatureContactPoint cp, unsigned short a, hkReal tol)
{
    hkFeaturePointCache cache;
    faceAVertexBValidationDataFromFeatureId(cache, cp);
    const hkReal ax = fabsf(cache.m_v0.x);
    const hkReal ay = fabsf(cache.m_v0.y);
    const hkReal az = fabsf(cache.m_v0.z);
    const hkReal aw = fabsf(cache.m_v0.w);
    if (ax > m_boundaryTol.x || ay > m_boundaryTol.y
        || az > m_boundaryTol.z || aw > m_boundaryTol.w)
        return;
    const unsigned int count = manifold.m_count;
    manifold.m_rec[count * 4 + 0] = cp.m_id;
    manifold.m_rec[count * 4 + 1] = cp.m_feature;
    manifold.m_rec[count * 4 + 2] = (uint8_t)(a & 0xff);
    manifold.m_rec[count * 4 + 3] = (uint8_t)(tol != 0.0f);
    manifold.m_count = (uint8_t)(count + 1);
}

// @ 0x011090b0
__declspec(noinline) void SlotScatter::Place(SlotSet* set, int32_t key, uint32_t mask, float limit)
{
    for (int32_t g = 0; g < 7; ++g) {
        uint16_t group = kSlotGroupMasks[g];
        if (((uint32_t)group & mask) != 0)
            continue;

        Key keyhdr;
        keyhdr.mKey = key;
        Req& req = keyhdr.mReq;
        {
            uint8_t hi = (uint8_t)(((uint32_t)key >> 8) & 0xff);
            req.m01 = (uint8_t)((uint8_t)(group & 0xff) ^ hi) | (hi & 0x0f);
        }

        // already recorded in the ring?
        bool present = false;
        for (int32_t i = (int32_t)set->m21 - 1; i >= 0; --i) {
            if (set->mSlots[i].m00 == req.m00 && set->mSlots[i].m01 == req.m01) {
                present = true;
                break;
            }
        }
        if (present)
            continue;

        Hit hit;
        QuerySlot(&hit, &req);

        // req.m10[3] is compared by the original as well, but its flag is
        // masked out of the branch, so only the first three components gate.
        if (!(fabsf(hit.m10[0]) < mA0[0] &&
              fabsf(hit.m10[1]) < mA0[1] &&
              fabsf(hit.m10[2]) < mA0[2]))
            continue;

        float depth = -(hit.m30 * hit.m00[hit.m38]) - m60[hit.m38];
        hit.m34 = depth;
        if (depth < limit - kDepthEpsilon)
            continue;

        bool transformed = false;
        float rx = 0.0f, ry = 0.0f, rz = 0.0f;
        if ((uint8_t)key <= 2) {
            const float* p = hit.m10;
            const Mat34* m = m18;
            rx = p[0] * m->m[0] + p[1] * m->m[4] + p[2] * m->m[8] + m->m[12];
            ry = p[0] * m->m[1] + p[1] * m->m[5] + p[2] * m->m[9] + m->m[13];
            rz = p[0] * m->m[2] + p[1] * m->m[6] + p[2] * m->m[10] + m->m[14];
            transformed = true;
        } else if ((uint8_t)key <= 6) {
            const float* p = hit.m00;
            const Mat34* m = m14;
            rx = p[0] * m->m[0] + p[1] * m->m[4] + p[2] * m->m[8] + m->m[12];
            ry = p[0] * m->m[1] + p[1] * m->m[5] + p[2] * m->m[9] + m->m[13];
            rz = p[0] * m->m[2] + p[1] * m->m[6] + p[2] * m->m[10] + m->m[14];
            transformed = true;
        }
        if (transformed) {
            // reject the placement when it lands inside the radius of an
            // already committed node
            Node* node = m10->mpNode;
            float clearance = mB0 * mB0;
            bool blocked = false;
            for (uint32_t i = 0; i < set->m21; ++i) {
                if (set->mSlots[i].m00 > 6)
                    continue;
                const Node* nb = node + 1 + i;
                float dx = rx - nb->m00;
                float dy = ry - nb->m04;
                float dz = rz - nb->m08;
                if (dx * dx + dy * dy + dz * dz <= clearance + kDepthEpsilon) {
                    blocked = true;
                    break;
                }
            }
            if (blocked)
                continue;
        }

        if (set->m21 >= 8)
            continue;

        req.m04 = set->Reserve(m00, m04, &req);
        if (req.m04 < 0)
            continue;

        Node* node = m10->mpNode;
        if (hit.m38 <= 2)
            CommitA(node, &req.m04, &hit);
        else if (hit.m38 <= 6)
            CommitB(node, &req.m04, &hit);
        else
            CommitC(node, &req.m04, &hit);

        if (set->m21 > 1) {
            const Node* prev = node - 1;
            float dot = prev->m10 * node->m10 +
                        prev->m14 * node->m14 +
                        prev->m18 * node->m18;
            if (!(dot > g_1485378)) {
                set->Release(req.m04);
                continue;
            }
        }

        uint16_t handle = ((hkSlots2_s0110*)m0C)->slot2(m00, m04, m08, node);
        set->mSlots[req.m04].m02 = handle;
        if (handle == 0xffff) {
            set->Release(req.m04);
            continue;
        }

        m10->mpNode = node + 1;
        node->m20 = set->mSlots[req.m04].m02;
        if (req.m00 <= 6)
            ++set->m20;
    }
}

static __forceinline void setNeg4_s0110(hkVector4_s0110_8460& self, const hkVector4_s0110_8460& a) { self.x = -a.x; self.y = -a.y; self.z = -a.z; self.w = -a.w; }
static __forceinline void setFlipSign4_s0110(hkVector4_s0110_8460& self, const hkVector4_s0110_8460& sign)
{
    *(unsigned*)&self.x ^= *(const unsigned*)&sign.x & 0x80000000;
    *(unsigned*)&self.y ^= *(const unsigned*)&sign.y & 0x80000000;
    *(unsigned*)&self.z ^= *(const unsigned*)&sign.z & 0x80000000;
    *(unsigned*)&self.w ^= *(const unsigned*)&sign.w & 0x80000000;
}
static __forceinline void setSignEps_s0110(hkVector4_s0110_8460& o, const hkVector4_s0110_8460& d, float neg, float pos)
{
    o.x = neg; o.y = neg; o.z = neg; o.w = neg;
    if (d.x > 0.0f) o.x = pos;
    if (d.y > 0.0f) o.y = pos;
    if (d.z > 0.0f) o.z = pos;
}
static __forceinline void setTransformedPos_s0110(hkVector4_s0110_8460& self, const hkVector4_s0110_8460* t, const hkVector4_s0110_8460& a)
{
    const float vx = a.x, vy = a.y, vz = a.z;
    self.x = t[0].x * vx + t[1].x * vy + t[2].x * vz + t[3].x;
    self.y = t[0].y * vx + t[1].y * vy + t[2].y * vz + t[3].y;
    self.z = t[0].z * vx + t[1].z * vy + t[2].z * vz + t[3].z;
    float& w = self.w;
    w = 0.0f;
}
static __forceinline void setTransformedInversePos_s0110(hkVector4_s0110_8460& self, const hkVector4_s0110_8460* t, const hkVector4_s0110_8460& a)
{
    const float vx = a.x - t[3].x, vy = a.y - t[3].y, vz = a.z - t[3].z;
    self.x = t[0].x * vx + t[0].y * vy + t[0].z * vz;
    self.y = t[1].x * vx + t[1].y * vy + t[1].z * vz;
    self.z = t[2].x * vx + t[2].y * vy + t[2].z * vz;
    float& w = self.w;
    w = 0.0f;
}
static __forceinline void setRotatedInverseDir_s0110(hkVector4_s0110_8460& self, const hkVector4_s0110_8460* t, const hkVector4_s0110_8460& a)
{
    const float vx = a.x, vy = a.y, vz = a.z;
    self.x = t[0].x * vx + t[0].y * vy + t[0].z * vz;
    self.y = t[1].x * vx + t[1].y * vy + t[1].z * vz;
    self.z = t[2].x * vx + t[2].y * vy + t[2].z * vz;
    self.w = 0.0f;
}

// @ 0x0110a0d0
void hkBoxBoxCollisionDetection_s0110_a0d0::faceAVertexBValidationDataFromFeatureIndex(hkFeaturePointCache_s0110_a0d0& c, int featureIndex) const
{
    c.m_featureIndexA = featureIndex;
    hkVector4_s0110_8460 row;
    row.x = m_aTb[0](featureIndex);
    row.y = m_aTb[1](featureIndex);
    row.z = m_aTb[2](featureIndex);
    row.w = 0.0f;
    if (m_dinA(featureIndex) < 0.0f)
    {
        c.m_normalIsFlipped = -1.0f;
        hkFpu::copy4(c.m_vB, m_radiusB);
    }
    else
    {
        c.m_normalIsFlipped = 1.0f;
        setNeg4_s0110(c.m_vB, m_radiusB);
    }
    hkVector4_s0110_8460 offset;
    setSignEps_s0110(offset, m_dinB, -1e-05f, 1e-05f);
    const float flip = c.m_normalIsFlipped;
    hkFpu::mul4(offset, flip);
    row.x += offset.x; row.y += offset.y; row.z += offset.z; row.w += offset.w;
    setFlipSign4_s0110(c.m_vB, row);
    setTransformedPos_s0110(c.m_vA, m_aTb, c.m_vB);
}

// @ 0x0110a2b0
void hkBoxBoxCollisionDetection_s0110_a0d0::faceBVertexAValidationDataFromFeatureIndex(hkFeaturePointCache_s0110_a0d0& c, int featureIndex) const
{
    c.m_featureIndexA = featureIndex + 4;
    hkVector4_s0110_8460 row = m_aTb[featureIndex];
    if (m_dinB(featureIndex) < 0.0f)
    {
        c.m_normalIsFlipped = -1.0f;
        setNeg4_s0110(c.m_vA, m_radiusA);
    }
    else
    {
        c.m_normalIsFlipped = 1.0f;
        hkFpu::copy4(c.m_vA, m_radiusA);
    }
    hkVector4_s0110_8460 offset;
    setSignEps_s0110(offset, m_dinA, 1e-05f, -1e-05f);
    const float flip = -c.m_normalIsFlipped;
    hkFpu::mul4(offset, flip);
    row.x += offset.x; row.y += offset.y; row.z += offset.z; row.w += offset.w;
    setFlipSign4_s0110(c.m_vA, row);
    setTransformedInversePos_s0110(c.m_vB, m_aTb, c.m_vA);
}

// @ 0x0110a4b0
void hkBoxBoxCollisionDetection_s0110_a0d0::edgeEdgeValidationDataFromFeatureIndex(hkFeaturePointCache_s0110_a0d0& c) const
{
    const int b = c.m_featureIndexB;
    hkVector4_s0110_8460 edgeA;
    edgeA.z = 0.0f; edgeA.y = 0.0f; edgeA.x = 0.0f;
    edgeA(c.m_featureIndexA) = 1.0f;
    const hkVector4_s0110_8460 edgeB = m_aTb[b];
    hkVector4_s0110_8460 n;
    n.x = edgeA.y * edgeB.z - edgeA.z * edgeB.y;
    n.y = edgeA.z * edgeB.x - edgeA.x * edgeB.z;
    n.z = edgeA.x * edgeB.y - edgeA.y * edgeB.x;
    n.w = 0.0f;
    if (hkFpu::dot3(n, m_dinA) < 0.0f)
        setNeg4_s0110(n, n);
    hkVector4_s0110_8460 nB;
    setRotatedInverseDir_s0110(nB, m_aTb, n);
    hkFpu::copy4(c.m_vA, n);
    hkFpu::copy4(c.m_vB, nB);
}

// @ 0x0110a600
hkBool_s010d_9470 hkBoxBoxCollisionDetection_s0110_a0d0::FUN_0110a600(hkFeaturePointCache_s0110_a0d0& cache) const
{
    unsigned uVar12 = ((unsigned)cache.m_featureIndexB) & 0xf;
    unsigned uVar10 = ((unsigned)cache.m_featureIndexA) & 0xf;
    unsigned uVar11 = (((unsigned char)cache.m_featureIndexA) >> 1) & 0x70;
    unsigned uVar8  = (((unsigned char)cache.m_featureIndexB) >> 1) & 0x70;

    const float* tA = kSignTable[uVar11 >> 4];
    const float* tB = kSignTable[uVar8 >> 4];

    float local_40[4];
    float local_50[4];
    float local_30[4];
    float local_20[7];

    local_40[0] = tA[0] * m_radiusA(0);
    local_40[1] = m_radiusA(1) * tA[1];
    local_40[2] = m_radiusA(2) * tA[2];
    local_40[3] = m_radiusA(3) * tA[3];

    float fVar2 = m_radiusB(0) * tB[0];
    float fVar3 = m_radiusB(1) * tB[1];
    local_20[2] = m_radiusB(2) * tB[2];

    const float* pfVar9 = &m_aTb[uVar12 + 2].x;
    float fVar1 = m_radiusB(uVar12);
    fVar1 = fVar1 + fVar1;
    local_50[0] = fVar1 * pfVar9[0];
    local_50[1] = fVar1 * pfVar9[1];
    local_50[2] = fVar1 * pfVar9[2];
    local_50[3] = fVar1 * pfVar9[3];

    local_20[0] = (fVar2 * m_aTb[0].x + (fVar3 * m_aTb[1].x + local_20[2] * m_aTb[2].x)) + m_aTb[3].x;
    local_30[0] = local_20[0] - local_40[0];
    local_30[1] = ((fVar2 * m_aTb[0].y + (fVar3 * m_aTb[1].y + local_20[2] * m_aTb[2].y)) + m_aTb[3].y) - local_40[1];
    local_30[2] = ((fVar2 * m_aTb[0].z + (fVar3 * m_aTb[1].z + local_20[2] * m_aTb[2].z)) + m_aTb[3].z) - local_40[2];
    local_30[3] = -local_40[3];

    fVar2 = m_radiusA(uVar10) * -2.0f;
    fVar3 = fVar2 * local_50[uVar10];
    fVar1 = m_radiusB(uVar12);
    fVar1 = (fVar1 * fVar1) * 4.0f;
    float fVar4 = local_30[0] * local_50[0] + (local_30[1] * local_50[1] + local_30[2] * local_50[2]);
    float fVar5 = (float)fabsf((fVar2 * fVar2) * fVar1 - fVar3 * fVar3);
    float fVar6 = (fVar2 * local_30[uVar10]) * fVar1 - fVar4 * fVar3;

    if (FLT_EPSILON * fVar5 < fVar6 &&
        !((1.0f - FLT_EPSILON) * fVar5 < fVar6))
    {
        float fVar7 = (1.0f - FLT_EPSILON) * fVar5;
        (void)fVar7;
        fVar4 = (fVar6 / fVar5) * fVar3 - fVar4;
        if (!(fVar4 < FLT_EPSILON * fVar1) && (fVar4 < (1.0f - FLT_EPSILON) * fVar1))
        {
            local_20[2] = 0.0f;
            local_20[1] = 0.0f;
            local_20[0] = 0.0f;
            local_40[uVar10] = (fVar6 / fVar5) * fVar2 + local_40[uVar10];
            local_20[uVar10] = fVar2 * 0.5f;

            fVar1 = local_20[1] * local_50[2] - local_20[2] * local_50[1];
            fVar3 = local_20[2] * local_50[0] - local_50[2] * local_20[0];
            local_50[2] = local_50[1] * local_20[0] - local_20[1] * local_50[0];
            fVar2 = (float)sqrtf(fVar1 * fVar1 + (fVar3 * fVar3 + local_50[2] * local_50[2]));
            local_50[3] = 1.0f / fVar2;
            local_50[0] = fVar1 * local_50[3];
            local_50[1] = fVar3 * local_50[3];
            local_50[2] = local_50[2] * local_50[3];
            local_50[3] = local_50[3] * 0.0f;

            if (mB4 <= fVar2)
            {
                if (local_50[0] * tA[0] + (local_50[2] * tA[2] + local_50[1] * tA[1]) < 0.0f)
                {
                    local_50[0] = -local_50[0];
                    local_50[1] = -local_50[1];
                    local_50[2] = -local_50[2];
                    local_50[3] = -local_50[3];
                }
                fVar1 = local_50[0] * local_30[0] + (local_50[1] * local_30[1] + local_50[2] * local_30[2]);
                if (fVar1 <= mB0)
                {
                    cache.m_vA.x = local_40[0];
                    cache.m_vA.w = local_40[3];
                    cache.m_vA.y = local_40[1];
                    cache.m_vA.z = local_40[2];
                    cache.m_nA.x = -local_50[0];
                    cache.m_nA.y = -local_50[1];
                    cache.m_nA.z = -local_50[2];
                    cache.m_nA.w = -local_50[3];
                    cache.m_distance = fVar1;
                    return true;
                }
            }
        }
    }

    return false;
}

// @ 0x0110a9c0
void hkBoxBoxCollisionDetection_s0110_a0d0::addAdditionalEdgeHelper(hkBoxBoxManifold_s0110_a0d0& manifold, hkFeatureContactPoint_s0110_a0d0& feat, float f) const
{
    for (int i = manifold.mCount21 - 1; i >= 0; i--)
    {
        if (manifold.mEntries[i].mA == feat.mA && manifold.mEntries[i].mB == feat.mB)
            return;
    }
    hkFeaturePointCache_s0110_a0d0 cache;
    cache.m_featureIndexA = feat.mA;
    cache.m_featureIndexB = feat.mB;
    if (!FUN_0110a600(cache))
        return;
    if (!(f * 0.999f <= cache.m_distance))
        return;
    if (feat.mA <= 6)
    {
        hkVector4_s0110_8460 p;
        if (feat.mA <= 2)
            setTransformedPos_s0110(p, mMatB, cache.m_vB);
        else
            setTransformedPos_s0110(p, mMatA, cache.m_vA);
        for (int i = 0; i < manifold.mCount21; i++)
        {
            if (manifold.mEntries[i].mA <= 6)
            {
                hkVector4_s0110_8460 d;
                const hkVector4_s0110_8460& other = mRing->mPoints[i].mPosition;
                hkFpu::setSub4(d, p, other);
                if (hkFpu::lengthSquared3(d) <= mB0 * mB0 + FLT_EPSILON)
                    return;
            }
        }
    }
    if (manifold.mCount21 >= 8)
        return;
    const int index = ((hkBoxBoxManifold_s010ec0a0*)&manifold)->addPoint(*(const hkCdBody*)m00, *(const hkCdBody*)m04, *(hkFeatureContactPoint*)&feat);
    if (index < 0)
        return;
    hkProcessCdPoint_s0110_a0d0* const cp = mRing->mCursor;
    if (cache.m_featureIndexA <= 2)
        ((hkBoxBoxCollisionDetection*)this)->faceAVertexBContactPointFromFeaturePointCache(
            *(hkProcessCdPoint*)cp, *(const hkFeatureContactPoint*)&feat, *(const hkFeaturePointCache*)&cache);
    else if (cache.m_featureIndexA <= 6)
        ((hkBoxBoxCollisionDetection*)this)->faceBVertexAContactPointFromFeaturePointCache(
            *(hkProcessCdPoint*)cp, *(const hkFeatureContactPoint*)&feat, *(const hkFeaturePointCache*)&cache);
    else
        ((TC_contactPoint*)this)->FUN_01108c30(*cp, feat, cache);
    if (manifold.mCount21 > 1)
    {
        if (hkFpu::dot3(mRing->mCursor[-1].mNormal, cp->mNormal) <= 0.0f)
        {
            manifold.removePoint(index);
            return;
        }
    }
    manifold.mEntries[index].mIndex = ((hkSlots2_s0110*)mVtObj)->slot2((unsigned int)m00, (unsigned int)m04, (unsigned int)m08, cp);
    if (manifold.mEntries[index].mIndex == 0xffff)
    {
        manifold.removePoint(index);
        return;
    }
    mRing->mCursor++;
    feat.mIndex = manifold.mEntries[index].mIndex;
    cp->mIndex = manifold.mEntries[index].mIndex;
    if (feat.mA <= 6)
        manifold.mCount20++;
}

static __forceinline int hkOtherAxis(int i) { return i == 0 ? 3 : (i == 1) + 1; }
// @ 0x0110ac90
__declspec(noinline) void hkBoxBoxCollisionDetection_s0110_a0d0::FUN_0110ac90(hkBoxBoxManifold_s0110_a0d0& manifold, int loSel, int hiSel, int p4, int p5, const hkVector4_s0110_8460* a6, const hkVector4_s0110_8460* a7, float f)
{
    hkFeatureContactPoint_s0110_a0d0 feat;
    feat.mIndex = 0;
    hkPackSigns2((hkSignBytes*)&feat, *a6, *a7, loSel, hiSel);
    addAdditionalEdgeHelper(manifold, feat, f);

    const int bitA = 1 << (hkOtherAxis(p4) + 4);
    const int nextB = hkOtherAxis(p5);
    feat.mA ^= bitA;
    addAdditionalEdgeHelper(manifold, feat, f);
    feat.mB ^= 1 << (nextB + 4);
    addAdditionalEdgeHelper(manifold, feat, f);
    feat.mA ^= bitA;
    addAdditionalEdgeHelper(manifold, feat, f);
}

// @ 0x0110ad70
__declspec(noinline) int BoxBoxDetector::findClosestPoint(FeaturePairList* list, unsigned char* out, FeaturePointCache* d)
{
  int counter = 8;
  do {
    float best = mDepth[0][0].mFloat;
    int id = 0;
    CONSIDER(0, 0, 0)
    CONSIDER(0, 1, 1)
    CONSIDER(0, 2, 2)
    CONSIDER(1, 0, 4)
    CONSIDER(1, 1, 5)
    CONSIDER(1, 2, 6)
    CONSIDER(2, 0, 8)
    CONSIDER(2, 1, 9)
    CONSIDER(2, 2, 10)
    CONSIDER(3, 0, 12)
    CONSIDER(3, 1, 13)
    CONSIDER(3, 2, 14)
    CONSIDER(4, 0, 16)
    CONSIDER(4, 1, 17)

    if (best < mDepth[4][2].mFloat) {
      id = 18;
      d->mIndex = (id - 8) >> 2;
      d->mSubIndex = (id - 8) & 3;
      ((hkBoxBoxCollisionDetection_s0110_a0d0*)this)->edgeEdgeValidationDataFromFeatureIndex(
          *(hkFeaturePointCache_s0110_a0d0*)d);
      unsigned short packed = PackSigns2(d->mFeatures, d->mFeatures + 4,
                                         d->mIndex, d->mSubIndex);
      *out = (unsigned char)packed;
      out[1] = (unsigned char)(packed >> 8);
      d->mIndex = *out;
      d->mSubIndex = out[1];
      for (int i = list->mCount - 1; i >= 0; --i) {
        if (list->mPairs[i][0] == *out && list->mPairs[i][1] == out[1])
          return 1;
      }
      if (((hkBoxBoxCollisionDetection_s0110_a0d0*)this)->FUN_0110a600(*(hkFeaturePointCache_s0110_a0d0*)d))
        return 2;
    } else if (id <= 2) {
      *out = (unsigned char)id;
      typedef void (hkBoxBoxCollisionDetection_s0110_a0d0::*ValidationFn)(hkFeaturePointCache_s0110_a0d0&, int) const;
      ValidationFn fn = (ValidationFn)&hkBoxBoxCollisionDetection_s0110_a0d0::faceAVertexBValidationDataFromFeatureIndex;
      (((hkBoxBoxCollisionDetection_s0110_a0d0*)this)->*fn)(
          *(hkFeaturePointCache_s0110_a0d0*)d, id);
      unsigned char signs = PackSigns1(d->mFeatures + 4, d->mScale);
      out[1] = signs;
      for (int i = list->mCount - 1; i >= 0; --i) {
        if (list->mPairs[i][0] == *out && list->mPairs[i][1] == signs)
          return 1;
      }
      float a0 = fabsf(d->mFeatures[0]);
      float a1 = fabsf(d->mFeatures[1]);
      float a2 = fabsf(d->mFeatures[2]);
      float a3 = fabsf(d->mFeatures[3]);
      unsigned mask = (unsigned)(((a0 < mThreshA[0]) * -8) |
                                 ((a1 < mThreshA[1]) << 2) |
                                 ((a2 < mThreshA[2]) << 1) |
                                 (a3 < mThreshA[3]));
      if ((mask & 0xe) == 0xe) {
        d->mResult = d->mFeatures[d->mIndex] * d->mScale - mPlaneA[d->mIndex];
        return 2;
      }
    } else if (id <= 6) {
      *out = (unsigned char)id;
      ((hkBoxBoxCollisionDetection_s0110_a0d0*)this)->faceBVertexAValidationDataFromFeatureIndex(
          *(hkFeaturePointCache_s0110_a0d0*)d, id - 4);
      unsigned char signs = PackSigns1(d->mFeatures, d->mScale);
      out[1] = signs;
      for (int i = list->mCount - 1; i >= 0; --i) {
        if (list->mPairs[i][0] == *out && list->mPairs[i][1] == signs)
          return 1;
      }
      float a0 = fabsf(d->mFeatures[4]);
      float a1 = fabsf(d->mFeatures[5]);
      float a2 = fabsf(d->mFeatures[6]);
      float a3 = fabsf(d->mFeatures[7]);
      unsigned mask = (unsigned)(((a0 < mThreshB[0]) * -8) |
                                 ((a1 < mThreshB[1]) << 2) |
                                 ((a2 < mThreshB[2]) << 1) |
                                 (a3 < mThreshB[3]));
      if ((mask & 0xe) == 0xe) {
        d->mResult = -(d->mFeatures[d->mIndex] * d->mScale) -
                     mPlaneA[d->mIndex];
        return 2;
      }    } else {
      d->mIndex = (id - 8) >> 2;
      d->mSubIndex = (id - 8) & 3;
      ((hkBoxBoxCollisionDetection_s0110_a0d0*)this)->edgeEdgeValidationDataFromFeatureIndex(
          *(hkFeaturePointCache_s0110_a0d0*)d);
      unsigned short packed = PackSigns2(d->mFeatures, d->mFeatures + 4,
                                         d->mIndex, d->mSubIndex);
      *out = (unsigned char)packed;
      out[1] = (unsigned char)(packed >> 8);
      d->mIndex = *out;
      d->mSubIndex = out[1];
      for (int i = list->mCount - 1; i >= 0; --i) {
        if (list->mPairs[i][0] == *out && list->mPairs[i][1] == out[1])
          return 1;
      }
      if (((hkBoxBoxCollisionDetection_s0110_a0d0*)this)->FUN_0110a600(*(hkFeaturePointCache_s0110_a0d0*)d))
        return 2;
    }

    mDepth[id >> 2][id & 3].mBits = 0xff7fffee;
  } while (--counter > 0);
  return 0;
}

// @ 0x0110b260
hkBool_s010d_9470 hkBoxBoxCollisionDetection::calculateClosestPoint(hkContactPoint_s010d_9470& point) const
{
    hkBoxBoxCollisionDetection* const self = (hkBoxBoxCollisionDetection*)this;
    BoxBoxDetector* const detector = (BoxBoxDetector*)this;
    hkBool_s010d_9470 found(false);
    FeaturePairList manifold;
    FeaturePointCache cache;
    hkProcessCdPoint cp;
    hkFeatureContactPoint fcp;
    ((hkBoxBoxManifold_s010ec0a0*)&manifold)->init();
    fcp.m_axis = 0;
    ((hkBoxBoxOriginCache*)this)->update();
    if (detector->FUN_01109460(&detector->mInput) == 0)
    {
        if (detector->findClosestPoint(&manifold, &fcp.m_id, &cache) == 2)
        {
            found = true;
            const hkFeaturePointCache& fpp = (const hkFeaturePointCache&)cache;
            if (cache.mIndex <= 2)
                self->faceAVertexBContactPointFromFeaturePointCache(cp, fcp, fpp);
            else if (cache.mIndex <= 6)
                self->faceBVertexAContactPointFromFeaturePointCache(cp, fcp, fpp);
            else
                self->edgeEdgeContactPointFromFeaturePointCache(cp, fcp, fpp);
            if (fcp.m_id > 2)
                hkFpu::addMul4(cp.m_position, -cp.m_normal.w, cp.m_normal);
            hkFpu::copy4(point.m_separatingNormal, cp.m_normal);
            hkFpu::copy4(point.m_position, cp.m_position);
            point.m_separatingNormal.w = cp.m_normal.w;
        }
        else
        {
            found = false;
        }
    }
    return found;
}

// @ 0x0110b3a0
void hkBoxBoxCollisionDetection_s0110_b3a0::calcManifold(hkBoxBoxManifold_s0110_b3a0& manifold) const
{
    ((hkBoxBoxOriginCache*)this)->update();

    hkProcessCdPoint_s0110_b3a0* firstPoint = m_result->m_firstFreeContactPoint;

    // 1. Revalidate the existing points.
    {
        int i = 0;
        if (manifold.m_numPoints > 0) {
            hkFeatureContactPoint_s0110_b3a0* fcp = &manifold.m_contactPoints[0];
            do {
                int featureA = fcp->m_featureIdA;
                bool keep;
                if (featureA <= 2) {
                    hkFeaturePointCache fpp;
                    faceAVertexBValidationDataFromFeatureId(fpp, *fcp);
                    hkVector4_s00b6_5b10 absV;
                    setAbs4(absV, fpp.m_vA);
                    keep = (compareLessThan4(absV, m_boundaryToleranceA) & 0xe) == 0xe;
                    if (keep) {
                        fpp.m_distance = fpp.m_nscale * fpp.m_vA(fpp.m_featureIndexA) - m_radiusA(fpp.m_featureIndexA);
                        hkProcessCdPoint_s0110_b3a0* cp = m_result->m_firstFreeContactPoint;
                        m_result->m_firstFreeContactPoint = cp + 1;
                        faceAVertexBContactPointFromFeaturePointCache(*cp, *fcp, fpp);
                    }
                } else if (featureA <= 6) {
                    hkFeaturePointCache fpp;
                    faceBVertexAValidationDataFromFeatureId(fpp, *fcp);
                    hkVector4_s00b6_5b10 absV;
                    setAbs4(absV, fpp.m_vB);
                    keep = (compareLessThan4(absV, m_boundaryToleranceB) & 0xe) == 0xe;
                    if (keep) {
                        fpp.m_distance = -(fpp.m_nscale * fpp.m_vB(fpp.m_featureIndexA - 4)) - m_radiusB(fpp.m_featureIndexA - 4);
                        hkProcessCdPoint_s0110_b3a0* cp = m_result->m_firstFreeContactPoint;
                        m_result->m_firstFreeContactPoint = cp + 1;
                        faceBVertexAContactPointFromFeaturePointCache(*cp, *fcp, fpp);
                    }
                } else {
                    hkFeaturePointCache fpp;
                    fpp.m_featureIndexA = featureA;
                    fpp.m_featureIndexB = fcp->m_featureIdB;
                    {
                        const hkBool_s010d_9470 hit = ((hkBoxBoxCollisionDetection_s0110_a0d0*)this)->FUN_0110a600(*(hkFeaturePointCache_s0110_a0d0*)&fpp);
                        keep = (const hkBool_s0110_b3a0&)hit;
                    }
                    if (keep) {
                        hkProcessCdPoint_s0110_b3a0* cp = m_result->m_firstFreeContactPoint;
                        m_result->m_firstFreeContactPoint = cp + 1;
                        edgeEdgeContactPointFromFeaturePointCache(*cp, *fcp, fpp);
                    }
                }
                if (keep) {
                    i++;
                    fcp++;
                } else {
                    if (fcp->m_featureIdA <= 6)
                        manifold.m_faceVertexFeatureCount--;
                    m_contactMgr->removeContactPoint(fcp->m_contactPointId);
                    manifold.removePoint(i);
                }
            } while (i < manifold.m_numPoints);
        }
    }

    // 2. Does the manifold normal still match?
    hkBool_s0110_b3a0 normalChanged;
    if (manifold.m_numPoints < 2) {
        manifold.m_manifoldNormalInitialized.m_bool = false;
        normalChanged.m_bool = true;
    } else {
        if (!manifold.m_manifoldNormalInitialized)
            calcManifoldNormalB(manifold, m_aRb);
        hkVector4_s00b6_5b10 nA;
        setRotatedDirInl(nA, m_aRb, manifold.m_manifoldNormalB);
        normalChanged.m_bool = dot3_s0110_b3a0(nA, manifold.m_manifoldNormalA) < 0.95f;
        if (!normalChanged && manifold.m_isComplete)
            return;
    }

    // 3. Separating-axis test, with a tolerance just below the closest current point.
    int separated;
    if (manifold.m_numPoints == 0) {
        separated = checkIntersection(m_tolerance4);
    } else {
        hkReal minDist = firstPoint[0].m_contact.m_separatingNormal.w;
        for (int k = manifold.m_numPoints - 1; k > 0; k--)
            minDist = hkMin2(minDist, firstPoint[k].m_contact.m_separatingNormal.w);
        hkVector4_s00b6_5b10 tol4;
        minDist = minDist - m_tolerance4.x * 0.05f;
        tol4.x = minDist;
        tol4.y = minDist;
        tol4.z = minDist;
        tol4.w = minDist;
        separated = checkIntersection(tol4);
    }
    if (separated)
        return;

    // 4. Closest feature pair.
    hkFeatureContactPoint_s0110_b3a0 fcp;
    hkFeaturePointCache fpp;
    int closest = findClosestPoint(manifold, fcp, fpp);

    if (normalChanged && closest) {
        hkVector4_s00b6_5b10& normal = manifold.m_manifoldNormalA;
        if (fpp.m_featureIndexA <= 2) {
            hkReal s = -fpp.m_nscale;
            normal.x = 0.0f;
            normal.y = 0.0f;
            normal.z = 0.0f;
            normal.w = 0.0f;
            normal(fcp.m_featureIdA) = s;
        } else if (fpp.m_featureIndexA <= 6) {
            hkReal s = -fpp.m_nscale;
            const hkVector4_s00b6_5b10& col = m_aRb.getColumn(fcp.m_featureIdA - 4);
            normal.x = s * col.x;
            normal.y = s * col.y;
            normal.z = s * col.z;
            normal.w = s * col.w;
        } else {
            normal = fpp.m_normal;
        }

        if (manifold.m_manifoldNormalInitialized) {
            hkVector4_s00b6_5b10 worldNormal;
            worldNormal.setRotatedDir(m_wTa->m_rotation, manifold.m_manifoldNormalA);

            int base = m_result->getNumContactPoints() - manifold.m_numPoints;
            int k = 0;
            if (manifold.m_numPoints > 0) {
                do {
                    hkProcessCdPoint_s0110_b3a0& cp = m_result->m_contactPoints[base + k];
                    if (dot3_s0110_b3a0(worldNormal, cp.m_contact.m_separatingNormal) < 0.95f) {
                        cp = *(m_result->m_firstFreeContactPoint - 1);
                        if (manifold.m_contactPoints[k].m_featureIdA <= 6)
                            manifold.m_faceVertexFeatureCount--;
                        m_contactMgr->removeContactPoint(manifold.m_contactPoints[k].m_contactPointId);
                        manifold.removePoint(k);
                        m_result->m_firstFreeContactPoint--;
                    } else {
                        k++;
                    }
                } while (k < manifold.m_numPoints);
            }

            if (manifold.m_numPoints < 2)
                manifold.m_manifoldNormalInitialized.m_bool = false;
            else
                calcManifoldNormalB(manifold, m_aRb);
        }
    }

    if (closest != 2)
        return;

    // 4b. A new vertex point must not duplicate an existing vertex point.
    if (fcp.m_featureIdA <= 6) {
        hkVector4_s00b6_5b10 pos;
        if (fcp.m_featureIdA <= 2)
            setTransformedPos(pos, *m_wTb, fpp.m_vB);
        else
            setTransformedPos(pos, *m_wTa, fpp.m_vA);
        for (int k = 0; k < manifold.m_numPoints; k++) {
            if (manifold.m_contactPoints[k].m_featureIdA <= 6) {
                const hkVector4_s00b6_5b10& p = m_result->m_contactPoints[k].m_contact.m_position;
                hkReal dx = pos.x - p.x;
                hkReal dy = pos.y - p.y;
                hkReal dz = pos.z - p.z;
                hkReal t = m_tolerance;
                if (dx * dx + dz * dz + dy * dy <= t * t + 1.1920929e-07f)
                    return;
            }
        }
    }

    if (manifold.m_numPoints >= 8)
        return;

    int index = manifold.addPoint(*m_bodyA, *m_bodyB, fcp);
    if (index >= 0) {
        hkProcessCdPoint_s0110_b3a0* cp = m_result->m_firstFreeContactPoint;
        if (fpp.m_featureIndexA <= 2)
            faceAVertexBContactPointFromFeaturePointCache(*cp, fcp, fpp);
        else if (fpp.m_featureIndexA <= 6)
            faceBVertexAContactPointFromFeaturePointCache(*cp, fcp, fpp);
        else
            edgeEdgeContactPointFromFeaturePointCache(*cp, fcp, fpp);

        if (manifold.m_numPoints > 1) {
            const hkVector4_s00b6_5b10& prev = (m_result->m_firstFreeContactPoint - 1)->m_contact.m_separatingNormal;
            if (dot3_s0110_b3a0(prev, cp->m_contact.m_separatingNormal) <= 0.0f) {
                manifold.removePoint(index);
                return;
            }
        }

        hkContactPointId id = m_contactMgr->addContactPoint(*m_bodyA, *m_bodyB, *m_env, *cp);
        manifold.m_contactPoints[index].m_contactPointId = id;
        if (id == 0xffff) {
            manifold.removePoint(index);
        } else {
            m_result->m_firstFreeContactPoint++;
            fcp.m_contactPointId = manifold.m_contactPoints[index].m_contactPointId;
            cp->m_contactPointId = manifold.m_contactPoints[index].m_contactPointId;
            if (fcp.m_featureIdA <= 6)
                manifold.m_faceVertexFeatureCount++;
        }
    }

    // 5. Faces nearly aligned with the normal: add the face points.
    hkFeatureContactPoint_s0110_b3a0 fcpA = fcp;
    if (manifold.m_numPoints < 1)
        return;

    int numPoints = manifold.m_numPoints;
    int base = m_result->getNumContactPoints() - numPoints;
    const hkVector4_s00b6_5b10& normal = m_result->m_contactPoints[base].m_contact.m_separatingNormal;

    hkVector4_s00b6_5b10 normalInA;
    setRotatedInverseDir(normalInA, m_wTa->m_rotation, normal);
    hkVector4_s00b6_5b10 normalInB;
    setRotatedInverseDir(normalInB, m_wTb->m_rotation, normal);
    normalInB.w = 0.0f;
    normalInA.x = -normalInA.x;
    normalInA.y = -normalInA.y;
    normalInA.z = -normalInA.z;
    normalInA.w = 0.0f;

    hkVector4_s00b6_5b10 absA;
    setAbs4(absA, normalInA);
    hkVector4_s00b6_5b10 absB;
    setAbs4(absB, normalInB);

    int axisA;
    int maskA;
    if (absA.x > absA.y) {
        axisA = 0;
        maskA = 0x80;
    } else {
        axisA = 1;
        maskA = 0x40;
    }
    if (absA.z > absA(axisA)) {
        axisA = 2;
        maskA = 0x20;
    }
    int axisB;
    int maskB;
    if (absB.x > absB.y) {
        axisB = 0;
        maskB = 0x80;
    } else {
        axisB = 1;
        maskB = 0x40;
    }
    if (absB.z > absB(axisB)) {
        axisB = 2;
        maskB = 0x20;
    }

    if (absA(axisA) < 0.98f)
        return;
    if (absB(axisB) < 0.98f)
        return;

    hkFeatureContactPoint_s0110_b3a0 fcpB;
    fcpA.m_featureIdB = vertexIdFromNormal(normalInB, m_dinA(axisA));
    fcpB.m_featureIdB = vertexIdFromNormal(normalInA, m_dinB(axisB));
    fcpA.m_featureIdA = (uint8_t)axisA;
    fcpB.m_featureIdA = (uint8_t)(axisB + 4);

    hkReal minDist = 1.0f;
    if (numPoints > 0) {
        const hkProcessCdPoint_s0110_b3a0* p = &m_result->m_contactPoints[base];
        for (int k = manifold.m_numPoints; k != 0; k--, p++) {
            if (p->m_contact.m_separatingNormal.w < minDist)
                minDist = p->m_contact.m_separatingNormal.w;
        }
    }

    tryToAddPointFaceA(manifold, fcpA, (uint16_t)maskB, minDist);
    tryToAddPointFaceB(manifold, fcpB, (uint16_t)maskA, minDist);

    if (manifold.m_faceVertexFeatureCount >= 4) {
        manifold.m_isComplete.m_bool = true;
        return;
    }

    if (g_hkBoxBoxAddAdditionalEdges) {
        int b0 = g_hkBoxBoxNextAxis[axisB];
        int a0 = g_hkBoxBoxNextAxis[axisA];
        int a1 = g_hkBoxBoxNextAxis[axisA + 1];
        normalInB.x = -normalInB.x;
        normalInB.y = -normalInB.y;
        normalInB.z = -normalInB.z;
        int b1 = g_hkBoxBoxNextAxis[axisB + 1];
        normalInB.w = 0.0f;
        addAdditionalEdges(manifold, a0, b0, a1, b1, normalInA, normalInB, minDist);
        addAdditionalEdges(manifold, a0, b1, a1, b0, normalInA, normalInB, minDist);
        addAdditionalEdges(manifold, a1, b0, a0, b1, normalInA, normalInB, minDist);
        addAdditionalEdges(manifold, a1, b1, a0, b0, normalInA, normalInB, minDist);
    }

    checkCompleteness(manifold, maskA, maskB);
}

// ---- support object for hkGsk::checkTriangleBoundaries (migrated from slice s0110c160) ----
struct hkVector4_s0110c330 { float x, y, z, w; };
struct hkGsk_s0110c330 {
    char pad00[0x14];
    int mFlag_14;                     // +0x14
    char pad18[8];
    hkVector4_s0110c330 mPlaneA_20;   // +0x20
    char pad30[0x70];
    hkVector4_s0110c330 mPlaneB_a0;   // +0xa0
    char padb0[0x70];
    hkVector4_s0110c330 mNormal_120;  // +0x120
    char pad130[0x30];
    float mA_160;                     // +0x160
    float mB_164;                     // +0x164
    float mC_168;                     // +0x168
    int mD_16c;                       // +0x16c
    int mE_170;                       // +0x170
    unsigned int checkTriangleBoundaries(const float* point, float* tri, int supportType);
    int subdivideTriangle(float* other, float* tri, int* pA, int* pB, char flag, int param7);
};

// @ 0x0110c160
int __fastcall TriangleHalfspaceResolve(int /*unused*/, float* tri, const float* point, float* out)
{
    float* pfVar11 = tri + 2;
    for (int i = 0; i < 3; i++, pfVar11 += 4) {
        int iA = (int)(char)DAT_014a5e72[i];
        int iB = (int)(char)DAT_014a5e70[i];
        if (!(out[iA] < 0.0f) && !(out[iB] < 0.0f)) {
            float ax = tri[iA * 4 + 0] - pfVar11[-2];
            float ay = tri[iA * 4 + 1] - pfVar11[-1];
            float az = tri[iA * 4 + 2] - pfVar11[0];
            float bx = tri[iB * 4 + 0] - pfVar11[-2];
            float by = tri[iB * 4 + 1] - pfVar11[-1];
            float bz = tri[iB * 4 + 2] - pfVar11[0];
            float cx = tri[0xc] - pfVar11[-2];
            float cy = tri[0xd] - pfVar11[-1];
            float cz = tri[0xe] - pfVar11[0];
            float px = point[0] - pfVar11[-2];
            float py = point[1] - pfVar11[-1];
            float pz = point[2] - pfVar11[0];
            if ((cx * ax + (cy * ay + cz * az)) * (px * bx + (py * by + pz * bz))
                <= (px * ax + (py * ay + pz * az)) * (cx * bx + (cy * by + cz * bz))) {
                out[iA] = -1.0f;
            } else {
                out[iB] = -1.0f;
            }
        }
    }
    if (0.0f < out[0]) return 0;
    if (0.0f < out[1]) return 1;
    if (out[2] <= 0.0f) return -1;
    return 2;
}

// @ 0x0110c330
unsigned int hkGsk_s0110c330::checkTriangleBoundaries(const float* point, float* tri, int supportType) {
    float e20 = tri[8] - tri[4];
    float e24 = tri[9] - tri[5];
    float e25 = tri[10] - tri[6];
    // e26..e28 / n0..n2 / d80..d88 / d40..d48 / e10..e12 are all spilled to
    // 32-bit memory by the original; e20/e24/e25 and d68 stay in x87 registers.
    volatile float e26 = tri[0] - tri[8];
    volatile float e27 = tri[1] - tri[9];
    volatile float e28 = tri[2] - tri[10];

    volatile float n0 = e28 * e24 - e27 * e25;
    volatile float n1 = e26 * e25 - e28 * e20;
    volatile float n2 = e27 * e20 - e24 * e26;

    // d60/d64 are spilled to 32-bit memory by the original (0x0110c3c9/0x0110c3d3);
    // d68 is kept in an x87 register.
    volatile float d60 = point[0] - tri[4];
    volatile float d64 = point[1] - tri[5];
    float d68 = point[2] - tri[6];
    volatile float d80 = point[0] - tri[8];
    volatile float d84 = point[1] - tri[9];
    volatile float d88 = point[2] - tri[10];
    volatile float d40 = point[0] - tri[0];
    volatile float d44 = point[1] - tri[1];
    volatile float d48 = point[2] - tri[2];

    volatile float e10 = tri[4] - tri[0];      // v1 - v0
    volatile float e11 = tri[5] - tri[1];
    volatile float e12 = tri[6] - tri[2];

    // b0/b1 are spilled to 32-bit memory in the original (0x0110c422/0x0110c430)
    // while b2 stays in an x87 register, so only the first two round here.
    volatile float b0 = d64 * e25 - d68 * e24;
    volatile float b1 = d68 * e20 - e25 * d60;
    float b2 = e24 * d60 - d64 * e20;
    // The sign tests read these back from 32-bit memory in the original, so a
    // tiny negative that rounds to -0.0 counts as "not negative".
    volatile float v160 = b0 * n0 + (b1 * n1 + b2 * n2);

    volatile float c0 = d84 * e28 - d88 * e27;
    volatile float c1 = d88 * e26 - e28 * d80;
    volatile float c2 = e27 * d80 - d84 * e26;
    // v164 is compared while still in an x87 register (mask @0x0110c557) and only
    // rounded by the store to mB_164, so it must stay a plain float local.
    float v164 = c0 * n0 + (c1 * n1 + c2 * n2);

    // The original spills these three edge-plane values to 32-bit memory before
    // the final dot product (see 0x0110c496/0x0110c4ac/0x0110c4c2); rounding at
    // that point is observable when the products overflow to Inf.
    volatile float h0 = d44 * e12 - d48 * e11;
    volatile float h1 = d48 * e10 - e12 * d40;
    volatile float h2 = e11 * d40 - d44 * e10;
    volatile float v168 = h0 * n0 + (h1 * n1 + h2 * n2);

    mA_160 = v160;
    mB_164 = v164;
    mC_168 = v168;
    mD_16c = 0;

    unsigned int mask = ((v168 < 0.0f) << 1) |
                        ((v164 < 0.0f) << 2) |
                        ((v160 < 0.0f) ? (unsigned)-8 : 0u);
    mask &= 0xe;

    if (supportType != 0) {
        mNormal_120.x = n0;
        mNormal_120.y = n1;
        mNormal_120.z = n2;
        mNormal_120.w = 0.0f;
        if (mask == 0xe) {
            float dot = n0 * (mPlaneA_20.x - mPlaneB_a0.x) +
                        ((mPlaneA_20.y - mPlaneB_a0.y) * n1 +
                        n2 * (mPlaneA_20.z - mPlaneB_a0.z));
            if (dot < 0.0f) {
                mNormal_120.w = 0.0f;
                mNormal_120.x = -n0;
                mNormal_120.y = -n1;
                mNormal_120.z = -n2;
                float t;
                t = tri[0]; tri[0] = tri[4]; tri[4] = t;
                t = tri[1]; tri[1] = tri[5]; tri[5] = t;
                t = tri[2]; tri[2] = tri[6]; tri[6] = t;
                t = tri[3]; tri[3] = tri[7]; tri[7] = t;
                t = tri[0x10]; tri[0x10] = tri[0x14]; tri[0x14] = t;
                t = tri[0x11]; tri[0x11] = tri[0x15]; tri[0x15] = t;
                t = tri[0x12]; tri[0x12] = tri[0x16]; tri[0x16] = t;
                t = tri[0x13]; tri[0x13] = tri[0x17]; tri[0x17] = t;
                t = mA_160; mA_160 = mB_164; mB_164 = t;
                mFlag_14 = 1;
            }
        }
    }
    return mask;
}

// @ 0x0110c720
int hkGsk_s0110c330::subdivideTriangle(float* other, float* tri, int* pA, int* pB, char flag, int param7)
{
    float local_b0, local_ac, local_a8, local_a4;
    float local_90, local_8c, local_88, local_84;
    float local_80, local_7c, local_78, local_74;
    ClosestLineSegLineSegResult seg0;
    ClosestLineSegLineSegResult seg1;

    if (flag != '\0') {
        float* pfVar6 = tri + 8;
        volatile float l90 = tri[4] - pfVar6[0];
        volatile float l8c = tri[5] - tri[9];
        volatile float l88 = tri[6] - tri[10];
        volatile float l84 = tri[7] - tri[0xb];
        local_90 = l90;
        local_8c = l8c;
        local_88 = l88;
        local_84 = l84;
        local_80 = tri[0] - pfVar6[0];
        local_7c = tri[1] - tri[9];
        local_78 = tri[2] - tri[10];
        local_74 = tri[3] - tri[0xb];
        float fVar1 = local_78 * l8c - local_7c * l88;
        float fVar3 = l88 * local_80 - local_78 * l90;
        float fVar2 = local_7c * l90 - l8c * local_80;
        volatile float dA = other[4] - tri[0];
        volatile float dB = other[5] - tri[1];
        volatile float dC = other[6] - tri[2];
        local_b0 = dA;
        local_ac = dB;
        local_a8 = dC;
        volatile float v94 = (other[1] - tri[1]) * fVar3 +
                             ((other[2] - tri[2]) * fVar2 + fVar1 * (other[0] - tri[0]));
        float v2 = dB * fVar3 + (dC * fVar2 + fVar1 * dA);
        int iVar8, iVar5;
        if (0.0f <= v94) iVar8 = 0; else iVar8 = 8;
        if (0.0f <= v2)  iVar5 = 0; else iVar5 = 8;
        if (iVar8 == iVar5) {
            float a94 = v94 < 0.0f ? -v94 : v94;
            float a2 = v2 < 0.0f ? -v2 : v2;
            if (a2 < a94) {
                float t;
                t = other[0]; other[0] = other[4]; other[4] = t;
                t = other[1]; other[1] = other[5]; other[5] = t;
                t = other[2]; other[2] = other[6]; other[6] = t;
                t = other[3]; other[3] = other[7]; other[7] = t;
                t = other[0x10]; other[0x10] = other[0x14]; other[0x14] = t;
                t = other[0x11]; other[0x11] = other[0x15]; other[0x15] = t;
                t = other[0x12]; other[0x12] = other[0x16]; other[0x16] = t;
                t = other[0x13]; other[0x13] = other[0x17]; other[0x17] = t;
            }
            iVar8 = checkTriangleBoundaries(other, tri, 8);
            if (iVar8 == 0xe) {
                *pA = *pA - 1;
                return 0;
            }
        } else {
            float fVar1b = v94 / (v94 - v2);
            float fVar2b = 1.0f - fVar1b;
            local_b0 = fVar1b * other[4] + fVar2b * other[0];
            local_ac = fVar2b * other[1] + fVar1b * other[5];
            local_a8 = fVar2b * other[2] + fVar1b * other[6];
            local_a4 = fVar2b * other[3] + fVar1b * other[7];
            iVar8 = checkTriangleBoundaries(&local_b0, tri, 0);
            if (iVar8 == 0xe) {
                return 1;
            }
        }
        local_b0 = other[4] - other[0];
        local_ac = other[5] - other[1];
        local_a8 = other[6] - other[2];
        local_a4 = other[7] - other[3];
        FUN_01105940(other, &local_b0, pfVar6, &local_90, &seg0);
        FUN_01105940(other, &local_b0, pfVar6, &local_80, &seg1);
        unsigned int uVar7 = (unsigned int)(seg0.dist2 < seg1.dist2);
        tri[uVar7 * 4] = pfVar6[0];
        tri[uVar7 * 4 + 1] = tri[9];
        tri[uVar7 * 4 + 2] = tri[10];
        tri[uVar7 * 4 + 3] = tri[0xb];
        pfVar6 = tri + (uVar7 + 4) * 4;
        pfVar6[0] = tri[0x18];
        pfVar6[1] = tri[0x19];
        pfVar6[2] = tri[0x1a];
        pfVar6[3] = tri[0x1b];
        *pB = *pB - 1;
        return 2;
    }

    float* pfVar6 = tri + 4;
    local_90 = mA_160;
    local_8c = mB_164;
    local_88 = mC_168;
    local_84 = *(float*)&mD_16c;

    float fVar1 = (tri[4] - other[0]) * mNormal_120.x +
                  ((tri[5] - other[1]) * mNormal_120.y +
                  (tri[6] - other[2]) * mNormal_120.z);
    float fVar2 = (tri[0] - other[0]) * mNormal_120.x +
                  ((tri[1] - other[1]) * mNormal_120.y +
                  (tri[2] - other[2]) * mNormal_120.z);
    if (fVar2 * fVar1 < 0.0f) {
        fVar2 = fVar2 / (fVar2 - fVar1);
        fVar1 = 1.0f - fVar2;
        local_b0 = fVar2 * pfVar6[0] + fVar1 * tri[0];
        local_ac = fVar1 * tri[1] + fVar2 * tri[5];
        local_a8 = fVar1 * tri[2] + fVar2 * tri[6];
        local_a4 = fVar2 * tri[7] + fVar1 * tri[3];
        int iVar8 = checkTriangleBoundaries(&local_b0, tri, 0);
        if (iVar8 == 0xe) {
            return 1;
        }
    }
    int iVar8 = checkTriangleBoundaries(pfVar6, tri, 0);
    if (iVar8 == 0xe) {
        *pA = *pA - 1;
        tri[0] = pfVar6[0];
        tri[1] = tri[5];
        tri[2] = tri[6];
        tri[3] = tri[7];
        tri[0x10] = tri[0x14];
        tri[0x11] = tri[0x15];
        tri[0x12] = tri[0x16];
        tri[0x13] = tri[0x17];
        mE_170 = param7;
        return 0;
    }
    int n = iVar8;
    if (n == 6) {
        // LAB_ccb7
        *pB = *pB - 1;
        tri[0] = tri[8];
        tri[1] = tri[9];
        tri[2] = tri[10];
        tri[3] = tri[0xb];
        tri[0x10] = tri[0x18];
        tri[0x11] = tri[0x19];
        tri[0x12] = tri[0x1a];
        tri[0x13] = tri[0x1b];
        return 2;
    }
    if (n == 10) {
        // LAB_cc74
        *pB = *pB - 1;
        tri[4] = tri[8];
        tri[5] = tri[9];
        tri[6] = tri[10];
        tri[7] = tri[0xb];
        tri[0x14] = tri[0x18];
        tri[0x15] = tri[0x19];
        tri[0x16] = tri[0x1a];
        tri[0x17] = tri[0x1b];
        return 2;
    }
    if (n != 0xc) {
        if (n != 8) {
            if (n == 4) {
                if ((mC_168 - local_88) * local_90 <= (mA_160 - local_90) * local_88) {
                    // LAB_cc37
                    *pB = *pB - 1;
                    return 2;
                }
            } else if (n == 2 &&
                       ((mB_164 - local_8c) * local_90 < (mA_160 - local_90) * local_8c)) {
                // LAB_cc74
                *pB = *pB - 1;
                tri[4] = tri[8];
                tri[5] = tri[9];
                tri[6] = tri[10];
                tri[7] = tri[0xb];
                tri[0x14] = tri[0x18];
                tri[0x15] = tri[0x19];
                tri[0x16] = tri[0x1a];
                tri[0x17] = tri[0x1b];
                return 2;
            }
            // LAB_ccb7
            *pB = *pB - 1;
            tri[0] = tri[8];
            tri[1] = tri[9];
            tri[2] = tri[10];
            tri[3] = tri[0xb];
            tri[0x10] = tri[0x18];
            tri[0x11] = tri[0x19];
            tri[0x12] = tri[0x1a];
            tri[0x13] = tri[0x1b];
            return 2;
        }
        if ((mB_164 - local_8c) * local_88 <= (mC_168 - local_88) * local_8c) {
            // LAB_cc74
            *pB = *pB - 1;
            tri[4] = tri[8];
            tri[5] = tri[9];
            tri[6] = tri[10];
            tri[7] = tri[0xb];
            tri[0x14] = tri[0x18];
            tri[0x15] = tri[0x19];
            tri[0x16] = tri[0x1a];
            tri[0x17] = tri[0x1b];
            return 2;
        }
    }
    // LAB_cc37
    *pB = *pB - 1;
    return 2;
}

// @ 0x0110cde0
void hkGsk_s0110_c160::convertFeatureToClosestDistance(const hkVector4_s0110_c160& in, hkGskOut_s0110_c160& out)
{
    out.mInW_20 = in.w;
    hkFpu::copy4(out.mVector_00, in);
    if (mCountA_00 == 1)
    {
        hkFpu::copy4(out.mPlane_10, mPlaneA_20);
        out.mFactor_24 = 1.0f;
    }
    else if (mCountB_04 == 1)
    {
        const float w = in.w;
        hkFpu::copy4(out.mPlane_10, mPlaneB_a0);
        hkFpu::addMul4(out.mPlane_10, w, out.mVector_00);
        out.mFactor_24 = 0.0f;
    }
    else
    {
        hkFpu::copy4(out.mPlane_10, mPlaneC_130);
        out.mFactor_24 = 0.5f;
    }
}

// @ 0x0110d1d0
void __cdecl hkGsk_getClosestPointFromSimplex(const hkVector4_s0110_cec0* verticesA, const hkVector4_s0110_cec0* verticesBinA, int dimA, int dimB, const hkVector4_s0110_cec0& direction, hkVector4_s0110_cec0& pointOut, hkVector4_s0110_cec0& normalOut)
{
    const hkVector4_s0110_cec0* A = verticesA;
    const hkVector4_s0110_cec0* B = verticesBinA;
    const hkVector4_s0110_cec0& dir = direction;
    hkVector4_s0110_cec0& n = normalOut;

    switch (dimA << 3 | dimB) {
    case 9: {   // vertex / vertex
        n.x = A[0].x - B[0].x;
        n.y = A[0].y - B[0].y;
        n.z = A[0].z - B[0].z;
        n.w = A[0].w - B[0].w;
        const hkReal dx = dir.x * n.x;
        const hkReal lenSq = n.x * n.x + n.y * n.y + n.z * n.z;
        if (lenSq <= (dx + (dir.y * n.y + dir.z * n.z)) * 1000.0f) {
            const hkReal len = (hkReal)sqrt(lenSq);
            const hkReal inv = 1.0f / len;
            n.x *= inv; n.y *= inv; n.z *= inv; n.w *= inv;
            n.w = len;
        } else {
            const hkReal d = dx + (dir.y * n.y + dir.z * n.z);
            hkCopy4(n, dir);
            n.w = d;
        }
        hkCopy4(pointOut, A[0]);
        break;
    }
    case 10: {  // vertex / edge
        const hkReal dx = A[0].x - B[0].x, dy = A[0].y - B[0].y, dz = A[0].z - B[0].z;
        hkCopy4(n, dir);
        n.w = dy * n.y + dz * n.z + dx * n.x;
        hkCopy4(pointOut, A[0]);
        break;
    }
    case 17: {  // edge / vertex
        const hkReal dx = B[0].x - A[0].x, dy = B[0].y - A[0].y, dz = B[0].z - A[0].z;
        hkCopy4(n, dir);
        hkCopy4(pointOut, B[0]);
        const hkReal d = dy * n.y + dz * n.z + dx * n.x;
        pointOut.x = pointOut.x - d * n.x;
        pointOut.y = pointOut.y - d * n.y;
        pointOut.z = pointOut.z - d * n.z;
        pointOut.w = pointOut.w - d * n.w;
        n.w = -d;
        break;
    }
    case 11: {  // vertex / triangle
        n.w = 0.0f;
        const hkReal e1x = B[2].x - B[1].x, e1y = B[2].y - B[1].y, e1z = B[2].z - B[1].z;
        const hkReal e0x = B[0].x - B[2].x, e0y = B[0].y - B[2].y, e0z = B[0].z - B[2].z;
        const hkReal nx = e0z * e1y - e0y * e1z;
        const hkReal ny = e1z * e0x - e0z * e1x;
        const hkReal nz = e0y * e1x - e1y * e0x;
        n.x = nx; n.y = ny; n.z = nz;
        const hkReal lenSq = nz * nz + ny * ny + nx * nx;
        hkReal inv;
        if (lenSq == 0.0f) inv = 0.0f; else inv = 1.0f / (hkReal)sqrt(lenSq);
        if (nz * dir.z + ny * dir.y + nx * dir.x < 0.0f) {
            n.w = 0.0f;
            n.x = -nx; n.y = -ny; n.z = -nz;
        }
        n.x = inv * n.x; n.y = inv * n.y; n.z = inv * n.z;
        n.w = inv * 0.0f;
        hkCopy4(pointOut, A[0]);
        {
            const hkReal dz = A[0].z - B[0].z;
            const hkReal dy = A[0].y - B[0].y;
            const hkReal dx = A[0].x - B[0].x;
            const hkReal nz = n.z, ny = n.y, nx = n.x;
            n.w = (nz * dz + ny * dy) + nx * dx;
        }
        break;
    }
    case 25: {  // triangle / vertex
        n.w = 0.0f;
        const hkReal e1x = A[2].x - A[1].x, e1y = A[2].y - A[1].y, e1z = A[2].z - A[1].z;
        const hkReal e0x = A[0].x - A[2].x, e0y = A[0].y - A[2].y, e0z = A[0].z - A[2].z;
        const hkReal nx = e0z * e1y - e0y * e1z;
        const hkReal ny = e1z * e0x - e0z * e1x;
        const hkReal nz = e0y * e1x - e1y * e0x;
        n.x = nx; n.y = ny; n.z = nz;
        const hkReal lenSq = nz * nz + ny * ny + nx * nx;
        hkReal inv;
        if (lenSq == 0.0f) inv = 0.0f; else inv = 1.0f / (hkReal)sqrt(lenSq);
        if (nz * dir.z + ny * dir.y + nx * dir.x < 0.0f) {
            n.w = 0.0f;
            n.x = -nx; n.y = -ny; n.z = -nz;
        }
        const hkReal x2 = inv * n.x, y2 = inv * n.y, z2 = inv * n.z;
        n.x = x2; n.y = y2; n.z = z2;
        n.w = inv * 0.0f;
        hkCopy4(pointOut, B[0]);
        const hkReal d = z2 * (B[0].z - A[0].z) + y2 * (B[0].y - A[0].y) + x2 * (B[0].x - A[0].x);
        pointOut.x = pointOut.x - d * n.x;
        pointOut.y = pointOut.y - d * n.y;
        pointOut.z = pointOut.z - d * n.z;
        pointOut.w = pointOut.w - d * n.w;
        n.w = -d;
        break;
    }
    case 18: {  // edge / edge
        hkVector4_s0110_cec0 dA, dB;
        dA.x = A[1].x - A[0].x; dA.y = A[1].y - A[0].y; dA.z = A[1].z - A[0].z; dA.w = A[1].w - A[0].w;
        dB.x = B[1].x - B[0].x; dB.y = B[1].y - B[0].y; dB.z = B[1].z - B[0].z; dB.w = B[1].w - B[0].w;
        hkCollideTriangleUtil_s0110_cec0::ClosestLineSegLineSegResult res;
        hkCollideTriangleUtil_s0110_cec0::closestLineSegLineSeg(A[0], dA, B[0], dB, res);
        n.w = 0.0f;
        const hkReal nx = dB.z * dA.y - dB.y * dA.z;
        const hkReal ny = dA.z * dB.x - dB.z * dA.x;
        const hkReal nz = dB.y * dA.x - dA.y * dB.x;
        n.x = nx; n.y = ny; n.z = nz;
        const hkReal edgeSq = (dB.z * dB.z + dA.z * dA.z) + (dB.y * dB.y + dA.y * dA.y) + (dB.x * dB.x + dA.x * dA.x);
        if ((nz * nz + ny * ny + nx * nx) * 0.001f <= edgeSq * edgeSq) {
            hkCopy4(n, dir);
        } else {
            if (nz * dir.z + ny * dir.y + nx * dir.x < 0.0f) {
                n.w = 0.0f;
                n.x = -nx; n.y = -ny; n.z = -nz;
            }
            const hkReal lenSq = n.x * n.x + n.y * n.y + n.z * n.z;
            hkReal inv;
            if (lenSq == 0.0f) inv = 0.0f; else inv = 1.0f / (hkReal)sqrt(lenSq);
            n.x = inv * n.x; n.y = inv * n.y; n.z = inv * n.z;
            n.w = inv * 0.0f;
        }
        hkCopy4(pointOut, res.m_closestPointA);
        n.w = (A[0].x - B[0].x) * n.x + (A[0].z - B[0].z) * n.z + (A[0].y - B[0].y) * n.y;
        break;
    }
    default:
        break;
    }
}

struct hkGskCache_s0110_fa20 {
    unsigned short m_vertices[4];    // +0x00  vertex ids, A's first
    signed char m_dimA;              // +0x08
    signed char m_dimB;              // +0x09
    signed char m_maxDimA;           // +0x0a
    signed char m_maxDimB;           // +0x0b
};
struct hkGskConvexShape_s0110_fa20 : hkSlots10_s0110 {
    uint32_t m_pad04[2];
    float m_radius;                  // +0x0c
};
struct hkGskFeatureInput_s0110_fa20 {
    const hkTransform_s0110_e510* m_aTb;              // +0x00
    const hkTransform_s0110_e510* m_transformA;       // +0x04
    hkGskConvexShape_s0110_fa20* m_shapeA;            // +0x08
    hkGskConvexShape_s0110_fa20* m_shapeB;            // +0x0c
    float m_tolerance;                                // +0x10
};
static __forceinline void hkGskInit_s0110(hkGsk_s0110_e510& gsk, hkGskConvexShape_s0110_fa20* shapeA, hkGskConvexShape_s0110_fa20* shapeB, const hkGskCache_s0110_fa20& cache)
{
    gsk.m_doNotHandlePenetration = false;
    gsk.m_dimA = cache.m_dimA;
    gsk.m_dimB = cache.m_dimB;
    gsk.m_maxDimA = cache.m_maxDimA;
    gsk.m_maxDimB = cache.m_maxDimB;
    gsk.m_featureChange = 0;
    shapeA->slot10(cache.m_vertices, gsk.m_dimA, gsk.m_verticesA);
    shapeB->slot10(&cache.m_vertices[gsk.m_dimA], gsk.m_dimB, gsk.m_verticesB);
}
static __forceinline void hkGskRotate_s0110(hkVector4_s0110_e510& out, const hkTransform_s0110_e510& t, const hkVector4_s0110_e510& v)
{
    const float vx = v.x, vy = v.y, vz = v.z;
    out.x = t.m_col0.x * vx + t.m_col1.x * vy + t.m_col2.x * vz;
    out.y = t.m_col0.y * vx + t.m_col1.y * vy + t.m_col2.y * vz;
    out.z = t.m_col0.z * vx + t.m_col1.z * vy + t.m_col2.z * vz;
    float& w = out.w;
    w = 0.0f;
}
static __forceinline void hkGskTransform_s0110(hkVector4_s0110_e510& out, const hkTransform_s0110_e510& t, const hkVector4_s0110_e510& v)
{
    const float vx = v.x, vy = v.y, vz = v.z;
    out.x = t.m_col0.x * vx + t.m_col1.x * vy + t.m_col2.x * vz + t.m_translation.x;
    out.y = t.m_col0.y * vx + t.m_col1.y * vy + t.m_col2.y * vz + t.m_translation.y;
    out.z = t.m_col0.z * vx + t.m_col1.z * vy + t.m_col2.z * vz + t.m_translation.z;
    float& w = out.w;
    w = 0.0f;
}
static __forceinline void hkGskAddMul_s0110(hkVector4_s0110_e510& out, const hkVector4_s0110_e510& a, const hkVector4_s0110_e510& b, float r) { out.x = a.x + r * b.x; out.y = a.y + r * b.y; out.z = a.z + r * b.z; out.w = a.w + r * b.w; }
// @ 0x0110fa20
int FUN_0110fa20(int* q, unsigned char* shape, float* outA, float* outB)
{
    const hkGskFeatureInput_s0110_fa20& input = *(const hkGskFeatureInput_s0110_fa20*)q;
    const hkGskCache_s0110_fa20& cache = *(const hkGskCache_s0110_fa20*)shape;
    hkVector4_s0110_e510& separatingNormal = *(hkVector4_s0110_e510*)outA;
    hkVector4_s0110_e510& closestPoint = *(hkVector4_s0110_e510*)outB;

    hkGsk_s0110_e510 gsk;
    hkGskInit_s0110(gsk, input.m_shapeA, input.m_shapeB, cache);

    hkVector4_s0110_e510 normalInA;   // w is the distance
    gsk.getClosestFeature((const hkConvexShape_s0110_e510*)input.m_shapeA, (const hkConvexShape_s0110_e510*)input.m_shapeB, *input.m_aTb, (hkVector4&)normalInA);
    if (gsk.m_featureChange != 0)
        ((hkTriangleUtil*)&gsk)->checkForChangesAndUpdateCache(shape);

    const float distance = normalInA.w - input.m_shapeA->m_radius - input.m_shapeB->m_radius;
    hkGskRotate_s0110(separatingNormal, *input.m_transformA, normalInA);
    separatingNormal.w = distance;
    if (distance < input.m_tolerance)
    {
        hkVector4_s0110_e510 pointInA;
        if (gsk.m_dimA == 1)
        {
            hkGskAddMul_s0110(pointInA, gsk.m_verticesA[0], normalInA, input.m_shapeB->m_radius - normalInA.w);
        }
        else if (gsk.m_dimB == 1)
        {
            hkGskAddMul_s0110(pointInA, gsk.m_verticesBinA[0], normalInA, input.m_shapeB->m_radius);
        }
        else
        {
            hkGskAddMul_s0110(pointInA, gsk.m_lineResult.m_closestPointA, normalInA, input.m_shapeB->m_radius - normalInA.w);
        }
        hkGskTransform_s0110(closestPoint, *input.m_transformA, pointInA);
        return 0;
    }
    return 1;
}

// @ 0x0110fc50
void __fastcall hkGskManifold_removeUnusedVertices(hkGskManifold* manifold)
{
    hkGskManifold& m = *manifold;
    union {
        uint8_t used[16];
        int usedWords[4];
    };
    for (int z = 0; z < 4; z++)
        usedWords[z] = 0;
    for (int i = 0; i < m.m_numContactPoints; i++) {
        const hkGskManifold::ContactPoint& c = m.m_contactPoints[i];
        const int dim = c.m_dimA + c.m_dimB;
        used[c.m_vert[0] >> 4] = 1;
        used[c.m_vert[1] >> 4] = 1;
        if (dim >= 3)
            used[c.m_vert[2] >> 4] = 1;
        if (dim == 4)
            used[c.m_vert[3] >> 4] = 1;
    }
    uint16_t* verts = reinterpret_cast<uint16_t*>(m.m_contactPoints + m.m_numContactPoints);
    const int total = m.m_numVertsA + m.m_numVertsB;
    int j = 0;
    int w = 0;
    int offset = 0;
    uint32_t remap[16];
    for (; j < total; j++) {
        remap[j] = offset;
        if (used[j]) {
            verts[w++] = verts[j];
            offset += 0x10;
        }
    }
    const uint8_t numA = (uint8_t)(remap[m.m_numVertsA] >> 4);
    m.m_numVertsA = numA;
    m.m_numVertsB = (uint8_t)(w - numA);
    for (int k = 0; k < m.m_numContactPoints; k++) {
        hkGskManifold::ContactPoint& c = m.m_contactPoints[k];
        c.m_vert[0] = (uint8_t)remap[c.m_vert[0] >> 4];
        c.m_vert[1] = (uint8_t)remap[c.m_vert[1] >> 4];
        c.m_vert[2] = (uint8_t)remap[c.m_vert[2] >> 4];
        c.m_vert[3] = (uint8_t)remap[c.m_vert[3] >> 4];
    }
}

// the hkGskManifoldWork sink 0x0110fdd0 calls into (slot 4 is its removePoint virtual)
struct hkRemovePointSink { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void addCdPoint(unsigned short idx); };

// @ 0x0110fdd0
extern "C" void FUN_0110fdd0(unsigned char* p, hkRemovePointSink* work) throw(...)
{
    for (int i = 0; i < p[2]; i++) {
        unsigned short cur = *(unsigned short*)(p + 6 + i * 8);
        if (cur != 0xffff)
            work->addCdPoint(cur);
    }
    p[2] = 0;
    p[0] = 0;
    p[1] = 0;
}

// @ 0x0110fe20
void __cdecl hkGskManifold_verifyAndGetPoints(hkGskManifold& manifold, const hkGskManifoldWork& work, int firstPointIndex, hkProcessCollisionOutput_s0110_fe20& out, hkContactMgr_s0110_fe20* contactMgr)
{
    const int originalNumPoints = manifold.m_numContactPoints;

    hkGskManifold::ContactPoint* cpoint = &manifold.m_contactPoints[firstPointIndex];
    for (int i = firstPointIndex; i < manifold.m_numContactPoints; i++, cpoint++)
    {
        hkProcessCdPoint_s0110_fe20* cp = out.m_firstFreeContactPoint;

        hkVector4_s0110_fe20 pointA;   // contact point on A
        hkVector4_s0110_fe20 diff;     // pointA - pointB (xyz)
        hkVector4_s0110_fe20 normal;
        int failed;

        switch (cpoint->m_dimA * 4 + cpoint->m_dimB)
        {
        case 1 * 4 + 1:   // point - point
        {
            const hkVector4_s0110_fe20& a = vertexAt(work, cpoint->m_vert[0]);
            const hkVector4_s0110_fe20& b = vertexAt(work, cpoint->m_vert[1]);
            hkVector4_s0110_fe20 d; d.setSub4(a, b);
            if (d.lengthSquared3() > work.m_radiusSumSqrd)
            {
                failed = 1;
                break;
            }
            diff = d;
            normal = work.m_masterNormal;
            pointA = a;
            failed = 0;
            break;
        }

        case 1 * 4 + 2:   // point A - edge B
        {
            const hkVector4_s0110_fe20& a  = vertexAt(work, cpoint->m_vert[0]);
            const hkVector4_s0110_fe20& b0 = vertexAt(work, cpoint->m_vert[1]);
            const hkVector4_s0110_fe20& b1 = vertexAt(work, cpoint->m_vert[2]);
            hkVector4_s0110_fe20 edge; edge.setSub4(b1, b0);
            pointA = a;
            normal = work.m_masterNormal;
            hkVector4_s0110_fe20 d1; d1.setSub4(b1, a);
            hkVector4_s0110_fe20 d0; d0.setSub4(a, b0);
            hkVector4_s0110_fe20 cross; cross.setCross(edge, d1);
            const hkReal dot1 = d1.dot3(edge);
            const hkReal dot0 = d0.dot3(edge);
            const hkReal edgeLen2 = edge.lengthSquared3();
            const int mask = signMask4(dot1, dot0, cross.lengthSquared3(), edgeLen2 * work.m_radiusSumSqrd);
            if (mask & 0xd)
            {
                failed = 1;
                break;
            }
            const hkReal t = dot1 / (dot0 + dot1);
            hkVector4_s0110_fe20 pointB; pointB.setInterpolate4(b0, b1, t);
            diff.setSub4(pointA, pointB);
            failed = 0;
            break;
        }

        case 1 * 4 + 3:   // point A - triangle B
        {
            const hkVector4_s0110_fe20& a  = vertexAt(work, cpoint->m_vert[0]);
            const hkVector4_s0110_fe20& b0 = vertexAt(work, cpoint->m_vert[1]);
            const hkVector4_s0110_fe20& b1 = vertexAt(work, cpoint->m_vert[2]);
            const hkVector4_s0110_fe20& b2 = vertexAt(work, cpoint->m_vert[3]);
            diff.setSub4(a, b0);
            pointA = a;
            hkVector4_s0110_fe20 e0; e0.setSub4(b2, b1);
            hkVector4_s0110_fe20 e1; e1.setSub4(b0, b2);
            hkVector4_s0110_fe20 e2; e2.setSub4(b1, b0);
            hkVector4_s0110_fe20 n; n.setCross(e0, e1);
            n.normalize3IfNotZero();
            hkVector4_s0110_fe20 p0; p0.setSub4(a, b1);
            hkVector4_s0110_fe20 p1; p1.setSub4(a, b2);
            hkVector4_s0110_fe20 p2; p2.setSub4(a, b0);
            hkVector4_s0110_fe20 c0; c0.setCross(p0, e0);
            hkVector4_s0110_fe20 c1; c1.setCross(p1, e1);
            hkVector4_s0110_fe20 c2; c2.setCross(p2, e2);
            normal = n;
            const int mask = signMask4(c0.dot3(n), c1.dot3(n), c2.dot3(n), n.dot3(work.m_masterNormal));
            if (mask & 1)
                normal.setNeg4(n);
            failed = ~mask & 0xe;
            break;
        }

        case 2 * 4 + 1:   // edge A - point B
        {
            const hkVector4_s0110_fe20& a0 = vertexAt(work, cpoint->m_vert[0]);
            const hkVector4_s0110_fe20& a1 = vertexAt(work, cpoint->m_vert[1]);
            const hkVector4_s0110_fe20& b  = vertexAt(work, cpoint->m_vert[2]);
            hkVector4_s0110_fe20 edge; edge.setSub4(a1, a0);
            normal = work.m_masterNormal;
            hkVector4_s0110_fe20 d1; d1.setSub4(a1, b);
            hkVector4_s0110_fe20 d0; d0.setSub4(b, a0);
            hkVector4_s0110_fe20 cross; cross.setCross(edge, d1);
            const hkReal dot1 = d1.dot3(edge);
            const hkReal dot0 = d0.dot3(edge);
            const hkReal edgeLen2 = edge.lengthSquared3();
            const int mask = signMask4(dot1, dot0, cross.lengthSquared3(), edgeLen2 * work.m_radiusSumSqrd);
            if (mask & 0xd)
            {
                failed = 1;
                break;
            }
            const hkReal t = dot1 / (dot1 + dot0);
            pointA.setInterpolate4(a1, a0, t);
            diff.setSub4(pointA, b);
            failed = 0;
            break;
        }

        case 2 * 4 + 2:   // edge A - edge B
        {
            const hkVector4_s0110_fe20& a0 = vertexAt(work, cpoint->m_vert[0]);
            const hkVector4_s0110_fe20& a1 = vertexAt(work, cpoint->m_vert[1]);
            const hkVector4_s0110_fe20& b0 = vertexAt(work, cpoint->m_vert[2]);
            const hkVector4_s0110_fe20& b1 = vertexAt(work, cpoint->m_vert[3]);
            hkVector4_s0110_fe20 edgeA; edgeA.setSub4(a1, a0);
            hkVector4_s0110_fe20 edgeB; edgeB.setSub4(b1, b0);
            hkVector4_s0110_fe20 d0; d0.setSub4(a0, b0);
            hkVector4_s0110_fe20 d1; d1.setSub4(a1, b1);
            hkVector4_s0110_fe20 n; n.setCross(edgeA, edgeB);
            hkVector4_s0110_fe20 planeA; planeA.setCross(edgeA, n);
            hkVector4_s0110_fe20 planeB; planeB.setCross(edgeB, n);
            normal = work.m_masterNormal;
            const hkReal distA0 = d0.dot3(planeB);
            const hkReal distB0 = d0.dot3(planeA);
            const hkReal distA1 = d1.dot3(planeB);
            const hkReal distB1 = d1.dot3(planeA);
            const int mask = signMask4(distA0, distB0, distA1, distB1);
            if (mask != 0xc && mask != 3)
            {
                failed = 1;
                break;
            }
            const hkReal tA = distA0 / (distA0 - distA1);
            pointA.setInterpolate4(a0, a1, tA);
            const hkReal tB = distB0 / (distB0 - distB1);
            hkVector4_s0110_fe20 pointB; pointB.setInterpolate4(b0, b1, tB);
            diff.setSub4(pointA, pointB);
            failed = 0;
            break;
        }

        case 3 * 4 + 1:   // triangle A - point B
        {
            const hkVector4_s0110_fe20& a0 = vertexAt(work, cpoint->m_vert[0]);
            const hkVector4_s0110_fe20& a1 = vertexAt(work, cpoint->m_vert[1]);
            const hkVector4_s0110_fe20& a2 = vertexAt(work, cpoint->m_vert[2]);
            const hkVector4_s0110_fe20& b  = vertexAt(work, cpoint->m_vert[3]);
            diff.setSub4(a0, b);
            hkVector4_s0110_fe20 e0; e0.setSub4(a2, a1);
            hkVector4_s0110_fe20 e1; e1.setSub4(a0, a2);
            hkVector4_s0110_fe20 e2; e2.setSub4(a1, a0);
            hkVector4_s0110_fe20 n; n.setCross(e0, e1);
            n.normalize3IfNotZero();
            hkVector4_s0110_fe20 p0; p0.setSub4(b, a1);
            hkVector4_s0110_fe20 p1; p1.setSub4(b, a2);
            hkVector4_s0110_fe20 p2; p2.setSub4(b, a0);
            hkVector4_s0110_fe20 c0; c0.setCross(p0, e0);
            hkVector4_s0110_fe20 c1; c1.setCross(p1, e1);
            hkVector4_s0110_fe20 c2; c2.setCross(p2, e2);
            const hkReal d0 = c0.dot3(n);
            const hkReal d1 = c1.dot3(n);
            const hkReal d2 = c2.dot3(n);
            const hkReal dn = n.dot3(work.m_masterNormal);
            // project B onto the triangle plane
            pointA.setAddMul4(b, n, diff.dot3(n));
            normal = n;
            const int mask = signMask4(d0, d1, d2, dn);
            if (mask & 1)
                normal.setNeg4(n);
            failed = ~mask & 0xe;
            break;
        }

        case 0:
        default:
            failed = 1;
            break;
        }

        if (!failed)
        {
            const hkReal dist = normal.dot3(diff) - work.m_radiusB;
            const hkReal negDist = -dist;
            const hkReal finalDist = dist - work.m_radiusA;
            if (finalDist < work.m_keepContact)
            {
                cp->m_position.setAddMul4(pointA, normal, negDist);
                cp->m_separatingNormal = normal;
                cp->m_separatingNormal.w = finalDist;
                cp->m_contactPointId = cpoint->m_id;
                out.m_firstFreeContactPoint++;
                continue;
            }
        }

        // the point is no longer valid: release it and move the last point into its slot
        if (cpoint->m_id != 0xffff)
            contactMgr->removeContactPoint(cpoint->m_id);
        manifold.m_numContactPoints--;
        *cpoint = manifold.m_contactPoints[manifold.m_numContactPoints];
        i--;
        cpoint--;
    }

    if (manifold.m_numContactPoints < originalNumPoints)
    {
        // the vertex ids follow the contact points: move them down over the freed slots
        const int numVerts = manifold.m_numVertsA + manifold.m_numVertsB;
        memCpy4(&manifold.m_contactPoints[manifold.m_numContactPoints], &manifold.m_contactPoints[originalNumPoints],
                (numVerts + 1) >> 1);
        hkGskManifold_removeUnusedVertices((hkGskManifold*)&manifold);
    }
}
