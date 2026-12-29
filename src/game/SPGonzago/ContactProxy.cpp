// src/game/SPGonzago/ContactProxy.cpp -- File name chosen by us: retail and the dev build give none for this code
// (0x00af84f0-0x00af9ca0: cContactProxy, cEntityListener). Split out of _at_00af0000.cpp; rename it when its real
// object is found.
// Object file: SPGonzago/_at_00af0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_145c1bc[];

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void __cdecl FreeMem(void* p);                                                   // 0xf47380
extern "C" void* __cdecl Instance();                                                        // 0xbc30b0
extern "C" void* __cdecl PropertyManager();                                                 // 0x67de30
extern "C" extern const float g_zero;           // 0x01485378
extern "C" extern const float g_one;            // 0x01485720
extern "C" extern const float g_two;            // 0x01470f1c
extern "C" extern const float g_secPerDay;      // 0x0145c194 (86400.0f)
extern "C" extern const float g_invDay;         // 0x0145c198 (1.1574074e-05f)
extern "C" extern const float g_msPerSec;       // 0x013ec5b4 (1000.0f)
extern "C" extern const float g_minScale;       // 0x013ebc4c (60.0f)
extern "C" extern const float g_minScale2;      // 0x0145c19c (60000.0f)
extern "C" extern const float g_eps;            // 0x0145c190 (1.5258789e-05f)
extern "C" extern const char g_allocFile[];     // 0x013ebb38 (EASTL/allocator.h)
extern "C" extern const char g_allocName[];     // 0x013f09b4 ("Simulator")
#include <math.h>
#include <string.h>
#include <intrin.h>
#include "cSPTransform.h"
#include "SP/cITerrainSphere.h"
#include "SP/cPlanetModel.h"
#include "cSPMatrix3.h"
#include "cSPVector3.h"
#include <float.h>
#include "SP/cGameNounManager.h"
#include "SP/cSpatialObject.h"
#include "SP/cActionCircle.h"
#include "cSPQuaternion.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cGameData.h"
#include "SP/cInteractionAgent.h"
#include <xmmintrin.h>
#include "SP/cFruit.h"
#include "SP/cSPEditorAnimatedCreatureData.h"
#include "SP/cTreeData.h"
#include "SP/cVarListSerializer.h"
#include "rw/math/vpu/Vector3.h"
using rw::math::vpu::Vector3;
#include "EA/UTFWin/Transform.h"
#include "hkThreadMemory.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
struct hkEntityListener;
struct hkEntity_s0108_8960 {  // defined in Havok/_at_01080000.cpp
    void removeEntityListener(hkEntityListener*);  // 0x01088a20
    void addEntityListener(hkEntityListener*);  // 0x01088c20
};
struct C103;
void FUN_00b66ed0(float const*, void*, unsigned int, C103*);  // 0x00b66ed0
class cPlanetModel;
struct RadialRay;
struct RayHitResult;
void FUN_00b665c0(RadialRay const*, cPlanetModel*, RayHitResult*);  // 0x00b665c0
using EA::UTFWin::Transform;
using SP::cSpatialObject;
using SP::cGameNounManager;
#pragma intrinsic(sqrt)



// ---- items of slice s00af7c60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kZero;     // 0x01485378 (0.0f, loaded from memory by the original)
extern Vector3 gInvalidVec_s00af_7c60;   // 0x0167ae24 sentinel vector
Vector3* normalized_safe(Vector3* out, const Vector3* v);   // 0x00449c20 (cdecl)
struct IProps;
bool GetBoolProperty(IProps* props, uint32_t id, bool* out);  // 0x00407190 (cdecl)
void  operator delete[](void* p);                            // 0x00F47380
struct cSweepResult_s00af_7c60 {
    uint32_t mNounID;         // +0x00
    void*    mpObject;        // +0x04
    float    mSpeedFactor;    // +0x08
    int      mbHeadOn;        // +0x0c
    uint32_t pad10[4];        // +0x10
    void*    mpHitObject;     // +0x20
    uint32_t pad24;           // +0x24
    Vector3  mHitCenter;      // +0x28
    Vector3  mHitNormal;      // +0x34
    bool     mbFlag;          // +0x40
    uint8_t  pad41[3];
    float    mDist;           // +0x44
    Vector3  mHitPos;         // +0x48
    float    mRadius;         // +0x54
    uint32_t pad58[(0xF0 - 0x58) / 4];

    cSweepResult_s00af_7c60();                                // 0x00af4da0
    void Copy(const cSweepResult_s00af_7c60* src);            // 0x00af1910
};
struct cCollisionMesh {
    uint32_t pad00[0x3c / 4];
    float    mRadius;             // +0x3c
    Vector3  mCenter;             // +0x40
    Vector3* mpTrisBegin;         // +0x4c
    Vector3* mpTrisEnd;           // +0x50
    uint32_t GetNumVertices() const { return (uint32_t)(mpTrisEnd - mpTrisBegin); }
};
struct cOwnerObj { uint8_t pad[0x90]; IProps* mpProps; };   // +0x90 property list
struct ObjectList {
    cSpatialObject** mpBegin;
    cSpatialObject** mpEnd;
    cSpatialObject** mpCapacity;
    uint32_t         mAllocatorName;
    cSpatialObject** mpPoolBegin;
    int              mOverflow;
    cSpatialObject*  mBuffer[64];

    ObjectList()
    {
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + 64;
        mOverflow = 0;
    }
    ~ObjectList()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    cSpatialObject*& operator[](int i) { return mpBegin[i]; }
};
struct cObjectManager {
    // objects whose bounds touch the capsule start..end
    int GetObjectsInCapsule(const Vector3* start, const Vector3* end, float radius, ObjectList* out, int flags); // 0x00b7a4a0
    cCollisionMesh* GetCollisionMesh(cSpatialObject* obj);                                                       // 0x00b7c480
};
cObjectManager* ObjectManager();   // 0x00b3d3c0
bool RaySphere(const Vector3* origin, const Vector3* dirScaled, float lenSq, const Vector3* center,
               float radius, float* t);                                          // 0x00af16f0
bool SweepSphereVsMesh(cSweepResult_s00af_7c60* result, void* owner, const Vector3* pos, const Vector3* center,
                       Vector3* endPos, const Vector3* dir, float* dist, float scale,
                       Transform* xf, const Vector3* meshCenter, float meshRadius,
                       Vector3* tris, uint32_t numVerts, float radius, int flags,
                       cSweepResult_s00af_7c60* result2);                                    // 0x00af5400
struct __declspec(align(16)) Vector4 { float x, y, z, w; };
extern "C" const Vector4 hkVector4_zero;     // 0x016e42d0
class hkTransform_s0108_13d0 { public: uint32_t mData[0x40 / 4]; };
class hkVector4_s00b6_5b10 : public Vector4 {
public:
    void setTransformedInversePos(const hkTransform_s0108_13d0& xf, const hkVector4_s00b6_5b10& pos);   // 0x010813d0
};
class D961;   // entity tracked by a proxy (also an hkEntity)
struct cContactRecord {
    uint32_t  mType;        // +0x00  source type, or the query's hit flag
    uint32_t  pad04[3];     // +0x04
    Vector4   mPoint;       // +0x10  hit point / source point
    Vector4*  mpPoint;      // +0x20  point storage (query result array)
    uint32_t  pad24;        // +0x24
    void*     mpOwner;      // +0x28
    D961*     mpEntity;     // +0x2c
};
struct SweepInput {
    Vector4 m_vec00;        // +0x00
    float   mRadius;        // +0x10
    float   m_f14;          // +0x14
    uint32_t pad18[2];      // +0x18
};
struct cContactOwner {
    void** mpVtbl;                                 // +0x00
    uint32_t pad04[3];                             // +0x04
    void* GetEntity(uint32_t id);                  // vtable slot 3
};
struct cProxySource {
    uint32_t mField0;       // +0x00
    uint32_t mField4;       // +0x04
    uint32_t mCount8;       // +0x08
};
struct cEntityHolder {
    uint32_t    pad00[4];   // +0x00
    hkTransform_s0108_13d0 mTransform; // +0x10
};
class D961 {
public:
    uint32_t  pad00[3];     // +0x00
    void*     mpField0c;    // +0x0c
    uint32_t  pad10[(0x58 - 0x10) / 4];
    cEntityHolder* mpHolder58;   // +0x58

    int* Find(int* out, int value);              // 0x00496140
};
extern "C" void FUN_00b669b0(SweepInput* in, void* surface, void* shape, void* ctx, bool local,
                       cContactRecord* out, int zero) throw(...);                                    // 0x00b669b0
Vector4* DirectionToPoint(Vector4* out, const Vector4* dir);                              // 0x00b65710
class cContactProxy {
public:
    void**    mpVtbl;         // +0x00
    uint32_t  pad04[3];       // +0x04
    Vector4   m_vec10;        // +0x10  current surface direction
    uint32_t  pad20[(0x48 - 0x20) / 4];
    uint8_t   m_b48;          // +0x48
    uint8_t   pad49[3];
    uint32_t  m_type4c;       // +0x4c
    Vector4   m_vec50;        // +0x50  closest surface point
    void*     m_listenerVtbl; // +0x60  embedded hkEntityListener
    uint32_t  pad64;
    D961*     mpEntity;       // +0x68
    hkVector4_s00b6_5b10 m_vec70;        // +0x70  world position
    hkVector4_s00b6_5b10 m_vec80;        // +0x80  local position
    uint32_t  pad90[(0x9c - 0x90) / 4];
    void*     mpCtx9c;        // +0x9c
    uint32_t  padA0[(0xa8 - 0xa0) / 4];
    float     m_fA8;          // +0xa8
    float     m_fAC;          // +0xac
    void*     mpB0;           // +0xb0
    void*     mpB4;           // +0xb4

    void  ReleaseSource(cProxySource* src);                              // 0x00af84f0
    void  UpdateClosestPoint();                                          // 0x00af8540
    void  SetEntity(void* owner, D961* entity, const Vector4* pos);       // 0x00af8840
    void  SetFromSource(cContactRecord* src);                            // 0x00af8920
    void  Update(bool useLocal, float extra);                            // 0x00af8a10
};
struct cGameDataTransform {
    void** mpVtbl;                             // +0x00
    const Vector3* GetPosition();              // vtable slot 0x2c/4
};
struct cGameDataObject {
    uint32_t pad00[0x34 / 4];
    cGameDataTransform mTransform;             // +0x34
    uint32_t pad38[(0x25c - 0x38) / 4];
    float    mRadius;                          // +0x25c
};
struct cNounGameData {
    uint32_t pad00[0x324 / 4];
    cGameDataObject* mpObject;                 // +0x324
};
struct cGameDataArray {
    uint32_t mCount;                           // +0x00
    void*    mpBegin;                          // +0x04
};
cGameNounManager* NounManager();                                            // 0x00b3d300
void* FindNounGameData(void* list, const Vector3* pos, int flag);           // 0x00ac9310
// ---- items of slice s00af7c60 end

// ---- items of slice s00af9aa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_fOne;          // 0x1485720 = 1.0f
static const float g_f200 = 200.0f;          // 0x1477fbc = 200.0f
float g_fPiOver3 = 1.0471976f;      // 0x1567344 = 1.0471976f
int g_n16 = 16;           // 0x1567338 = 16
extern float g_fFLTMax;       // 0x145c45c = FLT_MAX
extern float g_fEps;          // 0x13ec4b8 = 1e-8f
extern float g_quatIdent[4];  // 0x156737c = {0,0,0,1}
extern float g_defFacing[4];  // 0x167af08
extern float g_defCenter[3];  // 0x167aec4
extern void* g_vftableA;      // 0x145c428
extern void* g_vftableB;      // 0x145c414
extern unsigned long g_hkThreadMemoryTls;   // 0x16e4174
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern void* SP_PlanetModel(void* out, const float* dir);              // 0xb3d350
namespace hkArrayUtil {
void _reserveMore(void* array, int elemSize);                  // 0x107f530
}
namespace hkArrayUtil {
void _reserveExactly(void* array, int count, int elemSize);    // 0x107f4a0
}
namespace EA {
class IRefCounted {
 public:
  virtual int AddRef();
  virtual int Release();
};
}
namespace EA {
template <class T>
class AutoRefCount_s00af_9aa0 {
 public:
  T* mpObject;
  AutoRefCount_s00af_9aa0() : mpObject(0) {}
  AutoRefCount_s00af_9aa0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount_s00af_9aa0(const AutoRefCount_s00af_9aa0& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s00af_9aa0() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s00af_9aa0& operator=(T* p) {
    if (p != mpObject) {
      T* const old = mpObject;
      if (p) p->AddRef();
      mpObject = p;
      if (old) old->Release();
    }
    return *this;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace SP {
struct cSPVector3_s00af_9aa0 { float mX, mY, mZ; };
}
namespace SP {
}
namespace SP {
class cGameData_s00af_9aa0 : public EA::IRefCounted {};
}
namespace SP {
class cInteractionAgent_s00af_9aa0 : public EA::IRefCounted {};
}
namespace SP {
class cActionCircle_s00af_9aa0 {
 public:
  class tSlot { public:
    bool mOccupied;                                 // +0x0
    char _pad0[3];
    EA::AutoRefCount_s00af_9aa0<cGameData_s00af_9aa0> mpReservingNoun;    // +0x4
    unsigned int mReservingId;                      // +0x8
    cSPVector3_s00af_9aa0 mPos;                                // +0xc

    void Reserve(cGameData_s00af_9aa0* noun);                  // 0xafa030
    void ReserveId(unsigned int id);                // 0xafa070
    void Clear();                                   // 0xafa0a0
    tSlot* CopyConstruct(const tSlot* src);         // 0xafa110
    tSlot* Assign(const tSlot* src);                // 0xafa230
  };

  cSPVector3_s00af_9aa0 mFacing;                               // +0x0
  float mRadius;                                    // +0xc
  float mSlotRadius;                                // +0x10
  cSPVector3_s00af_9aa0 mCenter;                               // +0x14
  float mAltitude;                                  // +0x20
  int mPacking;                                     // +0x24
  bool mbRelative;                                  // +0x28
  char _pad28[3];
  Quaternion mOrientation;                       // +0x2c
  struct SlotVec {                                  // eastl::sp_vector<Agent> at +0x3c
    EA::AutoRefCount_s00af_9aa0<cInteractionAgent_s00af_9aa0>* mpBegin;
    EA::AutoRefCount_s00af_9aa0<cInteractionAgent_s00af_9aa0>* mpEnd;
    EA::AutoRefCount_s00af_9aa0<cInteractionAgent_s00af_9aa0>* mpCapacity;
    int mAllocator[2];
  } mAgents;
  struct SlotVector {                               // eastl::sp_vector<tSlot> at +0x50
    tSlot* mpBegin;
    tSlot* mpEnd;
    tSlot* mpCapacity;
    int mAllocator[2];
  } mSlots;

  void SetAtCenter(const cSPVector3_s00af_9aa0* center, float radius, const cSPVector3_s00af_9aa0* facing, float altitude);  // 0xaf9cf0
  void SetRelative(const cSPVector3_s00af_9aa0* center, const Quaternion* orient, float radius);              // 0xaf9d60
  int IsNonDefault() const;                          // 0xaf9ee0
  tSlot* FindFreeSlot();                             // 0xaf9f30
  int CountFreeSlots();                              // 0xaf9f60
  int CountOccupiedSlots();                          // 0xaf9fa0
  tSlot* SlotAt(unsigned int index);                 // 0xaf9ff0
  int FindClosestFreeSlot(const cSPVector3_s00af_9aa0* p);      // 0xafa5d0
  int FindClosestFreeSlotWeighted(const cSPVector3_s00af_9aa0* p, const cSPVector3_s00af_9aa0* q, float weight);  // 0xafa7c0
};
}
namespace SP {
struct hkArrayUint {
  unsigned int* m_data;      // +0x0
  int m_size;                // +0x4
  int m_capacityAndFlags;    // +0x8

  int indexOf(unsigned int v) const {
    for (int i = 0; i < m_size; ++i)
      if (m_data[i] == v) return i;
    return -1;
  }
  void removeAt(int i) {
    m_size--;
    m_data[i] = m_data[m_size];
  }

  void push_back(unsigned int v) {
    if (m_size == (m_capacityAndFlags & 0x3fffffff))
      hkArrayUtil::_reserveMore(this, 4);
    m_data[m_size] = v;
    m_size++;
  }
};
}
namespace SP {
struct ListenerIdArray : hkArrayUint {
  ListenerIdArray() { m_data = 0; m_size = 0; m_capacityAndFlags = (int)0x80000000; }
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  void reserve(int n) { if (getCapacity() < n) hkArrayUtil::_reserveExactly(this, n, 4); }
};
struct ListenerVtable {
  void* p;
  ListenerVtable() : p(&g_vftableA) {}
  void operator=(void* v) { p = v; }
};
class cEntityListener {
 public:
  bool m0;                    // +0x0
  char _pad0[3];
  void* m4;                   // +0x4
  char _pad8[8];              // +0x8
  float m10, m14, m18, m1c;   // +0x10
  float m20, m24, m28, m2c;   // +0x20
  float m30, m34, m38;        // +0x30
  bool m3c;                   // +0x3c
  char _pad3c[3];
  float m40, m44;             // +0x40
  char m48, m49, m4a;         // +0x48
  char _pad4b;
  int m4c;                    // +0x4c
  float m50, m54, m58, m5c;   // +0x50
  ListenerVtable m_vtbl;      // +0x60
  cEntityListener* m64;       // +0x64
  void* m68;                  // +0x68
  char _pad6c[4];             // +0x6c
  float m70, m74, m78, m7c;   // +0x70
  float m80, m84, m88, m8c;   // +0x80
  float m90, m94, m98;        // +0x90
  ListenerIdArray m9c;        // +0x9c
  char _pada8[4];             // +0xa8
  float mac;                  // +0xac
  int mb0, mb4;               // +0xb0

  void AddId(unsigned int id);         // 0xaf9ac0
  void RemoveId(unsigned int id);      // 0xaf9b00
  cEntityListener();                   // 0xaf9b50
  void Destroy();                      // 0xaf9ca0
};
}
namespace SP {
class cListenerHolder {
 public:
  char _pad0[4];
  cEntityListener* m_pListener;        // +0x4
  void Detach(int unused);             // 0xaf9aa0
};
}
using SP::cSPVector3_s00af_9aa0;
using SP::cEntityListener;
using SP::cActionCircle_s00af_9aa0;
using SP::cGameData_s00af_9aa0;
namespace eastl {
struct AgentDistanceCompare {
  cSPVector3_s00af_9aa0 mOrigin;
  bool operator()(SP::cInteractionAgent_s00af_9aa0* a, SP::cInteractionAgent_s00af_9aa0* b) const;
};  // namespace eastl
}
struct cPlanetModel_s00af_9aa0 {
  float* __thiscall DirectionToSurfacePosition(void* out, const float* dir);  // 0xb815a0
};
// ---- items of slice s00af9aa0 end

// @ 0x00af84f0
void cContactProxy::ReleaseSource(cProxySource* src)
{
    if (src->mCount8 != 0)
    {
        ((void (__thiscall*)(void*, cProxySource*))mpVtbl[2])(this, src);
        ((void (__thiscall*)(void*, cProxySource*))mpVtbl[1])(this, src);
    }
}

// @ 0x00af8540
void cContactProxy::UpdateClosestPoint()
{
    Vector4* vec = &m_vec10;
    cContactRecord res;
    res.mpPoint = 0;
    res.pad24 = 0;
    res.mpOwner = 0;
    res.mpEntity = 0;

    FUN_00b665c0((RadialRay const*)vec, (cPlanetModel*)mpB4, (RayHitResult*)&res);
    if (res.mType != 0)
    {
        float resLenSq = res.mPoint.z * res.mPoint.z + res.mPoint.y * res.mPoint.y +
                         res.mPoint.x * res.mPoint.x;
        float curLenSq = vec->x * vec->x + vec->y * vec->y + vec->z * vec->z;
        if (resLenSq > curLenSq)
        {
            vec->x = res.mPoint.x;
            vec->y = res.mPoint.y;
            vec->z = res.mPoint.z;
            vec->w = res.mPoint.w;
        }
    }
}

static __forceinline Vector4 Scale(const Vector4& v, float s)
{
    Vector4 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    r.w = v.w * s;
    return r;
}
static __forceinline void Add(Vector4& out, const Vector4& a, const Vector4& b)
{
    out.x = a.x + b.x;
    out.y = a.y + b.y;
    out.z = a.z + b.z;
    out.w = a.w + b.w;
}

// @ 0x00af8600
void ProjectBehindPlane(const Vector4* plane, const Vector4* p, Vector4* out)
{
    const Vector4& point = *p;
    float dot = point.y * plane->y + point.z * plane->z;
    dot += p->x * plane->x;
    if (dot < 0.0f)
    {
        Add(*out, *p, Scale(*plane, -dot));
    }
    else
    {
        out->w = 0.0f;
        out->z = 0.0f;
        out->y = 0.0f;
        out->x = 0.0f;
    }
}

// The ray FUN_00b66ed0 casts: origin, unit direction, length, and an optional hit filter.
struct cRayQuery {
    Vector4 mFrom;          // +0x00
    Vector4 mDir;           // +0x10
    float   mLength;        // +0x20
    void*   mpPredicate;    // +0x24
};

// @ 0x00af86c0
void ProjectRayToSurface(const Vector4* from, const Vector4* to, void* surface, Vector4* out)
{
    cRayQuery ray;
    ray.mLength = 0.0f;
    ray.mpPredicate = 0;
    ray.mFrom.x = from->x;
    ray.mFrom.y = from->y;
    ray.mFrom.z = from->z;
    ray.mFrom.w = from->w;
    float inv = 0.0f;   // declared ahead of d: the multiply operand order below depends on it
    Vector4 d;
    d.x = to->x - from->x;
    d.y = to->y - from->y;
    d.z = to->z - from->z;
    d.w = to->w - from->w;

    float lenSq = d.x * d.x + d.y * d.y + d.z * d.z;
    if (lenSq > 1.0e-06f)
    {
        ray.mLength = sqrtf(lenSq);
        inv = 1.0f / ray.mLength;
        d.x *= inv;
        d.y *= inv;
        d.z *= inv;
        d.w *= inv;
        ray.mDir.x = d.x;
        ray.mDir.y = d.y;
        ray.mDir.z = d.z;
        ray.mDir.w = d.w;

        cContactRecord res;
        res.mpPoint = 0;
        res.pad24 = 0;
        res.mpOwner = 0;
        res.mpEntity = 0;
        FUN_00b66ed0((float const*)&ray, surface, 6, (C103*)&res);
        if (res.mType != 0)
        {
            out->x = res.mPoint.x;
            out->y = res.mPoint.y;
            out->z = res.mPoint.z;
            out->w = res.mPoint.w;
            return;
        }
    }
    out->x = to->x;
    out->y = to->y;
    out->z = to->z;
    out->w = to->w;
}

// @ 0x00af8840
void cContactProxy::SetEntity(void* owner, D961* entity, const Vector4* pos)
{
    D961* old = mpEntity;
    if (old != entity)
    {
        if (old != 0)
        {
            int buf[2];
            int* found = old->Find(buf, 0);
            if (*found == 3)
            {
                cContactOwner* holder = (cContactOwner*)old->mpField0c;
                void* obj = holder != 0
                    ? ((void* (__thiscall*)(cContactOwner*, uint32_t))holder->mpVtbl[3])(
                          holder, 0x01186577)
                    : 0;
                ((void (__thiscall*)(void*, void*))(*(void***)obj)[2])(obj, this);
            }
            ((hkEntity_s0108_8960*)mpEntity)->removeEntityListener((hkEntityListener*)&m_listenerVtbl);
        }
        mpEntity = entity;
        if (entity != 0)
        {
            m_type4c = 3;
            ((hkEntity_s0108_8960*)entity)->addEntityListener((hkEntityListener*)&m_listenerVtbl);
            ((void (__thiscall*)(void*, void*))(*(void***)owner)[1])(owner, this);
        }
    }

    if (mpEntity != 0)
    {
        m_vec70.setTransformedInversePos(mpEntity->mpHolder58->mTransform, *(const hkVector4_s00b6_5b10*)pos);
        return;
    }
    m_vec80.w = 0.0f;
    m_vec80.z = 0.0f;
    m_vec80.y = 0.0f;
    m_vec80.x = 0.0f;
    _ReadWriteBarrier();
    m_vec70.w = 0.0f;
    m_vec70.z = 0.0f;
    m_vec70.y = 0.0f;
    m_vec70.x = 0.0f;
}

// @ 0x00af8920
void cContactProxy::SetFromSource(cContactRecord* src)
{
    Vector4 tmp;
    Vector4* vec;

    if (src->mType != 0)
    {
        vec = &m_vec10;
        m_type4c = src->mType;
        vec->x = src->mPoint.x;
        vec->y = src->mPoint.y;
        vec->z = src->mPoint.z;
        vec->w = src->mPoint.w;

        Vector4* p = src->mpPoint;
        if (p == 0)
            p = DirectionToPoint(&tmp, vec);
        m_vec50.x = p->x;
        m_vec50.y = p->y;
        m_vec50.z = p->z;
        m_vec50.w = p->w;
        *(volatile uint8_t*)&m_b48 = 0;

        if (src->mType == 3)
        {
            cContactOwner* holder = (cContactOwner*)src->mpOwner;
            void* owner = holder != 0
                ? ((void* (__thiscall*)(cContactOwner*, uint32_t))holder->mpVtbl[3])(
                      holder, 0x01186577)
                : 0;
            SetEntity(owner, src->mpEntity, vec);
        }
    }
    else
    {
        m_type4c = 0;
        Vector4* p = DirectionToPoint(&tmp, &m_vec10);
        m_vec50.x = p->x;
        m_vec50.y = p->y;
        m_vec50.z = p->z;
        m_vec50.w = p->w;
        *(volatile uint8_t*)&m_b48 = 0;
    }
}

// @ 0x00af8a10
void cContactProxy::Update(bool useLocal, float extra)
{
    Vector4 buf;
    SweepInput in;
    cContactRecord out;

    out.mpPoint = 0;
    out.pad24 = 0;
    out.mpOwner = 0;
    out.mpEntity = 0;

    Vector4 dir;
    if (useLocal)
    {
        dir.x = m_vec10.x;
        dir.y = m_vec10.y;
        dir.z = m_vec10.z;
        dir.w = m_vec10.w;
    }
    else
    {
        FUN_00b665c0((RadialRay const*)&m_vec10, (cPlanetModel*)mpB4, (RayHitResult*)&out);
        dir.x = out.mPoint.x;
        dir.y = out.mPoint.y;
        dir.z = out.mPoint.z;
        dir.w = out.mPoint.w;
        out.mPoint.x = hkVector4_zero.x;
        out.mPoint.y = hkVector4_zero.y;
        out.mPoint.z = hkVector4_zero.z;
        out.mType = 0;
        out.mPoint.w = hkVector4_zero.w;
        out.pad24 = 0;
        out.mpOwner = 0;
        out.mpEntity = 0;
    }

    in.m_vec00.x = dir.x;
    in.m_vec00.y = dir.y;
    in.m_vec00.z = dir.z;
    in.m_vec00.w = dir.w;
    in.mRadius = m_fA8 + extra;
    in.m_f14 = m_fAC;
    out.mpPoint = &buf;

    FUN_00b669b0(&in, mpB4, mpB0, &mpCtx9c, !useLocal, &out, 0);
    SetFromSource(&out);
}

// @ 0x00af9aa0
void SP::cListenerHolder::Detach(int unused)
{
  ((cContactProxy*)m_pListener)->SetEntity(0, 0, 0);
}

// @ 0x00af9ac0
void SP::cEntityListener::AddId(unsigned int id)
{
  m9c.push_back(id);
}

// @ 0x00af9b00
void SP::cEntityListener::RemoveId(unsigned int id)
{
  int i = m9c.indexOf(id);
  if (i != -1)
    m9c.removeAt(i);
}

inline void SetAngle(float& angle, float& cosine, float value)
{
  angle = value;
  cosine = (float)cos((double)value);
}
// @ 0x00af9b50
SP::cEntityListener::cEntityListener()
{
  m0 = false;
  m10 = m14 = m18 = m1c = 0.0f;
  m20 = m24 = m28 = m2c = 0.0f;
  m30 = 1.0f;
  m34 = 1.0f;
  m38 = 0.0f;
  m3c = true;
  m40 = 0.0f;
  m44 = g_f200;
  m4c = 0;
  m50 = 0.0f;
  m54 = 0.0f;
  m58 = 1.0f;
  m5c = 0.0f;
  m64 = this;
  m68 = 0;
  m70 = m74 = m78 = m7c = 0.0f;
  m80 = m84 = m88 = m8c = 0.0f;
  m48 = 0;
  m49 = 0;
  m4a = 0;
  SetAngle(m90, m94, g_fPiOver3);
  m98 = 0.0f;
  m9c.reserve(g_n16);
  mac = 1.0f;
  mb0 = 0;
  mb4 = 0;
}

// @ 0x00af9ca0
void SP::cEntityListener::Destroy()
{
  ((cContactProxy*)this)->SetEntity(0, 0, 0);
  if ((m9c.m_capacityAndFlags & 0x80000000) == 0) {
    int count = m9c.m_capacityAndFlags & 0x3fffffff;
    hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    tm->deallocateChunk(m9c.m_data, count * 4, 0x14);
  }
  m_vtbl = &g_vftableB;
}
