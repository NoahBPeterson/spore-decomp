// src/game/SPEditors/SPEditorManipulationRotationHandle.cpp -- migrated from slice(s) s005a8d20, s005b5a30, s005b5110, s005b4170 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorManipulationRotationHandle.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cViewer.h"
#include "SP/cSPEditorManipulationObject.h"
#include "SP/cSPEditorSkinManager.h"
#include <math.h>
#include "EA/ResourceMan/Key.h"
#include "SP/cSPEditorHandle.h"
#include "SP/cSPEditorHandleRotationRing.h"
#include "SP/cSPEditorModel.h"
#include <string.h>
#include <stddef.h>
#include "SP/cSPEditorAnimatedEventInfo.h"
#include <new>
#include "rw/math/vpu/Quaternion.h"
#include "EA/AutoRefCount.h"
#include "cSPVector3.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "SP/Accessor.h"
struct cSPEditorBlock_s004a_6f10;
namespace SP { namespace EditorUtils { void DeleteInvalidBlocks(cSPEditorBlock_s004a_6f10* block, void* pileList); } }   // 0x004a6f10
struct cSPEditorBlock_s0049_fbd0;
struct cSPVector3_s0049_fbd0;
struct cSPMatrix3_s0049_fbd0;
void RepinBlockToTorso(cSPEditorBlock_s0049_fbd0*, cSPVector3_s0049_fbd0, cSPMatrix3_s0049_fbd0, bool);   // 0x0049fbd0
struct cSPEditorBlock_s004a_7c30;
void SetSymmetricBlocksUIState(cSPEditorBlock_s004a_7c30*, unsigned int, unsigned char);   // 0x004a7f30
namespace SP {
struct EditorBlockPlacementView {  // defined in SPBake/SPEditorBlock.cpp
    void SetModelBasedOnSymmetrySign(int, bool, bool, bool, int);  // 0x00439110
};
}
namespace SP {
struct cSPEditorBlock_s0044_8380 {  // defined in SPBake/SPEditorBlock.cpp
    void AddToEffectsMask(cSPVector3, bool);  // 0x00448690
    void RemoveFromEffectsMask();             // 0x00448a80
};
}
namespace eastl { struct BlockVector { ~BlockVector(); }; }   // 0x00453eb0
namespace rw { namespace math { namespace fpu {
template <typename T, int N> class Vector3Template;
template <typename T, int N> class Matrix33Template;
} } }
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromDirections(rw::math::fpu::Matrix33Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const&,
                                                               rw::math::fpu::Vector3Template<float, 0> const&);   // 0x0069b1c0
}
float SignedAngleNormalized(rw::math::fpu::Vector3Template<float, 0> const*, rw::math::fpu::Vector3Template<float, 0> const*,
                            rw::math::fpu::Vector3Template<float, 0> const*);   // 0x0069b760
namespace m00435d40 { class Entity { public: bool HasAnyBlockFlag(); }; }
extern wchar_t gEmptyString16[];
namespace SP { namespace EditorUtils { cSPMatrix3* GetLookAtRotation(cSPMatrix3*, cSPVector3 const&, cSPVector3 const&); } }
namespace SP { struct cSPEditorBlockPart; }
float AngleStepToward(float, float, float);
using EA::AutoRefCount;
using SP::cViewer;
struct V_0066aec0 {  // defined in SPEditors/SmallFunctions.cpp
    V_0066aec0* init(unsigned int, int);  // 0x0066aec0
};
struct Blk_s0044_9ed0 {  // defined in SPBake/SPEditorBlock.cpp
    int FUN_0044aa10(int);  // 0x0044aa10
};
struct Blk_s0044_bcf0 {  // defined in SPBake/SPEditorBlock.cpp
    void C0e0(int&, int&, int&);  // 0x0044c0e0
    bool C4d0(int);  // 0x0044c4d0
};
struct XForm2 {  // defined in SPEngine/_at_006b0000.cpp
    void Apply(float const*);  // 0x006ba870
    void SetA(int, float);  // 0x006baba0
};
struct EditorVec3;
struct EditorPlane;
bool IntersectRayPlane(EditorVec3 const*, EditorVec3 const*, EditorPlane const*, float*);
bool AdjacentDir(int, int, unsigned char);  // 0x004a7ea0
namespace SP { float DifferenceBetweenAnglesRad(float, float); }  // 0x00699730
float FUN_005b4f20(float);  // 0x005b4f20
void RecordEvent4(unsigned int, unsigned int, float, unsigned int);  // 0x00435f40
using rw::math::vpu::Quaternion;
#ifndef SP_EDITOR_MANIP_SCAFFOLD_H
#endif  // SP_EDITOR_MANIP_SCAFFOLD_H

// ---- items of slice s005b4170 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
class Vector3Template_s005b_4170 {
 public:
  T x, y, z;
  Vector3Template_s005b_4170() {}
  Vector3Template_s005b_4170(T ax, T ay, T az) : x(ax), y(ay), z(az) {}
};
}
}
}
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
class Matrix33Template_s005b_4170 {
 public:
  Vector3Template_s005b_4170<T, N> xAxis, yAxis, zAxis;
  Matrix33Template_s005b_4170() {}
};
}
}
}
struct cSPMatrix3_s005b_4170 : public rw::math::fpu::Matrix33Template_s005b_4170<float, 0> {
  cSPMatrix3_s005b_4170() {}
  cSPMatrix3_s005b_4170(const cSPMatrix3_s005b_4170& o);   // 0x0041cb40
};
bool operator!=(const cSPMatrix3_s005b_4170& a, const cSPMatrix3_s005b_4170& b);   // 0x0041dd90
namespace EA {
namespace COM {
class IUnknown32_s005b_4170 {
 public:
  virtual int AddRef();
  virtual int Release();
};  // namespace COM
}
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005b_4170 {
 public:
  RefCountVTemplate_s005b_4170() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005b_4170() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace {
struct RefA {  // AddRef slot 1, Release slot 2
  virtual ~RefA();
  virtual int AddRef();
  virtual int Release();
};
struct RefB {  // Release slot 1
  virtual int AddRef();
  virtual int Release();
};
struct BaseManip : EA::COM::IUnknown32_s005b_4170 {
  virtual ~BaseManip();
  bool mChangedObject;         // +0x4
  bool mUseDeadZone;           // +0x5
  bool mMovedOutsideDeadZone;  // +0x6
  char pad_7;
  float mDeadZoneSize;   // +0x8
  float mInitialX;       // +0xc
  float mInitialY;       // +0x10
  BaseManip();
};

// eastl::sp_vector<AutoRefCount<cSPEditorBlock> > layout: three pointers followed by the
// 8-byte retail sp_vector_allocator.  Elements are reference-counted block pointers.
struct PileList_s005b_4170 {
  RefA** mpBegin;
  RefA** mpEnd;
  RefA** mpCapacity;
  uint32_t mAllocator[2];
  PileList_s005b_4170() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  void erase(RefA** first, RefA** last);                        // 0x00454280
  void DoInsertValueEnd(RefA** position, RefA* const& value);   // 0x00454ee0
};

struct IObject {
  virtual void* Cast(uint32_t id);   // +0x00
  virtual int AddRef();              // +0x04
  virtual int Release();             // +0x08
};

// Handle object whose vtable slot 0x30 takes two ints.
struct RefHandle {
  virtual void* Cast(uint32_t id);   // +0x00
  virtual int AddRef();              // +0x04
  virtual int Release();             // +0x08
  virtual void v3();                 // +0x0c
  virtual void v4();                 // +0x10
  virtual void v5();                 // +0x14
  virtual void v6();                 // +0x18
  virtual void v7();                 // +0x1c
  virtual void v8();                 // +0x20
  virtual void v9();                 // +0x24
  virtual void v10();                // +0x28
  virtual void v11();                // +0x2c
  virtual void SetState(int a, int b);   // +0x30
};
}  // namespace
namespace SP {
class EditorAnimatedEventInfo : public IObject {
 public:
  uint32_t mData[11];
  EditorAnimatedEventInfo();   // 0x0059d960
};  // namespace SP
}
namespace PM {
struct V3 {
  float x, y, z;
  V3() {}
  V3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
  V3(const V3& v) : x(v.x), y(v.y), z(v.z) {}
};
}
namespace PM {
struct M3 {
  V3 a, b, c;
  M3() {}
  M3(const M3& m);  // out of line: Matrix3::Assign (0x0041cb40)
};
}
namespace PM {
struct BBox {
  V3 mn, mx;
};
}
namespace PM {
struct Blk;
}
namespace PM {
struct Model {
  float GetScale();                  // 0x004adaa0
  float GetFloorZ();                 // 0x004adb00
  void SetUsingSymmetry(bool);       // 0x004adc20
  bool UsingSymmetry();              // 0x004adc40
  unsigned GetBlockCount();          // 0x004accf0
  Blk* GetBlock(unsigned index);     // 0x004accb0
};
}
namespace PM {
struct Blk {
  char pad0[0x28];
  Model* model;  // +0x28
  char pad2c[0x48 - 0x2c];
  V3 pos;  // +0x48
  char pad54[0xa8 - 0x54];
  M3 orient;  // +0xa8
  char padcc[0x33c - 0xcc];
  void* socket;       // +0x33c
  Blk** kidsBegin;    // +0x340
  Blk** kidsEnd;      // +0x344
  char pad348[0x3e0 - 0x348];
  Blk* sym;           // +0x3e0
  char pad3e4[0xdc8 - 0x3e4];
  uint32_t flags;     // +0xdc8
  void SetBooleanAttribute(int id, bool v);      // 0x00435a10
  BBox* GetBBox(BBox* out, int a, int b, int c);  // 0x0044ae00
  void SetPosition(const V3& p, bool notify);     // 0x00448e90
  void SetOrientation(const M3& m, bool notify);  // 0x00449420
  void SetSymmetrySign(int sign);                 // 0x0044e980
  void AddToEffectsMask(cSPVector3 pos, bool flag);   // 0x00448690
  void F3cad0();                                  // 0x0043cad0
};
}
namespace PM {
}
struct SPin50 {
  char pad_0[4];
  bool mChanged;   // +0x4
  char pad_5[0x20 - 0x5];
  void* m20;       // +0x20
  char pad_24[0x140 - 0x24];
  float mX;        // +0x140
  float mY;        // +0x144
  char pad_148[0x154 - 0x148];
  int m154;        // +0x154
  bool DoOnMouseMove(float x, float y, int z);
};
class RotationHandle : public BaseManip, public EA::RefCountVTemplate_s005b_4170<int> {
 public:
  RefHandle* m1c;   // +0x1c rotation handle
  PM::Blk* m20;     // +0x20 rotated block
  PileList_s005b_4170 mPile;   // +0x24
  bool OnMouseUp(int button, float x, float y, int mods);
};
// ---- items of slice s005b4170 end

// ---- items of slice s005b5a30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kSnapThresholds[6] = { 0.05f, 0.05f, 0.05f, 0.05f, 0.05f, 0.05f };  // 0x013f7608
extern float kPi;                       // 0x01512d60
float kTwoPi = 0.0f;                    // 0x015e9fd8
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete[](void* p);
#define EASTL_ALLOCATOR_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
namespace eastl {
}
namespace eastl {
struct allocator_s005b_5a30 {
    void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
    void deallocate(void* p) { operator delete[](p); }
};
}
namespace eastl {
template <typename T, typename Allocator = allocator_s005b_5a30>
class basic_string_s005b_5a30 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;

    __forceinline basic_string_s005b_5a30(const T* p) { RangeInitialize(p, p + strlen(p)); }
    ~basic_string_s005b_5a30() { DeallocateSelf(); }

    const T* c_str() const { return mpBegin; }

    void AllocateSelf(size_t n)
    {
        if (n > 1) {
            mpBegin = (T*)mAllocator.allocate(n * sizeof(T));
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (T*)gEmptyString16;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    void RangeInitialize(const T* pBegin, const T* pEnd)
    {
        const size_t n = (size_t)(pEnd - pBegin);
        AllocateSelf(n + 1);
        memcpy(mpBegin, pBegin, n * sizeof(T));
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            mAllocator.deallocate(mpBegin);
    }
};
}
namespace eastl {
typedef basic_string_s005b_5a30<char> string;
}
namespace eastl {
bool operator==(const string& a, const char* p);   // 0x00555020
}
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    Vector3 operator+(const Vector3& b) const { return Vector3(x + b.x, y + b.y, z + b.z); }
    Vector3 operator-(const Vector3& b) const { return Vector3(x - b.x, y - b.y, z - b.z); }
    Vector3 operator-() const { return Vector3(-x, -y, -z); }
    Vector3 operator*(float s) const { return Vector3(x * s, y * s, z * s); }
    Vector3& operator+=(const Vector3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    void Set(const Vector3& v) { x = v.x; y = v.y; z = v.z; }
};
inline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline Vector3 Cross(const Vector3& a, const Vector3& b)
{
    return Vector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
// a one-float value, so that the sum and the square root go through memory as retail's do
struct Scalar {
    float f;
    Scalar() {}
    Scalar(float a) : f(a) {}
};
inline Scalar SquareRoot(const Scalar& a) { return Scalar(sqrtf(a.f)); }
inline float Length(const Vector3& v) { return SquareRoot(Scalar(Dot(v, v))).f; }
__forceinline Vector3 NormalizedInline(const Vector3& v)
{
    float len = Length(v);
    float inv = 1.0f / len;
    return v * inv;
}
struct Matrix3 {
    Vector3 row[3];
    Matrix3() {}
    // out of line in retail at 0x0041cb40 where the compiler declines to expand it
    Matrix3(const Matrix3& m)
    {
        row[0] = Vector3(m.row[0]);
        row[1] = Vector3(m.row[1]);
        row[2] = Vector3(m.row[2]);
    }
    // inline row-major product (this * b), as inlined in the ring branch
    __forceinline Matrix3 Mul(const Matrix3& b) const
    {
        Matrix3 r;
        // a do-while: retail keeps this loop (a counted for loop is unrolled)
        int i = 0;
        do {
            const Vector3& a = row[i];
            r.row[i].x = a.x * b.row[0].x + a.z * b.row[2].x + a.y * b.row[1].x;
            r.row[i].y = a.x * b.row[0].y + a.z * b.row[2].y + a.y * b.row[1].y;
            r.row[i].z = a.x * b.row[0].z + a.z * b.row[2].z + a.y * b.row[1].z;
        } while (++i < 3);
        return r;
    }
};
inline Vector3 MulVecMat(const Vector3& v, const Matrix3& m)
{
    return Vector3(v.x * m.row[0].x + v.z * m.row[2].x + v.y * m.row[1].x,
                   v.x * m.row[0].y + v.z * m.row[2].y + v.y * m.row[1].y,
                   v.x * m.row[0].z + v.z * m.row[2].z + v.y * m.row[1].z);
}
struct Plane {           // n.p + d = 0
    Vector3 n;
    float d;
    Plane(const Vector3& normal, const Vector3& point) : n(normal), d(-Dot(point, normal)) {}
};
extern const Vector3 kZeroVector;       // 0x015e9e64
extern "C" const Vector3 kUpVector;         // 0x015e9fdc
extern const Matrix3 kIdentityMatrix;   // 0x015e9f94
extern "C" const Vector3 kGroundNormal;     // 0x01512d70
extern "C" const Vector3 kSnapAxes[6];      // 0x01512ee0
struct Transform {
    uint16_t mFlags;
    uint16_t mChangeCount;
    Vector3 mTranslation;
    float mScale;
    Matrix3 mRotation;

    // inline here; the ball branch of the original calls it out of line (0x00409930)
    Transform() : mFlags(0), mChangeCount(0), mTranslation(kZeroVector), mScale(1.0f), mRotation(kIdentityMatrix) {}
    void SetRotation(const Matrix3& m) { mRotation = m; mFlags |= 2; mChangeCount++; }
};
Matrix3 OrientationFromDirection(const Vector3& dir, const Vector3& up); // 0x004a89e0
extern "C" Matrix3 Matrix3_Transposed(const Matrix3& m) throw(...);                                     // 0x0041ded0
Matrix3 MatMul(const Matrix3& a, const Matrix3& b);                      // 0x0041de20
Vector3 Normalize(const Vector3& v);                                     // 0x00436ce0
float   WrapAngleToPi(float a);                                          // 0x0059c030
__forceinline Matrix3* MatrixFromDirections(Matrix3* out, const Vector3& forward, const Vector3& up)
{
    return (Matrix3*)SP::Matrix3FromDirections((rw::math::fpu::Matrix33Template<float, 0>*)out,
                                               (const rw::math::fpu::Vector3Template<float, 0>&)forward,
                                               (const rw::math::fpu::Vector3Template<float, 0>&)up);
}
inline bool IntersectRayPlaneInline(const Vector3* origin, const Vector3* dir, const Plane* plane, float* t)
{
    float denom = Dot(plane->n, *dir);
    if (denom == 0.0f)
        return false;
    *t = -(Dot(*origin, plane->n) + plane->d) / denom;
    return *t >= 0.0f;
}
inline float WrapAngleInline(float a)
{
    float r = fmodf(a, kTwoPi);
    if (r > kPi)
        r -= kTwoPi;
    else if (r < -kPi)
        r += kTwoPi;
    return r;
}
void SetSoundSymbol(uint32_t a, uint32_t b, const char* name);   // 0x00572070
namespace SP {
namespace EditorUtils {
}
}
namespace SP {
enum {
    kHandleRotationRing = 0x50a2ed2,
    kHandleRotationBall = 0x50a510e,
};
}
namespace SP {
class cSPEditorHandle_s005b_5a30 {
public:
    virtual int AddRef();                       // 0x00
    virtual int Release();                      // 0x04 0x0051e380
    virtual void v08();
    virtual void* Cast(uint32_t typeID);        // 0x0c
    virtual uint32_t GetType();                 // 0x10
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual Vector3 GetPosition();              // 0x24
    virtual void v28();
    virtual void v2c();
    virtual void SetState(int state, int flag); // 0x30
};
}
namespace SP {
class cSPEditorHandleRotationRing_s005b_5a30 : public cSPEditorHandle_s005b_5a30 {
public:
    char pad04[0x6c - 4];
    uint32_t mRingAxis;                         // +0x6c
};
}
namespace SP {
template <class T>
inline T* object_cast(cSPEditorHandle_s005b_5a30* p, uint32_t id) { return p ? (T*)p->Cast(id) : 0; }
}
namespace SP {
class cSPEditorModel_s005b_5a30 {
public:
    float GetZoomScale();                       // 0x004adaa0
    bool  IsSymmetryEnabled();                  // 0x004adc40
};
}
namespace SP {
class cViewer_s005b_5a30 {
public:
};
}
namespace SP {
class cApp {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual cViewer_s005b_5a30* GetViewer();               // 0x58
};
}
namespace SP {
}
namespace SP {
struct PileList { void* mpBegin; void* mpEnd; void* mpCapacity; void* mAllocator; };
}
namespace SP {
} namespace mig_0044e980 { struct TransformSource { void SetSymmetrySign(int sign); }; } using namespace ::SP; class TransformSource {
public:
    char pad00[0x28];
    cSPEditorModel_s005b_5a30* mEditorModel;               // +0x28
    char pad2c[0x48 - 0x2c];
    Vector3 mPosition;                          // +0x48
    Vector3 mHistoryPosition;                   // +0x54
    Matrix3 mOrientation;                       // +0x60
    Matrix3 mHistoryOrientation;                // +0x84 (row 2 at +0x9c)
    Matrix3 mBaseOrientation;                   // +0xa8
    Matrix3 mHistoryBaseOrientation;            // +0xcc
    Matrix3 mUserOrientation;                   // +0xf0
    Matrix3 mHistoryUserOrientation;            // +0x114
    char pad138[0x160 - 0x138];
    cSPEditorHandle_s005b_5a30* mRotationBallHandle;       // +0x160
    char pad164[0x418 - 0x164];
    Vector3 mBallAxis;                          // +0x418 (retail-only field)
    char pad424[0x494 - 0x424];
    char* mRotateSoundString;                   // +0x494 (string mpBegin)
    char pad498[0xdcc - 0x498];
    uint32_t mFlags;                            // +0xdcc
    bool HasLargeScale() const { return (mFlags >> 2) & 1; }

    int  IsPinned();                            // 0x0044f220
    void SetSymmetrySign(int sign) { ((mig_0044e980::TransformSource*)this)->SetSymmetrySign(sign); }   // 0x0044e980
    void SetOrientation(Matrix3 m);             // 0x0043ffa0
}; namespace SP { using ::TransformSource;
}
namespace SP {
void MoveBlock(TransformSource* block, Vector3* pos, Matrix3* oldOrient, Matrix3* newOrient,
               bool a, float scale, bool b, bool c);                    // 0x00498470
}
namespace SP {
extern "C" void FUN_004a6d20(TransformSource* block, PileList* pile, int a, int b, int c, int d, int e, int f);   // 0x004a6d20
}
namespace SP {
}
namespace SP {
class cSPEditorManipulationRotationHandle {
public:
    char pad0[0x1c];
    AutoRefCount<cSPEditorHandle_s005b_5a30> mRotationHandle;   // +0x1c
    TransformSource* mBlock;                     // +0x20
    PileList mPileList;                         // +0x24
    char pad34[4];
    Vector3 mMouseOffset;                       // +0x38
    Vector3 mInitialClickPosition;              // +0x44
    float mHistoryAppliedRoll;                  // +0x50
    Matrix3 mRotationModifier;                  // +0x54
    Matrix3 mBaseOrientation;                   // +0x78
    Matrix3 mInitialUserOrientation;            // +0x9c
    Vector3 mRotationAxis;                      // +0xc0
    Vector3 mBlockHistoryForward;               // +0xcc
    Vector3 mPlaneNormal;                       // +0xd8
    Matrix3 mParentOrientation;                 // +0xe4
    Matrix3 mGeometryOrientation;               // +0x108
    float mTimeSpentSnapped;                    // +0x12c
    bool mOutsideInitialSnapRange;              // +0x130
    float mTargetRoll;                          // +0x134
    float mActualRoll;                          // +0x138
    float mSymmetryModifier;                    // +0x13c
    float mX;                                   // +0x140
    float mY;                                   // +0x144
    Vector3 mCameraPlanePoint;                  // +0x148 (retail-only field)


    // @ 0x005b5a30
    void Reset(float deltaMs);
};
}
// ---- items of slice s005b5a30 end

// ---- items of slice s005a8d20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedExchange(long volatile* target, long value);
#pragma intrinsic(_InterlockedExchange)
struct Vec3_s00b82470 {
    float x, y, z;
    Vec3_s00b82470() {}
    Vec3_s00b82470(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vec3_s00b82470 operator-(const Vec3_s00b82470& b) const { return Vec3_s00b82470(x - b.x, y - b.y, z - b.z); }
    float Dot(const Vec3_s00b82470& b) const { return x * b.x + y * b.y + z * b.z; }
};
struct Matrix3_s005a_8d20 {
    float m[9];
    Matrix3_s005a_8d20& SetRotation(const Quaternion& q);   // 0x0041CB40
};
Matrix3_s005a_8d20 operator*(const Matrix3_s005a_8d20& a, const Matrix3_s005a_8d20& b);   // 0x0041DE20
// ---- items of slice s005a8d20 end

// ---- items of slice s005b5110 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float   kOneConst;         // 0x01485720
extern void* vtbl_13f7634[];            // derived, +0x00
extern void* vtbl_13f7624[];            // derived, +0x14
extern "C" char g_13ec458[];
extern "C" char vtbl_cEditorResource[];
struct Vector3C {
    float x, y, z;
    Vector3C() {}
    Vector3C(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3C operator+(const Vector3C& b) const { return Vector3C(x + b.x, y + b.y, z + b.z); }
    Vector3C operator*(float s) const { return Vector3C(x * s, y * s, z * s); }
};
struct Matrix3_s005b_5110 { Vector3C row[3]; Matrix3_s005b_5110() {} };
extern "C" const Matrix3_s005b_5110 kIdentityMatrix_s005b_5110;   // 0x015e9f94
extern "C" void FUN_0048c790(int, int, int);
namespace SP { namespace EditorUtils { void RecordBlockAndPileHistory(cSPEditorBlock*, eastl::vector<cSPEditorBlock*>&); } }
void *MatMul(void *out, void *a, void *b);             // 0x0041de20
extern "C" int FUN_004b2220(void** pOutEnd, void** first, void** last, void** dest, void* owner);  // 0x004b2220
// The vector that the maths helpers return: it copies component by component.
struct MathVector_s005b_5470 : Vector3C {
    MathVector_s005b_5470() {}
    MathVector_s005b_5470(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    MathVector_s005b_5470(const Vector3C& v) { x = v.x; y = v.y; z = v.z; }
    MathVector_s005b_5470(const MathVector_s005b_5470& v) { x = v.x; y = v.y; z = v.z; }
    MathVector_s005b_5470& operator+=(const Vector3C& v) { x += v.x; y += v.y; z += v.z; return *this; }
    MathVector_s005b_5470& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
inline float Dot(const Vector3C& a, const Vector3C& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float Length(const Vector3C& v) { return sqrtf(Dot(v, v)); }
inline void Assign(Vector3C& out, const Vector3C& v) { out.x = v.x; out.y = v.y; out.z = v.z; }
inline Vector3C Scaled(const Vector3C& v, float s) { return Vector3C(v.x * s, v.y * s, v.z * s); }
inline MathVector_s005b_5470 Normalized(const Vector3C& v) { return Scaled(v, 1.0f / Length(v)); }
inline MathVector_s005b_5470 MulVecMat_s005b_5110(const Vector3C& v, const Matrix3_s005b_5110& m)
{
    return MathVector_s005b_5470(v.y * m.row[1].x + v.z * m.row[2].x + v.x * m.row[0].x,
                                 v.x * m.row[0].y + v.y * m.row[1].y + v.z * m.row[2].y,
                                 v.x * m.row[0].z + v.y * m.row[1].z + v.z * m.row[2].z);
}
struct Plane_s005b_5470 {           // n.p + d = 0
    MathVector_s005b_5470 n;
    float d;
    Plane_s005b_5470(const Vector3C& normal, const Vector3C& point) : n(normal), d(-Dot(point, normal)) {}
};
inline bool IntersectRayPlaneInline(const Vector3C* origin, const Vector3C* dir, const Plane_s005b_5470* plane, float* t)
{
    float denom = Dot(plane->n, *dir);
    if (denom == 0.0f)
        return false;
    *t = -(Dot(*origin, plane->n) + plane->d) / denom;
    return *t >= 0.0f;
}
namespace SP { class EditorBlock; } using ::SP::EditorBlock;
struct PileList_s005b_5110 {
    void* mpBegin; void* mpEnd; void* mpCapacity; void* mAllocator;
};
class Handle {
public:
    virtual int  AddRef();                          // 0x00
    virtual int  Release();                         // 0x04
    virtual void v08();
    virtual void* Cast(uint32_t typeID);            // 0x0c
    virtual uint32_t GetType();                     // 0x10
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual Vector3C GetPosition();                  // 0x24
    virtual void v28();
    virtual void v2c();
    virtual void SetState(int state, int flag);     // 0x30
    EditorBlock* GetEditorBlock();                        // 0x0047e6c0 (non-virtual)
};
namespace SP { class RetailRotationRing : public Handle {
public:
    Vector3C GetForwardVector(bool a);               // 0x00484ee0
    Vector3C GetRotationAxis(bool a);                // 0x00484e40
}; } using ::SP::RetailRotationRing;
namespace SP { class EditorBlock {
public:
    virtual void v00();
    virtual int  AddRef();                          // 0x04
    virtual int  Release();                         // 0x08
    void SetPartActive(SP::cSPEditorBlockPart *h, bool d);                     // 0x0043cfc0

    char pad00[0x24];                               // vptr is at +0x00
    void* mEditorModel;                             // +0x28
    char pad2c[0x48 - 0x2c];
    Vector3C mPosition;                              // +0x48
    Vector3C mHistoryPosition;                       // +0x54
    Matrix3_s005b_5110 mOrientation;                           // +0x60
    Matrix3_s005b_5110 mHistoryOrientation;                    // +0x84
    Matrix3_s005b_5110 mBaseOrientation;                       // +0xa8
    Matrix3_s005b_5110 mHistoryBaseOrientation;                // +0xcc
    Matrix3_s005b_5110 mUserOrientation;                       // +0xf0
    Matrix3_s005b_5110 mHistoryUserOrientation;                // +0x114
    char pad138[0x33c - 0x138];
    EditorBlock* mParentBlock;                            // +0x33c
}; } 
template <class T>
struct AutoRefCount_s005b_5110 {
    T* mpObject;
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    AutoRefCount_s005b_5110& operator=(T* p) {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
class cApp_s005b_5110 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual cViewer* GetViewer();                   // 0x58
};
// What a press on the handle records: the block, its history and the plane of the drag. The base class and its name
// are inferred: no symbol names them.
struct RotationHandleDrag_s005b_5110 {
    void*      vtbl0;                    // +0x00
    uint8_t    bFlag04;                  // +0x04
    uint8_t    pad05[7];
    float      f0c;                      // +0x0c
    float      f10;                      // +0x10
    void*      vtbl14;                   // +0x14
    uint32_t   d18;                      // +0x18
    AutoRefCount_s005b_5110<Handle> mRotationHandle;   // +0x1c
    AutoRefCount_s005b_5110<EditorBlock>  mBlock;            // +0x20
    PileList_s005b_5110   mPileList;                // +0x24
    uint32_t   pad34;                    // +0x34
    Vector3C    mMouseOffset;             // +0x38
    Vector3C    mInitialClickPosition;    // +0x44
    float      mHistoryAppliedRoll;      // +0x50
    Matrix3_s005b_5110    mRotationModifier;        // +0x54
    Matrix3_s005b_5110    mBaseOrientation;         // +0x78
    Matrix3_s005b_5110    mInitialUserOrientation;  // +0x9c
    Vector3C    mRotationAxis;            // +0xc0
    Vector3C    mBlockHistoryForward;     // +0xcc
    Vector3C    mPlaneNormal;             // +0xd8
    Matrix3_s005b_5110    mParentOrientation;       // +0xe4
    Matrix3_s005b_5110    mGeometryOrientation;     // +0x108
};
struct RotationHandle_s005b_5110 : RotationHandleDrag_s005b_5110 {
    float      mTimeSpentSnapped;        // +0x12c
    uint8_t    mOutsideInitialSnapRange; // +0x130
    uint8_t    pad131[3];
    float      mTargetRoll;              // +0x134
    float      mActualRoll;              // +0x138
    float      mSymmetryModifier;        // +0x13c
    float      mX;                       // +0x140
    float      mY;                       // +0x144
    Vector3C    mCameraPlanePoint;        // +0x148
    uint32_t   d154;                     // +0x154

    RotationHandle_s005b_5110* Init();
    RotationHandle_s005b_5110* Destroy(uint32_t flags);
    void SetInput(Handle* h, Vector3C a, Vector3C b);
    bool DoOnMouseDown(float unused, float x, float y, uint32_t z);
    PileList_s005b_5110* GetPileCopy(PileList_s005b_5110* out) const;
    void Update(float x, float y);
};
struct cTransform {
    uint16_t flags;      // +0x00
    uint16_t count;      // +0x02
    uint8_t  pad04[0x10];
    Matrix3_s005b_5110  rotation;   // +0x14
    void PreRotate(const Matrix3_s005b_5110& m);
};
// ---- items of slice s005b5110 end

// @ 0x005a9c40
__declspec(noinline) bool IntersectRaySphere(const Vec3_s00b82470& origin, const Vec3_s00b82470& direction, const Vec3_s00b82470& center, float radius, float* pDistance)
{
    Vec3_s00b82470 d = origin - center;
    float a = direction.Dot(direction);
    float b = direction.Dot(d);
    float c = d.Dot(d) - radius * radius;
    float discriminant = b * b - c * a;
    if (discriminant < 0.0f)
        return false;
    double s  = sqrt(discriminant);
    float  t0 = (float)(-b - s);
    if (s - b < 0.0)
        return false;
    if (pDistance) {
        if (t0 <= 0.0f)
            *pDistance = 0.0f;
        else
            *pDistance = t0 / a;
    }
    return true;
}

// ---- support for the functions moved from _at_005a0000.cpp (slice s005a9d40) ----
#define PV(n) virtual void pv##n();
namespace mig5a9d40 {

struct Vec3 { float x, y, z; };
struct Mat3 {
    float m[9];
    Mat3(const Mat3& o);   // out-of-line copy ctor (Matrix3::Assign at 0x0041cb40)
    Mat3() {}
};
extern Vec3 g_planeNormal;   // 0x015111a0
extern Vec3 g_up;            // 0x015e8698
extern Vec3 g_up2;           // 0x015e88dc
extern Mat3 g_identity;      // 0x015e8950
extern Vec3 g_zero;          // 0x015e8814
float VecLength(void* obj);                                                                              // 0x004a5bd0
class cObj {
public:
    virtual void v0();
    virtual void v1();   // +0x04
    virtual void v2();   // +0x08
};
class cCamObj { public: char pad[0xc]; Vec3_s00b82470 pos; };
class cBlockInfo {
public:
    bool F4adc40();            // 0x004adc40 (thiscall)
};
} namespace SP { using namespace ::mig5a9d40; class cBlock {
public:
    virtual void v0();
    virtual void AddRef();     // +4
    virtual void Release();    // +8
    char pad[0x28 - 4];
    cBlockInfo* mInfo;         // +0x28
    char pad2[0x48 - 0x2c];
    Vec3_s00b82470 pos;        // +0x48
    char pad3[0x78 - 0x54];
    Vector3C up2;              // +0x78
    char pad4[0x3f0 - 0x84];
    cCamObj* mCam;             // +0x3f0
    bool F_43bc40(float f);     // 0x0043bc40
}; } namespace mig5a9d40 { using ::SP::cBlock;
class cAppStub {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21)
    virtual SP::cViewer* GetViewer();   // +0x58
};
class cRefIface {
public:
    virtual void AddRef();     // +0
    virtual void Release();    // +4
};
template <class T> class AutoRef {
public:
    T* p;
    AutoRef() : p(0) {}
    AutoRef(const AutoRef& o) : p(o.p) { if (p) p->AddRef(); }
    ~AutoRef() { if (p) p->Release(); }
    AutoRef& operator=(const AutoRef& o) {
        T* n = o.p;
        T* old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
        return *this;
    }
};
typedef SP::cSPEditorManipulationObject cManipBase;
class cRC {
public:
    cRC() : mnRefCount(0) {}
    virtual void r0() = 0;
    virtual void r1() = 0;
    int mnRefCount;
};
class cManipDrag {
public:
    char pad0[4];
    bool mMoved;      // +4
    char pad5[0x1c - 5];
    cBlock* mBlock;   // +0x1c
    bool OnMouse(float x, float y, int unused);
};
class cManipTactile : public cManipBase, public cRC {
public:
    virtual int Release() = 0;   // the retail slot holds another function
public:
    void* m1c;
    float f20, f24, f28;
    void* mVecBegin;   // +0x2c
    void* mVecEnd;     // +0x30
    void* mVecCap;     // +0x34
    int mAlloc;        // +0x38
    cManipTactile();
    struct VecOut { void** begin; void** end; void** cap; };
    VecOut* CopyList(VecOut* out);
};
struct EaVecCtorTarget {
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    void Ctor(int n, void* alloc);              // eastl::vector(n, alloc): thiscall, ret 8
};
void CopyAutoRefRange(void** result, void** first, void** last, void** dest, void* hint);   // 0x004b2220, cdecl
class cXform {
public:
    uint16_t mA, mB;
    Vec3 mPos;
    float mScale;
    Mat3 mRot;
    void Init();
};
class cSetter {
public:
    char  pad0[0x1c];
    cObj* m1c;   // +0x1c
    int   m20;   // +0x20
    int   m24;   // +0x24
    int   m28;   // +0x28
    void Set(cObj** pp, int a, int b, int c);
};
}  // namespace mig5a9d40
#undef PV

#pragma intrinsic(sqrt)
#define sqrtf(x) ((float)sqrt((double)(x)))

namespace mig5a9d40 {
typedef MathVector_s005b_5470 MathVec;

__forceinline MathVec RayPoint(const Vec3_s00b82470& origin, const Vec3_s00b82470& dir, float t)
{
    return MathVec(dir.x * t + origin.x, dir.y * t + origin.y, dir.z * t + origin.z);
}
__forceinline MathVec Offset(const Vector3C& v, const Vec3_s00b82470& from)
{
    return MathVec(v.x - from.x, v.y - from.y, v.z - from.z);
}
__forceinline MathVec Offset(const Vec3_s00b82470& v, const Vector3C& from)
{
    return MathVec(v.x - from.x, v.y - from.y, v.z - from.z);
}
__forceinline float CameraDistance(const cBlock* block)
{
    Vec3_s00b82470 d = block->pos - block->mCam->pos;
    return sqrtf(d.Dot(d));
}
inline void LookAt(Mat3& out, const Vector3C& dir, const Vector3C& up)
{
    ((void (*)(Mat3*, const Vector3C*, const Vector3C*))&SP::EditorUtils::GetLookAtRotation)(&out, &dir, &up);
}
__forceinline void Repin(cBlock* block, MathVec pos, const Mat3& rotation)
{
    ((void (*)(cBlock*, MathVec, Mat3, bool))&::RepinBlockToTorso)(block, pos, rotation, false);
}
}  // namespace mig5a9d40

// @ 0x005a9d40
bool mig5a9d40::cManipDrag::OnMouse(float x, float y, int)
{
    // The plane and position types keep the two planes and the pinned position in the stack slots they share here.
    struct ManipulationPlane {
        MathVec normal;
        float distance;
        ManipulationPlane(const Vector3C& n, float d) : normal(n), distance(d) {}
    };
    struct BlockPosition : MathVec {
        BlockPosition(const cBlock* block) { x = block->pos.x; y = block->pos.y; z = block->pos.z; }
    };
    struct Ray {
        static __forceinline MathVec Mul(const Vec3_s00b82470& v, float s) { return MathVec(v.x * s, v.y * s, v.z * s); }
        static __forceinline MathVec Mul(const MathVec& v, float s) { return MathVec(v.x * s, v.y * s, v.z * s); }
        static __forceinline void Scale(MathVec& out, const Vec3_s00b82470& v, float s) { out.x = v.x * s; out.y = v.y * s; out.z = v.z * s; }
        static __forceinline MathVec Add(const Vec3_s00b82470& a, const MathVec& b) { return MathVec(a.x + b.x, a.y + b.y, a.z + b.z); }
        static __forceinline MathVec Add(const MathVec& a, const MathVec& b) { return MathVec(a.x + b.x, a.y + b.y, a.z + b.z); }
        static __forceinline MathVec At(const Vec3_s00b82470& origin, const Vec3_s00b82470& dir, float t) { return Add(origin, Mul(dir, t)); }
        static __forceinline MathVec FromBlock(const MathVec& p, const cBlock* block)
        {
            return MathVec(p.x - block->pos.x, p.y - block->pos.y, p.z - block->pos.z);
        }
        static __forceinline MathVec Offset(const Vec3_s00b82470& a, const MathVec& b) { return MathVec(a.x - b.x, a.y - b.y, a.z - b.z); }
        static __forceinline float Along(const Vector3C& n, const Vec3_s00b82470& p) { return n.x * p.x + n.y * p.y + n.z * p.z; }
        static __forceinline float Distance(const Vec3_s00b82470& a, const Vec3_s00b82470& b)
        {
            MathVec d(a.x - b.x, a.y - b.y, a.z - b.z);
            return Length(d);
        }
        static __forceinline float CameraDistance(const cBlock* block)
        {
            cCamObj* camera = block->mCam;
            MathVec d(block->pos.x - camera->pos.x, block->pos.y - camera->pos.y, block->pos.z - camera->pos.z);
            return Length(d);
        }
        static __forceinline bool HitPlane(const Vec3_s00b82470& origin, const Vec3_s00b82470& dir, const ManipulationPlane& plane, MathVec& point)
        {
            float t;
            if (!IntersectRayPlaneInline((const Vector3C*)&origin, (const Vector3C*)&dir, (const Plane_s005b_5470*)&plane, &t))
                return false;
            point = At(origin, dir, t);
            return true;
        }
        static __forceinline cBlock* Load(cBlock* block) { return block; }
    };
    // These locals emit no code; they only set the operand order.
    struct SymbolNumbers {
        static __forceinline void Reserve1() { int n0 = 0; }
        static __forceinline void Reserve8()
        {
            Reserve1(); Reserve1(); Reserve1(); Reserve1();
            Reserve1(); Reserve1(); Reserve1(); Reserve1();
        }
    };

    cBlock* current = mBlock;
    if (current) {
        Vec3_s00b82470 origin, dir;
        Mat3 rotation;
        float t;
        cAppStub* app = ((cAppStub* (*)())&SP::App)();
        app->GetViewer()->GetWorldRayFromScreenCoords(x, y, (cSPVector3*)&origin, (cSPVector3*)&dir);
        cBlock* first = mBlock;
        if (first->mInfo->F4adc40() && Ray::Load(mBlock)->F_43bc40(1.0f) && ((m00435d40::Entity*)mBlock)->HasAnyBlockFlag()) {
            cBlock* __restrict block = mBlock;
            SymbolNumbers::Reserve1();
            ManipulationPlane plane((const Vector3C&)g_planeNormal, -Ray::Along((const Vector3C&)g_planeNormal, block->pos));
            if (IntersectRayPlane((const EditorVec3*)&origin, (const EditorVec3*)&dir, (const EditorPlane*)&plane, &t)) {
                MathVec facing = Ray::FromBlock(Ray::At(origin, dir, t), block);
                LookAt(rotation, facing, (const Vector3C&)g_up);
                ((void (*)(cBlock*, BlockPosition, Mat3, bool))&::RepinBlockToTorso)(Ray::Load(mBlock), BlockPosition(mBlock), rotation, false);
            }
        } else {
            // Each of these loads is the same block; separate pointers keep the separate reads of its position.
            const cBlock* firstCentre = mBlock;
            const cBlock* secondCentre = mBlock;
            const cBlock* planeBlock = mBlock;
            const cBlock* farBlock = mBlock;
            const cBlock* __restrict nearBlock = mBlock;
            const cBlock* block = mBlock;
            t = 0.0f;
            const cCamObj* __restrict nearCamera = nearBlock->mCam;
            if (IntersectRaySphere(origin, dir, firstCentre->pos, Ray::Distance(nearBlock->pos, nearCamera->pos), &t)) {
                MathVec step;
                step.x = 0.0f;
                step.y = 0.0f;
                step.z = 0.0f;
                Ray::Scale(step, dir, t);
                MathVec facing = Normalized(Ray::FromBlock(Ray::Add(origin, step), block));
                float upness = Dot(facing, (const Vector3C&)g_up);
                if (upness > 0.97)
                    (Vec3&)facing = g_up;
                LookAt(rotation, facing, MathVec(block->up2));
                ((void (*)(cBlock*, BlockPosition, Mat3, bool))&::RepinBlockToTorso)(Ray::Load(mBlock), BlockPosition(mBlock), rotation, false);
            } else {
                // The ray misses the sphere: cast again from the facing plane towards the block.
                SymbolNumbers::Reserve1();
                SymbolNumbers::Reserve1();
                ManipulationPlane plane((const Vector3C&)dir, -Ray::Along((const Vector3C&)dir, planeBlock->pos));
                MathVec point;
                if (Ray::HitPlane(origin, dir, plane, point)) {
                    Vec3_s00b82470 rayOrigin(point.x, point.y, point.z);
                    MathVec toCentre = Normalized(Ray::Offset(block->pos, point));
                    Vec3_s00b82470 rayDirection(toCentre.x, toCentre.y, toCentre.z);
                    if (IntersectRaySphere(rayOrigin, rayDirection, secondCentre->pos, Ray::CameraDistance(farBlock), &t)) {
                        MathVec facing;
                        {
                            MathVec hit = Ray::FromBlock(Ray::Add(point, Ray::Mul(toCentre, t)), block);
                            Vector3_Normalize((cSPVector3*)&facing, (const cSPVector3*)&hit);
                        }
                        SymbolNumbers::Reserve8();
                        SymbolNumbers::Reserve8();
                        SymbolNumbers::Reserve8();
                        if (Dot(facing, (const Vector3C&)g_up) > 0.97)
                            (Vec3&)facing = g_up;
                        LookAt(rotation, facing, MathVec(block->up2));
                        ((void (*)(cBlock*, BlockPosition, Mat3, bool))&::RepinBlockToTorso)(Ray::Load(mBlock), BlockPosition(mBlock), rotation, false);
                    }
                }
            }
        }
        if (!mMoved)
            mMoved = true;
        return true;
    }
    return false;
}

#undef sqrtf

// @ 0x005aa3d0
void mig5a9d40::cSetter::Set(cObj** pp, int a, int b, int c)
{
    cObj* p = *pp;
    cObj* old = m1c;
    if (p != old) {
        if (p)
            p->v1();
        m1c = p;
        if (old)
            old->v2();
    }
    m20 = a;
    m24 = b;
    m28 = c;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x005aa420
mig5a9d40::cManipTactile::cManipTactile()
{
    m1c = 0;
    mVecBegin = 0;
    mVecEnd = 0;
    mVecCap = 0;
    f20 = 0.0f;
    f24 = 0.0f;
    f28 = 0.0f;
    _ReadWriteBarrier();
    mChangedObject = false;
}

// @ 0x005b4f20
float FUN_005b4f20(float angle)
{  float r = (float)fmod(angle, *(volatile float*)&kTwoPi);
  if (r > *(volatile float*)&kPi)
    return r - *(volatile float*)&kTwoPi;
  if (r < -kPi)
    return r + *(volatile float*)&kTwoPi;
  return r;
}

// @ 0x005b4fa0
bool RotationHandle::OnMouseUp(int button, float x, float y, int mods)
{
  (void)button; (void)x; (void)y; (void)mods;
  if (m1c && m20) {
    (((SP::cSPEditorBlock_s0044_8380*)m20)->*(void (SP::cSPEditorBlock_s0044_8380::*)(cSPColorRGBA))&SP::cSPEditorBlock_s0044_8380::AddToEffectsMask)(*(const cSPColorRGBA*)(&kGroundNormal + 22));
    m1c->SetState(3, 1);
    ((SP::cSPEditorBlock*)m20)->ShowAllHandles();
    if (mChangedObject) {
      AutoRefCount<SP::EditorAnimatedEventInfo> msg(
          new ("Editor", 0, 0, 0, 0) SP::EditorAnimatedEventInfo());
      ((SP::cSPEditorAnimatedEventInfo*)msg.operator->())->MessagePost((SP::cSPEditorAnimatedEventInfo::eAnimatedEvent)0x211685f7, (SP::cSPEditorBlock*)m20,
          (SP::cSPEditorModel*)(m20 == 0 ? 0 : m20->model), 0, false, 0.0f, false, -1, 1.0f);
    }
    SP::EditorUtils::DeleteInvalidBlocks((cSPEditorBlock_s004a_6f10*)m20, &mPile);
  }
  return true;
}

// @ 0x005b50a0
bool SPin50::DoOnMouseMove(float x, float y, int z)
{
  if (m20) {
    if ((mX != x || mY != y) && !mChanged)
      mChanged = true;
    m154 = z;
    mX = x;
    mY = y;
    return true;
  }
  return false;
}

// @ 0x005b5110
void RotationHandle_s005b_5110::SetInput(Handle* h, Vector3C a, Vector3C b)
{
    mMouseOffset = a;
    mCameraPlanePoint = b;
    mTimeSpentSnapped = 0.0f;
    mRotationHandle = h;
    mBlock = mRotationHandle->GetEditorBlock();
}

// @ 0x005b51b0
__declspec(noinline) void cTransform::PreRotate(const Matrix3_s005b_5110& m)
{
    if (flags & 2) {
        Matrix3_s005b_5110& r = rotation;
        const Matrix3_s005b_5110& mm = m;
        Matrix3_s005b_5110 t;
        float a0 = mm.row[0].x, a1 = mm.row[0].y, a2 = mm.row[0].z;
        t.row[0].x = a0 * r.row[0].x + a1 * r.row[1].x + a2 * r.row[2].x;
        t.row[0].y = mm.row[0].x * r.row[0].y + mm.row[0].y * r.row[1].y + mm.row[0].z * r.row[2].y;
        t.row[0].z = mm.row[0].x * r.row[0].z + mm.row[0].y * r.row[1].z + mm.row[0].z * r.row[2].z;
        t.row[1].x = mm.row[1].x * r.row[0].x + mm.row[1].y * r.row[1].x + mm.row[1].z * r.row[2].x;
        t.row[1].y = mm.row[1].x * r.row[0].y + mm.row[1].y * r.row[1].y + mm.row[1].z * r.row[2].y;
        t.row[1].z = mm.row[1].x * r.row[0].z + mm.row[1].y * r.row[1].z + mm.row[1].z * r.row[2].z;
        t.row[2].x = mm.row[2].x * r.row[0].x + mm.row[2].y * r.row[1].x + mm.row[2].z * r.row[2].x;
        t.row[2].y = mm.row[2].x * r.row[0].y + mm.row[2].y * r.row[1].y + mm.row[2].z * r.row[2].y;
        t.row[2].z = mm.row[2].x * r.row[0].z + mm.row[2].y * r.row[1].z + mm.row[2].z * r.row[2].z;
        r = t;
    } else {
        rotation = m;
        flags |= 2;
    }
    ++count;
}

// @ 0x005b53c0
RotationHandle_s005b_5110* RotationHandle_s005b_5110::Init()
{    ((SP::cSPEditorManipulationObject*)this)->SP::cSPEditorManipulationObject::cSPEditorManipulationObject();
    *(void* volatile*)&vtbl14 = g_13ec458;
    *(volatile uint32_t*)&d18 = 0;
    *(void* volatile*)&vtbl0 = vtbl_13f7634;
    *(void* volatile*)&vtbl14 = vtbl_13f7624;
    *(void* volatile*)&mRotationHandle.mpObject = 0;
    *(void* volatile*)&mBlock.mpObject = 0;
    *(void* volatile*)&mPileList.mpBegin = 0;
    *(void* volatile*)&mPileList.mpEnd = 0;
    *(void* volatile*)&mPileList.mpCapacity = 0;
    *(volatile float*)&mMouseOffset.x = 0.0f;
    *(volatile float*)&mMouseOffset.y = 0.0f;
    *(volatile float*)&mMouseOffset.z = 0.0f;
    *(volatile uint8_t*)&mOutsideInitialSnapRange = 0;
    *(volatile uint32_t*)&d154 = 0;
    *(volatile uint8_t*)&bFlag04 = 0;
    mHistoryAppliedRoll = 0.0f;
    mTimeSpentSnapped = 0.0f;
    mTargetRoll = 0.0f;
    mActualRoll = 0.0f;
    mSymmetryModifier = 1.0f;
    mX = 0.0f;
    mY = 0.0f;
    return this;}

// @ 0x005b5470
void RotationHandle_s005b_5110::Update(float x, float y)
{
    if (mBlock.mpObject == 0 || mRotationHandle.mpObject == 0)
        return;

    mOutsideInitialSnapRange = 0;
    mHistoryAppliedRoll = 0.0f;
    FUN_0048c790((int)mBlock.mpObject, (int)&mPileList, 0);
    ((void (*)(char* block, void* pile))&SP::EditorUtils::RecordBlockAndPileHistory)((char*)mBlock.mpObject, &mPileList);

    mGeometryOrientation = kIdentityMatrix_s005b_5110;
    mTargetRoll = 0.0f;
    mActualRoll = 0.0f;

    mParentOrientation = mBlock->mParentBlock ? mBlock->mParentBlock->mOrientation : kIdentityMatrix_s005b_5110;
    mInitialUserOrientation = mBlock->mHistoryUserOrientation;
    mBaseOrientation = mBlock->mHistoryBaseOrientation;
    mRotationModifier = kIdentityMatrix_s005b_5110;

    MathVector_s005b_5470 origin, dir;
    ((SP::cViewer*)((cApp_s005b_5110* (*)())&SP::App)()->GetViewer())->GetWorldRayFromScreenCoords(x, y, (cSPVector3*)&origin, (cSPVector3*)&dir);

    if (mRotationHandle->GetType() == 0x50a2ed2) {
        RetailRotationRing* ring = mRotationHandle.mpObject ? (RetailRotationRing*)mRotationHandle.mpObject->Cast(0x50a2ed2) : 0;

        Assign(mBlockHistoryForward, MulVecMat_s005b_5110(ring->GetForwardVector(false), mBlock->mHistoryOrientation));
        Assign(mRotationAxis, MulVecMat_s005b_5110(ring->GetRotationAxis(false), mInitialUserOrientation));

        Matrix3_s005b_5110 local;
        mPlaneNormal = Normalized(MulVecMat_s005b_5110(ring->GetRotationAxis(false),
            *(const Matrix3_s005b_5110*)MatMul(&local, &mBlock->mHistoryUserOrientation, &mBlock->mHistoryBaseOrientation)));

        Plane_s005b_5470 plane(mPlaneNormal, mBlock->mHistoryPosition);
        float t;
        if (IntersectRayPlaneInline(&origin, &dir, &plane, &t)) {
            dir *= t;
            origin += dir;
            Assign(mInitialClickPosition, origin);
        }
    }
}

// @ 0x005b5900
bool RotationHandle_s005b_5110::DoOnMouseDown(float unused, float x, float y, uint32_t z)
{
    (void)unused;
    mX = x;
    mY = y;
    f0c = x;
    f10 = y;
    d154 = z;
    Update(x, y);
    ((SP::cSPEditorBlock_s0044_8380*)mBlock.mpObject)->RemoveFromEffectsMask();
    mBlock->SetPartActive((SP::cSPEditorBlockPart *)((int)mRotationHandle.mpObject), 1);
    mRotationHandle->SetState(2, 1);
    return false;
}

// @ 0x005b5980
PileList_s005b_5110* RotationHandle_s005b_5110::GetPileCopy(PileList_s005b_5110* out) const
{
    int count = (int)((char*)mPileList.mpEnd - (char*)mPileList.mpBegin) >> 2;
    PileList_s005b_5110* p = out;
    ((::V_0066aec0*)p)->init(count, (int)((void*)&mPileList.mAllocator));
    FUN_004b2220((void**)&out, (void**)mPileList.mpBegin, (void**)mPileList.mpEnd, (void**)p->mpBegin, out);
    p->mpEnd = out;
    return p;
}

// @ 0x005b59d0
RotationHandle_s005b_5110* RotationHandle_s005b_5110::Destroy(uint32_t flags)
{
    vtbl0 = vtbl_13f7634;
    vtbl14 = vtbl_13f7624;
    ((eastl::BlockVector*)&mPileList)->~BlockVector();
    if (mBlock.mpObject) mBlock.mpObject->Release();
    if (mRotationHandle.mpObject) mRotationHandle.mpObject->Release();
    vtbl14 = g_13ec458;
    vtbl0 = vtbl_cEditorResource;
    if (flags & 1) operator delete[](this);
    return this;
}

// @ 0x005b5a30
namespace SP {
void cSPEditorManipulationRotationHandle::Reset(float deltaMs)
{
    if (mBlock == 0)
        return;

    float dt = deltaMs * 0.001f;
    Vector3 dir;
    Vector3 origin;
    ((SP::cViewer*)((cApp* (*)())&SP::App)()->GetViewer())->GetWorldRayFromScreenCoords(mX, mY, (cSPVector3*)&origin, (cSPVector3*)&dir);
    Matrix3 newOrientation(mBlock->mUserOrientation);

    if (mRotationHandle->GetType() == kHandleRotationRing) {
        // ---------------------------------------------------------------- ring
        cSPEditorHandleRotationRing_s005b_5a30* ring =
            object_cast<cSPEditorHandleRotationRing_s005b_5a30>(mRotationHandle.get(), kHandleRotationRing);

        float t;
        if (fabsf(Dot(mPlaneNormal, dir)) < 0.3f) {
            // ray nearly parallel to the ring plane: use a camera-facing plane
            Plane plane(dir, mCameraPlanePoint);
            if (IntersectRayPlaneInline(&origin, &dir, &plane, &t)) {
                Vector3 hit = origin + dir * t - mCameraPlanePoint;
                Vector3 side = Normalize(Cross(dir, mPlaneNormal));
                float along = Dot(side, hit);
                float invZoom = 1.0f / mBlock->mEditorModel->GetZoomScale();
                mTargetRoll = WrapAngleToPi(mHistoryAppliedRoll + (5.0f * invZoom) * along) * 57.29578f;
            }
        } else {
            TransformSource* block = mBlock;
            Plane plane(mPlaneNormal, block->mPosition);
            if (IntersectRayPlaneInline(&origin, &dir, &plane, &t)) {
                Vector3 from = mInitialClickPosition - block->mHistoryPosition;
                Vector3 to = origin + dir * t - block->mHistoryPosition;
                mTargetRoll = WrapAngleToPi(((float (*)(const Vector3*, const Vector3*, const Vector3*))&SignedAngleNormalized)(&from, &to, &mPlaneNormal) * mSymmetryModifier
                                            + mHistoryAppliedRoll) * 57.29578f;
            }
        }

        bool snapping = false;
        if (mTimeSpentSnapped > 1.35f)
            snapping = false;
        else if (mOutsideInitialSnapRange)
            snapping = true;

        float speed = 14.0f;
        Transform xf;
        xf.SetRotation(mGeometryOrientation.Mul(mInitialUserOrientation));
        ((::XForm2*)&xf)->SetA((int)(&(mRotationAxis)), mTargetRoll * 0.017453292f);
        ((XForm2*)&xf)->Apply((float const*)&mBlock->mBaseOrientation);

        Vector3 axis = kZeroVector;
        uint32_t ringAxis = ring->mRingAxis;
        if (ringAxis != 0x1d369ee) {
            if (ringAxis == 0x67489dc || ringAxis == 0x3bc16bcd)
                axis = xf.mRotation.row[2];
        } else {
            axis = xf.mRotation.row[1];
        }

        if (snapping) {
            int i;
            for (i = 0; (float)i < 6.0f; ++i) {
                Vector3 snapAxis = MulVecMat(kSnapAxes[i], mParentOrientation);
                if (1.0f - Dot(snapAxis, axis) < kSnapThresholds[i]) {
                    mTargetRoll = ((float (*)(const Vector3*, const Vector3*, const Vector3*))&SignedAngleNormalized)(&mBlockHistoryForward, &snapAxis, &mPlaneNormal) * 57.29578f;
                    speed = 35.0f;
                    mTimeSpentSnapped += dt;
                    break;
                }
            }
            if ((float)i == 6.0f)
                mTimeSpentSnapped = 0.0f;
        }

        if (!mOutsideInitialSnapRange) {
            mOutsideInitialSnapRange = true;
            for (int i = 0; (float)i < 6.0f; ++i) {
                Vector3 snapAxis = MulVecMat(kSnapAxes[i], mParentOrientation);
                if (1.0f - Dot(snapAxis, axis) < kSnapThresholds[i] * 2.0f)
                    mOutsideInitialSnapRange = false;
            }
        }

        float oldRoll = mActualRoll;
        mTargetRoll = mTargetRoll * 0.017453292f;
        float delta = SP::DifferenceBetweenAnglesRad(mTargetRoll, oldRoll);
        float newRoll = AngleStepToward(mActualRoll, mTargetRoll, delta * speed * dt);
        mActualRoll = newRoll;
        if (oldRoll != newRoll) {
            float volume = fabsf(WrapAngleInline(newRoll) / kPi);
            eastl::string sound(mBlock->mRotateSoundString);
            SetSoundSymbol(0xb07c3bbf, 0x1e8bda2a, sound.c_str());
            RecordEvent4(0xb07c3bbf, 0xfdedb725, volume, 0);
        }

        xf.SetRotation(mInitialUserOrientation);
        ((::XForm2*)&xf)->SetA((int)(&(mRotationAxis)), mActualRoll);
        newOrientation = xf.mRotation;
    } else if (mRotationHandle->GetType() == kHandleRotationBall) {
        // ---------------------------------------------------------------- ball
        TransformSource* block = mBlock;
        Vector3 ballAxis = block->mBallAxis;
        Vector3 down = -kUpVector;
        Matrix3 ballOrientation;
        MatrixFromDirections(&ballOrientation, down, NormalizedInline(ballAxis));
        origin += mMouseOffset;

        Vector3 delta;
        if (mBlock->IsPinned() == 0 && mBlock->mEditorModel->IsSymmetryEnabled()) {
            Vector3 handlePos = mBlock->mRotationBallHandle->GetPosition();
            Vector3 center(handlePos.x, mBlock->mPosition.y, mBlock->mPosition.z);
            int symAxis;
            int symA, symB;
            ((Blk_s0044_bcf0*)mBlock)->C0e0(symAxis, symA, symB);
            ballAxis[symAxis] = 0.0f;
            Vector3 symmetricDown = -kUpVector;
            Matrix3 symmetricOrientation;
            ballOrientation = *MatrixFromDirections(&symmetricOrientation, symmetricDown, Normalize(ballAxis));
            Plane plane(kGroundNormal, center);
            float t;
            if (!IntersectRayPlane((EditorVec3 const*)((EditorVec3 const*)&origin), (EditorVec3 const*)((EditorVec3 const*)&dir), (EditorPlane const*)((EditorPlane const*)&plane), (float*)&t))
                return;
            delta.Set(origin + dir * t - center);
        } else {
            float t = 0.0f;
            float radius = Length(block->mPosition - mRotationHandle->GetPosition());
            if (IntersectRaySphere(*(const Vec3_s00b82470*)&origin, *(const Vec3_s00b82470*)&dir, *(const Vec3_s00b82470*)&block->mPosition, radius, &t)) {
                delta.Set(origin + dir * t - block->mPosition);
            } else {
                Plane plane(dir, block->mPosition);
                float tPlane;
                if (!IntersectRayPlane((EditorVec3 const*)((EditorVec3 const*)&origin), (EditorVec3 const*)((EditorVec3 const*)&dir), (EditorPlane const*)((EditorPlane const*)&plane), (float*)&tPlane))
                    return;
                Vector3 hit = origin + dir * tPlane;
                Vector3 rayOrigin = hit;
                Vector3 toward = Normalize(block->mPosition - hit);
                radius = Length(block->mPosition - mRotationHandle->GetPosition());
                block = mBlock;
                if (!IntersectRaySphere(*(const Vec3_s00b82470*)&rayOrigin, *(const Vec3_s00b82470*)&toward, *(const Vec3_s00b82470*)&block->mPosition, radius, &t))
                    return;
                delta.Set(toward * t + hit - block->mPosition);
            }
        }

        Matrix3 rotation(mBlock->mHistoryUserOrientation);
        Vector3 up = Normalize(Vector3(mBlock->mHistoryOrientation.row[2]));
        Matrix3 look = OrientationFromDirection(delta, up);
        Transform xf;
        rotation = MatMul(MatMul(Matrix3_Transposed(ballOrientation), look), Matrix3_Transposed(mBlock->mHistoryBaseOrientation));
        ((cTransform*)&xf)->PreRotate(*(const Matrix3_s005b_5110*)&rotation);
        newOrientation = xf.mRotation;

        float volume;
        {
            Vector3 side = Cross(delta, up);
            volume = fabsf(FUN_005b4f20(((float (*)(const Vector3*, const Vector3*, const Vector3*))&SignedAngleNormalized)(&delta, &up, &side)) / kPi);
        }
        eastl::string sound(mBlock->mRotateSoundString);
        if (!(sound == "")) {
            SetSoundSymbol(0xb07c3bbf, 0x1e8bda2a, sound.c_str());
            RecordEvent4(0xb07c3bbf, 0xfdedb725, volume, 0);
        }
    } else {
        return;
    }

    // -------------------------------------------------------------------- common tail
    {   // own scope: lets the branches' matrices and these share stack slots
        TransformSource* block = mBlock;
        float scale = 1.0f;
        if (block->HasLargeScale())
            scale = 1.5f;
        Vector3 position = block->mPosition;
        Matrix3 oldOrientation(block->mBaseOrientation);
        Matrix3 savedOrientation(newOrientation);
        MoveBlock(block, &position, &oldOrientation, &newOrientation, true, scale, true, true);
        mBlock->SetOrientation(newOrientation);

        ((void (*)(TransformSource*, Vector3, Matrix3, int))&::RepinBlockToTorso)(mBlock, mBlock->mPosition, mBlock->mBaseOrientation, 0);
        ((void (*)(TransformSource*, PileList*, int))&::SetSymmetricBlocksUIState)(mBlock, &mPileList, 0);
        FUN_004a6d20(mBlock, &mPileList, 0, 0, 0, 0, 1, 1);

        int pinned = mBlock->IsPinned();
        int sign = ((SP::cSPEditorBlock*)mBlock)->CalculateSymmetrySign();
        bool symmetryOk;
        if (mBlock->mEditorModel)
            symmetryOk = mBlock->mEditorModel->IsSymmetryEnabled();
        else
            symmetryOk = true;
        mBlock->SetSymmetrySign(sign);
        if (!symmetryOk)
            return;
        if (!AdjacentDir(pinned, sign, ((Blk_s0044_bcf0*)mBlock)->C4d0(0)))
            return;

        if (sign == 0)
            MoveBlock(mBlock, &position, &oldOrientation, &savedOrientation, true, scale, true, true);

        uint32_t type = mRotationHandle->GetType();
        ((SP::EditorBlockPlacementView*)mBlock)->SetModelBasedOnSymmetrySign(sign, true, true, false, false);
        if (type == kHandleRotationBall) {
            mRotationHandle = mBlock->mRotationBallHandle;
        } else {
            int ringIndex = 0;
            if (type == kHandleRotationRing) {
                cSPEditorHandleRotationRing_s005b_5a30* ring =
                    object_cast<cSPEditorHandleRotationRing_s005b_5a30>(mRotationHandle.get(), type);
                uint32_t ringAxis = ring->mRingAxis;
                if (ringAxis == 0x1d369ee)
                    ringIndex = 2;
                else if (ringAxis == 0x67489dc)
                    ringIndex = 0;
                else if (ringAxis == 0x3bc16bcd)
                    ringIndex = 1;
            }
            mRotationHandle = ((cSPEditorHandle_s005b_5a30*)((::Blk_s0044_9ed0*)mBlock)->FUN_0044aa10(ringIndex));
            mRotationHandle->SetState(2, 0);
        }
        ((RotationHandle_s005b_5110*)this)->Update(mX, mY);
    }
}
}  // namespace SP

// Globals this file owns
namespace mig5a9d40 {
Vec3 g_up;   // 0x015e8698
}
