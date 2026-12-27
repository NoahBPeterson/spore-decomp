// SP::cSPEditorHandleDeform::Update: puts the deform handle back on the triangle it is pinned to.  Compiled without
// optimisation, so the maths goes through the file-local shapes below, which have the copy constructors retail calls.

#include "game/types.h"
#include "SP/cSPEditorHandleDeform.h"
#include "SPGonzago/StandInCallees.h"
#include "cSPTransform.h"

// The callees, under the names src/game defines them with.
namespace rw { namespace math { namespace fpu {
struct Vector3Value;
template <typename T, int Tag> class Vector3Template;
Vector3Value operator-(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);   // 0x0041db10
Vector3Value operator+(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);   // 0x0041dc10
} } }
struct Vec3_s00cb2770;
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& a, const float& s);              // 0x0041dca0
extern "C" int Unchecked_idl0(int out, int v, int m);                          // 0x0041daf0, vector * matrix
void* CopyRangeRet(void* out, void* a, void* b);                                // 0x0041de20, matrix * matrix
namespace rw { namespace math { namespace fpu { template <typename T, int Tag> class Matrix33Template; } } }
struct Matrix3;
extern "C" rw::math::fpu::Matrix33Template<float, 0>* Matrix3_Transposed(rw::math::fpu::Matrix33Template<float, 0>* out,
                                                                       const Matrix3* src);   // 0x0041ded0
extern "C" float VectorLength(const cSPVector3* v);                             // 0x0040ae50
struct cSPVector3;
cSPVector3* Vector3_Normalize(cSPVector3* out, const cSPVector3* src);          // 0x00436ce0
struct PartTransform { void Invert(); };                                        // 0x0040efa0
namespace mig5ac950 { struct LimbVector; }
struct LimbMatrix;
struct RWXform { void GetPlacement(mig5ac950::LimbVector& outPos, LimbMatrix& outMat); };   // 0x004e95e0

template <int N> inline void ScratchSlots() { uint32_t s[N]; }

struct Vec3_s00482670 {
    float x, y, z;
    Vec3_s00482670() {}
    Vec3_s00482670(const Vec3_s00482670& o) { x = o.x; y = o.y; z = o.z; }
    Vec3_s00482670& operator=(const Vec3_s00482670& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float& operator[](int i) { return (&x)[i]; }
};
struct Vec3R_s00482670 : Vec3_s00482670 {};                 // cSPVector3R: result type of the out-of-line operators

struct Mat33_s00482670 {
    float m[9];
    Mat33_s00482670() {}
    Mat33_s00482670(const Mat33_s00482670& o) { *this = o; }
};
struct Mat33R_s00482670 : Mat33_s00482670 {};              // result type of the out-of-line matrix helpers

// Those callees as this code calls them (hidden result pointer first where a function returns through one).
typedef Vec3R_s00482670 (*Vec3Op_s00482670)(const Vec3_s00482670& a, const Vec3_s00482670& b);
typedef Vec3R_s00482670 (*Vec3Scale_s00482670)(const Vec3_s00482670& a, const float& s);
typedef Vec3R_s00482670 (*Vec3Mat_s00482670)(const Vec3_s00482670& a, const Mat33_s00482670& m);
typedef Mat33R_s00482670 (*Mat33Op_s00482670)(const Mat33_s00482670& a, const Mat33_s00482670& b);
typedef Mat33R_s00482670 (*Mat33Convert_s00482670)(const void* m);
#define VEC3_SUB ((Vec3Op_s00482670)&rw::math::fpu::operator-)
#define VEC3_ADD ((Vec3Op_s00482670)&rw::math::fpu::operator+)
#define VEC3_SCALE ((Vec3Scale_s00482670)(Vec3_s00cb2770 (*)(const Vec3_s00cb2770&, const float&))&operator*)
#define VEC3_MULMAT ((Vec3Mat_s00482670)&Unchecked_idl0)
#define MAT33_MUL ((Mat33Op_s00482670)&CopyRangeRet)
#define MAT33_CONVERT ((Mat33Convert_s00482670)&Matrix3_Transposed)

struct ModelPartTransform_s00482670 {                                      // 0x38 bytes
    char data[0x38];
};

struct EditorPart_s00482670 {
    char pad00[8];
    ModelPartTransform_s00482670 mTransform;                               // +0x08
};
struct EditorBlock_s00482670 {
    char pad00[0x10];
    EditorPart_s00482670* mPart;                                      // +0x10
    char pad14[4];
    void* mModel;                                           // +0x18
    void* GetModelPtr() { return mModel; }
    void* GetModel() { return GetModelPtr(); }
    EditorPart_s00482670* GetPart() { return mPart; }
};

struct TrianglePinningInfo_s00482670 {                                // at +0x188
    void* mTriangleOwner;
    void* mTriangle;                                        // +0x4
    void* GetTriangle() { return mTriangle; }
};

static inline float Dot(const Vec3_s00482670& a, const Vec3_s00482670& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

static inline Vec3_s00482670& V3(cSPVector3& v) { return reinterpret_cast<Vec3_s00482670&>(v); }

// @ 0x00482670
void SP::cSPEditorHandleDeform::Update()
{
    void* pModel;
    if (this->mBlock && this->mPinningType != 0xc32b1302 && (pModel = reinterpret_cast<EditorBlock_s00482670*>(this->mBlock)->GetModel()) != 0 &&
        reinterpret_cast<EditorBlock_s00482670*>(this->mBlock)->GetPart() && reinterpret_cast<TrianglePinningInfo_s00482670&>(this->mTriangleInfo).GetTriangle()) {
        Vec3_s00482670 pivotOrigin;
        Vec3_s00482670 dirVec;
        Mat33_s00482670 pivotMat;
        reinterpret_cast<RWXform&>(this->mTriangleInfo).GetPlacement(reinterpret_cast<mig5ac950::LimbVector&>(pivotOrigin), reinterpret_cast<LimbMatrix&>(pivotMat));
        ModelPartTransform_s00482670 partXf;
        reinterpret_cast<cSPTransform_s00e7_2430&>(partXf).copyFrom((int)&reinterpret_cast<EditorBlock_s00482670*>(this->mBlock)->GetPart()->mTransform);
        reinterpret_cast<PartTransform&>(partXf).Invert();
        ScratchSlots<17>();
        Mat33_s00482670 toBlock = MAT33_MUL(pivotMat, MAT33_CONVERT((char*)reinterpret_cast<EditorBlock_s00482670*>(this->mBlock)->GetPart() + 0x1c));
        Vec3_s00482670 ballCenter = pivotOrigin;
        reinterpret_cast<const cSPTransform&>(partXf).TransformPoint(reinterpret_cast<cSPVector3&>(ballCenter));
        ScratchSlots<3>();

        Vec3_s00482670 span = VEC3_SUB(V3(this->mData.mEndPt), V3(this->mData.mStartPt));
        float segLength = VectorLength((const cSPVector3*)&span);
        ScratchSlots<1>();
        Vec3_s00482670 dirA = VEC3_MULMAT(V3(this->mStartOffset), toBlock);
        Vec3_s00482670 end = VEC3_MULMAT(V3(this->mHandleEndLocal), toBlock);
        Vector3_Normalize((cSPVector3*)&dirVec, (const cSPVector3*)&Vec3_s00482670(VEC3_SUB(V3(this->mData.mEndPt), V3(this->mData.mStartPt))));
        ScratchSlots<5>();

        Vec3_s00482670 dest;
        if (this->mPinningType == 0x11f10cfa || this->mPinningType == 0x9e6e561c) {
            Vec3_s00482670 rel = VEC3_SUB(ballCenter, V3(this->mPlanePoint));
            Vec3_s00482670 startLocal = V3(this->mHandleStartLocal);
            if (this->mPinningType == 0x9e6e561c) {
                switch (this->mAxisToIgnore) {
                case 0x67489dc: rel[0] = 0.0f; break;
                case 0x3bc16bcd: rel[1] = 0.0f; break;
                case 0x1d369ee: rel[2] = 0.0f; break;
                }
                dest = VEC3_ADD(V3(this->mBlockPositionForPicking), rel);
            } else {
                float d = Dot(V3(this->mPlaneNormal), rel);
                dirA = VEC3_SCALE(V3(this->mPlaneNormal), d);
                dest = VEC3_ADD(V3(this->mBlockPositionForPicking), dirA);
            }
        } else {
            dest = VEC3_ADD(ballCenter, end);
        }

        if (this->mPinningType == 0xf647f102) {
            dirVec = VEC3_MULMAT(V3(this->mOriginalTrianglePoint), toBlock);
            span = VEC3_SCALE(VEC3_MULMAT(V3(this->mOriginalTrianglePoint), toBlock), segLength);
        }

        float len2 = VectorLength((const cSPVector3*)&Vec3_s00482670(VEC3_SUB(V3(this->mData.mEndPt), V3(this->mData.mStartPt))));
        ScratchSlots<1>();
        V3(this->mData.mStartPt) = VEC3_SUB(dest, VEC3_SCALE(VEC3_SCALE(dirVec, this->mDelta), len2));
        V3(this->mData.mEndPt) = VEC3_ADD(dest, VEC3_SCALE(VEC3_SCALE(dirVec, 1.0f - this->mDelta), len2));
        this->PlaceHandle();
    }
}
