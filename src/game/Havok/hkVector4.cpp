// src/game/Havok/hkVector4.cpp -- hkVector4's out-of-line transforms, split out of _at_01080000.cpp. They need a file of
// their own: cl 13.10 uses the registers it knows a function leaves alone in every caller it compiles in the same file, and
// retail's callers (hkStiffSpringChainData::buildJacobian) reload them.
// Object file: Havok/hkVector4.obj.  Each function keeps its '// @ 0xVA' marker.
#include "game/types.h"

class hkTransform_s00b6_5b10;
class hkRotation_s010a6b50;
class hkTransform_s0108_13d0;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

class hkVector4_s00b6_5b10
{
public:
    float x, y, z, w;
    void setTransformedPos(const hkTransform_s00b6_5b10& t, const hkVector4_s00b6_5b10& p);        // 0x01081360
    void setTransformedInversePos(const hkTransform_s0108_13d0& t, const hkVector4_s00b6_5b10& v); // 0x010813d0
    void setRotatedInverseDir(const hkRotation_s010a6b50& r, const hkVector4_s00b6_5b10& v);       // 0x01081440
    void setRotatedDir(const hkRotation_s010a6b50& r, const hkVector4_s00b6_5b10& v);              // 0x010814a0
};
class hkTransform_s00b6_5b10 { public: float m[16]; };
class hkTransform_s0108_13d0 { public: hkVector4_s00b6_5b10 m_rot[3]; hkVector4_s00b6_5b10 m_trans; };
class hkRotation_s010a6b50 { public: float m_el[12]; };

// @ 0x01081360
void hkVector4_s00b6_5b10::setTransformedPos(const hkTransform_s00b6_5b10& t, const hkVector4_s00b6_5b10& p)
{
    float a = p.x;
    float b = p.y;
    float c = p.z;
    x = ((c * t.m[8] + b * t.m[4]) + a * t.m[0]) + t.m[12];
    y = ((c * t.m[9] + b * t.m[5]) + a * t.m[1]) + t.m[13];
    z = ((c * t.m[10] + b * t.m[6]) + a * t.m[2]) + t.m[14];
    _ReadWriteBarrier();
    w = 0.0f;
}

// @ 0x010813d0
void hkVector4_s00b6_5b10::setTransformedInversePos(const hkTransform_s0108_13d0& t, const hkVector4_s00b6_5b10& v)
{
    float dx = v.x - t.m_trans.x;
    float dy = v.y - t.m_trans.y;
    float dz = v.z - t.m_trans.z;
    x = (dz * t.m_rot[0].z + dy * t.m_rot[0].y) + dx * t.m_rot[0].x;
    y = (dz * t.m_rot[1].z + dy * t.m_rot[1].y) + dx * t.m_rot[1].x;
    static_cast<volatile float&>(z) = (dz * t.m_rot[2].z + dy * t.m_rot[2].y) + dx * t.m_rot[2].x;
    static_cast<volatile float&>(w) = 0.0f;
}

// @ 0x01081440
void hkVector4_s00b6_5b10::setRotatedInverseDir(const hkRotation_s010a6b50& r, const hkVector4_s00b6_5b10& v)
{
    const float* m = r.m_el;
    float vx = v.x, vy = v.y, vz = v.z;
    x = (vz * m[2] + vy * m[1]) + vx * m[0];
    y = (vz * m[6] + vy * m[5]) + vx * m[4];
    static_cast<volatile float&>(z) = (vz * m[10] + vy * m[9]) + vx * m[8];
    static_cast<volatile float&>(w) = 0.0f;
}

// @ 0x010814a0
void hkVector4_s00b6_5b10::setRotatedDir(const hkRotation_s010a6b50& r, const hkVector4_s00b6_5b10& v)
{
    const float* m = r.m_el;
    float vx = v.x, vy = v.y, vz = v.z;
    x = (vz * m[8] + vy * m[4]) + vx * m[0];
    y = (vz * m[9] + vy * m[5]) + vx * m[1];
    static_cast<volatile float&>(z) = (vz * m[10] + vy * m[6]) + vx * m[2];
    static_cast<volatile float&>(w) = 0.0f;
}
