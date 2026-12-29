// src/game/SPEditors/SPEditorManipulationCellPinning.cpp -- migrated from slice(s) s005ad9a0, s005ac950, s005aad00, s005a9d40 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorManipulationCellPinning.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "SP/cMeshData.h"
#include "SP/cViewer.h"

// unnamed retail callees and globals (address in the comment)
static const float g_lowInit = 3.4028234663852886e+38f;    // 0x013f70b0 (FLT_MAX)
static const float g_highInit = 1.1754944e-38f;   // 0x013f70ac (FLT_MIN)
#include <math.h>
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorManipulationObject.h"
#include "SP/PickVector.h"
#define STANDIN_EDITORBLOCK_00449420
#include "SPGonzago/StandInCallees.h"
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
#include "SP/cSPEditorSkinManager.h"
#include "nSPSkinner/cMesh.h"
#include "SP/cSPEditorAnimatedEventInfo.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
namespace SP { class cSPEditorBlock; }
namespace SP { class cSPEditorBlock_s004a_c610; }
namespace SP {
struct cSPEditorModel_s004a_c610 {  // defined in SPBake/_at_004a0000.cpp
    SP::cSPEditorBlock_s004a_c610* GetRootSpine();  // 0x004ac610
    SP::cSPEditorBlock_s004a_c610* GetUnmatchedSpine();  // 0x004ac710
}; }
namespace SP {
class cSPEditorModel {  // defined in SPBake/SPEditorManipulationUtilities.cpp
public:
    SP::cSPEditorBlock* GetBlock(unsigned int);  // 0x004accb0
    bool UsingSymmetry() const;  // 0x004adc40
}; }
void operator delete[](void*);  // 0x00f47380
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

// ---- items of slice s005a9d40 begin (TODO(rewrite): local stubs, replace by canonical classes)
class cBigThing {
public:
    char pad0[0x138];
    uint32_t mX;   // +0x138
    uint32_t mY;   // +0x13c
    uint32_t mZ;   // +0x140
    void SetVec(uint32_t x, uint32_t y, uint32_t z);
};
class cSkinManager {
public:
    __forceinline void GetSkin(int index) {
        ((SP::cSPEditorSkinManager*)this)->GetSkinPart((SP::cSPEditorSkinManager::eSkinIdentifier)index);
    }
};
class cPinning {
public:
    char pad0[0xe0];
    cSkinManager* mSkinManager;   // +0xe0
    void Update(int deltaTime);
};
struct Mat3 {
    float m[9];
    Mat3(const Mat3& o);   // out-of-line copy ctor (Matrix3::Assign at 0x0041cb40)
    Mat3() {}
};
extern Vector3 g_up2;           // 0x015e88dc
namespace SP { struct cSPEditorBlock_s004a_5970; namespace EditorUtils { float GetExactSkinRadius(cSPEditorBlock_s004a_5970* block); } }
class cCamObj { public: char pad[0xc]; Vector3 pos; };
class cBlockInfo {
public:
    bool F4adc40();            // 0x004adc40 (thiscall)
};
class cBlock {
public:
    virtual void v0();
    virtual void AddRef();     // +4
    virtual void Release();    // +8
    char pad[0x28 - 4];
    cBlockInfo* mInfo;         // +0x28
    char pad2[0x48 - 0x2c];
    Vector3 pos;                  // +0x48
    char pad3[0x78 - 0x54];
    Vector3 up2;                  // +0x78
    char pad4[0x3f0 - 0x84];
    cCamObj* mCam;             // +0x3f0
    bool F43bc40(float f);     // 0x0043bc40
    bool HasAnyBlockFlag();    // Entity::HasAnyBlockFlag 0x00435d40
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
class cManipBase {
public:
    cManipBase();               // 0x005b0f80
    virtual void m0();
    bool mFlag4;
    char pad8[0x14 - 8];
};
class cRC {
public:
    cRC() : mnRefCount(0) {}
    virtual void r0();
    virtual void r1();
    int mnRefCount;
};
class cBlockSet {
public:
    int Count();                 // 0x004accf0
};
class cBlockEntry {
public:
    char pad0[0x48];
    Vector3 pos;                    // +0x48
    char pad1[0xdc8 - 0x54];
    uint32_t mFlags;             // +0xdc8
};
class cSkinMgrIface {
public:
    virtual void AddRef();
    virtual void Release();
};
// A point on a mesh: the triangle and the place in it (nSPSkinner::cMeshPosition).
struct cSurfacePoint {
    uint32_t mTriIndex;
    float mU, mV;
    cSurfacePoint() {}
    cSurfacePoint(const cSurfacePoint& o) : mTriIndex(o.mTriIndex), mU(o.mU), mV(o.mV) {}
};
class cMeshData {
public:
    char pad0[8];
    Vector3* mPositions;      // +8
    char pad1[0x1c - 0xc];
    Vector3* mNormals;        // +0x1c
    Vector3 ComputePosition(cSurfacePoint point) const;   // 0x0050c490
    Vector3 ComputeNormal(cSurfacePoint point) const;     // 0x0050c5a0
};
class cSkin { public: char pad[0x34]; cMeshData* mMesh; };
class cSkinMgr {
public:
    __forceinline cSkin* GetSkin(int idx) {
        return (cSkin*)((SP::cSPEditorSkinManager*)this)->GetSkinPart((SP::cSPEditorSkinManager::eSkinIdentifier)idx);
    }
};
class cEdgeObj {
public:
    char pad0[8];
    Vector3* mVerts;          // +8
    Vector3* mVertsEnd;       // +0xc
    bool F50bd90(const Vector3* a, const Vector3* b, int one, float* p5, float* p4, float* p3, float* p2, float* p1);   // 0x0050bd90 thiscall ret 0x20
};
class cPosObj { public: char pad[0x48]; Vector3 mPosition; };      // helper objects with pos
class cPosHolder {
public:
};
// retail zeroes the skin reference in the constructor body, after mFlag44
template <> __forceinline AutoRef<cSkinMgrIface>::AutoRef() {}
class cCellPinning : public cManipBase, public cRC {
public:
    void* m1c; void* m20; void* m24;      // 0x1c..0x24
    char pad28[0x30 - 0x28];
    AutoRef<cBlock> mBlockRef;            // +0x30
    void* m34;
    Vector3 mOff;                         // +0x38
    bool mFlag44;                         // +0x44
    char pad45[0xe0 - 0x45];
    AutoRef<cSkinMgrIface> mSkinRef;      // +0xe0
    cEdgeObj* mEdges;                     // +0xe4
    void* mE8; void* mEc; void* mF0;      // 0xe8..0xf0
    char padf4[0xfc - 0xf4];
    void* mFc; void* m100; void* m104;
    char pad108[0x110 - 0x108];
    void* m110; void* m114; void* m118;
    char pad11c[0x124 - 0x11c];
    bool m124;
    char pad125[0x128 - 0x125];
    Vector3 mV1;                             // +0x128
    Vector3 mV2;                             // +0x134
    float m140, m144;
    bool m148;
    cCellPinning();
    void CalculateInflatedMesh();
    bool GetPlacement(Vector3 a, Vector3 b, Vector3* o7, Mat3* o8, Vector3* o9);
    void Setup(const AutoRef<cBlock>& blk, Vector3 offset, AutoRef<cSkinMgrIface> skin, bool b1, bool b2);
};
// ---- items of slice s005a9d40 end

// ---- items of slice s005aad00 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef SP_EDITOR_MANIP_SCAFFOLD_H
#endif  // SP_EDITOR_MANIP_SCAFFOLD_H
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
class Vector3Template_s005a_ad00 {
 public:
  T x, y, z;
  Vector3Template_s005a_ad00() {}
  Vector3Template_s005a_ad00(T ax, T ay, T az) : x(ax), y(ay), z(az) {}
};
}
}
}
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
class Matrix33Template_s005a_ad00 {
 public:
  Vector3Template_s005a_ad00<T, N> xAxis, yAxis, zAxis;
  Matrix33Template_s005a_ad00() {}
};
}
}
}
struct cSPMatrix3_s005a_ad00 : public rw::math::fpu::Matrix33Template_s005a_ad00<float, 0> {};
namespace eastl {
struct sp_vector_allocator_s005a_ad00 {
  uint32_t mData[2];
  sp_vector_allocator_s005a_ad00() {}
  void deallocate(void* p, uint32_t) {
    if (((int*)p)[-1])
      operator delete[](p);
  }
};
}
namespace eastl {
template <typename T>
class VectorBase_s005a_ad00 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  sp_vector_allocator_s005a_ad00 mAllocator;
  VectorBase_s005a_ad00() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  VectorBase_s005a_ad00(size_t n, const sp_vector_allocator_s005a_ad00& allocator);   // out-of-line (0x66aec0)
  ~VectorBase_s005a_ad00() {
    for (T* p = mpBegin; p != mpEnd; ++p)
      p->~T();
    if (mpBegin)
      mAllocator.deallocate(mpBegin, (uint32_t)(mpCapacity - mpBegin));
  }
};
}
namespace eastl {
template <typename T>
struct copy_result {
  T* mpResult;
  copy_result() {}
};
}
namespace eastl {
struct false_type_s005a_ad00 { false_type_s005a_ad00() {} };
template <typename T>
class generic_iterator_s005a_ad00 {
 public:
  T mIterator;
  explicit generic_iterator_s005a_ad00(const T& x) : mIterator(x) {}
  const T& base() const { return mIterator; }
};
extern "C" int __cdecl FUN_004b2220(int a4, int a8, int a12, int a16);   // 0x004b2220 (C spelling of the uninitialized_copy_impl helper)
template <typename T>
copy_result<T> uninitialized_copy_impl(const T* first, const T* last, T* dest);   // 0x4b2220
template <typename In, typename Out>
generic_iterator_s005a_ad00<Out> uninitialized_copy_impl(generic_iterator_s005a_ad00<In> first,
                                                         generic_iterator_s005a_ad00<In> last,
                                                         generic_iterator_s005a_ad00<Out> dest,
                                                         false_type_s005a_ad00);   // 0x4b2220
}
namespace eastl {
template <typename T>
inline T* uninitialized_copy_ptr(const T* first, const T* last, T* result) {
  copy_result<T> r = uninitialized_copy_impl(first, last, result);
  return r.mpResult;
}
template <typename T>
inline T* uninitialized_copy_ptr(const T* first, const T* last, T* result, false_type_s005a_ad00) {
  const generic_iterator_s005a_ad00<T*> i(
      uninitialized_copy_impl(generic_iterator_s005a_ad00<const T*>(first),
                              generic_iterator_s005a_ad00<const T*>(last),
                              generic_iterator_s005a_ad00<T*>(result),
                              false_type_s005a_ad00()));
  return i.base();
}
}
namespace eastl {
template <typename T>
class sp_vector : public VectorBase_s005a_ad00<T> {
 public:
  sp_vector() : VectorBase_s005a_ad00<T>() {}
  sp_vector(const sp_vector& x) : VectorBase_s005a_ad00<T>((size_t)(x.mpEnd - x.mpBegin), x.mAllocator) {
    this->mpEnd = uninitialized_copy_ptr(x.mpBegin, x.mpEnd, this->mpBegin);
  }
  sp_vector(const sp_vector& x, false_type_s005a_ad00 tag) : VectorBase_s005a_ad00<T>((size_t)(x.mpEnd - x.mpBegin), x.mAllocator) {
    this->mpEnd = uninitialized_copy_ptr(x.mpBegin, x.mpEnd, this->mpBegin, tag);
  }
};
}
namespace EA {
namespace COM {
class IUnknown32_s005a_ad00 {
 public:
  virtual int AddRef();
  virtual int Release();
};  // namespace COM
}
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005a_ad00 {
 public:
  RefCountVTemplate_s005a_ad00() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005a_ad00() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace SP {
class cSPEditorModel_s005a_ad00;
}
namespace SP {
class cSPEditorSkinManager_s005a_ad00;
}
namespace SP {
class cMWModel_s005a_ad00;
}
namespace SP {
class cMesh;
}
namespace SP {
class cSPEditorBlock_s005a_ad00 : public EA::RefCountVTemplate_s005a_ad00<int> {
 public:
  char pad_08[4];                 // +0x08 IUnknown32 vptr
  char pad_0c[0x28 - 0x0c];
  cSPEditorModel_s005a_ad00* mEditorModel;   // +0x28
  char pad_2c[0x48 - 0x2c];
  cSPVector3 mPosition;           // +0x48
  cSPVector3 mHistoryPosition;    // +0x54
  cSPMatrix3_s005a_ad00 mOrientation;        // +0x60
  cSPMatrix3_s005a_ad00 mHistoryOrientation; // +0x84
  cSPMatrix3_s005a_ad00 mBaseOrientation;    // +0xa8
  char pad_cc[0x138 - 0xcc];
  cSPVector3 mSurfaceNormal;             // +0x138
  cSPVector3 mReplacePartDisplacement;   // +0x144
  char pad_150[0x33c - 0x150];
  EA::AutoRefCount<cMWModel_s005a_ad00> mSocketConnector;  // +0x33c
  char pad_340[0xdc8 - 0x340];
  uint32_t mFlags[2];   // +0xdc8 (bitset<54>)
};
}
namespace SP {
class cSPEditorSkinManager_s005a_ad00 : public EA::COM::IUnknown32_s005a_ad00 {
 public:
  char pad_4[0xc - 0x4];
};
}
namespace SP {
class cSPEditorManipulationObject_s005a_ad00 : public EA::COM::IUnknown32_s005a_ad00 {
 public:
  virtual ~cSPEditorManipulationObject_s005a_ad00() {}
  bool mChangedObject;         // +0x4
  bool mUseDeadZone;           // +0x5
  bool mMovedOutsideDeadZone;  // +0x6
  char pad_7;
  float mDeadZoneSize;   // +0x8
  float mInitialX;       // +0xc
  float mInitialY;       // +0x10
};
}
namespace SP {
class cSPEditorManipulationCellPinning : public cSPEditorManipulationObject_s005a_ad00, public EA::RefCountVTemplate_s005a_ad00<int> {
 public:
  eastl::sp_vector<EA::AutoRefCount<cSPEditorBlock_s005a_ad00> > mPileList;  // +0x1c
  EA::AutoRefCount<cSPEditorBlock_s005a_ad00> mBlock;                        // +0x30
  EA::AutoRefCount<cSPEditorBlock_s005a_ad00> mBumpedBlock;                  // +0x34
  cSPVector3 mMouseOffset;            // +0x38
  bool mRecalculateMouseOffset;       // +0x44
  char pad_45[3];
  cSPVector3 mMouseOffset3D;                 // +0x48
  cSPVector3 mVertexOffset;                  // +0x54
  cSPMatrix3_s005a_ad00 mInverseNormalTransform;        // +0x60
  cSPMatrix3_s005a_ad00 mInverseNormalTransform2;       // +0x84
  float mOffsetLength;                       // +0xa8
  float mOffsetRotation;                     // +0xac
  cSPVector3 mUnTransformedPosition;         // +0xb0
  cSPMatrix3_s005a_ad00 mUnTransformedOrientation;      // +0xbc
  EA::AutoRefCount<cSPEditorSkinManager_s005a_ad00> mSkin;  // +0xe0
  cMesh* mInflatedMesh;                          // +0xe4
  eastl::sp_vector<cSPVector3> mEdgePositions;    // +0xe8
  eastl::sp_vector<cSPVector3> mEdgeNormals;      // +0xfc
  eastl::sp_vector<cSPVector3> mEdgeTrueNormals;  // +0x110
  bool mHadParentOnMouseDown;   // +0x124
  char pad_125[0x140 - 0x125];
  float mX;                     // +0x140
  float mY;                     // +0x144
  bool mPinToRigBlocks;         // +0x148

  cSPEditorManipulationCellPinning();
  virtual ~cSPEditorManipulationCellPinning();
  virtual int AddRef();
  virtual int Release();
  virtual void* AsInterface(uint32_t typeID);
  virtual bool OnMouseUp(int button, float x, float y, int modifiers);
  virtual bool DoOnMouseDown(int button, float x, float y, int modifiers);
  virtual bool DoOnMouseMove(float x, float y, int modifiers);
  virtual void Update();
  virtual eastl::sp_vector<EA::AutoRefCount<cSPEditorBlock_s005a_ad00> > GetPileList();

  void RecalculateMouseOffset(float x, float y);
};
}
namespace eastl {
// The out-of-line uninitialized_copy_impl for AutoRefCount<block> iterators is the C-linkage
// helper at 0x004b2220; give its C++ mangled name a definition that forwards to that symbol.
template <>
__declspec(noinline) generic_iterator_s005a_ad00<EA::AutoRefCount<SP::cSPEditorBlock_s005a_ad00>*> __cdecl
uninitialized_copy_impl<EA::AutoRefCount<SP::cSPEditorBlock_s005a_ad00> const*,
                        EA::AutoRefCount<SP::cSPEditorBlock_s005a_ad00>*>(
    generic_iterator_s005a_ad00<EA::AutoRefCount<SP::cSPEditorBlock_s005a_ad00> const*> first,
    generic_iterator_s005a_ad00<EA::AutoRefCount<SP::cSPEditorBlock_s005a_ad00> const*> last,
    generic_iterator_s005a_ad00<EA::AutoRefCount<SP::cSPEditorBlock_s005a_ad00>*> dest,
    false_type_s005a_ad00 tag)
{
  typedef generic_iterator_s005a_ad00<EA::AutoRefCount<SP::cSPEditorBlock_s005a_ad00>*> Result;
  typedef Result (*CopyFn)(generic_iterator_s005a_ad00<EA::AutoRefCount<SP::cSPEditorBlock_s005a_ad00> const*>,
                           generic_iterator_s005a_ad00<EA::AutoRefCount<SP::cSPEditorBlock_s005a_ad00> const*>,
                           generic_iterator_s005a_ad00<EA::AutoRefCount<SP::cSPEditorBlock_s005a_ad00>*>,
                           false_type_s005a_ad00);
  return ((CopyFn)&FUN_004b2220)(first, last, dest, tag);
}
}
// ---- items of slice s005aad00 end

// ---- items of slice s005ac950 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
class Vector3Template_s005a_c950 {
 public:
  T x, y, z;
  Vector3Template_s005a_c950() {}
  Vector3Template_s005a_c950(T ax, T ay, T az) : x(ax), y(ay), z(az) {}
};
}
}
}
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
class Matrix33Template_s005a_c950 {
 public:
  Vector3Template_s005a_c950<T, N> xAxis, yAxis, zAxis;
  Matrix33Template_s005a_c950() {}
};
}
}
}
struct cSPMatrix3_s005a_c950 : public rw::math::fpu::Matrix33Template_s005a_c950<float, 0> {};
namespace eastl {
struct sp_vector_allocator_s005a_c950 {
  uint32_t mData[2];
  sp_vector_allocator_s005a_c950() {}
  void deallocate(void* p, uint32_t) {
    if (((int*)p)[-1])
      operator delete[](p);
  }
};
}
namespace eastl {
template <typename T>
class VectorBase_s005a_c950 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  sp_vector_allocator_s005a_c950 mAllocator;
  VectorBase_s005a_c950() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  VectorBase_s005a_c950(size_t n, const sp_vector_allocator_s005a_c950& allocator);   // out-of-line (0x66aec0)
  ~VectorBase_s005a_c950() {
    for (T* p = mpBegin; p != mpEnd; ++p)
      p->~T();
    if (mpBegin)
      mAllocator.deallocate(mpBegin, (uint32_t)(mpCapacity - mpBegin));
  }
};
}
namespace eastl {
template <typename T>
class sp_vector_s005a_c950 : public VectorBase_s005a_c950<T> {
 public:
  sp_vector_s005a_c950() : VectorBase_s005a_c950<T>() {}
  sp_vector_s005a_c950(const sp_vector_s005a_c950& x) : VectorBase_s005a_c950<T>((size_t)(x.mpEnd - x.mpBegin), x.mAllocator) {
    this->mpEnd = uninitialized_copy_ptr(x.mpBegin, x.mpEnd, this->mpBegin);
  }
};
}
namespace EA {
namespace COM {
class IUnknown32_s005a_c950 {
 public:
  virtual int AddRef();
  virtual int Release();
};  // namespace COM
}
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005a_c950 {
 public:
  RefCountVTemplate_s005a_c950() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005a_c950() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace SP {
class cSPEditorModel_s005a_c950;
}
namespace SP {
class cSPEditorSkinManager_s005a_c950;
}
namespace SP {
class cMWModel_s005a_c950;
}
namespace SP {
class cSPEditorBlock_s005a_c950 : public EA::RefCountVTemplate_s005a_c950<int> {
 public:
  char pad_08[4];                 // +0x08 IUnknown32 vptr
  char pad_0c[0x28 - 0x0c];
  cSPEditorModel_s005a_c950* mEditorModel;   // +0x28
  char pad_2c[0x48 - 0x2c];
  cSPVector3 mPosition;           // +0x48
  cSPVector3 mHistoryPosition;    // +0x54
  cSPMatrix3_s005a_c950 mOrientation;        // +0x60
  cSPMatrix3_s005a_c950 mHistoryOrientation; // +0x84
  cSPMatrix3_s005a_c950 mBaseOrientation;    // +0xa8
  char pad_cc[0x138 - 0xcc];
  cSPVector3 mSurfaceNormal;             // +0x138
  cSPVector3 mReplacePartDisplacement;   // +0x144
  char pad_150[0x33c - 0x150];
  EA::AutoRefCount<cMWModel_s005a_c950> mSocketConnector;  // +0x33c
  char pad_340[0xdc8 - 0x340];
  uint32_t mFlags[2];   // +0xdc8 (bitset<54>)
};
}
namespace SP {
class cSPEditorSkinManager_s005a_c950 : public EA::COM::IUnknown32_s005a_c950 {
 public:
  char pad_4[0xc - 0x4];
};
}
namespace SP {
class cSPEditorManipulationObject_s005a_c950 : public EA::COM::IUnknown32_s005a_c950 {
 public:
  virtual ~cSPEditorManipulationObject_s005a_c950() {}
  bool mChangedObject;         // +0x4
  bool mUseDeadZone;           // +0x5
  bool mMovedOutsideDeadZone;  // +0x6
  char pad_7;
  float mDeadZoneSize;   // +0x8
  float mInitialX;       // +0xc
  float mInitialY;       // +0x10
};
}
namespace SP {
class cSPEditorManipulationCellPinning_s005a_c950 : public cSPEditorManipulationObject_s005a_c950, public EA::RefCountVTemplate_s005a_c950<int> {
 public:
  eastl::sp_vector_s005a_c950<EA::AutoRefCount<cSPEditorBlock_s005a_c950> > mPileList;  // +0x1c
  EA::AutoRefCount<cSPEditorBlock_s005a_c950> mBlock;                        // +0x30
  EA::AutoRefCount<cSPEditorBlock_s005a_c950> mBumpedBlock;                  // +0x34
  cSPVector3 mMouseOffset;            // +0x38
  bool mRecalculateMouseOffset;       // +0x44
  char pad_45[3];
  cSPVector3 mMouseOffset3D;                 // +0x48
  cSPVector3 mVertexOffset;                  // +0x54
  cSPMatrix3_s005a_c950 mInverseNormalTransform;        // +0x60
  cSPMatrix3_s005a_c950 mInverseNormalTransform2;       // +0x84
  float mOffsetLength;                       // +0xa8
  float mOffsetRotation;                     // +0xac
  cSPVector3 mUnTransformedPosition;         // +0xb0
  cSPMatrix3_s005a_c950 mUnTransformedOrientation;      // +0xbc
  EA::AutoRefCount<cSPEditorSkinManager_s005a_c950> mSkin;  // +0xe0
  cMesh* mInflatedMesh;                          // +0xe4
  eastl::sp_vector_s005a_c950<cSPVector3> mEdgePositions;    // +0xe8
  eastl::sp_vector_s005a_c950<cSPVector3> mEdgeNormals;      // +0xfc
  eastl::sp_vector_s005a_c950<cSPVector3> mEdgeTrueNormals;  // +0x110
  bool mHadParentOnMouseDown;   // +0x124
  char pad_125[0x140 - 0x125];
  float mX;                     // +0x140
  float mY;                     // +0x144
  bool mPinToRigBlocks;         // +0x148

  cSPEditorManipulationCellPinning_s005a_c950();
  virtual ~cSPEditorManipulationCellPinning_s005a_c950();
  virtual int AddRef();
  virtual int Release();
  virtual void* AsInterface(uint32_t typeID);  // 0x005ac950 (SP::cSPEditorManipulationCellPinning::AsInterface)
  virtual bool OnMouseUp(int button, float x, float y, int modifiers);  // 0x005aada0 (SP::cSPEditorManipulationCellPinning::OnMouseUp)
  virtual bool DoOnMouseDown(int button, float x, float y, int modifiers);  // 0x005ab5c0 (SP::cSPEditorManipulationCellPinning::DoOnMouseDown)
  virtual bool DoOnMouseMove(float x, float y, int modifiers);
  virtual void Update();  // 0x005aa5b0 (SP::cSPEditorManipulationCellPinning::Update)
  virtual eastl::sp_vector_s005a_c950<EA::AutoRefCount<cSPEditorBlock_s005a_c950> > GetPileList();  // 0x005ab1b0 (SP::cSPEditorManipulationCellPinning::GetPileList)

  void RecalculateMouseOffset(float x, float y);  // 0x005ab220 (SP::cSPEditorManipulationCellPinning::RecalculateMouseOffset)
  void CalculateInflatedMesh();   // 0x005aa7a0
};
}
// ---- items of slice s005ac950 end

// ---- items of slice s005ad9a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void operator delete(void* p);  // EASTL_allocator_deallocate
#define PV(n) virtual void pv##n();
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
class Vector3Template_s005a_d9a0 {
 public:
  T x, y, z;
  Vector3Template_s005a_d9a0() {}
  Vector3Template_s005a_d9a0(T ax, T ay, T az) : x(ax), y(ay), z(az) {}
};
}
}
}
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
inline Vector3Template_s005a_d9a0<T, N> operator+(const Vector3Template_s005a_d9a0<T, N>& a, const Vector3Template_s005a_d9a0<T, N>& b) {
  return Vector3Template_s005a_d9a0<T, N>(a.x + b.x, a.y + b.y, a.z + b.z);
}
}
}
}
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
inline Vector3Template_s005a_d9a0<T, N> operator-(const Vector3Template_s005a_d9a0<T, N>& a, const Vector3Template_s005a_d9a0<T, N>& b) {
  return Vector3Template_s005a_d9a0<T, N>(a.x - b.x, a.y - b.y, a.z - b.z);
}
}
}
}
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
inline Vector3Template_s005a_d9a0<T, N> operator-(const Vector3Template_s005a_d9a0<T, N>& a) {
  return Vector3Template_s005a_d9a0<T, N>(-a.x, -a.y, -a.z);
}
}
}
}
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
inline Vector3Template_s005a_d9a0<T, N> operator*(const Vector3Template_s005a_d9a0<T, N>& a, T s) {
  return Vector3Template_s005a_d9a0<T, N>(a.x * s, a.y * s, a.z * s);
}
}
}
}
struct cSPBoundingBox_s005a_d9a0 { cSPVector3 mMin, mMax; };
struct eastl_bitset54 {
  uint32_t mWord[2];
  bool test(unsigned int i) const { return ((mWord[i >> 5] >> (i & 31)) & 1) != 0; }
};
namespace eastl {
struct sp_vector_allocator_s005a_d9a0 {
  uint32_t mData[2];
  void deallocate(void* p, uint32_t) {
    if (((int*)p)[-1])
      operator delete[](p);
  }
};
}
namespace eastl {
template <typename T>
class sp_vector_s005a_d9a0 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  sp_vector_allocator_s005a_d9a0 mAllocator;
  sp_vector_s005a_d9a0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~sp_vector_s005a_d9a0() {
    if (mpBegin)
      mAllocator.deallocate(mpBegin, (uint32_t)(mpCapacity - mpBegin));
  }
  T* begin() { return mpBegin; }
  T* end() { return mpEnd; }
  int size() const { return (int)(mpEnd - mpBegin); }
  T& operator[](int i) { return mpBegin[i]; }
  sp_vector_s005a_d9a0& operator=(const sp_vector_s005a_d9a0& x);  // 0x0050d4e0 (float)
  T* erase(T* first, T* last);               // out of line for non-trivial T
  void clear() { erase(mpBegin, mpEnd); }
};
}
namespace eastl {
template <typename InputIterator, typename T>
inline InputIterator find(InputIterator first, InputIterator last, const T& value) {
  while ((first != last) && !(*first == value))
    ++first;
  return first;
}
}
namespace EA {
template <typename T>
inline bool operator==(const EA::AutoRefCount<T>& a, const EA::AutoRefCount<T>& b) { return a.mpObject == b.mpObject; }
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005a_d9a0 {
 public:
  RefCountVTemplate_s005a_d9a0() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005a_d9a0() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace EA {
namespace COM {
class IUnknown32_s005a_d9a0 {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
};
}
}
namespace SP {
class RefCountedBase {
 public:
  virtual ~RefCountedBase();
  volatile int mRefCount;
  void AddRef() { ++mRefCount; }
  int Release() {
    const int rc = --mRefCount;
    if (rc == 0) {
      mRefCount = 1;
      delete this;
    }
    return rc;
  }
};
}
namespace SP {
class cSPEditorModelBase { public: PV(0) };
}
namespace SP {
class cSPEditorModel_s005a_d9a0 : public cSPEditorModelBase, public RefCountedBase {
 public:
  void GetBoundingBox(cSPBoundingBox_s005a_d9a0& box, bool includeHidden);  // FUN_004ad550
  float GetHeight();                                             // FUN_004adb40
  bool IsUsingSymmetry();                                        // FUN_004adc40
};
}
namespace SP {
class cSPEditorBlockPart {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
  virtual void SetState(int a, int b);  // +0x30
};
}
namespace SP {
class cSPEditorBlock_s005a_d9a0 {
 public:
  virtual void v0();
  virtual void AddRef();
  virtual void Release();
  char pad04[0x28 - 4];
  cSPEditorModel_s005a_d9a0* mEditorModel;   // +0x28
  char pad2c[0x48 - 0x2c];
  cSPVector3 mPosition;           // +0x48
  char pad54[0x33c - 0x54];
  void* mpParent;                 // +0x33c (guessed: current pin parent)
  char pad340[0x3e0 - 0x340];
  cSPEditorBlock_s005a_d9a0* mSymmetricBlock;  // +0x3e0
  char pad3e4[0x3ec - 0x3e4];
  cSPEditorBlockPart* mpPart;     // +0x3ec
  char pad3f0[0xdc8 - 0x3f0];
  eastl_bitset54 mFlags;          // +0xdc8
  void SetFlag(int flag, bool value);  // FUN_00435a10
  void OnManipulationEnd();            // FUN_0044ede0
  bool IsPinned();                     // FUN_00435c80
  void SetPartActive(cSPEditorBlockPart* part, bool b);  // FUN_0043cfc0
};
}
namespace SP {
typedef eastl::sp_vector_s005a_d9a0<EA::AutoRefCount<cSPEditorBlock_s005a_d9a0> > BlockRefVector;
}
namespace SP {
void GetPile(cSPEditorBlock_s005a_d9a0* block, BlockRefVector& pile, bool b);    // FUN_0048c790
}
namespace SP {
void SetPileState(cSPEditorBlock_s005a_d9a0* block, BlockRefVector* pile);       // FUN_004961d0
}
namespace SP {
class cSPEditorManipulationObject_s005a_d9a0 : public EA::COM::IUnknown32_s005a_d9a0 {
 public:
  cSPEditorManipulationObject_s005a_d9a0();  // FUN_005b0f80
  virtual ~cSPEditorManipulationObject_s005a_d9a0() {}
  bool mChangedObject;         // +0x4
  bool mUseDeadZone;           // +0x5
  bool mMovedOutsideDeadZone;  // +0x6
  float mDeadZoneSize;         // +0x8
  float mInitialX;             // +0xc
  float mInitialY;             // +0x10
};
}
namespace SP {
extern "C" AutoRef<cBlock>* RemoveCopyBlocks(AutoRef<cBlock>* first, AutoRef<cBlock>* last, AutoRef<cBlock>* result, const AutoRef<cBlock>* value) throw(...);  // 0x005aa740
}
namespace SP {
inline EA::AutoRefCount<cSPEditorBlock_s005a_d9a0>* remove(EA::AutoRefCount<cSPEditorBlock_s005a_d9a0>* first, EA::AutoRefCount<cSPEditorBlock_s005a_d9a0>* last,
                                               const EA::AutoRefCount<cSPEditorBlock_s005a_d9a0>& value) {
  first = eastl::find(first, last, value);
  if (first != last) {
    EA::AutoRefCount<cSPEditorBlock_s005a_d9a0>* i(first);
    return (EA::AutoRefCount<cSPEditorBlock_s005a_d9a0>*)RemoveCopyBlocks((AutoRef<cBlock>*)++i, (AutoRef<cBlock>*)last, (AutoRef<cBlock>*)first, (const AutoRef<cBlock>*)&value);
  }
  return first;
}
}
namespace SP {
class cSPEditorManipulationInterpenetration : public cSPEditorManipulationObject_s005a_d9a0, public EA::RefCountVTemplate_s005a_d9a0<int> {
 public:
  EA::AutoRefCount<cSPEditorBlock_s005a_d9a0> mBlock;  // +0x1c
  cSPEditorBlock_s005a_d9a0* mOriginalParent;          // +0x20
  BlockRefVector mPileList;                 // +0x24
  cSPVector3 mMouseOffset;                  // +0x38
  bool mZAxisOnly;                          // +0x44

  cSPEditorManipulationInterpenetration();
  virtual int AddRef();
  virtual int Release();
  bool DoOnMouseDown(int button, float x, float y, int modifiers);
};
}
// ---- items of slice s005ad9a0 end

// @ 0x005aa580
void cBigThing::SetVec(uint32_t x, uint32_t y, uint32_t z)
{
    mX = x;
    mY = y;
    mZ = z;
}

// @ 0x005aa5b0
void cPinning::Update(int)
{
    mSkinManager->GetSkin(0);
}

// @ 0x005aa5d0
void __stdcall ClampToPinned(Vector3* out, float a, float y, float z, cBlockSet* set)
{
    Vector3 lo, hi;
    lo.x = 0.0f; lo.y = g_lowInit; lo.z = 0.0f;
    hi.x = 0.0f; hi.y = g_highInit; hi.z = 0.0f;
    int i = 0;
    int n = set->Count();
    for (; i < n; i++) {
        // Bit 7 of the block's flags: testing it as a shifted byte keeps retail's shr/test al,1 pair.
        unsigned char fl = (unsigned char)(((cBlockEntry*)((SP::cSPEditorModel*)set)->GetBlock(i))->mFlags >> 7);
        if (fl & 1) {
            cBlockEntry* e = ((cBlockEntry*)((SP::cSPEditorModel*)set)->GetBlock(i));
            Vector3 p;
            const Vector3* pp = &e->pos;
            p.x = pp->x;
            p.y = pp->y;
            p.z = pp->z;
            if (lo.y > p.y)
                lo = p;
            else if (p.y > hi.y)
                hi = p;
        }
    }
    if (lo.y > y) {
        out->x = lo.x; out->y = lo.y; out->z = lo.z;
    } else if (y > hi.y) {
        out->x = hi.x; out->y = hi.y; out->z = hi.z;
    } else {
        out->x = 0.0f; out->y = y; out->z = z;
    }
}

// @ 0x005aa740
extern "C" AutoRef<cBlock>* RemoveCopyBlocks(AutoRef<cBlock>* first, AutoRef<cBlock>* last, AutoRef<cBlock>* dest, const AutoRef<cBlock>* value) throw(...)
{
    for (; first != last; ++first) {
        if (first->p != value->p) {
            *dest = *first;
            ++dest;
        }
    }
    return dest;
}

// @ 0x005aa7a0
void cCellPinning::CalculateInflatedMesh()
{

    void BuildOrientation(Mat3* out, const Vector3* dir, const Vector3* up);
    cSkinMgr* skinMgr = (cSkinMgr*)mSkinRef.p;
    cMeshData** meshp = &skinMgr->GetSkin(0)->mMesh;
    cMeshData* mesh = *meshp;
    cEdgeObj* eo = mEdges;
    if (eo && mesh) {
        int n = (int)(eo->mVertsEnd - eo->mVerts);
        if (n > 0) {
            int off = 0;
            int cnt = n;
            do {
                const float* np = (const float*)((char*)mesh->mNormals + off);
                Vector3 nrm;
                nrm.x = np[0];
                nrm.y = np[1];
                nrm.z = np[2];
                const float* pp = (const float*)((char*)mesh->mPositions + off);
                float px = pp[0];
                float py = pp[1];
                float pz = pp[2];
                Vector3 negN;
                negN.x = -nrm.x;
                negN.y = -nrm.y;
                negN.z = -nrm.z;
                Mat3 m;
                BuildOrientation(&m, &negN, &g_up2);
                float az = (float)fabs(nrm.z);
                float f = 1.0f;
                if (az < 0.5f)
                    f = (1.0f - az) * 0.5f + 1.0f;
                if (sqrtf(mOff.z * mOff.z + mOff.y * mOff.y + mOff.x * mOff.x) < 0.1f)
                    f = f * 1.5f;
                struct V3 {
                    float x, y, z;
                    V3 operator+(const V3& o) const { V3 t; t.x = x + o.x; t.y = y + o.y; t.z = z + o.z; return t; }
                };
                float a = mOff.x * f;
                float b = mOff.y * f;
                float c = mOff.z * f;
                V3 r;
                r.x = (m.m[6] * c + m.m[3] * b) + m.m[0] * a;
                r.y = (m.m[1] * a + m.m[4] * b) + m.m[7] * c;
                r.z = (m.m[8] * c + m.m[5] * b) + m.m[2] * a;
                V3 p;
                p.x = px; p.y = py; p.z = pz;
                *(V3*)((char*)mEdges->mVerts + off) = r + p;
                off += 12;
                cnt--;
            } while (cnt != 0);
        }
    }
}

// @ 0x005aa9c0
// Where the ray from `origin` along `direction` meets the skin.
bool cCellPinning::GetPlacement(Vector3 origin, Vector3 direction, Vector3* pPosition, Mat3* pOrientation, Vector3* pNormal)
{
    void BuildOrientation(Mat3* out, const Vector3* dir, const Vector3* up);
    cSurfacePoint hit;
    float distance;
    Vector3 hitNormal;
    Vector3 hitPosition;
    const bool isHit = mEdges->F50bd90(&origin, &direction, 1, (float*)&hit.mTriIndex, &distance, &hit.mU,
                                       (float*)&hitNormal, (float*)&hitPosition);
    cMeshData** const ppMesh = &((cSkinMgr*)mSkinRef.p)->GetSkin(0)->mMesh;
    cMeshData* const mesh = *ppMesh;
    if (!isHit || !mesh)
        return false;

    *pNormal = hitNormal;
    // The ray was tested against the inflated mesh; the placement is on the skin itself.
    Vector3 position = mesh->ComputePosition(hit);
    Vector3 normal = mesh->ComputeNormal(hit);
    Mat3 orientation;
    BuildOrientation(&orientation, &normal, &g_up2);
    *pPosition = position;
    *pOrientation = orientation;
    return true;
}

// @ 0x005aab00
void cCellPinning::Setup(const AutoRef<cBlock>& blk, Vector3 offset, AutoRef<cSkinMgrIface> skin, bool b1, bool b2)
{
    mBlockRef = blk;
    mOff = offset;
    mOff.z = 0.0f;
    mSkinRef = skin;
    m148 = b1;
    mFlag44 = b2;
    cPosObj* p1 = ((cPosObj*)((SP::cSPEditorModel_s004a_c610*)(cPosHolder*)mBlockRef.p->mInfo)->GetRootSpine());
    cPosObj* p2 = ((cPosObj*)((SP::cSPEditorModel_s004a_c610*)(cPosHolder*)mBlockRef.p->mInfo)->GetUnmatchedSpine());
    mV1 = p1->mPosition;
    mV1.x = 0.0f;
    mV1.z = 0.0f;
    mV1.y -= SP::EditorUtils::GetExactSkinRadius((SP::cSPEditorBlock_s004a_5970*)p1);
    mV2 = p2->mPosition;
    mV2.x = 0.0f;
    mV2.z = 0.0f;
    mV2.y += SP::EditorUtils::GetExactSkinRadius((SP::cSPEditorBlock_s004a_5970*)p2);
}

// @ 0x005aac30
cCellPinning::cCellPinning()
{
    m1c = 0;
    m20 = 0;
    m24 = 0;
    mBlockRef.p = 0;
    m34 = 0;
    mOff.x = 0.0f;
    mOff.y = 0.0f;
    mOff.z = 0.0f;
    mFlag44 = true;
    _ReadWriteBarrier();
    mSkinRef.p = 0;
    mE8 = 0; mEc = 0; mF0 = 0;
    mFc = 0; m100 = 0; m104 = 0;
    m110 = 0; m114 = 0; m118 = 0;
    m124 = false;
    m148 = false;
    mFlag4 = false;
    m140 = 0.0f;
    m144 = 0.0f;
}

// @ 0x005aad00
SP::cSPEditorManipulationCellPinning::~cSPEditorManipulationCellPinning()
{}

// @ 0x005ab1b0
eastl::sp_vector<EA::AutoRefCount<SP::cSPEditorBlock_s005a_ad00> > SP::cSPEditorManipulationCellPinning::GetPileList()
{  return eastl::sp_vector<EA::AutoRefCount<SP::cSPEditorBlock_s005a_ad00> >(mPileList, eastl::false_type_s005a_ad00());}

namespace SP { struct cSPEditorBlock_s004541f0; }
namespace eastl {
class BlockVector {
 public:
  void push_back(const EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>& value);
  ~BlockVector();
  EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>* erase(EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>* first, EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>* last);   // 0x00454280
};
}

struct cRefCounted;
struct RefPtrVec { void DoInsertValue(cRefCounted** position, cRefCounted** value); };   // 0x00454ee0
struct PickVec;
void* PickBlocks(PickVec* blocks, Vec3_s004a_3dc0 origin, Vec3_s004a_3dc0 dir, int hitPosition, int hitNormal, int hitIndex, bool* hitModel, int* pickState);   // 0x004a4840
struct Matrix3;
extern "C" rw::math::fpu::Matrix33Template<float, 0>* __cdecl Matrix3_Transposed(rw::math::fpu::Matrix33Template<float, 0>* out, const Matrix3* m) throw(...);   // 0x0041ded0
extern cSPVector3 kVectorZero;   // 0x015e8814
inline cSPVector3& cSPVector3::operator=(rw::math::fpu::Vector3Template<float, 0> const& v) { x = v.x; y = v.y; z = v.z; return *this; }

namespace PinningMath {
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix;
// a matrix copied by the out-of-line Assign
struct MatrixCopy : Matrix { __forceinline MatrixCopy(const Matrix& m) { Assign(m); } };

__forceinline Vector3 Subtract(const Vector3& a, const Vector3& b)
{
  Vector3 r;
  r.x = a.x - b.x;
  r.y = a.y - b.y;
  r.z = a.z - b.z;
  return r;
}
__forceinline Vector3 Add(const Vector3& a, const Vector3& b)
{
  Vector3 r;
  r.x = a.x + b.x;
  r.y = a.y + b.y;
  r.z = a.z + b.z;
  return r;
}
__forceinline Vector3 Scale(float s, const Vector3& v)
{
  Vector3 r;
  r.x = s * v.x;
  r.y = s * v.y;
  r.z = s * v.z;
  return r;
}
__forceinline cSPVector3 Rotate(Vector3 v, const Matrix& m)
{
  cSPVector3 r;
  r.x = v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x;
  r.y = v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y;
  r.z = v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z;
  return r;
}
// from the world into the space of an orientation
__forceinline Vector3 RotateInto(cSPVector3 v, const Matrix& orientation)
{
  MatrixCopy copy(orientation);
  Matrix transposed;
  return Rotate(v, *Matrix3_Transposed(&transposed, (const Matrix3*)&copy));
}
// the plane through a point: a x + b y + c z + d = 0
struct Plane {
  float a, b, c, d;
  __forceinline Plane(const Vector3& normal, const Vector3& point)
  {
    a = normal.x;
    b = normal.y;
    c = normal.z;
    d = -a * point.x + -b * point.y + -c * point.z;
  }
  __forceinline float Slope(const Vector3& v) const { return a * v.x + b * v.y + c * v.z; }
  __forceinline float Distance(const Vector3& p) const { return a * p.x + b * p.y + c * p.z + d; }
};
__forceinline bool IntersectRay(const Plane& plane, const Vector3& origin, const Vector3& dir, cSPVector3& hit)
{
  const float slope = plane.Slope(dir);
  if (slope != 0.0f) {
    const float t = -(plane.Distance(origin) / slope);
    if (t >= 0.0f) {
      hit = Add(Scale(t, dir), origin);
      return true;
    }
  }
  return false;
}
}

namespace SP {
struct PinningApp {   // SP::cIApp as far as the main viewer, slot 22
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
  virtual cViewer* MainViewer();
};
class cIApp;
cIApp* App();   // 0x0067dd10
}
// the blocks a pick leaves out
struct IgnoredBlocks : eastl::BlockVector {
  EA::AutoRefCount<SP::cSPEditorBlock_s005a_ad00>* mpBegin;
  EA::AutoRefCount<SP::cSPEditorBlock_s005a_ad00>* mpEnd;
  EA::AutoRefCount<SP::cSPEditorBlock_s005a_ad00>* mpCapacity;
  int mAllocator[2];
  __forceinline IgnoredBlocks() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  __forceinline void push_back(const EA::AutoRefCount<SP::cSPEditorBlock_s005a_ad00>& block)
  {
    if (mpEnd < mpCapacity)
      *mpEnd++ = block;
    else
      ((RefPtrVec*)this)->DoInsertValue((cRefCounted**)mpEnd, (cRefCounted**)&block);
  }
};
// @ 0x005ab220
void SP::cSPEditorManipulationCellPinning::RecalculateMouseOffset(float x, float y)
{
  using namespace PinningMath;
  cSPVector3 hit, inPlane;
  cSPVector3 offset(kVectorZero);
  IgnoredBlocks ignore;
  ignore.push_back(mBlock);
  cSPVector3 origin, dir;
  bool hitModel = false;
  ((PinningApp*)App())->MainViewer()->GetWorldRayFromScreenCoords(x, y, &origin, &dir);
  cSPVector3 hitPosition, hitNormal;
  int hitIndex;
  if (PickBlocks((PickVec*)&ignore, origin, dir, (int)&hitPosition, (int)&hitNormal, (int)&hitIndex, &hitModel, 0)) {
    offset = Subtract(mBlock.mpObject->mPosition, hitPosition);
    cSPVector3 fromHit(offset);
    mMouseOffset = offset;
    offset = RotateInto(fromHit, (const Matrix&)mBlock.mpObject->mOrientation);
  }
  // the part moves in the plane z = -0.1
  cSPVector3 up(0.0f, 0.0f, 1.0f);
  if (IntersectRay(Plane(up, cSPVector3(kVectorZero.x, kVectorZero.y, -0.1f)), origin, dir, hit)) {
    inPlane = cSPVector3(mBlock.mpObject->mPosition.x - hit.x, mBlock.mpObject->mPosition.y - hit.y, 0.0f);
    offset = RotateInto(inPlane, (const Matrix&)mBlock.mpObject->mOrientation);
    mMouseOffset = offset;
  }
  ((cCellPinning*)this)->CalculateInflatedMesh();
}

struct cSPEditorBlock_s004a_7c30;
struct RefObj_s004a_7c30;
struct SocketUintVector;
void SetSymmetricBlocksUIState(cSPEditorBlock_s004a_7c30* block, unsigned int uiState, unsigned char p3);   // 0x004a7f30
void ReleaseRefs(RefObj_s004a_7c30* block, SocketUintVector* list);                                          // 0x004a8860
void __cdecl FUN_004961d0(int block, int list);                                                              // 0x004961d0
namespace rw { namespace math { namespace fpu { } } }
// passed by value: its copy is Matrix33Template::Assign (0x0041cb40)
struct Orientation_s005ab5c0 : public rw::math::fpu::Matrix33Template<float, 0> { __forceinline Orientation_s005ab5c0(const Orientation_s005ab5c0& o) { Assign(o); } };
struct cEditorBlock_s005ab5c0 {
    void SetUserOrientation(Orientation_s005ab5c0 orientation);     // 0x0043ffa0
};
extern "C" char g_015e8950[];                                                                                // 0x015e8950
extern "C" void __cdecl FUN_0048c790(int a4, int a8, int a12);                                               // 0x0048c790
struct IRelease08_s005ab5c0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct V1cMove_s005ab5c0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Move(float x, float y, int modifiers); };
// @ 0x005ab5c0
bool SP::cSPEditorManipulationCellPinning::DoOnMouseDown(int button, float x, float y, int modifiers)
{
    rw::math::fpu::Matrix33Template<float, 0> orientation;
    char* block = *(char**)&mBlock;
    unsigned char symmetric = *(unsigned char*)(block + 0xdcf) & 1;
    SP::cSPEditorModel* model = *(SP::cSPEditorModel**)(block + 0x28);
    char** blockRef = (char**)&mBlock;
    if (symmetric != 0) {
        orientation.Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)(block + 96));
        ((cEditorBlock_s005ab5c0*)*blockRef)->SetUserOrientation(*(const Orientation_s005ab5c0*)g_015e8950);
        ((cSPEditorBlock_s0044_8fa0*)*blockRef)->SetOrientationAndRefresh(*(const Matrix3_s0044_8fa0*)&orientation, false);
    }
    int end = ((int*)&mPileList)[1];
    int begin = ((int*)&mPileList)[0];
    eastl::BlockVector* pile = (eastl::BlockVector*)&mPileList;
    pile->erase((EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*)begin, (EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*)end);
    FUN_0048c790((int)*blockRef, (int)pile, 0);
    int last = ((int*)&mPileList)[1];
    int it = *(int*)pile;
    bool notFound = false;
    if (it != last) {
        char* self = *blockRef;
        while (*(int*)it != (int)self) {
            it += 4;
            if (it != last)
                continue;
            notFound = true;
            break;
        }
        if (!notFound) {
            if (it != last)
                it = (int)SP::RemoveCopyBlocks((AutoRef<cBlock>*)(it + 4), (AutoRef<cBlock>*)last, (AutoRef<cBlock>*)it, (const AutoRef<cBlock>*)blockRef);
        }
    }
    pile->erase((EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*)it, (EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*)last);
    FUN_004961d0((int)*blockRef, (int)pile);
    if (!model->UsingSymmetry())
        ReleaseRefs((RefObj_s004a_7c30*)*blockRef, (SocketUintVector*)pile);
    SetSymmetricBlocksUIState((cSPEditorBlock_s004a_7c30*)*blockRef, (unsigned int)pile, 0);
    char* current = *blockRef;
    mY = y;
    mX = x;
    int orientationAddress = (int)this + 188;
    mHadParentOnMouseDown = *(int*)(current + 0x33c) != 0;
    struct Words_s005ab5c0 { int v[3]; };
    *(Words_s005ab5c0*)((char*)this + 0xb0) = *(Words_s005ab5c0*)(current + 0x48);
    memcpy((void*)orientationAddress, (void*)((int)current + 96), 36);
    SP::cSPEditorSkinManager* skin = *(SP::cSPEditorSkinManager**)&mSkin;
    if (skin != 0) {
        if (skin->GetSkinPart((SP::cSPEditorSkinManager::eSkinIdentifier)0) != 0) {
            int** mesh = (int**)((char*)(*(SP::cSPEditorSkinManager**)&mSkin)->GetSkinPart((SP::cSPEditorSkinManager::eSkinIdentifier)0) + 52);
            int* source = *mesh;
            if (source != 0) {
                mInflatedMesh = (cMesh*)((nSPSkinner::cMesh*)source)->Clone();
                if (mRecalculateMouseOffset)
                    RecalculateMouseOffset(x, y);
                else
                    ((cCellPinning*)this)->CalculateInflatedMesh();
                ((V1cMove_s005ab5c0*)this)->Move(x, y, modifiers);
            }
        }
    }
    IRelease08_s005ab5c0* bumped = *(IRelease08_s005ab5c0**)&mBumpedBlock;
    if (bumped != 0) {
        *(int*)&mBumpedBlock = 0;
        bumped->Release();
    }
    return true;
}

namespace SP {
class cHintManager;
cHintManager* HintManager();                                                 // 0x0067cac0
struct cBlockF40b90 { Vec3* F_00440b90(Vec3* out); };                        // 0x00440b90
struct cSPMatrix3_s0049_c210;
struct cSPEditorBlock_s0049_c210;
struct cSPVector3_s0049_c210 {
  float x, y, z;
  __forceinline cSPVector3_s0049_c210(const cSPVector3_s0049_c210& o) : x(o.x), y(o.y), z(o.z) {}
};
namespace EditorUtils {
cSPMatrix3_s0049_c210* FUN_49c210(cSPMatrix3_s0049_c210* out, cSPEditorBlock_s0049_c210* block, cSPVector3_s0049_c210 normal);   // 0x0049c210
}
}
class cUIHints { public: void TriggerHint(unsigned int id); };               // 0x0067c830
extern "C" bool __cdecl NotEqual(void const*, void const*);                  // 0x0041dd90
namespace mig5ac950 { class Block; void __cdecl DeleteInvalidBlocks(Block* b, int a); }   // 0x004a6f10

namespace PinningMath {
// an orientation as the block keeps it: copied by the out-of-line Matrix33Template::Assign
struct Orientation : Matrix {
  __forceinline Orientation() {}
  __forceinline Orientation(const Orientation& o) { Assign(o); }
};
__forceinline Orientation operator*(const Orientation& a, const Orientation& b)
{
  Orientation r;
  for (int i = 0; i < 3; ++i) {
    (&r.xAxis)[i].x = (&a.xAxis)[i].x * b.xAxis.x + (&a.xAxis)[i].y * b.yAxis.x + (&a.xAxis)[i].z * b.zAxis.x;
    (&r.xAxis)[i].y = (&a.xAxis)[i].x * b.xAxis.y + (&a.xAxis)[i].y * b.yAxis.y + (&a.xAxis)[i].z * b.zAxis.y;
    (&r.xAxis)[i].z = (&a.xAxis)[i].x * b.xAxis.z + (&a.xAxis)[i].y * b.yAxis.z + (&a.xAxis)[i].z * b.zAxis.z;
  }
  return r;
}
}
static __forceinline void PostBlockEvent(SP::cSPEditorManipulationCellPinning* self, SP::cSPEditorAnimatedEventInfo::eAnimatedEvent event)
{
  SP::cSPEditorAnimatedEventInfo* info = new ("Editor", 0, 0, 0, 0) SP::cSPEditorAnimatedEventInfo();
  if (info)
    info->AddRef();
  SP::cSPEditorBlock_s005a_ad00* block = self->mBlock.mpObject;
  SP::cSPEditorModel_s005a_ad00* model = block == 0 ? 0 : block->mEditorModel;
  info->MessagePost(event, (SP::cSPEditorBlock*)block, (SP::cSPEditorModel*)model,
                    0, false, 0.0f, false, -1, 1.0f);
  if (info)
    info->Release();
}

// @ 0x005aada0
bool SP::cSPEditorManipulationCellPinning::OnMouseUp(int, float, float, int)
{
  if (mBlock && mBlock.mpObject->mSocketConnector.mpObject) {
    uint32_t key[3];
    ((cBlockF40b90*)(SP::cSPEditorBlock_s005a_ad00*)mBlock)->F_00440b90((Vec3*)key);
    if (key[2] == 0xdfad9f51 && key[0] == 0x3c2a2452 && NotEqual(&mBlock.mpObject->mOrientation, g_015e8950))
      ((cUIHints*)HintManager())->TriggerHint(0x44f89e14);
  }
  if (((const uint8_t*)mBlock->mFlags)[7] & 1) {
    // Keep the part as it is turned now: what differs from the surface's own orientation becomes the user's.
    PinningMath::Orientation orientation((const PinningMath::Orientation&)mBlock.mpObject->mOrientation);
    PinningMath::Orientation placement, inverse;
    EditorUtils::FUN_49c210((cSPMatrix3_s0049_c210*)&placement, (cSPEditorBlock_s0049_c210*)(SP::cSPEditorBlock_s005a_ad00*)mBlock,
                            (const cSPVector3_s0049_c210&)mBlock.mpObject->mSurfaceNormal);
    orientation = orientation * (const PinningMath::Orientation&)*Matrix3_Transposed(&inverse, (const Matrix3*)&placement);
    ((cEditorBlock_s005ab5c0*)(SP::cSPEditorBlock_s005a_ad00*)mBlock)->SetUserOrientation((const Orientation_s005ab5c0&)orientation);
    ((SP::cSPEditorBlock*)(SP::cSPEditorBlock_s005a_ad00*)mBlock)->SetOrientation(*(const cSPMatrix3*)&placement, false);
  }
  if (mBlock && mBlock.mpObject->mSocketConnector.mpObject && !mHadParentOnMouseDown)
    PostBlockEvent(this, SP::cSPEditorAnimatedEventInfo::kEventBlockAdded);
  if (mBlock && !mBlock.mpObject->mSocketConnector.mpObject && mHadParentOnMouseDown)
    PostBlockEvent(this, SP::cSPEditorAnimatedEventInfo::kEventBlockRemoved);
  mig5ac950::DeleteInvalidBlocks((mig5ac950::Block*)(SP::cSPEditorBlock_s005a_ad00*)mBlock, 0);
  delete (nSPSkinner::cMesh*)mInflatedMesh;
  return true;
}

// ---- slice s005ab7a0 begin: DoOnMouseMove (nonmatching; stand-ins suffixed _s005ab7a0) ----
// The per-frame pinning drag: casts the mouse ray, places the block on the cell skin or, on a
// miss, on the z = -0.1 plane, then runs the behavior/snap/replace logic and refreshes symmetry.
// Kept in its own namespace so these stand-ins do not disturb the byte-exact functions above.
// real definitions the stand-ins below forward to
namespace SP { class cIApp; cIApp* App(); class cSPEditorEffects; cSPEditorEffects* EditorEffects();
Vector3* normalized_safe(Vector3* out, const Vector3* v); struct cSPEditorBlock_s004541f0; }
struct cSPVector3* Vector3_Normalize(struct cSPVector3* out, const struct cSPVector3* v);
namespace sp7a0 { struct Vec_s005ab7a0; }
int IsValidDirection(const sp7a0::Vec_s005ab7a0& v);
struct SceneObject_s0043_7400 { void SyncTransform(bool p); };
namespace m00436d80 { struct Anchor; struct SnapBlock { void Reposition(Anchor* anchor, cSPVector3 a, cSPVector3 b, bool flag); }; }
struct Block2 { int GetA(); void SetF(void* a, unsigned char b); Vector3* GetVec14(Vector3* out); };
namespace SP { struct EditorBlockPlacementView { void SetModelBasedOnSymmetrySign(int sign, bool flip, bool flipChildren, bool ignoreBallJoints, int depth); }; }
class Blk_s0044_bcf0 { public: bool C4d0(int selection); };
namespace mig_0044e980 { struct TransformSource { void SetSymmetrySign(int sign); }; }
namespace mig_0044ede0 { struct Block_s005ab7a0 { void FUN_0044ede0(); }; }
namespace mig_0044f240 { struct D_0044f240 { int FUN_0044f240(); }; }
struct rwVec3;
struct X982;
bool FUN_4a1e10(Block2* block);
bool FUN_4a2350(Block2* editor, Block2* src, rwVec3* outPos, float* outMat);
void FUN_004983d0(X982* p, unsigned char flag);
bool AdjacentDir(int a, int b, unsigned char flipped);
struct cSPEditorBlock_s004a_7c30;
void SetSymmetricBlocksUIState(cSPEditorBlock_s004a_7c30* b, unsigned int uiState, unsigned char p3);
extern "C" void __cdecl FUN_004a6d20(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32);

namespace sp7a0 {

static inline float Abs_s005ab7a0(float f) { return (float)fabs((double)f); }
// Retail computes in SSE but takes square roots with an inlined x87 fsqrt; the C++ spelling is sqrtf.
static inline float Sqrt_s005ab7a0(float f) { return sqrtf(f); }
static inline float Len2_s005ab7a0(float a, float b) { return sqrtf(a * a + b * b); }

struct Vec_s005ab7a0 {
  float x, y, z;
  Vec_s005ab7a0() {}
  Vec_s005ab7a0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
static inline Vec_s005ab7a0 operator-(const Vec_s005ab7a0& v) { return Vec_s005ab7a0(-v.x, -v.y, -v.z); }
static inline Vec_s005ab7a0 Cross_s005ab7a0(const Vec_s005ab7a0& a, const Vec_s005ab7a0& b) {
  return Vec_s005ab7a0(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
struct Mat_s005ab7a0 {
  Vec_s005ab7a0 xAxis, yAxis, zAxis;
  Mat_s005ab7a0() {}
  Mat_s005ab7a0(const Mat_s005ab7a0& o);  // 0x0041cb40 (out of line)
  Mat_s005ab7a0(const Vec_s005ab7a0& x, const Vec_s005ab7a0& y, const Vec_s005ab7a0& z)
      : xAxis(x), yAxis(y), zAxis(z) {}
};
static inline Vec_s005ab7a0 operator*(const Vec_s005ab7a0& v, const Mat_s005ab7a0& m) {
  return Vec_s005ab7a0(v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x,
                       v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y,
                       v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z);
}
extern const Vec_s005ab7a0 kZero_s005ab7a0;  // 0x015e8814 (Vector3::ZERO)
extern const Vec_s005ab7a0 kUp_s005ab7a0;    // 0x015e88dc (Z axis)

bool operator==(const Vec_s005ab7a0& a, const Vec_s005ab7a0& b);                       // 0x004232c0
__forceinline Vec_s005ab7a0 Normalize_s005ab7a0(const Vec_s005ab7a0& v) {
  Vec_s005ab7a0 r;
  ::Vector3_Normalize((::cSPVector3*)&r, (const ::cSPVector3*)&v);
  return r;
}
Mat_s005ab7a0 OrientationFromDirection_s005ab7a0(const Vec_s005ab7a0& dir, const Vec_s005ab7a0& up);  // 0x004a89e0
__forceinline Vec_s005ab7a0 normalized_safe_s005ab7a0(const Vec_s005ab7a0& v) {
  Vec_s005ab7a0 r;
  SP::normalized_safe((Vector3*)&r, (const Vector3*)&v);
  return r;
}

struct MwModel_s005ab7a0;
struct Model_s005ab7a0 { bool IsSymmetryEnabled(); };  // 0x004adc40
struct IWorld_s005ab7a0 {
  virtual ~IWorld_s005ab7a0() {}
  virtual void SetRegionState(MwModel_s005ab7a0* model, int region, unsigned int* pState, int flags);  // +0x114
};
struct Bits_s005ab7a0 {
  unsigned int mWord[2];
  bool test(unsigned int i) const { return ((mWord[i >> 5] >> (i & 31)) & 1) != 0; }
};
struct Block_s005ab7a0 {
  virtual void v00();
  virtual int AddRef();   // +0x04
  virtual int Release();  // +0x08
  unsigned int pad04[3];
  MwModel_s005ab7a0* mModel;      // +0x10
  unsigned int pad14;
  IWorld_s005ab7a0* mModelWorld;  // +0x18
  unsigned int pad1c[3];
  Model_s005ab7a0* mEditorModel;  // +0x28
  unsigned int pad2c[7];
  Vec_s005ab7a0 mPosition;              // +0x48
  Vec_s005ab7a0 mHistoryPosition;       // +0x54
  Mat_s005ab7a0 mOrientation;           // +0x60
  Mat_s005ab7a0 mHistoryOrientation;    // +0x84
  Mat_s005ab7a0 mBaseOrientation;       // +0xa8
  Mat_s005ab7a0 mHistoryBaseOrientation;  // +0xcc
  Mat_s005ab7a0 mUserOrientation;       // +0xf0
  Mat_s005ab7a0 mHistoryUserOrientation;  // +0x114
  Vec_s005ab7a0 mSurfaceNormal;         // +0x138
  unsigned int pad144[(0x33c - 0x144) / 4];
  EA::AutoRefCount<Block_s005ab7a0> mSymmetricBlock;  // +0x33c
  unsigned int pad340[(0xdc8 - 0x340) / 4];
  Bits_s005ab7a0 mFlags;  // +0xdc8
  void SetBooleanAttribute(int, bool);                                    // 0x00435a10
  void LinkSymmetricBlock(Block_s005ab7a0*);                              // 0x00438700
  void UnlinkSymmetricBlock(Block_s005ab7a0*);                            // 0x00438a40
  void SetSurfaceNormal(Vec_s005ab7a0);                                   // 0x005aa580
  void SetUserOrientation(Mat_s005ab7a0);                                 // 0x0043ffa0
  __forceinline void SetRegion(int region, bool b) { ((::Block2*)this)->SetF((void*)region, b); }
  __forceinline void* GetAnchor() { return (void*)((::Block2*)this)->GetA(); }
  __forceinline void Reposition(void* anchor, Vec_s005ab7a0 a, Vec_s005ab7a0 b, bool flag) {
    ((::m00436d80::SnapBlock*)this)->Reposition((::m00436d80::Anchor*)anchor, *(const ::cSPVector3*)&a, *(const ::cSPVector3*)&b, flag);
  }
  __forceinline void SyncTransform(bool p) { ((::SceneObject_s0043_7400*)this)->SyncTransform(p); }
  int GetSymmetryIndex();                                                 // 0x0044f220
  __forceinline int CalculateSymmetrySign() { return ((::mig_0044f240::D_0044f240*)this)->FUN_0044f240(); }
  __forceinline void SetBaseJointScale(int sign) { ((::mig_0044e980::TransformSource*)this)->SetSymmetrySign(sign); }
  __forceinline bool IsSymmetricModel(int selection) { return ((::Blk_s0044_bcf0*)this)->C4d0(selection); }
  __forceinline void SetModelBasedOnSymmetrySign(int sign, int flip, int flipChildren, int ignoreBallJoints, int depth) {
    ((SP::EditorBlockPlacementView*)this)->SetModelBasedOnSymmetrySign(sign, flip != 0, flipChildren != 0, ignoreBallJoints != 0, depth);
  }
  __forceinline void RecursiveFlagA() { ((::mig_0044ede0::Block_s005ab7a0*)this)->FUN_0044ede0(); }
};
struct BVec_s005ab7a0 {
  EA::AutoRefCount<Block_s005ab7a0>* mpBegin;
  EA::AutoRefCount<Block_s005ab7a0>* mpEnd;
  EA::AutoRefCount<Block_s005ab7a0>* mpCapacity;
  unsigned int mAllocator[2];
  BVec_s005ab7a0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  __forceinline ~BVec_s005ab7a0() { ((::eastl::BlockVector*)this)->~BlockVector(); }
  __forceinline void push_back(const EA::AutoRefCount<Block_s005ab7a0>& v) {
    ((::eastl::BlockVector*)this)->push_back(*(const EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*)&v);
  }
};
struct Skin_s005ab7a0 {
  virtual int AddRef();
  virtual int Release();
  Block_s005ab7a0* GetSymmetricBlockAt(int skin, Vec_s005ab7a0 pos);      // 0x004c4d30
  bool Raycast(int skin, Vec_s005ab7a0 start, Vec_s005ab7a0 dir, Vec_s005ab7a0* hitPos,
               Vec_s005ab7a0* hitNormal, float* dist, bool b);            // 0x004c4a30
};
struct Msg_s005ab7a0 { void PostMSG(unsigned int, int, Block_s005ab7a0*, int); };  // 0x0045ae40
__forceinline Msg_s005ab7a0* MessageManager_s005ab7a0() { return (Msg_s005ab7a0*)SP::EditorEffects(); }
struct View_s005ab7a0 {
  __forceinline void GetWorldRayFromScreenCoords(float x, float y, Vec_s005ab7a0& origin, Vec_s005ab7a0& dir) {
    ((SP::cViewer*)this)->GetWorldRayFromScreenCoords(x, y, (::cSPVector3*)&origin, (::cSPVector3*)&dir);
  }
};
struct App_s005ab7a0 { virtual void pad0(); virtual View_s005ab7a0* GetViewer(); };  // +0x58; App() 0x0067dd10
__forceinline App_s005ab7a0* App_s005ab7a0() { return (struct App_s005ab7a0*)SP::App(); }
namespace EditorUtils_s005ab7a0 {
bool GetRotationAndPositionBasedOnBehavior(Block_s005ab7a0*, Vec_s005ab7a0&, Mat_s005ab7a0&, Vec_s005ab7a0, bool, bool);  // 0x004942b0
void RepinBlockToTorso(Block_s005ab7a0*, Vec_s005ab7a0, Mat_s005ab7a0, int);  // 0x0049fbd0
Block_s005ab7a0* PickBlocks(BVec_s005ab7a0&, Vec_s005ab7a0, Vec_s005ab7a0, Vec_s005ab7a0&,
                            Vec_s005ab7a0&, int*, bool&, int*);                 // 0x004a4840
__forceinline bool DoSnapReplace(Block_s005ab7a0* block, Block_s005ab7a0* target, Vec_s005ab7a0* pos, Mat_s005ab7a0* orient) {
  return ::FUN_4a2350((::Block2*)block, (::Block2*)target, (::rwVec3*)pos, (float*)orient);
}
__forceinline void SetSymmetricBlocksUIState(Block_s005ab7a0* block, BVec_s005ab7a0* list, int flag) {
  ::SetSymmetricBlocksUIState((::cSPEditorBlock_s004a_7c30*)block, (unsigned int)list, (unsigned char)flag);
}
}
void MoveBlockAndPile_s005ab7a0(Block_s005ab7a0*, BVec_s005ab7a0*, Vec_s005ab7a0, Mat_s005ab7a0);  // 0x0049ecf0
void PreparePileForRig_s005ab7a0(Block_s005ab7a0*, BVec_s005ab7a0*);          // 0x004961d0
void PinPileToRig_s005ab7a0(Block_s005ab7a0*, BVec_s005ab7a0*, Vec_s005ab7a0, Vec_s005ab7a0,
                            EA::AutoRefCount<Skin_s005ab7a0>, Vec_s005ab7a0*, Mat_s005ab7a0*, int, int);  // 0x0049a2a0
bool SnapToAxis_s005ab7a0(Block_s005ab7a0*, Vec_s005ab7a0*, Mat_s005ab7a0*, Mat_s005ab7a0*,
                          bool, float, bool, int);                          // 0x00498470
Block_s005ab7a0* FindSnapTarget_s005ab7a0(Block_s005ab7a0*, Vec_s005ab7a0);  // 0x004a3c70
__forceinline bool UnbumpBlock_s005ab7a0(Block_s005ab7a0* block) { return ::FUN_4a1e10((::Block2*)block); }
__forceinline void ResetBlockSnap_s005ab7a0(Block_s005ab7a0* block, bool flag) { ::FUN_004983d0((::X982*)block, flag); }
__forceinline bool NeedsSymmetricModel_s005ab7a0(int index, int sign, bool flipped) { return ::AdjacentDir(index, sign, flipped); }
__forceinline void UpdateBlockAndPile_s005ab7a0(Block_s005ab7a0* block, BVec_s005ab7a0* list, int a, int b, int c, int d, int e, int f) {
  ::FUN_004a6d20((int)block, (int)list, a, b, c, d, e, f);
}

struct Manip_s005ab7a0 {
  virtual ~Manip_s005ab7a0() {}
  bool mChangedObject;          // +0x4
  bool mUseDeadZone;            // +0x5
  bool mMovedOutsideDeadZone;   // +0x6
  float mDeadZoneSize;          // +0x8
  float mInitialX;              // +0xc
  float mInitialY;              // +0x10
};
struct Ref_s005ab7a0 { virtual ~Ref_s005ab7a0() {} int mRefCount; };

struct Pin_s005ab7a0 : Manip_s005ab7a0, Ref_s005ab7a0 {
  BVec_s005ab7a0 mPileList;                           // +0x1c
  EA::AutoRefCount<Block_s005ab7a0> mBlock;           // +0x30
  EA::AutoRefCount<Block_s005ab7a0> mBumpedBlock;     // +0x34
  Vec_s005ab7a0 mMouseOffset;                         // +0x38
  bool mRecalculateMouseOffset;                       // +0x44
  Vec_s005ab7a0 mMouseOffset3D;                       // +0x48
  Vec_s005ab7a0 mVertexOffset;                        // +0x54
  Mat_s005ab7a0 mInverseNormalTransform;              // +0x60
  Mat_s005ab7a0 mInverseNormalTransform2;             // +0x84
  float mOffsetLength;                                // +0xa8
  float mOffsetRotation;                              // +0xac
  Vec_s005ab7a0 mUnTransformedPosition;               // +0xb0
  Mat_s005ab7a0 mUnTransformedOrientation;            // +0xbc
  EA::AutoRefCount<Skin_s005ab7a0> mSkin;             // +0xe0
  void* mInflatedMesh;                                // +0xe4
  unsigned int mEdgeVectors[15];                      // +0xe8
  bool mHadParentOnMouseDown;                         // +0x124
  Vec_s005ab7a0 mPinBottom;                           // +0x128
  Vec_s005ab7a0 mPinTop;                              // +0x134
  float mX;                                           // +0x140
  float mY;                                           // +0x144
  bool mPinToRigBlocks;                               // +0x148
  virtual bool DoOnMouseMove(float, float, int);
  __forceinline bool GetPlacement(Vec_s005ab7a0 a, Vec_s005ab7a0 b, Vec_s005ab7a0* pos, Mat_s005ab7a0* orient, Vec_s005ab7a0* normal) {
    return ((::cCellPinning*)this)->GetPlacement(*(const Vector3*)&a, *(const Vector3*)&b, (Vector3*)pos, (::Mat3*)orient, (Vector3*)normal);
  }
  __forceinline Vec_s005ab7a0 ClampToPinnedRange(Vec_s005ab7a0 v, Model_s005ab7a0* model) {
    Vec_s005ab7a0 r;
    ::ClampToPinned((Vector3*)&r, v.x, v.y, v.z, (::cBlockSet*)model);
    return r;
  }
};

// @ 0x005ab7a0
bool Pin_s005ab7a0::DoOnMouseMove(float x, float y, int) {
  mX = x;
  mY = y;

  Vec_s005ab7a0 origin, dir;
  App_s005ab7a0()->GetViewer()->GetWorldRayFromScreenCoords(x, y, origin, dir);
  if (Abs_s005ab7a0(origin.x) < 0.0001f) {
    if (origin.x > 0.0f)
      origin.x = 0.0001f;
    else
      origin.x = -0.0001f;
  }

  if (!mBlock)
    return true;

  if (mBlock->mFlags.test(35) && !mBlock->mFlags.test(51)) {
    mBlock->SetBooleanAttribute(35, false);
    mBlock->SetBooleanAttribute(51, true);
  }

  Mat_s005ab7a0 startOrientation(mBlock->mOrientation);
  Vec_s005ab7a0 placedPos, placedNormal;
  Mat_s005ab7a0 placedOrient;
  bool placed = GetPlacement(origin, dir, &placedPos, &placedOrient, &placedNormal);

  // Intersect the mouse ray with the z = -0.1 working plane.
  Vec_s005ab7a0 planeHit;
  {
    Vec_s005ab7a0 planePoint(kZero_s005ab7a0.x, kZero_s005ab7a0.y, -0.1f);
    Vec_s005ab7a0 planeNormal(0.0f, 0.0f, 1.0f);
    float planeD = -planeNormal.x * planePoint.x - planeNormal.y * planePoint.y - planeNormal.z * planePoint.z;
    float denom = dir.x * planeNormal.x + dir.y * planeNormal.y + dir.z * planeNormal.z;
    if (denom != 0.0f) {
      float t = -((origin.x * planeNormal.x + origin.y * planeNormal.y + origin.z * planeNormal.z) + planeD) / denom;
      if (t >= 0.0f)
        planeHit = Vec_s005ab7a0(t * dir.x + origin.x, t * dir.y + origin.y, t * dir.z + origin.z);
    }
  }

  Block_s005ab7a0* prevSymmetric = mBlock->mSymmetricBlock;
  if (placed) {
    MoveBlockAndPile_s005ab7a0(mBlock, &mPileList, placedPos, placedOrient);
    mUnTransformedPosition = placedPos;
    mUnTransformedOrientation = placedOrient;
    Block_s005ab7a0* symmetric = mSkin->GetSymmetricBlockAt(0, placedPos);
    if (!mBlock->mSymmetricBlock && symmetric)
      MessageManager_s005ab7a0()->PostMSG(0x3f1bf58, 0, mBlock, 0);
    if (mBlock->mSymmetricBlock != symmetric)
      symmetric->LinkSymmetricBlock(mBlock);
    mBlock->mSurfaceNormal = -placedOrient.yAxis;
  } else {
    if (mPinToRigBlocks) {
      PreparePileForRig_s005ab7a0(mBlock, &mPileList);
      Vec_s005ab7a0 rigPos;
      Mat_s005ab7a0 rigOrient;
      PinPileToRig_s005ab7a0(mBlock, &mPileList, origin, dir, mSkin, &rigPos, &rigOrient, 0, 1);
      prevSymmetric = mBlock->mSymmetricBlock;
    }
    if (!mPinToRigBlocks && mBlock->mSymmetricBlock)
      mBlock->mSymmetricBlock->UnlinkSymmetricBlock(mBlock);
  }
  if (prevSymmetric && !mBlock->mSymmetricBlock)
    MessageManager_s005ab7a0()->PostMSG(0x3f1bf59, 0, mBlock, 0);

  if (!mBlock->mSymmetricBlock) {
    // Free part: follow the plane point, clamped to the pinned range, facing away from it.
    Vec_s005ab7a0 clamped = ClampToPinnedRange(planeHit, mBlock->mEditorModel);
    float dx = planeHit.x - clamped.x;
    float dy = planeHit.y - clamped.y;
    float len = Sqrt_s005ab7a0(dx * dx + dy * dy + 1e-08f);
    float inv = 1.0f / len;
    Vec_s005ab7a0 facing(inv * dx, inv * dy, inv * 0.0f);
    Mat_s005ab7a0 rot = OrientationFromDirection_s005ab7a0(facing, kUp_s005ab7a0);
    Vec_s005ab7a0 newPos = mMouseOffset * rot;
    newPos = Vec_s005ab7a0(newPos.x + planeHit.x, newPos.y + planeHit.y, newPos.z + planeHit.z);

    Vec_s005ab7a0 clamped2 = ClampToPinnedRange(newPos, mBlock->mEditorModel);
    float dx2 = newPos.x - clamped2.x;
    float dy2 = newPos.y - clamped2.y;
    float len2 = Sqrt_s005ab7a0(dx2 * dx2 + dy2 * dy2);
    float inv2 = 1.0f / len2;
    Vec_s005ab7a0 facing2(inv2 * dx2, inv2 * dy2, inv2 * 0.0f);
    Mat_s005ab7a0 orient = OrientationFromDirection_s005ab7a0(facing2, kUp_s005ab7a0);
    EditorUtils_s005ab7a0::GetRotationAndPositionBasedOnBehavior(mBlock, newPos, orient, mBlock->mPosition, false, false);
    EditorUtils_s005ab7a0::RepinBlockToTorso(mBlock, newPos, orient, 0);
  }

  if (mBlock->mSymmetricBlock) {
    // Pinned to a symmetric twin: slide along the rig, then snap.
    bool onPlane = mBlock->mFlags.test(0);
    if (mBlock->mFlags.test(33)) {
      float tilt = Abs_s005ab7a0(mBlock->mOrientation.yAxis.z);
      float height = Abs_s005ab7a0(mBlock->mPosition.z - -0.1f);
      if (!(tilt < 0.4f && height < 0.1f))
        onPlane = false;
    }
    int pickIndex = -1;
    bool pickHit = false;
    Vec_s005ab7a0 pos = mBlock->mPosition;
    Mat_s005ab7a0 orient(mBlock->mOrientation);

    if (onPlane) {
      Mat_s005ab7a0 slideOrient(mBlock->mOrientation);
      Block_s005ab7a0* block = mBlock;
      Vec_s005ab7a0 rayPos;
      rayPos.x = block->mPosition.x;
      rayPos.y = block->mPosition.y;
      Vec_s005ab7a0 rayDir(block->mOrientation.yAxis.x, block->mOrientation.yAxis.y, 0.0f);
      if (Abs_s005ab7a0(planeHit.x) < 0.07f && planeHit.y > mPinBottom.y + 0.1f && planeHit.y < mPinTop.y - 0.1f) {
        rayPos = planeHit;
        if (planeHit.x > 0.0f) {
          rayPos.x = 10.0f;
          rayDir = Vec_s005ab7a0(-1.0f, 0.0f, 0.0f);
        } else {
          rayPos.x = -10.0f;
          rayDir = Vec_s005ab7a0(1.0f, 0.0f, 0.0f);
        }
      }
      float inv = 1.0f / Len2_s005ab7a0(rayDir.y, rayDir.x);
      rayDir = Vec_s005ab7a0(inv * rayDir.x, rayDir.y * inv, inv * rayDir.z);
      if (!IsValidDirection(rayDir)) {
        Vec_s005ab7a0 away = planeHit;
        if (planeHit == kZero_s005ab7a0)
          away.x = 1.0f;
        rayDir = normalized_safe_s005ab7a0(-away);
      }

      if (placed) {
        Vec_s005ab7a0 hitNormal;
        float dist = 0.0f;
        Vec_s005ab7a0 start(rayPos.x - rayDir.x * 2.0f, rayPos.y - rayDir.y * 2.0f, -0.1f - rayDir.z * 2.0f);
        if (mSkin->Raycast(0, start, rayDir, &rayPos, &hitNormal, &dist, true)) {
          rayPos.z = -0.1f;
          hitNormal.z = 0.0f;
          Vec_s005ab7a0 yAxis = -Normalize_s005ab7a0(hitNormal);
          Vec_s005ab7a0 xAxis = Normalize_s005ab7a0(Cross_s005ab7a0(yAxis, kUp_s005ab7a0));
          orient = Mat_s005ab7a0(xAxis, yAxis, kUp_s005ab7a0);
          pos = rayPos;
          Block_s005ab7a0* symmetric = mSkin->GetSymmetricBlockAt(0, rayPos);
          if (mBlock->mSymmetricBlock != symmetric)
            symmetric->LinkSymmetricBlock(mBlock);
          mBlock->SetSurfaceNormal(-yAxis);
        }
      } else {
        BVec_s005ab7a0 ignore;
        ignore.push_back(EA::AutoRefCount<Block_s005ab7a0>(block->mSymmetricBlock));
        Vec_s005ab7a0 hitPos, hitNormal;
        Vec_s005ab7a0 start(rayPos.x - rayDir.x * 4.0f, rayPos.y - rayDir.y * 4.0f, -0.1f - rayDir.z * 4.0f);
        if (EditorUtils_s005ab7a0::PickBlocks(ignore, start, rayDir, hitPos, hitNormal, &pickIndex, pickHit, 0)) {
          hitPos.z = -0.1f;
          hitNormal.z = 0.0f;
          hitNormal = Normalize_s005ab7a0(hitNormal);
          slideOrient = OrientationFromDirection_s005ab7a0(hitNormal, kUp_s005ab7a0);
          pos = hitPos;
          orient = slideOrient;
        }
      }
    }

    EditorUtils_s005ab7a0::GetRotationAndPositionBasedOnBehavior(mBlock, pos, orient, mBlock->mPosition, false, false);
    Mat_s005ab7a0 userOrient(mBlock->mUserOrientation);
    Block_s005ab7a0* block = mBlock;
    bool flag15 = block->mFlags.test(15);
    if (block->mFlags.test(33) || Abs_s005ab7a0(pos.y - mPinBottom.y) < 0.1f || Abs_s005ab7a0(pos.y - mPinTop.y) < 0.1f)
      SnapToAxis_s005ab7a0(block, &pos, &orient, &userOrient, true, 1.0f, false, 0);
    mBlock->SetUserOrientation(userOrient);

    Block_s005ab7a0* target = FindSnapTarget_s005ab7a0(mBlock, pos);
    bool replaced = false;
    if (target) {
      if (target != mBumpedBlock && mBumpedBlock)
        UnbumpBlock_s005ab7a0(mBumpedBlock);
      replaced = EditorUtils_s005ab7a0::DoSnapReplace(mBlock, target, &pos, &orient);
      mBumpedBlock = target;
    } else if (mBumpedBlock) {
      UnbumpBlock_s005ab7a0(mBumpedBlock);
      mBumpedBlock.Reset();
    } else {
      ResetBlockSnap_s005ab7a0(mBlock, flag15);
    }
    MoveBlockAndPile_s005ab7a0(mBlock, &mPileList, pos, orient);

    if (pickIndex != -1 && !replaced) {
      Block_s005ab7a0* symmetric = mBlock->mSymmetricBlock;
      unsigned int state;
      symmetric->mModelWorld->SetRegionState(symmetric->mModel, pickIndex, &state, 0);
      mBlock->SetRegion(pickIndex, pickHit);
    }
    if (mBlock->GetAnchor()) {
      Block_s005ab7a0* b = mBlock;
      b->Reposition(b->GetAnchor(), mBlock->mPosition, mBlock->mOrientation.yAxis, true);
      mBlock->SyncTransform(true);
    }
  } else {
    Vec_s005ab7a0 pos = mBlock->mPosition;
    Mat_s005ab7a0 orient(mBlock->mBaseOrientation);
    EditorUtils_s005ab7a0::DoSnapReplace(mBlock, 0, &pos, &orient);
    mBumpedBlock.Reset();
  }

  int symmetryIndex = mBlock->GetSymmetryIndex();
  int sign = mBlock->CalculateSymmetrySign();
  bool symmetryEnabled = mBlock->mEditorModel ? mBlock->mEditorModel->IsSymmetryEnabled() : true;
  mBlock->SetBaseJointScale(sign);
  if (symmetryEnabled && NeedsSymmetricModel_s005ab7a0(symmetryIndex, sign, mBlock->IsSymmetricModel(0)))
    mBlock->SetModelBasedOnSymmetrySign(sign, 0, 1, 0, 0);
  mBlock->RecursiveFlagA();
  EditorUtils_s005ab7a0::SetSymmetricBlocksUIState(mBlock, &mPileList, 0);
  UpdateBlockAndPile_s005ab7a0(mBlock, &mPileList, 0, 0, 0, 0, 1, 1);
  if (!mChangedObject)
    mChangedObject = true;
  return true;
}

}  // namespace sp7a0
// ---- slice s005ab7a0 end ----

// @ 0x005ac950
void* SP::cSPEditorManipulationCellPinning::AsInterface(uint32_t typeID)
{
  void* result = this;
  if (typeID != 0xee3f516e && typeID != 0xefdf6da5)
    result = 0;
  return result;
}

// ---- support for the functions moved from slice s005ac950 ----
namespace EA {
namespace COM {
class IUnknown32_s005ac950 {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
}
template <typename T>
class RefCountVTemplate_s005ac950 {
public:
    RefCountVTemplate_s005ac950() : mRefCount(0) {}
    virtual ~RefCountVTemplate_s005ac950() {}
    virtual int AddRef();
    virtual int Release();
    T mRefCount;
};
}
namespace m00435d40 { struct Entity { void SyncFlagsFromProps(); }; }
struct Anchor;
namespace mig5ac950 { struct SnapPoint; }
class SnapBlock { public: void SnapToAnchor(Anchor* anchor, mig5ac950::SnapPoint offset); };
namespace SP {
struct cSPEditorHandleDeform_s0043_bbc0;
struct EditorPart {
    int F_43c3d0(cSPEditorHandleDeform_s0043_bbc0* c);
    bool F_43c450(cSPEditorHandleDeform_s0043_bbc0* c, float f, float* a, bool b);
};
}
struct RefObj_s004a_7c30;
struct SocketUintVector;
struct cSPEditorBlock;
void RecordEvent4(uint32_t a, uint32_t b, float c, uint32_t d);
void __cdecl SetSoundSymbol(uint32_t objectId, uint32_t symbolId, const char* value);
bool F4982b0(X982* p, char a, float b, char c);
void ReleaseRefs(RefObj_s004a_7c30* b, SocketUintVector* list);
extern "C" void __cdecl FUN_0048c790(int a4, int a8, int a12);
bool FUN_004902c0(cSPEditorBlock* a, cSPEditorBlock* b);
struct Block_s0049_6300;
struct BlockList_s0049_6300;
bool FUN_00496300(Block_s0049_6300* block, BlockList_s0049_6300* list, cSPVector3 origin, cSPVector3 direction, cSPVector3 position, bool flag);  // 0x00496300
namespace mig5ac950 {

struct RefA {  // AddRef at slot 1 (+4), Release at slot 2 (+8)
    virtual ~RefA();
    virtual int AddRef();
    virtual int Release();
};
struct RefB {  // Release at vtable slot 1 (+4)
    virtual int AddRef();
    virtual int Release();
};
struct SPin30 {
    char pad_0[4];
    bool mChanged;   // +0x4
    char pad_5[0x1c - 0x5];
    void* m1c;       // +0x1c
    void* m20;       // +0x20
    char pad_24[0x40 - 0x24];
    float mX;        // +0x40
    float mY;        // +0x44
    int m48;         // +0x48
    bool DoOnMouseMove(float x, float y, int z);
};
struct SPin90 {
    char pad_0[0x1c];
    RefA* m1c;   // +0x1c
    RefB* m20;   // +0x20
    int m24;     // +0x24
    void Shutdown();
};
struct SPin930 {
    char pad_0[0x1c];
    RefA* m1c;         // +0x1c
    void* m20;         // +0x20
    char pad_24[0x38 - 0x24];
    struct Trio { uint32_t a, b, c; };
    Trio m38;          // +0x38
    bool m44;          // +0x44
    void SetBlock(RefA** src, Trio t, bool d);
};
struct V3 { float x, y, z; };
struct V3c {  // Vector3 passed by value with a member-wise (x87) copy
    float x, y, z;
    V3c(const V3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct V4 {
    float x, y, z, w;
    V4(const V4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
extern V4 g_01511b00;  // constant vec4 passed by value to Block::F448690
struct Block;
struct SkinMgr_s005ac950 {
    void Update(int a, int b, int c, int d);  // 0x004c38e0 (cSPEditorSkinManager::Update)
};
struct Handle {  // rotation handle; AddRef slot 0, Release slot 1
    virtual int AddRef();
    virtual int Release();
    virtual void vs2(); virtual void vs3(); virtual void vs4(); virtual void vs5();
    virtual void vs6(); virtual void vs7(); virtual void vs8(); virtual void vs9();
    virtual void vs10(); virtual void vs11();
    virtual void Notify(int a, int b);  // slot 12 (+0x30)
    uint32_t pad_4[(0xb4 - 4) / 4];
    Handle* mRingB4;          // +0xb4
    uint32_t pad_b8[(0x11c - 0xb8) / 4];
    const char* mSoundName;   // +0x11c
    uint32_t pad_120[(0x180 - 0x120) / 4];
    float mAngle;             // +0x180
    Block* GetRigblock();                    // 0x0047e6c0
    void Reset();                            // 0x00480cf0 (Ring_Reset)
    void GetDir(V3* out, int a);             // 0x00482040
    void GetPoint9c(V3* out, int a);         // 0x00482130
    void GetPoint90(V3* out, int a);         // 0x00482200
    void F438700(Block* b);                  // 0x00438700
    void F438a40(Block* b);                  // 0x00438a40
};
struct Model {
    bool F4adc40();  // 0x004adc40
};
struct AnimInfo {  // SP::cSPEditorAnimatedEventInfo (size 0x30)
    virtual void vs0();
    virtual int AddRef();
    virtual int Release();
    uint32_t pad[11];
    AnimInfo();  // 0x0059d960
};
struct Anchor {  // what a block is pinned to
    virtual int AddRef();
    virtual int Release();
    uint32_t pad_4[2];
    V3 mPosition;             // +0xc
};
struct Block {
    virtual ~Block();
    virtual int AddRef();
    virtual int Release();
    uint32_t pad_c[(0x28 - 4) / 4];
    Model* mModel;            // +0x28
    uint32_t pad_2c[(0x48 - 0x2c) / 4];
    float mX, mY, mZ;         // +0x48
    uint32_t pad_54[(0x33c - 0x54) / 4];
    Handle* m33c;             // +0x33c
    uint32_t pad_340[(0x3f0 - 0x340) / 4];
    EA::AutoRefCount<Anchor> mAnchor;  // +0x3f0
    uint32_t pad_3f4[(0xdc8 - 0x3f4) / 4];
    uint32_t mFlags;          // +0xdc8
    bool Flag11() const { bool isSet = (mFlags >> 11) & 1; return isSet; }
    void F449ce0();                       // 0x00449ce0
    void F448a80();                       // 0x00448a80
    __forceinline int F43c3d0(Handle* h) { return ((SP::EditorPart*)this)->F_43c3d0((SP::cSPEditorHandleDeform_s0043_bbc0*)h); }
    void F448480(int v, char flag);       // 0x00448480
    void UpdateHandle(Handle* h) { F448480(F43c3d0(h), 0); }
    __forceinline void F43c450(Handle* h, float a, float* b, int c) {
        ((SP::EditorPart*)this)->F_43c450((SP::cSPEditorHandleDeform_s0043_bbc0*)h, a, b, c != 0);
    }
    void F43cfc0(Handle* h, int a);       // 0x0043cfc0
    void F448690(V4 v);                   // 0x00448690
    void F43cad0();                       // 0x0043cad0
    void F448e90(V3* p, int a);           // 0x00448e90
    __forceinline void F4360f0() { ((::m00435d40::Entity*)this)->SyncFlagsFromProps(); }
    void SetBooleanAttribute(int id, int v);  // 0x00435a10
    __forceinline void* GetA() { return (void*)((::Block2*)this)->GetA(); }
    V3 GetVec14();                        // 0x004512e0
    void SnapToAnchor(void* a, V3 v);     // 0x00436d80
};
struct PileList {
    void* b; void* e; void* c; uint32_t alloc[2];
    PileList() : b(0), e(0), c(0) {}
    __forceinline ~PileList() { ((::eastl::BlockVector*)this)->~BlockVector(); }
};
void __cdecl F4a02b0(Block* b, V3c a, V3c c);                         // 0x004a02b0
void __cdecl DeleteInvalidBlocks(Block* b, int a);                    // 0x004a6f10
void __cdecl F4961d0(Block* b, PileList* l);                          // 0x004961d0
struct AppObj {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
    PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
    virtual SP::cViewer* GetViewer();  // slot 22 (+0x58)
};
struct PinBase : public EA::COM::IUnknown32_s005ac950 {
    PinBase();  // 0x005b0f80
    virtual ~PinBase() {}
    bool mChanged;  // +4
    uint32_t pad_5[3];
};
struct PinSimple : public PinBase, public EA::RefCountVTemplate_s005ac950<int> {
    PinSimple();
    virtual int AddRef();
    virtual int Release();
};
struct PinRot : public PinBase, public EA::RefCountVTemplate_s005ac950<int> {
    EA::AutoRefCount<Block> mBlock;     // +0x1c
    EA::AutoRefCount<Handle> mHandle;   // +0x20
    uint32_t m24;
    V3 mOffset;        // +0x28
    V3 m34;            // +0x34
    float mX;          // +0x40
    float mY;          // +0x44
    int mZ;            // +0x48
    float mAngle;      // +0x4c
    float mAngle2;     // +0x50
    float mMax;        // +0x54
    float mMin;        // +0x58
    PinRot();
    virtual int AddRef();
    virtual int Release();
    bool OnMouseUp(int b, float x, float y, int m);
    void Begin(Handle* h, V3 off, int d);
    bool DoOnMouseDown(int b, float x, float y, int m);
    void Update(int a);
    bool DoOnMouseUp2(int b, float x, float y, int m);
};
static __forceinline void PostEditorEvent(PinRot* self, uint32_t id) {
    AnimInfo* info = new ("Editor", 0, 0, 0, 0) AnimInfo();
    if (info)
        info->AddRef();
    Block* block = self->mBlock;
    Model* model = block == 0 ? 0 : block->mModel;
    ((SP::cSPEditorAnimatedEventInfo*)info)->MessagePost((SP::cSPEditorAnimatedEventInfo::eAnimatedEvent)id, (SP::cSPEditorBlock*)block,
            (SP::cSPEditorModel*)model, 0, false, 0.0f, false, -1, 1.0f);
    if (info)
        info->Release();
}
struct SnapPoint {
    float x, y, z;
    SnapPoint(const SnapPoint& o) : x(o.x), y(o.y), z(o.z) {}
};
struct SnapBlock {
    __forceinline void* GetAnchor() { return (void*)((::Block2*)this)->GetA(); }
    SnapPoint GetAnchorPoint();                          // 0x004512e0
    void      SnapToAnchor(void* anchor, SnapPoint p);   // 0x00436d80
};
struct PinMove : public PinBase, public EA::RefCountVTemplate_s005ac950<int> {
    Block* mBlock;     // +0x1c
    Handle* mHandle;   // +0x20
    uint32_t m24;      // +0x24
    uint32_t pad_28[(0x38 - 0x28) / 4];
    cSPVector3 mOffset;  // +0x38
    bool mLockXY;      // +0x44
    PinMove();
    virtual int AddRef();
    virtual int Release();
    bool DoMouseMove(float x, float y, int m);
};
}  // namespace mig5ac950

// @ 0x005ac980
mig5ac950::PinSimple::PinSimple() {}

// @ 0x005ac9f0
mig5ac950::PinRot::PinRot() {
  float one = 1.0f;
  m24 = 0;
  mOffset.x = 0.0f; mOffset.y = 0.0f; mOffset.z = 0.0f;
  mZ = 0;
  mChanged = false;
  mX = 0.0f; mY = 0.0f;
  mMax = one;
  _ReadWriteBarrier();
  mMin = 0.0f;
}

// @ 0x005aca70
bool mig5ac950::PinRot::OnMouseUp(int, float, float, int) {
  if (mHandle && mBlock) {
    mBlock->F43c450(mHandle, mAngle, 0, 1);
    if (mBlock->Flag11() && mBlock->mAnchor)
      F4a02b0(mBlock, m34, mBlock->mAnchor->mPosition);
    mBlock->F449ce0();
    if (mChanged)
      PostEditorEvent(this, 0x8fea0db4);
    DeleteInvalidBlocks(mBlock, 0);
    mHandle->Reset();
    mBlock->UpdateHandle(mHandle);
    if (mHandle->mRingB4) {
      mHandle->mRingB4->Reset();
      mBlock->UpdateHandle(mHandle->mRingB4);
    }
    mBlock->F448690(g_01511b00);
    mHandle->Notify(3, 1);
    mBlock->F43cad0();
  }
  return true;
}

// @ 0x005acc30
bool mig5ac950::SPin30::DoOnMouseMove(float x, float y, int z) {
  if (m1c == 0 || m20 == 0)
    return false;
  if ((mX != x || mY != y) && !mChanged)
    mChanged = true;
  m48 = z;
  mX = x;
  mY = y;
  return true;
}

// @ 0x005acc90
void mig5ac950::SPin90::Shutdown() {
  if (m20) {
    RefB* p = m20;
    m20 = 0;
    p->Release();
  }
  if (m1c) {
    RefA* p = m1c;
    m1c = 0;
    p->Release();
  }
  m24 = 0;
}

// @ 0x005accc0
void mig5ac950::PinRot::Begin(Handle* h, V3 off, int d) {
  mBlock = h->GetRigblock();
  mHandle = h;
  mOffset = off;
  mAngle2 = mHandle->mAngle;
  mAngle = mHandle->mAngle;
  m24 = d;
}

// @ 0x005acdb0
bool mig5ac950::PinRot::DoOnMouseDown(int, float x, float y, int z) {
  if (mHandle && mBlock) {
    mX = x;
    mY = y;
    mZ = z;
    Model* model = mBlock->mModel;
    mBlock->F448a80();
    PileList list;
    ::FUN_0048c790((int)mBlock.mpObject, (int)&list, 0);
    F4961d0(mBlock, &list);
    if (!model->F4adc40())
      ::ReleaseRefs((::RefObj_s004a_7c30*)mBlock.mpObject, (::SocketUintVector*)&list);
    ::SetSymmetricBlocksUIState((::cSPEditorBlock_s004a_7c30*)mBlock.mpObject, (unsigned int)&list, 0);
    Block* cb = mBlock;
    if (cb->Flag11() && cb->mAnchor)
      m34 = cb->mAnchor->mPosition;
    mBlock->F43cfc0(mHandle, 1);
    mHandle->Notify(2, 1);
  }
  return false;
}

// @ 0x005acec0
void mig5ac950::PinRot::Update(int) {
  if (!mBlock || !mHandle)
    return;
  V3 origin, dir;
  ((AppObj*)SP::App())->GetViewer()->GetWorldRayFromScreenCoords(mX, mY, (::cSPVector3*)&origin, (::cSPVector3*)&dir);
  origin.x = mOffset.x + origin.x;
  origin.y = mOffset.y + origin.y;
  origin.z = mOffset.z + origin.z;
  V3 p90, p9c, d;
  mHandle->GetPoint90(&p90, 1);
  mHandle->GetPoint9c(&p9c, 1);
  float dx = p9c.x - p90.x, dy = p9c.y - p90.y, dz = p9c.z - p90.z;
  float len = (float)sqrt((double)(dx * dx + dy * dy + dz * dz));
  mHandle->GetDir(&d, 1);
  float inv = 1.0f / (float)sqrt((double)(d.x * d.x + d.y * d.y + d.z * d.z));
  d.x *= inv; d.y *= inv; d.z *= inv;
  // C = dir x d ; E = d x C (dir projected perpendicular to d)
  float c0 = dir.y * d.z - dir.z * d.y;
  float c1 = dir.z * d.x - d.z * dir.x;
  float c2 = d.y * dir.x - dir.y * d.x;
  float e0 = c2 * d.y - c1 * d.z;
  e0 = -e0;
  float e1 = -(c0 * d.z - c2 * d.x);
  float e2 = -(c2 * 0.0f);
  e2 = d.x * c1 - d.y * c0;
  float inv2 = 1.0f / (float)sqrt((double)(e0 * e0 + e1 * e1 + e2 * e2));
  float nx = inv2 * e0, ny = inv2 * e1, nz = inv2 * e2;
  float denom = nx * dir.x + ny * dir.y + nz * dir.z;
  if (denom == 0.0f)
    return;
  float t = -((nx * origin.x + nz * origin.z + ny * origin.y + -(nx * p90.x + p90.z * nz + p90.y * ny)) / denom);
  if (t < 0.0f)
    return;
  float s = (((t * dir.x + origin.x - p90.x) * d.x) + ((origin.y + dir.y * t - p90.y) * d.y) +
             ((origin.z + dir.z * t - p90.z) * d.z)) / len;
  float hi = mMax;
  if (s > hi)
    s = hi;
  float lo = mMin;
  if (lo > s)
    s = lo;
  float old = mAngle2;
  mAngle = s;
  mAngle2 = s;
  if (s > hi)
    mAngle2 = hi;
  else if (lo > s)
    mAngle2 = lo;
  if (mBlock->Flag11() && mBlock->mAnchor)
    m34 = mBlock->mAnchor->mPosition;
  mBlock->F43c450(mHandle, mAngle2, &mAngle, 1);
  mBlock->F449ce0();
  if (old != mAngle2) {
    const char* name = mHandle->mSoundName;
    if (*name != 0) {
      SetSoundSymbol(0xb07c3bbf, 0x1e8bda2a, name);
      ::RecordEvent4(0xb07c3bbf, 0xfdedb725, mAngle2, 0);
    }
  }
  if (mBlock->Flag11() && mBlock->mAnchor)
    F4a02b0(mBlock, m34, mBlock->mAnchor->mPosition);
  ::FUN_004a6d20((int)mBlock.mpObject, 0, 0, 0, 0, 0, 1, 1);
  if (m24) {
    SkinMgr_s005ac950* sk = (SkinMgr_s005ac950*)m24;
    sk->Update(0, 1, 0, 0);
  }
}

// @ 0x005ad430
bool mig5ac950::PinRot::DoOnMouseUp2(int, float, float, int) {
  if (mChanged) {
    if (mHandle) {
      if (mBlock->m33c)
        PostEditorEvent(this, 0xda95baa5);
      else
        PostEditorEvent(this, 0x428e920);
    } else if (mBlock->m33c) {
      PostEditorEvent(this, 0x8e04ce1a);
    }
  }
  if (mBlock->m33c && mBlock->GetA()) {
    SnapBlock* b = (SnapBlock*)mBlock.mpObject;
    ((::SnapBlock*)b)->SnapToAnchor((::Anchor*)((::Block2*)b)->GetA(), b->GetAnchorPoint());
  }
  DeleteInvalidBlocks(mBlock, 0);
  return true;
}

namespace mig5ac950 {
inline Model* GetModel(Block* block) { return block->mModel; }
inline cSPVector3 AddVectors(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline void AssignVector(Vector3& out, const Vector3& v) { out.x = v.x; out.y = v.y; out.z = v.z; }
inline float DotProduct(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
// the same value, added up from y on
inline float DistanceAlong(const cSPVector3& point, const cSPVector3& normal)
{
  float distance = point.y * normal.y;
  distance += point.z * normal.z;
  distance += point.x * normal.x;
  return distance;
}
inline float VectorLength(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
inline cSPVector3 ScaledVector(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
inline cSPVector3 NormalizedVector(const cSPVector3& v)
{
  const float length = VectorLength(v);
  return ScaledVector(v, 1.0f / length);
}
}

// @ 0x005ad5d0
bool mig5ac950::PinMove::DoMouseMove(float x, float y, int) {
  cSPVector3 origin, dir;
  ((AppObj*)SP::App())->GetViewer()->GetWorldRayFromScreenCoords(x, y, &origin, &dir);
  if (mBlock) {
    Block* blk = mBlock;
    const cSPVector3 pos((const Vector3&)blk->mX);
    AssignVector(origin, AddVectors(mOffset, origin));

    // The block moves in the ground plane, or (locked) up and down in the upright plane that faces the viewer.
    cSPVector3 normal(0.0f, 0.0f, 1.0f);
    if (mLockXY) {
      Vector3 flat = dir;
      flat.z = 0.0f;
      (Vector3&)normal = NormalizedVector(flat);
    }
    const float planeDistance = -DotProduct(normal, (const cSPVector3&)blk->mX);
    const float denom = DotProduct(dir, normal);
    if (denom != 0.0f) {
      const float t = -((DistanceAlong(origin, normal) + planeDistance) / denom);
      if (t >= 0.0f) {
        cSPVector3 hit = ScaledVector(dir, t);
        hit.x += origin.x;
        hit.y += origin.y;
        hit.z += origin.z;
        if (mLockXY) {
          const float blockX = blk->mX, blockY = blk->mY;
          hit.x = blockX;
          hit.y = blockY;
        }
        blk->F448e90((V3*)&hit, 1);
      }
    }
    if (GetModel(mBlock) != 0 && mBlock->mModel->F4adc40()) {
      Block* moved = mBlock;
      ::F4982b0((::X982*)moved, 0, 4.0f, 1);
    }
    BlockList_s0049_6300* pileList = (BlockList_s0049_6300*)&m24;
    ::FUN_00496300((Block_s0049_6300*)mBlock, pileList, origin, dir, pos, false);
  }
  if (mHandle) {
    if (::FUN_004902c0((::cSPEditorBlock*)mBlock, (::cSPEditorBlock*)mHandle)) {
      if (mBlock->m33c != mHandle) {
        if (mBlock->m33c)
          mBlock->m33c->F438a40(mBlock);
        mHandle->F438700(mBlock);
      }
      mBlock->F4360f0();
    } else {
      if (mBlock->m33c)
        mBlock->m33c->F438a40(mBlock);
      mBlock->SetBooleanAttribute(0x23, 1);
      mBlock->SetBooleanAttribute(0x33, 0);
    }
  }
  ::FUN_004a6d20((int)mBlock, 0, 0, 0, 0, 0, 1, 1);
  if (!mChanged)
    mChanged = true;
  return true;
}

// @ 0x005ad930
void mig5ac950::SPin930::SetBlock(RefA** src, Trio t, bool d) {
  RefA* blk = *src;
  RefA* old = m1c;
  if (blk != old) {
    if (blk)
      blk->AddRef();
    m1c = blk;
    if (old)
      old->Release();
  }
  m38 = t;
  m44 = d;
  if (m1c)
    m20 = *(void**)((char*)m1c + 0x33c);
}

// ---- support for the functions moved from slice s005ad9a0 ----
extern "C" void EASTL_allocator_deallocate(void* p);  // 0x00f47380
namespace mig5ad9a0 {

namespace eastl {
struct sp_vector_allocator_s005ad9a0 {
    uint32_t mData[2];
    void deallocate(void* p, uint32_t)
    {
        if (((int*)p)[-1])
            EASTL_allocator_deallocate(p);
    }
};
template <typename T>
class sp_vector {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s005ad9a0 mAllocator;
    sp_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~sp_vector()
    {
        if (mpBegin)
            mAllocator.deallocate(mpBegin, (uint32_t)(mpCapacity - mpBegin));
    }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    sp_vector& operator=(const sp_vector& x);   // 0x0050d4e0 (float)
    T* erase(T* first, T* last);                // out of line for non-trivial T
    void clear() { erase(mpBegin, mpEnd); }
};
}

namespace EA {
namespace COM {
class IUnknown32_s005ad9a0 {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
}
template <typename T>
class RefCountVTemplate_s005ad9a0 {
public:
    RefCountVTemplate_s005ad9a0() : mRefCount(0) {}
    virtual ~RefCountVTemplate_s005ad9a0() {}
    virtual int AddRef();
    virtual int Release();
    T mRefCount;
};
}

struct cSPVector3_s005ad9a0 {
    float x, y, z;
    cSPVector3_s005ad9a0() {}
    cSPVector3_s005ad9a0(float a, float b, float c) : x(a), y(b), z(c) {}
};

class cSPEditorBlock_s005ad9a0 {
public:
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
};

typedef eastl::sp_vector< ::EA::AutoRefCount<cSPEditorBlock_s005ad9a0> > BlockRefVector;

class cSPEditorManipulationObject_s005ad9a0 : public EA::COM::IUnknown32_s005ad9a0 {
public:
    cSPEditorManipulationObject_s005ad9a0();   // 0x005b0f80
    virtual ~cSPEditorManipulationObject_s005ad9a0() {}
    bool mChangedObject;         // +0x4
    bool mUseDeadZone;           // +0x5
    bool mMovedOutsideDeadZone;  // +0x6
    float mDeadZoneSize;         // +0x8
    float mInitialX;             // +0xc
    float mInitialY;             // +0x10
};

class cSPEditorManipulationInterpenetration_s005ad9a0
    : public cSPEditorManipulationObject_s005ad9a0,
      public EA::RefCountVTemplate_s005ad9a0<int> {
public:
    ::EA::AutoRefCount<cSPEditorBlock_s005ad9a0> mBlock;   // +0x1c
    cSPEditorBlock_s005ad9a0* mOriginalParent;           // +0x20
    BlockRefVector mPileList;                            // +0x24
    cSPVector3_s005ad9a0 mMouseOffset;                   // +0x38
    bool mZAxisOnly;                                     // +0x44

    cSPEditorManipulationInterpenetration_s005ad9a0();
    virtual int AddRef();
    virtual int Release();
};

}  // namespace mig5ad9a0

// @ 0x005ad9a0
mig5ad9a0::cSPEditorManipulationInterpenetration_s005ad9a0::cSPEditorManipulationInterpenetration_s005ad9a0()
    : mOriginalParent(0), mMouseOffset(0.0f, 0.0f, 0.0f) {
  mChangedObject = false;
}

// @ 0x005ada50
namespace SP {
bool cSPEditorManipulationInterpenetration::DoOnMouseDown(int button, float x, float y, int modifiers)
{
  mPileList.clear();
  GetPile(mBlock, mPileList, false);
  mPileList.erase(remove(mPileList.begin(), mPileList.end(), mBlock), mPileList.end());
  SetPileState(mBlock, &mPileList);
  return false;
}
}  // namespace SP

// globals this file uses, with the values the game starts with
Vector3 g_up2;  // 0x015e88dc
