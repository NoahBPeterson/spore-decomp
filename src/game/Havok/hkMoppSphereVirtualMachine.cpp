// src/game/Havok/hkMoppSphereVirtualMachine.cpp -- split out of _at_01100000.cpp. File name from evidence: Havok names each source file after its class (hkMoppSphereVirtualMachine).
// Object file: Havok/_at_01100000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "sse_helpers.h"
#include "x87_helpers.h"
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

// ---- items of slice s01100cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_hkPredGskAgent3_createFunc;            // 0x010FF820
extern void* g_hkPredGskAgent3_destroyFunc;           // 0x010FF800
extern void* g_hkPredGskAgent3_cleanupFunc;           // 0x010FF880
extern void* g_hkPredGskAgent3_removePointFunc;       // 0x010FF760
extern void* g_hkPredGskAgent3_commitPotentialFunc;   // 0x010FF7A0
extern void* g_hkPredGskAgent3_createZombieFunc;      // 0x010FF7D0
extern void* g_hkPredGskAgent3_sepNormalFunc;         // 0x010FF8C0
extern void* g_hkPredGskAgent3_processFunc;           // 0x010FF9E0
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

static __forceinline int ToInt(float f)
{
    return X87RoundToInt(f);
}
// @ 0x011013f0
void hkMoppSphereVirtualMachine::querySphere(const hkMoppCode* code, const hkSphere& sphere, void* primitives)
{
    const unsigned char* const data = code->m_data;
    m_primitives = primitives;
    m_lo[0] = ToInt((sphere.x - code->m_offsetX) * code->m_scale) - 1;
    m_lo[1] = ToInt((sphere.y - code->m_offsetY) * code->m_scale) - 1;
    m_lo[2] = ToInt((sphere.z - code->m_offsetZ) * code->m_scale) - 1;
    m_hi0 = ToInt(sphere.radius * code->m_scale) + 2;

    hkMoppSphereState st;
    st.m_minHi0 = m_lo[0] >> 16;
    st.m_minHi1 = m_lo[1] >> 16;
    st.m_minHi2 = m_lo[2] >> 16;
    st.m_spanHi = (m_hi0 >> 16) + 1;
    st.m_scratch0 = 0;
    st.m_scratch1 = 0;
    st.m_scratch2 = 0;
    st.m_scratch3 = 0;
    st.m_shift = 0x10;
    st.m_zero = 0;
    querySphereRec(&st, data);
}
