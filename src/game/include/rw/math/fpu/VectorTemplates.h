// rw::math::fpu::Vector2Template/Vector3Template/Vector4Template<float, 0> and Matrix33Template<float, 0>: the RenderWare
// math value types that cSPVector2/3/4, cSPColorRGB/RGBA and cSPMatrix3 derive from.  Hand-maintained.
// Layout = the dev PDB (work/devbuild/types.json): Vector2 0x8 {x, y}, Vector3 0xc {x, y, z}, Vector4 0x10 {x, y, z, w},
// Matrix33 0x24 {xAxis, yAxis, zAxis}; Matrix44 0x40 {xAxis, yAxis, zAxis, wAxis} (Vector4Template rows); Quaternion 0x10
// {x, y, z, w} (fix pass 3: cSPMatrix4 / cSPQuaternion derive from the <float,0> instantiations; unverified in retail).  The PDB's PaddingForAlignment arrays overlap the last component (the Aligned=1
// variants pad to 16); only the <float,0> instantiations exist in the pilot.
#ifndef GAME_RW_MATH_FPU_VECTORTEMPLATES_H
#define GAME_RW_MATH_FPU_VECTORTEMPLATES_H
// RW_MATH_CONSTRUCTORS (define it before the first include): Vector3Template and QuaternionTemplate with the constructors the
// original has, and cSPVector3 / cSPQuaternion built through them.  Retail copies such a value component by component
// (movss) where a class without constructors is copied as three integers; 0x00caf650 matches only this way.  Opt-in, because
// a constructor also changes how the functions that already match without them are compiled.
#ifdef RW_MATH_CONSTRUCTORS
#define RW_VECTOR3_FROM(v) : rw::math::fpu::Vector3Template<float, 0>(v) {}
#define RW_VECTOR3_FROM_XYZ(px, py, pz) : rw::math::fpu::Vector3Template<float, 0>(px, py, pz) {}
#define RW_QUATERNION_FROM(q) : rw::math::fpu::QuaternionTemplate<float, 0>(q) {}
#define RW_QUATERNION_ASSIGN(q) { rw::math::fpu::QuaternionTemplate<float, 0>::operator=(q); return *this; }
#define RW_NO_INIT {}
#else
#define RW_VECTOR3_FROM(v) { x = v.x; y = v.y; z = v.z; }
#define RW_VECTOR3_FROM_XYZ(px, py, pz) { x = px; y = py; z = pz; }
#define RW_QUATERNION_FROM(q) ;
#define RW_QUATERNION_ASSIGN(q) ;
#define RW_NO_INIT ;
#endif
namespace rw { namespace math { namespace fpu {
template <class T, int Aligned> class Vector2Template { public: T x, y; };
template <class T, int Aligned> class Vector3Template {
public:
    T x, y, z;
    T& operator[](int i) { return (&x)[i]; }
    const T& operator[](int i) const { return (&x)[i]; }
#ifdef RW_MATH_CONSTRUCTORS
    Vector3Template() {}
    Vector3Template(T px, T py, T pz) : x(px), y(py), z(pz) {}
    Vector3Template(const Vector3Template& v) : x(v.x), y(v.y), z(v.z) {}
#endif
};
template <class T, int Aligned> class Vector4Template { public: T x, y, z, w; };
template <class T, int Aligned> class Matrix33Template {
public:
    Vector3Template<T, Aligned> xAxis, yAxis, zAxis;
#ifdef RW_MATH_MATRIX_COPY  // the copy constructor retail shares with Assign (same code, 0x0041cb40), for the files that copy matrices by value
    Matrix33Template(const Matrix33Template& m)
    {
        xAxis = Vector3Template<T, Aligned>(m.xAxis);
        yAxis = Vector3Template<T, Aligned>(m.yAxis);
        zAxis = Vector3Template<T, Aligned>(m.zAxis);
    }
#endif
    Matrix33Template& Assign(const Matrix33Template& m);   // 0x0041cb40 (out of line, SPGonzago/SPBlobShadow.cpp)
};
template <class T, int Aligned> class Matrix44Template { public: Vector4Template<T, Aligned> xAxis, yAxis, zAxis, wAxis; };
template <class T, int Aligned> class QuaternionTemplate {
public:
    T x, y, z, w;
#ifdef RW_MATH_CONSTRUCTORS
    QuaternionTemplate() {}
    QuaternionTemplate(T px, T py, T pz, T pw) : x(px), y(py), z(pz), w(pw) {}
    QuaternionTemplate(const QuaternionTemplate& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
#endif
};
} } }
#endif
