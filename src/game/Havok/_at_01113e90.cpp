// Functions near 0x01113e90 whose own source file is not known yet.
#include "types.h"

class hkVector4
{
public:
    __declspec(align(16)) float x;
    float y, z, w;

    void setTransformedPos(const class hkTransform& t, const hkVector4& p);     // 0x01081360
    void setRotatedInverseDir(const class hkRotation& r, const hkVector4& v);   // 0x01081440
};

class __declspec(align(16)) hkMatrix3
{
public:
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};

class hkRotation : public hkMatrix3
{
};

class hkTransform
{
public:
    hkRotation m_rotation;      // 0x00
    hkVector4   m_translation;  // 0x30
};

struct hkCollisionContact
{
    int m00;    // +0x00
    int m04;    // +0x04
    int m08;    // +0x08
    int m0c;    // +0x0c
    int m10;    // +0x10
    int m14;    // +0x14
    int m18;    // +0x18
    int m1c;    // +0x1c
    int m20;    // +0x20
    int m24;    // +0x24
    int m28;    // +0x28
    int m2c;    // +0x2c
    int m30;    // +0x30

    hkCollisionContact* assign(const hkCollisionContact* other);
};

// @ 0x01114310  hkCollisionContact::assign
hkCollisionContact* hkCollisionContact::assign(const hkCollisionContact* other)
{
    m00 = other->m00;
    m04 = other->m04;
    m08 = other->m08;
    m0c = other->m0c;
    m10 = other->m10;
    m14 = other->m14;
    m18 = other->m18;
    m1c = other->m1c;
    m20 = other->m20;
    m24 = other->m24;
    m28 = other->m28;
    m2c = other->m2c;
    m30 = other->m30;
    return this;
}
