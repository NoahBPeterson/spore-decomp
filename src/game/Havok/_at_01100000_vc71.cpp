// Havok's VC7.1 code is compiled separately from the mixed _at_01100000 module
// (whose unrelated VS2008-only __thiscall casts fail under VC7.1; cf. MoppScratchSize.cpp).
// Flags: /vc71 /O2 /MD /Gy /GS- /TP /Isrc/game/include
#include "game/types.h"

struct hkGskManifold_0110fd70
{
    struct ContactPoint
    {
        unsigned char  m_dimA;
        unsigned char  m_dimB;
        unsigned short m_id;
        unsigned char  m_vert[4];
    };
    unsigned char m_numVertsA;
    unsigned char m_numVertsB;
    unsigned char m_numContactPoints;
    ContactPoint  m_contactPoints[4];
    unsigned char m_padding[32];
};

struct hkGskManifold;
void __fastcall hkGskManifold_removeUnusedVertices(hkGskManifold* p);   // 0x0110fc50

// @ 0x0110fd70
extern "C" void hkGskManifold_removePoint(unsigned char* p, int index) throw(...)
{
    hkGskManifold_0110fd70* m = (hkGskManifold_0110fd70*)p;
    unsigned char last = m->m_numContactPoints - 1;
    m->m_numContactPoints = last;
    m->m_contactPoints[index] = m->m_contactPoints[last];

    uint32_t* dst = (uint32_t*)&m->m_contactPoints[m->m_numContactPoints];
    uint32_t* src = (uint32_t*)&m->m_contactPoints[m->m_numContactPoints + 1];
    int n = ((int)m->m_numVertsB + (int)m->m_numVertsA - 1) >> 1;
    for (int i = 0; i <= n; i++) {
        *dst = *src;
        dst++;
        src++;
    }

    hkGskManifold_removeUnusedVertices((hkGskManifold*)p);
}
