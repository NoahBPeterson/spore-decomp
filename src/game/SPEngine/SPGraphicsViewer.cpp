// src/game/SPEngine/SPGraphicsViewer.cpp -- migrated from slice(s) s004b9960, s004b8af0, s007c4be0, s007c3ba0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsViewer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include <string.h>
#include "game/types.h"
#include "SP/cViewer.h"
#include "SP/cIRenderer.h"
#include "SP/cScreenInfo.h"
#include "SP/cShaderDataRenderType.h"
#include "SP/cRenderTargetRectID.h"
#include "SP/cISPEditorNameProvider.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorPhysicsWorld.h"
#include "rw/graphics/Camera.h"
#include "rw/math/vpu/Matrix44Affine.h"
#include "rw/core/arena/Arena.h"
#include "cSPMatrix3.h"
#include "cSPMatrix4.h"
#include "cSPVector3.h"
#include "hkVector4.h"
#include "hkCollisionFilter.h"
#include "hkWorldCinfo.h"
#include <math.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "sse_helpers.h"
struct Mat4 {  // defined in SPEngine/_at_007c2ab0_b.cpp
    void CopyMat4(Mat4 const*);  // 0x007c3b70
};
void operator delete[](void*);  // 0x00f47380
struct BasisM {  // defined in SPEngine/_at_006b0000.cpp
    void Build(float*);  // 0x006b9440
};
struct __declspec(align(16)) Mat44 {  // defined in SPEngine/_at_00770000.cpp
    __m128 r[4];
    void assignTo(Mat44*) const;  // 0x007779e0
};
// cl sees this body in cViewer::Copy: the call there is known to write the destination matrix only.
inline __declspec(noinline) void Mat44::assignTo(Mat44* dst) const
{
    dst->r[0] = r[0];
    dst->r[1] = r[1];
    dst->r[2] = r[2];
    dst->r[3] = r[3];
}
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
void FUN_00777ae0(unsigned short, void*, char);  // 0x00777ae0
unsigned int* Memset32(unsigned int*, unsigned int, int);  // 0x0092cb00

using SP::cViewer;
using SP::cShaderDataRenderType;
using SP::cSPEditorModel;
using SP::cSPEditorPhysicsWorld;
using rw::graphics::Camera;

namespace SP {
cIRenderer* Renderer(); // 0x0067dd50
}

// unnamed retail callees and globals (address in the comment)
float g_tanScaleA = 3.1415927f;                    // 0x0153c7a8
extern float g_clearColorR, g_clearColorG, g_clearColorB, g_clearColorA; // 0x01635db8..0x01635dc4
static const float g_defaultLod = 10000.0f;                   // 0x0010000f
extern void g_UpdateTransforms_body();       // 0x007c4940 body
unsigned int GetCamera();                    // 0x00761380
__forceinline void* DefaultCameraInit_00761380() { return (void*)GetCamera(); }
float gViewerIdentityMatrix[16];           // 0x01635fa0
extern void* g_defaultCameraRaster;          // 0x015d0838
extern void* g_defaultZBufferRaster;         // 0x015d083c
float g_tanScaleB = 0.0027777778f;                    // 0x01401c04
float g_aspectEps = 0.01f;                    // 0x0153c98c
float g_defaultFov = 38.55f;                   // 0x01410350
extern "C" uint8_t g_forceAspect;                // 0x0153c988
extern "C" const float g_13ec4b8;                // vector length epsilon
static const float g_one = 1.0f;                 // 0x01485720
static const float g_viewAngleScale = 1.3333334f; // 0x01410354

extern "C" float tanf(float);
extern "C" double __cdecl tan(double);
#pragma intrinsic(tan)
extern "C" void  ReleaseRaster_011f38f0(int a, uint32_t b);              // 0x011f38f0
extern "C" void* memcpy(void*, const void*, uint32_t);                   // 0x011e0744
extern "C" void  _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// ---- Local helpers and retail-vtable views

struct CameraOps : public Camera {
    int   Check();                               // 0x011f3f20
    void  SetSize(unsigned short x, unsigned short y, unsigned short w, unsigned short h);   // 0x0076d7d0
};

struct CameraOps;
struct VBi {
    void FUN_011f38f0(int index, unsigned int value);   // 0x011f38f0
    __forceinline void ReleaseSlot(int a, uint32_t b) { FUN_011f38f0(a, b); }
};

struct Renderer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual rw::graphics::Raster* v18(int pageID, int allocID);
    virtual void v1c();
    virtual void v20(int pageID, int allocID, EA::RectT<int>* out);
};
extern "C" Renderer* GraphicsSystem_0067dda0() throw(...);          // 0x0067dda0
struct Basis3 { };  // 0x006b9440

// ---- cCreatureCamera stand-in and readouts for SetTransform (0x00d2a980)

extern float g_158280c;             // 0x0158280c
extern float g_15827ec;             // 0x015827ec
extern float g_147a31c;             // 0x0147a31c
extern float g_147a2fc;             // 0x0147a2fc
int   g_169df74;                    // 0x0169df74
float g_169df70;                    // 0x0169df70
unsigned char g_169de85;            // 0x0169de85
float __cdecl FUN_005b4f20(float);   // 0x005b4f20

struct IGameInputManager_s00d2_980 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual bool IsKeyDown(int);                                 // +0x18
};
namespace SP { class cGameInputManager; cGameInputManager* GameInputManager(); }  // 0x00b3d250

struct Vec3_s00d2_980 { float x, y, z; };
struct Quat_s00d2_980 { float x, y, z, w; };

struct tCamCtrl { float FUN_00d20620(float); };   // 0x00d20620

namespace SP {
struct cCreatureCamera_s00d2_980 {
    void FUN_00d27300();                    // 0x00d27300
    void ManageAutoCameraMovement(float);   // 0x00d22300
    void FUN_00d24550();                    // 0x00d24550
    void FUN_00d209b0();                    // 0x00d209b0
    void ApplyPlayerRequests();             // 0x00d26790
    void FUN_00d20f00();                    // 0x00d20f00
    void FUN_00d26030();                    // 0x00d26030
    void ApplyPlayerDeltas(bool);           // 0x00d27a70
    void UpdateDesiredLookAt();             // 0x00d28900
    void FUN_00d29ca0();                    // 0x00d29ca0
    void FUN_00d20c70();                    // 0x00d20c70
    void FUN_00d22f30();                    // 0x00d22f30
    void FUN_00d27810(int);                 // 0x00d27810
    void FUN_00d23840();                    // 0x00d23840
    __forceinline float FUN_00d20620(float p) { return ((tCamCtrl*)this)->FUN_00d20620(p); }
    void FUN_00d28300(float);               // 0x00d28300  (free-look camera update)
    void SetTransform(float);               // 0x00d2a980
    void UpdateCamera_StandardControl(float); // 0x00d2a630

    char  pad00[0x1c];
    float mDt;                 // +0x1c
    float mOsc;                // +0x20
    char  pad24[0x38 - 0x24];
    Vec3_s00d2_980 m38;        // +0x38
    char  pad44[0x48 - 0x44];
    Vec3_s00d2_980 m48;        // +0x48
    Vec3_s00d2_980 m54;        // +0x54
    Quat_s00d2_980 m60;        // +0x60
    char  pad70[0xb8 - 0x70];
    Vec3_s00d2_980 mB8;        // +0xb8
    char  padC4[0x104 - 0xc4];
    bool  mb104;               // +0x104
    bool  mb105;               // +0x105
    char  pad106[0x114 - 0x106];
    Vec3_s00d2_980 m114;       // +0x114
    char  pad120[0x13c - 0x120];
    Vec3_s00d2_980 m13C;       // +0x13c
    Vec3_s00d2_980 m148;       // +0x148
    Quat_s00d2_980 m154;       // +0x154
    bool  mb164;               // +0x164
    char  pad165[0x174 - 0x165];
    float m174;                // +0x174
    float m178;                // +0x178
    float m17c;                // +0x17c
    char  pad180[0x1e8 - 0x180];
    int   mI1E8;               // +0x1e8
    int   mI1EC;               // +0x1ec
    char  pad1f0[0x208 - 0x1f0];
    float m208;                // +0x208
    float m20C;                // +0x20c
    float m210;                // +0x210
    float m214;                // +0x214
    float m220;                // +0x220
    char  pad224[0x299 - 0x224];
    bool  mCamReverse;         // +0x299
    char  pad29a[0x2b1 - 0x29a];
    bool  mb2b1;               // +0x2b1
    bool  mb2b2;               // +0x2b2
    bool  mb2b3;               // +0x2b3
    bool  mb2b4;               // +0x2b4
    char  pad2b5[0x2b8 - 0x2b5];
    float m2b8;                // +0x2b8
    unsigned m2bc;             // +0x2bc
    char  pad2c0[0x314 - 0x2c0];
    bool  mb314;               // +0x314
    bool  mb315;               // +0x315
};
}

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
// @ 0x004b8ef0  hkReferencedObject::`scalar deleting destructor' (implicit; emitted by `delete this` in removeReference)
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
// @ 0x004b9010  hkCollisionFilter::hkCollisionFilter (implicit, emitted out of line)
// @ 0x004b90c0  hkCollisionFilter::`scalar deleting destructor' (implicit)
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
// @ 0x004b8f50  hkWorldCinfo::`scalar deleting destructor' (implicit)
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
    EditorModelRef(cSPEditorModel* pObject) : mpObject(pObject) { if (mpObject) mpObject->AddRef(); }
    EditorModelRef(const EditorModelRef& r) : mpObject(r.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~EditorModelRef() { if (mpObject) mpObject->Release(); }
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
    void push_back(const EditorModelRef& value);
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
        operator delete[](blk);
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

template <class I, class T> static inline I EmFind(I first, I last, const T& value)
{
    while ((first != last) && (*first != value))
        ++first;
    return first;
}

// @ 0x004b94a0
void SP::cSPEditorPhysicsWorld::AddModel(cSPEditorModel* model)
{
    if (!mPhysicsWorld)
        ((cSPEditorPhysicsWorldOps*)this)->InitWorld();
    if (EmFind(mModels.begin(), mModels.end(), model) == mModels.end())
        ((EditorModelVector*)&mModels)->push_back(EditorModelRef(model));
}

// @ 0x004b9740
void EditorModelVector::push_back(const EditorModelRef& value)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) EditorModelRef(value);
    else
        DoInsertValue(mpEnd, &value);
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

// @ 0x00d2a980
void SP::cCreatureCamera_s00d2_980::SetTransform(float dt)
{
    float f = mb315 ? (dt + m2b8) : 0.0f;
    m2b8 = f;

    switch (mI1E8) {
    case 1:
        m174 = m174 - g_one * dt;
        g_169de85 = 1;
        break;
    case 2:
        m174 = g_one * dt + m174;
        g_169de85 = 1;
        break;
    case 3:
        m17c = (g_one - dt) * m17c;
        break;
    case 4:
        m17c = (dt + g_one) * m17c;
        break;
    case 5: {
        g_169de85 = 1;
        float e = (float)exp((double)(dt / g_15827ec) * (double)-0.30103f);
        float v = (m20C - m178) * (1.0f - e) + m178;
        m178 = SseClamp(v, m208, m20C);
        break;
    }
    case 6: {
        g_169de85 = 1;
        float e = (float)exp((double)(dt / g_15827ec) * (double)-0.30103f);
        float v = (m208 - m178) * (1.0f - e) + m178;
        m178 = SseClamp(v, m208, m20C);
        break;
    }
    case 7: {
        bool bl = true;
        if ((g_169df74 & 1) == 0) {
            g_169df74 |= 1;
            g_169df70 = g_one;
        }
        float theta = m174;
        float g = FUN_005b4f20(-theta);
        float v = g_169df70 * dt;
        float cl = SseClamp(g, -v, v);
        if (fabsf(cl) <= g_147a31c) {
            m174 = 0.0f;
        } else {
            m174 = cl + theta;
            bl = false;
        }
        float dx = m114.x - m48.x;
        float dy = m114.y - m48.y;
        float dz = m114.z - m48.z;
        float dist = sqrtf((dx * dx + dz * dz) + dy * dy);
        float d2 = FUN_00d20620(dist);
        float hi = m20C * dt;
        float lo2 = -(fabsf(m208) * dt);
        float c2 = SseClamp(d2 - m178, lo2, hi);
        if (fabsf(c2) <= g_147a31c) {
            m178 = d2;
        } else {
            m178 = c2 + m178;
            bl = false;
        }
        m38 = mB8;
        if (bl)
            mI1E8 = 0;
        break;
    }
    }

    if (((m2bc >> 18) & 1) == 0 || ((m2bc >> 17) & 1) == 0)
        m17c = SseClamp(m17c, m210, m214);
    else
        m17c = SseClamp(m17c, m220, g_147a2fc);

    bool rev = mCamReverse;
    bool changed = (mb104 != rev);
    mb105 = changed;
    mb104 = rev;

    IGameInputManager_s00d2_980* im = (IGameInputManager_s00d2_980*)SP::GameInputManager();
    if (im != 0) {
        if (mb2b1) {
            if (im->IsKeyDown(1) || im->IsKeyDown(2)) {
                if (!mb315) {
                    mb2b4 = false;
                    mb2b1 = false;
                }
            }
            mb2b2 = true;
        }
        mb2b3 = true;
        mb2b4 = true;
        if (mb314)
            g_169de85 = 1;
    }

    if (mI1EC >= 0) {
        if (mI1EC <= 1) {
            UpdateCamera_StandardControl(dt);
        } else if (mI1EC == 2) {
            FUN_00d28300(dt);
            return;
        }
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

typedef rw::math::vpu::Matrix44Affine Mat44Affine;
typedef rw::math::vpu::Vector3 VpuVector3;

// Lane writes and the splatted dot product of rw::math::vpu (retail inlines all of them).
template <int Lane> static __forceinline void SetX(VpuVector3& v, const VpuVector3& from)
{ v.mV = _mm_shuffle_ps(_mm_shuffle_ps(v.mV, from.mV, _MM_SHUFFLE(Lane, Lane, 1, 1)), v.mV, _MM_SHUFFLE(3, 2, 0, 2)); }
template <int Lane> static __forceinline void SetY(VpuVector3& v, const VpuVector3& from)
{ v.mV = _mm_shuffle_ps(_mm_shuffle_ps(v.mV, from.mV, _MM_SHUFFLE(Lane, Lane, 0, 0)), v.mV, _MM_SHUFFLE(3, 2, 2, 0)); }
template <int Lane> static __forceinline void SetZ(VpuVector3& v, const VpuVector3& from)
{ v.mV = _mm_shuffle_ps(v.mV, _mm_shuffle_ps(v.mV, from.mV, _MM_SHUFFLE(Lane, Lane, 3, 3)), _MM_SHUFFLE(0, 2, 1, 0)); }
static __forceinline __m128 Dot(const VpuVector3& a, const VpuVector3& b)
{
    const __m128 p = _mm_mul_ps(a.mV, b.mV);
    const __m128 sum = _mm_add_ps(_mm_add_ps(_mm_shuffle_ps(p, p, 2), _mm_shuffle_ps(p, p, 1)), p);
    return _mm_shuffle_ps(sum, sum, 0);
}
static __forceinline VpuVector3 Negated(const __m128& s)
{ VpuVector3 r; r.mV = _mm_sub_ps(_mm_setzero_ps(), s); return r; }

// @ 0x007c3de0  inverse of a rigid transform: transposed rotation, translation rotated back and negated
void InverseOfRigidTransform(Mat44Affine& out, const Mat44Affine& m)
{
    SetX<0>(out.xAxis, m.xAxis);
    SetX<1>(out.yAxis, m.xAxis);
    SetX<2>(out.zAxis, m.xAxis);
    SetY<0>(out.xAxis, m.yAxis);
    SetY<1>(out.yAxis, m.yAxis);
    SetY<2>(out.zAxis, m.yAxis);
    SetZ<0>(out.xAxis, m.zAxis);
    SetZ<1>(out.yAxis, m.zAxis);
    SetZ<2>(out.zAxis, m.zAxis);
    SetX<0>(out.wAxis, Negated(Dot(m.wAxis, m.xAxis)));
    SetY<1>(out.wAxis, Negated(Dot(m.wAxis, m.yAxis)));
    SetZ<2>(out.wAxis, Negated(Dot(m.wAxis, m.zAxis)));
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
float SP::cViewer::GetFovH()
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

struct RowSource_007c40f0 {
    cSPVector3 mRow;
    float mPad;
};
struct Rows_007c40f0 {
    cSPVector3 mRows[3];
    Rows_007c40f0(const RowSource_007c40f0* rows) { mRows[0] = rows[0].mRow; mRows[1] = rows[1].mRow; mRows[2] = rows[2].mRow; }
};
// @ 0x007c40f0
void SP::cViewer::GetTransform(cSPTransform* transform) const
{
    const RowSource_007c40f0* const rows = (const RowSource_007c40f0*)this;
    transform->SetRotation((const cSPMatrix3&)Rows_007c40f0(rows));
    transform->SetTranslation(rows[3].mRow);
}

// @ 0x007c4180
cSPVector3 SP::cViewer::ProjectPoint(const cSPVector3& point) const
{
    const cSPMatrix4& matrix = mWorldToClipTransform;
    const float x = (matrix.zAxis.x * point.z + matrix.yAxis.x * point.y)
        + matrix.xAxis.x * point.x + matrix.wAxis.x;
    const float y = (matrix.zAxis.y * point.z + matrix.yAxis.y * point.y)
        + matrix.xAxis.y * point.x + matrix.wAxis.y;
    const float z = (matrix.zAxis.z * point.z + matrix.yAxis.z * point.y)
        + matrix.xAxis.z * point.x + matrix.wAxis.z;
    const float w = (matrix.zAxis.w * point.z + matrix.yAxis.w * point.y)
        + matrix.xAxis.w * point.x + matrix.wAxis.w;
    const float reciprocalW = 1.0f / w;
    _ReadWriteBarrier();
    return cSPVector3(reciprocalW * x, reciprocalW * y, reciprocalW * z);
}

// @ 0x007c42a0
void SP::cViewer::BuildProjectionMatrix(cSPMatrix4& projection) const
{
    const Camera* const camera = mCamera;
    Memset32(reinterpret_cast<unsigned int*>(&projection), 0, sizeof(projection) / sizeof(unsigned int));

    const Camera::Projection type = camera->m_projectionType;
    const float nearPlane = camera->m_nearPlane;
    const float farPlane = camera->m_farPlane;
    const float offsetX = camera->m_viewOffset.x;
    const float offsetY = camera->m_viewOffset.y;
    const float scaleX = 1.0f / camera->m_viewWindow.x;
    const float scaleY = 1.0f / camera->m_viewWindow.y;
    projection.xAxis.x = scaleX;
    projection.yAxis.y = scaleY;

    if (type == Camera::PROJECTION_PARALLEL) {
        projection.zAxis.x = 0.0f;
        projection.zAxis.y = 0.0f;
        const float depthScale = 1.0f / (farPlane - nearPlane);
        projection.zAxis.z = depthScale;
        projection.zAxis.w = 0.0f;
        projection.wAxis.x = scaleX * offsetX;
        projection.wAxis.y = scaleY * offsetY;
        projection.wAxis.z = -(depthScale * nearPlane);
        projection.wAxis.w = 1.0f;
    } else if (type == Camera::PROJECTION_PERSPECTIVE_INFINITE) {
        projection.zAxis.x = 0.0f;
        projection.zAxis.y = 0.0f;
        projection.zAxis.z = 1.0f;
        projection.zAxis.w = 1.0f;
        projection.wAxis.x = 0.0f;
        projection.wAxis.y = 0.0f;
        projection.wAxis.z = -nearPlane;
        projection.wAxis.w = 0.0f;
    } else {
        projection.zAxis.x = scaleX * offsetX;
        projection.zAxis.y = scaleY * offsetY;
        const float depthScale = farPlane / (farPlane - nearPlane);
        projection.zAxis.z = depthScale;
        projection.zAxis.w = 1.0f;
        projection.wAxis.x = 0.0f;
        projection.wAxis.y = 0.0f;
        projection.wAxis.z = -(depthScale * nearPlane);
        projection.wAxis.w = 0.0f;
    }
}

// The four rows of a transform, copied one register each.
struct AffineRows { __m128 x, y, z, w; };

// The device matrices, rebuilt for the current camera.
extern float g_view[16];            // 0x016f8b10
extern float g_proj[16];            // 0x016f90d0
extern float g_spClipMatrixB[16];   // 0x016f8be0  view * projection
extern float g_worldT[16];          // 0x016f8c70  the same, transposed
void __stdcall D3DXMatrixMultiply(void* out, const void* a, const void* b);  // 0x011e1ff2
void __stdcall D3DXMatrixTranspose(void* out, const void* m);                // 0x011e1fec

// @ 0x007c43e0
__declspec(noinline) bool SP::cViewer::OverrideProjection() const
{
    const Mat44Affine& transform = mCamera->m_transform;
    AffineRows cameraToWorld;
    cameraToWorld.x = transform.xAxis.mV;
    cameraToWorld.y = transform.yAxis.mV;
    cameraToWorld.z = transform.zAxis.mV;
    cameraToWorld.w = transform.wAxis.mV;
    InverseOfRigidTransform(reinterpret_cast<Mat44Affine&>(g_view), reinterpret_cast<const Mat44Affine&>(cameraToWorld));
    g_view[0] = -g_view[0];
    g_view[4] = -g_view[4];
    g_view[8] = -g_view[8];
    g_view[12] = -g_view[12];
    g_view[3] = 0.0f;
    g_view[7] = 0.0f;
    g_view[11] = 0.0f;
    g_view[15] = 1.0f;
    BuildProjectionMatrix(reinterpret_cast<cSPMatrix4&>(g_proj));
    D3DXMatrixMultiply(g_spClipMatrixB, g_view, g_proj);
    D3DXMatrixTranspose(g_worldT, g_spClipMatrixB);
    return true;
}

// Four-component vector arithmetic on the rows of a cSPMatrix4 (retail inlines all of it).
typedef rw::math::fpu::Vector4Template<float, 0> Vec4Base;
static __forceinline void Scale4(cSPVector4& r, const Vec4Base& a, float s)
{ r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; r.w = a.w * s; }
static __forceinline void Add4(cSPVector4& r, const Vec4Base& a, const Vec4Base& b)
{ r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; r.w = a.w + b.w; }
static __forceinline cSPVector4 Sum4(const Vec4Base& a, const Vec4Base& b)
{ return cSPVector4(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w); }
static __forceinline cSPVector4 Scaled4(const Vec4Base& a, float s)
{ return cSPVector4(a.x * s, a.y * s, a.z * s, a.w * s); }
static __forceinline cSPVector4 PerspectiveDivide(const Vec4Base& a)
{ return Scaled4(a, 1.0f / a.w); }

// @ 0x007c4510 ?GetWorldLineFromScreenCoords@cViewer@SP@@QBE_NMMPAUcSPVector3@@0@Z
__declspec(noinline) bool SP::cViewer::GetWorldLineFromScreenCoords(
        float screenX, float screenY, cSPVector3* nearPoint, cSPVector3* farPoint) const
{
    const Camera* camera = mCamera;
    const cSPVector4 clip((screenX - static_cast<unsigned short>(camera->m_viewport.X)) * 2.0f
            / static_cast<unsigned short>(camera->m_viewport.Width) - 1.0f,
        1.0f - (screenY - static_cast<unsigned short>(camera->m_viewport.Y)) * 2.0f
            / static_cast<unsigned short>(camera->m_viewport.Height), 0.0f, 1.0f);

    const cSPMatrix4& matrix = mClipToWorldTransform;
    cSPVector4 yPart, xPart, nearClip;
    Scale4(yPart, matrix.yAxis, clip.y);
    Scale4(xPart, matrix.xAxis, clip.x);
    Add4(xPart, xPart, yPart);
    Add4(nearClip, matrix.wAxis, xPart);
    const cSPVector4 farClip = Sum4(nearClip, matrix.zAxis);
    const cSPVector4 nearResult = PerspectiveDivide(nearClip);
    const cSPVector4 farResult = PerspectiveDivide(farClip);
    *nearPoint = reinterpret_cast<const cSPVector3&>(nearResult);
    *farPoint = reinterpret_cast<const cSPVector3&>(farResult);
    return true;
}

// @ 0x007c46f0
bool SP::cViewer::GetWorldLineFromCursor(cSPVector3* nearPoint, cSPVector3* farPoint) const
{
    const cScreenInfo& screen = Renderer()->GetScreenInfo();
    return GetWorldLineFromScreenCoords(static_cast<float>(screen.mCursorX),
                                        static_cast<float>(screen.mCursorY), nearPoint, farPoint);
}

// Unit vector of v; takes and returns the vector by value (retail inlines it).
static __forceinline cSPVector3 Normalize(cSPVector3 v)
{
    const float reciprocalLength = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + g_13ec4b8);
    v.x *= reciprocalLength; v.y *= reciprocalLength; v.z *= reciprocalLength;
    return v;
}

// @ 0x007c4730 ?GetWorldRayFromScreenCoords@cViewer@SP@@QBE_NMMPAUcSPVector3@@0@Z
__declspec(noinline) bool SP::cViewer::GetWorldRayFromScreenCoords(
        float screenX, float screenY, cSPVector3* origin, cSPVector3* direction) const
{
    const Camera* camera = mCamera;
    const float clipX = (screenX - static_cast<unsigned short>(camera->m_viewport.X)) * 2.0f
        / static_cast<unsigned short>(camera->m_viewport.Width) - 1.0f;
    const float clipY = 1.0f - (screenY - static_cast<unsigned short>(camera->m_viewport.Y)) * 2.0f
        / static_cast<unsigned short>(camera->m_viewport.Height);

    memcpy(origin, &mCameraToWorldTransform.wAxis, sizeof(*origin));

    const cSPMatrix4& matrix = mClipToWorldTransform;
    cSPVector4 clip((matrix.yAxis.x * clipY + matrix.xAxis.x * clipX) + matrix.wAxis.x + matrix.zAxis.x,
        (matrix.yAxis.y * clipY + matrix.xAxis.y * clipX) + matrix.wAxis.y + matrix.zAxis.y,
        (matrix.yAxis.z * clipY + matrix.xAxis.z * clipX) + matrix.wAxis.z + matrix.zAxis.z,
        (matrix.yAxis.w * clipY + matrix.xAxis.w * clipX) + matrix.wAxis.w + matrix.zAxis.w);
    const float reciprocalW = 1.0f / clip.w;
    const cSPVector3 point(clip.x * reciprocalW, clip.y * reciprocalW, clip.z * reciprocalW);
    const cSPVector3 delta(point.x - origin->x, point.y - origin->y, point.z - origin->z);
    *direction = Normalize(delta);
    return true;
}

// @ 0x007c4900
bool SP::cViewer::GetWorldRayFromCursor(cSPVector3* origin, cSPVector3* direction) const
{
    const cScreenInfo& screen = Renderer()->GetScreenInfo();
    return GetWorldRayFromScreenCoords(static_cast<float>(screen.mCursorX),
                                       static_cast<float>(screen.mCursorY), origin, direction);
}

struct il2c_s12_s007c4940 { int d[3]; };
namespace rw { namespace math { namespace fpu { template <class T, int N> class Matrix44Template_s0045_df90; Matrix44Template_s0045_df90<float, 0> Inverse(const Matrix44Template_s0045_df90<float, 0>& m, float& det); }}}   // 0x0045df90
struct RowMatrix_s0045eac0;
RowMatrix_s0045eac0 BuildMatrix(const RowMatrix_s0045eac0& m, void* arg);   // 0x0045eac0
// @ 0x007c4940
__declspec(noinline) void SP::cViewer::UpdateTransformsInternal()
{
    int v_l64[16];
    int v_l80[4];
    int t1039;
    int t1006 = (int)this;
    int& il2c_rs = t1006;
    {
        int v_l84;
        ((int (__cdecl*)(...))&rw::math::fpu::Inverse)((unsigned int)(((int)((int)&v_l64))), il2c_rs, (unsigned int)(((int)((int)&v_l84))));
    }
    int t1011 = il2c_rs + 64;
    memcpy((void*)t1011, (const void*)(((int)((int)&v_l64))), 64);
    int t1018 = il2c_rs + 128;
    ((SP::cViewer*)il2c_rs)->BuildProjectionMatrix(*(cSPMatrix4*)t1018);
    (*(float*)&v_l80[0]) = *(float*)((char*)il2c_rs + 144);
    (*(float*)&v_l80[1]) = *(float*)((char*)il2c_rs + 148);
    (*(float*)&v_l80[2]) = *(float*)((char*)il2c_rs + 152);
    float t1027 = *(float*)((char*)il2c_rs + 156);
    *(int*)((char*)il2c_rs + 144) = *(int*)((char*)il2c_rs + 160);
    *(il2c_s12_s007c4940*)((char*)il2c_rs + 148) = *(il2c_s12_s007c4940*)((char*)il2c_rs + 164);
    *(int*)((char*)il2c_rs + 160) = (*(int*)&v_l80);
    *(int*)((char*)il2c_rs + 164) = (*(int*)&v_l80[1]);
    (*(float*)&v_l80[3]) = t1027;
    *(int*)((char*)il2c_rs + 168) = (*(int*)&v_l80[2]);
    *(int*)((char*)il2c_rs + 172) = (*(int*)&v_l80[3]);
    ((void (__cdecl*)(...))&BuildMatrix)((unsigned int)&v_l64, t1011, t1018);
    {
        int v_l84;
        t1039 = (int)&v_l84;
    }
    int t1040 = il2c_rs + 192;
    memcpy((void*)t1040, (const void*)(((int)((int)&v_l64))), 64);
    ((int (__cdecl*)(...))&rw::math::fpu::Inverse)((unsigned int)&v_l64, t1040, t1039);
    memcpy((void*)(((int)(il2c_rs + 256))), (const void*)(((int)((int)&v_l64))), 64);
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
void SP::cViewer::SetViewOffset(float a, float b)
{
    Camera* c = mCamera;
    c->m_viewOffset.x = a;
    c->m_viewOffset.y = b;
    UpdateTransformsInternal();
}

// @ 0x007c4b00
void SP::cViewer::SetViewWindow(float a, float b)
{
    Camera* c = mCamera;
    c->m_viewWindow.x = a;
    c->m_viewWindow.y = b;
    c->m_recipViewWindow.x = 1.0f / a;
    c->m_recipViewWindow.y = 1.0f / b;
    UpdateTransformsInternal();
}

struct C_007c4940_s007c4b50 { int FUN_007c4940(); };
// @ 0x007c4b50
void SP::cViewer::SetAspectRatio(float a)
{
    int t1001 = *(int*)&mCamera;
    float* hs_p1 = (float*)((char*)t1001 + 96);
    float t1002 = *hs_p1;
    float t1003 = (float)(1.0f);
    float t1005 = t1002 * (float)a;
    *(float*)((char*)t1001 + 92) = (float)t1005;
    *(float*)((char*)t1001 + 96) = (float)t1002;
    *(float*)((char*)t1001 + 100) = (float)(t1003 / t1005);
    *(float*)((char*)t1001 + 104) = (float)(t1003 / t1002);
    ((C_007c4940_s007c4b50*)this)->FUN_007c4940();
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
    ::Renderer* r = GraphicsSystem_0067dda0();
    mCamera->m_raster[0] = r->v18(id.mPageID, id.mAllocID);
    if (setViewport) {
        EA::RectT<int> rect;
    ::Renderer* r2 = GraphicsSystem_0067dda0();
        r2->v20(id.mPageID, id.mAllocID, &rect);
        SetViewport(rect);
    }
}

namespace rw {
namespace math {
namespace vpu {

// the fourth lane repeats x
__forceinline void Vector3::Set(float x, float y, float z) { mV = _mm_set_ps(x, z, y, x); }

__forceinline Matrix44Affine::Matrix44Affine(float xx, float xy, float xz, float yx, float yy, float yz,
                                             float zx, float zy, float zz, float wx, float wy, float wz)
{
    xAxis.Set(xx, xy, xz);
    yAxis.Set(yx, yy, yz);
    zAxis.Set(zx, zy, zz);
    wAxis.Set(wx, wy, wz);
}

__forceinline Matrix44Affine& Matrix44Affine::operator=(const Matrix44Affine& m)
{
    const __m128 x = m.xAxis.mV;
    const __m128 y = m.yAxis.mV;
    const __m128 z = m.zAxis.mV;
    const __m128 w = m.wAxis.mV;
    xAxis.mV = x;
    yAxis.mV = y;
    zAxis.mV = z;
    wAxis.mV = w;
    return *this;
}

}  // namespace vpu
}  // namespace math
}  // namespace rw

// @ 0x007c4c40
__declspec(noinline) void SP::cViewer::SetTransform(cSPMatrix4 const & transform)
{
    mCameraToWorldTransform = transform;
    // the RenderWare camera has x negated and the y and z axes swapped
    mCamera->m_transform = rw::math::vpu::Matrix44Affine(
        -transform.xAxis.x, -transform.xAxis.y, -transform.xAxis.z,
        transform.zAxis.x, transform.zAxis.y, transform.zAxis.z,
        transform.yAxis.x, transform.yAxis.y, transform.yAxis.z,
        transform.wAxis.x, transform.wAxis.y, transform.wAxis.z);
    UpdateTransformsInternal();
}

// @ 0x007c4d00
__declspec(noinline) void SP::cViewer::SetBasisPtr(void* basis)
{
    ((BasisM*)basis)->Build((float*)this);
    SetTransform(mCameraToWorldTransform);
}

typedef rw::math::fpu::Vector3Template<float, 0> Vec3_007c4d20;
static __forceinline cSPVector3 Negated(const Vec3_007c4d20& v)
{
    return cSPVector3(-v.x, -v.y, -v.z);
}
// @ 0x007c4d20
__declspec(noinline) void SP::cViewer::SetCameraToWorldFromBasis(float* p)
{
    const cSPMatrix4& basis = *reinterpret_cast<const cSPMatrix4*>(p);
    cSPMatrix4 m;
    const cSPVector3 n = Negated((const Vec3_007c4d20&)basis.xAxis);
    m.xAxis.x = n.x;
    m.xAxis.y = n.y;
    m.xAxis.z = n.z;
    m.xAxis.w = 0.0f;
    (Vec3_007c4d20&)m.yAxis = (const Vec3_007c4d20&)basis.zAxis;
    m.yAxis.w = 0.0f;
    (Vec3_007c4d20&)m.zAxis = (const Vec3_007c4d20&)basis.yAxis;
    m.zAxis.w = 0.0f;
    (Vec3_007c4d20&)m.wAxis = (const Vec3_007c4d20&)basis.wAxis;
    m.wAxis.w = 1.0f;
    SetTransform(m);
}

// The camera's transform as cViewer::Init writes it: four rows, copied one by one.
struct TransformRow {
    __m128 v;
    __forceinline TransformRow() {}
    __forceinline TransformRow(const TransformRow& other) : v(other.v) {}
    __forceinline TransformRow(float x, float y, float z, float w) : v(_mm_set_ps(w, z, y, x)) {}
    __forceinline TransformRow& operator=(const TransformRow& other) { v = other.v; return *this; }
};
__forceinline TransformRow ZeroRow() { TransformRow row; row.v = _mm_setzero_ps(); return row; }
struct TransformRows {
    TransformRow right, up, at, position;
    __forceinline TransformRows(const TransformRow& rightRow, const TransformRow& upRow, const TransformRow& atRow, const TransformRow& positionRow)
        : right(rightRow), up(upRow), at(atRow), position(positionRow) {}
    __forceinline TransformRows& operator=(const TransformRows& other)
    {
        for (int i = 0; i < 4; ++i) (&right)[i] = (&other.right)[i];
        return *this;
    }
};
struct ViewerMatrix { float m[16]; };
__forceinline void SetCameraViewport(Camera* camera, uint16_t x, uint16_t y, uint16_t width, uint16_t height)
{
    camera->m_viewport.X = x;
    camera->m_viewport.Y = y;
    camera->m_viewport.Width = width;
    camera->m_viewport.Height = height;
    camera->m_viewport.MinZ = 0.0f;
    camera->m_viewport.MaxZ = 1.0f;
}

// @ 0x007c4dd0
__declspec(noinline) bool SP::cViewer::Init(bool windowed)
{
    if (mCamera != 0) return false;
    mCamera = (Camera*)DefaultCameraInit_00761380();
    if (mCamera == 0) return false;
    if (mShaderDataRT == 0) {
        mShaderDataRT = (cShaderDataRenderType*)operator new[](8, "Graphics", 0, 0, 0, 0);
        mShaderDataRT->mRenderType = (unsigned int)-1;
        mShaderDataRT->mVariantType = 0xff;
    }

    rw::graphics::Raster* const zbuffer = (rw::graphics::Raster*)g_defaultZBufferRaster;
    rw::graphics::Raster* const raster = (rw::graphics::Raster*)g_defaultCameraRaster;
    const uint16_t* const rasterSize = (const uint16_t*)raster + 6;  // width, height
    mCamera->m_nearPlane = 1.0f;
    mCamera->m_farPlane = 1000.0f;
    SetCameraViewport(mCamera, 0, 0, rasterSize[0], rasterSize[1]);
    *(TransformRows*)&mCamera->m_transform = TransformRows(TransformRow(1.0f, 0.0f, 0.0f, 0.0f), TransformRow(0.0f, 1.0f, 0.0f, 0.0f),
                                                           TransformRow(0.0f, 0.0f, 1.0f, 0.0f), ZeroRow());
    *(ViewerMatrix*)&mCameraToWorldTransform = *(const ViewerMatrix*)gViewerIdentityMatrix;
    mCamera->m_raster[0] = raster;
    mCamera->m_zbuffer = zbuffer;

    if (windowed) {
        mCamera->m_projectionType = Camera::PROJECTION_PARALLEL;
        Camera* const camera = mCamera;
        camera->m_viewWindow.x = 1.0f;
        camera->m_viewWindow.y = 1.0f;
        camera->m_recipViewWindow.x = 1.0f;
        camera->m_recipViewWindow.y = 1.0f;
    } else {
        const float radiansPerUnit = g_tanScaleA * g_tanScaleB;
        mCamera->m_projectionType = Camera::PROJECTION_PERSPECTIVE;
        const float halfHeight = (float)tan(radiansPerUnit * g_defaultFov);
        const float aspect = (float)rasterSize[0] / (float)rasterSize[1];
        Camera* const camera = mCamera;
        camera->m_viewWindow.y = halfHeight;
        camera->m_viewWindow.x = aspect * halfHeight;
        camera->m_recipViewWindow.x = 1.0f / camera->m_viewWindow.x;
        camera->m_recipViewWindow.y = 1.0f / halfHeight;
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
    OverrideProjection();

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
    FUN_00777ae0(0x201, mShaderDataRT, changed);
    return true;
}

// Mat44::assignTo leaves the destination in eax.
typedef const ::Mat4* (Mat44::*CopyMatrixFn)(Mat44*) const;

static __forceinline void SetCameraViewOffset(Camera* camera, float x, float y)
{
    camera->m_viewOffset.x = x;
    camera->m_viewOffset.y = y;
}

// @ 0x007c50b0
__declspec(noinline) bool SP::cViewer::Copy(SP::cViewer const * src, bool copyZBuffer, bool keepRaster)
{
    if (this != src) {
        if (src == 0)
            return false;
        if (src->mCamera == 0 || mCamera == 0)
            return false;

        const Camera* camera = src->mCamera;
        mTileRender = src->mTileRender;
        SetRenderType(src->mRenderType, src->mRenderTypeVariation);
        mCamera->m_projectionType = camera->m_projectionType;
        mCamera->m_nearPlane = src->mCamera->m_nearPlane;
        mCamera->m_farPlane = src->mCamera->m_farPlane;
        SetCameraViewOffset(mCamera, camera->m_viewOffset.x, camera->m_viewOffset.y);

        Mat44 transform;
        const Mat44* cameraTransform = (const Mat44*)&camera->m_transform;
        ((::Mat4*)mCamera)->CopyMat4((cameraTransform->*(CopyMatrixFn)&Mat44::assignTo)(&transform));
        memcpy(&mCameraToWorldTransform, &src->mCameraToWorldTransform, sizeof(mCameraToWorldTransform));

        mCamera->m_raster[0] = camera->m_raster[0];
        if (!copyZBuffer)
            mCamera->m_zbuffer = camera->m_zbuffer;
        if (!keepRaster && camera->m_raster[1] != 0)
            ((VBi*)mCamera)->ReleaseSlot(1, (uint32_t)camera->m_raster[1]);

        EA::RectT<int> r = src->GetViewport();
        ((CameraOps*)mCamera)->SetSize(r.mLeft, r.mTop, r.mRight - r.mLeft, r.mBottom - r.mTop);

        float x = src->mCamera->m_viewWindow.x;
        float y = src->mCamera->m_viewWindow.y;
        Camera* target = mCamera;
        target->m_viewWindow.x = x;
        target->m_viewWindow.y = y;
        target->m_recipViewWindow.x = g_one / x;
        target->m_recipViewWindow.y = g_one / y;
        UpdateTransformsInternal();
    }
    return true;
}

struct C_007c4940_s007c5240 { void FUN_007c4940(); };
// @ 0x007c5240
__declspec(noinline) void SP::cViewer::CopyFromViewer(cViewer* src)
{
    __m128 t1009, t1010, t1011, t1012;
    if ((int)this != (int)src) {
        *(unsigned char*)&mTileRender = (unsigned char)(unsigned char)(*(unsigned char*)((char*)src + 364));
        int t1008 = *(int*)((char*)src + 368);
        t1009 = (__m128)(*(__m128*)t1008);
        t1010 = (__m128)(*(__m128*)((char*)t1008 + 16));
        t1011 = (__m128)(*(__m128*)((char*)t1008 + 32));
        t1012 = (__m128)(*(__m128*)((char*)t1008 + 48));
        t1008 = *(int*)&mCamera;
        *(__m128*)t1008 = (__m128)(t1009);
        *(__m128*)((char*)t1008 + 48) = (__m128)(t1012);
        *(__m128*)((char*)t1008 + 16) = (__m128)(t1010);
        *(__m128*)((char*)t1008 + 32) = (__m128)(t1011);
        float t1014 = (float)(1.0f);
        t1008 = (int)src;
        int t1016 = (int)this;
        memcpy((void*)t1016, (const void*)(t1008), 64);
        t1008 = *(int*)((char*)src + 368);
        t1016 = *(int*)&mCamera;
        float t1023 = t1014;
        *(float*)((char*)t1016 + 112) = (float)(*(float*)((char*)t1008 + 112));
        t1008 = *(int*)((char*)src + 368);
        t1016 = *(int*)&mCamera;
        *(float*)((char*)t1016 + 116) = (float)(*(float*)((char*)t1008 + 116));
        t1008 = *(int*)((char*)src + 368);
        float t1027 = *(float*)((char*)t1008 + 92);
        float t1028 = *(float*)((char*)t1008 + 96);
        t1016 = *(int*)&mCamera;
        float t1030 = t1023 / t1027;
        t1023 = t1014 / t1028;
        *(float*)((char*)t1016 + 92) = (float)t1027;
        *(float*)((char*)t1016 + 96) = (float)t1028;
        *(float*)((char*)t1016 + 100) = (float)t1030;
        *(float*)((char*)t1016 + 104) = (float)t1023;
        t1008 = (int)this;
        ((C_007c4940_s007c5240*)t1008)->FUN_007c4940();
    }
}

// Render-state globals the viewer teardown resets (names by address; roles from the code below).
cShaderDataRenderType* g_16f6dac;  // 0x016f6dac the bound shader-data render type
int g_16f8a38;                            // 0x016f8a38 soft-state dirty flags
extern int g_16f9110;                     // 0x016f9110 soft-state dirty flags

// @ 0x007c3ba0
bool SP::cViewer::Shutdown()
{
    if (mShaderDataRT != 0) {
        if (g_16f6dac == mShaderDataRT) {
            g_16f8a38 = g_16f8a38 | 2;
            g_16f9110 = g_16f9110 | 8;
            g_16f6dac = 0;
        }
        operator delete[](mShaderDataRT);
        mShaderDataRT = 0;
    }
    if (mCamera != 0) {
        typedef void (__cdecl *FreeCameraFn)(void*);
        ((FreeCameraFn)&f_47410)(mCamera);
        mCamera = 0;
        return true;
    }
    return false;
}

// @ 0x007c3c10
void SP::cViewer::EndUpdate() const
{
    mCamera->EndUpdate();
}

// @ 0x007c3c20
void SP::cViewer::SetClearColor(cSPColorRGBA const& color)
{
    mClearColor = color;
}

// @ 0x007c3c50
void SP::cViewer::Clear(unsigned int clearFlags) const
{
    int flags = 0;
    if ((clearFlags & kClearColor) != 0)
        flags = kClearColor;
    if ((clearFlags & kClearZ) != 0)
        flags = flags | kClearZ;
    if ((clearFlags & kClearStencil) != 0)
        flags = flags | kClearStencil;
    mCamera->Clear((RwRGBARealTag const*)&mClearColor, flags);
}

// @ 0x007c3cb0
void SP::cViewer::SetRaster(rw::graphics::Raster* raster)
{
    mCamera->m_raster[0] = raster;
}

// @ 0x007c3cc0
void SP::cViewer::SetDepthRaster(rw::graphics::Raster* raster)
{
    mCamera->m_zbuffer = raster;
}

// @ 0x007c3ce0
void SP::cViewer::SetRenderType(int renderType, int variation)
{
    mRenderType = renderType;
    mRenderTypeVariation = variation;
}

// globals this file uses, with the values the game starts with
float g_clearColorR = 0.0f;  // 0x01635db8
float g_clearColorG = 0.0f;  // 0x01635dbc
float g_clearColorB = 0.0f;  // 0x01635dc0
float g_clearColorA = 0.0f;  // 0x01635dc4
extern "C" uint8_t g_forceAspect = 1;  // 0x0153c988

// @ 0x007c5310
__declspec(noinline) void SP::cViewer::SetViewport(unsigned short x, unsigned short y,
                                                    unsigned short w, unsigned short h)
{
    EA::RectT<int> r;
    r.mLeft = x;
    r.mTop = y;
    r.mRight = x + w;
    r.mBottom = y + h;
    SetViewport(r);
}

extern "C" unsigned char g_0153c7a8[];
struct C_007c4940_s007c5350 { int FUN_007c4940(); };
// @ 0x007c5350
__declspec(noinline) void SP::cViewer::SetViewAngle(float a)
{
    int t1001 = *(int*)&mCamera;
    float t1 = (float)(*(float*)g_0153c7a8) * (float)(0.0027777778f);
    float t1002 = (float)(1.0f);
    *(int*)((char*)t1001 + 108) = 1;
    t1001 = *(int*)&mCamera;
    float t1004 = *(float*)((char*)t1001 + 92);
    float t1005 = t1004 / *(float*)((char*)t1001 + 96);
    *(float*)&(a) = (float)(double)tan((double)((t1 * (float)a)));
    t1 = (float)a;
    if (!(t1005 == t1002)) {
        t1 = t1 * (float)(0.75f);
    }
    t1004 = t1005 * t1;
    t1005 = t1002;
    float t1010 = t1005 / t1004;
    t1005 = t1002 / t1;
    *(float*)((char*)t1001 + 92) = (float)t1004;
    *(float*)((char*)t1001 + 96) = (float)t1;
    *(float*)((char*)t1001 + 100) = (float)t1010;
    *(float*)((char*)t1001 + 104) = (float)t1005;
    ((C_007c4940_s007c5350*)this)->FUN_007c4940();
}

// @ 0x007c53d0
__declspec(noinline) void SP::cViewer::SetViewAngleY(float a)
{
    double arg = (double)g_tanScaleB * (double)g_tanScaleA * (double)a;
    mCamera->m_projectionType = Camera::PROJECTION_PERSPECTIVE;
    Camera* cam = mCamera;
    float ratio = cam->m_viewWindow.x / cam->m_viewWindow.y;
    float t = (float)tan(arg);
    float w = ratio * t;
    cam->m_viewWindow.x = w;
    cam->m_viewWindow.y = t;
    cam->m_recipViewWindow.x = 1.0f / w;
    cam->m_recipViewWindow.y = 1.0f / t;
    UpdateTransformsInternal();
}

// @ 0x007c5440
__declspec(noinline) void SP::cViewer::SetOrthoView(float x, float y)
{
    mCamera->m_projectionType = Camera::PROJECTION_PARALLEL;
    Camera* cam = mCamera;
    cam->m_viewWindow.x = x;
    cam->m_viewWindow.y = y;
    cam->m_recipViewWindow.x = 1.0f / x;
    cam->m_recipViewWindow.y = 1.0f / y;
    UpdateTransformsInternal();
}
