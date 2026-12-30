// Slice s01100cf0 (Havok 3.1): 0x01100cf0 hkPredGskAgent3 registration and 0x011013f0
// hkMoppSphereVirtualMachine::querySphere. The recursive walkers live in
// s01100d70 and s011014d0.
#include "types.h"
#include "hkMoppMachine.h"

// ========================================================================================================
// 0x01100CF0  hkPredGskAgent3 registration
//
// Builds an Agent3Funcs block on the stack (all function-operand fields hold the addresses of the
// eight hkPredGskAgent3 entry points) and hands it to the collision dispatcher.  The whole body is
// inlined into the caller, so the two live register arguments arrive as (typeA=ecx, typeB=edx) and
// the funcs block is the only stack object, passed as &funcs in ecx to registerAgent3.
//
// The eight hkPredGskAgent3 entry points.  The original stores their raw addresses as immediates
// straight into the funcs block; declared here as objects at the exact image addresses so the
// source stays plain C++ (no raw-offset casts, no operand reads).  They are never called.
extern void* g_hkPredGskAgent3_createFunc;            // 0x010FF820
extern void* g_hkPredGskAgent3_destroyFunc;           // 0x010FF800
extern void* g_hkPredGskAgent3_cleanupFunc;           // 0x010FF880
extern void* g_hkPredGskAgent3_removePointFunc;       // 0x010FF760
extern void* g_hkPredGskAgent3_commitPotentialFunc;   // 0x010FF7A0
extern void* g_hkPredGskAgent3_createZombieFunc;      // 0x010FF7D0
extern void* g_hkPredGskAgent3_sepNormalFunc;         // 0x010FF8C0
extern void* g_hkPredGskAgent3_processFunc;           // 0x010FF9E0

// Agent3 function table, 0x30 bytes (11 slots + 2 flags).  The three middle slots
// (updateFilter / invalidateTim / warpTime) are left null for the predictive GSK agent.
struct Agent3Funcs {
    void* m_createFunc;                               // +0x00  0x010FF820
    void* m_destroyFunc;                              // +0x04  0x010FF800
    void* m_cleanupFunc;                              // +0x08  0x010FF880
    void* m_removePointFunc;                          // +0x0c  0x010FF760
    void* m_commitPotentialFunc;                      // +0x10  0x010FF7A0
    void* m_createZombieFunc;                         // +0x14  0x010FF7D0
    void* m_updateFilterFunc;                         // +0x18  null
    void* m_invalidateTimFunc;                        // +0x1c  null
    void* m_warpTimeFunc;                             // +0x20  null
    void* m_sepNormalFunc;                            // +0x24  0x010FF8C0
    void* m_processFunc;                              // +0x28  0x010FF9E0
    char  m_isPredictive;                             // +0x2c  1
    char  m_ignoreSymmetricVersion;                   // +0x2d  0
};

class hkCollisionDispatcher {
public:
    // 0x010CD4C0: thiscall, &funcs / typeA / typeB on the stack, ret 0xc
    int registerAgent3(Agent3Funcs& funcs, int typeA, int typeB);
};

// @ 0x01100cf0
int __cdecl FUN_01100cf0(hkCollisionDispatcher* dispatcher, int typeA, int typeB)
{
    Agent3Funcs funcs;
    funcs.m_updateFilterFunc       = 0;
    funcs.m_invalidateTimFunc      = 0;
    funcs.m_warpTimeFunc           = 0;
    funcs.m_ignoreSymmetricVersion = 0;
    funcs.m_createFunc             = &g_hkPredGskAgent3_createFunc;
    funcs.m_processFunc            = &g_hkPredGskAgent3_processFunc;
    funcs.m_sepNormalFunc          = &g_hkPredGskAgent3_sepNormalFunc;
    funcs.m_cleanupFunc            = &g_hkPredGskAgent3_cleanupFunc;
    funcs.m_removePointFunc        = &g_hkPredGskAgent3_removePointFunc;
    funcs.m_commitPotentialFunc    = &g_hkPredGskAgent3_commitPotentialFunc;
    funcs.m_createZombieFunc       = &g_hkPredGskAgent3_createZombieFunc;
    funcs.m_destroyFunc            = &g_hkPredGskAgent3_destroyFunc;
    funcs.m_isPredictive           = 1;
    return dispatcher->registerAgent3(funcs, typeA, typeB);
}

// ========================================================================================================
// 0x011013F0  hkMoppSphereVirtualMachine::querySphere
//
// Converts the query sphere into MOPP cell coordinates (offset/scale from the code object), then hands
// the packed 0x28-byte integer state plus the bytecode to the recursive walker at 0x01100d70.
struct hkSphere {
    float x;                            // +0x00
    float y;                            // +0x04
    float z;                            // +0x08
    float radius;                       // +0x0c
};

// @ 0x011013f0
void hkMoppSphereVirtualMachine::querySphere(const hkMoppCode* code, const hkSphere& sphere,
                                             hkArray<hkMoppPrimitiveKey>* primitives)
{
    const unsigned char* data = code->m_data;
    m_primitives = primitives;

    float f = (sphere.x - code->m_offset.x) * code->m_offset.w;
    m_center[0] = (int)f - 1;
    f = (sphere.y - code->m_offset.y) * code->m_offset.w;
    m_center[1] = (int)f - 1;
    f = (sphere.z - code->m_offset.z) * code->m_offset.w;
    m_center[2] = (int)f - 1;
    f = sphere.radius * code->m_offset.w;
    int span = (int)f + 2;
    m_radius = span;

    hkMoppSphereState st;
    st.m_center[0] = (int16_t)(m_center[0] >> 16);
    st.m_center[1] = (int16_t)(m_center[1] >> 16);
    st.m_center[2] = (int16_t)(m_center[2] >> 16);
    st.m_radius    = (span >> 16) + 1;
    st.m_org[0]    = 0;
    st.m_org[1]    = 0;
    st.m_org[2]    = 0;
    st.m_primOffset = 0;
    st.m_shift     = 0x10;
    st.m_properties[0] = 0;

    querySphereRecurse(&st, data);
}
