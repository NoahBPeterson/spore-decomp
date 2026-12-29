// The Havok calls that keep a phantom at the place of its object, named as in Havok/_at_01080000.cpp, and
// the inline vector arithmetic around them.
#ifndef GAME_SPGONZAGO_PHANTOMSYNCCALLEES_H
#define GAME_SPGONZAGO_PHANTOMSYNCCALLEES_H
#include <math.h>

class __declspec(align(16)) hkVector4_d0b0 {
public:
    float x, y, z, w;

    __forceinline hkVector4_d0b0() {}
    __forceinline hkVector4_d0b0(float fX, float fY, float fZ, float fW = 0.0f) { x = fX; y = fY; z = fZ; w = fW; }
    __forceinline hkVector4_d0b0(const hkVector4_d0b0& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void operator=(const hkVector4_d0b0& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(float fX, float fY, float fZ, float fW = 0.0f) { x = fX; y = fY; z = fZ; w = fW; }
    __forceinline void setSub4(const hkVector4_d0b0& a, const hkVector4_d0b0& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAbs4(const hkVector4_d0b0& a) { x = fabsf(a.x); y = fabsf(a.y); z = fabsf(a.z); w = fabsf(a.w); }
    // one bit for each part that is larger: x 8, y 4, z 2, w 1
    __forceinline int compareGreaterThan4(float f) const { return (-(int)(x > f) * 8) | ((int)(y > f) * 4) | ((int)(z > f) * 2) | (int)(w > f); }
};
class hkSbBool {
public:
    char m_bool;
    hkSbBool() {}
};
class __declspec(align(16)) hkInertiaMatrix {
public:
    hkVector4_d0b0 m_col0, m_col1, m_col2;

    __forceinline hkInertiaMatrix() {}
    __forceinline hkInertiaMatrix(const hkInertiaMatrix& m) : m_col0(m.m_col0), m_col1(m.m_col1), m_col2(m.m_col2) {}
    __forceinline void operator=(const hkInertiaMatrix& m) { m_col0 = m.m_col0; m_col1 = m.m_col1; m_col2 = m.m_col2; }
    hkSbBool isApproximatelyEqual(const hkInertiaMatrix& m, float fEpsilon) const;   // 0x010815a0
};
class __declspec(align(16)) hkTransform_d0b0 {
public:
    hkInertiaMatrix m_rotation;
    hkVector4_d0b0  m_translation;

    __forceinline hkTransform_d0b0(const hkInertiaMatrix& rotation, const hkVector4_d0b0& translation) { m_translation = translation; m_rotation = rotation; }
};
class hkShapePhantom_d0b0 {
public:
    void setTransform(const hkTransform_d0b0& transform);                    // 0x0108db50
    void setPosition(const hkVector4_d0b0& position, float fExtraTolerance);  // 0x0108dbb0
    const hkTransform_d0b0& getTransform() const { return **(const hkTransform_d0b0* const*)((const char*)this + 0x24); }
};

#endif
