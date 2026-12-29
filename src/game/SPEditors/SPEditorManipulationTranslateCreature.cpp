// src/game/SPEditors/SPEditorManipulationTranslateCreature.cpp -- migrated from slice(s) s005beaf0, s005bdca0, s005bccc0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorManipulationTranslateCreature.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "hkVector4.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cSPEditorAnimatedEventInfo.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorPhysicsWorld.h"
#include "SP/cSPEditorSpine.h"
#include "SP/cViewer.h"
#include "SP/Accessor.h"
#include <math.h>
#include <string.h>
#include <new>
#include <float.h>
#include "SP/SPUILayoutHelpers.h"
#include "rw/math/fpu/VectorTemplates.h"
extern float const kOne;
namespace SP { namespace EditorUtils { void DeleteInvalidBlocks(void*, void*); } }
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
namespace SP { class cSPEditorBlock_s0048_8600; }
namespace eastl { struct rbtree_node_base; }
namespace SP {
struct cSPEditorLimbStructure_s0048_8600 {  // defined in SPBake/SPEditorManipulationUtilities.cpp
    cSPEditorLimbStructure_s0048_8600();  // 0x00488850
    void Clear();  // 0x00488980
    ~cSPEditorLimbStructure_s0048_8600();  // 0x00488900
    void BuildLimb(SP::cSPEditorBlock_s0048_8600*, bool, bool);  // 0x004891a0
    void Refresh(bool relative);  // 0x004890e0
    class cSPEditorBlock_s005b_eaf0* GetBaseBlock();  // 0x007f99a0
    char mMembers[0x54];
}; }
namespace SP {
struct cSpine75 {  // defined in SPEditors/SPEditorSpine.cpp
    void SetFlag(bool, int);  // 0x005d1600
}; }
struct cSPEditorBlock_s0049_fbd0;
template <class T> struct LimbVec;
void GetAllLimbs(cSPEditorBlock_s0049_fbd0*, LimbVec<cSPEditorBlock_s0049_fbd0*>*, bool);  // 0x004a0020
void operator delete[](void*);  // 0x00f47380
namespace SP {
struct cSpine76 {  // defined in SPEditors/SPEditorSpine.cpp
    void Refresh();  // 0x005d2790
}; }
using SP::cSPEditorBlock;

namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
class Vector3Template_s005b_eaf0 {
 public:
  T x, y, z;
  Vector3Template_s005b_eaf0() {}
  Vector3Template_s005b_eaf0(T ax, T ay, T az) : x(ax), y(ay), z(az) {}
  T& operator[](int i) { return (&x)[i]; }
  const T& operator[](int i) const { return (&x)[i]; }
};
}
}
}
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
inline Vector3Template_s005b_eaf0<T, N> operator+(const Vector3Template_s005b_eaf0<T, N>& a, const Vector3Template_s005b_eaf0<T, N>& b) {
  return Vector3Template_s005b_eaf0<T, N>(a[0] + b[0], a[1] + b[1], a[2] + b[2]);
}
}
}
}
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
inline Vector3Template_s005b_eaf0<T, N> operator-(const Vector3Template_s005b_eaf0<T, N>& a, const Vector3Template_s005b_eaf0<T, N>& b) {
  Vector3Template_s005b_eaf0<T, N> r;
  r.x = a.x - b.x;
  r.y = a.y - b.y;
  r.z = a.z - b.z;
  return r;
}
template <typename T, int N>
inline Vector3Template_s005b_eaf0<T, N> operator-(const Vector3Template_s005b_eaf0<T, N>& a) {
  return Vector3Template_s005b_eaf0<T, N>(-a.x, -a.y, -a.z);
}
}
}
}
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
inline Vector3Template_s005b_eaf0<T, N> operator*(const Vector3Template_s005b_eaf0<T, N>& a, T s) {
  Vector3Template_s005b_eaf0<T, N> r;
  r[0] = a[0] * s;
  r[1] = a[1] * s;
  r[2] = a[2] * s;
  return r;
}
}
}
}
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
inline T Dot(const Vector3Template_s005b_eaf0<T, N>& a, const Vector3Template_s005b_eaf0<T, N>& b) {
  return a.x * b.x + a.y * b.y + a.z * b.z;
}
}
}
}
struct cSPVector3_s005b_eaf0 : public rw::math::fpu::Vector3Template_s005b_eaf0<float, 0> {
  typedef rw::math::fpu::Vector3Template_s005b_eaf0<float, 0> base;
  cSPVector3_s005b_eaf0() {}
  cSPVector3_s005b_eaf0(float ax, float ay, float az) : base(ax, ay, az) {}
  cSPVector3_s005b_eaf0(const cSPVector3_s005b_eaf0& v) { (*this)[0] = v[0]; (*this)[1] = v[1]; (*this)[2] = v[2]; }
  cSPVector3_s005b_eaf0(const base& v) { (*this)[0] = v[0]; (*this)[1] = v[1]; (*this)[2] = v[2]; }
  float Dot(const cSPVector3_s005b_eaf0& o) const { return x * o.x + y * o.y + z * o.z; }
};

// ---- items of slice s005bccc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // EA 6-arg operator new (0x00f473a0)
void* operator new(size_t n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
extern "C" void RBTreeInsert_009216a0(void* node, void* parent, void* anchor, int side) throw(...);   // 0x009216a0
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; } };
typedef Vec3 Vec3C;
inline void* operator new(size_t, void* p, int) { return p; }
struct Mat3 {                       // 3x3 float matrix, by-value copies go through Matrix3::Assign (0x0041cb40)
    float m[9];
    Mat3() {}
    Mat3(const Mat3& o) { Assign(o); }
    void Assign(const Mat3& o);     // @ 0x0041cb40
};
class hkMotionState { public: char pad[0x40]; Vec3 pos; };                 // position at +0x40
class hkRigidBody_s005b_ccc0 { public:
    char pad[0x1c];
    char collidable[0x3c];          // +0x1c
    hkMotionState* mpMotion;        // +0x58
    void setPosition(const hkVector4& p);   // @ 0x01087820
};
struct hkLinearCastInput_s005b_ccc0 {          // at +0x90 of the frame
    hkVector4 to;
    float maxExtraPenetration;
    float startPointTolerance;
};
struct CdCollector {                // closest-point collector at +0xd0 of the frame
    void* vptr;                     // 0x013ef52c
    float earlyOutDistance;
    char pad[0x24];
    float hitFraction;              // +0x2c
    int numHits;                    // +0x30
    char pad2[4];
    int* hitBody;                   // +0x38
};
class hkWorld_s005b_ccc0 { public:
    void linearCast(void* collidable, hkLinearCastInput_s005b_ccc0* in, CdCollector* collector, void* startCollector);   // @ 0x01082b90
};
struct cSPEditorPhysicsWorld_s005b_ccc0 {
    char pad[0xc];
    int* mpFloorBody;               // +0xc
    hkWorld_s005b_ccc0* World();               // @ 0x004b91c0
    void SetDefaultFloorFilter();   // @ 0x004b9470
    void UpdateCollisionFilters();  // @ 0x004b9420
};
struct RefCountV {                  // EA::RefCountVTemplate<int> sub-object (vptr + count)
    virtual ~RefCountV() {}
    int mnRefCount;
    int AddRef() { return mnRefCount++ + 1; }
    __forceinline int Release()
    {
        int n = (*(volatile int*)&mnRefCount += -1);
        if (n == 0) {
            mnRefCount = 1;
            delete this;
        }
        return n;
    }
};
struct cSPEditorModel_s005b_ccc0 {
    virtual void v0();
    RefCountV rc;                   // +4 vptr, +8 count
    char pad0[0x24];
    void AddRef() { rc.AddRef(); }
    cSPEditorPhysicsWorld_s005b_ccc0* GetWorld();   // @ 0x004ad450
    void SetFlag(int v);                 // @ 0x004ad470
    void SetColliding(bool b);           // @ 0x004adc20
    bool IsColliding();                  // @ 0x004adc40
    float GetScale();                    // @ 0x004adaa0
};
struct cSPEditorSpine_s005b_ccc0 {
    virtual void v0();
    virtual int AddRef();           // +4
    virtual int Release();          // +8
    char pad[0xe8 - 4];
    int mnVertebrae;                // +0xe8
    void Update(int a, cSPEditorModel_s005b_ccc0* m);   // @ 0x005d07f0
};
struct cSPEditorBlock_s005b_ccc0 {
    char pad0[0x28];
    cSPEditorModel_s005b_ccc0* mpModel;        // +0x28
    char pad1[0x48 - 0x2c];
    Vec3 mPosition;                 // +0x48
    char pad2[0x60 - 0x54];
    Mat3 mOrientation;              // +0x60
    char pad3[0xa8 - 0x84];
    Mat3 mBaseOrientation;          // +0xa8
    char pad4[0x18c - 0xcc];
    hkRigidBody_s005b_ccc0* mpBody;            // +0x18c
    char pad5[0x33c - 0x190];
    cSPEditorBlock_s005b_ccc0* mpParent;       // +0x33c
    char pad6[0x3c9 - 0x340];
    char mbOnFloor;                 // +0x3c9
    char pad7[0x3e0 - 0x3ca];
    cSPEditorBlock_s005b_ccc0* mpSymmetric;    // +0x3e0
    char pad8[0xdc8 - 0x3e4];
    uint32_t mFlagsA;               // +0xdc8
    uint32_t mFlagsB;               // +0xdcc
    void GetBBox(float* out6, int a, int b, int c);      // @ 0x0044ae00
    int GetSymmetryIndex();                                // @ 0x0044f220
    int CalculateSymmetrySign();                           // @ 0x0044f240
    void SetModelBasedOnSymmetrySign(int sign, int a, int b, int c, int d);   // @ 0x00439110
    void RecursiveFlagA();                                 // @ 0x0044ede0
    char Unk43bbc0(int a);                                 // @ 0x0043bbc0
    void DetachFrom(cSPEditorBlock_s005b_ccc0* b);                    // @ 0x00438a40 (called on the parent)
};
struct IAnimEvent : SP::cSPEditorAnimatedEventInfo {   // refcounted message; the event post is the real member
    IAnimEvent* Construct();        // @ 0x0059d960
};
namespace EditorUtils {
}
struct cViewer_s005b_ccc0 {
};
struct cIAppViewer {                 // cIApp: GetViewer is vtable slot 22 (+0x58)
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
    virtual cViewer_s005b_ccc0* GetViewer();    // +0x58
};
namespace SP {
    inline cViewer_s005b_ccc0* GetViewer() { return ((cIAppViewer*)App())->GetViewer(); }
}
namespace SP {
struct cLimb { void Unk48a4c0(); };   // @ 0x0048a4c0
}
namespace SP {
struct cSPEditorManipulationBase { virtual ~cSPEditorManipulationBase() {} char pad[0x10]; };
}
namespace SP {
struct cRefCountBase { virtual ~cRefCountBase() {} int mnRefCount; };
}
namespace SP {
struct PosMapAnchor {
    uint32_t right, left, parent, color;
};
}
namespace SP {
struct PosMap {                        // eastl::map<cSPEditorBlock*, Vec3>: rbtree at +0
    uint32_t pad0;
    PosMapAnchor anchor;               // +4
    uint32_t mnSize;                   // +0x14
    char pad18[0x1c - 0x18];
    ~PosMap() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)anchor.parent); }
    struct Value { cSPEditorBlock* key; Vec3C v; Value() {} Value(cSPEditorBlock* const& k, const Vec3C& x) : key(k), v(x) {} };
    struct Iter { void* node; Iter(void* n) : node(n) {} Iter(const Iter& o) : node(o.node) {}
                  Iter& operator++() { node = RBTreeIncrement((RBNode *)node); return *this; } };
    struct true_type {};
    struct InsertResult { Iter first; bool second; InsertResult(const Iter& a, bool b) : first(a), second(b) {} };
    static cSPEditorBlock* Key(const void* node) { return *(cSPEditorBlock* const*)((const char*)node + 0x10); }
    Iter DoInsertValueImpl(void* hint, const Value& v, bool bForceToLeft);   // 0x005bdb60
    // eastl::rbtree::DoInsertValue(const value_type&, true_type) (0x005bdbf0, matched in synth): visible so that
    // cl schedules the value_type copy in operator[] (0x005bded0) as retail does
    __declspec(noinline) InsertResult DoInsertValue(const Value& value, true_type)
    {
        void* pCurrent = (void*)anchor.parent;
        void* pLowerBound = &anchor;
        void* pParent;
        bool bValueLessThanNode = true;
        while (pCurrent) {
            bValueLessThanNode = value.key < Key(pCurrent);
            pLowerBound = pCurrent;
            if (bValueLessThanNode)
                pCurrent = *(void**)((char*)pCurrent + 4);
            else
                pCurrent = *(void**)pCurrent;
        }
        pParent = pLowerBound;
        if (bValueLessThanNode) {
            if (pLowerBound != (void*)anchor.left)
                pLowerBound = eastl::RBTreeDecrement((const eastl::rbtree_node_base *)pLowerBound);
            else {
                const Iter itResult(DoInsertValueImpl(pLowerBound, value, false));
                return InsertResult(itResult, true);
            }
        }
        if (Key(pLowerBound) < value.key) {
            const Iter itResult(DoInsertValueImpl(pParent, value, false));
            return InsertResult(itResult, true);
        }
        return InsertResult(Iter(pLowerBound), false);
    }
    // eastl::rbtree::DoInsertValue(iterator, const value_type&, true_type) (0x005bdd90, matched in synth)
    __declspec(noinline) Iter DoInsertValue(Iter position, const Value& value, true_type)
    {
        if ((position.node != (void*)anchor.right) && (position.node != &anchor)) {
            Iter itNext(position);
            ++itNext;
            if (Key(position.node) < value.key) {
                if (value.key < Key(itNext.node)) {
                    if (*(void**)position.node)
                        return DoInsertValueImpl(itNext.node, value, true);
                    return DoInsertValueImpl(position.node, value, false);
                }
            }
            { InsertResult r = DoInsertValue(value, true_type()); return r.first; }
        }
        if (mnSize && (Key((void*)anchor.right) < value.key))
            return DoInsertValueImpl((void*)anchor.right, value, false);
        { InsertResult r = DoInsertValue(value, true_type()); return r.first; }
    }
    Iter insert(Iter position, const Value& value) { return DoInsertValue(position, value, true_type()); }
};
}
namespace SP {
struct ModelRef {                      // EA::AutoRefCount<cSPEditorModel>
    cSPEditorModel_s005b_ccc0* mpObject;
    ~ModelRef() { if (mpObject) mpObject->rc.Release(); }
    ModelRef& operator=(cSPEditorModel_s005b_ccc0* p)
    {
        if (p != mpObject) {
            cSPEditorModel_s005b_ccc0* const pTemp = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pTemp)
                pTemp->rc.Release();
        }
        return *this;
    }
};
}
namespace SP {
struct SpineRef {                      // EA::AutoRefCount<cSPEditorSpine>
    cSPEditorSpine_s005b_ccc0* mpObject;
    ~SpineRef() { if (mpObject) mpObject->Release(); }
    SpineRef& operator=(cSPEditorSpine_s005b_ccc0* p)
    {
        if (p != mpObject) {
            cSPEditorSpine_s005b_ccc0* const pTemp = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
}
namespace SP {
struct cSPVec { cSPEditorBlock_s005b_ccc0** mpBegin; cSPEditorBlock_s005b_ccc0** mpEnd; cSPEditorBlock_s005b_ccc0** mpCapacity;
                ~cSPVec() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); } };
}
namespace SP {
class cSPEditorManipulationTranslateCreature : public cSPEditorManipulationBase, public cRefCountBase {
 public:
  ModelRef mModel;                   // +0x1c
  SpineRef mSpine;                   // +0x20
  cSPVec mLimbs;                     // +0x24
  char pad30[0x38 - 0x30];
  bool mModelUsingSymmetry;          // +0x38
  char pad39[3];
  cSPVector3_s005b_eaf0 mOriginalPlanarPosition;      // +0x3c
  PosMap mOriginalPositions;         // +0x48

  // @ 0x005bd650
  bool OnMouseUp(int a, int b, int c, int d);
  // @ 0x005bd750
  void SetTargets(cSPEditorModel_s005b_ccc0* model, cSPEditorSpine_s005b_ccc0* spine);
  // @ 0x005bd7c0
  cSPVector3_s005b_eaf0 PickPlaneOfSymmetry(float x, float y, bool unused);
  // @ 0x005bdad0
  ~cSPEditorManipulationTranslateCreature();
};
}
// ---- items of slice s005bccc0 end

// ---- items of slice s005beaf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct cSPMatrix3_s005b_eaf0 { float m[9]; };
struct cSPBoundingBox_s005b_eaf0 {
  cSPVector3_s005b_eaf0 mMin;  // +0x0
  cSPVector3_s005b_eaf0 mMax;  // +0xc
  cSPBoundingBox_s005b_eaf0() {
    mMin = cSPVector3_s005b_eaf0(FLT_MAX, FLT_MAX, FLT_MAX);
    mMax = cSPVector3_s005b_eaf0(-FLT_MAX, -FLT_MAX, -FLT_MAX);
  }
  cSPBoundingBox_s005b_eaf0(const cSPVector3_s005b_eaf0& mn, const cSPVector3_s005b_eaf0& mx) { mMin = mn; mMax = mx; }
};
namespace EA {
template <typename T>
class AutoRefCount_s005b_eaf0 {
 public:
  T* mpObject;
  AutoRefCount_s005b_eaf0() : mpObject(0) {}
  AutoRefCount_s005b_eaf0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s005b_eaf0() { if (mpObject) mpObject->Release(); }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
  T*& AsOutParam() {
    if (mpObject) {
      T* const p = mpObject;
      mpObject = 0;
      p->Release();
    }
    return mpObject;
  }
};
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005b_eaf0 {
 public:
  virtual ~RefCountVTemplate_s005b_eaf0() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace eastl {
template <typename T>
class sp_vector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];
  sp_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~sp_vector() {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }
  int size() const { return (int)(mpEnd - mpBegin); }
  T& operator[](int i) { return mpBegin[i]; }
  void DoInsertValue(T* position, const T& value);
  void push_back(const T& value) {
    if (mpEnd < mpCapacity) {
      T* p = mpEnd++;
      if (p) *p = value;
    }
    else
      DoInsertValue(mpEnd, value);
  }
};  // namespace eastl
}
namespace eastl {
// 0x00630b30: every pointer vector's insert is folded onto it. This copy is not verified against retail.
template <typename T>
__declspec(noinline) void sp_vector<T>::DoInsertValue(T* position, const T& value) {
  if (mpEnd != mpCapacity) {
    const T* pValue = &value;
    if (pValue >= position && pValue < mpEnd)
      ++pValue;
    if (mpEnd)
      *mpEnd = *(mpEnd - 1);
    memmove(mpEnd - (mpEnd - 1 - position), position, (char*)(mpEnd - 1) - (char*)position);
    *position = *pValue;
    ++mpEnd;
  } else {
    const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
    const unsigned int nNewSize = nPrevSize ? nPrevSize * 2 : 1;
    T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), "Editor", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    T* pNewEnd = (T*)memcpy(pNewData, mpBegin, (char*)position - (char*)mpBegin) + (position - mpBegin);
    if (pNewEnd)
      *pNewEnd = value;
    ++pNewEnd;
    pNewEnd = (T*)memcpy(pNewEnd, position, (char*)mpEnd - (char*)position) + (mpEnd - position);
    if (mpBegin && ((int*)mpBegin)[-1])
      operator delete[](mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}
}  // namespace eastl
namespace SP {
class cSPEditorBlock_s005b_eaf0 {
 public:
  virtual void v0();
  virtual void AddRef();
  virtual void Release();
  char pad04[0x48 - 4];
  cSPVector3_s005b_eaf0 mPosition;                 // +0x48
  cSPVector3_s005b_eaf0 mHistoryPosition;          // +0x54
  cSPMatrix3_s005b_eaf0 mOrientation;              // +0x60
  cSPMatrix3_s005b_eaf0 mHistoryOrientation;       // +0x84
  cSPMatrix3_s005b_eaf0 mBaseOrientation;          // +0xa8
  cSPMatrix3_s005b_eaf0 mHistoryBaseOrientation;   // +0xcc
};
}
namespace SP {
class cSPEditorModel_s005b_eaf0 {
 public:
  void SetUsingSymmetry(bool b);         // FUN_004adc20
  bool IsUsingSymmetry();                // FUN_004adc40
  int GetNumBlocks();                    // FUN_004accf0
};
}
namespace SP {
class cSPEditorSpine_s005b_eaf0 {
 public:
};
}
namespace SP {
class cSPEditorLimbStructure_s005b_eaf0 {
 public:
  cSPEditorLimbStructure_s005b_eaf0();                                   // FUN_00488850
  char pad[0x54];
};
}
namespace SP {
namespace EditorUtils {
void GetAllLimbs(cSPEditorBlock_s005b_eaf0* root, eastl::sp_vector<cSPEditorBlock_s005b_eaf0*>& limbs, int flags);
}
}
namespace SP {
class BlockPositionMap {
 public:
  cSPVector3_s005b_eaf0& operator[](cSPEditorBlock_s005b_eaf0* const& key);  // FUN_005bded0
  char pad[0x1c];
};
}
namespace SP {
class cSPEditorManipulationObject_s005b_eaf0 {
 public:
  virtual ~cSPEditorManipulationObject_s005b_eaf0() {}
  bool mChangedObject;         // +0x4
  bool mUseDeadZone;           // +0x5
  bool mMovedOutsideDeadZone;  // +0x6
  float mDeadZoneSize;         // +0x8
  float mInitialX;             // +0xc
  float mInitialY;             // +0x10
};
}
namespace SP {
class cSPEditorManipulationTranslateCreature_s005b_eaf0 : public cSPEditorManipulationObject_s005b_eaf0, public EA::RefCountVTemplate_s005b_eaf0<int> {
 public:
  cSPEditorModel_s005b_eaf0* mModel;                                  // +0x1c (AutoRefCount)
  cSPEditorSpine_s005b_eaf0* mSpine;                                  // +0x20 (AutoRefCount)
  eastl::sp_vector<cSPEditorLimbStructure_s005b_eaf0*> mLimbs;        // +0x24
  bool mModelUsingSymmetry;                                // +0x38
  cSPVector3_s005b_eaf0 mOriginalPlanarPosition;                      // +0x3c
  BlockPositionMap mOriginalPositions;                     // +0x48
  cSPBoundingBox_s005b_eaf0 mCurrModelBounds;                         // +0x64

  cSPVector3_s005b_eaf0 PickPlaneOfSymmetry(float x, float y, bool b);  // 0x005bd7c0 (SP::cSPEditorManipulationTranslateCreature::PickPlaneOfSymmetry)
  void CalcBoundsForMovement(const cSPVector3_s005b_eaf0& delta, cSPBoundingBox_s005b_eaf0& bounds, cSPBoundingBox_s005b_eaf0& limits, bool b);  // FUN_005bdf70
  bool DoOnMouseDown(int button, float x, float y, int modifiers);
  bool DoOnMouseMove(float x, float y, unsigned int modifiers);
};
}
// ---- items of slice s005beaf0 end

// ---- items of slice s005bdca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float F_013f7944;        // 0x013f7944  FLT_MAX
extern "C" const float F_013f51ac;        // 0x013f51ac  -FLT_MAX
extern "C" const float G_015eabf4[9];     // 0x015eabf4  orientation basis table
extern "C" void* memcpy(void*, const void*, unsigned int);  // 0x011e0744
typedef unsigned int uint;
typedef unsigned char uchar;
int  FUN_004a6270(void* block);                      // 0x004a6270  SP::EditorUtils::IsLimbPart
int  FUN_004accf0();                                 // 0x004accf0  cSPEditorModel::GetBlockCount
extern "C" void FUN_004a6d20(int* vertebrae, int a, int b, int c,
                  int d, int e, int f, int g) throw(...);       // 0x004a6d20
void FUN_00409dd0(void* box, const void* xform);     // 0x00409dd0  BoundingBox_TransformBy
void FUN_005ce680(void* spine, float a, uchar* p,
                  float* out);                       // 0x005ce680  CalcVertebraPhysicsBoundingBox
void FUN_005bdd90(void* key, void* parent, void* val, uint flag);  // 0x005bdd90
void* FUN_0044ae00(void* blk, int a, int b);         // 0x0044ae00  cSPEditorBlock::GetBBox
namespace SP { struct cSPEditorBlock_s004a_5970; namespace EditorUtils { bool IsLimbPart(cSPEditorBlock_s004a_5970* block); } }  // 0x004a6270
struct cRefCounted;
struct cSPEditorManipulationTranslateCreature_s005b_dca0 {
  char  pad04[0x04];
  int   mMapHead[4];              // +0x04
  char  pad14[0x0c];
  void* mSpine;                   // +0x20
  void* mLimbsBegin;              // +0x24
  void* mLimbsEnd;                // +0x28
  void* mLimbsCap;                // +0x2c
  SP::cSPEditorModel* mModel;     // +0x30
  void* mOrigPosBegin;            // +0x38 (heading used by 005be500)
  float mOrigPlanar_x;            // +0x48
  float mOrigPlanar_y;            // +0x4c
  float mOrigPlanar_z;            // +0x50
  float mCurrBounds[6];           // +0x54  min.xyz max.xyz
  char  pad6c[0x18];
  int   mChangedObject;           // +0xa4 (byte)
  void  fn5de60();                // 0x005bde60
  float* fn5ded0(float* key);     // 0x005bded0
  void  CalcBoundsForMovement(float* offset, float* boxA,
                              float* boxB, void* vec);      // 0x005bdf70
};
struct cSPBoundingBox_s005b_dca0 { Vector3 mMin; Vector3 mMax; };
// ---- items of slice s005bdca0 end
namespace SP {
} struct RefPtrVec {
  void** mpBegin;
  void** mpEnd;
  void** mpCap;
  __declspec(noalias) void Erase(void* first, void* last);             // 0x00454280
  __declspec(noalias) void DoInsertValue(cRefCounted** end, cRefCounted** val);             // 0x00454ee0
}; namespace SP { using ::RefPtrVec;
struct s005b_df70_Blk {
  virtual void v0();
  virtual int AddRef();
  virtual int Release();
  bool HasAnyBlockFlag();                          // 0x00435d40
  cSPBoundingBox GetBBox(int type, bool a, bool b); // 0x0044ae00
};
struct s005b_df70_Model : SP::cSPEditorModel {
  int GetBlockCount();                             // 0x004accf0
};
struct s005b_df70_Spine {
  void CalcVertebraPhysicsBoundingBox(float scale, unsigned char* shape, float* out); // 0x005ce680
};
}
extern "C" const float G_015eaac4[3];              // 0x015eaac4

// @ 0x005bd650
namespace SP {
bool cSPEditorManipulationTranslateCreature::OnMouseUp(int, int, int, int)
{
    if (mModel.mpObject)
        mModel.mpObject->SetColliding(mModelUsingSymmetry);
    if (mSpine.mpObject) {
        ((SP::cSpine76*)mSpine.mpObject)->Refresh();
        ((SP::cSPEditorSpine*)mSpine.mpObject)->Update(0, (SP::cSPEditorModel*)mModel.mpObject);
    }
    bool colliding = mModel.mpObject->IsColliding();
    mModel.mpObject->SetColliding(false);
    int n = (int)(mLimbs.mpEnd - mLimbs.mpBegin);
    for (int i = 0; i < n; i++)
        ((cLimb*)mLimbs.mpBegin[i])->Unk48a4c0();
    mModel.mpObject->SetColliding(colliding);
    ::SP::EditorUtils::DeleteInvalidBlocks((void*)(mSpine.mpObject->mnVertebrae), (void*)(0));
    IAnimEvent* evt;
    void* mem = operator new(0x30, "Editor", 0, 0, 0, 0);
    evt = mem ? ((IAnimEvent*)mem)->Construct() : 0;
    if (evt)
        evt->AddRef();
    evt->MessagePost((SP::cSPEditorAnimatedEventInfo::eAnimatedEvent)0xd77440ff,
        0, (SP::cSPEditorModel*)mModel.mpObject,
        0, false, 0.0f, false, -1, 1.0f);
    if (evt)
        evt->Release();
    return false;
}
}  // namespace SP

// @ 0x005bd750
namespace SP {
void cSPEditorManipulationTranslateCreature::SetTargets(cSPEditorModel_s005b_ccc0* model, cSPEditorSpine_s005b_ccc0* spine)
{
    mModel = model;
    mSpine = spine;
}
}  // namespace SP

namespace SP {
static inline float DotProduct(const cSPVector3_s005b_eaf0::base& a, const cSPVector3_s005b_eaf0::base& b)
{
    return rw::math::fpu::Dot(a, b);
}
static inline float Length(const cSPVector3_s005b_eaf0::base& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static inline cSPVector3_s005b_eaf0::base Interpolate(
    const cSPVector3_s005b_eaf0::base& from, const cSPVector3_s005b_eaf0::base& to, float amount)
{
    return from + (to - from) * amount;
}

// The points p with Dot(mNormal, p) + mOffset == 0.
struct PickingPlane {
    cSPVector3_s005b_eaf0 mNormal;
    float mOffset;
    PickingPlane(const cSPVector3_s005b_eaf0& normal, const cSPVector3_s005b_eaf0& point)
        : mNormal(normal), mOffset(-DotProduct(point, normal)) {}
};
static inline float SignedDistance(const PickingPlane& plane, const cSPVector3_s005b_eaf0& point)
{
    return DotProduct(point, plane.mNormal) + plane.mOffset;
}
static inline bool IntersectRayWithPlane(
    const cSPVector3_s005b_eaf0& origin, const cSPVector3_s005b_eaf0& direction, const PickingPlane& plane, float* distance)
{
    float slope = DotProduct(direction, plane.mNormal);
    if (slope == 0.0f)
        return false;
    *distance = -SignedDistance(plane, origin) / slope;
    return *distance >= 0.0f;
}
}  // namespace SP

// @ 0x005bd7c0
namespace SP {
cSPVector3_s005b_eaf0 cSPEditorManipulationTranslateCreature::PickPlaneOfSymmetry(float x, float y, bool)
{
    cSPVector3_s005b_eaf0 origin, direction;
    ((SP::cViewer*)SP::GetViewer())->GetWorldRayFromScreenCoords(x, y, (cSPVector3*)&origin, (cSPVector3*)&direction);

    // The creature's plane of symmetry is x = 0. Seen nearly edge on, it is turned towards the viewer.
    cSPVector3_s005b_eaf0 normal(1.0f, 0.0f, 0.0f);
    cSPVector3_s005b_eaf0 toCenter = -origin;
    toCenter.z = 0.0f;
    toCenter = toCenter * (1.0f / Length(toCenter));
    float facing = fabsf(DotProduct(toCenter, normal));
    if (facing < 0.5f) {
        float side = 1.0f;
        if ((origin[0] > 0.0f && origin[1] < 0.0f) || (origin[0] < 0.0f && origin[1] > 0.0f))
            side = -1.0f;
        normal = Interpolate(cSPVector3_s005b_eaf0(0.0f, side, 0.0f), cSPVector3_s005b_eaf0(1.0f, 0.0f, 0.0f), facing * 2.0f);
    }

    cSPVector3_s005b_eaf0 start = mOriginalPlanarPosition;
    PickingPlane symmetryPlane(normal, start);
    cSPVector3_s005b_eaf0 result(start[0], start[1], start[2]);
    float distance;
    if (IntersectRayWithPlane(origin, direction, symmetryPlane, &distance)) {
        cSPVector3_s005b_eaf0 hit = origin + direction * distance;
        result = cSPVector3_s005b_eaf0(0.0f, hit.y, hit.z);
        return result;
    }
    // Second try: the horizontal plane through the original position.
    if (IntersectRayWithPlane(origin, direction, PickingPlane(cSPVector3_s005b_eaf0(0.0f, 0.0f, 1.0f), start), &distance)) {
        cSPVector3_s005b_eaf0 hit = origin + direction * distance;
        result = cSPVector3_s005b_eaf0(0.0f, hit.y, hit.z);
    }
    return result;
}
}  // namespace SP

// @ 0x005bdad0
namespace SP {
cSPEditorManipulationTranslateCreature::~cSPEditorManipulationTranslateCreature()
{
    // members are destroyed in reverse order: mOriginalPositions, mLimbs, mSpine, mModel
}
}  // namespace SP

// @ 0x005bdb60
namespace SP {
PosMap::Iter PosMap::DoInsertValueImpl(void* hint, const Value& v, bool bForceToLeft)
{
    int side;                          // RBTreeSide: left = 0, right = 1
    if (bForceToLeft || hint == (void*)&anchor || v.key < *(cSPEditorBlock**)((char*)hint + 0x10))
        side = 0;
    else
        side = 1;
    char* node = (char*)operator new(0x20, "Editor", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    new (node + 0x10, 0) Value(v);
    RBTreeInsert_009216a0(node, hint, &anchor, side);
    mnSize++;
    return Iter(node);
}
}  // namespace SP

// @ 0x005bde60
void cSPEditorManipulationTranslateCreature_s005b_dca0::fn5de60()
{
  int n = (int)((char*)mLimbsEnd - (char*)mLimbsBegin) >> 2;
  for (int i = 0; i < n; ++i) {
    void* p = ((void**)mLimbsBegin)[i];
    ((SP::cSPEditorLimbStructure_s0048_8600*)p)->Clear();
    p = ((void**)mLimbsBegin)[i];
    if (p != 0) {
      ((SP::cSPEditorLimbStructure_s0048_8600*)p)->~cSPEditorLimbStructure_s0048_8600();
      operator delete[](p);
    }
  }
  // inlined vector::erase(begin(), end()): the tail length (mpEnd - last) is not folded
  void** first = (void**)mLimbsBegin;
  void** last = (void**)mLimbsEnd;
  memcpy(first, last, (char*)mLimbsEnd - (char*)last);
  mLimbsEnd = (void**)mLimbsEnd - (last - first);
}

// @ 0x005bded0
float* cSPEditorManipulationTranslateCreature_s005b_dca0::fn5ded0(float* key)
{
  SP::PosMap* m = (SP::PosMap*)this;
  char* pCurrent = (char*)m->anchor.parent;
  char* pRangeEnd = (char*)&m->anchor;
  while (pCurrent) {
    if (!(*(unsigned*)(pCurrent + 0x10) < *(unsigned*)key)) {
      pRangeEnd = pCurrent;
      pCurrent = *(char**)(pCurrent + 4);
    } else
      pCurrent = *(char**)pCurrent;
  }
  SP::PosMap::Iter itLower(pRangeEnd);
  if (itLower.node == &m->anchor || *(unsigned*)key < *(unsigned*)((char*)itLower.node + 0x10))
    itLower = m->insert(itLower, SP::PosMap::Value(*(cSPEditorBlock**)key, Vec3C()));
  return (float*)((char*)itLower.node + 0x14);
}

// @ 0x005bdf70
void cSPEditorManipulationTranslateCreature_s005b_dca0::CalcBoundsForMovement( float* offset, float* boxA, float* boxB, void* vec)
{
  *(cSPVector3_s005b_eaf0*)boxA = cSPVector3_s005b_eaf0(FLT_MAX, FLT_MAX, FLT_MAX);
  *(cSPVector3_s005b_eaf0*)(boxA + 3) = cSPVector3_s005b_eaf0(-FLT_MAX, -FLT_MAX, -FLT_MAX);
  *(cSPVector3_s005b_eaf0*)boxB = cSPVector3_s005b_eaf0(FLT_MAX, FLT_MAX, FLT_MAX);
  *(cSPVector3_s005b_eaf0*)(boxB + 3) = cSPVector3_s005b_eaf0(-FLT_MAX, -FLT_MAX, -FLT_MAX);
  SP::RefPtrVec* vlist = (SP::RefPtrVec*)vec;
  if (vlist != 0)
    vlist->Erase(vlist->mpBegin, vlist->mpEnd);

  int count = (*(SP::s005b_df70_Model**)((char*)this + 0x1c))->GetBlockCount();
  for (int i = 0; i < count; ++i) {
    SP::s005b_df70_Model* m = *(SP::s005b_df70_Model**)((char*)this + 0x1c);
    EA::AutoRefCount_s005b_eaf0<SP::s005b_df70_Blk> blk((SP::s005b_df70_Blk*)m->GetBlock((uint)i));
    if (blk->HasAnyBlockFlag() && !SP::EditorUtils::IsLimbPart((SP::cSPEditorBlock_s004a_5970*)(SP::s005b_df70_Blk*)blk)) {
      SP::s005b_df70_Blk* key = blk;
      int _d1 = count, _d2 = count, _d3 = count, _d4 = count, _d5 = count, _d6 = count, _d7 = count;
      float* v = ((cSPEditorManipulationTranslateCreature_s005b_dca0*)((char*)this + 0x48))->fn5ded0((float*)&key);
      const cSPVector3_s005b_eaf0::base moved = *(const cSPVector3_s005b_eaf0*)v + *(const cSPVector3_s005b_eaf0*)offset;
      cSPVector3_s005b_eaf0 pos(moved.x, moved.y, moved.z);

      struct M3 { cSPVector3_s005b_eaf0 x, y, z; };
      struct XForm {
        unsigned short mFlags, mModificationCount;
        cSPVector3_s005b_eaf0 mTranslation;
        float mScale;
        M3 mRotation;
      } xform;
      xform.mFlags = 0;
      xform.mModificationCount = 0;
      xform.mTranslation.x = G_015eaac4[0];
      xform.mTranslation.y = G_015eaac4[1];
      xform.mTranslation.z = G_015eaac4[2];
      xform.mScale = kOne;
      xform.mRotation.x = cSPVector3_s005b_eaf0(G_015eabf4[0], G_015eabf4[1], G_015eabf4[2]);
      xform.mRotation.y = cSPVector3_s005b_eaf0(G_015eabf4[3], G_015eabf4[4], G_015eabf4[5]);
      xform.mRotation.z = cSPVector3_s005b_eaf0(G_015eabf4[6], G_015eabf4[7], G_015eabf4[8]);
      xform.mRotation = *(const M3*)((char*)blk.mpObject + 0x60);
      xform.mTranslation = pos;
      xform.mFlags = 6;
      xform.mModificationCount = 2;

      struct BBox {
        cSPVector3_s005b_eaf0 mMin, mMax;
        BBox& operator=(const BBox& o) { mMax = o.mMax; mMin = o.mMin; return *this; }
      } box;
      box.mMin = cSPVector3_s005b_eaf0(FLT_MAX, FLT_MAX, FLT_MAX);
      box.mMax = cSPVector3_s005b_eaf0(-FLT_MAX, -FLT_MAX, -FLT_MAX);

      bool isVert1 = ((*(uint*)((char*)blk.mpObject + 0xdc8) >> 7) & 1) != 0;
      if (isVert1) {
        (*(SP::s005b_df70_Spine**)((char*)this + 0x20))->CalcVertebraPhysicsBoundingBox(
            *(float*)((char*)blk.mpObject + 0x1d8), (unsigned char*)&xform, (float*)&box);
      } else {
        box = *(const BBox*)&blk->GetBBox(1, true, false);
        ((cSPBoundingBox*)&box)->Transform(*(const cSPTransform*)&xform);
      }

      if (boxA[0] > boxA[3]) {
        ((int*)boxA)[0] = ((const int*)&box)[0]; *(volatile int*)&((int*)boxA)[1] = ((const int*)&box)[1]; ((int*)boxA)[3] = ((const int*)&box)[3]; ((int*)boxA)[4] = ((const int*)&box)[4]; ((int*)boxA)[2] = ((const int*)&box)[2]; ((int*)boxA)[5] = ((const int*)&box)[5];
      } else {
        if (box.mMin.x < boxA[0]) boxA[0] = box.mMin.x;
        if (box.mMax.x > boxA[3]) boxA[3] = box.mMax.x;
        if (box.mMin.y < boxA[1]) boxA[1] = box.mMin.y;
        if (box.mMax.y > boxA[4]) boxA[4] = box.mMax.y;
        if (box.mMin.z < boxA[2]) boxA[2] = box.mMin.z;
        if (box.mMax.z > boxA[5]) boxA[5] = box.mMax.z;
      }

      bool isVert2 = ((*(uint*)((char*)blk.mpObject + 0xdc8) >> 7) & 1) != 0;
      if (isVert2) {
        if (boxB[0] > boxB[3]) {
          const int* bx = (const int*)&box; int* bb = (int*)boxB; bb[0] = bx[0]; bb[1] = bx[1]; bb[3] = bx[3]; bb[4] = bx[4]; bb[2] = bx[2]; bb[5] = bx[5];
        } else {
          if (box.mMin.x < boxB[0]) boxB[0] = box.mMin.x;
          if (box.mMax.x > boxB[3]) boxB[3] = box.mMax.x;
          if (box.mMin.y < boxB[1]) boxB[1] = box.mMin.y;
          if (box.mMax.y > boxB[4]) boxB[4] = box.mMax.y;
          if (box.mMin.z < boxB[2]) boxB[2] = box.mMin.z;
          if (box.mMax.z > boxB[5]) boxB[5] = box.mMax.z;
        }
      }

      if (vlist != 0) {
        if (vlist->mpEnd < vlist->mpCap) {
          void** slot = vlist->mpEnd;
          if ((unsigned int)blk.mpObject == 0x101 || (unsigned int)blk.mpObject == 0x203)
            vlist->mpEnd = slot + 1;
          else if ((unsigned int)boxA == 0x101 || (unsigned int)boxA == 0x203)
            vlist->mpEnd = slot + 1;
          else
            vlist->mpEnd = slot + 1;
          if (slot != 0) {
            *slot = blk.mpObject;
            blk->AddRef();
          }
        } else {
          vlist->DoInsertValue((cRefCounted**)vlist->mpEnd, (cRefCounted**)&blk.mpObject);
        }
      }
    }
  }
}

// By-value arguments of RepinBlockToTorso as this file copies them (three floats, then row by row).
struct RepinPosition : cSPVector3_s005b_eaf0 {
  RepinPosition(const cSPVector3_s005b_eaf0::base& v) : cSPVector3_s005b_eaf0(v) {}
};
struct RepinOrientation {
  cSPVector3_s005b_eaf0 mRows[3];
  RepinOrientation(const RepinOrientation& m)
  {
    mRows[0] = cSPVector3_s005b_eaf0(m.mRows[0]);
    mRows[1] = cSPVector3_s005b_eaf0(m.mRows[1]);
    mRows[2] = cSPVector3_s005b_eaf0(m.mRows[2]);
  }
};
struct cSPVector3_s0049_fbd0;
struct cSPMatrix3_s0049_fbd0;
void RepinBlockToTorso(cSPEditorBlock_s0049_fbd0* block, cSPVector3_s0049_fbd0 position, cSPMatrix3_s0049_fbd0 orientation, bool b);  // 0x0049fbd0
typedef void (*RepinFunction)(cSPEditorBlock_s0049_fbd0*, RepinPosition, RepinOrientation, bool);
struct D_00489ae0 { void FUN_00489ae0(); };  // 0x00489ae0

namespace SP {

// eastl::vector<EA::AutoRefCount<cSPEditorBlock>>, filled by CalcBoundsForMovement
struct BlockRefVector {
  cSPEditorBlock_s005b_eaf0** mpBegin;
  cSPEditorBlock_s005b_eaf0** mpEnd;
  cSPEditorBlock_s005b_eaf0** mpCapacity;
  int mAllocator[2];
  BlockRefVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~BlockRefVector()
  {
    cSPEditorBlock_s005b_eaf0** const last = mpEnd;
    for (cSPEditorBlock_s005b_eaf0** p = mpBegin; p < last; ++p)
      if (*p)
        (*p)->Release();
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }
  int size() const { return (int)(mpEnd - mpBegin); }
  cSPEditorBlock_s005b_eaf0*& operator[](int i) { return mpBegin[i]; }
};

static __forceinline const float& Smaller(const float& a, const float& b) { return b < a ? b : a; }
static __forceinline const float& Larger(const float& a, const float& b) { return a < b ? b : a; }
static __forceinline void Translate(cSPVector3_s005b_eaf0& v, const cSPVector3_s005b_eaf0& by)
{
  const float x = v.x + by.x, y = v.y + by.y, z = v.z + by.z;
  v.x = x;
  v.y = y;
  v.z = z;
}
// The model is a parameter of its own: that decides which counter of the limb loop below gets a register.
static __forceinline bool IsUsingSymmetry(cSPEditorModel_s005b_eaf0* model) { return ((cSPEditorModel*)model)->UsingSymmetry(); }
static __forceinline void SetUsingSymmetry(cSPEditorModel_s005b_eaf0* model, bool usingSymmetry) { model->SetUsingSymmetry(usingSymmetry); }
}  // namespace SP

// @ 0x005be500
namespace SP {
bool cSPEditorManipulationTranslateCreature_s005b_eaf0::DoOnMouseMove(float x, float y, unsigned int modifiers)
{
  cSPEditorModel_s005b_eaf0* const model = mModel;
  if (!model || !mSpine)
    return false;

  const cSPVector3_s005b_eaf0 picked = ((cSPEditorManipulationTranslateCreature*)this)->PickPlaneOfSymmetry(x, y, false);
  const float offsetX = picked.x - mOriginalPlanarPosition.x;
  const float offsetY = picked.y - mOriginalPlanarPosition.y;
  const float offsetZ = picked.z - mOriginalPlanarPosition.z;
  const cSPVector3_s005b_eaf0 offset(offsetX, offsetY, offsetZ);

  cSPBoundingBox_s005b_eaf0 bounds;
  cSPBoundingBox_s005b_eaf0 limits;
  BlockRefVector blocks;
  ((cSPEditorManipulationTranslateCreature_s005b_dca0*)this)->CalcBoundsForMovement((float*)&offset, (float*)&bounds, (float*)&limits, &blocks);

  // Keep the creature inside the editor's volume. The lower limit does not apply below where the creature already is.
  cSPVector3_s005b_eaf0 correction(0.0f, 0.0f, 0.0f);
  const float halfWidth = ((cSPEditorModel*)mModel)->GetBounds() * 0.5f;
  const float minHeight = ((cSPEditorModel*)mModel)->GetMinHeight();
  const float maxHeight = ((cSPEditorModel*)mModel)->GetMaxHeight();
  if (limits.mMin.y < -halfWidth)
    correction.y = -(limits.mMin.y + halfWidth);
  else if (limits.mMax.y > halfWidth)
    correction.y = -(limits.mMax.y - halfWidth);
  if (limits.mMax.z > maxHeight)
    correction.z = -(limits.mMax.z - maxHeight);
  else if (bounds.mMin.z < minHeight) {
    const float height = Smaller(minHeight, mCurrModelBounds.mMin.z);
    correction.z = Larger(bounds.mMin.z, height) - bounds.mMin.z;
  }

  mCurrModelBounds.mMax = bounds.mMax;
  mCurrModelBounds.mMin = bounds.mMin;
  Translate(mCurrModelBounds.mMin, correction);
  Translate(mCurrModelBounds.mMax, correction);
  const cSPVector3_s005b_eaf0 total(offset.x + correction.x, offset.y + correction.y, offset.z + correction.z);

  int i, count;
  count = blocks.size();
  for (i = 0; i < count; ++i) {
    cSPEditorBlock_s005b_eaf0* key = blocks[i];
    const cSPVector3_s005b_eaf0 position = *(const cSPVector3_s005b_eaf0*)((cSPEditorManipulationTranslateCreature_s005b_dca0*)&mOriginalPositions)->fn5ded0((float*)&key) + total;
    cSPEditorBlock* const block = (cSPEditorBlock*)blocks[i];
    block->SetPosition((const cSPVector3&)position, true);
  }

  const bool usingSymmetry = IsUsingSymmetry(mModel);
  SetUsingSymmetry(mModel, false);
  for (i = 0, count = mLimbs.size(); i < count; ++i) {
    cSPEditorBlock_s005b_eaf0* block = ((cSPEditorLimbStructure_s0048_8600*)mLimbs[i])->GetBaseBlock();
    cSPEditorBlock_s005b_eaf0* key = block;
    if (block)
      ((RepinFunction)&::RepinBlockToTorso)((cSPEditorBlock_s0049_fbd0*)block, *(const cSPVector3_s005b_eaf0*)((cSPEditorManipulationTranslateCreature_s005b_dca0*)&mOriginalPositions)->fn5ded0((float*)&key) + total,
                          *(const RepinOrientation*)&block->mBaseOrientation, false);
    ((cSPEditorLimbStructure_s0048_8600*)mLimbs[i])->Refresh(true);
    ((D_00489ae0*)mLimbs[i])->FUN_00489ae0();
  }
  SetUsingSymmetry(mModel, usingSymmetry);

  for (i = 0, count = ((cSPEditorModel*)mModel)->GetBlockCount(); i < count; ++i) {
    cSPEditorBlock_s005b_eaf0* block = (cSPEditorBlock_s005b_eaf0*)((cSPEditorModel*)mModel)->GetBlock(i);
    block->mHistoryPosition = block->mPosition;
    block->mHistoryOrientation = block->mOrientation;
    block->mHistoryBaseOrientation = block->mBaseOrientation;
  }

  if (!mChangedObject)
    mChangedObject = true;
  FUN_004a6d20(*(int**)((char*)mSpine + 0xe8), 0, 0, 0, 0, 0, 1, 1);
  return true;
}
}  // namespace SP

// @ 0x005beaf0
namespace SP {
bool cSPEditorManipulationTranslateCreature_s005b_eaf0::DoOnMouseDown(int button, float x, float y, int modifiers)
{
  if (mModel) {
    mModelUsingSymmetry = ((cSPEditorModel*)mModel)->UsingSymmetry();
    mModel->SetUsingSymmetry(false);
    int numBlocks = ((cSPEditorModel*)mModel)->GetBlockCount();
    for (int i = 0; i < numBlocks; i++) {
      EA::AutoRefCount_s005b_eaf0<cSPEditorBlock_s005b_eaf0> block((cSPEditorBlock_s005b_eaf0*)((cSPEditorModel*)mModel)->GetBlock(i));
      cSPVector3_s005b_eaf0& history = block->mHistoryPosition;
      const cSPVector3_s005b_eaf0& position = block->mPosition;
      history = position;
      block->mHistoryOrientation = block->mOrientation;
      block->mHistoryBaseOrientation = block->mBaseOrientation;
      cSPEditorBlock_s005b_eaf0* key = block;
      *(cSPVector3_s005b_eaf0*)((cSPEditorManipulationTranslateCreature_s005b_dca0*)&mOriginalPositions)->fn5ded0((float*)&key) = block->mPosition;
    }
    if (numBlocks > 0) {
      eastl::sp_vector<cSPEditorBlock_s005b_eaf0*> limbs;
      cSPEditorModel* model = (cSPEditorModel*)mModel;
      ::GetAllLimbs((cSPEditorBlock_s0049_fbd0*)model->GetBlock(0), (LimbVec<cSPEditorBlock_s0049_fbd0*>*)&limbs, false);
      int numLimbs = limbs.size();
      for (int i = 0; i < numLimbs; i++) {
        cSPEditorLimbStructure_s005b_eaf0* limb = (cSPEditorLimbStructure_s005b_eaf0*)new ("Editor", 0, 0, 0, 0) cSPEditorLimbStructure_s0048_8600();
        ((cSPEditorLimbStructure_s0048_8600*)limb)->BuildLimb((cSPEditorBlock_s0048_8600*)limbs[i], false, false);
        mLimbs.push_back(limb);
      }
    }
    if (mSpine)
      ((cSpine75*)mSpine)->SetFlag(false, true);
    mOriginalPlanarPosition = ((cSPEditorManipulationTranslateCreature*)this)->PickPlaneOfSymmetry(x, y, false);
    cSPBoundingBox_s005b_eaf0 limits;
    ((cSPEditorManipulationTranslateCreature_s005b_dca0*)this)->CalcBoundsForMovement((float*)&cSPVector3_s005b_eaf0(0.0f, 0.0f, 0.0f), (float*)&mCurrModelBounds, (float*)&limits, 0);
  }
  return false;
}
}  // namespace SP
