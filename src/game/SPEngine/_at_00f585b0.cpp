// Functions near 0x00f585b0 whose own source file is not known yet.
typedef unsigned char byte;
#include <math.h>
#include "EA/Swarm/SwarmMath.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using EA::Swarm::cRWState;


struct KeyDesc;

struct Vector2_s004d_f2d0 {
    float lo, hi;
};

namespace SP {
    float RandomInRange(const Vector2_s004d_f2d0& r);   // 0x004df2d0
}


struct cListLink {
    cListLink* prev;    // +0
    cListLink* next;    // +4
};

struct cSwarmField;

struct cSwarmField {
    void*           m_vtbl;            // 0x000
    char            m_pad04[0x0c - 0x04];
    byte            m_0c;              // 0x0c
    byte            m_0d;              // 0x0d
    byte            m_0e;              // 0x0e
    char            m_pad0f[0x16 - 0x0f];
    byte            m_16;              // 0x16
    char            m_pad17[0x18 - 0x17];
    cListLink       m_head;            // 0x18
    int             m_count;           // 0x20
    void*           m_owner;           // 0x24
    void*           m_sys;             // 0x28
    void*           m_2c;              // 0x2c
    void*           m_30;              // 0x30
    double          m_38;              // 0x38 (pad 0x34)
    byte            m_40;              // 0x40
    char            m_pad41[0x48 - 0x41];
    double          m_48;              // 0x48
    int             m_50;              // 0x50
    char            m_pad54[0x60 - 0x54];
    float           m_60;              // 0x60
    float           m_64;              // 0x64
    float           m_68;              // 0x68
    float           m_6c;              // 0x6c
    float           m_70;              // 0x70
    float           m_74;              // 0x74
    char            m_pad78[0x9c - 0x78];
    float           m_9c;              // 0x9c
    char            m_padA0[0xcc - 0xa0];
    int             m_cc;              // 0xcc
    int             m_d0;              // 0xd0
    int             m_d4;              // 0xd4
    int             m_d8;              // 0xd8
    int             m_dc;              // 0xdc
    float           m_e0;              // 0xe0
    float           m_e4, m_e8, m_ec;  // 0xe4
    float           m_f0, m_f4, m_f8;  // 0xf0
    float           m_fc, m_100, m_104;// 0xfc
    byte            m_108;             // 0x108
    char            m_pad109[0x10c - 0x109];
    float           m_10c;             // 0x10c
    float           m_110;             // 0x110
    float           m_114;             // 0x114
    float           m_118;             // 0x118
    float           m_11c;             // 0x11c
    float           m_120;             // 0x120
    float           m_124;             // 0x124
    float           m_128;             // 0x128
    float           m_12c;             // 0x12c
    float           m_130;             // 0x130
    float           m_134;             // 0x134
    float           m_138;             // 0x138
    float           m_13c;             // 0x13c
    int             m_140;             // 0x140
    char            m_pad144[0x14c - 0x144];
    unsigned short  m_14c;             // 0x14c
    char            m_pad14e[0x168 - 0x14e];
    float           m_168;             // 0x168
    char            m_pad16c[0x180 - 0x16c];
    Vector3*           m_vecBegin;        // 0x180
    Vector3*           m_vecEnd;          // 0x184
    char            m_pad188[0x194 - 0x188];
    float*          m_fltBegin;        // 0x194
    float*          m_fltEnd;          // 0x198
    float           m_19c;             // 0x19c
    char            m_pad1a0[0x1b0 - 0x1a0];
    void*           m_1b0;             // 0x1b0
    void*           m_1b4;             // 0x1b4
    void*           m_1b8;             // 0x1b8
    char            m_pad1bc[0x1c8 - 0x1bc];
    float           m_1c8, m_1cc, m_1d0, m_1d4, m_1d8, m_1dc;
    char            m_pad1e0[0x1ec - 0x1e0];
    char            m_1ec[0x204 - 0x1ec];
    int             m_204;             // 0x204
    char            m_pad208[0x228 - 0x208];
    cSwarmField*    m_228;             // 0x228
    char            m_pad22c[0x230 - 0x22c];
    int             m_230;             // 0x230
    int             m_234;             // 0x234
    char            m_pad238[0x240 - 0x238];
    char            m_240[4];          // 0x240
    byte            m_244;             // 0x244

    void Generate(void* out);
    void AddNode(cListLink* n);
    void Release();
    void Reset(int arg);
    void SetObject(void* obj);
    void Update(void* p, void* arg);
    void SetPoint(float* p);
};

typedef void (__cdecl *GenFn)(void*, void*, void*);

// @ 0x00f58620
void cSwarmField::AddNode(cListLink* n)
{
    cListLink* head = &m_head;
    n->next = head->next;
    n->prev = head;
    head->next = n;
    n->next->prev = n;
    m_count = m_count + 1;
}

void __cdecl FUN_00f58640(void* a1, float t, void* a3, void* a4);

