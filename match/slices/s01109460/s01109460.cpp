// Slice s01109460: Havok 3.1 hkBoxBoxCollisionDetection separating-axis test.
// Tests the 3 face axes of A, the 3 face axes of B and the 9 edge-edge axes
// (A_i x B_j) for separation. Stores the separating distance of every axis in
// m_sepDist and returns 1 as soon as one axis separates the boxes, else 0.
// Flags: /vc71 /O2 /MD /Gy /TP (x87 FPU hkVector4).
//
// Matching notes: the x87 operand order follows the compiler's symbol numbers, so
// the accessors (getColumn, operator()(row, column), getSimdAt), the reference
// parameter of hkFabs and the way each helper stores its result all matter.
#include "types.h"

typedef float hkReal;
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

static __forceinline hkReal hkFabs(const hkReal& r) { return ((hkReal)fabs(r)); }

class hkSimdReal {
public:
    hkSimdReal(const hkReal& r) : m_real(r) {}
    hkReal m_real;
};

struct __declspec(align(16)) hkVector4 {
    enum { MASK_XYZ = 0xe };

    hkVector4() {}
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }

    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    hkSimdReal getSimdAt(int i) const { return hkSimdReal((*this)(i)); }

    __forceinline void set4(hkReal x_, hkReal y_, hkReal z_, hkReal w_) { x = x_; y = y_; z = z_; w = w_; }
    __forceinline void setAbs4(const hkVector4& v) { x = hkFabs(v.x); y = hkFabs(v.y); z = hkFabs(v.z); w = hkFabs(v.w); }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void addAssign4(const hkVector4& a) { setAdd4(*this, a); }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void mul4(const hkVector4& a) { x = x * a.x; y = y * a.y; z = z * a.z; w = w * a.w; }
    __forceinline void setMul4(hkSimdReal scale, const hkVector4& v)
    {
        const hkReal s = scale.m_real;
        x = s * v(0); y = s * v(1); z = s * v(2); w = s * v(3);
    }

    // One bit per component of this that is greater than a's: x 8, y 4, z 2, w 1.
    __forceinline int compareGreaterThan4(const hkVector4& a) const
    {
        const bool bx = a.x < x, by = a.y < y, bz = a.z < z, bw = a.w < w;
        return (bx * -8) | (by * 4) | (bz * 2) | (int)bw;
    }

    hkReal x, y, z, w;
};

class hkRotation {
public:
    hkRotation() {}
    hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    hkReal& operator()(int row, int column) { return getColumn(column)(row); }
    const hkReal& operator()(int row, int column) const { return getColumn(column)(row); }
    void setTranspose(const hkRotation& m);

    hkVector4 m_col0, m_col1, m_col2;
};

// v = m * b
static __forceinline void setRotatedDir(hkVector4& v, const hkRotation& m, const hkVector4& b)
{
    const hkReal x = b.x, y = b.y, z = b.z;
    const hkReal rx = x * m.getColumn(0).x + y * m.getColumn(1).x + z * m.getColumn(2).x;
    const hkReal ry = x * m.getColumn(0).y + y * m.getColumn(1).y + z * m.getColumn(2).y;
    const hkReal rz = x * m.getColumn(0).z + y * m.getColumn(1).z + z * m.getColumn(2).z;
    v.x = rx; v.y = ry; v.z = rz; v.w = 0.0f;
}

// v = transpose(m) * b
static __forceinline void setRotatedInverseDir(hkVector4& v, const hkRotation& m, const hkVector4& b)
{
    const hkReal x = b.x, y = b.y, z = b.z;
    const hkReal rx = x * m.getColumn(0).x + y * m.getColumn(0).y + z * m.getColumn(0).z;
    const hkReal ry = x * m.getColumn(1).x + y * m.getColumn(1).y + z * m.getColumn(1).z;
    const hkReal rz = x * m.getColumn(2).x + y * m.getColumn(2).y + z * m.getColumn(2).z;
    v.set4(rx, ry, rz, 0.0f);
}

void cmpAllGT3(const hkVector4& v, const hkReal& limit, int& mask);
void rsqrtAll3(hkVector4& v);
void selectIfGT3(hkVector4& v, const hkReal& value, const hkVector4& test, const hkReal& limit);

class hkBoxBoxCollisionDetection {
public:
    int checkIntersection(const hkVector4& tolerance4);

    uint32_t m_unknown00[8];
    hkRotation m_aRb;         // +0x20  B's rotation expressed in A
    hkVector4 m_aTb;          // +0x50  B's origin expressed in A
    hkVector4 m_radiusA;      // +0x60  half extents
    hkVector4 m_radiusB;      // +0x70
    hkVector4 m_unknown80[3];
    hkReal m_tolerance;       // +0xb0
    uint32_t m_unknownb4[3];
    hkVector4 m_dinA;         // +0xc0  centre offset in A's frame
    hkVector4 m_dinB;         // +0xd0  centre offset in B's frame
    hkVector4 m_sepDist[5];   // +0xe0  A's faces, B's faces, then A's x, y and z edges
};

// @ 0x01109460
int hkBoxBoxCollisionDetection::checkIntersection(const hkVector4& tolerance4)
{
    const hkReal maxInvLength = 999.99994f;   // longer: the edges are parallel
    const hkReal invalidDistance = -1e17f;

    hkRotation absR;
    absR.getColumn(0).setAbs4(m_aRb.getColumn(0));
    absR.getColumn(1).setAbs4(m_aRb.getColumn(1));
    absR.getColumn(2).setAbs4(m_aRb.getColumn(2));

    // A's face axes.
    {
        hkVector4 radius;
        hkVector4 dist;
        setRotatedDir(radius, absR, m_radiusB);
        const hkVector4& dinA = m_dinA;
        const hkVector4& radiusA = m_radiusA;
        dist.setAbs4(dinA);
        radius.add4(radiusA);
        dist.sub4(radius);
        if (dist.compareGreaterThan4(tolerance4) & hkVector4::MASK_XYZ) return 1;
        m_sepDist[0] = dist;
    }

    // B's face axes.
    {
        hkVector4 radius;
        hkVector4 dist;
        setRotatedInverseDir(radius, absR, m_radiusA);
        const hkVector4& dinB = m_dinB;
        const hkVector4& radiusB = m_radiusB;
        dist.setAbs4(dinB);
        radius.addAssign4(radiusB);
        dist.sub4(radius);
        if (dist.compareGreaterThan4(tolerance4) & hkVector4::MASK_XYZ) return 1;
        m_sepDist[1] = dist;
    }

    // Squared lengths of the edge cross products, from the squared rotation elements.
    hkRotation bRa;
    bRa.setTranspose(m_aRb);
    hkVector4 sq0 = bRa.getColumn(0); sq0.mul4(sq0);
    hkVector4 sq1 = bRa.getColumn(1); sq1.mul4(sq1);
    hkVector4 sq2 = bRa.getColumn(2); sq2.mul4(sq2);

    // Edge axes: A's x edge against B's three edges.
    {
        hkVector4 dist;
        {
            hkVector4 a; a.setMul4(m_dinA.getSimdAt(2), bRa.getColumn(1));
            hkVector4 b; b.setMul4(m_dinA.getSimdAt(1), bRa.getColumn(2));
            dist.setSub4(a, b);
            dist.setAbs4(dist);
        }
        hkVector4 r;
        r(0) = absR(2, 0) * m_radiusA(1) + absR(1, 0) * m_radiusA(2) + absR(0, 2) * m_radiusB(1) + absR(0, 1) * m_radiusB(2);
        r(1) = absR(2, 1) * m_radiusA(1) + absR(1, 1) * m_radiusA(2) + absR(0, 2) * m_radiusB(0) + absR(0, 0) * m_radiusB(2);
        r(2) = absR(2, 2) * m_radiusA(1) + absR(1, 2) * m_radiusA(2) + absR(0, 1) * m_radiusB(0) + absR(0, 0) * m_radiusB(1);
        r(3) = 0.0f;
        hkVector4 invLength; invLength.setAdd4(sq1, sq2);
        dist.sub4(r);
        rsqrtAll3(invLength);
        dist.mul4(invLength);
        const hkReal& tolerance = m_tolerance;
        if (dist.x > tolerance || dist.y > tolerance || dist.z > tolerance) return 1;
        selectIfGT3(dist, invalidDistance, invLength, maxInvLength);
        m_sepDist[2] = dist;
    }

    // A's y edge against B's three edges.
    {
        hkVector4 dist;
        {
            hkVector4 a; a.setMul4(m_dinA.getSimdAt(0), bRa.getColumn(2));
            hkVector4 b; b.setMul4(m_dinA.getSimdAt(2), bRa.getColumn(0));
            dist.setSub4(a, b);
            dist.setAbs4(dist);
        }
        hkVector4 r;
        r(0) = absR(2, 0) * m_radiusA(0) + absR(0, 0) * m_radiusA(2) + absR(1, 2) * m_radiusB(1) + absR(1, 1) * m_radiusB(2);
        r(1) = absR(2, 1) * m_radiusA(0) + absR(0, 1) * m_radiusA(2) + absR(1, 2) * m_radiusB(0) + absR(1, 0) * m_radiusB(2);
        r(2) = absR(2, 2) * m_radiusA(0) + absR(0, 2) * m_radiusA(2) + absR(1, 1) * m_radiusB(0) + absR(1, 0) * m_radiusB(1);
        r(3) = 0.0f;
        hkVector4 invLength; invLength.setAdd4(sq0, sq2);
        dist.sub4(r);
        rsqrtAll3(invLength);
        dist.mul4(invLength);
        int separated = dist.compareGreaterThan4(tolerance4) & hkVector4::MASK_XYZ;
        cmpAllGT3(dist, m_tolerance, separated);
        if (separated) return 1;
        selectIfGT3(dist, invalidDistance, invLength, maxInvLength);
        m_sepDist[3] = dist;
    }

    // A's z edge against B's three edges.
    {
        hkVector4 dist;
        {
            hkVector4 a; a.setMul4(m_dinA.getSimdAt(1), bRa.getColumn(0));
            hkVector4 b; b.setMul4(m_dinA.getSimdAt(0), bRa.getColumn(1));
            dist.setSub4(a, b);
            dist.setAbs4(dist);
        }
        hkVector4 r;
        r(0) = absR(1, 0) * m_radiusA(0) + absR(0, 0) * m_radiusA(1) + absR(2, 2) * m_radiusB(1) + absR(2, 1) * m_radiusB(2);
        r(1) = absR(1, 1) * m_radiusA(0) + absR(0, 1) * m_radiusA(1) + absR(2, 2) * m_radiusB(0) + absR(2, 0) * m_radiusB(2);
        r(2) = absR(1, 2) * m_radiusA(0) + absR(0, 2) * m_radiusA(1) + absR(2, 1) * m_radiusB(0) + absR(2, 0) * m_radiusB(1);
        r(3) = 0.0f;
        hkVector4 invLength; invLength.setAdd4(sq0, sq1);
        dist.sub4(r);
        rsqrtAll3(invLength);
        dist.mul4(invLength);
        int separated = dist.compareGreaterThan4(tolerance4) & hkVector4::MASK_XYZ;
        cmpAllGT3(dist, m_tolerance, separated);
        if (separated) return 1;
        selectIfGT3(dist, invalidDistance, invLength, maxInvLength);
        m_sepDist[4] = dist;
    }

    return 0;
}
