#pragma once

class hkSbBool;
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
typedef float hkReal_s0108_0450;

class hkTransform_s00b6_5b10;
class hkRotation_s010a6b50;
class hkTransform_s0108_13d0;

class hkVector4_s00b6_5b10
{
public:
    float x, y, z, w;
    __forceinline void add4(const hkVector4_s00b6_5b10& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    hkSbBool isOk3() const;                       // 0x010812b0
    hkSbBool isNormalized3(float epsilon) const;  // 0x010812f0
    // the four transforms are in hkVector4.cpp: cl uses what it knows of a function it compiled in the same file
    void setTransformedPos(hkTransform_s00b6_5b10 const &t, hkVector4_s00b6_5b10 const &p); // 0x01081360
    void setTransformedInversePos(const hkTransform_s0108_13d0& t, const hkVector4_s00b6_5b10& v); // 0x010813d0
    void setRotatedInverseDir(const hkRotation_s010a6b50& r, const hkVector4_s00b6_5b10& v);      // 0x01081440
    void setRotatedDir(const hkRotation_s010a6b50& r, const hkVector4_s00b6_5b10& v);              // 0x010814a0
};

class hkTransform_s00b6_5b10
{
public:
    union
    {
        float m[16];
        struct { hkVector4_s00b6_5b10 m_col0, m_col1, m_col2, m_translation; };
    };
    void setInverse(const hkTransform_s00b6_5b10& t);                                       // 0x01080e70
    void setMul(const hkTransform_s00b6_5b10& a, const hkTransform_s00b6_5b10& b);           // 0x01080ef0
    void setMulInverseMul(const hkTransform_s00b6_5b10& a, const hkTransform_s00b6_5b10& b); // 0x010810f0
};

class hkTransform_s0108_13d0
{
public:
    hkVector4_s00b6_5b10 m_rot[3];
    hkVector4_s00b6_5b10 m_trans;
};

class hkInertiaMatrix
{
public:
    union
    {
        float m_el[12];
        struct { hkVector4_s00b6_5b10 m_col0, m_col1, m_col2; };
    };
    __forceinline hkVector4_s00b6_5b10& getColumn(int i) { return (&m_col0)[i]; }
    void transpose();                                                                    // 0x01081520
    hkSbBool isApproximatelyEqual(const hkInertiaMatrix& m, hkReal_s0108_0450 eps) const; // 0x010815a0
    void setCrossSkewSymmetric(const hkVector4_s00b6_5b10& v);                            // 0x010817c0
    hkResult invert(hkReal_s0108_0450 epsilon);                                           // 0x01081810
    void invertSymmetric();                                                               // 0x01081990
    void add(const hkInertiaMatrix& m);                                              // 0x01081ad0
    void sub(const hkInertiaMatrix& m);                                              // 0x01081b40
    void mul(hkReal_s0108_0450 scale);                                                    // 0x01081bb0
    void setMul(const hkInertiaMatrix& a, const hkInertiaMatrix& b);             // 0x01081db0
    void mul(const hkInertiaMatrix& m);                                              // 0x010820b0
    void changeBasis(const hkRotation_s010a6b50& r);                                     // 0x01082130
};
class hkRotation_s010a6b50 : public hkInertiaMatrix
{
public:
    __declspec(noinline) void setTranspose(const hkRotation_s010a6b50& r);               // 0x01081550
    void setTranspose_01081550(const hkRotation_s010a6b50& r);
    void setMulInverse(const hkInertiaMatrix& a, const hkRotation_s010a6b50& b);     // 0x01081f20
};
