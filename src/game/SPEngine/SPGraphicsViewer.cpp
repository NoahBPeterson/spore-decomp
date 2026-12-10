// src/game/SPEngine/SPGraphicsViewer.cpp -- migrated from slice(s) s004b9960, s004b8af0, s007c4be0, s007c3ba0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsViewer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cViewer.h"
#include "SP/cShaderDataRenderType.h"
#include "SP/cRenderTargetRectID.h"
#include "SP/cISPEditorNameProvider.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorPhysicsWorld.h"
#include "rw/graphics/Camera.h"
#include "rw/core/arena/Arena.h"
#include "cSPMatrix3.h"
#include "cSPMatrix4.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "hkVector4.h"
#include "hkCollisionFilter.h"
#include "hkWorldCinfo.h"
#include <math.h>
#include <intrin.h>

using SP::cViewer;
using SP::cShaderDataRenderType;
using SP::cSPEditorModel;
using SP::cSPEditorPhysicsWorld;
using rw::graphics::Camera;

// unnamed retail callees and globals (address in the comment)
extern float g_tanScaleA;                    // 0x0153c7a8
extern float g_vectorEpsilon;                // 0x013ec4b8
extern float g_two;                          // 0x01470f1c
unsigned int* Memset32(unsigned int* dst, unsigned int value, int count);   // 0x0092cb00
extern float g_clearColorR, g_clearColorG, g_clearColorB, g_clearColorA; // 0x01635db8..0x01635dc4
extern float g_defaultLod;                   // 0x0010000f
extern "C" void FUN_0045df90(float* out, const float* in, float* det);   // 0x0045df90 rw::math::fpu::Inverse<float>
extern "C" void FUN_0045eac0(float* out, const float* a, const float* b); // 0x0045eac0 4x4 multiply
extern "C" void FUN_011e1ff2(float* out, const float* a, const float* b); // 0x011e1ff2 MatrixMultiply
extern "C" void FUN_011e1fec(float* out, const float* in);               // 0x011e1fec MatrixTranspose
extern "C" float g_16f8b10[16];   // 0x016f8b10 device view matrix
extern "C" float g_16f8be0[16];   // 0x016f8be0 device view-projection matrix
extern "C" float g_16f8c70[16];   // 0x016f8c70 its transpose
extern "C" float g_16f90d0[16];   // 0x016f90d0 device projection matrix
extern void* DefaultCameraInit_00761380();   // 0x00761380
extern float g_identityMatrix[16];           // 0x01635fa0
extern void* g_defaultCameraRaster;          // 0x015d0838
extern void* g_defaultZBufferRaster;         // 0x015d083c
extern float g_tanScaleB;                    // 0x01401c04
extern float g_aspectEps;                    // 0x0153c98c
extern float g_defaultFov;                   // 0x01410350
extern uint8_t g_forceAspect;                // 0x0153c988

extern "C" void* EANew(int size, const char* name, int, int, int, int);  // 0x00f473a0
extern "C" float tanf(float);
extern "C" void  DrawShader(int cmd, void* data, bool changed);           // 0x00777ae0
extern "C" void  ReleaseRaster_011f38f0(int a, uint32_t b);              // 0x011f38f0
extern "C" void* memcpy(void*, const void*, uint32_t);                   // 0x011e0744
extern "C" void* EASTL_Allocate(void* pAllocator, uint32_t size, uint32_t alignment, int flags); // 0x0042dee0
extern "C" void  FreeRawBlock(void* p);                                  // 0x00f47380
extern "C" void  _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// ---- Local helpers and retail-vtable views

struct CameraOps : public Camera {
    void  AssignTo(void* out);                   // 0x007779e0
    int   Check();                               // 0x011f3f20
    void  SetTexture(void* t);                   // 0x007c3b70
    void  SetSize(int x, int y, int w, int h);   // 0x0076d7d0
};

// SP::cViewer methods with no dev-build name at these addresses (or a name another address claims) stay here
struct cViewerOps : public cViewer {
    float GetFovH();             // 0x007c4050
    void SetViewOffsetArgs(float a, float b); // 0x007c4ad0
    void SetViewWindowArgs(float a, float b); // 0x007c4b00
    void SetBasisPtr(void* basis); // 0x007c4d00
    void GetProjectionMatrix(float* out); // 0x007c42a0
    void SetCameraToWorldFromBasis(float* p); // 0x007c4d20
    void CopyFromViewer(cViewerOps* src); // 0x007c5240
    void BuildProjection(float* dst);   // 0x007c42a0
    bool RebuildDeviceMatrices();       // 0x007c43e0
};

struct VBi {
    void ReleaseSlot(int a, uint32_t b); // 0x011f38f0
};

struct Renderer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual rw::graphics::Raster* v18(int pageID, int allocID);
    virtual void v1c();
    virtual void v20(int pageID, int allocID, EA::RectT<int>* out);
};
extern Renderer* GetRenderer();          // 0x0067dda0
struct Basis3 { void Build(void* owner); };  // 0x006b9440

// ---- Havok / Physics local types (no clean header or /Od codegen sensitive)
#pragma pack(push, 4)
inline void* operator new(unsigned int, void* p) { return p; }
typedef float hkReal;

class hkMemory {
public:
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3();
    virtual void* allocateChunk(int nbytes, int cl);
    virtual void deallocateChunk(void* p, int nbytes, int cl);
    static hkMemory* s_instance;
    static hkMemory& getInstance() { return *s_instance; }
};
#define HK_DECLARE_CLASS_ALLOCATOR(CLS) \
    void* operator new(unsigned int nbytes) { \
        hkReferencedObjectLocal* b = static_cast<hkReferencedObjectLocal*>(hkMemory::getInstance().allocateChunk(nbytes, CLS)); \
        b->m_memSizeAndFlags = (unsigned short)nbytes; \
        return b; } \
    void operator delete(void* p) { \
        hkReferencedObjectLocal* b = static_cast<hkReferencedObjectLocal*>(p); \
        hkMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, CLS); }

class hkBaseObjectLocal {
public:
    virtual ~hkBaseObjectLocal() {}
};
class hkReferencedObjectLocal : public hkBaseObjectLocal {
public:
    HK_DECLARE_CLASS_ALLOCATOR(0x12)
    unsigned short m_memSizeAndFlags;           // +0x4
    short m_referenceCount;                     // +0x6
    hkReferencedObjectLocal() : m_referenceCount(1) {}
    virtual ~hkReferencedObjectLocal() {}
    __forceinline void removeReference()
    {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0)
                delete this;
        }
    }
};
class hkBoolLocal {
public:
    char m_bool;
    hkBoolLocal() {}
    hkBoolLocal(bool b) { m_bool = (char)b; }
    hkBoolLocal& operator=(bool e) { m_bool = (char)e; return *this; }
};
class __declspec(align(16)) hkVector4Local {
public:
    hkReal x, y, z, w;
    hkVector4Local() {}
    hkVector4Local(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
    void operator=(const hkVector4Local& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
};
class hkCollidableCollidableFilterLocal { public: virtual ~hkCollidableCollidableFilterLocal() {} virtual void isCollisionEnabled() = 0; };
class hkShapeCollectionFilterLocal { public: virtual ~hkShapeCollectionFilterLocal() {} virtual void isCollisionEnabled2() = 0; };
class hkRayShapeCollectionFilterLocal { public: virtual ~hkRayShapeCollectionFilterLocal() {} virtual void isCollisionEnabled3() = 0; };
class hkRayCollidableFilterLocal { public: virtual ~hkRayCollidableFilterLocal() {} virtual void isCollisionEnabled4() = 0; };
class hkCollisionFilterLocal : public hkReferencedObjectLocal, public hkCollidableCollidableFilterLocal,
                               public hkShapeCollectionFilterLocal, public hkRayShapeCollectionFilterLocal,
                               public hkRayCollidableFilterLocal {
public:
    HK_DECLARE_CLASS_ALLOCATOR(0x24)
};
namespace SP {
class SPEditorCollisionFilter : public hkCollisionFilterLocal {
public:
    virtual void isCollisionEnabled();
    virtual void isCollisionEnabled2();
    virtual void isCollisionEnabled3();
    virtual void isCollisionEnabled4();
};
}
class hkWorldCinfoLocal : public hkReferencedObjectLocal {
public:
    uint32_t mHeader[2];
    hkVector4Local m_gravity;
    uint32_t mRest[32];
    hkWorldCinfoLocal();
    virtual ~hkWorldCinfoLocal() {}
    void setupSolverInfo(int st);
    void setBroadPhaseWorldSize(hkReal size);
};
class hkCollisionDispatcherLocal;
class hkAgentRegisterUtil { public: static void registerAllAgents(hkCollisionDispatcherLocal* dis); };
class hkShapeLocal : public hkReferencedObjectLocal { public: int m_userData; };
class hkConvexShape : public hkShapeLocal { public: hkReal m_radius; };
class hkBoxShape : public hkConvexShape {
public:
    HK_DECLARE_CLASS_ALLOCATOR(0x24)
    hkVector4Local m_halfExtents;
    hkBoxShape(const hkVector4Local& halfExtents, hkReal radius);
};
class hkTypedBroadPhaseHandleLocal { public: int m_id; char m_type, m_ownerOffset; unsigned short m_objectQualityType; unsigned int m_collisionFilterInfo; };
class hkCollidableLocal {
public:
    uint32_t mHeader[5];
    hkTypedBroadPhaseHandleLocal m_broadPhaseHandle;
    hkReal m_allowedPenetrationDepth;
};
class hkMaterialLocal { public: signed char m_responseType; hkReal m_friction; hkReal m_restitution; };
class hkWorldLocal;
class hkWorldObjectLocal : public hkReferencedObjectLocal {
public:
    hkWorldLocal* m_world;
    void* m_userData;
    char* m_name;
    uint32_t m_multithreadLock[2];
    hkCollidableLocal m_collidable;
    uint32_t mTail[6];
};
class hkEntityLocal : public hkWorldObjectLocal {
public:
    void* m_motion;
    void* m_simulationIsland;
    hkMaterialLocal m_material;
    uint32_t mTail[25];
};
class hkRigidBodyCinfoLocal {
public:
    unsigned int m_collisionFilterInfo;
    hkShapeLocal* m_shape;
    uint32_t mPrePos[2];
    hkVector4Local m_position;
    uint32_t mMid[32];
    hkReal m_restitution;
    uint32_t mPostRest[3];
    signed char m_motionType;
    uint8_t mEnd[15];
    hkRigidBodyCinfoLocal();
};
class hkRigidBodyLocal : public hkEntityLocal {
public:
    HK_DECLARE_CLASS_ALLOCATOR(0x2a)
    hkRigidBodyLocal(const hkRigidBodyCinfoLocal& info);
    void removeReference();
};
class hkWorldLocal : public hkReferencedObjectLocal {
public:
    HK_DECLARE_CLASS_ALLOCATOR(0x2c)
    uint32_t mPreDispatcher[30];
    hkCollisionDispatcherLocal* m_collisionDispatcher;
    uint8_t mMid[0x31];
    hkBoolLocal m_wantDeactivation;
    uint8_t mPostDeact[0x23a];
    hkWorldLocal(const hkWorldCinfoLocal& info, unsigned int sdkVersion);
    hkCollisionDispatcherLocal* getCollisionDispatcher() { return m_collisionDispatcher; }
    void setCollisionFilter(hkCollisionFilterLocal* filter, hkBoolLocal runUpdate, int updateMode, int collectionMode);
    void addEntity(hkRigidBodyLocal* entity, int activation);
};

template<> inline int EA::RefCountTemplate<int>::AddRef() { return (mRefCount++) + 1; }
struct EditorModelRef {
    cSPEditorModel* mpObject;
    EditorModelRef() : mpObject(0) {}
    EditorModelRef(const EditorModelRef& r) : mpObject(r.mpObject) { if (mpObject) mpObject->AddRef(); }
    EditorModelRef& operator=(cSPEditorModel* p);
    EditorModelRef& operator=(const EditorModelRef& r) { return operator=(r.mpObject); }
};
struct EastlBlockHeader {
    int32_t mUnused;
    int32_t mOwner;
};
struct EditorModelVector {
    EditorModelRef* mpBegin;
    EditorModelRef* mpEnd;
    EditorModelRef* mpCapacity;
    char            mAllocator[4];
    void DoInsertValue(EditorModelRef* position, const EditorModelRef* value);
};

struct cSPEditorPhysicsWorldOps : public cSPEditorPhysicsWorld {
    void ClearWorld();
    void InitWorld();
    void CreateFloorWorld(float size);
};
#pragma pack(pop)

// @ 0x004b8c10
void cSPEditorPhysicsWorldOps::InitWorld()
{
    ClearWorld();
    hkWorldCinfoLocal info;
    info.setupSolverInfo(5);
    info.m_gravity = hkVector4Local(0.0f, 0.0f, -mGravity);
    info.setBroadPhaseWorldSize(300.0f);
    mPhysicsWorld = (hkWorld*)new hkWorldLocal(info, 0x765c);
    ((hkWorldLocal*)mPhysicsWorld)->m_wantDeactivation = false;
    hkAgentRegisterUtil::registerAllAgents(((hkWorldLocal*)mPhysicsWorld)->getCollisionDispatcher());
    hkCollisionFilterLocal* filter = new SP::SPEditorCollisionFilter();
    ((hkWorldLocal*)mPhysicsWorld)->setCollisionFilter(filter, true, 0, 1);
    filter->removeReference();
    mLapseTime = 0.0f;
    CreateFloorWorld(15.0f);
}

// @ 0x004b9140
void cSPEditorPhysicsWorldOps::ClearWorld()
{
    if (mPhysicsWorld)
        ((hkWorldLocal*)mPhysicsWorld)->removeReference();
    mPhysicsWorld = 0;
}

// @ 0x004b91e0
void cSPEditorPhysicsWorldOps::CreateFloorWorld(float size)
{
    hkRigidBodyCinfoLocal info;
    hkVector4Local halfExtents(size, size, 0.5f);
    hkBoxShape* shape = new hkBoxShape(halfExtents, 0.0f);
    shape->m_radius = 0.01f;
    info.m_shape = shape;
    info.m_motionType = 7;
    info.m_position.set(0.0f, 0.0f, -0.5f);
    info.m_restitution = 0.0f;
    hkRigidBodyLocal* body = new hkRigidBodyLocal(info);
    shape->removeReference();
    body->m_material.m_friction = 1.0f;
    body->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = 0;
    ((hkWorldLocal*)mPhysicsWorld)->addEntity(body, 1);
    mFloor = (hkRigidBody*)body;
    body->removeReference();
}

template <int N> static __forceinline void EmScratchSlots() { uint32_t s[N]; }
static __forceinline EditorModelRef* EmMoveInner(const EditorModelRef* first, const EditorModelRef* last, EditorModelRef* dest)
{
    return (EditorModelRef*)memcpy(dest, first, (uint32_t)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline void EmMoveMid(const EditorModelRef* first, const EditorModelRef* last, EditorModelRef* dest, EditorModelRef*& out)
{
    const bool bMove = true;
    out = EmMoveInner(first, last, dest);
    const bool bDone = true;
}
static __forceinline EditorModelRef* EmMoveOuter(const EditorModelRef* first, const EditorModelRef* last, EditorModelRef* dest)
{
    EditorModelRef* r;
    EmMoveMid(first, last, dest, r);
    return r;
}

static __forceinline unsigned EmGetNewCapacity(unsigned n)
{
    return n > 0 ? n * 2 : 1;
}
static __forceinline EditorModelRef* EmDoAllocate(EditorModelVector* v, unsigned n)
{
    EmScratchSlots<2>();
    return n ? (EditorModelRef*)EASTL_Allocate(v->mAllocator, (uint32_t)(n * 4), 4, 0) : 0;
}
static __forceinline void EmDoFree(EditorModelRef* p, unsigned n)
{
    if (p && ((EastlBlockHeader*)p)[-1].mOwner) {
        void* blk = p;
        FreeRawBlock(blk);
    }
}
static __forceinline EditorModelRef* EmCopyBackwardInner(EditorModelRef* first, EditorModelRef* last, EditorModelRef* dEnd)
{
    while (last != first) {
        --last;
        --dEnd;
        dEnd->operator=(last->mpObject);
    }
    return dEnd;
}
static __forceinline EditorModelRef* EmCopyBackwardMid(EditorModelRef* first, EditorModelRef* last, EditorModelRef* dEnd)
{
    EmScratchSlots<2>();
    return EmCopyBackwardInner(first, last, dEnd);
}
static __forceinline EditorModelRef* EmCopyBackward(EditorModelRef* first, EditorModelRef* last, EditorModelRef* dEnd)
{
    const bool b2 = false;
    const bool b0 = false;
    const bool b1 = false;
    return EmCopyBackwardMid(first, last, dEnd);
}

// @ 0x004b9960
void EditorModelVector::DoInsertValue(EditorModelRef* position, const EditorModelRef* value)
{
    if (mpEnd != mpCapacity) {
        const EditorModelRef* pValue = value;
        if (!(pValue < position) && pValue < mpEnd)
            ++pValue;
        new (mpEnd) EditorModelRef(mpEnd[-1]);
        EmCopyBackward(position, mpEnd - 1, mpEnd);
        position->operator=(pValue->mpObject);
        ++mpEnd;
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = EmGetNewCapacity(nPrevSize);
        EditorModelRef* const pNewData = EmDoAllocate(this, nNewSize);
        EditorModelRef* pNewEnd = EmMoveOuter(mpBegin, position, pNewData);
        new (pNewEnd) EditorModelRef(*value);
        ++pNewEnd;
        pNewEnd = EmMoveOuter(position, mpEnd, pNewEnd);
        EmDoFree(mpBegin, (unsigned)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x007c3d30
void SP::cViewer::GetCameraLocationInfo(cSPVector3 * w, cSPVector3 * y, cSPVector3 * z, cSPVector3 * x) const
{
    if (w != 0) {
        int* d = (int*)w; const int* s = (const int*)&mCameraToWorldTransform.wAxis;
        d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
    }
    if (y != 0) {
        int* d = (int*)y; const int* s = (const int*)&mCameraToWorldTransform.yAxis;
        d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
    }
    if (z != 0) {
        int* d = (int*)z; const int* s = (const int*)&mCameraToWorldTransform.zAxis;
        d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
    }
    if (x != 0) {
        int* d = (int*)x; const int* s = (const int*)&mCameraToWorldTransform.xAxis;
        d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
    }
}

// @ 0x007c3da0
void SP::cViewer::GetCameraRotationInfo(cSPMatrix3* out) const
{
    struct Vec3 { float x, y, z; };
    Vec3* d = (Vec3*)out;
    d[0] = *(const Vec3*)&mCameraToWorldTransform.xAxis;
    d[1] = *(const Vec3*)&mCameraToWorldTransform.yAxis;
    d[2] = *(const Vec3*)&mCameraToWorldTransform.zAxis;
}

// @ 0x007c3de0
// Rigid inverse of src's rotation/translation, merged into dst (fourth column of each row is kept).
void FUN_007c3de0(void* a, void* b)
{
    float* d = (float*)a;
    const float* s = (const float*)b;
    d[0] = s[0];  d[1] = s[4];  d[2] = s[8];
    d[4] = s[1];  d[5] = s[5];  d[6] = s[9];
    d[8] = s[2];  d[9] = s[6];  d[10] = s[10];
    d[12] = -(s[14] * s[2] + s[13] * s[1] + s[12] * s[0]);
    d[13] = -(s[14] * s[6] + s[13] * s[5] + s[12] * s[4]);
    d[14] = -(s[14] * s[10] + s[13] * s[9] + s[12] * s[8]);
}

// @ 0x007c3f70
SP::cViewer::cViewer()
{
    mClearColor.x = g_clearColorR;
    mClearColor.y = g_clearColorG;
    mClearColor.z = g_clearColorB;
    mClearColor.w = g_clearColorA;
    _ReadWriteBarrier();
    float lod = g_defaultLod;
    mRenderType = 0;
    mRenderTypeVariation = 0;
    mShaderDataRT = 0;
    mMaterialLODs.x = lod;
    mMaterialLODs.y = lod;
    mMaterialLODs.z = lod;
    mMaterialLODs.w = lod;
    mTileRender = true;
    mCamera = 0;
}

// @ 0x007c4000
SP::cViewer::~cViewer()
{
    if (mCamera != 0)
        Shutdown();
}

// @ 0x007c4010
EA::RectT<int> SP::cViewer::GetViewport() const
{
    Camera* c = mCamera;
    unsigned short x = (unsigned short)c->m_viewport.X;
    unsigned short y = (unsigned short)c->m_viewport.Y;
    unsigned short w = (unsigned short)c->m_viewport.Width;
    unsigned short h = (unsigned short)c->m_viewport.Height;
    EA::RectT<int> r;
    r.mRight = (unsigned)w + (unsigned)x;
    r.mTop = (unsigned)y;
    r.mLeft = (unsigned)x;
    r.mBottom = (unsigned)h + (unsigned)y;
    return r;
}

// @ 0x007c4050
float cViewerOps::GetFovH()
{
    float a = mCamera->m_viewWindow.y;
    if (mCamera->m_viewWindow.x != a)
        a = a * 1.3333334f;
    return (360.0f / g_tanScaleA) * atan2f(a, 1.0f);
}

// @ 0x007c40a0
float SP::cViewer::GetFieldOfView() const
{
    return (360.0f / g_tanScaleA) * atan2f(mCamera->m_viewWindow.y, 1.0f);
}

// @ 0x007c40c0
void SP::cViewer::GetViewWindow(float* a, float* b)
{
    *a = mCamera->m_viewWindow.x;
    *b = mCamera->m_viewWindow.y;
}

// @ 0x007c40e0
float SP::cViewer::GetAspectRatio() const
{
    return mCamera->m_viewWindow.x / mCamera->m_viewWindow.y;
}

// @ 0x007c40f0
void SP::cViewer::GetTransform(cSPTransform* out) const
{
    out->mFlags |= cSPTransform::kHasRotation;
    out->mModificationCount++;
    rw::math::fpu::Matrix33Template<float, 0> rotation;
    rotation.xAxis.x = mCameraToWorldTransform.xAxis.x;
    rotation.xAxis.y = mCameraToWorldTransform.xAxis.y;
    rotation.xAxis.z = mCameraToWorldTransform.xAxis.z;
    rotation.yAxis.x = mCameraToWorldTransform.yAxis.x;
    rotation.yAxis.y = mCameraToWorldTransform.yAxis.y;
    rotation.yAxis.z = mCameraToWorldTransform.yAxis.z;
    rotation.zAxis.x = mCameraToWorldTransform.zAxis.x;
    rotation.zAxis.y = mCameraToWorldTransform.zAxis.y;
    rotation.zAxis.z = mCameraToWorldTransform.zAxis.z;
    static_cast<rw::math::fpu::Matrix33Template<float, 0>&>(out->mRotation) = rotation;
    out->mTranslation.x = mCameraToWorldTransform.wAxis.x;
    out->mTranslation.y = mCameraToWorldTransform.wAxis.y;
    out->mTranslation.z = mCameraToWorldTransform.wAxis.z;
    out->mFlags |= cSPTransform::kHasTranslation;
    out->mModificationCount++;
}

// @ 0x007c4180
cSPVector3 SP::cViewer::ProjectPoint(cSPVector3 const & p) const
{
    const cSPMatrix4& m = mWorldToClipTransform;
    float x = m.zAxis.x * p.z + m.yAxis.x * p.y + m.xAxis.x * p.x + m.wAxis.x;
    float y = m.zAxis.y * p.z + m.yAxis.y * p.y + m.xAxis.y * p.x + m.wAxis.y;
    float z = m.zAxis.z * p.z + m.yAxis.z * p.y + m.xAxis.z * p.x + m.wAxis.z;
    float w = m.zAxis.w * p.z + m.yAxis.w * p.y + m.xAxis.w * p.x + m.wAxis.w;
    float inv = 1.0f / w;
    return cSPVector3(inv * x, inv * y, inv * z);
}

// @ 0x007c42a0
void cViewerOps::GetProjectionMatrix(float* out)
{
    Camera* cam = mCamera;
    Memset32(reinterpret_cast<unsigned int*>(out), 0, 16);
    float nearPlane = cam->m_nearPlane;
    float farPlane = cam->m_farPlane;
    float offX = cam->m_viewOffset.x;
    float offY = cam->m_viewOffset.y;
    float invX = 1.0f / cam->m_viewWindow.x;
    float invY = 1.0f / cam->m_viewWindow.y;
    out[0] = invX;
    out[5] = invY;
    if (cam->m_projectionType == Camera::PROJECTION_PARALLEL) {
        float depthScale = 1.0f / (farPlane - nearPlane);
        out[10] = depthScale;
        out[8] = 0.0f;
        out[9] = 0.0f;
        out[11] = 0.0f;
        out[12] = invX * offX;
        out[13] = invY * offY;
        out[14] = -(depthScale * nearPlane);
        out[15] = 1.0f;
        return;
    }
    out[11] = 1.0f;
    if (cam->m_projectionType == Camera::PROJECTION_PERSPECTIVE_INFINITE) {
        out[8] = 0.0f;
        out[9] = 0.0f;
        out[10] = 1.0f;
        out[12] = 0.0f;
        out[13] = 0.0f;
        out[14] = -nearPlane;
        out[15] = 0.0f;
        return;
    }
    out[8] = invX * offX;
    float depthScale = farPlane / (farPlane - nearPlane);
    out[10] = depthScale;
    out[9] = invY * offY;
    out[12] = 0.0f;
    out[13] = 0.0f;
    out[14] = -(depthScale * nearPlane);
    out[15] = 0.0f;
}

// @ 0x007c43e0
bool cViewerOps::RebuildDeviceMatrices()
{
    float local[16];
    const float* cam = (const float*)mCamera;
    for (int i = 0; i < 16; ++i)
        local[i] = cam[i];

    FUN_007c3de0(g_16f8b10, local);

    g_16f8b10[0] = -g_16f8b10[0];
    g_16f8b10[4] = -g_16f8b10[4];
    g_16f8b10[8] = -g_16f8b10[8];
    g_16f8b10[12] = -g_16f8b10[12];
    g_16f8b10[3] = 0.0f;
    g_16f8b10[7] = 0.0f;
    g_16f8b10[11] = 0.0f;
    g_16f8b10[15] = 1.0f;

    BuildProjection(g_16f90d0);
    FUN_011e1ff2(g_16f8be0, g_16f8b10, g_16f90d0);
    FUN_011e1fec(g_16f8c70, g_16f8be0);
    return true;
}

// @ 0x007c4510
bool SP::cViewer::GetWorldLineFromScreenCoords(float screenX, float screenY, cSPVector3* nearPoint, cSPVector3* farPoint) const
{
    Camera* cam = mCamera;
    float x = (screenX - static_cast<float>(static_cast<unsigned short>(cam->m_viewport.X))) * g_two
              / static_cast<float>(static_cast<unsigned short>(cam->m_viewport.Width)) - 1.0f;
    float y = 1.0f - (screenY - static_cast<float>(static_cast<unsigned short>(cam->m_viewport.Y))) * g_two
                     / static_cast<float>(static_cast<unsigned short>(cam->m_viewport.Height));
    const cSPMatrix4& m = mClipToWorldTransform;
    float nx = m.yAxis.x * y + m.xAxis.x * x + m.wAxis.x;
    float ny = m.yAxis.y * y + m.xAxis.y * x + m.wAxis.y;
    float nz = m.yAxis.z * y + m.xAxis.z * x + m.wAxis.z;
    float nw = m.yAxis.w * y + m.xAxis.w * x + m.wAxis.w;
    float fx = nx + m.zAxis.x;
    float fy = ny + m.zAxis.y;
    float fz = nz + m.zAxis.z;
    float fw = nw + m.zAxis.w;
    float invN = 1.0f / nw;
    float invF = 1.0f / fw;
    nearPoint->x = invN * nx;
    nearPoint->y = invN * ny;
    nearPoint->z = invN * nz;
    farPoint->x = fx * invF;
    farPoint->y = fy * invF;
    farPoint->z = fz * invF;
    return true;
}

// @ 0x007c46f0
void FUN_007c46f0(void* a, void* b, void* c)
{ (void)a; (void)b; (void)c; }

// @ 0x007c4730
bool SP::cViewer::GetWorldRayFromScreenCoords(float screenX, float screenY, cSPVector3* origin, cSPVector3* direction) const
{
    Camera* cam = mCamera;
    float x = (screenX - static_cast<float>(static_cast<unsigned short>(cam->m_viewport.X))) * g_two
              / static_cast<float>(static_cast<unsigned short>(cam->m_viewport.Width)) - 1.0f;
    float y = 1.0f - (screenY - static_cast<float>(static_cast<unsigned short>(cam->m_viewport.Y))) * g_two
                     / static_cast<float>(static_cast<unsigned short>(cam->m_viewport.Height));
    origin->x = mCameraToWorldTransform.wAxis.x;
    origin->y = mCameraToWorldTransform.wAxis.y;
    origin->z = mCameraToWorldTransform.wAxis.z;
    const cSPMatrix4& m = mClipToWorldTransform;
    float fx = m.yAxis.x * y + m.xAxis.x * x + m.wAxis.x + m.zAxis.x;
    float fy = m.yAxis.y * y + m.xAxis.y * x + m.wAxis.y + m.zAxis.y;
    float fz = m.yAxis.z * y + m.xAxis.z * x + m.wAxis.z + m.zAxis.z;
    float fw = m.yAxis.w * y + m.xAxis.w * x + m.wAxis.w + m.zAxis.w;
    float invW = 1.0f / fw;
    float dx = fx * invW - origin->x;
    float dy = fy * invW - origin->y;
    float dz = fz * invW - origin->z;
    float invLen = 1.0f / static_cast<float>(sqrt(static_cast<double>(dz * dz + dy * dy + dx * dx + g_vectorEpsilon)));
    direction->x = dx * invLen;
    direction->y = dy * invLen;
    direction->z = dz * invLen;
    return true;
}

// @ 0x007c4900
void FUN_007c4900(void* a, void* b, void* c)
{ (void)a; (void)b; (void)c; }

// @ 0x007c4940
__declspec(noinline) void SP::cViewer::UpdateTransformsInternal()
{
    struct M16 { float f[16]; };
    M16 tmp;
    float det;

    FUN_0045df90(tmp.f, (const float*)this, &det);
    *(M16*)&mWorldToCameraTransform = tmp;

    ((cViewerOps*)this)->BuildProjection((float*)&mCameraToClipTransform);

    float* c = (float*)&mCameraToClipTransform;
    rw::math::fpu::Vector4Template<float, 0> save = mCameraToClipTransform.yAxis;
    mCameraToClipTransform.yAxis = mCameraToClipTransform.zAxis;
    mCameraToClipTransform.zAxis = save;

    FUN_0045eac0(tmp.f, (const float*)&mWorldToCameraTransform, c);
    *(M16*)&mWorldToClipTransform = tmp;

    FUN_0045df90(tmp.f, (const float*)&mWorldToClipTransform, &det);
    *(M16*)&mClipToWorldTransform = tmp;
}

static inline void Camera_SetViewport_7c4a60(Camera* c, unsigned short x, unsigned short y,
                                             unsigned short w, unsigned short h)
{
    c->m_viewport.X = x;
    c->m_viewport.Y = y;
    c->m_viewport.Width = w;
    c->m_viewport.Height = h;
    c->m_viewport.MinZ = 0.0f;
    c->m_viewport.MaxZ = 1.0f;
}

static inline void Viewer_SetViewport_7c4a60(cViewer* self, unsigned short x, unsigned short y,
                                             unsigned short w, unsigned short h)
{
    Camera_SetViewport_7c4a60(self->mCamera, x, y, w, h);
    self->UpdateTransformsInternal();
}

// @ 0x007c4a60
void SP::cViewer::SetViewport(EA::RectT<int> const & r)
{
    Viewer_SetViewport_7c4a60(this,
                              (unsigned short)r.mLeft,
                              (unsigned short)r.mTop,
                              (unsigned short)(r.mRight - r.mLeft),
                              (unsigned short)(r.mBottom - r.mTop));
}

// @ 0x007c4ad0
void cViewerOps::SetViewOffsetArgs(float a, float b)
{
    Camera* c = mCamera;
    c->m_viewOffset.x = a;
    c->m_viewOffset.y = b;
    UpdateTransformsInternal();
}

// @ 0x007c4b00
void cViewerOps::SetViewWindowArgs(float a, float b)
{
    Camera* c = mCamera;
    c->m_viewWindow.x = a;
    c->m_viewWindow.y = b;
    c->m_recipViewWindow.x = 1.0f / a;
    c->m_recipViewWindow.y = 1.0f / b;
    UpdateTransformsInternal();
}

// @ 0x007c4b50
void SP::cViewer::SetAspectRatio(float a)
{
    Camera* c = mCamera;
    float h = c->m_viewWindow.y;
    float w = h * a;
    float invW = 1.0f / w;
    float invH = 1.0f / h;
    c->m_viewWindow.x = w;
    c->m_viewWindow.y = h;
    c->m_recipViewWindow.x = invW;
    c->m_recipViewWindow.y = invH;
    UpdateTransformsInternal();
}

// @ 0x007c4ba0
void SP::cViewer::SetNearClip(float a)
{ Camera* c = mCamera; c->m_nearPlane = a; UpdateTransformsInternal(); }

// @ 0x007c4bc0
void SP::cViewer::SetFarClip(float a)
{ Camera* c = mCamera; c->m_farPlane = a; UpdateTransformsInternal(); }

// @ 0x007c4be0
__declspec(noinline) void SP::cViewer::SetRenderTarget(SP::cRenderTargetRectID const & id, bool setViewport)
{
    Renderer* r = GetRenderer();
    mCamera->m_raster[0] = r->v18(id.mPageID, id.mAllocID);
    if (setViewport) {
        EA::RectT<int> rect;
        Renderer* r2 = GetRenderer();
        r2->v20(id.mPageID, id.mAllocID, &rect);
        SetViewport(rect);
    }
}

// @ 0x007c4c40
__declspec(noinline) void SP::cViewer::SetTransform(cSPMatrix4 const & transform)
{
    const float* m = &transform.xAxis.x;
    float* c2w = &mCameraToWorldTransform.xAxis.x;
    for (int i = 0; i < 16; i++) c2w[i] = m[i];
    float* d = (float*)&mCamera->m_transform;
    d[0] = -m[0]; d[1] = -m[1]; d[2] = -m[2]; d[3] = -m[0];
    d[4] =  m[8]; d[5] =  m[9]; d[6] =  m[10]; d[7] =  m[8];
    d[8] =  m[4]; d[9] =  m[5]; d[10] = m[6]; d[11] = m[4];
    d[12] = m[12]; d[13] = m[13]; d[14] = m[14]; d[15] = m[12];
    UpdateTransformsInternal();
}

// @ 0x007c4d00
__declspec(noinline) void cViewerOps::SetBasisPtr(void* basis)
{
    ((Basis3*)basis)->Build(this);
    SetTransform(mCameraToWorldTransform);
}

// @ 0x007c4d20
__declspec(noinline) void cViewerOps::SetCameraToWorldFromBasis(float* p)
{
    cSPMatrix4 m;
    m.xAxis.x = -p[0]; m.xAxis.y = -p[1]; m.xAxis.z = -p[2]; m.xAxis.w = 0.0f;
    m.yAxis.x =  p[8]; m.yAxis.y =  p[9]; m.yAxis.z =  p[10]; m.yAxis.w = 0.0f;
    m.zAxis.x =  p[4]; m.zAxis.y =  p[5]; m.zAxis.z =  p[6]; m.zAxis.w = 0.0f;
    m.wAxis.x = p[12]; m.wAxis.y = p[13]; m.wAxis.z = p[14]; m.wAxis.w = 1.0f;
    SetTransform(m);
}

// @ 0x007c4dd0
__declspec(noinline) bool SP::cViewer::Init(bool windowed)
{
    if (mCamera != 0) return false;
    mCamera = (Camera*)DefaultCameraInit_00761380();
    if (mCamera == 0) return false;
    if (mShaderDataRT == 0) {
        mShaderDataRT = (cShaderDataRenderType*)EANew(8, "Graphics", 0, 0, 0, 0);
        mShaderDataRT->mRenderType = (unsigned int)-1;
        mShaderDataRT->mVariantType = 0xff;
    }

    Camera* cam = mCamera;
    cam->m_nearPlane = 1.0f;
    cam->m_farPlane = 1000.0f;

    uint16_t* def = (uint16_t*)g_defaultCameraRaster;
    uint16_t w = def[6];
    uint16_t h = def[7];
    cam->m_viewport.X = 0;
    cam->m_viewport.Y = 0;
    cam->m_viewport.Width = w;
    cam->m_viewport.Height = h;
    cam->m_viewport.MinZ = 0.0f;
    cam->m_viewport.MaxZ = 1.0f;

    float* d = (float*)&cam->m_transform;
    d[0]=1.0f; d[1]=0; d[2]=0; d[3]=0;
    d[4]=0; d[5]=1.0f; d[6]=0; d[7]=0;
    d[8]=0; d[9]=0; d[10]=1.0f; d[11]=0;
    d[12]=0; d[13]=0; d[14]=0; d[15]=0;

    float* c2w = (float*)&mCameraToWorldTransform;
    for (int i = 0; i < 16; i++) c2w[i] = g_identityMatrix[i];

    cam->m_raster[0] = (rw::graphics::Raster*)g_defaultCameraRaster;
    cam->m_zbuffer   = (rw::graphics::Raster*)g_defaultZBufferRaster;

    if (!windowed) {
        cam->m_projectionType = Camera::PROJECTION_PERSPECTIVE;
        float t = tanf(g_tanScaleA * g_tanScaleB * g_defaultFov);
        cam->m_viewWindow.y = t;
        float a = ((float)w / (float)h) * t;
        cam->m_viewWindow.x = a;
        cam->m_recipViewWindow.x = 1.0f / a;
        cam->m_recipViewWindow.y = 1.0f / t;
    } else {
        cam->m_projectionType = Camera::PROJECTION_PARALLEL;
        cam->m_viewWindow.x = 1.0f;
        cam->m_viewWindow.y = 1.0f;
        cam->m_recipViewWindow.y = 1.0f;
        cam->m_recipViewWindow.x = 1.0f;
    }
    UpdateTransformsInternal();
    return true;
}

// @ 0x007c4fd0
__declspec(noinline) bool SP::cViewer::BeginUpdate() const
{
    Camera* cam = mCamera;
    if (cam->m_raster[0] == 0) return false;

    double aspect = (float)(uint16_t)cam->m_viewport.Width / (float)(uint16_t)cam->m_viewport.Height;
    double cur = cam->m_viewWindow.x / cam->m_viewWindow.y;
    double diff = cur - aspect;
    if (fabs(diff) > g_aspectEps && g_forceAspect != 0 && mTileRender)
        const_cast<cViewer*>(this)->SetAspectRatio(aspect);

    if (!((CameraOps*)mCamera)->Check()) return false;
    const_cast<cViewer*>(this)->UpdateTransforms();

    bool changed;
    if ((int)mShaderDataRT->mRenderType == mRenderType) {
        changed = false;
        if (mShaderDataRT->mVariantType != mRenderTypeVariation)
            changed = true;
    } else {
        changed = true;
    }
    mShaderDataRT->mRenderType = (unsigned int)mRenderType;
    mShaderDataRT->mVariantType = (uint8_t)mRenderTypeVariation;
    DrawShader(0x201, mShaderDataRT, changed);
    return true;
}

// @ 0x007c50b0
__declspec(noinline) bool SP::cViewer::Copy(SP::cViewer const * src, bool copyZBuffer, bool keepRaster)
{
    if (this == src) return true;
    if (src == 0 || src->mCamera == 0 || mCamera == 0) return false;

    Camera* sc = src->mCamera;
    mTileRender = src->mTileRender;
    mRenderTypeVariation = src->mRenderTypeVariation;
    mRenderType = src->mRenderType;
    mCamera->m_projectionType = sc->m_projectionType;
    mCamera->m_nearPlane = sc->m_nearPlane;
    mCamera->m_farPlane  = sc->m_farPlane;
    mCamera->m_viewOffset.x = sc->m_viewOffset.x;
    mCamera->m_viewOffset.y = sc->m_viewOffset.y;

    char local[0x40];
    ((CameraOps*)sc)->AssignTo(local);
    ((CameraOps*)mCamera)->SetTexture(local);

    float* dstC2W = &mCameraToWorldTransform.xAxis.x;
    const float* srcC2W = &src->mCameraToWorldTransform.xAxis.x;
    for (int i = 0; i < 16; i++) dstC2W[i] = srcC2W[i];
    mCamera->m_raster[0] = sc->m_raster[0];
    if (!copyZBuffer)
        mCamera->m_zbuffer = sc->m_zbuffer;
    if (!keepRaster && sc->m_raster[1] != 0)
        ((VBi*)mCamera)->ReleaseSlot(1, (uint32_t)sc->m_raster[1]);

    EA::RectT<int> r = src->GetViewport();
    ((CameraOps*)mCamera)->SetSize(r.mLeft, r.mTop, r.mRight - r.mLeft, r.mBottom - r.mTop);

    float vx = sc->m_viewWindow.x;
    float vy = sc->m_viewWindow.y;
    Camera* dc = mCamera;
    dc->m_viewWindow.x = vx;
    dc->m_viewWindow.y = vy;
    dc->m_recipViewWindow.x = 1.0f / vx;
    dc->m_recipViewWindow.y = 1.0f / vy;
    UpdateTransformsInternal();
    return true;
}

// @ 0x007c5240
__declspec(noinline) void cViewerOps::CopyFromViewer(cViewerOps* src)
{
    if (this == src) return;
    mTileRender = src->mTileRender;
    {
        float* s = (float*)&src->mCamera->m_transform;
        float* d = (float*)&mCamera->m_transform;
        for (int i = 0; i < 16; i++) d[i] = s[i];
    }
    float* dstC2W = &mCameraToWorldTransform.xAxis.x;
    float* srcC2W = &src->mCameraToWorldTransform.xAxis.x;
    for (int i = 0; i < 16; i++) dstC2W[i] = srcC2W[i];
    mCamera->m_nearPlane = src->mCamera->m_nearPlane;
    mCamera->m_farPlane  = src->mCamera->m_farPlane;
    float vx = src->mCamera->m_viewWindow.x;
    float vy = src->mCamera->m_viewWindow.y;
    Camera* d = mCamera;
    d->m_viewWindow.x = vx;
    d->m_viewWindow.y = vy;
    d->m_recipViewWindow.x = 1.0f / vx;
    d->m_recipViewWindow.y = 1.0f / vy;
    UpdateTransformsInternal();
}
