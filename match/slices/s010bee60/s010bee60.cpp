// Slice s010bee60: hkSimpleConstraintUtil_InitInfo (Havok 3.1.0).
//
// Builds the effective-mass data of a simple 3-axis constraint between two bodies:
//   mC     = (invMassA + invMassB) * I + sum over both bodies of (r x R)^T * (invInertia * (r x R))
//   mCinv  = mC^-1 (cofactors over the determinant, with a tiny epsilon added to the determinant)
// plus, per body, the matrices (r x R) and invInertia * (r x R), the inverse mass and the regularized
// reciprocal 1 / (invMass + epsilon). The reference-frame rotation R is copied to the info block.
//
// Matching notes: the x87 operand order follows the compiler's symbol numbers, so which helpers are
// members, which matrices are named by a reference and where a reciprocal is parenthesised all matter.
// Flags: /vc71 /O2 /MD /Gy /TP
#include "types.h"

typedef float hkReal;

#define HK_REAL_EPSILON 1.1920929e-07f

class __declspec(align(16)) hkVector4 {
public:
    hkVector4() {}
    hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }

    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }

    void set4(hkReal x_, hkReal y_, hkReal z_, hkReal w_) { x = x_; y = y_; z = z_; w = w_; }
    void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
    void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    void mul4(hkReal s) { x = x * s; y = y * s; z = z * s; w = w * s; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b)
    {
        const hkReal nx = a.y * b.z - a.z * b.y;
        const hkReal ny = a.z * b.x - a.x * b.z;
        const hkReal nz = a.x * b.y - a.y * b.x;
        set4(nx, ny, nz, 0.0f);
    }

    hkReal x, y, z, w;
};

static __forceinline hkReal dot3(const hkVector4& a, const hkVector4& b)
{
    const hkReal dot = (a.x * b.x + a.y * b.y + a.z * b.z);
    return dot;
}

static __forceinline void setMul4(hkVector4& out, hkReal s, const hkVector4& v)
{
    out = v;
    out.mul4(s);
}

class hkMatrix3 {
public:
    hkMatrix3() {}
    void operator=(const hkMatrix3& m) { m_col0 = m.m_col0; m_col1 = m.m_col1; m_col2 = m.m_col2; }
    hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }

    hkVector4 m_col0, m_col1, m_col2;
};

static __forceinline void setDiagonal(hkMatrix3& m, hkReal a, hkReal b, hkReal c)
{
    m.getColumn(0).setZero4();
    m.getColumn(1).setZero4();
    m.getColumn(2).setZero4();
    m.getColumn(0).x = a;
    m.getColumn(1).y = b;
    m.getColumn(2).z = c;
}

// out = m * b, one rotated column of b at a time.
static __forceinline void mulColumns(hkMatrix3& out, const hkMatrix3& m, const hkMatrix3& b)
{
    hkReal x, y, z;
    x = b.getColumn(0).x; y = b.getColumn(0).y; z = b.getColumn(0).z;
    out.getColumn(0)(0) = x * m.getColumn(0).x + y * m.getColumn(1).x + z * m.getColumn(2).x;
    out.getColumn(0)(1) = x * m.getColumn(0).y + y * m.getColumn(1).y + z * m.getColumn(2).y;
    out.getColumn(0)(2) = x * m.getColumn(0).z + y * m.getColumn(1).z + z * m.getColumn(2).z;
    out.getColumn(0)(3) = 0.0f;
    x = b.getColumn(1).x; y = b.getColumn(1).y; z = b.getColumn(1).z;
    out.getColumn(1)(0) = x * m.getColumn(0).x + y * m.getColumn(1).x + z * m.getColumn(2).x;
    out.getColumn(1)(1) = x * m.getColumn(0).y + y * m.getColumn(1).y + z * m.getColumn(2).y;
    out.getColumn(1)(2) = x * m.getColumn(0).z + y * m.getColumn(1).z + z * m.getColumn(2).z;
    out.getColumn(1)(3) = 0.0f;
    x = b.getColumn(2).x; y = b.getColumn(2).y; z = b.getColumn(2).z;
    out.getColumn(2)(0) = x * m.getColumn(0).x + y * m.getColumn(1).x + z * m.getColumn(2).x;
    out.getColumn(2)(1) = x * m.getColumn(0).y + y * m.getColumn(1).y + z * m.getColumn(2).y;
    out.getColumn(2)(2) = x * m.getColumn(0).z + y * m.getColumn(1).z + z * m.getColumn(2).z;
    out.getColumn(2)(3) = 0.0f;
}

// out = a * b; a is copied first, so out may be a.
static __forceinline void setMul(hkMatrix3& out, const hkMatrix3& a, const hkMatrix3& b)
{
    hkMatrix3 m;
    m = a;
    mulColumns(out, m, b);
}

template <class T> __forceinline void swap(T& a, T& b) { T t = a; a = b; b = t; }

static __forceinline void transpose(hkMatrix3& m)
{
    swap(m.getColumn(1).x, m.getColumn(0).y);
    swap(m.getColumn(2).x, m.getColumn(0).z);
    swap(m.getColumn(2).y, m.getColumn(1).z);
}

static __forceinline void add(hkMatrix3& m, const hkMatrix3& a)
{
    m.getColumn(0).add4(a.getColumn(0));
    m.getColumn(1).add4(a.getColumn(1));
    m.getColumn(2).add4(a.getColumn(2));
}

// out = m^-1 from the cofactors over the determinant, kept away from zero by epsilon^3.
static __forceinline void setInverse(hkMatrix3& out, const hkMatrix3& m, hkReal epsilon)
{
    hkVector4 r0, r1, r2;
    r0.setCross(m.getColumn(1), m.getColumn(2));
    r1.setCross(m.getColumn(2), m.getColumn(0));
    r2.setCross(m.getColumn(0), m.getColumn(1));

    const hkVector4& c0 = m.getColumn(0);
    const hkReal determinant = dot3(c0, r0);
    const hkReal epsilon2 = epsilon * epsilon;
    const hkReal epsilon3 = epsilon2 * epsilon;
    const hkReal regularized = determinant + epsilon3;
    const hkReal inverse = (1.0f / regularized);

    hkVector4& inv0 = out.getColumn(0);
    hkVector4& inv1 = out.getColumn(1);
    hkVector4& inv2 = out.getColumn(2);
    setMul4(inv0, inverse, r0);
    setMul4(inv1, inverse, r1);
    setMul4(inv2, inverse, r2);
}

struct hkSimpleConstraintInfoInitInput {
    hkVector4 m_massRelPos;     // +0x00  centre of mass to the contact point
    hkMatrix3 m_invInertia;     // +0x10
    hkReal m_invMass;           // +0x40
};

struct hkSimpleConstraintBodyInfo {
    hkMatrix3 m_rxR;            // +0x00  columns: r x R.getColumn(i)
    hkMatrix3 m_IinvRxR;        // +0x30  invInertia * m_rxR
    hkReal m_invMass;           // +0x60
    hkReal m_invMassReg;        // +0x64  1 / (invMass + epsilon)
    hkReal m_pad[2];
};

struct hkSimpleConstraintInfo {
    hkSimpleConstraintBodyInfo m_body[2];   // +0x00
    hkMatrix3 m_directions;                 // +0xe0   copy of R
    hkMatrix3 m_mC;                         // +0x110
    hkMatrix3 m_mCinv;                      // +0x140
};

// @ 0x010bee60
void hkSimpleConstraintUtil_InitInfo(const hkSimpleConstraintInfoInitInput& bodyA,
                                     const hkSimpleConstraintInfoInitInput& bodyB,
                                     const hkMatrix3& directions,
                                     hkSimpleConstraintInfo& info)
{
    const hkReal invMassSum = bodyA.m_invMass + bodyB.m_invMass;
    setDiagonal(info.m_mC, invMassSum, invMassSum, invMassSum);
    info.m_directions.getColumn(0) = directions.getColumn(0);
    info.m_directions.getColumn(1) = directions.getColumn(1);
    info.m_directions.getColumn(2) = directions.getColumn(2);

    const hkSimpleConstraintInfoInitInput* body = &bodyA;
    for (int i = 0; i < 2; ++i)
    {
        hkSimpleConstraintBodyInfo& bi = info.m_body[i];
        const hkVector4& r = body->m_massRelPos;
        bi.m_rxR.getColumn(0).setCross(r, directions.getColumn(0));
        bi.m_rxR.getColumn(1).setCross(r, directions.getColumn(1));
        bi.m_rxR.getColumn(2).setCross(r, directions.getColumn(2));

        hkMatrix3& rxR = bi.m_rxR;
        hkMatrix3& IinvRxR = bi.m_IinvRxR;
        setMul(IinvRxR, body->m_invInertia, bi.m_rxR);
        transpose(bi.m_rxR);
        hkMatrix3 product;
        setMul(product, rxR, IinvRxR);
        add(info.m_mC, product);

        bi.m_invMass = body->m_invMass;
        bi.m_invMassReg = 1.0f / (bi.m_invMass + HK_REAL_EPSILON);
        body = &bodyB;
    }

    setInverse(info.m_mCinv, info.m_mC, HK_REAL_EPSILON);

    info.m_mC.getColumn(0)(3) = (1.0f / (info.m_mC.getColumn(0)(0) + HK_REAL_EPSILON));
    info.m_mC.getColumn(1)(3) = 1.0f / ((info.m_mC.getColumn(2)(2) * info.m_mC.getColumn(1)(1)
                                         - info.m_mC.getColumn(2)(1) * info.m_mC.getColumn(1)(2)) + HK_REAL_EPSILON);
}
