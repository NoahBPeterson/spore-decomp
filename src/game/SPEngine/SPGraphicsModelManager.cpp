// src/game/SPEngine/SPGraphicsModelManager.cpp -- migrated from slice(s) s007523a0, s00753270, s00751560, s007507e0, s00750180, s0074f200, s0074e2b0, s0074d4b0, s0074c260, s0074b170, s0074a290, s00749370, s00748800, s00747920, s007469b0, s00745ac0, s00744ad0, s00743b20, s00742b30 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsModelManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "eastl/bitset.h"
#include "SP/cModelWorld.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Resource.h"
#include "SP/cMWModelInternal.h"
#include "SP/cModelInstance.h"
#include "SP/cHierGrid.h"
#include "cSPVector3.h"
#include "cOccluder.h"
#include "cSPBoundingBox.h"
#include "cSPTransform.h"
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include <string.h>
#include <math.h>
#include <float.h>
#include <intrin.h>
#include "sse_helpers.h"
#include "SPGonzago/SPBlobShadow.h"
#include "SP/cJob.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include "EA/ArgScript/cIParser.h"
#include "rw/graphics/GlobalState.h"
#include "SP/cMWGroupInternal.h"
#include "SP/cMWGroup.h"
#include "SP/cMWObject.h"
#include "SPEngine/RefPtr.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/AutoRefCount.h"
#include "EA/Messaging/Server.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Variant.h"
#include "SP/cIModelTriangle.h"
#include "SP/cIPropertyManager.h"
#include "SP/cMWHull.h"
#include "SP/cMWPickInfo.h"
#include "SP/cModelManager.h"
#include "SP/cModelVertexData.h"
#include "SP/cPropertyList.h"
#include "SP/cViewer.h"
#include "SP/cMWLightInfo.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIEffectsWorld.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cIMWModelHandler.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using EA::AutoRefCount;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct CtrlObj;
struct cBBoxPOD;
struct cTransformData;
struct cDeformHandle;
struct cRefCountedInterlocked;
struct cTransformData;
struct cSkinBinding;
struct cIRefCount;
struct cRefVecL;
namespace SP {
struct cModelAnimData {  // defined in SPEngine/SPGraphicsModelInstance.cpp
    char mReserved[0xa0];
    cModelAnimData();  // 0x007400f0
    int GetAnimationMoveToTimes(int, int*, char);  // 0x0073abb0
    bool SetActive(int, int, bool, float, bool);  // 0x0073ac20
    void Animate(float);  // 0x0073afb0
    void MoveToTime(int, int, float);  // 0x0073b190
    bool GetAnimationRange(int, int, float*, float*);  // 0x0073b6d0
    int GetNumBones();  // 0x0073b7e0
    void SetBoneTable(int, struct cMDBoneTransform const*);  // 0x0073b800
    int GetBoneIDs(unsigned int*);  // 0x00740740
    void SetWeight(int, int, float);  // 0x0073b530
    void SetAnimationGroupTransform(int, ::cTransformData const&);  // 0x0073f4b0
    ::cSkinBinding* SetBoneCallback(int, void*, void*, void*);  // 0x0073b840
    int GetBoneTransforms(struct cMDBoneTransform*);  // 0x00740550
    void ConstructFromGameModelResource(char*);  // 0x00742db0
    void SetAnimationResource(::cIRefCount*);  // 0x00742cf0
    int GetBoneParents(int*);  // 0x00743030
}; }
namespace SP {
struct cModelInstanceRetail {  // defined in SPEngine/SPGraphicsModelInstance.cpp
    void SetDynamicDraw(void*, bool);  // 0x0073b8e0
    int GetPoseTransforms(struct cMDBoneTransform*, bool);  // 0x0073d6b0
    bool PickLineWithHit(float const*, float const*, ::cTransformData*, float*);  // 0x0073e080
    bool CreateBinding(unsigned int, ::cIRefCount**);  // 0x007407d0
    bool GetBakedMeshes(::cTransformData*, ::cRefVecL*);  // 0x00743270
    int Dispatch(int, int);  // 0x0073fd20
    int GetArenaResource();  // 0x0073d160
    int GetDeformationHandles(struct ::cDeformHandle*, int);  // 0x0073d1e0
    void SetRegionMaterialInfo(int, struct ::cRefCountedInterlocked*);  // 0x00743150
    bool UpdatePickMesh(float*);  // 0x007434b0
    void* GetRegionMaterialInfo(int);  // 0x00741150
    bool GetMeshes(void*);  // 0x0073eb90
    bool PickLine(float const*, float, cTransformData const*, bool);  // 0x0073f540
    bool IntersectsSphere(cBBoxPOD const*, cTransformData const*, bool);  // 0x0073f910
}; }
struct XForm2 {  // defined in SPEngine/_at_006b0000.cpp
    void Apply(float const*);  // 0x006ba870
};
namespace SP {
struct FrustumBuilder {  // defined in SPEngine/SPGraphicsFrustumCull.cpp
    void Build(void const*);  // 0x006ffe00
}; }
struct VecBase {  // defined in SPEngine/SPGraphicsMaterialManager.cpp
    void DestroyRange(void**, void**) throw();  // 0x0070f520
};
struct CtrlHolder {  // defined in SPEngine/SPGraphicsModelInstance.cpp
    void SetController(CtrlObj*);  // 0x0073ab40
};
void FUN_00777ae0(unsigned short, void*, char);  // 0x00777ae0
extern "C" char* FUN_0099efa0(char*, char*, char*) throw(...);  // 0x0099efa0
void** CopyRefPtrRange(void**, void**, void**);  // 0x006f43e0
void pushShaderDataNull();  // 0x00777bf0
void* translateTransform(void*, void*, void*);  // 0x006271a0
void FUN_00777c10();  // 0x00777c10
struct Transform;
struct BoundingBox { void TransformBy(const Transform&); };  // 0x00409dd0
struct RefPtr { void Release(); };  // 0x0073a820
struct S_0073aba0 { int Count() const; };  // 0x0073aba0
struct AutoRefVector { void Resize4F(unsigned int); };  // 0x004afc80
struct FixedVec4 { void DoInsertValue(unsigned int*, const unsigned int&); };  // 0x006c1570
struct S8 { void m4a0(int*, int*); };  // 0x006ec4a0
extern "C" void InitializeModelAnimations(int) throw(...);  // 0x00747340
namespace port_00702500 { struct OwnedVector { ~OwnedVector(); }; }  // 0x00702500
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromDirections(rw::math::fpu::Matrix33Template<float, 0>*, const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&); }  // 0x0069b1c0
struct PickSrc {                                 // cSPTransform layout with the inline copy this file needs
    unsigned short mFlags, mModificationCount;
    cSPVector3 mTranslation;
    float mScale;
    rw::math::fpu::Matrix33Template<float, 0> mRotation;
    PickSrc() {}
    PickSrc(const PickSrc& o) : mFlags(o.mFlags), mModificationCount(o.mModificationCount), mTranslation(o.mTranslation), mScale(o.mScale) { mRotation.Assign(o.mRotation); }
    __forceinline void Translate(const cSPVector3& v)
    {
        mTranslation.x += v.x; mTranslation.y += v.y; mTranslation.z += v.z;
        mFlags |= 4;   // cSPTransform::kHasTranslation
        mModificationCount++;
    }
    void Accumulate(const PickSrc& xf);   // 0x0040ccb0
};
struct MapUU { unsigned int* operator_idx(const unsigned int*); };  // 0x00643a40
namespace EA { namespace ResourceMan { class Manager; } namespace Swarm { class cIEffectsManager; } }
namespace SP {
class cTextureManager; class cIPropertyManager; class cIJobManager; class cPropertyList;
EA::ResourceMan::Manager* ResourceManager();  // 0x0067dcd0
cTextureManager* TextureManager();  // 0x0067dd60
EA::Swarm::cIEffectsManager* EffectsManager();  // 0x0067ddd0
cIPropertyManager* PropertyManager();  // 0x0067de30
cIJobManager* GetJobManager();  // 0x0068f4d0
bool GetPropertyAsFloatArray(cPropertyList const*, unsigned int, int*, float**);  // 0x006a08b0
bool LineIntersectsBox(rw::math::fpu::Vector3Template<float, 0> const&, rw::math::fpu::Vector3Template<float, 0> const&, cSPBoundingBox const&, float*);  // 0x006989d0
}
extern "C" bool GetPropertyAsKey_006a1250(void*, unsigned int, void*);
void* __fastcall VariantTypeTraits_Key_GetTPTR(EA::Variant*);  // 0x00454b10
bool SegmentIntersectsSphere(cSPVector3 const&, cSPVector3 const&, cSPVector3 const&, float, float*);  // 0x00700c80
inline void operator delete(void*, void*) {}   // placement delete (<new>'s is skipped, rewrite.py)
inline void* operator new(unsigned int, void* p) { return p; }   // placement new (moved out of the s00743b20 block by hand: rewrite.py drops it as a <new> duplicate)

float gModelOrigin[3] = { 0.0f, 0.0f, 0.0f };                                              // 0x0162eb0c
float gIdentity3[9] = { 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f };   // 0x0162ec4c
// ---- items of slice s00742b30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cModelWorld56 {
    // @ 0x00743940  vtable adjustor helper
    int Adjustor(int unused);

    // @ 0x007439d0
    void SetCurveSegment(int* a, int* b, int index);

    // @ 0x00743a20
    void GetCurveSegment(int* a, int* b, int index);

    // @ 0x00743a60
    void SetCurveRange(int index, int begin, int end);

    // @ 0x00743a80
    void GetCurveRange(int index, int* begin, int* end);

    // @ 0x00743b00  SP::cModelWorld::ResetHighlightCurve
    void ResetHighlightCurve();

    // @ 0x00742ca0  rbtree-ish insert
    void MapInsert(int* pos, int* value);

    // @ 0x00742cf0
    void SetAnimationResource(int* p);

    // @ 0x00742b30
    void Sub2b30(int a2, int a3);
    // @ 0x00742db0  SP::cModelInstance::ConstructFromGameModelResource
    void ConstructFromGameModelResource(void* a2);
    // @ 0x00742f60
    void Sub2f60(int a2);
    // @ 0x00743030  SP::cModelInstance::GetBoneParents
    int GetBoneParents(void* a2);
    // @ 0x00743150
    void Sub3150(int a2);
    // @ 0x00743270
    void Sub3270(int a2, int a3);
    // @ 0x007434b0
    void Sub34b0(int a2);
};
// ---- items of slice s00742b30 end

// ---- items of slice s00743b20 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct intrusive_node { intrusive_node* mpNext; intrusive_node* mpPrev; };
struct Model {
    void*    mpWorld;                 // +0x00
    uint32_t mFlags;                  // +0x04
    char     pad08[0x38];             // +0x08
    int      mnRefCount;              // +0x40
    char     pad44[0x28];             // +0x44
    float    mDefaultBoundingRadius;  // +0x6c
    char     pad70[0x20];             // +0x70
    void*    mpField90;               // +0x90  (abs 0x98 in cMWModelInternal)
};
struct cModelInstance {
    __forceinline int  GetAnimationIDs() { return ((S_0073aba0*)this)->Count(); }                              // 0x0073aba0
    __forceinline int  GetAnimIDs(uint32_t* dst, int g, int h) { return ((SP::cModelAnimData*)this)->GetAnimationMoveToTimes((int)dst, (int*)g, (char)h); }        // 0x0073abb0
    __forceinline int  GetNumBones() { return ((SP::cModelAnimData*)this)->GetNumBones(); }                                  // 0x0073b7e0
    int  GetPoseTransforms(void* dst, int original);     // 0x0073d6b0
    __forceinline int  GetBoneTransforms(void* dst) { return ((SP::cModelAnimData*)this)->GetBoneTransforms((SP::cMDBoneTransform*)dst); }                   // 0x00740550
    __forceinline int  GetBoneIDs(void* dst) { return ((SP::cModelAnimData*)this)->GetBoneIDs((unsigned int*)dst); }                          // 0x00740740
    __forceinline int  GetBoneParents(void* dst) { return ((SP::cModelAnimData*)this)->GetBoneParents((int*)dst); }                      // 0x00743030
    __forceinline bool GetAnimationRange(int a, float& d, int b, float& c) { return ((SP::cModelAnimData*)this)->GetAnimationRange(a, (int)&d, (float*)b, &c); }  // 0x0073b6d0
    __forceinline bool SetActive(int a, int b, bool c, float d, bool e) { return ((SP::cModelAnimData*)this)->SetActive(a, b, c, d, e); }  // 0x0073ac20
    __forceinline void MoveToTime(int a, int b, float c) { ((SP::cModelAnimData*)this)->MoveToTime(a, b, c); }
    __forceinline void SetWeight(int a, int b, float c) { ((SP::cModelAnimData*)this)->SetWeight(a, b, c); }
};
__forceinline bool LineClip(const void* a, const void* b, int c, int d) { return SP::LineIntersectsBox(*(const Vector3*)a, *(const Vector3*)b, *(const cSPBoundingBox*)c, (float*)d); }  // 0x006989d0
struct cSPMatrix3_s0074_3b20 { float m[9]; };
struct cSPTransform_s0074_3b20 {
    uint16_t   mFlags;         // +0x00
    uint16_t   mModCount;      // +0x02
    Vector3 mTranslation;   // +0x04
    float      mScale;         // +0x10
    cSPMatrix3_s0074_3b20 mRotation;      // +0x14
    float      mMatrix30;      // +0x38
    uint32_t   mData3C;        // +0x3c
};
struct cMWModelInternal : intrusive_node, Model {
    void* mpField9c;                  // abs +0x9c
    void* mpFieldA0;                  // +0xa0
    void* mpFieldA4;                  // +0xa4
    void* mpFieldA8;                  // +0xa8
    void* mpFieldAC;                  // +0xac
    void* mpFieldB0;                  // +0xb0
    cModelInstance* mAnim[6];         // +0xb4
    char    pad_cc[0x138 - 0xcc];
    uint32_t mFlags138;               // +0x138
};
struct cLoadQueue_s0074_3b20 { void StallUntilLoaded(struct SpUIntVector*); };
struct cModelWorld;
struct IModelWorld {
    virtual int   AddRef();                              // +0x00
    virtual int   Release();                             // +0x04
    virtual void  dtor();                                // +0x08
    virtual void* CreateModel(uint32_t, uint32_t, int);  // +0x0c
    virtual int   GetNumModelsLoading();                 // +0x10
    virtual bool  CallOnLoad(Model*, void*, void*);      // +0x14
    virtual void  PreloadModels(void*, int);             // +0x18
    virtual bool  ModelsHavePreloaded(int);              // +0x1c
    virtual void* CreateGroup(int, void*&);              // +0x20
    virtual void* m24();                                 // +0x24
    virtual void* m28();                                 // +0x28
    virtual bool  m2c(void*);                            // +0x2c
    virtual bool  m30(void*);                            // +0x30
    virtual bool  m34(void*);                            // +0x34
    virtual bool  m38(void*);                            // +0x38
    virtual bool  m3c(void*);                            // +0x3c
    virtual bool  m40(void*);                            // +0x40
    virtual bool  m44(void*);                            // +0x44
    virtual bool  m48(void*);                            // +0x48
    virtual bool  m4c(void*);                            // +0x4c
    virtual void  GetModelResourceIDs(Model*, void*, void*); // +0x50
    virtual void  GetRegionList(Model*, void*);          // +0x54
    virtual void  StallUntilLoaded(Model*);              // +0x58
};
uint32_t Getb20(Model* model);  // 0x00743b20 (defined below; used by a stub's inline body)
struct cModelWorld : IModelWorld {
    // slice methods
    int   Getb20(Model*);
    int   GetNumAnimations(Model*);
    int   GetAnimationIDs(Model*, uint32_t*);
    int   GetAnimationMoveToTimes(Model*, int, int);
    int   GetDeformationAnimationIDs(Model*, int, int);
    float StallGetBoundingBox(Model*);
    void* GetNumAnimationGroups(Model*);
    void  GetModelResourceIDs(Model*, uint32_t*, uint32_t*);
    void  StallUntilLoaded2(Model*, uint32_t);
    void  AnimAction(Model*, int, int, float, int);
    void  MoveToTime(Model*, int, float, int);
    void  SetWeight(Model*, int, float, int);
    bool  GetAnimationRange(Model*, int, int, float&, float&);
    int   GetNumBones(Model*);
    int   GetPoseTransforms(Model*, void*, int);
    int   GetBoneTransforms(Model*, void*);
    int   GetBoneIDs(Model*, void*);
    int   GetBoneParents(Model*, void*);
    int   GetRuntimeModel(Model*, SP::cGameModelResource**, const EA::ResourceMan::Key&);
    bool  IsVecEmpty(int);
    bool  CallOnLoad(Model*, void*, void*);
};
struct RefCounted { virtual void AddRef(); virtual void Release(); };
struct Elem28 {
    uint32_t    m0;
    RefCounted* mRef;
    uint32_t    m8, mC, m10, m14, m18;
    Elem28(const Elem28& o);
};
// @ 0x00743b60
Elem28::Elem28(const Elem28& o) {
    m0 = o.m0;
    mRef = o.mRef;
    if (mRef)
        mRef->AddRef();
    m8 = o.m8;
    mC = o.mC;
    m10 = o.m10;
    m14 = o.m14;
    m18 = o.m18;
}
struct Pair8 { uint32_t val; float key; };
struct cOccluder6 {
    float a, b, c, d, e, f;
    cOccluder6() {}
    cOccluder6(const cOccluder6& x) : a(x.a), b(x.b), c(x.c), d(x.d), e(x.e), f(x.f) {}
};
struct ResInfo { char pad[8]; uint32_t field8; uint32_t fieldC; uint32_t field10; };
struct ResHolder { ResInfo* Get(); };
// ---- items of slice s00743b20 end

// ---- items of slice s00744ad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct EffectInner;
struct EffectEntry {
    union {
        struct {
            uint32_t mID;     // +0x00
            uint32_t mPad4;   // +0x04
        };
        uint64_t mKey;        // +0x00 id along with its zero tag word
    };
    EffectInner* mpInner;     // +0x08
    char         pad0C[0x44 - 0x0C];
    uint8_t      mEnabled;    // +0x44
    char         pad45[3];
};  // 0x48
struct EffectInner {
    virtual void v00(); virtual void v04(); virtual void v08(int); virtual void v0C(int);
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual bool v44(int, int, int); virtual bool v48(int, int, int);
    virtual bool v4C(int, int);
};
struct Prop {
    char pad[0x12];
    uint16_t mType;                 // +0x12
    __forceinline float* GetFloat() { return ((EA::Variant*)this)->GetFloat(); }
};
struct PropHolder {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual bool Find(int id, void** out);   // slot 9 (0x24)
};
struct SlotVec { int* mp; int next(int idx); };
struct ChunkObj { virtual int AddRef(); virtual int Release(); };
struct DequeIter { int v[4]; int* Advance(int n); };
struct RefObj { virtual void v0(int); int mRef; };
struct AutoRef { RefObj* mp; AutoRef* Release(); };
struct Model_s0074_4ad0;
struct cModelInstance_s0074_4ad0;
void* operator new[](unsigned int, const char*, int, unsigned int, const char*, int);  // 0x00f473a0
__forceinline void* __cdecl EA_New(unsigned int size, const char* name, int flags, int dbg, const char* file, int line) { return operator new[](size, name, flags, (unsigned int)dbg, file, line); }
void operator delete[](void*);  // 0x00f47380
__forceinline void __cdecl EA_Free(void* p) { operator delete[](p); }
__forceinline void __cdecl MemMove(void* d, const void* s, unsigned n) { memmove(d, s, n); }  // 0x013cc480
int   __cdecl VecDoInsertValue();   // 0x011e0744
__forceinline void PropertyGetFloatArray(void* list, const char* key, void* count, void* out) { SP::GetPropertyAsFloatArray((SP::cPropertyList const*)list, (unsigned int)key, (int*)count, (float**)out); } // 0x006a08b0
bool GetRuntimeMeshes(int, int, int, int, int);  // 0x007763b0
__forceinline bool RuntimeModelBuilder_GetRuntimeMeshes(cModelInstance_s0074_4ad0* m, int a, int b, int c, int d) { return ::GetRuntimeMeshes((int)m, a, b, c, d); }
struct Model_s0074_4ad0 {
    void*    mpWorld;                 // +0x00
    uint32_t mFlags;                  // +0x04
    char     pad08[0x38];             // +0x08
    int      mnRefCount;              // +0x40
    char     pad44[0x94 - 0x44];      // +0x44
};
struct FlagObj { void SetFlags(bool a, bool b); };  // 0x0073a800, defined in SPEngine/SPGraphicsModelInstance.cpp
struct cModelInstance_s0074_4ad0 {
    __forceinline void SetBoneTable(int a, int b) { ((SP::cModelAnimData*)this)->SetBoneTable(a, (const SP::cMDBoneTransform*)b); }  // 0x0073b800 (cModelInstance::SetBoneTable)
    __forceinline void SetBoneCallback(int a, int b, int c, int d) { ((SP::cModelAnimData*)this)->SetBoneCallback(a, (void*)b, (void*)c, (void*)d); }  // 0x0073b840 (cModelInstance::SetBoneCallback)
    __forceinline void SetAnimationGroupTransform(int a, int b) { ((SP::cModelAnimData*)this)->SetAnimationGroupTransform(a, *(const ::cTransformData*)b); }  // 0x0073f4b0 (cModelInstance::SetAnimationGroupTransform)
    __forceinline int  GetRegionMaterialInfo(int region) { return (int)((SP::cModelInstanceRetail*)this)->GetRegionMaterialInfo(region); }  // 0x00741150 (cModelInstance::GetRegionMaterialInfo)
    __forceinline void SetDynamicDraw(void* a, bool b) { ((SP::cModelInstanceRetail*)this)->SetDynamicDraw(a, b); }  // 0x0073b8e0 (cModelInstance::SetDynamicDraw)
    __forceinline int  GetDeformationHandles(void* a, void* b) { return ((SP::cModelInstanceRetail*)this)->GetDeformationHandles((cDeformHandle*)a, (int)b); }  // 0x0073d1e0 (cModelInstance::GetDeformationHandles)
    __forceinline int  GetArenaResource() { return ((SP::cModelInstanceRetail*)this)->GetArenaResource(); }  // 0x0073d160 (cModelInstance::GetArenaResource)
    __forceinline bool SelectMesh(int a, int b) { return ((SP::cModelInstanceRetail*)this)->CreateBinding((unsigned int)a, (::cIRefCount**)b); }
    __forceinline bool UpdatePickMesh(float* box) { return ((SP::cModelInstanceRetail*)this)->UpdatePickMesh(box); }  // 0x007434b0 (cModelInstance::UpdatePickMesh)
    __forceinline bool PickLineWithHit(const float* a, const float* b, void* xf, float* out) { return ((SP::cModelInstanceRetail*)this)->PickLineWithHit(a, b, (::cTransformData*)xf, out); }  // 0x0073e080 (cModelInstance::PickLineWithHit)
    cModelInstance_s0074_4ad0* Init();
    __forceinline void SetFlags(bool a, bool b) { ((FlagObj*)this)->SetFlags(a, b); }  // 0x0073a800
    void Method742cf0(void* a);
    __forceinline void ConstructFromGameModelResource(void* a) { ((SP::cModelAnimData*)this)->ConstructFromGameModelResource((char*)a); }  // 0x00742db0 (cModelInstance::ConstructFromGameModelResource)
    __forceinline int  GetAnimationIDs() { return ((S_0073aba0*)this)->Count(); }  // 0x0073aba0 (cModelInstance::GetAnimationIDs)
    __forceinline bool SetActive(int a, int b, int c, float d, int e) { return ((SP::cModelAnimData*)this)->SetActive(a, b, c != 0, d, e != 0); }  // 0x0073ac20 (cModelInstance::SetActive)
    __forceinline void MoveToTime(int a, int b, float c) { ((SP::cModelAnimData*)this)->MoveToTime(a, b, c); }  // 0x0073b190 (cModelInstance::MoveToTime)
    __forceinline void SetWeight(int a, int b, float c) { ((SP::cModelAnimData*)this)->SetWeight(a, b, c); }  // 0x0073b530 (cModelInstance::SetWeight)
};
struct cMWModelInternal_s0074_4ad0 : intrusive_node, Model_s0074_4ad0 {
    void*    mpField9c;               // abs +0x9c
    void*    mpFieldA0;
    void*    mpFieldA4;
    void*    mpFieldA8;
    void*    mpFieldAC;
    void*    mpFieldB0;
    cModelInstance_s0074_4ad0* mAnim[6];         // +0xb4
    char     pad_cc[0xd4 - 0xcc];
    int      mFieldD4;                // +0xd4
    int      mFieldD8;                // +0xd8
    void*    mpFieldDC;               // +0xdc
    char     pad_e0[0x124 - 0xe0];
    float    mField124;               // +0x124
    uint8_t  mField128;               // +0x128
    uint8_t  mField129;               // +0x129
    char     pad_12a[0x138 - 0x12a];
    uint32_t mFlags138;               // +0x138
};
struct IModelWorld_s0074_4ad0 {
    virtual int   AddRef();
    virtual int   Release();
    virtual void  dtor();
    virtual void* CreateModel(uint32_t, uint32_t, int);
    virtual int   GetNumModelsLoading();
    virtual bool  CallOnLoad(Model_s0074_4ad0*, void*, void*);
    virtual void  PreloadModels(void*, int);
    virtual bool  ModelsHavePreloaded(int);
    virtual void* CreateGroup(int, void*&);
    virtual void* m24();
    virtual void* m28();
    virtual bool  m2c(void*);
    virtual bool  m30(void*);
    virtual bool  m34(void*);
    virtual bool  m38(void*);
    virtual bool  m3c(void*);
    virtual bool  m40(void*);
    virtual bool  m44(void*);
    virtual bool  m48(void*);
    virtual bool  m4c(void*);
    virtual void  GetModelResourceIDs(Model_s0074_4ad0*, void*, void*);
    virtual void  GetRegionList(Model_s0074_4ad0*, void*);
    virtual void  StallUntilLoaded(Model_s0074_4ad0*);
};
void __fastcall DequeInsert(int* self, int, unsigned count, int flag);  // 0x007457a0 (defined below; used by a stub's inline body)
struct cModelWorld_s0074_4ad0 : IModelWorld_s0074_4ad0 {
    int   Getb20(Model_s0074_4ad0*);
    int   GetNumAnimations(Model_s0074_4ad0*);  // 0x00744790 (cModelWorld::GetNumAnimations)
    int   GetAnimationIDs(Model_s0074_4ad0*, uint32_t*);  // 0x007447c0 (cModelWorld::GetAnimationIDs)
    int   GetAnimationMoveToTimes(Model_s0074_4ad0*, int, int);  // 0x007447f0 (cModelWorld::GetAnimationMoveToTimes)
    int   GetDeformationAnimationIDs(Model_s0074_4ad0*, int, int);  // 0x00744830 (cModelWorld::GetDeformationAnimationIDs)
    float StallGetBoundingBox(Model_s0074_4ad0*);  // 0x007446a0 (cModelWorld::StallGetBoundingBox)
    void* GetNumAnimationGroups(Model_s0074_4ad0*);  // 0x007446c0 (cModelWorld::GetNumAnimationGroups)
    void  GetModelResourceIDs(Model_s0074_4ad0*, uint32_t*, uint32_t*);  // 0x007446e0 (cModelWorld::GetModelResourceIDs)
    void  StallUntilLoaded2(Model_s0074_4ad0*, uint32_t);  // 0x00744760 (cModelWorld::StallUntilLoaded2)
    void  AnimAction(Model_s0074_4ad0*, int, int, float, int);  // 0x00744870 (cModelWorld::AnimAction)
    void  MoveToTime(Model_s0074_4ad0*, int, float, int);  // 0x00744900 (cModelWorld::MoveToTime)
    void  SetWeight(Model_s0074_4ad0*, int, float, int);  // 0x00744950 (cModelWorld::SetWeight)
    bool  GetAnimationRange(Model_s0074_4ad0*, int, int, float&, float&);  // 0x007449a0 (cModelWorld::GetAnimationRange)
    int   GetNumBones(Model_s0074_4ad0*);  // 0x007449e0 (cModelWorld::GetNumBones)
    int   GetPoseTransforms(Model_s0074_4ad0*, void*, int);  // 0x00744a10 (cModelWorld::GetPoseTransforms)
    int   GetBoneTransforms(Model_s0074_4ad0*, void*);  // 0x00744a40 (cModelWorld::GetBoneTransforms)
    int   GetBoneIDs(Model_s0074_4ad0*, void*);  // 0x00744a70 (cModelWorld::GetBoneIDs)
    int   GetBoneParents(Model_s0074_4ad0*, void*);  // 0x00744aa0 (cModelWorld::GetBoneParents)
    bool  IsVecEmpty(int);
    bool  CallOnLoad(Model_s0074_4ad0*, void*, void*);  // 0x007445b0 (cModelWorld::CallOnLoad)

    void  SetBoneTable(Model_s0074_4ad0*, int, int);  // 0x00744ad0 (cModelWorld::SetBoneTable)
    void  SetBoneCallback(Model_s0074_4ad0*, int, int, int, int);  // 0x00744b10 (cModelWorld::SetBoneCallback)
    void  SetAnimationGroupTransform(Model_s0074_4ad0*, int, int);  // 0x00744b60 (cModelWorld::SetAnimationGroupTransform)
    int   GetMaterialInfo(Model_s0074_4ad0*, int);  // 0x00744ba0 (cModelWorld::GetMaterialInfo)
    void  SetDynamicDraw(Model_s0074_4ad0*, void*, bool);  // 0x00744be0 (cModelWorld::SetDynamicDraw)
    int   GetNumLODs(Model_s0074_4ad0*);  // 0x00744c30 (cModelWorld::GetNumLODs)
    void  SetLOD(Model_s0074_4ad0*, int);
    void  SetSomeFloat(Model_s0074_4ad0*, float);  // 0x00744cf0 (cModelWorld::SetSomeFloat)
    void  SetEffectEnabled(Model_s0074_4ad0*, char, char, int);  // 0x00744d80 (cModelWorld::SetEffectEnabled)
    char  ForEachEffectA(Model_s0074_4ad0*, int, int, int, int);  // 0x00744e10 (cModelWorld::ForEachEffectA)
    char  ForEachEffectB(Model_s0074_4ad0*, int, int, int, int);  // 0x00744e90 (cModelWorld::ForEachEffectB)
    char  ForEachEffectC(Model_s0074_4ad0*, int, int, int);  // 0x00744f10 (cModelWorld::ForEachEffectC)
    int   GetDeformationHandles(Model_s0074_4ad0*, void*, void*);
    bool  GetRuntimeMeshes(Model_s0074_4ad0*, int, int, int, int);  // 0x00744fc0 (cModelWorld::GetRuntimeMeshes)
    bool  CheckFlag(Model_s0074_4ad0*, int);  // 0x00745010 (cModelWorld::CheckFlag)
    bool  SelectMesh(Model_s0074_4ad0*, int, int, char);  // 0x00745050 (cModelWorld::SelectMesh)
    uint32_t GetSlot(int);
    int   HACK_GetArenaResource(Model_s0074_4ad0*);  // 0x00745110 (cModelWorld::HACK_GetArenaResource)
    void  FillColor(int*);  // 0x00745140 (cModelWorld::FillColor)
    void* ReleaseRef();
    void  ReleaseRefs();
    void* DequeInsert(int, int);
};
struct RangeDtor { void Destroy(void**, void**); };
struct RCObj_s0074_4ad0 {
    virtual int AddRef();
    virtual int Release();
};
void* __fastcall GetThing(void*);   // 0x00bddd00
struct Small7 { uint32_t d[7]; uint8_t b; void* Init(); };
// ---- items of slice s00744ad0 end

// ---- hand-kept items of s00745ac0 begin (functions of this slice that mig7 skips stay in the TU and need them; rewrite.py drops items only they use)
    extern float g_f1485720; // 0x01485720
    extern float g_f140d674; // 0x0140d674
    extern float g_f162ec38; // 0x0162ec38
struct cSPTransform_s0074_5ac0;
struct cSPBoundingBox_s0074_5ac0 {
    Vector3 mMin;   // +0x00
    Vector3 mMax;   // +0x0c
    __forceinline void Transform(const cSPTransform_s0074_5ac0& xf) { ((::BoundingBox*)this)->TransformBy(*(const ::Transform*)&xf); }   // 0x00409dd0
    void CopyFrom(const void* src);                      // 0x00511140
};
struct cSPTransform_s0074_5ac0 {
    unsigned short mFlags;             // +0x00
    unsigned short mModificationCount; // +0x02
    Vector3 mTranslation;                 // +0x04
    float mScale;                      // +0x10
    float mRotation[9];                // +0x14
    __forceinline void AssignFrom(const cSPTransform_s0074_5ac0* src) { ((cSPTransform*)this)->operator=(*(const cSPTransform*)src); } // 0x00537dc0
};
// Thiscall-only callees (MSVC rejects __thiscall on free functions).
struct Matrix33 {
    __forceinline void Assign(const void* src) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)src); }              // 0x0041cb40
};
struct VertexCtx {
    int TestClip2(float const*, float);   // 0x006ffbd0
    void SubClip(float);                  // 0x006ffa80
};
struct FrustumCull {
    int TestSphere(const void* box, const void* p, unsigned flags); // 0x00700120
};
struct Vec6 {
    float a, b, c, d, e, f;
    Vec6() {}
    Vec6(const Vec6& o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f; }
};
struct P6 { float a, b, c, d, e, f; };
typedef bool (__cdecl *cOccluderCompare)(const cOccluder6&, const cOccluder6&);
// (no user copy constructor: retail copies the pair as two dwords)
struct FloatKeyLess { bool operator()(const Pair8& a, const Pair8& b) const { return a.key < b.key; } };
struct FloatKeyGreater { bool operator()(const Pair8& a, const Pair8& b) const { return a.key > b.key; } };
__forceinline void* __cdecl EASTL_allocator_allocate(unsigned int size, const char* name, int flags, int dbg, const char* file, int line) { return operator new[](size, name, flags, (unsigned int)dbg, file, line); }
extern float g_f162ec38; extern float g_f1485720; // 0x0162eb0c
extern float g_f1537ab0, g_f1537ab4, g_f1537ab8, g_f13eb1bc, g_f140d674;
// retail's Matrix33 / cSPTransform assignments are thiscall (this in ecx, source popped by the callee)
struct Matrix3Raw {
    __forceinline void Assign(const void* src) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)src); }   // 0x0041cb40
};
static __forceinline void Matrix3_Assign(void* dst, const void* src) { ((Matrix3Raw*)dst)->Assign(src); }
struct SPTransformRaw {
    __forceinline void Assign(const void* src) { ((cSPTransform*)this)->operator=(*(const cSPTransform*)src); }   // 0x00537dc0
};
static __forceinline void cSPTransform_Assign(void* dst, const void* src) { ((SPTransformRaw*)dst)->Assign(src); }
void BoundingBox_TransformBy(cSPBoundingBox_s0074_5ac0* box, const cSPTransform_s0074_5ac0* xf); // 0x00409dd0
int  FUN_006ffbd0(const void* v, float r);                            // 0x006ffbd0
int  cFrustumCull_FrustumTestSphere(void* self, const void* p, unsigned flags); // 0x00700120
typedef bool (__cdecl *Compare24)(const P6&, const P6&);
struct E20 { uint32_t flags; float x, y, z, w; };
struct Node18 {
    void* pLeft;      // +0x00
    void* pRight;     // +0x04
    void* pParent;    // +0x08
    int   mColor;     // +0x0c
    uint32_t mKey;    // +0x10
    void*    mRef;    // +0x14
};
struct DrawRecord {
    void* mOwner;          // +0x00
    int   mFlags;          // +0x04
    unsigned short mA;     // +0x08
    unsigned short mB;     // +0x0a
    Vector3  mPos;            // +0x0c
    float mScale;          // +0x18
    float mRotation[9];    // +0x1c
    int   mR0;             // +0x40
    int   mR1;             // +0x44
    int   mR2;             // +0x48
    Vector3  mDir;            // +0x4c
    float mDirScale;       // +0x58
    bool  mB0;             // +0x5c
    bool  mB1;             // +0x5d
    int   mP0;             // +0x60
    int   mP1;             // +0x64
    float mF0;             // +0x68
    float mF1;             // +0x6c
    float mF2;             // +0x70
    float mF3;             // +0x74
    float mF4;             // +0x78
    float mF5;             // +0x7c
    float mF6;             // +0x80
    float mF7;             // +0x84
    float mF8;             // +0x88
    float mF9;             // +0x8c
    int   mLast;           // +0x90
};
struct FrustumFilterArg {
    uint32_t mA;       // +0x00
    uint32_t mB;       // +0x04
    uint32_t mC;       // +0x08
    uint32_t mD;       // +0x0c
    // The original leaves the context pointer in ECX at the callback (the fakes comparator
    // hashes ECX), so model the indirect callback as __thiscall(ctx, arg).
    bool (__thiscall* mCallback)(void* self, void* arg); // +0x10
    unsigned char mE;  // +0x14
    unsigned char mF;  // +0x15
};
struct CullModel {
    unsigned char pad0[0x0c];
    uint32_t mFlags;        // +0x0c
    cSPTransform_s0074_5ac0 mTransform; // +0x10
    unsigned char pad48[0x4c - 0x48];
    uint32_t mMaskA;        // +0x4c
    uint32_t mMaskB;        // +0x50
    unsigned char pad54[0x65 - 0x54];
    unsigned char mC0;      // +0x65
    unsigned char pad66[0x74 - 0x66];
    float mRadius;          // +0x74
    cSPBoundingBox_s0074_5ac0 mBox;    // +0x78
    unsigned char pad90[0x94 - 0x90];
};
struct SlotObj { __forceinline void F(int idx, void* info) { ((SP::cModelInstanceRetail*)this)->SetRegionMaterialInfo(idx, (cRefCountedInterlocked*)info); } };
struct ObjD8 { __forceinline void G(void* info) { ((ThreadedRef*)this)->Assign((BlobShadowThreadedObject*)info); } };
struct MWInternal {
    unsigned char pad0[0x9c];
    SlotObj* mSlots[4];      // +0x9c
    unsigned char padAC[0xd8 - 0xac];
    ObjD8 mD8;               // +0xd8 (embedded)
};
struct HullModel {
    unsigned char pad0[0xa8];
    Vector3 mMin;     // +0xa8
    Vector3 mMax;     // +0xb4
};
struct ModelInternal {
    unsigned char pad0[0x78];
    Vector3 mMin;     // +0x78
    Vector3 mMax;     // +0x84
    unsigned char pad90[0xac - 0x90];
    HullModel* mHull;   // +0xac
    unsigned char padB0[0xe4 - 0xb0];
    cSPTransform_s0074_5ac0 mTransform; // +0xe4
};
struct CModelWorldStub {
    void GetHullBoundingBox(void* handle, cSPBoundingBox_s0074_5ac0* out);
};
struct ListNode { ListNode* pNext; ListNode* pPrev; };
struct GroupSlot {
    unsigned char pad0[0x1b4];
    int mCount;              // +0x1b4
    unsigned char pad1b8[0x1cc - 0x1b8];
    void* mSlotObj;          // +0x1cc
    bool mFlag;              // +0x1d0
};
struct GroupInternal : ListNode {
    unsigned char pad8[0x134 - 0x8];
    void* mObj;              // +0x134
};
struct GroupWorld {
    unsigned char pad0[0x19c];
    ListNode mGroupList;         // +0x19c
    unsigned char pad1a4[0x1cc - 0x1a4];
    void* mSlotObj;              // +0x1cc
    void AssignGroup(void* newObj, int idx, bool flag);
};
namespace __equiv_ann1 {
struct ObjD8 {
    void G();   // 0x0041d8b0 (equiv t3)
};
}
namespace __equiv_ann1 {
struct SlotObj {
    void F();   // 0x00743150 (equiv t3)
};
}
// ---- hand-kept items of s00745ac0 end

// ---- hand-kept items of s007469b0 begin (functions of this slice that mig7 skips stay in the TU and need them; rewrite.py drops items only they use)
#pragma inline_depth(0)
#pragma inline_depth()
__forceinline void operator_delete_(void* p) { operator delete[](p); }
struct RCObj {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    int mRefCount;   // +4
};
struct OccInfo { int mId; Vector3 mPosition; float mRadius; };   // 0x14
struct CModelWorld {
    unsigned char pad0[0x14];
    int mNumModels;                      // +0x14 (anchor of mModelList dummy)
    unsigned char pad18[0x2bc - 0x18];
    OccInfo* mOccluders;                 // +0x2bc

    void SetWorldBounds(Vector3 bounds[2], float a, float b);
    void UpdateOccluder(int idx, Vector3* pos, float radius);
};
struct Mat3 { float m[9]; __forceinline void Assign(const void* src) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)src); } };   // 0x0041cb40
struct Rec48 {
    int a, b, c;      // +0 +4 +8
    short d;          // +0xc
    short e;          // +0xe
    Vector3 pos;         // +0x10
    float scale;      // +0x1c
    Mat3 rot;         // +0x20
    unsigned char f;  // +0x44
    Rec48();
};
struct Stub007470c0 { void F(); };
struct QueuedModel;   // one entry of the model load queue
struct Stub00747190 { void* F(const QueuedModel& source); };
struct Stub00747270 { void F(); };
// ---- hand-kept items of s007469b0 end

// ---- hand-kept items of s00747920 begin (functions of this slice that mig7 skips stay in the TU and need them; rewrite.py drops items only they use)
struct FKP;
static inline void RelObj(RCObj* o)
{
    if (o && --o->mRefCount == 0) {
        o->mRefCount = 1;
        (*(void(__thiscall**)(RCObj*, int))(*(void**)o))(o, 1);
    }
}
struct DequeElem_7920 {                    // 0x1c
    int key;                                // +0x00
    RCObj_s0074_4ad0* obj;                  // +0x04
    int rest[5];                            // +0x08
};
struct Stub00747920 {
    char pad00[0x18];
    DequeElem_7920*  mpCurrent;             // +0x18
    DequeElem_7920*  mpBegin;               // +0x1c
    DequeElem_7920*  mpEnd;                 // +0x20
    DequeElem_7920** mpCurrentArrayPtr;     // +0x24
    void F();
};
struct Mat3_s0074_7920 { float m[9]; Mat3_s0074_7920() {} Mat3_s0074_7920(const Mat3_s0074_7920& o) { for (int i = 0; i < 9; ++i) m[i] = o.m[i]; } };
struct Rec38 {
    int a; short b, c; int d, e, f, g;
    Mat3_s0074_7920 rot;   // +0x18
};
struct Rec38Stub { Rec38* F(Rec38* src); };
struct E3C { int key; RCObj* obj; short a, b; int d, e, f, g, h, i, j, k, l, m; };
struct E3CResult { int cur; };
struct Occluder { float a, b, c, d, e, f; };
typedef bool (__cdecl* OccluderCmp)(const Occluder&, const Occluder&);
void AdjustHeapOccluder(Occluder* first, int top, int size, int pos, Occluder value, OccluderCmp cmp);
struct Occluder4 { float a, b, c, d, e, f; };
struct FKP { float x, y; };  // passed by value as a plain 8-byte copy
void  FUN_00745e00(void* first, int top, int size, int pos, FKP value, uint32_t cmp);  // adjust_heap (greater)
void FUN_00745e80(void* first, int top, int size, int pos, FKP value, uint32_t cmp);  // adjust_heap (less)
struct CmpGt { bool operator()(const FKP& a, const FKP& b) const { return a.y > b.y; } };
struct CmpLt { bool operator()(const FKP& a, const FKP& b) const { return a.y < b.y; } };
// 0x3c-byte POD element: dword key, two words, then 13 floats (+8..+0x38)
struct Plain3C74 { uint32_t key; unsigned short a, b; float f[13]; };
// deque iterator passed by value: {current, block begin, block end, map slot}
struct DequeBlockIter74 { char* cur; char* begin; char* end; char** map; };
// 0x1c-byte refcounted element: key, object (+4), five dwords (+8..+0x18)
struct RCElem3C74 { uint32_t key; RCObj* obj; uint32_t f0, f1, f2, f3, f4; };
static inline void AddRefRaw74(RCObj* o)
{
    if (o) (*(void(__thiscall**)(RCObj*))(*(void***)o)[0])(o);
}
static inline void ReleaseRaw74(RCObj* o)
{
    if (o) (*(void(__thiscall**)(RCObj*))(*(void***)o)[1])(o);
}
static inline void CopyElem3C74(RCElem3C74* d, const RCElem3C74* s)
{
    d->key = s->key;
    RCObj* o = s->obj;
    RCObj* old = d->obj;
    if (o != old) {
        AddRefRaw74(o);
        d->obj = o;
        ReleaseRaw74(old);
    }
    d->f0 = s->f0;
    d->f1 = s->f1;
    d->f2 = s->f2;
    d->f3 = s->f3;
    d->f4 = s->f4;
}
// ---- hand-kept items of s00747920 end

// ---- hand-kept items of s00748800 begin (functions of this slice that mig7 skips stay in the TU and need them; rewrite.py drops items only they use)
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918
#pragma pack(push, 4)
#pragma pack(pop)
struct cSPTransform_s0074_8800 {
    unsigned short mFlags; unsigned short mModificationCount;
    Vector3 mTranslation; float mScale; float mRotation[9];
};
struct cSPBoundingBox_s0074_8800 {
    Vector3 mMin; Vector3 mMax;
    cSPBoundingBox_s0074_8800() {}
    cSPBoundingBox_s0074_8800(const cSPBoundingBox_s0074_8800& o);           // 0x00511140
    __forceinline void Transform(const void* xf) { ((::BoundingBox*)this)->TransformBy(*(const ::Transform*)xf); }                                          // 0x00409dd0
    __forceinline bool Intersects(const cSPBoundingBox_s0074_8800& o) const { return ((const cSPBoundingBox*)this)->Intersects(*(const cSPBoundingBox*)&o); }               // 0x00490330
};
struct cModelInstanceQ {
    __forceinline bool PickLineWithHit(const void* a, const void* b, const void* xf, void* out) { return ((SP::cModelInstanceRetail*)this)->PickLineWithHit((const float*)a, (const float*)b, (::cTransformData*)xf, (float*)out); }     // 0x0073e080
};
void  translateTransform(void* out, void* a, const void* b);
struct CullModel_s0074_8800 {
    unsigned char pad0[0x0c];
    uint32_t mFlags;         // +0x0c
    unsigned char mXform[0x38];   // +0x10 cSPTransform
    unsigned char pad48[0x4c - 0x48];
    uint32_t mMaskA;         // +0x4c
    uint32_t mMaskB;         // +0x50
    unsigned char pad54[0x65 - 0x54];
    unsigned char mC0;       // +0x65
    unsigned char pad66[0x74 - 0x66];
    float mRadius;           // +0x74
    float mBoxMinX;          // +0x78
    unsigned char pad7c[0x84 - 0x7c];
    float mBoxMaxX;          // +0x84
    unsigned char pad88[0x9c - 0x88];
    void* mInst1;            // +0x9c
    unsigned char pada0[0xac - 0xa0];
    void* mInst2;            // +0xac
    unsigned char padb0[0xe4 - 0xb0];
    unsigned char mTransform[0x38]; // +0xe4
};
struct SphereArg {
    uint32_t a, b, c, d;
    int (__cdecl* cb)(void*);
    unsigned char e, f;
};
struct QueryArg {
    unsigned __int64 incMask;            // 0x00 include mask
    unsigned __int64 excMask;            // 0x08 exclude mask
    bool (__cdecl* filter)(void*);       // 0x10
    unsigned char lodDefault;            // 0x14
    unsigned char qflags;                // 0x15
};
inline unsigned BitOf(uint32_t v, int n) { return (v >> n) & 1; }
struct QModelInst {
    unsigned char pad[0xcc];
    int mHasData;                        // 0xcc
    bool PickLineWithHit(int a, int b, void* xf, float* outDist);   // 0x0073e080
};
struct QXform {
    unsigned short mFlags, mCount;
    Vector3 mTranslation; float mScale; float mRot[9];
    QXform();
    QXform& operator=(const QXform&);     // 0x00537dc0
};
extern const float g_f140d674_s0074_8800;   // 0x0140d674
QXform::QXform()
{
    mFlags = 0; mCount = 0;
    mTranslation.x = gModelOrigin[0]; mTranslation.y = gModelOrigin[1]; mTranslation.z = gModelOrigin[2];
    mScale = g_f1485720;
    for (int i = 0; i < 9; ++i) mRot[i] = gIdentity3[i];
}
struct QNode {
    QNode* mNext;                        // 0x00
    unsigned char pad4[0x0c - 4];
    uint32_t mFlags;                     // 0x0c
    unsigned char pad10[0x4c - 0x10];
    struct { uint32_t lo, hi; } mMask;   // 0x4c (4-byte aligned, no padding)
    unsigned char pad54[0x65 - 0x54];
    unsigned char mLod;                  // 0x65
    unsigned char pad66[0x74 - 0x66];
    float mRadius;                       // 0x74
    float mBoxMin;                       // 0x78
    unsigned char pad7c[0x84 - 0x7c];
    float mBoxMax;                       // 0x84
    unsigned char pad88[0x9c - 0x88];
    QModelInst* mInst1;                  // 0x9c
    unsigned char pada0[0xac - 0xa0];
    QModelInst* mInst2;                  // 0xac
    unsigned char padb0[0xe4 - 0xb0];
    unsigned char mXf[0x38];             // 0xe4
};
struct QCollection {
    __forceinline int Query(int a, int b, float f, int cap, QNode** out) { return ((SP::cHierGrid*)this)->LineQuery(*(const cSPVector3*)a, *(const cSPVector3*)b, f, cap, (void**)out); }   // 0x00702860
};
__forceinline bool FUN_00700c80(int a, int b, Vector3* pos, float radius, float* outDist) { return SegmentIntersectsSphere(*(const cSPVector3*)a, *(const cSPVector3*)b, *(const cSPVector3*)pos, radius, (float*)outDist); }
bool FUN_00744050(int a, int b, QXform* xf, float* box, float* outDist);
__forceinline void ConsiderModel(QNode* m, int a, int b, QueryArg* q, float& best, QNode*& bestM)
{
    QXform local;
    if (!(m->mFlags & 1)) return;
    unsigned __int64 inc = q->incMask;
    if (inc != 0 && ((m->mMask.lo & (uint32_t)inc) | (m->mMask.hi & (uint32_t)(inc >> 32))) == 0) return;
    unsigned __int64 exc = q->excMask;
    if (((m->mMask.lo & (uint32_t)exc) | (m->mMask.hi & (uint32_t)(exc >> 32))) != 0) return;
    if (q->filter != 0 && !q->filter((char*)m + 8)) return;
    int lod;
    if ((q->qflags & 1) && BitOf(m->mFlags, 8))
        lod = m->mLod;
    else
        lod = q->lodDefault;
    local = *(QXform*)((char*)m + 0x10);
    if (BitOf(m->mFlags, 7) || (q->qflags & 2)) {
        local.mCount++;
        local.mScale = g_f1485720;
    }
    Vector3 pos;
    pos.x = local.mTranslation.x;
    pos.y = local.mTranslation.y;
    pos.z = local.mTranslation.z;
    float dist;
    if (!FUN_00700c80(a, b, &pos, m->mRadius * local.mScale, &dist)) return;
    bool ok;
    if (lod >= 3 && m->mInst1 != 0 && m->mInst1->mHasData != 0) {
        unsigned char tmp[56];
        translateTransform(tmp, m->mXf, &local);
        ok = m->mInst1->PickLineWithHit(a, b, tmp, &dist);
    } else if (lod >= 2 && m->mInst2 != 0 && m->mInst2->mHasData != 0) {
        unsigned char tmp[56];
        translateTransform(tmp, m->mXf, &local);
        ok = m->mInst2->PickLineWithHit(a, b, tmp, &dist);
    } else if (lod >= 1 && !(m->mBoxMin > m->mBoxMax)) {
        ok = FUN_00744050(a, b, &local, &m->mBoxMin, &dist);
    } else {
        ok = true;
    }
    if (!ok) return;
    if (dist < best) {
        best = dist;
        bestM = m;
    }
}
struct cModelWorld_s0074_8800 {
    unsigned char pad0[0x118];
    QCollection mTree;                   // 0x118
    unsigned char pad119[0x13c - 0x119];
    int mCountA;                         // 0x13c
    int mCountB;                         // 0x140
    unsigned char pad144[0x19c - 0x144];
    QNode mList;                         // 0x19c (list anchor)

    void* FindClosest(int a, int b, float* outDist, QueryArg* q);
};
// ---- hand-kept items of s00748800 end

// ---- items of slice s00749370 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline bool FUN_00700c80(const void* a, const void* b, const float* p, float r, void* out) { return SegmentIntersectsSphere(*(const cSPVector3*)a, *(const cSPVector3*)b, *(const cSPVector3*)p, r, (float*)out); }
int   FUN_00744050(const void* a, const void* b, const void* xf, const void* box, void* out);
static __forceinline int cModelInstance_PickLine(void* inst, const float* pos, float r, const void* xf, bool b)
{
    return ((SP::cModelInstanceRetail*)inst)->PickLine(pos, r, (cTransformData const*)xf, b);
}
struct Matrix3_s0074_9370 {
    float m[9];
    __forceinline Matrix3_s0074_9370(const Matrix3_s0074_9370& src) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&src); }                         // 0x0041cb40
};
struct ZeroVec3_s0074_9370 : Vector3 {
    ZeroVec3_s0074_9370() { x = gModelOrigin[0]; y = gModelOrigin[1]; z = gModelOrigin[2]; }
};
struct Xf_s0074_9370 {                                                         // SP::cSPTransform, 0x38 bytes
    uint16_t mFlags;
    uint16_t mModCount;
    ZeroVec3_s0074_9370 mTranslation;
    float    mScale;
    Matrix3_s0074_9370  mRotation;
    Xf_s0074_9370() throw() : mFlags(0), mModCount(0), mScale(g_f1485720), mRotation((*(const Matrix3_s0074_9370*)gIdentity3)) {}
    Xf_s0074_9370& operator=(const Xf_s0074_9370& rhs);                        // 0x00537dc0
};
// ---- items of slice s00749370 end

// ---- hand-kept items of s0074a290 begin (functions of this slice that mig7 skips stay in the TU and need them; rewrite.py drops items only they use)
__forceinline void __cdecl eastl_dealloc(void* p) { operator delete[](p); }
static inline void** VT(void* p) { return *(void***)p; }
struct cSPTransform_s0074_a290 {
    uint16_t f0;
    uint16_t f2;
    float    f4;
    float    f8;
    float    fc;
    float    f10;
    float    m[9];        // +0x14
    void operator=(const cSPTransform_s0074_a290& o);
};
extern cSPTransform_s0074_a290 translateTransform(const void* xform, const void* src);
struct cModelInstance_s0074_a290 {
    __forceinline bool BuildBaked(cSPTransform_s0074_a290* t, void* arg) { return ((SP::cModelInstanceRetail*)this)->GetBakedMeshes((::cTransformData*)t, (::cRefVecL*)arg); }   // FUN_00743270
    __forceinline bool GetMeshesX(void* arg) { return ((SP::cModelInstanceRetail*)this)->GetMeshes(arg); }       // FUN_0073eb90
};
namespace SP {
struct cModelWorld_s0074_a290 {
    char pad[0x800];

    void ReleaseTransformedHull(void** pp);              // 0074a650 0x0074a650
    void FreeTransformedBuffer();                        // 0074b150
    void RemoveOccluder(int idx);                        // 0074a8c0 0x0074a8c0
    bool GetBakedMeshes(void* model, void* arg2);        // 0074a690
    bool GetBakedMeshesUnscaled(void* model, void* arg2); // 0074a700 0x0074a700
    bool GetBakedMeshes2(void* model, void* arg2, cSPTransform_s0074_a290* out);  // 0074a780
    bool GetMeshes(void* model, void* arg2, cSPTransform_s0074_a290* out);        // 0074a850 0x0074a850
    static void SetExternalEffectsTransform(void* a, void* b, void* c);  // 0074a290
    void SubA490(void* a, void* b);                      // 0074a490
    void SubA920(void* a, void* b);                      // 0074a920
};  // namespace SP
}
struct HullVtbl { virtual void slot0(); virtual void slot1(); };
struct TransformedHull {
    char pad0[0x10];
    void* p10;      // +0x10
    char pad1[4];
    HullVtbl* p18;  // +0x18
};
// ---- hand-kept items of s0074a290 end

// ---- hand-kept items of s0074b170 begin (functions of this slice that mig7 skips stay in the TU and need them; rewrite.py drops items only they use)
extern "C" const float kDefaultFloatValue;   // 0x015d1168
extern "C" const bool kDefaultBoolValue;     // 0x015d115d
struct IPropList;
struct ListLink_s0074_b170 { ListLink_s0074_b170* mPrev; ListLink_s0074_b170* mNext; };
struct ListNode_s0074_b170 { ListLink_s0074_b170 mLink; uint32_t mPad; uint32_t mFlags; };
struct ListNodeTail_s0074_b170 { uint32_t mPad; uint32_t mFlags; };
namespace SP {
struct cModelWorld_s0074_b170 {
    char pad0[0x1c];
    char mWorldType;       // +0x1c
    char pad1[0x19c - 0x1d];
    ListLink_s0074_b170  mListA;      // +0x19c
    ListLink_s0074_b170  mListB;      // +0x1a4
    void AddAttachments(ListNode_s0074_b170* n);  // 0x0074ac80 (SP::cModelWorld::AddAttachments)
    void ShutdownModel(ListNode_s0074_b170* n);  // 0x00746b90 (SP::cModelWorld::ShutdownModel)
    void SetInWorld(ListNodeTail_s0074_b170* n, bool b);
};
}
namespace SP {
struct cLoadingModel_s0074_b170 {  // 0x50 bytes
    uint32_t pad[0x14];
    __forceinline ~cLoadingModel_s0074_b170();
};
}
namespace SP {
struct LoadDeque { __forceinline ~LoadDeque(); };
}
namespace SP {
struct cLoadQueue {
    char pad[4];
    cLoadingModel_s0074_b170 arr[8];                       // +4, 0x50 each
    LoadDeque dq;                               // +0x284
    ~cLoadQueue();
};
}
struct Mat3f { float m[9]; };
struct FloatField {                              // float member assigned through a user operator=
    float v;
    FloatField& operator=(const float& o) { v = o; return *this; }
};
struct BBoxf { Vector3 mMin, mMax; };
struct Matrix33Template {                       // rw::math::fpu::Matrix33Template<float,0>
    float m[9];
    Matrix33Template() {}
    Matrix33Template(const Matrix33Template& x);   // 0x0041cb40 (Matrix3::Assign), out of line
};
struct RwMat33 {
    float m[9];
    RwMat33(const Matrix33Template& x);            // 0x0041cb40 (row-wise copy), out of line
};
struct V3 {                                     // Vector3 with a user copy ctor (movss copies)
    float x, y, z;
    uint32_t pad;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
};
Matrix33Template Matrix33FromEulerXYZ(const V3& angles);   // 0x00453920
struct XForm {                                  // cSPTransform, 0x38 bytes
    uint16_t mFlags;
    uint16_t mCount;
    Vector3 mOffset;
    float mScale;
    Mat3f mRot;
};
struct Property {
    void* mpData;           // +0
    uint32_t pad4;
    int mnItemCount;        // +8
    uint32_t padC;
    uint16_t mnFlags;       // +0x10
    uint16_t mnType;        // +0x12

    __forceinline float* GetFloat() { return ((EA::Variant*)this)->GetFloat(); }      // 0x0041ea70
    BBoxf* GetBBox();       // 0x005f2320
    __forceinline void* Items()
    {
        if (mnFlags & 0x30)
            return mpData;
        return mnType ? (void*)this : 0;
    }
};
extern "C" const Vector3* DefaultVector3() throw(...);      // 0x006bb5e0
extern "C" const BBoxf* FUN_006bb630() throw(...);      // 0x006bb630
extern "C" const float* DefaultColor() throw(...);      // 0x006bb610
__forceinline const bool* ValBool(Property* p)
{
    if (p->mnType == 1 || p->mnType == 0x10) return (const bool*)p->Items();
    return &kDefaultBoolValue;
}
__forceinline const Vector3* ValVec3(Property* p)
{
    if (p->mnType == 0x31 || p->mnType == 0x10) return (const Vector3*)p->Items();
    return DefaultVector3();
}
__forceinline const BBoxf* ValBBox(Property* p)
{
    if (p->mnType == 0x39 || p->mnType == 0x10) return (const BBoxf*)p->Items();
    return FUN_006bb630();
}
__forceinline const float* ValVec4(Property* p)
{
    if (p->mnType == 0x34 || p->mnType == 0x10) return (const float*)p->Items();
    return DefaultColor();
}
struct IPropList {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual bool Get(uint32_t id, Property** out);       // +0x24
};
__forceinline bool GetPropertyAsFloatArray(IPropList* pl, uint32_t id, int* count, float** arr) { return SP::GetPropertyAsFloatArray((SP::cPropertyList const*)pl, id, count, arr); }   // 0x006a08b0
struct BBoxMember : BBoxf {
    __forceinline void TransformBy(XForm* t) { ((::BoundingBox*)this)->TransformBy(*(const ::Transform*)t); }             // 0x00409dd0 (cSPBoundingBox::Transform)
};
struct ModelRec {                               // model record passed to UpdateFromPropList
    char pad0[0xc];
    uint32_t mFlags;                            // +0x0c
    char pad10[0x54 - 0x10];
    float mQuat[4];                             // +0x54
    char pad64[0x70 - 0x64];
    uint16_t mUpdateCount;                      // +0x70
    char pad72[2];
    FloatField mRadius;                         // +0x74
    BBoxMember mBox;                            // +0x78
    char pad90[0x9c - 0x90];
    int f9c;                                    // +0x9c
    char pada0[0xac - 0xa0];
    int fac;                                    // +0xac
    char padb0[0xd4 - 0xb0];
    float* mpArr;                               // +0xd4
    char padd8[0xe4 - 0xd8];
    XForm mXform;                               // +0xe4
    char pad11c[0x129 - 0x11c];
    uint8_t mCount129;                          // +0x129
};
static __forceinline float Len3(const Vector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline const float& MaxF(const float& a, const float& b) { return (a < b) ? b : a; }
// ---- hand-kept items of s0074b170 end

// ---- items of slice s0074c260 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void* __cdecl memmove_(void* dst, const void* src, unsigned size) { return memmove(dst, src, size); }
__forceinline void __cdecl OpDeleteArr(void* p) { operator delete[](p); }
extern char g_fn743910[];
extern "C" void __cdecl operator_delete_arr(void* p);
struct VecInt {
    char pad0[0x4c];
    int* begin;   // +0x4c
    int* end;     // +0x50
    bool remove_first(int v);
};
struct E18 {
    float a, b, c, d, e, f;
    E18& operator=(const E18& o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f; return *this; }
};
struct E18Vt {
    void DoInsert(E18* pos, const E18* v);   // 0074c020
};
struct Vec18 {
    E18* begin;   // +0x00
    E18* end;     // +0x04
    E18* cap;     // +0x08
    void push_back(const E18* v);
};
namespace eastl {
template <typename T> struct iterator_traits;
}
namespace eastl {
template <typename T> struct iterator_traits<T*> { typedef T value_type; };
}
namespace eastl {
template <typename It, typename Compare>
void partial_sort(It first, It middle, It last, Compare compare);   // out of line elsewhere
}
namespace eastl {
template <typename It, typename Compare>
inline It median(It a, It b, It c, Compare compare)
{
    if (compare(*a, *b)) {
        if (compare(*b, *c)) return b;
        else if (compare(*a, *c)) return c;
        else return a;
    } else if (compare(*a, *c)) return a;
    else if (compare(*b, *c)) return c;
    return b;
}
}
namespace eastl {
template <typename It, typename T, typename Compare>
It get_partition(It first, It last, T pivotValue, Compare compare)
{
    for (;; ++first) {
        while (compare(*first, pivotValue)) ++first;
        --last;
        while (compare(pivotValue, *last)) --last;
        if (first >= last) return first;
        T temp(*first);
        *first = *last;
        *last = temp;
    }
}
}
namespace eastl {
template <typename It, typename Size, typename Compare>
void quick_sort_impl(It first, It last, Size kRecursionCount, Compare compare)
{
    typedef typename iterator_traits<It>::value_type value_type;
    while ((last - first) > 28 && (kRecursionCount > 0)) {
        const It position_partition(eastl::get_partition(first, last, *eastl::median(first, first + (last - first) / 2, last - 1, compare), compare));
        eastl::quick_sort_impl(position_partition, last, --kRecursionCount, compare);
        last = position_partition;
    }
    if (kRecursionCount == 0)
        eastl::partial_sort(first, last, last, compare);
}
}
struct cDrawModelInfo { void* p; float key; };
struct DrawGreater { int pad; bool operator()(const cDrawModelInfo& a, const cDrawModelInfo& b) const { return a.key > b.key; } };
struct cAlphaSortLessComparator { int pad; bool operator()(const cDrawModelInfo& a, const cDrawModelInfo& b) const { return a.key < b.key; } };
namespace eastl {
template <typename It, typename Compare> void insertion_sort(It first, It last, Compare compare);
template <typename It, typename Compare> void insertion_sort_simple(It first, It last, Compare compare);
inline int Log2(int n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i - 1;
}
template <typename It, typename Compare>
__declspec(noinline) void sort(It first, It last, Compare compare)
{
    if (first != last) {
        eastl::quick_sort_impl(first, last, 2 * Log2(int(last - first)), compare);
        if (last - first > 28) {
            eastl::insertion_sort(first, first + 28, compare);
            eastl::insertion_sort_simple(first + 28, last, compare);
        } else
            eastl::insertion_sort(first, last, compare);
    }
}
}
struct cOccluder_s0074_c260 {
    float f[6];
    cOccluder_s0074_c260() {}
    cOccluder_s0074_c260(const cOccluder_s0074_c260& o) { f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3]; f[4] = o.f[4]; f[5] = o.f[5]; }
};
typedef bool (__cdecl *OccCmp)(const cOccluder_s0074_c260&, const cOccluder_s0074_c260&);
struct ModelKey { uint32_t inst, type, group; };
struct PropListW { bool GetDescription(uint32_t hash); };
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918
__forceinline bool GetPropertyAsKey(void* props, uint32_t id, ModelKey* out) { return GetPropertyAsKey_006a1250(props, id, out); }   // 0x6a1250
#define V(n) virtual void v##n();
struct ResMgrW {
    V(0) V(1) V(2)
    virtual bool Lookup0c(ModelKey* key, RefCounted** out, int a, int b, int c, int d);   // 0x0c
    V(4)
    virtual bool Find14(ModelKey* key, RefCounted** out);                                  // 0x14
    V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13)
    virtual void Notify38(uint32_t a, uint32_t b);                                         // 0x38
    V(15) V(16) V(17) V(18) V(19) V(20) V(21)
    virtual int Error58(ModelKey* key);                                                    // 0x58
};
__forceinline ResMgrW* GetResMgrW() { return (ResMgrW*)SP::ResourceManager(); }    // 0x67dcd0
__forceinline ResMgrW* GetResMgrW2() { return (ResMgrW*)SP::TextureManager(); }   // 0x67dd60
struct RefHolder { RefCounted* p; RefHolder() : p(0) {} ~RefHolder() { if (p) p->Release(); } };
extern "C" void __cdecl DispatchAll(RefCounted* res, void* out, void* fn) throw(...);   // 0x7141e0
struct QueuedModel {   // retail SP::cModelWorld::cLoadQueueEntry (it has no mLowResMode, unlike the development build's)
    SP::cMWModel* mModel;                              // +0x00
    EA::AutoRefCount<SP::cPropertyList> mPropertyList; // +0x04
    unsigned int mInstanceID;                          // +0x08
    unsigned int mGroupID;                             // +0x0c
    unsigned int mFlags;                               // +0x10
    void (*mOnLoadCallback)(SP::cMWModel*, void*);     // +0x14
    void* mUserData;                                   // +0x18
    QueuedModel() : mModel(0), mInstanceID(0), mGroupID(0), mFlags(0), mOnLoadCallback(0), mUserData(0) {}
    QueuedModel(SP::cMWModel* model, SP::cPropertyList* propList, unsigned int instanceID, unsigned int groupID, unsigned int flags)
        : mModel(model), mPropertyList(propList), mInstanceID(instanceID), mGroupID(groupID), mFlags(flags), mOnLoadCallback(0), mUserData(0) {}
};
struct LoadingModelSlot { SP::cMWModel* mModel; uint32_t mRest[19]; };   // retail SP::cModelWorld::cLoadingModel, 0x50 bytes
struct QueuedModelIterator {   // eastl::DequeIterator<QueuedModel>, eight elements per block
    QueuedModel* mpCurrent;
    QueuedModel* mpBegin;
    QueuedModel* mpEnd;
    QueuedModel** mpArray;
    __forceinline QueuedModelIterator(const QueuedModelIterator& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpArray(x.mpArray) {}
    __forceinline QueuedModelIterator& operator++()
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpArray;
            mpEnd = mpBegin + 8;
            mpCurrent = mpBegin;
        }
        return *this;
    }
};
struct ModelLoadQueue {   // SP::cModelWorld::mLoadQueueOwner and the queue behind it
    SP::cModelWorld* mOwner;                           // +0x000
    LoadingModelSlot mLoading[8];                      // +0x004
    uint32_t mWaitingMap[2];                           // +0x284 the deque of models waiting for a slot
    QueuedModelIterator mWaitingBegin;                 // +0x28c
    QueuedModelIterator mWaitingEnd;                   // +0x29c
    bool IsQueued(SP::cMWModel* const& model) const;   // 0x00747640
    bool IsLoading(SP::cMWModel* model) const
    {
        for (uint32_t i = 0; i < 8; ++i)
            if (mLoading[i].mModel == model)
                return true;
        return false;
    }
    void Schedule(const QueuedModel& entry);           // 0x0074bda0
    void Remove(SP::cMWModel* model);                  // 0x0074be40
};

struct JobW { char pad[0x20]; RefCounted* res; };
struct ResListW { void Collect(void*, void*); };   // 0x73bd60 (thiscall on the resource)
extern "C" void __cdecl FUN_00756790(JobW** job, uint32_t inst, uint32_t grp, uint32_t flags) throw(...);
struct ModelFuture {   // retail SP::cFuture<SP::cModelInstance>
    EA::AutoRefCount<SP::cJob> mJob;
    void* Wait() const
    {
        if (mJob) {
            mJob->Wait();
            return mJob->mpReturnValue;
        }
        return 0;
    }
};
struct RetailLoadingModel : QueuedModel {   // retail SP::cModelWorld::cLoadingModel, 0x50 bytes
    bool mIsActive;                                // +0x1c
    EA::AutoRefCount<SP::cJob> mModelsJob;         // +0x20
    EA::AutoRefCount<SP::cJob> mTexturesJob;       // +0x24
    EA::AutoRefCount<SP::cMWModel> mModelRef;      // +0x28
    int mNextLoad;                                 // +0x2c
    ModelFuture mNextModel;                        // +0x30
    EA::AutoRefCount<SP::cModelInstance> mResults[6];   // +0x34
    int mLODs;                                     // +0x4c
};
struct E14V {
    float a, b, c, d;
    static void* operator new(unsigned, void* p) { return p; }
    E14V(const E14V& x) : a(x.a), b(x.b), c(x.c), d(x.d) {}
};
struct E14 {
    unsigned a;
    float v[4];
    bool IsEmpty() const { return ((a >> 31) & 1) != 0; }
    E14(const E14& x);
    E14& operator=(const E14& o);   // 0x7456a0
    static void* operator new(unsigned, void* p) { return p; }
};
inline E14::E14(const E14& x)
{
    a = x.a;
    if (!x.IsEmpty())
        new (v) E14V(*(const E14V*)x.v);
}
E14* __cdecl copy_backward14(E14* first, E14* last, E14* dest);          // 0x745f40
extern "C" E20* Copy20_00745bb0(E20* first, E20* last, E20* dest) throw(...);
__forceinline E14* uninit_copy14(E14* first, E14* last, E14* dest) { return (E14*)Copy20_00745bb0((E20*)first, (E20*)last, (E20*)dest); }   // 0x745bb0
void* __cdecl operator_new_dbg(unsigned size, const char* name, int a, int b, const char* file, int line);
struct VecE14 {
    E14* mBegin; E14* mEnd; E14* mCap;
    void DoInsertValue(E14* pos, const E14& value);
};
// ---- items of slice s0074c260 end

// ---- items of slice s0074d4b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefObj { virtual int AddRef(); virtual int Release(); };
struct PropRef {
  IRefObj* p;
  PropRef() : p(0) {}
  ~PropRef() { if (p) p->Release(); }
  void reset() {
    if (p) {
      IRefObj* t = p;
      p = 0;
      t->Release();
    }
  }
};
struct IPropMgr {
virtual void pv0();
virtual void pv1();
virtual void pv2();
virtual void pv3();
virtual void pv4();
virtual void pv5();
virtual void pv6();
virtual void pv7();
virtual void pv8();
virtual void pv9();
virtual void pv10();
  virtual bool GetPropertyList(uint32_t id, uint32_t group, IRefObj** out);   // +0x2c
};
__forceinline IPropMgr* PropertyManager() { return (IPropMgr*)SP::PropertyManager(); }                                          // 0x0067de30
struct cCookie {
  virtual void* DeletingDtor(int flags);
  int mRefCount;
  char pad8[0xa8 - 8];
  float mV0[3];          // +0xa8
  float mV1[3];          // +0xb4
  float mScale;          // +0xc0
  char padc4[0xcc - 0xc4];
  uint8_t mFlagCC;       // +0xcc
  __forceinline bool UpdatePickMesh(float* box) { return ((SP::cModelInstanceRetail*)this)->UpdatePickMesh(box); }   // 0x007434b0
  bool QueryAllocator(void** a, void** b, void** c, void** d, void** e, void** f, void** g);   // 0x0073b980
  // EA::RefCountTemplate<int>::Release as retail inlines it: the count is held at 1 while the object is deleted.
  int Release() {
    int* const count = &mRefCount;
    const int old = *count;
    _ReadWriteBarrier();
    const int left = old - 1;
    *count = left;
    if (left == 0) {
      *count = 1;
      DeletingDtor(1);
    }
    return left;
  }
  const struct BoxWords& Box() const { return *(const struct BoxWords*)mV0; }   // +0xa8 mBoundingBox
};
struct CookieRef {
  cCookie* p;
  CookieRef() : p(0) {}
  ~CookieRef() {
    if (p) p->Release();
  }
  CookieRef& FUN_00609ea0(const CookieRef& o);   // 0x00609ea0 AutoRefCount<cCookie>::operator=
};
struct cB4Obj {
  uint32_t first;
  char pad[0x18 - 4];
  __forceinline void* FUN_007454f0() { return ((AutoRef*)this)->Release(); }   // 0x007454f0
};
struct cModelWorld_s0074_d4b0;
#pragma pack(push, 4)   // retail puts the 64-bit mask at +0x4c
struct cModelNode {
  cModelNode* mpNext;       // +0x00
  cModelNode* mpPrev;       // +0x04
  uint32_t obj8;            // +0x08 (model object starts here)
  uint32_t mFlags;          // +0x0c
  char mXform[0x38];        // +0x10 cSPTransform
  char pad48[4];
  uint64_t mMask;           // +0x4c (type mask)
  char pad54[0x65 - 0x54];
  uint8_t mLod;             // +0x65
  char pad66[0x74 - 0x66];
  float mRadius;            // +0x74
  float mBoxMin[3];         // +0x78
  float mBoxMax[3];         // +0x84
  char pad90[0x98 - 0x90];
  IRefObj* mProps;          // +0x98
  cCookie* mCookie;         // +0x9c
  char pada0[0xac - 0xa0];
  cCookie* mCookie2;        // +0xac
  char padb0[4];
  cB4Obj mB4;               // +0xb4
  uint8_t mFlagCC;          // +0xcc
  char padcd[0xe4 - 0xcd];
  PickSrc mPickXf;          // +0xe4
  char pad11c[0x12c - 0x11c];
  uint32_t mFlags12c;       // +0x12c
  char pad130[0x138 - 0x130];
  uint32_t mCreateFlags;    // +0x138
  cModelNode(cModelWorld_s0074_d4b0* world);   // 0x00746e50
  void* operator new(size_t, void* p) { return p; }   // constructed in a chunk of gModelNodeAlloc
  void operator delete(void*, void*);                 // 0x00c2e4e0 (empty; called when the constructor throws)
  void* Obj() { return (char*)this + 8; }
  struct BoxWords& Box() { return *(struct BoxWords*)mBoxMin; }               // +0x78 mBoundingBox
  // mCookie (+0x9c) starts an array of model instances, indexed by kind (4 = mCookie2).
  SP::cModelInstanceRetail* Instance(int kind) const { return (SP::cModelInstanceRetail*)(&mCookie)[kind]; }
};
#pragma pack(pop)
struct FixedAllocatorBase_00926650 { bool AddCore(void* core, unsigned n); };   // 0x00926650
struct cFixedAlloc {          // EA::Allocator fixed pool at 0x0162ed08
  char pad[0x10];
  void** mpFree;              // +0x10 (0x0162ed18) head of the free list
  bool AddCore(int a, int b); // 0x00926650
  void* Alloc();              // 0x004fde40
  // Alloc() as retail inlines it at one of its two uses in CreateModel: pop the free list, growing it while it is empty.
  __forceinline void* Malloc() {
    do {
      void** const chunk = mpFree;
      if (chunk) {
        mpFree = (void**)*chunk;
        return chunk;
      }
    } while (AddCore(0, 0));
    return 0;
  }
};
extern cFixedAlloc gModelNodeAlloc;
struct PtrVec {
  void** mpBegin; void** mpEnd; void** mpCapacity;
  // 0x006c1570, under the name SPGraphicsAnimationBaker.cpp defines it by (PtrVec::DoInsertValue is 0x00820bb0 in SPUIPropertyEditor.cpp)
  __forceinline void DoInsertValue(void** pos, void* const& v) { ((FixedVec4*)this)->DoInsertValue((unsigned int*)pos, *(const unsigned int*)&v); }
  void push_back(void* const& v) {
    if (mpEnd < mpCapacity) {
      void** e = mpEnd;
      mpEnd = e + 1;
      if (e) *e = v;
    } else {
      DoInsertValue(mpEnd, v);
    }
  }
  void PushObj(void* obj) {     // push_back of a temporary: the value lives in a stack slot
    void** e = mpEnd;
    void* v = obj;
    if (e < mpCapacity) {
      mpEnd = e + 1;
      if (e) *e = v;
    } else {
      DoInsertValue(e, v);
    }
  }
  void clear() {
    void** first = mpBegin;
    void** last = mpEnd;
    memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
    mpEnd -= (last - first);   // element count: (last-first)>>2, then *4
  }
};
struct cModelFilter {
  uint64_t incl;               // +0x00 required type bits (0 = any)
  uint64_t excl;               // +0x08 excluded type bits
  bool (__cdecl* pred)(void* obj);   // +0x10 optional predicate on the model object
  uint8_t lod;                 // +0x14 default detail level
  uint8_t fl;                  // +0x15 bit0: use per-node lod, bit1: force unit scale
  uint16_t pad;
};
struct cAppProps { char pad[0x2c]; int f2c; char pad30[0x94 - 0x30]; int f94; char pad98[0x118 - 0x98]; int f118; };
struct cGlobalA { char pad[0x3c]; cAppProps* sub; };
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918
namespace SP { class cModelInstance; bool CreateModelInstance(unsigned int, unsigned int, cModelInstance**, unsigned int); }
__forceinline bool __cdecl CreateModelInstance(uint32_t a, uint32_t b, CookieRef* out, uint32_t lod) { return SP::CreateModelInstance(a, b, (SP::cModelInstance**)out, lod); }   // 0x00754ba0
uint32_t __cdecl FUN_007453d0(void* a, cCookie* c, uint32_t flags);                        // 0x007453d0
struct cModelWorldQuery { __forceinline int FUN_00702860(const float* p0, const float* p1, float radius, int max, cModelNode** out) { return ((SP::cHierGrid*)this)->LineQuery(*(const cSPVector3*)p0, *(const cSPVector3*)p1, radius, max, (void**)out); } };  // 0x00702860
struct cModelWorld_s0074_d4b0 {
  char pad0[0x1e];
  uint8_t mbFallback;                  // +0x1e
  char pad1f[0x118 - 0x1f];
  cModelWorldQuery mQuery;             // +0x118 (spatial index)
  char pad11c[0x13c - 0x11c];
  void* mpIndexBegin;                  // +0x13c
  void* mpIndexEnd;                    // +0x140
  char pad144[0x19c - 0x144];
  cModelNode* mListA_next;             // +0x19c sentinel of the active list
  cModelNode* mListA_prev;             // +0x1a0
  cModelNode* mListB_next;             // +0x1a4 sentinel of the secondary list
  cModelNode* mListB_prev;             // +0x1a8
  char pad1ac[0x894 - 0x1ac];
  int mCount894;                       // +0x894
  int mCount898;                       // +0x898

  void* CreateModel(uint32_t a, uint32_t b, uint32_t flags);       // 0x0074d4b0
  bool CollectModels(PtrVec* out, const cModelFilter* f);          // 0x0074d870
  bool CollectSweep(const float* p0, const float* p1, PtrVec* out, const cModelFilter* f, float radius);  // 0x0074d990
  void UpdateFromPropList(IRefObj* props, cModelNode* node, uint32_t flags, int z);   // 0x0074b760
  __forceinline void ScheduleForLoad(cModelNode* node, IRefObj* props, uint32_t a, uint32_t b) { ((SP::cModelWorld*)this)->ScheduleForLoad((SP::cMWModelInternal*)node, (SP::cPropertyList*)props, a, b); }     // 0x0074c910
  cModelNode* ListAEnd() { return (cModelNode*)&mListA_next; }
  cModelNode* ListBEnd() { return (cModelNode*)&mListB_next; }
};
// A bounding box as retail copies it here: two vectors, each moved as three words, the upper corner first.
struct VectorWords { int x, y, z; };
struct BoxWords { VectorWords mLower, mUpper; };
// Bits of a model's flag word as CreateModel sets them. Retail's numbers are three above the development build's
// SP::cMWModel::tFlags from kFlagLoaded on (11 and 12 there), so the names here are read off that enum, not taken from it.
enum { kNodeVisible = 0, kNodeLoaded = 14, kNodeInWorld = 15 };
// The members of SP::cMWModelInternal that CreateModel uses through their real types.
__forceinline eastl::bitset<32>& NodeFlags(cModelNode* n) { return (eastl::bitset<32>&)n->mFlags; }                    // mFlags
inline EA::AutoRefCount<cCookie>& NodeInstance(cModelNode* n) { return *(EA::AutoRefCount<cCookie>*)&n->mCookie; }     // mModelInstance[0]
inline EA::AutoRefCount<CtrlObj>& NodeAnim(cModelNode* n) { return *(EA::AutoRefCount<CtrlObj>*)&n->mB4; }             // mAnimData[0]
static inline void ListPushBack(cModelNode* s, cModelNode* n) {
  n->mpPrev = s->mpPrev;
  n->mpNext = s;
  s->mpPrev = n;
  n->mpPrev->mpNext = n;
}
// ---- items of slice s0074d4b0 end

// ---- items of slice s0074e2b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float gFltMax;           // 0x0140d674
extern const float gNegFltMax;        // 0x013f51ac
struct IntVec {
    int* mpBegin; int* mpEnd; int* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    int& operator[](int i) { return mpBegin[i]; }
    __forceinline void DoInsertValue(int* pos, const int& v) { ((S8*)this)->m4a0(pos, (int*)&v); }   // 0x006ec4a0 (eastl::vector<int>::DoInsertValue, grow path)
    void push_back(const int& x)
    {
        if (mpEnd < mpCapacity) {
            int* e = mpEnd++;
            if (e)
                *e = x;
        } else
            DoInsertValue(mpEnd, x);
    }
};
struct VecIntAdd {
    char pad0[0x4c];
    IntVec v;     // +0x4c
    bool add_unique(int x);
};
struct Node { Node* next; Node* prev; };       // eastl::intrusive_list_node
struct ModelVec {                              // eastl::vector<cMWModelInternal*, sp_vector_allocator>
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    __forceinline void DoInsertValue(void** position, void* const& value) { ((FixedVec4*)this)->DoInsertValue((unsigned int*)position, *(const unsigned int*)&value); }   // 0x006c1570
    void erase(void** first, void** last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(void* const& value)
    {
        if (mpEnd < mpCapacity) {
            void** p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = value;
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};
struct PropValues { char pad[0x2c]; int mValue; };
struct AppProperties { char pad[0x3c]; PropValues* mpValues; };
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918
struct HierGrid {
    char pad0[0x24];
    void** mGridsBegin;                        // +0x24 (retail grid at world+0x118)
    void** mGridsEnd;
    char pad1[0x78 - 0x2c];
    __forceinline int QuerySphere(const void* center, const void* radius, int max, Node** out) { return ((SP::cHierGrid*)this)->BoxRangeQuery(*(const cSPVector3*)center, *(const cSPVector3*)radius, max, (void**)out); }   // 0x007027e0
    __forceinline int QueryFrustum(const void* frustum, int max, Node** out) { return ((SP::cHierGrid*)this)->FrustumQuery(*(SP::cFrustumCull*)frustum, max, (void**)out); }                      // 0x007026d0
    __forceinline int QueryShape(float f, const void* p, int max, Node** out) { return ((SP::cHierGrid*)this)->SphereRangeQuery(f, *(const cSPVector3*)p, max, (void**)out); }                     // 0x00702760
    __forceinline int QueryRay(const void* start, const void* end, float radius, int max, Node** out) { return ((SP::cHierGrid*)this)->LineQuery(*(const cSPVector3*)start, *(const cSPVector3*)end, radius, max, (void**)out); }  // 0x00702860
};
bool __cdecl FilterModelSphere(Node* item, const void* sphere, void* ctx);    // 0x00748800 (anonymous ns)
bool __cdecl FilterModelFrustum(Node* item, const void* frustum, void* ctx);  // 0x007460b0 (anonymous ns)
bool __cdecl FilterModelShape(const SP::cMWModelInternal* model, const ::cSPVector3& center, float radius, const SP::cMWPickInfo& info);  // 0x00748530
struct cModelWorld_s0074_e2b0 {
    char pad0[0x118];
    HierGrid mHierGrid;        // +0x118
    char pad1[0x19c - 0x118 - 0x78];
    Node mGroupList;           // +0x19c
    bool FindModelsInSphere(const void* sphere, ModelVec* out, void* ctx);                    // 0x0074ed00
    bool FindModelsInBox(const void* frustum, ModelVec* out, void* ctx);                      // 0x0074ee80
    bool FindModelsInShape(const void* p, float f, ModelVec* out, void* ctx);                 // 0x0074eb70
    bool RayCastModels(const cSPVector3* start, const cSPVector3* end, struct HitVec* out, const struct ModelFilter* filter, float radius);  // 0x0074e2b0
};
__forceinline void __cdecl EASTL_allocator_deallocate(void* p) { operator delete[](p); }
struct RBNodeBase { RBNodeBase* mpNodeRight; RBNodeBase* mpNodeLeft; RBNodeBase* mpNodeParent; char mColor; };
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
__forceinline RBNodeBase* __cdecl RBTreeIncrement(const RBNodeBase* pNode) { return (RBNodeBase*)RBTreeIncrement((RBNode*)pNode); }
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base*, rbtree_node_base*); }  // 0x00921880
__forceinline void RBTreeErase(RBNodeBase* n, RBNodeBase* a) { eastl::RBTreeErase((eastl::rbtree_node_base*)n, (eastl::rbtree_node_base*)a); }
struct IListenerV {           // vtable with slot 94
    virtual int AddRef();
    virtual int Release();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
virtual void s30();
virtual void s31();
virtual void s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
virtual void s41();
virtual void s42();
virtual void s43();
virtual void s44();
virtual void s45();
virtual void s46();
virtual void s47();
virtual void s48();
virtual void s49();
virtual void s50();
virtual void s51();
virtual void s52();
virtual void s53();
virtual void s54();
virtual void s55();
virtual void s56();
virtual void s57();
virtual void s58();
virtual void s59();
virtual void s60();
virtual void s61();
virtual void s62();
virtual void s63();
virtual void s64();
virtual void s65();
virtual void s66();
virtual void s67();
virtual void s68();
virtual void s69();
virtual void s70();
virtual void s71();
virtual void s72();
virtual void s73();
virtual void s74();
virtual void s75();
virtual void s76();
virtual void s77();
virtual void s78();
virtual void s79();
virtual void s80();
virtual void s81();
virtual void s82();
virtual void s83();
virtual void s84();
virtual void s85();
virtual void s86();
virtual void s87();
virtual void s88();
virtual void s89();
virtual void s90();
virtual void s91();
virtual void s92();
virtual void s93();
    virtual void Notify();    // slot 94 (+0x178)
};
struct MapNode {              // rbtree_node<pair<unsigned, AutoRefCount<IListenerV>>>
    RBNodeBase base;
    unsigned mKey;            // +0x10
    IListenerV* mpValue;      // +0x14
};
struct Node00d0c930;
struct Tree00d0c930 { void Erase(Node00d0c930* node); };
struct ListenerMap {          // eastl::map<unsigned, AutoRefCount<IListenerV>> at resource +0xc
    int mCompare;             // +0x0 (empty compare + allocator)
    RBNodeBase mAnchor;       // +0x4
    unsigned mnSize;          // +0x14
    __forceinline void DoNukeSubtree(RBNodeBase* pNode) { ((Tree00d0c930*)this)->Erase((Node00d0c930*)pNode); }   // 0x00d0c930
    ~ListenerMap() { DoNukeSubtree(mAnchor.mpNodeParent); }
    ListenerMap() {}
    struct iterator { RBNodeBase* mpNode; iterator() {} };
    iterator find(const unsigned& key);      // 0x00e5c780
    void clear()
    {
        DoNukeSubtree(mAnchor.mpNodeParent);
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    iterator end() { iterator e; e.mpNode = &mAnchor; return e; }
    __forceinline void erase(iterator position)
    {
        ((MapNode*)position.mpNode)->mpValue->Notify();
        --mnSize;
        RBTreeIncrement(position.mpNode);
        RBTreeErase(position.mpNode, &mAnchor);
        IListenerV* pValue = *(IListenerV* volatile*)&((MapNode*)position.mpNode)->mpValue;
        if (pValue) pValue->Release();
        EASTL_allocator_deallocate(position.mpNode);
    }
};
struct TableMap {             // second map at resource +0x28 (node nuke at 0x009a9600)
    int mCompare;
    RBNodeBase mAnchor;
    unsigned mnSize;
    void DoNukeSubtree(RBNodeBase* pNode);   // 0x009a9600
    ~TableMap() { DoNukeSubtree(mAnchor.mpNodeParent); }
};
struct IntVecSp {             // eastl::vector<int, sp_vector_allocator>
    int* mpBegin; int* mpEnd; int* mpCapacity;
    ~IntVecSp() throw() {
        if (mpBegin && ((int*)mpBegin)[-1]) EASTL_allocator_deallocate(mpBegin);
    }
};
template <class T> struct AutoRef_s0074_e2b0 {
    T* mpObject;
    AutoRef_s0074_e2b0() : mpObject(0) {}
    ~AutoRef_s0074_e2b0() { if (mpObject) mpObject->Release(); }
    AutoRef_s0074_e2b0& operator=(T* p) {
        if (p != mpObject) {
            T* old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};
struct ResBase0 { virtual ~ResBase0() {} };
struct ResBase1 { virtual ~ResBase1() {} };
struct ListenerResource : ResBase0, ResBase1 {
    int mnRefCount;                // +0x8
    ListenerMap mListeners;        // +0xc
    int mPad24;                    // +0x24
    TableMap mTable;               // +0x28
    int mPad40[2];                 // +0x40
    AutoRef_s0074_e2b0<IListenerV> mpOwner;   // +0x48
    IntVecSp mIds;                 // +0x4c
    ~ListenerResource();             // 0x0074f010
    bool Shutdown();               // 0x0074f0c0
    void RemoveListener(unsigned key);   // 0x0074f130
};
struct Matrix33_s0074_e2b0 {
    float m[9];
    Matrix33_s0074_e2b0() {}
    Matrix33_s0074_e2b0(const Matrix33_s0074_e2b0& o);                  // 0x0041cb40
};
struct cSPTransform_s0074_e2b0 {
    unsigned short mFlags;                // +0x00
    unsigned short mModificationCount;    // +0x02
    cSPVector3 mTranslation;                    // +0x04
    float mScale;                         // +0x10
    unsigned int pad14;                   // +0x14
    Matrix33_s0074_e2b0 mRotation;                   // +0x18
    cSPTransform_s0074_e2b0& operator=(const cSPTransform_s0074_e2b0& x);   // 0x00537dc0
    cSPTransform_s0074_e2b0(const cSPVector3& t, const Matrix33_s0074_e2b0& r) : mTranslation(t), mRotation(r)
    {
        mModificationCount = 0;
        mFlags = 0;
        mScale = 1.0f;
    }
};
struct HitPair { void* mpModel; float mDistance; };
struct HitVec {                       // eastl::vector<pair<cMWModel*, float>, sp_vector_allocator>
    HitPair* mpBegin; HitPair* mpEnd; HitPair* mpCapacity;
    void erase(HitPair* first, HitPair* last);                       // 0x00d018d0
    HitPair* insert(HitPair* position, const HitPair& value);            // 0x0074cd70
};
struct ModelFilter {
    unsigned __int64 mInclude;            // +0x0
    unsigned __int64 mExclude;            // +0x8
    bool (__cdecl *mpCallback)(void* model);   // +0x10
    unsigned char mDefaultLOD;            // +0x14
    unsigned char mFlags;                 // +0x15 (1: use model LOD, 2: ignore model scale)
};
struct LODData { char pad[0xcc]; int mValid; };
struct ModelItem : Node {             // cMWModelInternal (intrusive list node first)
    void* mpModel;                    // +0x08
    unsigned mFlags;                  // +0x0c
    cSPTransform_s0074_e2b0 mTransform;          // +0x10
    unsigned __int64 mMask;           // +0x4c
    char pad2[0x65 - 0x54];
    unsigned char mLOD;               // +0x65
    char pad3[0x74 - 0x66];
    float mBoundRadius;               // +0x74
    float mBox[6];                    // +0x78
    char pad4[0x9c - 0x90];
    LODData* mpLOD3;                  // +0x9c
    char pad5[0xac - 0xa0];
    LODData* mpLOD2;                  // +0xac
};
bool __cdecl RayModelLOD(const cSPVector3* start, const cSPVector3* end, const cSPTransform_s0074_e2b0* xf, const float* bounds, const Matrix33_s0074_e2b0* basis,
                         ModelItem* item, int variant, float* pDist, float radius);   // 0x00748ad0
bool __cdecl RayBox(const cSPVector3* start, const cSPVector3* end, const cSPTransform_s0074_e2b0* xf, float x0, float y0, float z0, float x1, float y1, float z1,
                    float* pDist, float radius);                                      // 0x007442c0
__forceinline Matrix33_s0074_e2b0* __cdecl BuildBasis(Matrix33_s0074_e2b0* out, const cSPVector3* dir, const cSPVector3* up) { return (Matrix33_s0074_e2b0*)SP::Matrix3FromDirections((rw::math::fpu::Matrix33Template<float, 0>*)out, *(const rw::math::fpu::Vector3Template<float, 0>*)dir, *(const rw::math::fpu::Vector3Template<float, 0>*)up); }         // 0x0069b1c0
// ---- items of slice s0074e2b0 end

// ---- items of slice s0074f200 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t g_renderStateDirty;                                         // 0x016fa38c
extern uint32_t DAT_016f9244;
extern uint32_t gSkinnerRasterDelta;  // 0x016f921c
void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags, const char* file, int line);
void operator delete[](void* p);
struct cFeedbackEvent;
struct RbNodeU {
    RbNodeU* mpNodeRight;     // +0
    RbNodeU* mpNodeLeft;      // +4
    RbNodeU* mpNodeParent;    // +8
    uint32_t mColor;          // +0xc
    uint32_t mKey;            // +0x10
    cFeedbackEvent* mValue;   // +0x14
};
struct cFeedbackEvent {
    virtual void AddRef();
    virtual void Release();    // ref-counted event: vtable slot 1 (the original unwind funclets 0x7455d0/0x7a9610 call [vt+4])
};
struct AutoRefFE {            // AutoRefCount<cFeedbackEvent>
    cFeedbackEvent* mp;
    AutoRefFE() : mp(0) {}
    AutoRefFE(const AutoRefFE& o) : mp(o.mp) { if (mp) mp->AddRef(); }
    ~AutoRefFE() { if (mp) mp->Release(); }
};
struct PairUU {               // eastl::pair<const uint32_t, AutoRefCount<cFeedbackEvent>>
    uint32_t first;
    AutoRefFE second;
    PairUU(const uint32_t& k, const AutoRefFE& v) : first(k), second(v) {}
};
struct RbIterU {
    RbNodeU* mpNode;
    RbIterU(RbNodeU* p) : mpNode(p) {}
    RbIterU(const RbIterU& o) : mpNode(o.mpNode) {}
};
struct CompactMapUU {
    char pad0[4];
    RbNodeU mAnchor;          // +4 (right/left/parent/color)
    uint32_t mKeyDummy;
    uint32_t mnSize;
    struct TrueTag {};        // eastl::true_type (1-byte empty tag passed by value)
    RbIterU Insert(RbIterU pos, const PairUU& value, TrueTag tag);   // 0x0074c170 (DoInsertValue with hint)
    cFeedbackEvent*& Subscript(const uint32_t& key);                                             // 0x0074f200
};
struct cOccluder_s0074_f200 {
    uint32_t v[6];
};
typedef bool(__cdecl* OccluderCompare)(const cOccluder_s0074_f200&, const cOccluder_s0074_f200&);
__forceinline void quick_sort_impl(cOccluder_s0074_f200* first, cOccluder_s0074_f200* last, int kDepthLimit, OccluderCompare compare) { eastl::quick_sort_impl((cOccluder_s0074_c260*)first, (cOccluder_s0074_c260*)last, kDepthLimit, (OccCmp)compare); }   // 0x0074d190
void quick_sort(cOccluder_s0074_f200* first, cOccluder_s0074_f200* last, OccluderCompare compare);
struct ModelSortRec;
void InsertionSort_7459c0(ModelSortRec* first, ModelSortRec* last, bool (__cdecl* compare)(const ModelSortRec&, const ModelSortRec&));
__forceinline void insertion_sort(cOccluder_s0074_f200* first, cOccluder_s0074_f200* last, OccluderCompare compare) { InsertionSort_7459c0((ModelSortRec*)first, (ModelSortRec*)last, (bool (__cdecl*)(const ModelSortRec&, const ModelSortRec&))compare); }
struct ModelSortRec;
void Sort24(ModelSortRec* first, ModelSortRec* last, bool (__cdecl* compare)(const ModelSortRec&, const ModelSortRec&));
__forceinline void insertion_sort_unguarded(cOccluder_s0074_f200* first, cOccluder_s0074_f200* last, OccluderCompare compare) { Sort24((ModelSortRec*)first, (ModelSortRec*)last, (bool (__cdecl*)(const ModelSortRec&, const ModelSortRec&))compare); }
template <typename Size>
inline Size Log2(Size n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return (Size)(i - 1);
}
struct Elem1C {
    uint32_t v[7];
    Elem1C(const Elem1C& o);                 // 0x00743b60
    Elem1C& operator=(const Elem1C& o);      // 0x00747190
};
extern "C" Elem28* UninitCopy_00743d90(const Elem28* first, const Elem28* last, Elem28* dst) throw(...);
__forceinline Elem1C* ext_copy_range(Elem1C* first, Elem1C* last, Elem1C* dest) { return (Elem1C*)UninitCopy_00743d90((const Elem28*)first, (const Elem28*)last, (Elem28*)dest); }        // 0x00743d90 (returns end of dest)
void ext_copy_range_tail(Elem1C* first, Elem1C* last, Elem1C* dest);      // 0x00745f00
extern "C" struct RCElemV_748470* FUN_00748470(struct RCElemV_748470* first, struct RCElemV_748470* last, struct RCElemV_748470* dst) throw(...);
__forceinline Elem1C* ext_copy_backward(Elem1C* first, Elem1C* last, Elem1C* dest) { return (Elem1C*)FUN_00748470((RCElemV_748470*)first, (RCElemV_748470*)last, (RCElemV_748470*)dest); }     // 0x00748470
static __forceinline Elem1C* uninit_move1C(Elem1C* first, Elem1C* last, Elem1C* dest)
{
    Elem1C* const result = ext_copy_range(first, last, dest);
    ext_copy_range_tail(first, last, dest);
    return result;
}
struct VecElem1C {
    Elem1C* mpBegin;
    Elem1C* mpEnd;
    Elem1C* mpCapacity;
    uint32_t mAllocator;
    Elem1C* mpPoolBegin;    // +0x10 (fixed buffer; never freed)
    void DoInsertValue(Elem1C* position, const Elem1C& value);
};
static const char kEastlAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
struct SPTransform {
    char data[0x38];
    SPTransform& operator=(const SPTransform& o);   // 0x00537dc0
};
struct ModelInfo {
    uint32_t mId;
    SPTransform mTransform;
    ModelInfo(const ModelInfo& o);                  // 0x00747ac0
    ModelInfo& operator=(const ModelInfo& o)
    {
        mId = o.mId;
        mTransform = o.mTransform;
        return *this;
    }
};
extern "C" struct ModelInfoElem* FUN_00748170(struct ModelInfoElem* first, struct ModelInfoElem* last, struct ModelInfoElem* dst) throw(...);
__forceinline ModelInfo* ext_mi_copy(ModelInfo* first, ModelInfo* last, ModelInfo* dest) { return (ModelInfo*)FUN_00748170((ModelInfoElem*)first, (ModelInfoElem*)last, (ModelInfoElem*)dest); }   // 0x00748170
void ext_mi_fill_n(ModelInfo* dest, uint32_t n, const ModelInfo* value, uint32_t nAgain);                                // 0x00747c90
void ext_mi_copy_ex(ModelInfo** pResult, ModelInfo* first, ModelInfo* last, ModelInfo* dest, ModelInfo* firstAgain);     // 0x00747b70
ModelInfo* ext_mi_copy_backward(ModelInfo* first, ModelInfo* last, ModelInfo* dest);                                     // 0x007484f0
struct VecModelInfo {
    ModelInfo* mpBegin;
    ModelInfo* mpEnd;
    ModelInfo* mpCapacity;
    uint32_t mAllocator;
    ModelInfo* mpPoolBegin;
    void DoInsertValues(ModelInfo* position, uint32_t n, const ModelInfo& value);
};
struct ShaderRef {              // intrusive ref (refcount at +4, deleting dtor in slot 0)
    void* vtbl;
    int mnRefCount;
    __forceinline int DrawBatch(void* arg, uint32_t drawArg) { return ((SP::cModelInstanceRetail*)this)->Dispatch((int)arg, (int)drawArg); }   // 0x0073fd20
};
static __forceinline int ReleaseRef(ShaderRef* ref) { const int count = ref->mnRefCount - 1; ref->mnRefCount = ref->mnRefCount - 1; return count; }
struct ShaderRefPtr {
    ShaderRef* mp;
    ShaderRefPtr() : mp(0) {}
    ~ShaderRefPtr()
    {
        if (mp && ReleaseRef(mp) == 0) {
            mp->mnRefCount = 1;
            ((void(__thiscall*)(ShaderRef*, int))(*(void***)mp)[0])(mp, 1);
        }
    }
};
struct cDrawModelInfo_s0074_f200 {
    char pad0[0xc];
    uint32_t mFlags;                  // +0xc
    char pad10[0x54 - 0x10];
    float mColor[4];                  // +0x54
    char pad64[0x9c - 0x64];
    ShaderRefPtr mShaders[4];         // +0x9c (indexed by mLayerType)
    char padac[0xb0 - 0xac];
    ShaderRef* mpAltShader;           // +0xb0
    char padb4[0xd8 - 0xb4];
    uint32_t mDrawArg;                // +0xd8
    char padDC[0x128 - 0xdc];
    uint8_t mLayerType;               // +0x128
    char pad129[0x134 - 0x129];
    void** mpExtra;                   // +0x134
};
static inline uint8_t VariantByte(const cDrawModelInfo_s0074_f200* i) { return *((const uint8_t*)i + 0x64); }
struct DrawEntry {
    cDrawModelInfo_s0074_f200* pInfo;
    float fDistance;
};
struct DrawList {
    DrawEntry* mpBegin;
    DrawEntry* mpEnd;
};
struct Float4 {
    float x, y, z, w;
    Float4() {}
    Float4& operator=(const Float4& o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
        return *this;
    }
};
struct Camera {
    void GetFrustumPlanes(Float4* out);                                     // 0x007c44e0
};
__forceinline void SetBlendMode(uint32_t mode) { rw::graphics::GlobalState::SetBlendMode((rw::graphics::BlendMode)mode); }                                           // 0x011f1340
// ---- Drawing one layer ----
struct DrawColor {
    float r, g, b, a;
    DrawColor() {}
    DrawColor(float x, float y, float z, float w) : r(x), g(y), b(z), a(w) {}
};
static __forceinline bool operator!=(const DrawColor& x, const DrawColor& y) { return x.r != y.r || x.g != y.g || x.b != y.b || x.a != y.a; }
struct DrawVariant { uint32_t mVariant; DrawColor mColor; };
struct DrawCompare { char mUnused; };     // passed as one zero byte
static __forceinline bool HasDrawFlag(const cDrawModelInfo_s0074_f200* info, int bit) { return ((info->mFlags >> bit) & 1) != 0; }
static __forceinline uint32_t GetSignBit(float f) { return *(const uint32_t*)&f >> 31; }
// How many of the four values are negative.
static __forceinline int8_t GetSignCount(const DrawColor& v)
{
    const DrawColor values(v.r, v.g, v.b, v.a);
    const uint32_t* const bits = (const uint32_t*)&values;
    int8_t count = (int8_t)(bits[0] >> 31);
    count += (int8_t)(bits[1] >> 31);
    count += (int8_t)(bits[2] >> 31);
    count += (int8_t)(bits[3] >> 31);
    return count;
}
static __forceinline void SetLayerBlend(uint32_t mode)
{
    SetBlendMode(mode);
    g_renderStateDirty |= 0x40100;
    gSkinnerRasterDelta = 0;
    DAT_016f9244 = 8;
}
struct cModelWorld_s0074_f200 {
    char pad0[0x8a4];
    int mnDrawnOpaque;       // +0x8a4
    int mnDrawnAlpha;        // +0x8a8
    int mnDrawnTotal;        // +0x8ac
    __forceinline void SetViewport(uint8_t* pVariant) { ((cModelWorld_s0074_4ad0*)this)->FillColor((int*)pVariant); }       // 0x00745140 (thiscall on the world)
    void DrawLayer(bool bAlpha, DrawList* pList, uint32_t flags, void* pArg, Camera* pCamera);
};
struct RbAnchorBase {
    RbAnchorBase* mpNodeRight;
    RbAnchorBase* mpNodeLeft;
    RbAnchorBase* mpNodeParent;
    char mColor;
};
struct RbTreeAllocator {
    RbTreeAllocator(const char* = 0) {}
};
struct RbTreeHeader {
    int mCompare;                 // +0x00 (empty less<>)
    RbAnchorBase mAnchor;         // +0x04
    uint32_t mnSize;              // +0x14
    RbTreeAllocator mAllocator;   // +0x18
    RbTreeHeader() : mAnchor(), mnSize(0) { reset(); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct FeedbackBaseA {
    virtual void a0();
};
struct FeedbackBaseB {
    uint32_t mRefCount;
    virtual void b0();
    FeedbackBaseB() : mRefCount(0) {}
};
struct cFeedbackMgr : FeedbackBaseA, FeedbackBaseB {
    RbTreeHeader mTreeA;          // +0x0c
    RbTreeHeader mTreeB;          // +0x28
    uint32_t mn44, mn48, mn4c, mn50, mn54;
    cFeedbackMgr();
    int AllocSlot(uint32_t key, uint32_t unused);   // 0x0074fe10
    bool StartJobs(void** pSource);                 // 0x0074fea0
    virtual void a0();
    virtual void b0();
};
struct SlotTree {
    uint32_t mpad;
    void find(RbNodeU** pResult, const uint32_t* key);              // 0x00e5c780 (rbtree<uint, pair<const uint, AutoRef<cFeedbackEvent>>>::find)
};
struct SlotIndexTree {
    uint32_t mpad;
    __forceinline uint32_t& operator[](const uint32_t& key) { return *((MapUU*)this)->operator_idx(&key); }                       // 0x00643a40 (map<uint,uint>::operator[])
};
struct SlotAllocator {
    char pad0[0x28];
    SlotTree mTree;                                                 // +0x28 (shared tree object; anchor at +0x2c)
    char mAnchor[0x18];                                             // +0x2c (tree anchor / end node)
    int mnNextSlot;                                                 // +0x44
    int Allocate(uint32_t key, uint32_t unused);
};
struct IJobManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool CreateJob(struct cJobRef* pRef);      // slot 4 (0x10)
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Lock();                               // slot 8 (0x20)
    virtual void Unlock();                             // slot 9 (0x24)
};
__forceinline IJobManager* GetJobManager() { return (IJobManager*)SP::GetJobManager(); }                          // 0x0068f4d0
struct cJob {
    void (*mpCallback)(void*);                         // +0x00
    void* mpCallbackData;                              // +0x04
    char pad08[0x10];
    uint32_t mFlags;                                   // +0x18
    __forceinline void SetDependency(cJob* pOther) { ((SP::cJob*)this)->AddDependency((SP::cJob*)pOther); }                  // 0x00691380 (this = dependent)
    __forceinline void Start() { ((SP::cJob*)this)->Resume(); }                                      // 0x006909b0
    __forceinline void Release() { ((SP::cJob*)this)->Release(); }                                    // 0x00690120
    void SetCallback(void (*f)(void*), void* data) { mpCallback = f; mpCallbackData = data; }
};
struct cJobRef {
    cJob* mp;
    void reset() { if (mp) { cJob* pOld = mp; mp = 0; pOld->Release(); } }
};
struct JobLock {
    IJobManager* m;
    JobLock(IJobManager* mgr) : m(mgr) { m->Lock(); }
    ~JobLock() { m->Unlock(); }
};
struct cFeedbackJobs {
    void* mpModel;                                     // +0x00
    char pad04[0x18];
    uint8_t mbStarted;                                 // +0x1c
    char pad1d[3];
    cJobRef mJobA;                                     // +0x20
    cJobRef mJobB;                                     // +0x24
    struct Tree28 {
        uint32_t mpad;
        void ResetTree(uint32_t first);                // 0x00478db0 (thiscall on this+0x28)
    } mTree28;                                         // +0x28
    uint32_t mnState;                                  // +0x2c
    cJobRef mJobC;                                     // +0x30
    char pad34[0x4c - 0x34];
    uint32_t mbActive;                                 // +0x4c
    __forceinline void Assign(void** pSource) { ((Stub00747190*)this)->F(*(const QueuedModel*)pSource); }        // 0x00747190
    bool Start(void** pSource);
};
void JobCallback(void*);                               // 0x0074d080
struct cOccluderInfo {
    float v[4];
    cOccluderInfo() {}
    cOccluderInfo(const cOccluderInfo& o)
    {
        v[0] = o.v[0];
        v[1] = o.v[1];
        v[2] = o.v[2];
        v[3] = o.v[3];
    }
};
struct SlotEntry {
    uint32_t mFlags;            // bit31 free, bit30 last, low 30 bits next-free link
    cOccluderInfo mItem;
};
struct SlotVectorOccluder {
    SlotEntry* mpBegin;
    SlotEntry* mpEnd;
    SlotEntry* mpCapacity;
    uint32_t mAllocator;
    uint32_t mUnused10;
    uint32_t mMinFree;          // +0x14
    uint32_t mFreeHead;         // +0x18
    __forceinline void DoInsertEntry(SlotEntry* position, const SlotEntry& value) { ((VecE14*)this)->DoInsertValue((E14*)position, *(const E14*)&value); }   // 0x0074ce20
    uint32_t create(const cOccluderInfo& item);
};
// ---- items of slice s0074f200 end

// ---- hand-kept items of s00750180 begin (functions of this slice that mig7 skips stay in the TU and need them; rewrite.py drops items only they use)
struct OccluderPos_s0075_0780 { float x, y, z; };
struct cOccluderInfo_s0075_0780 { int f0; OccluderPos_s0075_0780 pos; float r; };
struct SlotVector {
    cOccluderInfo_s0075_0780* mBegin;   // +0x00
    char pad0[0x18];
    __forceinline int create(void* out) { return (int)((SlotVectorOccluder*)this)->create(*(const cOccluderInfo*)out); }   // 00750030
    cOccluderInfo_s0075_0780& operator[](int n) { return mBegin[n]; }
};
struct MW6 {
    char pad[0x2bc];
    SlotVector vec;          // +0x2bc
    int AddOccluder(int* src, float f);
};
// ---- hand-kept items of s00750180 end

// ---- hand-kept items of s00751560 begin (functions of this slice that mig7 skips stay in the TU and need them; rewrite.py drops items only they use)
namespace SP {
struct cSPVector3 {
  float x, y, z;
};
}
namespace SP {
struct cSPMatrix3 {
  float m[9];
};
}
namespace SP {
struct cSPTransform_s0075_1560 {
  uint16_t mFlags;
  uint16_t mModificationCount;
  cSPVector3 mTranslation;
  float mScale;
  cSPMatrix3 mRotation;
};
}
namespace SP {
class cMWObject_s0075_1560 {
 public:
  cIModelWorld* mWorld;
  uint32_t mFlags;
  char pad_8[0x38];
  int mRefCount;  // +0x40
};
}
namespace SP {
struct cModelInfo_s0075_1560 {
  cMWObject_s0075_1560* mObject;
  cSPTransform mLocalTransform;
};
}
namespace SP {
inline cModelInfo_s0075_1560* CopyModelInfos(cModelInfo_s0075_1560* first, cModelInfo_s0075_1560* last, cModelInfo_s0075_1560* dest) {
  for (; first != last; ++first, ++dest)
    *dest = *first;
  return dest;
}
struct ModelInfoVector_s0075_1560 {
  cModelInfo_s0075_1560* mpBegin;
  cModelInfo_s0075_1560* mpEnd;
  cModelInfo_s0075_1560* mpCapacity;
  int size() const { return (int)(mpEnd - mpBegin); }
  static void DoDestroyValues(cModelInfo_s0075_1560* first, cModelInfo_s0075_1560* last) {
    for (; first != last; ++first)
      first->~cModelInfo_s0075_1560();
  }
  void clear() {
    cModelInfo_s0075_1560* const first = mpBegin;
    cModelInfo_s0075_1560* const last = mpEnd;
    cModelInfo_s0075_1560* const position = CopyModelInfos(last, mpEnd, first);
    DoDestroyValues(position, mpEnd);
    mpEnd -= (last - first);
  }
};
class cMWGroup_s0075_1560 {
 public:
  char pad_0[0x44];
  ModelInfoVector_s0075_1560 mObjects;  // +0x44
};
}
namespace SP {
class cMWGroupInternal_s0075_1560 {
 public:
  void* mNodeNext;
  void* mNodePrev;
  cMWGroup_s0075_1560 mGroup;  // +0x8
};
}
namespace SP {
struct MWGroupDtorStub { void F(); };
}
// ---- hand-kept items of s00751560 end

// ---- hand-kept items of s00753270 begin (functions of this slice that mig7 skips stay in the TU and need them; rewrite.py drops items only they use)
__forceinline void* RBTreeIncrement(void* p) { return RBTreeIncrement((RBNode*)p); }
struct TreeNode_00753540 {
  char pad_0[0x14];
  void* mObject;  // +0x14
};
struct TreeWalker_00753540 {
  char pad_0[0x10];
  void* mEnd;   // +0x10
  void* mRoot;  // +0x14
  void ForEach(float a, float b);
};
struct NodeRunThunk {
  void Run(float a, float b);
};
// ---- hand-kept items of s00753270 end

// ---- items of slice s00745ac0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int BuildRuntimeModelFromKey(void* instance, SP::cGameModelResource** resource, EA::ResourceMan::Key key, const Xf_s0074_9370& transform) throw(...);   // 0x007760a0
struct AutoRefSlot {
    void* p;
    void* Release();   // 0x007454f0
};
__forceinline uint32_t* VariantTypeTraits_Key_GetTPTR_00454b10(void* variantData) { return (uint32_t*)VariantTypeTraits_Key_GetTPTR((EA::Variant*)variantData); }
struct SlotObj_s0074_5ac0 { void F(int idx, void* handle); };
struct ObjD8_s0074_5ac0 { __forceinline void G(void* info) { ((ThreadedRef*)this)->Assign((BlobShadowThreadedObject*)info); } };
struct MWInternal_s0074_5ac0 {
    unsigned char pad0[0x9c];
    SlotObj_s0074_5ac0* mSlots[4];      // +0x9c
    unsigned char padAC[0xd8 - 0xac];
    ObjD8_s0074_5ac0* mD8;              // +0xd8
};
struct VecField {
    void* mBegin;    // +0x00
    void* mEnd;      // +0x04
    unsigned char pad8[0x0c - 0x08];
    void* mCapacity; // +0x0c
    void* mStore;    // +0x10
    unsigned char pad14[0x18 - 0x14];
    void* mExtra;    // +0x18
    unsigned char pad1c[0x24 - 0x1c];
    void* mOther;    // +0x24
};
struct HullQuery {
    uint32_t mKey;    // +0x00
    uint32_t mType;   // +0x04
    void*    m0;      // +0x08
    void*    m1;      // +0x0c
    void*    m2;      // +0x10
    void*    m3;      // +0x14
    void*    mInst;   // +0x18
};
struct VariantKey { uint32_t a, b; int c; };
struct IVirtual { virtual int v0(int); virtual int v1(int); };
namespace __equiv_ann1 {
struct ObjD8_s0074_5ac0 {
    void G();   // 0x0041d8b0 (equiv t3)
};
}
namespace __equiv_ann1 {
struct SlotObj_s0074_5ac0 {
    void F();   // 0x00743150 (equiv t3)
};
}
// ---- items of slice s00745ac0 end

// ---- items of slice s007469b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
char __fastcall FUN_007c4510(void* viewer, int, float x, float y, void* outA, void* outB);  // 0x007c4510 (ret 0x10; edx unused)
extern "C" void FUN_00743b20();
int  SP_GetPropertyAsIntArray(void* props, uint32_t key, int* count, int* data); // 0x0051e5e0
void DrawRecord_CtorProto(void* owner);
// ---- items of slice s007469b0 end

// ---- items of slice s00747920 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPTransform_s0074_7920 {
    unsigned short mFlags; unsigned short mModificationCount;
    Vector3 mTranslation; float mScale; float mRotation[9];
    __forceinline void FUN_004ff6d0(Vector3* p) { ((cSPTransform*)this)->BackTransformPoint(*(cSPVector3*)p); }   // 0x004ff6d0 BackTransformPoint
};
void* operator_new(uint32_t n, const char* name, int a, int b, const char* file, int line);
struct CullModel_s0074_7920 {
    unsigned char pad0[0x0c];
    uint32_t mFlags;         // +0x0c
    unsigned char mXform[0x38];   // +0x10 cSPTransform
    unsigned char pad48[0x4c - 0x48];
    uint32_t mMaskA;         // +0x4c
    uint32_t mMaskB;         // +0x50
    unsigned char pad54[0x65 - 0x54];
    unsigned char mC0;       // +0x65
    unsigned char pad66[0x74 - 0x66];
    float mRadius;           // +0x74
    float mBoxMinX;          // +0x78
    unsigned char pad7c[0x84 - 0x7c];
    float mBoxMaxX;          // +0x84
    unsigned char pad88[0x9c - 0x88];
    void* mInst1;            // +0x9c
    unsigned char pada0[0xac - 0xa0];
    void* mInst2;            // +0xac
    unsigned char padb0[0xe4 - 0xb0];
    unsigned char mTransform[0x38]; // +0xe4
};
// ---- items of slice s00747920 end

// ---- items of slice s00748800 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00748800 end

// ---- items of slice s0074a290 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float DAT_01485720;  // 0x01485720
extern "C" void __cdecl FUN_006a0c30(void* list, unsigned key, int* count, void* out) throw(...);  // 0x6a0c30
__forceinline void* __cdecl GfxAlloc(unsigned int size, const char* name, int flags, int dbg, const char* file, int line) { return operator new[](size, name, flags, (unsigned int)dbg, file, line); }
__forceinline bool __cdecl CreateModelInstance(unsigned id, unsigned idx, void** out, unsigned flags) { return SP::CreateModelInstance(id, idx, (SP::cModelInstance**)out, flags); } // 0x754ba0
__forceinline extern void __cdecl Sub7340(void* obj) { InitializeModelAnimations((int)obj); }                              // 0x747340
extern "C" float __cdecl sqrtf(float);
__forceinline void* EffectsManager() { return SP::EffectsManager(); }     // 0x67ddd0
extern bool __cdecl PropReserve(void* list, unsigned key, int* count, void* out);     // 0x6a0ae0
__forceinline bool PropGetFloats(void* list, unsigned key, int* count, void* out) { return SP::GetPropertyAsFloatArray((SP::cPropertyList const*)list, key, count, (float**)out); }   // 0x6a08b0
extern "C" bool __cdecl GetPropertyAsVector3Array_006a0990(void* list, unsigned key, int* count, void* out) throw(...);     // 0x6a0990
extern "C" void* __cdecl memset(void*, int, unsigned);
static __forceinline void ReleaseSlot(void** slot)
{
    void* q = *slot;
    if (q) {
        *slot = 0;
        uint32_t* rc = (uint32_t*)((char*)q + 4);
        if (--*rc == 0) {
            *rc = 1;
            ((void(__thiscall*)(void*, int))VT(q)[0])(q, 1);
        }
    }
}
struct cSPTransform_s0074_a290_s0074_a290 {
    uint16_t f0;
    uint16_t f2;
    float    f4;
    float    f8;
    float    fc;
    float    f10;
    float    m[9];        // +0x14
    __forceinline void operator=(const cSPTransform_s0074_a290_s0074_a290& o) { ((cSPTransform*)this)->operator=(*(const cSPTransform*)&o); }   // 0x537dc0
    __forceinline void Compose(const cSPTransform_s0074_a290_s0074_a290* o) { ((PickSrc*)this)->Accumulate(*(const PickSrc*)o); }   // ComposeTransforms 0x40ccb0
};
// 0x6271a0 writes the transform into *result and returns result; callers use the returned pointer directly
__forceinline cSPTransform_s0074_a290_s0074_a290* translateTransform_s0074_a290(cSPTransform_s0074_a290_s0074_a290* result, const void* xform, const void* src) { return (cSPTransform_s0074_a290_s0074_a290*)translateTransform((void*)result, (void*)xform, (void*)src); }   // 0x6271a0
struct Matrix3_s0074_a290 {
    float m[9];
    __forceinline void Assign(const void* src) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)src); }   // 0x41cb40
};
struct cModelInstance_s0074_a290_s0074_a290 {
    __forceinline bool BuildBaked(cSPTransform_s0074_a290_s0074_a290* t, void* arg) { return ((SP::cModelInstanceRetail*)this)->GetBakedMeshes((::cTransformData*)t, (::cRefVecL*)arg); }   // FUN_00743270
    __forceinline bool GetMeshesX(void* arg) { return ((SP::cModelInstanceRetail*)this)->GetMeshes(arg); }       // FUN_0073eb90
};
namespace SP {
class cModelWorld_s0074_a290_s0074_a290 { public:
    char pad[0x800];

    void ReleaseTransformedHull(void** pp);              // 0074a650 0x0074a650
    void FreeTransformedBuffer();                        // 0074b150 0x0074b150
    void RemoveOccluder(int idx);                        // 0074a8c0
    bool GetBakedMeshes(void* model, void* arg2);        // 0074a690 0x0074a690
    bool GetBakedMeshesUnscaled(void* model, void* arg2); // 0074a700 0x0074a700
    bool GetBakedMeshes2(void* model, void* arg2, cSPTransform_s0074_a290_s0074_a290* out);  // 0074a780 0x0074a780
    bool GetMeshes(void* model, void* arg2, cSPTransform_s0074_a290_s0074_a290* out);        // 0074a850 0x0074a850
    static void __stdcall SetExternalEffectsTransform(void* a, void* b, void* c);  // 0074a290 0x0074a290
    void SubA490(void* a, void* b);                      // 0074a490 0x0074a490
    void AddAttachments(char* model);                    // 0074ac80 0x0074ac80
};  // namespace SP
}
__forceinline void SP::cModelWorld_s0074_b170::AddAttachments(ListNode_s0074_b170* n) { ((SP::cModelWorld_s0074_a290_s0074_a290*)this)->AddAttachments((char*)n); }  // 0x0074ac80

struct EffRec {
    uint32_t id;       // +0x00
    uint32_t id2;      // +0x04
    void*    obj;      // +0x08
    cSPTransform_s0074_a290_s0074_a290 xf;   // +0x0c
    uint32_t pad;      // +0x44
};
typedef void (__cdecl *Sub9510Fn)(void*, unsigned, void*, unsigned);   // 0x6b9510
typedef void (__cdecl *VecCopyFn)(void*, const void*, unsigned);       // 0x11e0744
struct XformKernel;
void __cdecl FUN_006b9510(const XformKernel* xf, int count, float* p, int stride);  // 0x006b9510
struct PropKey { uint32_t id; uint32_t id2; int idx; };             // 0xc bytes
__forceinline bool GetPropertyAsKey(void* list, unsigned key, PropKey* out) { return GetPropertyAsKey_006a1250(list, key, out); }   // 0x6a1250
struct cSPBoundingBox_s0074_a290 {
    float w[6];
    __forceinline void TransformBy(const void* xf) { ((::BoundingBox*)this)->TransformBy(*(const ::Transform*)xf); }   // 0x409dd0
};
struct IRel { virtual void v0(); virtual void Release(); };
struct Rec48_s0074_a290 {
    unsigned __int64 mEffectID;                            // +0
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mpEffect;  // +8
    cSPTransform_s0074_a290_s0074_a290 xf;   // +0xc
    uint8_t  flag;     // +0x44
    Rec48_s0074_a290();                                    // 0x746de0
    ~Rec48_s0074_a290() {}                                 // 0xae9670
};
void* operator new[](size_t, const char*, int, int, int, int);   // 0xf473a0
#define VCALL(T, obj, off) ((T)VT(obj)[(off) / 4])
// ---- items of slice s0074a290 end

// ---- items of slice s0074b170 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void* __cdecl eastl_alloc(unsigned int size, const char* name, int flags, int dbg, const char* file, int line) { return operator new[](size, name, flags, (unsigned int)dbg, file, line); }
struct T1c {
    uint32_t b[7];                 // 0x1c bytes
    T1c(const T1c&);
    void CopyFrom(const T1c& v);   // @ 0x743b60 retail copy constructor
};
struct Vec1c {
    char pad[0x18];
    T1c* end;      // +0x18
    char pad2[4];
    T1c* cap;      // +0x20
    __forceinline void Grow(const T1c* v);       // @ 0x747980 reallocate/grow path
    void DoInsert(const T1c* v);
};
struct ListLink {                    // intrusive list head / node link (8 bytes)
    ListLink* mPrev;                 // +0x00
    ListLink* mNext;                 // +0x04
};
struct ListNode_s0074_b170_s0074_b170 {                    // embedded node
    ListLink  mLink;                 // +0x00
    uint32_t  mPad;                  // +0x08
    uint32_t  mFlags;                // +0x0c
};
struct ListNodeTail {                // what the caller passes: 8 bytes into the node
    uint32_t  mPad;                  // +0x00 (node +0x08)
    uint32_t  mFlags;                // +0x04 (node +0x0c)
};
namespace SP {
class cModelWorld_s0074_b170_s0074_b170 { public:
    char pad0[0x1c];
    char mWorldType;                 // +0x1c
    char pad1[0x19c - 0x1d];
    ListLink  mListA;                // +0x19c
    ListLink  mListB;                // +0x1a4
    void AddAttachments(ListNode_s0074_b170_s0074_b170* n);      // @ 0x74ac80
    void ShutdownModel(ListNode_s0074_b170_s0074_b170* n);       // @ 0x746b90
    void SetInWorld(ListNodeTail* n, bool b);
};
}
__forceinline void SP::cModelWorld_s0074_b170_s0074_b170::AddAttachments(ListNode_s0074_b170_s0074_b170* n) { ((SP::cModelWorld_s0074_a290_s0074_a290*)this)->AddAttachments((char*)n); }  // 0x0074ac80
struct SlotEntry_s0074_b170 {                                      // 0x1c-byte local (EH-scoped)
    uint32_t w[7];
    SlotEntry_s0074_b170();
    ~SlotEntry_s0074_b170();
};
SlotEntry_s0074_b170::~SlotEntry_s0074_b170() {}
__forceinline const float* ValFloat_s0074_b170(Property* p)
{
    if (p->mnType == 0xd || p->mnType == 0x10) return (const float*)p->Items();
    return &kDefaultFloatValue;
}
struct ChunkIterator {
    int*  mpCurrent;         // +0x00
    int*  mpBegin;           // +0x04
    int*  mpEnd;             // +0x08
    int** mpCurrentArrayPtr; // +0x0c
    ChunkIterator(const ChunkIterator& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
};
ChunkIterator ChunkFind(ChunkIterator first, ChunkIterator last, int key);   // 0x00745560
struct SlotList {
    char pad0[0x28c];
    ChunkIterator mBegin;                              // +0x28c
    ChunkIterator mEnd;                                // +0x29c
    void Find(const QueuedModel& entry);
    void Erase(int* key);
};
__forceinline void ModelLoadQueue::Schedule(const QueuedModel& entry) { ((SlotList*)this)->Find(entry); }
__forceinline void ModelLoadQueue::Remove(SP::cMWModel* model) { ((SlotList*)this)->Erase((int*)&model); }
struct Pair8_s0074_b170 { uint32_t a, b; };
struct Vec8Ins {
    Pair8_s0074_b170* mBegin;      // +0
    Pair8_s0074_b170* mEnd;        // +4
    Pair8_s0074_b170* mCapacity;   // +8
    uint32_t mPad0c;               // +0xc
    Pair8_s0074_b170* mStorage;    // +0x10 (never freed)
    void Insert(void* pos, void* val);
};
// ---- items of slice s0074b170 end

// ---- items of slice s00753270 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* g_mwFreeList_162ed38 = 0;      // 0x0162ed38 (clip-map node free list)
void* g_mwFreeList_162ed18 = 0;      // 0x0162ed18 (model free list)
// thiscall members: ecx = the vector / list object, the callee pops its arguments
struct VecBaseMw {
};
struct Model47Mw {
    void Collect(void* range, void* cmp);   // 0x0073bd60
};
extern "C" void  SortWithCmp_mw(void* range, void* cmp);  // 0x0073bd60 (stable-sort the collected range)
extern "C" void  FinishBackgroundLoad_mw(void* self, void* entry);  // 0x00751560
extern "C" int   FlagsNotBit0(void* a, void* b) throw(...);                            // 0x00743910
__forceinline void* AllocIntro_mw() { return SP::TextureManager(); }                                     // 0x0067dd60
void __fastcall FinishBackgroundLoad_00751560(void* self, int, void* entry);     // 0x00751560
extern "C" void __stdcall eh_vec_ctor_cw(void* p, unsigned sz, int n,
                                   void* ctor, void* dtor);                // 0x011e0b85
extern "C" void Small7_Init_cw(void* p);                               // 0x007453a0
extern "C" void Small7_Dtor_cw(void* p);                               // 0x007445a0
extern "C" void IPtrVec_Ctor_cw(void* p);                              // 0x006e5790
extern "C" void IPtrVec_Dtor_cw(void* p);                              // 0x0041e640
struct cLoadQueueRaw {
    void Ctor();   // 0x00753880
};
extern float g_f1470f1c;   // 0x01470f1c = 2.0
extern float g_f1473c70;   // 0x01473c70
extern float g_f1471064;   // 0x01471064 = 0.5
extern float g_f1486110;   // 0x01486110
extern float g_f1537b10, g_f1537b14, g_f1537b18, g_f1537b1c;
void __cdecl operator_delete__(void* p) throw();   // 0x00f47380 (CRT operator delete)
struct cSPTransform_s0075_3270 {
    uint32_t m[12];
    __forceinline cSPTransform_s0075_3270& operator=(const cSPTransform_s0075_3270& o) { ((cSPTransform*)this)->operator=(*(const cSPTransform*)&o); return *this; }
};
FixedAllocatorBase_00926650 g_fixedAlloc_162ed28;                        // 0x0162ed28
__forceinline void* __cdecl operator_new_753d10(unsigned size, const char* name, int a, int b, int c, int d) { return operator new[](size, name, a, (unsigned int)b, (const char*)c, d); } // 0x00f473a0
struct CompactMap_74f200 { __forceinline void** Subscript(const uint32_t& key) { return (void**)&((CompactMapUU*)this)->Subscript(key); } };            // 0x0074f200
struct Ctor753900 { void* ctor(void* a, void* b); };                            // 0x00753900
// the event object built by MwOwner_753d10::Create: allocated from the "Graphics" heap and constructed out of line
// (0x00753900); the memory is released if the constructor throws
struct MwEventObj_753900 {
  char mData[0x8b8];
  MwEventObj_753900(void* owner, void* a2);                                     // 0x00753900
  static void* operator new(unsigned size, const char* name, int a, int b, int c, int d)
  { return operator_new_753d10(size, name, a, b, c, d); }
  static void operator delete(void* p, const char*, int, int, int, int);
};
struct MwModel_mw {
  virtual void mv0();
  virtual void mv1();
  uint32_t  m4;          // +0x04 (high bit used as a flag)
  char      pad08[0x38]; // +0x08
  int       m40;         // +0x40 refcount
  void      AddRefOrDestroy();
};
struct cJob_mw {
  __forceinline void AddRef() { ((SP::cJob*)this)->AddRef(); }     // 0x0068f950
  __forceinline void Wait() { ((SP::cJob*)this)->Wait(); }       // 0x006926b0
  __forceinline void GetStatus() { ((SP::cJob*)this)->Release(); }  // 0x00690120 (Release is used here in practice)
  void Release();    // 0x00690120
};
struct LoadEntry_mw {
  MwModel_mw* mpModel;   // +0x00
  char      pad04[0x18];     // +0x04
  uint8_t   m1c;             // +0x1c
  char      pad1d[3];        // +0x1d
  cJob_mw* mpJob;        // +0x20
  char      pad24[0x10];     // +0x24
  void*     mpLists[5];      // +0x34  five intrusive model-owner lists
};
static void CModelWorld_ReleaseModel753270(MwModel_mw* m)
{
  if (m == 0)
    return;
  const int n = m->m40;
  if (n < 2)
    (*(void(__thiscall**)(MwModel_mw*, unsigned))(*(void***)m)[0x170 / 4])(m, m->m4 >> 0x1f);
  else
    m->m40 = n - 1;
}
// a fixed vector's storage: frees a heap block, never the inline buffer that +0x10 points at
struct MWGroupFixedVecStorage {
  void* mpBegin;                         // +0x00
  char pad_04[0xc];
  void* mpInline;                        // +0x10
  ~MWGroupFixedVecStorage();
};
struct MWGroupTransforms {
  char pad_0[0x44];
  MWGroupFixedVecStorage mVec;           // +0x44
};
struct cMWGroupInternal_00753580 {
  char pad_0[8];
  MWGroupTransforms mTransforms; // +0x08
  __declspec(noinline) ~cMWGroupInternal_00753580();
};
struct Matrix3_41cb40 { float m[9]; __forceinline void Assign(const void* src) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)src); } };   // 0x0041cb40
struct ArrayHolder_7535d0 { void* mArray; void Init(int count); };     // 0x007535d0
extern float g_f1485720;  // 0x0162eb14
struct CspElem_753770 {
  void*        mpObject;    // +0x00
  uint32_t     mFlags;      // +0x04
  uint16_t     m8;          // +0x08
  uint16_t     ma;          // +0x0a
  float        m0c;         // +0x0c
  float        m10;         // +0x10
  float        m14;         // +0x14
  float        m18;         // +0x18
  Matrix3_41cb40 m1c;       // +0x1c
  uint32_t     m40;         // +0x40
  ArrayHolder_7535d0 m44;   // +0x44
  void* Init(void* p0, void* p1);
};
struct CspVec_753810 {
  uint32_t       m0;      // +0x00
  uint32_t       m4;      // +0x04
  CspElem_753770 m8;      // +0x08
  void* Init(void* p0, int count, void** arr);
};
struct CLoadingModel_73880 { uint8_t m[0x50]; CLoadingModel_73880(); ~CLoadingModel_73880(); };
struct Deque_7458d0 { uint32_t m[10]; void Init(int n); };   // 0x007458d0
struct cLoadQueue_00753880 {
  uint32_t           m0;       // +0x000
  CLoadingModel_73880 mArr[8]; // +0x004 (8 x cLoadingModel; compiler emits the EH vector ctor)
  Deque_7458d0       mDeque;   // +0x284
  uint32_t           m2ac;     // +0x2ac
  uint32_t           m2b0;     // +0x2b0
  cLoadQueue_00753880();
};
class cModelWorld_00753900 {
 public:
  cModelWorld_00753900(unsigned arg0, unsigned char arg1);

  char     pad00[0x04];     // +0x000
  void*    mvptr04;         // +0x004
  void*    mvptr08;         // +0x008
  void*    mvptr0c;         // +0x00c
  void*    mvptr10;         // +0x010
  uint32_t m14;             // +0x014
  uint32_t m18;             // +0x018
  uint8_t  m1c;             // +0x01c
  uint8_t  m1d;             // +0x01d
  uint8_t  m1e;             // +0x01e
  char     pad1f[0x01];     // +0x01f
  void*    m20;             // +0x020
  uint8_t  m24;             // +0x024
  char     pad25[0x118 - 0x25]; // +0x025
  char     m118[0x84];      // +0x118 cHierGrid (ends at +0x19c)
  // list heads
  void*    m19c_prev;       // +0x19c
  void*    m1a0_next;       // +0x1a0
  void*    m1a4_prev;       // +0x1a4
  void*    m1a8_next;       // +0x1a8
  void*    m1ac_prev;       // +0x1ac
  void*    m1b0_next;       // +0x1b0
  char     m1b4[8 * 0x20];  // +0x1b4 (8 x 0x20)
  float    m2b4;            // +0x2b4
  float    m2b8;            // +0x2b8
  uint32_t m2bc;            // +0x2bc
  uint32_t m2c0;            // +0x2c0
  uint32_t m2c4;            // +0x2c4
  char     pad2c8[0x2d0 - 0x2c8];
  uint32_t m2d0;            // +0x2d0
  uint32_t m2d4;            // +0x2d4
  uint32_t m2d8;            // +0x2d8
  uint32_t m2dc;            // +0x2dc
  uint32_t m2e0;            // +0x2e0
  char     pad2e4[0x2ec - 0x2e4];
  uint32_t m2ec;            // +0x2ec
  uint32_t m2f0;            // +0x2f0
  uint32_t m2f4;            // +0x2f4
  char     pad2f8[0x300 - 0x2f8];
  uint32_t m300;            // +0x300
  uint32_t m304;            // +0x304
  uint32_t m308;            // +0x308
  cLoadQueue_00753880 m314; // +0x314
  uint32_t m5c8;            // +0x5c8
  uint8_t  m5cc;            // +0x5cc
  char     m5d0[16 * 0x14]; // +0x5d0
  char     m710[16 * 0x14]; // +0x710
  float    m850;            // +0x850
  float    m854;            // +0x854
  float    m858;            // +0x858
  float    m85c;            // +0x85c
  float    m860;            // +0x860
  uint32_t m864;            // +0x864
  uint32_t m868;            // +0x868
  uint32_t m86c;            // +0x86c
  char     pad870[0x878 - 0x870];
  float    m878;            // +0x878
  float    m87c;            // +0x87c
  uint32_t m880;            // +0x880
  uint32_t m884;            // +0x884
  float    m888;            // +0x888
  float    m88c;            // +0x88c
  float    m890;            // +0x890
  uint32_t m894;            // +0x894
  uint32_t m898;            // +0x898
  uint32_t m89c;            // +0x89c
  uint32_t m8a0;            // +0x8a0
  uint32_t m8a4;            // +0x8a4
  uint32_t m8a8;            // +0x8a8
  uint32_t m8ac;            // +0x8ac
  uint8_t  m8b0;            // +0x8b0
  uint32_t m8b4;            // +0x8b4
};
struct MwOwner_753bb0 {
  char  pad_0[0x1ac];
  void* m1ac;   // +0x1ac (list head.prev / sentinel)
  void* m1b0;   // +0x1b0 (list head.next)
  void* Register(void* a, void* b);
};
struct List_753c50 { __forceinline void erase(void* key) { ((SlotList*)this)->Erase((int*)key); } };            // 0x0074be40
struct MwNode_753c50 { MwNode_753c50* mpPrev; MwNode_753c50* mpNext; };
struct cModelWorld_753c50 {
  virtual void cv0();
  virtual void cv1();
  char     pad_4[0x1c - 4];
  uint8_t  m1c;                       // +0x1c mWorldType
  char     pad_1d[0x314 - 0x1d];
  List_753c50 mList;                  // +0x314
  char     pad_318[0x894 - 0x318];
  uint32_t m894;                      // +0x894
  uint32_t m898;                      // +0x898
  void FinalRelease(void** p2, char p3);
  void ShutdownModel753c50(void* p);
};
struct IEventObject_753d10 { virtual void ev0(); virtual void ev1(); };
struct MwOwner_753d10 {
  virtual void ov0();
  char              pad_4[0xc - 4];
  CompactMap_74f200 mMap;         // +0x0c
  void* Create(uint32_t key, void* unused, void* a2);
};
// ---- items of slice s00753270 end

// @ 0x00743940
int cModelWorld56::Adjustor(int unused)
{
    (void)unused;
    return (int)((char*)this - 0xc);
}

// @ 0x00743950
void __stdcall SetTimeScale(int param_1, float scale)
{
    // param_1 points 8 bytes into the object; the adjusted pointer keeps the null
    char* obj = param_1 ? (char*)param_1 - 8 : 0;
    *(float*)(obj + 0x11c) = scale;
}

// @ 0x007439b0
int __stdcall OffsetOrE4(int param_1)
{
    char* obj = param_1 ? (char*)param_1 - 8 : 0;
    return (int)(obj + 0xe4);
}

// @ 0x007439d0
void cModelWorld56::SetCurveSegment(int* a, int* b, int index)
{
    char* p = (char*)this + index * 0x20;
    *(int*)(p + 0x1bc) = a[0];
    *(int*)(p + 0x1c0) = a[1];
    *(int*)(p + 0x1c4) = b[0];
    *(int*)(p + 0x1c8) = b[1];
    if (*(int*)(p + 0x1b4) < 0)
        *(int*)(p + 0x1b4) = 0;
}

// @ 0x00743a20
void cModelWorld56::GetCurveSegment(int* a, int* b, int index)
{
    char* p = (char*)this + index * 0x20;
    a[0] = *(int*)(p + 0x1bc);
    a[1] = *(int*)(p + 0x1c0);
    b[0] = *(int*)(p + 0x1c4);
    b[1] = *(int*)(p + 0x1c8);
}

// @ 0x00743a60
void cModelWorld56::SetCurveRange(int index, int begin, int end)
{
    char* p = (char*)this + index * 0x20;
    *(int*)(p + 0x1b4) = begin;
    *(int*)(p + 0x1b8) = end;
}

// @ 0x00743a80
void cModelWorld56::GetCurveRange(int index, int* begin, int* end)
{
    if (begin)
        *begin = *(int*)((char*)this + index * 0x20 + 0x1b4);
    if (end)
        *end = *(int*)((char*)this + index * 0x20 + 0x1b8);
}

// @ 0x00743b00
void SP::cModelWorld::ResetHighlightCurve()
{
    float v = *(float*)((char*)this + 0x890);
    *(float*)((char*)this + 0x87c) = v;
    *(float*)((char*)this + 0x860) = 0.0f;
}

// @ 0x00743b20
uint32_t Getb20(Model* model)
{
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    return ~(m->mFlags138 >> 4) & 1;
}

// @ 0x00743b50
EngineRefPtr::EngineRefPtr()
    : mpObject(0)
{
}

// @ 0x00743bb0
void __stdcall DestroyPtrRange(void** first, void** last)
{
    for (; first < last; ++first) {
        if (*first)
            EA_Free(*first);
    }
}

// @ 0x00743be0
template <> void eastl::insertion_sort<cDrawModelInfo*, DrawGreater>(cDrawModelInfo* first, cDrawModelInfo* last, DrawGreater)
{
    if (first == last)
        return;
    cDrawModelInfo* iSorted = first + 1;
    if (iSorted == last)
        return;
    do {
        cDrawModelInfo temp = *iSorted;
        cDrawModelInfo* iNext = iSorted;
        if (iSorted != first) {
            do {
                if (!(temp.key > (iNext - 1)->key))
                    break;
                *iNext = *(iNext - 1);
                --iNext;
            } while (iNext != first);
        }
        *iNext = temp;
        ++iSorted;
    } while (iSorted != last);
}

// @ 0x00743c50
template <> void eastl::insertion_sort_simple<cDrawModelInfo*, DrawGreater>(cDrawModelInfo* first, cDrawModelInfo* last, DrawGreater)
{    struct Cmp {
        bool operator()(const cDrawModelInfo& a, const cDrawModelInfo& b) const {
            return a.key > b.key;
        }
    } cmp;
    for (cDrawModelInfo* current = first; current != last; ++current) {
        cDrawModelInfo* end = current;
        cDrawModelInfo* prev = current;
        const cDrawModelInfo value = *current;
        for (--prev; cmp(value, *prev); --end, --prev)
            *end = *prev;
        *end = value;
    }}

// @ 0x00743cb0
template <> void eastl::insertion_sort<cDrawModelInfo*, cAlphaSortLessComparator>(cDrawModelInfo* first, cDrawModelInfo* last, cAlphaSortLessComparator)
{
    if (first == last)
        return;
    cDrawModelInfo* iSorted = first + 1;
    if (iSorted == last)
        return;
    do {
        cDrawModelInfo temp = *iSorted;
        cDrawModelInfo* iNext = iSorted;
        if (iSorted != first) {
            do {
                if (!(temp.key < (iNext - 1)->key))
                    break;
                *iNext = *(iNext - 1);
                --iNext;
            } while (iNext != first);
        }
        *iNext = temp;
        ++iSorted;
    } while (iSorted != last);
}

// @ 0x00743d20
template <> void eastl::insertion_sort_simple<cDrawModelInfo*, cAlphaSortLessComparator>(cDrawModelInfo* first, cDrawModelInfo* last, cAlphaSortLessComparator compare)
{
    for (cDrawModelInfo* current = first; current != last; ++current) {
        cDrawModelInfo* end = current;
        cDrawModelInfo* prev = current;
        const cDrawModelInfo temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}


// @ 0x00743d90
__declspec(noinline) extern "C" Elem28* UninitCopy_00743d90(const Elem28* first, const Elem28* last, Elem28* dst) throw(...)
{
    for (; first != last; ++first, ++dst)
        new (dst) Elem28(*first);
    return dst;
}

// @ 0x00743e50
void PromoteCocc(cOccluder6* first, int top, int pos, cOccluder6 value, bool (*compare)(const cOccluder6&, const cOccluder6&))
{
    int parent = (pos - 1) >> 1;
    while (pos > top && compare(first[parent], value)) {
        first[pos] = first[parent];
        pos = parent;
        parent = (pos - 1) >> 1;
    }
    first[pos] = value;
}

// @ 0x00743f00
void PromoteF00(Pair8* first, int top, int pos, Pair8 value)
{
    for (int parent = (pos - 1) >> 1;
         (pos > top) && (first[parent].key > value.key);
         parent = (pos - 1) >> 1) {
        first[pos] = first[parent];
        pos = parent;
    }
    first[pos] = value;
}

// @ 0x00743f60
void PromoteF60(Pair8* first, int top, int pos, Pair8 value, FloatKeyLess)
{
    for (int parent = (pos - 1) >> 1;
         (pos > top) && (value.key > first[parent].key);
         parent = (pos - 1) >> 1) {
        first[pos] = first[parent];
        pos = parent;
    }
    first[pos] = value;
}

// @ 0x00743fb0
uint32_t BoxDistSq(const float* p, float radius, const float* box)
{
    float d2 = 0.0f;
    for (int i = 0; i < 3; ++i) {
        float v = p[i];
        if (v < box[i]) {
            float d = v - box[i];
            d2 += d * d;
        } else if (v > box[i + 3]) {
            float d = v - box[i + 3];
            d2 += d * d;
        }
    }
    return d2 <= radius * radius;
}

// A point brought into a model's own space before it is clipped against the model's box.
struct ClipVector_s00744050 {
    float x, y, z;
    ClipVector_s00744050() {}
    ClipVector_s00744050(float a, float b, float c) : x(a), y(b), z(c) {}
    ClipVector_s00744050(const ClipVector_s00744050& b) : x(b.x), y(b.y), z(b.z) {}
    ClipVector_s00744050& operator-=(const ClipVector_s00744050& b) { x -= b.x; y -= b.y; z -= b.z; return *this; }
    ClipVector_s00744050& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    ClipVector_s00744050& operator/=(float s) { return *this *= 1.0f / s; }
};
static __forceinline float ClipDot(const ClipVector_s00744050& a, const ClipVector_s00744050& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct ClipMatrix_s00744050 {
    ClipVector_s00744050 mRows[3];
    __forceinline ClipVector_s00744050 Rotate(const ClipVector_s00744050& v) const
    {
        return ClipVector_s00744050(ClipDot(v, mRows[0]), ClipDot(v, mRows[1]), ClipDot(v, mRows[2]));
    }
};
static __forceinline void ClipGrow(Vector3& lower, Vector3& upper, float s)
{
    lower.x -= s; lower.y -= s; lower.z -= s;
    upper.x += s; upper.y += s; upper.z += s;
}
struct ClipTransform_s00744050 {                           // cSPTransform
    uint16_t             mFlags;                           // +0x00
    uint16_t             mModCount;                        // +0x02
    ClipVector_s00744050 mTranslation;                     // +0x04
    float                mScale;                           // +0x10
    ClipMatrix_s00744050 mRotation;                        // +0x14
    __forceinline void ToLocal(ClipVector_s00744050& v) const
    {
        v -= mTranslation;
        if (mScale != 1.0f)
            v /= mScale;
        if (mFlags & 2)
            v = mRotation.Rotate(v);
    }
};

// @ 0x00744050
void TransformTwo(const Vector3* p1, const Vector3* p2, const cSPTransform_s0074_3b20* t, int a, int b)
{
    ClipVector_s00744050 from(p1->x, p1->y, p1->z);
    ClipVector_s00744050 to(p2->x, p2->y, p2->z);
    const ClipTransform_s00744050& transform = *(const ClipTransform_s00744050*)t;
    transform.ToLocal(from);
    transform.ToLocal(to);
    LineClip(&from, &to, a, b);
}

// @ 0x007442c0
bool TransformTwoOffset(const Vector3* p1, const Vector3* p2, const cSPTransform_s0074_3b20* t, Vector3 a, Vector3 b, int flag, float pad)
{
    ClipVector_s00744050 from(*(const ClipVector_s00744050*)p1);
    ClipVector_s00744050 to(*(const ClipVector_s00744050*)p2);
    const ClipTransform_s00744050& transform = *(const ClipTransform_s00744050*)t;
    transform.ToLocal(from);
    transform.ToLocal(to);
    if (pad != 0.0f)
        ClipGrow(a, b, pad / transform.mScale);
    return LineClip(&from, &to, (int)&a, flag);
}

// One queued load callback, and the deque iterator that walks the queue (eight entries per block).
struct LoadCallback_007445b0 {
    Model* mpModel;            // +0x00
    char   pad04[0x10];
    void*  mpCallback;         // +0x14
    void*  mpData;             // +0x18
};
struct LoadCallbackIterator_007445b0 {
    LoadCallback_007445b0*  mpCurrent;
    LoadCallback_007445b0*  mpBegin;
    LoadCallback_007445b0*  mpEnd;
    LoadCallback_007445b0** mpCurrentArrayPtr;
    LoadCallbackIterator_007445b0(const LoadCallbackIterator_007445b0& x) : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    LoadCallbackIterator_007445b0& operator++() {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 8;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    bool operator!=(const LoadCallbackIterator_007445b0& other) const { return mpCurrent != other.mpCurrent; }
};
struct LoadCallbackQueue_007445b0 {
    LoadCallbackIterator_007445b0 mItBegin;
    LoadCallbackIterator_007445b0 mItEnd;
    LoadCallbackIterator_007445b0 begin() { return mItBegin; }
    LoadCallbackIterator_007445b0 end() { return mItEnd; }
};

// @ 0x007445b0
bool cModelWorld::CallOnLoad(Model* model, void* cb, void* data)
{
    bool onLoad = (model->mFlags >> 14) & 1;   // bool, like StallGetBoundingBox: the original reads
                                               // mFlags into eax, shr 0xe, then test al,1
    if (onLoad != 0) {
        ((void (__cdecl*)(Model*, void*))cb)(model, data);
        return true;
    }
    for (uint32_t i = 0; i < 8; ++i) {
        char* e = (char*)this + 0x318 + i * 0x50;
        if (*(Model**)e == model) {
            for (uint32_t j = 0; j < 8; ++j) {
                char* f = (char*)this + 0x318 + j * 0x50;
                if (*(Model**)f == model) {
                    *(void**)(f + 0x14) = cb;
                    *(void**)(f + 0x18) = data;
                    return true;
                }
            }
            return false;
        }
    }
    LoadCallbackQueue_007445b0& queue = *(LoadCallbackQueue_007445b0*)((char*)this + 0x5a0);
    for (LoadCallbackIterator_007445b0 it = queue.begin(); it != queue.end(); ++it) {
        if (it.mpCurrent->mpModel == model) {
            it.mpCurrent->mpCallback = cb;
            it.mpCurrent->mpData = data;
            return true;
        }
    }
    return false;
}

// @ 0x00744680
bool SP::cModelWorld::ModelsHavePreloaded(int i) const
{
    struct Entry { void* p0; void* p1; void* p2; uint32_t a; uint32_t b; };
    Entry* v = (Entry*)((char*)this + 0x5d0 + i * 0x14);
    return v->p0 == v->p1;
}

// @ 0x007446a0
float cModelWorld::StallGetBoundingBox(Model* model)
{
    bool b = (model->mFlags >> 17) & 1;
    if (!b)
        this->StallUntilLoaded(model);
    return model->mDefaultBoundingRadius;
}

// @ 0x007446c0
void* cModelWorld::GetNumAnimationGroups(Model* model)
{
    if (((model->mFlags >> 16) & 1) == 0)
        this->StallUntilLoaded(model);
    return (char*)model + 0x70;
}

// @ 0x007446e0
void cModelWorld::GetModelResourceIDs(Model* model, uint32_t* pInstance, uint32_t* pGroup)
{
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    uint32_t inst = 0, group = 0;
    ResInfo* p = (ResInfo*)m->mpField90;
    struct { uint32_t instance; volatile uint32_t type; uint32_t group; } key;
    if (p) {
        key.type = p->fieldC;
    } else {
        ResHolder* y = (ResHolder*)m->mpField9c;
        if (y) {
            p = y->Get();
            if (p) {
                y = (ResHolder*)m->mpField9c;
                p = y->Get();
                key.type = p->fieldC;
            }
        }
    }
    if (p) {
        group = p->field10;
        inst = p->field8;
    }
    if (pInstance)
        *pInstance = inst;
    if (pGroup)
        *pGroup = group;
}

// @ 0x00744760
void cModelWorld::StallUntilLoaded2(Model* model, uint32_t a)
{
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    cLoadQueue_s0074_3b20* q = (cLoadQueue_s0074_3b20*)m->mpField9c;
    if (q)
        q->StallUntilLoaded((SpUIntVector*)a);
}

// @ 0x00744790
int cModelWorld::GetNumAnimations(Model* model)
{
    if (model) {
        cMWModelInternal* m = static_cast<cMWModelInternal*>(model);
        if (m) {
            cModelInstance* inst = m->mAnim[0];
            if (inst)
                return inst->GetAnimationIDs();
        }
    }
    return 0;
}

// @ 0x007447c0
int cModelWorld::GetAnimationIDs(Model* model, uint32_t* dst)
{
    if (model) {
        cMWModelInternal* m = static_cast<cMWModelInternal*>(model);
        if (m) {
            cModelInstance* inst = m->mAnim[0];
            if (inst)
                return inst->GetAnimIDs(dst, 0, 0);
        }
    }
    return 0;
}

// @ 0x007447f0
int cModelWorld::GetAnimationMoveToTimes(Model* model, int a, int b)
{
    if (model) {
        cMWModelInternal* m = static_cast<cMWModelInternal*>(model);
        if (m) {
            cModelInstance* inst = m->mAnim[0];
            if (inst)
                return ((SP::cModelAnimData*)inst)->GetAnimationMoveToTimes(b, (int*)a, 0);
        }
    }
    return 0;
}

// @ 0x00744830
int cModelWorld::GetDeformationAnimationIDs(Model* model, int a, int b)
{
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    cModelInstance* inst = m->mAnim[0];
    return inst ? ((SP::cModelAnimData*)inst)->GetAnimationMoveToTimes(b, (int*)a, 0) : 0;
}

// @ 0x00744870
void cModelWorld::AnimAction(Model* model, int arga, int argb, float argc, int argd)
{    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    cModelInstance** p = m->mAnim;
    if (*p) {
        bool b = (argb == 2);
        bool act = b || (argb == 0);
        int i = 0;
        do {
            cModelInstance* inst = *p;
            if (!inst)
                break;
            inst->SetActive(arga, argd, act, argc, b);
            ++i;
            ++p;
        } while (i < 6);
        m->mFlags138 |= 0x40000000u;
    }}

// @ 0x00744900
void cModelWorld::MoveToTime(Model* model, int a, float b, int c)
{
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    int i = 0;
    cModelInstance** p = m->mAnim;
    do {
        cModelInstance* inst = *p;
        if (!inst)
            return;
        inst->MoveToTime(a, c, b);
        ++i;
        ++p;
    } while (i < 6);
}

// @ 0x00744950
void cModelWorld::SetWeight(Model* model, int a, float b, int c)
{
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    int i = 0;
    cModelInstance** p = m->mAnim;
    do {
        cModelInstance* inst = *p;
        if (!inst)
            return;
        inst->SetWeight(a, c, b);
        ++i;
        ++p;
    } while (i < 4);
}

// @ 0x007449a0
bool cModelWorld::GetAnimationRange(Model* model, int a, int b, float& c, float& d)
{
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    cModelInstance* inst = m->mAnim[0];
    if (inst)
        return inst->GetAnimationRange(a, d, b, c);
    return false;
}

// @ 0x007449e0
int cModelWorld::GetNumBones(Model* model)
{
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    cModelInstance* inst = m->mAnim[0];
    return inst ? inst->GetNumBones() : 0;
}

// @ 0x00744a10
int cModelWorld::GetPoseTransforms(Model* model, void* dst, int original)
{
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    cModelInstance* inst = m->mAnim[0];
    return inst ? inst->GetPoseTransforms(dst, original) : 0;
}

// @ 0x00744a40
int cModelWorld::GetBoneTransforms(Model* model, void* dst)
{
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    cModelInstance* inst = m->mAnim[0];
    return inst ? inst->GetBoneTransforms(dst) : 0;
}

// @ 0x00744a70
int cModelWorld::GetBoneIDs(Model* model, void* dst)
{
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    cModelInstance* inst = m->mAnim[0];
    return inst ? inst->GetBoneIDs(dst) : 0;
}

// @ 0x00744aa0
int cModelWorld::GetBoneParents(Model* model, void* dst)
{
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    cModelInstance* inst = m->mAnim[0];
    return inst ? inst->GetBoneParents(dst) : 0;
}

// @ 0x00744ad0
void cModelWorld_s0074_4ad0::SetBoneTable(Model_s0074_4ad0* model, int a, int b)
{
    cMWModelInternal_s0074_4ad0* m = model ? static_cast<cMWModelInternal_s0074_4ad0*>(model) : 0;
    int i = 0;
    cModelInstance_s0074_4ad0** p = m->mAnim;
    do {
        cModelInstance_s0074_4ad0* inst = *p;
        if (!inst)
            return;
        inst->SetBoneTable(a, b);
        ++i;
        ++p;
    } while (i < 4);
}

// @ 0x00744b10
void cModelWorld_s0074_4ad0::SetBoneCallback(Model_s0074_4ad0* model, int a, int b, int c, int d)
{
    cMWModelInternal_s0074_4ad0* m = model ? static_cast<cMWModelInternal_s0074_4ad0*>(model) : 0;
    int i = 0;
    cModelInstance_s0074_4ad0** p = m->mAnim;
    do {
        cModelInstance_s0074_4ad0* inst = *p;
        if (!inst)
            return;
        inst->SetBoneCallback(c, d, a, b);
        ++i;
        ++p;
    } while (i < 4);
}

// @ 0x00744b60
void cModelWorld_s0074_4ad0::SetAnimationGroupTransform(Model_s0074_4ad0* model, int a, int b)
{
    cMWModelInternal_s0074_4ad0* m = model ? static_cast<cMWModelInternal_s0074_4ad0*>(model) : 0;
    int i = 0;
    cModelInstance_s0074_4ad0** p = m->mAnim;
    do {
        cModelInstance_s0074_4ad0* inst = *p;
        if (!inst)
            return;
        inst->SetAnimationGroupTransform(a, b);
        ++i;
        ++p;
    } while (i < 4);
}

// @ 0x00744ba0
int cModelWorld_s0074_4ad0::GetMaterialInfo(Model_s0074_4ad0* model, int region)
{
    cMWModelInternal_s0074_4ad0* m = model ? static_cast<cMWModelInternal_s0074_4ad0*>(model) : 0;
    if (region < 0)
        return *(int*)((char*)m + 0xd8);
    cModelInstance_s0074_4ad0* inst = *(cModelInstance_s0074_4ad0**)((char*)m + 0x9c);
    return inst->GetRegionMaterialInfo(region);
}

// @ 0x00744be0
void cModelWorld_s0074_4ad0::SetDynamicDraw(Model_s0074_4ad0* model, void* a, bool b)
{
    cMWModelInternal_s0074_4ad0* m = model ? static_cast<cMWModelInternal_s0074_4ad0*>(model) : 0;
    cModelInstance_s0074_4ad0** p = (cModelInstance_s0074_4ad0**)((char*)m + 0x9c);
    int n = 4;
    do {
        if (*p)
            (*p)->SetDynamicDraw(a, b);
        ++p;
    } while (--n);
}

// @ 0x00744c30
int cModelWorld_s0074_4ad0::GetNumLODs(Model_s0074_4ad0* model)
{
    cMWModelInternal_s0074_4ad0* m = model ? static_cast<cMWModelInternal_s0074_4ad0*>(model) : 0;
    int count = 0, i = 0;
    int* p = (int*)((char*)m + 0x9c);
    do {
        if (*p == 0)
            return count;
        ++i;
        ++count;
        ++p;
    } while (i < 4);
    return count;
}

// @ 0x00744c70
void cModelWorld_s0074_4ad0::SetLOD(Model_s0074_4ad0* model, int lod)
{
    cMWModelInternal_s0074_4ad0* m = model ? static_cast<cMWModelInternal_s0074_4ad0*>(model) : 0;
    if (lod < 0) {
        m->mFlags138 &= 0xefffffff;
        if (m->mFieldD4 == 0) {
            uint32_t tmp = 0;
            PropertyGetFloatArray(*(void**)((char*)m + 0x98), (const char*)0x2e33a81,
                                  &tmp, &m->mFieldD4);
            m->mField129 = (uint8_t)tmp;
            return;
        }
    } else {
        m->mFlags138 |= 0x10000000;
        m->mField128 = (uint8_t)lod;
        m->mFieldD4 = 0;
        m->mField129 = 0;
    }
}

// @ 0x00744cf0
void cModelWorld_s0074_4ad0::SetSomeFloat(Model_s0074_4ad0* model, float v)
{
    cMWModelInternal_s0074_4ad0* m = model ? static_cast<cMWModelInternal_s0074_4ad0*>(model) : 0;
    if (v < 0.0f) {
        m->mFlags138 &= 0xdfffffff;
        m->mField124 = 0.0f;
        PropHolder* h = *(PropHolder**)((char*)m + 0x98);
        if (h) {
            void* tmp;
            if (h->Find(0x2a907b8, &tmp) && ((Prop*)tmp)->mType == 0xd) {
                float f = *((Prop*)tmp)->GetFloat();
                m->mField124 = f;
            }
        }
    } else {
        m->mFlags138 |= 0x20000000;
        m->mField124 = v;
    }
}

// @ 0x00744d80
void cModelWorld_s0074_4ad0::SetEffectEnabled(Model_s0074_4ad0* model, char a, char b, int id)
{
    cMWModelInternal_s0074_4ad0* m = model ? static_cast<cMWModelInternal_s0074_4ad0*>(model) : 0;
    int arg = (b == 0);
    EffectEntry* e = *(EffectEntry**)((char*)m + 0xdc);
    if (e) {
        while (e->mpInner) {
            if (id == 0 || (uint64_t)(uint32_t)id == e->mKey) {
                if ((uint8_t)(m->mFlags >> 0x13) & 1) {
                    if (a)
                        e->mpInner->v08(arg);
                    else
                        e->mpInner->v0C(arg);
                }
                e->mEnabled = a;
            }
            e++;
        }
    }
}

// @ 0x00744e10
char cModelWorld_s0074_4ad0::ForEachEffectA(Model_s0074_4ad0* model, int a, int b, int c, int id)
{
    cMWModelInternal_s0074_4ad0* m = model ? static_cast<cMWModelInternal_s0074_4ad0*>(model) : 0;
    EffectEntry* e = *(EffectEntry**)((char*)m + 0xdc);
    if (e) {
        EffectInner* inner = e->mpInner;
        char result = 0;
        while (inner) {
            if (id == 0 || (uint64_t)(uint32_t)id == e->mKey) {
                if (inner->v44(a, b, c) != 0 || result != 0)
                    result = 1;
            }
            inner = *(EffectInner**)((char*)e + 0x50);
            e = (EffectEntry*)((char*)e + 0x48);
        }
        return result;
    }
    return 0;
}

// @ 0x00744e90
char cModelWorld_s0074_4ad0::ForEachEffectB(Model_s0074_4ad0* model, int a, int b, int c, int id)
{
    cMWModelInternal_s0074_4ad0* m = model ? static_cast<cMWModelInternal_s0074_4ad0*>(model) : 0;
    EffectEntry* e = *(EffectEntry**)((char*)m + 0xdc);
    if (e) {
        EffectInner* inner = e->mpInner;
        char result = 0;
        while (inner) {
            if (id == 0 || (uint64_t)(uint32_t)id == e->mKey) {
                if (inner->v48(a, b, c) != 0 || result != 0)
                    result = 1;
            }
            inner = *(EffectInner**)((char*)e + 0x50);
            e = (EffectEntry*)((char*)e + 0x48);
        }
        return result;
    }
    return 0;
}

// @ 0x00744f10
char cModelWorld_s0074_4ad0::ForEachEffectC(Model_s0074_4ad0* model, int a, int b, int id)
{
    cMWModelInternal_s0074_4ad0* m = model ? static_cast<cMWModelInternal_s0074_4ad0*>(model) : 0;
    EffectEntry* e = *(EffectEntry**)((char*)m + 0xdc);
    if (e) {
        EffectInner* inner = e->mpInner;
        char result = 0;
        while (inner) {
            if (id == 0 || (uint64_t)(uint32_t)id == e->mKey) {
                if (inner->v4C(a, b) != 0 || result != 0)
                    result = 1;
            }
            inner = *(EffectInner**)((char*)e + 0x50);
            e = (EffectEntry*)((char*)e + 0x48);
        }
        return result;
    }
    return 0;
}

// @ 0x00744f80
int cModelWorld_s0074_4ad0::GetDeformationHandles(Model_s0074_4ad0* model, void* a, void* b)
{
    this->StallUntilLoaded(model);
    cMWModelInternal_s0074_4ad0* m = model ? static_cast<cMWModelInternal_s0074_4ad0*>(model) : 0;
    cModelInstance_s0074_4ad0* inst = *(cModelInstance_s0074_4ad0**)((char*)m + 0x9c);
    if (inst)
        return inst->GetDeformationHandles(a, b);
    return 0;
}

// @ 0x00744fc0
bool cModelWorld_s0074_4ad0::GetRuntimeMeshes(Model_s0074_4ad0* model, int a, int b, int c, int d)
{
    this->StallUntilLoaded(model);
    cMWModelInternal_s0074_4ad0* m = model ? static_cast<cMWModelInternal_s0074_4ad0*>(model) : 0;
    cModelInstance_s0074_4ad0* inst = *(cModelInstance_s0074_4ad0**)((char*)m + 0x9c);
    if (inst)
        return RuntimeModelBuilder_GetRuntimeMeshes(inst, a, b, c, d);
    return false;
}

// @ 0x00745010
bool cModelWorld_s0074_4ad0::CheckFlag(Model_s0074_4ad0* model, int a)
{
    this->StallUntilLoaded(model);
    cMWModelInternal_s0074_4ad0* m = model ? static_cast<cMWModelInternal_s0074_4ad0*>(model) : 0;
    cModelInstance_s0074_4ad0* p = *(cModelInstance_s0074_4ad0**)((char*)m + 0xac);
    if (p) {
        if (p->UpdatePickMesh((float*)a))
            return true;
    }
    return false;
}

// @ 0x00745050
bool cModelWorld_s0074_4ad0::SelectMesh(Model_s0074_4ad0* model, int a, int b, char c)
{
    this->StallUntilLoaded(model);
    cMWModelInternal_s0074_4ad0* m = model ? static_cast<cMWModelInternal_s0074_4ad0*>(model) : 0;
    if (c) {
        cModelInstance_s0074_4ad0* inst = static_cast<cModelInstance_s0074_4ad0*>(m->mpFieldAC);
        if (inst) return inst->SelectMesh(a, b);
    } else {
        cModelInstance_s0074_4ad0* inst = static_cast<cModelInstance_s0074_4ad0*>(m->mpField9c);
        if (inst) return inst->SelectMesh(a, b);
    }
    return false;
}

// @ 0x007450a0
uint32_t cModelWorld_s0074_4ad0::GetSlot(int i)
{
    return *(uint32_t*)((char*)this + 0x1cc + i * 0x20);
}

// @ 0x00745110
SP::cArenaResource * SP::cModelWorld::HACK_GetArenaResource(SP::cMWModel * model)
{
    SP::cMWModelInternal* m = model ? static_cast<SP::cMWModelInternal*>(model) : 0;
    SP::cModelInstance* inst = *(SP::cModelInstance**)((char*)m + 0x9c);
    if (inst)
        return inst->GetArenaResource();
    return 0;
}

// @ 0x00745140
__declspec(noinline) void cModelWorld_s0074_4ad0::FillColor(int* out)
{
    struct Color {
        float r, g, b, a;
        Color() {}
        explicit Color(float v) { r = g = b = a = v; }
        Color(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {}
    };
    struct TypedColor { int type; Color color; };
    TypedColor& dst = *(TypedColor*)out;
    switch (dst.type) {
    case 0:
        dst.color = Color(1.0f, 1.0f, 1.0f, 1.0f);
        break;
    case 2:
    case 3:
        dst.color = *(const Color*)((char*)this + 0x850);
        break;
    case 1:
    case 12:
        dst.color = Color(1.0f, 0.0f, 0.0f, 1.0f);
        break;
    case 4:
        dst.color = Color(0.0f, 0.5f, 1.0f, 1.0f);
        break;
    case 5:
    case 8:
        dst.color = Color(0.8f, 0.8f, 1.1f, 1.0f);
        break;
    case 9:
        dst.color = Color(0.9f, 0.9f, 1.0f, 1.0f);
        break;
    case 11:
        dst.color = Color(1.0f, 0.5f, 0.0f, 0.75f);
        break;
    default:
        dst.color = Color(1.0f);
        break;
    }
}

// @ 0x007453a0
void* Small7::Init()
{
    d[0] = 0xffffffff;
    d[1] = 0; d[2] = 0; d[3] = 0; d[4] = 0; d[5] = 0; d[6] = 0;
    b = 1;
    return this;
}

struct ModelInstRef_7453d0 {
    cModelInstance_s0074_4ad0* mp;
    ModelInstRef_7453d0(cModelInstance_s0074_4ad0* p) : mp(p) {
        if (mp)
            *(int*)((char*)mp + 4) += 1;
    }
    ~ModelInstRef_7453d0() {
        if (mp) {
            int* r = (int*)((char*)mp + 4);
            if (--(*r) == 0)
                ((void(__thiscall*)(void*, int))(*(void***)mp)[0])(mp, 1);
        }
    }
};
static inline void* operator new(unsigned n, const char* name, int a, int b, const char* c, int d) {
    return EA_New(n, name, a, b, c, d);
}
static inline void operator delete(void* p, const char*, int, int, const char*, int) {
    EA_Free(p);
}
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f47410
// @ 0x007453d0
extern "C" void __cdecl FactoryNew(void** out, void* arg2, unsigned flags) throw(...)
{
    ModelInstRef_7453d0 inst((cModelInstance_s0074_4ad0*)new("Graphics/ModelManager/Animations", 0, 0u, (const char*)0, 0) SP::cModelAnimData());
    inst.mp->SetFlags((flags & 1) != 0, ((flags >> 1) & 1) != 0);
    void* h = GetThing(arg2);
    void* r1 = h ? (void*)((int (__thiscall*)(void*, int))((*(void***)h)[3]))(h, 0x2f4e681b) : 0;
    void* h2 = GetThing(arg2);
    void* r2 = h2 ? (void*)((int (__thiscall*)(void*, int))((*(void***)h2)[3]))(h2, 0xe6bce5) : 0;
    if (r1) {
        inst.mp->Method742cf0(r1);
        *out = inst.mp;
        inst.mp = 0;
        return;
    }
    if (r2) {
        inst.mp->ConstructFromGameModelResource(r2);
        *out = inst.mp;
        inst.mp = 0;
        return;
    }
    *out = inst.mp;
    inst.mp = 0;
}

// @ 0x007454f0
__declspec(noinline) AutoRef* AutoRef::Release()
{
    RefObj* p = mp;
    if (p) {
        mp = 0;
        int n = (*(volatile int*)&p->mRef += -1);
        if (n == 0) {
            *(volatile int*)&p->mRef = 1;
            // Complete the count reset before reading the virtual dispatch target.
            _ReadWriteBarrier();
            p->v0(1);
        }
    }
    return this;
}

// @ 0x00745520
int SlotVec::next(int idx)
{    bool bEnd = ((uint32_t)mp[idx * 5] >> 0x1e) & 1;
    while (!bEnd) {
        ++idx;
        uint32_t v = (uint32_t)mp[idx * 5];
        bool bFree = (v >> 0x1f) & 1;
        if (!bFree)
            return idx;
        bEnd = (v >> 0x1e) & 1;
    }
    return 0x3fffffff;}

// @ 0x00745560
ChunkIterator ChunkFind(ChunkIterator first, ChunkIterator last, int key)
{
    while (first.mpCurrent != last.mpCurrent && *first.mpCurrent != key) {
        first.mpCurrent += 7;
        if (first.mpCurrent == first.mpEnd) {
            ++first.mpCurrentArrayPtr;
            first.mpBegin = *first.mpCurrentArrayPtr;
            first.mpEnd = first.mpBegin + 0x38;
            first.mpCurrent = first.mpBegin;
        }
    }
    return first;
}

// @ 0x007455e0
void __fastcall DestroyChunk(int param_1)
{
    ChunkObj*& ref = (*(ChunkObj***)(param_1 + 8))[1];
    if (ref)
        ref->Release();
    if (*(int*)(param_1 + 0xc))
        EA_Free(*(void**)(param_1 + 0xc));
    int* q = (int*)(*(int*)(param_1 + 0x14) + 4);
    *(int**)(param_1 + 0x14) = q;
    *(int*)(param_1 + 0xc) = *q;
    *(char**)(param_1 + 0x10) = *(char**)(param_1 + 0xc) + 0xe0;
    _ReadWriteBarrier();
    *(int*)(param_1 + 8) = *(int*)(param_1 + 0xc);
}

// @ 0x00745630
void __fastcall DequeDoPopFront(int* self)
{
    if (*self) {
        ((RangeDtor*)self)->Destroy((void**)self[5], (void**)(self[9] + 4));
        if (*self)
            EA_Free((void*)*self);
    }
}

struct CountSlot {
    uint32_t mFlags;
    uint32_t mValue[4];
};

struct SlotCountIterator {
    CountSlot* mpSlot;
    void Increment()
    {
        CountSlot* previous;
        do {
            previous = mpSlot++;
            if ((unsigned char)(previous->mFlags >> 30) & 1)
                break;
        } while ((unsigned char)(mpSlot->mFlags >> 31) & 1);
    }
};

// @ 0x00745660
extern "C" int SlotCount(SlotCountIterator first, SlotCountIterator last) throw(...)
{
    int n = 0;
    while (last.mpSlot != first.mpSlot) {
        first.Increment();
        ++n;
    }
    return n;
}

// @ 0x007456a0 ??4E14@@QAEAAU0@ABU0@@Z
__declspec(noinline) E14& E14::operator=(const E14& o)
{
    if (o.IsEmpty() && !IsEmpty())
        ((E14V*)v)->~E14V();
    else if (!o.IsEmpty()) {
        if (IsEmpty())
            new (v) E14V(*(const E14V*)o.v);
        else
            *(E14V*)v = *(const E14V*)o.v;
    }
    a = o.a;
    return *this;
}

struct ModelEvent_00745710 { int mWords[7]; };   // eight to a block
struct ModelEventIter_00745710 { ModelEvent_00745710* mpCurrent; ModelEvent_00745710* mpBegin; ModelEvent_00745710* mpEnd; ModelEvent_00745710** mpCurrentArrayPtr; };

// @ 0x00745710
int* DequeIter::Advance(int n)
{
    ModelEventIter_00745710& it = *(ModelEventIter_00745710*)this;
    const int position = (int)(it.mpCurrent - it.mpBegin) + n;
    if ((unsigned int)position < 8)
        it.mpCurrent += n;
    else {
        const int block = (0x1000000 + position) / 8 - 0x1000000 / 8;
        ModelEvent_00745710** const array = it.mpCurrentArrayPtr + block;
        it.mpCurrentArrayPtr = array;
        it.mpBegin = *array;
        it.mpEnd = it.mpBegin + 8;
        it.mpCurrent = it.mpBegin + (position - block * 8);
    }
    return (int*)this;
}

// @ 0x007457a0
void __fastcall DequeInsert(int* self, int, unsigned count, int flag)
{
    int* begin = (int*)self[5];
    int n = (self[9] - (int)begin) >> 2;
    int i6 = n + 1;
    unsigned total = i6 + count;
    unsigned cap = self[1];
    if (total * 2 < cap) {
        int* dst = (int*)(self[0] + ((cap - total >> 1) + (flag ? count : 0)) * 4);
        if (dst < begin)
            VecDoInsertValue();
        else
            MemMove(dst + (i6 - (((int)(n * 4 + 4)) >> 2)), begin, n * 4 + 4);
    } else {
        int newcap = i6 + 2 + cap;
        int* p = (int*)EA_New(newcap * 4, "Graphics", 0, 0,
                              "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        int* dst = (int*)((char*)p + (((int)begin - self[0]) / 4 + (flag ? count : 0)) * 4);
        if (self[0])
            VecDoInsertValue();
        if (self[0])
            EA_Free((void*)self[0]);
        self[0] = (int)p;
        self[1] = newcap;
        self[5] = (int)dst;
        int v = *dst;
        self[3] = v;
        self[4] = v + 0xe0;
        self[9] = (int)(dst + n);
        v = dst[n];
        self[7] = v;
        self[8] = v + 0xe0;
    }
}


extern "C" void Sort18(uint32_t* first, uint32_t* last, bool (*compare)(const void*, const void*)) throw(...); // 0x007459c0, the old view for the callers
// six floats that copy member by member (assignment stays a block move)
struct ModelSortRec {
    float m[6];
    ModelSortRec(const ModelSortRec& r)
    {
        m[0] = r.m[0]; m[1] = r.m[1]; m[2] = r.m[2];
        m[3] = r.m[3]; m[4] = r.m[4]; m[5] = r.m[5];
    }
};
typedef bool (*ModelSortCmp)(const ModelSortRec& a, const ModelSortRec& b);

// Declarations the functions below use (from s00744ad0.cpp).
extern int g_allocLine;

namespace port_007458d0 {
typedef unsigned int  uint;
}

namespace port_007458d0 {
__forceinline void* __cdecl EASTL_allocator_allocate(unsigned int size, const char* name, int flags, int dbg, const char* file, int line) { return operator new[](size, name, flags, (unsigned int)dbg, file, line); }
}

namespace port_007458d0 {
extern char sz_name_13eb8a4[];
}

namespace port_007458d0 {
extern char sz_file_13ebb38[];
}

namespace port_007458d0 {
#define EA_ALLOC(sz) EASTL_allocator_allocate((sz), sz_name_13eb8a4, 0, 0, sz_file_13ebb38, 0xd1)
}

namespace port_007458d0 {
struct E4060 { char d[224]; };
}

namespace port_007458d0 {
struct D4060 {
    E4060**  pa; unsigned n;
    E4060 *bc, *bb, *be; E4060** bp;
    E4060 *ec, *eb, *ee; E4060** ep;
    void ctor(unsigned count);
};
}

namespace port_007458d0 {
template<class T> inline const T& mx_4060(const T& a, const T& b) { return (a < b) ? b : a; }
}

namespace port_007458d0 {
// eastl::DequeIterator over 8-element blocks.
struct DequeIt4060 {
    E4060 *mpCurrent, *mpBegin, *mpEnd;
    E4060** mpCurrentArrayPtr;
    void SetSubarray(E4060** p) { mpCurrentArrayPtr = p; mpBegin = *p; mpEnd = mpBegin + 1; }
};
}

namespace port_007458d0 {
struct DequeBase4060 { E4060** mpPtrArray; uint mnPtrArraySize; DequeIt4060 mItBegin, mItEnd; };
}

namespace port_007458d0 {
// eastl::allocate_memory: plain allocate for alignments up to 8, the aligned one above.
struct Allocator_4190 {
    void* allocate(uint n, int flags = 0) { return EASTL_allocator_allocate(n, sz_name_13eb8a4, flags, 0, sz_file_13ebb38, 0xd1); }
    void* allocate(uint n, uint alignment, uint offset, int flags = 0);
};
}

namespace port_007458d0 {
static __forceinline void* allocate_memory_4190(Allocator_4190& a, uint n, uint alignment, uint alignmentOffset)
{
    if (alignment <= 8)
        return a.allocate(n);
    return a.allocate(n, alignment, alignmentOffset);
}
}

namespace port_007458d0 {
// @ 0x007458d0
void D4060::ctor(uint count)
{
    Allocator_4190 alloc;
    const uint nb = (count >> 3) + 1;
    uint want = nb + 2, least = 8;
    n = mx_4060(least, want);
    E4060** const arr = (E4060**)allocate_memory_4190(alloc, n * sizeof(E4060*), 4, 0);
    E4060** const start = arr + ((n - nb) >> 1);
    E4060** const end = start + nb;
    pa = arr;
    for (E4060** p = start; p < end; ++p)
        *p = (E4060*)EA_ALLOC(224);
    DequeBase4060* const base = (DequeBase4060*)this;
    base->mItBegin.SetSubarray(start);
    base->mItBegin.mpCurrent = base->mItBegin.mpBegin;
    base->mItEnd.SetSubarray(end - 1);
    base->mItEnd.mpCurrent = (E4060*)((char*)base->mItEnd.mpBegin + (count & 7) * 0x1c);
}
}

// @ 0x007459c0
__declspec(noinline) void InsertionSort_7459c0(ModelSortRec* first, ModelSortRec* last, ModelSortCmp compare)
{
    // eastl::insertion_sort
    if (first != last) {
        ModelSortRec *iCurrent, *iNext, *iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const ModelSortRec temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && compare(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

// six floats with a memberwise copy ctor (the value copy is movss) and the implicit dword assignment
// @ 0x00745ac0
__declspec(noinline) void Sort24(ModelSortRec* first, ModelSortRec* last, bool (__cdecl* compare)(const ModelSortRec&, const ModelSortRec&))
{
    // eastl::insertion_sort_simple (unguarded)
    for (ModelSortRec* current = first; current != last; ++current) {
        ModelSortRec* end = current;
        ModelSortRec* prev = current;
        const ModelSortRec temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}



// @ 0x00745bb0
struct Vec4_s0074_5bb0 {
    float x, y, z, w;
    Vec4_s0074_5bb0() {}
    Vec4_s0074_5bb0(const Vec4_s0074_5bb0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct E20Copy_s0074_5bb0 {
    uint32_t flags;
    Vec4_s0074_5bb0 v;
    E20Copy_s0074_5bb0(const E20Copy_s0074_5bb0& o) : flags(o.flags)
    {
        bool neg = ((o.flags >> 31) & 1) != 0;
        if (!neg)
            new (&v) Vec4_s0074_5bb0(o.v);
    }
};
__declspec(noinline) extern "C" E20* Copy20_00745bb0(E20* first, E20* last, E20* dest) throw(...)
{
    for (; first != last; first += 1, dest += 1)
        new (dest) E20Copy_s0074_5bb0(*(const E20Copy_s0074_5bb0*)first);
    return dest;
}

// The eight-byte value constructed after the tree node's sixteen-byte header.
struct Node18ValueCopy {
    uint32_t mKey;
    void* mRef;
    Node18ValueCopy(const Node18ValueCopy& value)
        : mKey(value.mKey), mRef(value.mRef)
    {
        if (mRef)
            (*(void(__thiscall**)(void*))(*(void**)mRef))(mRef);
    }
};

// @ 0x00745c20
Node18* __stdcall CreateNode18(const uint32_t* value)
{
    Node18* p = (Node18*)EASTL_allocator_allocate(0x18, "Graphics", 0, 0,
                  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    ::new (&p->mKey) Node18ValueCopy(*(const Node18ValueCopy*)value);
    return p;
}

// @ 0x00745ca0
Vec6* UninitCopy24(Vec6* first, Vec6* last, Vec6* dest)
{
    for (; first != last; first += 1, dest += 1) {
        if (dest) new (dest) Vec6(*first);
    }
    return dest;
}

// @ 0x00745cf0
// eastl::adjust_heap<cOccluder*, int, cOccluder, Compare>.  The final sift-up half
// lives in a separate out-of-line function (0x00743e50).
void PromoteOccluder(cOccluder6* first, int topPosition, int heapSize, int position,
                     cOccluder6 value, cOccluderCompare compare)
{
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(first[childPosition], first[childPosition - 1]))
            --childPosition;
        first[position] = first[childPosition];
        position = childPosition;
    }
    if (childPosition == heapSize) {
        first[position] = first[childPosition - 1];
        position = childPosition - 1;
    }
    PromoteCocc(first, topPosition, position, value, compare);
}

// @ 0x00745e00
extern "C" int __cdecl FUN_00743f00(...);
extern "C" void __cdecl FUN_00745e00(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1000;
    int t1001;
    int t1003;
    int t1;
    int t1004;
    float t1006;
    int t1007;
    int t1008;
    int t4;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    t1000 = (int)((int)(a16));
    t1001 = (int)((int)(a4));
    t1003 = (int)((int)(a12));
    t1 = (int)(t1000 + t1000);
    t1004 = (int)(t1 + (int)2);
    if (t1004 < t1003) {
        do {
            t1006 = (float)(*(float*)((char*)(t1001) + (t1004)*8 + 4));
            if (t1006 > (float)*(float*)((char*)(t1001) + (t1004)*8 - 4)) {
                t1004 = (int)(t1004 - (int)1);
            }
            t1007 = (int)(*(int*)((char*)(t1001) + (t1004)*8));
            *(int*)((char*)(t1001) + (t1000)*8) = (int)(t1007);
            t1008 = (int)(*(int*)((char*)(t1001) + (t1004)*8 + 4));
            *(int*)((char*)(t1001) + (t1000)*8 + 4) = (int)(t1008);
            t1000 = (int)(t1004);
            t4 = (int)(t1004 + t1004);
            t1004 = (int)(t4 + (int)2);
        } while (t1004 < t1003);
    }
    if (t1004 == t1003) {
        t1010 = (int)(*(int*)((char*)(t1001) + (t1004)*8 - 8));
        *(int*)((char*)(t1001) + (t1000)*8) = (int)(t1010);
        t1011 = (int)(*(int*)((char*)(t1001) + (t1004)*8 - 4));
        *(int*)((char*)(t1001) + (t1000)*8 + 4) = (int)(t1011);
        t1000 = (int)(t1004 + (int)(-1));
    }
    t1012 = (int)((int)(a28));
    t1013 = (int)((int)(a24));
    t1014 = (int)((int)(a20));
    t1015 = (int)((int)(a8));
    FUN_00743f00((unsigned int)(t1001), (unsigned int)(t1015), (unsigned int)(t1000), (unsigned int)(t1014), (unsigned int)(t1013), (unsigned int)(t1012));
    return;
}

// 0x00745e00: not byte-exact; the byte-exact version is the lifted one in match/slices/s00745e00/s00745e00.cpp
// adjust_heap for the 8-byte pair with the greater comparator.
void PromotePairGt(Pair8* first, int topPosition, int heapSize, int position,
                   Pair8 value)
{
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (FloatKeyGreater()(first[childPosition], first[childPosition - 1]))
            --childPosition;
        first[position] = first[childPosition];
        position = childPosition;
    }
    if (childPosition == heapSize) {
        first[position] = first[childPosition - 1];
        position = childPosition - 1;
    }
    PromoteF00(first, topPosition, position, value);
}

// @ 0x00745e80
// adjust_heap for the 8-byte pair with the less comparator.
// promote_heap: the comparator is passed by value too (a 4-byte argument)
extern "C" void PromotePairLt(Pair8* first, int topPosition, int heapSize, int position,
                   Pair8 value, FloatKeyLess compare) throw(...)
{
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(first[childPosition], first[childPosition - 1]))
            --childPosition;
        first[position] = first[childPosition];
        position = childPosition;
    }
    if (childPosition == heapSize) {
        first[position] = first[childPosition - 1];
        position = childPosition - 1;
    }
    PromoteF60(first, topPosition, position, value, compare);
}

struct OwnerObject { virtual int AddRef(); virtual int Release(); };
struct OwnerRef {                       // an AutoRefCount
    OwnerObject* p;
    OwnerRef(OwnerObject* object = 0) : p(object) { if (p) p->AddRef(); }
    ~OwnerRef() { if (p) p->Release(); }
};
struct ModelColor { float r, g, b; ModelColor(const ModelColor& c) : r(c.r), g(c.g), b(c.b) {} };
struct ModelCorner { float x, y, z; ModelCorner(float a, float b, float c) : x(a), y(b), z(c) {} };
struct ModelBox {                       // a box around the origin
    ModelCorner mMin, mMax;
    ModelBox() : mMin(-1.0f, -1.0f, -1.0f), mMax(1.0f, 1.0f, 1.0f) {}
};
struct ModelGroups { int mWords[2]; ModelGroups() { mWords[0] = 0; mWords[1] = 0; } };
struct ModelBase {                      // SP::cMWModel, 0x94 bytes
    void*         mpWorld;              // +0x00
    int           mFlags;               // +0x04
    Xf_s0074_9370 mTransform;           // +0x08
    int           mRefCount;            // +0x40
    ModelGroups   mGroups;              // +0x44
    ModelColor    mColor;               // +0x4c
    float         mAlpha;               // +0x58
    bool          mB5c, mB5d;           // +0x5c, +0x5d
    int           mUserData;            // +0x60
    OwnerRef      mOwner;               // +0x64
    short         mVisibility;          // +0x68
    float         mRadius;              // +0x6c
    ModelBox      mBox;                 // +0x70
    float         mNear, mFar;          // +0x88, +0x8c
    OwnerRef      mProperties;          // +0x90
    ModelBase(void* world);
    ~ModelBase();
};
// @ 0x00745f90
ModelBase::ModelBase(void* world)
    : mpWorld(world), mFlags(0), mRefCount(0), mColor((const ModelColor&)g_f1537ab0), mAlpha(1.0f), mB5c(false), mB5d(false), mUserData(0),
      mRadius(1.0f), mNear(3.402823466e+38f), mFar(3.402823466e+38f)
{
}

// @ 0x00745340
ModelBase::~ModelBase()
{
}

// @ 0x007460b0
bool FilterModelFrustum(CullModel* model, void* culler, FrustumFilterArg* arg)
{
    // The type masks are eastl::bitset<64>: two 32-bit words, tested through a masked copy.
    struct TypeBits {
        uint32_t mWord[2];
        TypeBits& operator&=(const TypeBits& x) { mWord[0] &= x.mWord[0]; mWord[1] &= x.mWord[1]; return *this; }
        bool any() const { return (mWord[0] | mWord[1]) != 0; }
        bool none() const { return !any(); }
    };
    // The internal node: list links first, the public model object as a second base at +8.
    struct ListLinks {
        void* mpNext;
        void* mpPrev;
    };
    struct Model {
        void* mpWorld;              // +0x00
        uint32_t mFlags;            // +0x04
        char mTransform[0x38];      // +0x08
        uint32_t mRefCount;         // +0x40
        TypeBits mTypes;            // +0x44
        bool TestFlag(int bit) const { return ((mFlags >> bit) & 1) != 0; }
    };
    struct ModelInternal : ListLinks, Model {};
    struct Filter {
        TypeBits mInclude;                   // +0x00
        TypeBits mExclude;                   // +0x08
        bool (__cdecl* mPredicate)(Model*);  // +0x10
        uint8_t mDefaultLod;                 // +0x14
        uint8_t mOptions;                    // +0x15 (1: use the model's level, 2: ignore its scale)
    };

    cSPTransform_s0074_5ac0 local;
    local.mFlags = 0;
    local.mModificationCount = 0;
    local.mTranslation.x = gModelOrigin[0];
    local.mTranslation.y = gModelOrigin[1];
    local.mTranslation.z = gModelOrigin[2];
    local.mScale = g_f1485720;
    ((Matrix33*)local.mRotation)->Assign(gIdentity3);

    ModelInternal* node = (ModelInternal*)model;
    const Filter* filter = (const Filter*)arg;
    if (node->TestFlag(0) &&
        (filter->mInclude.none() || (TypeBits(node->mTypes) &= filter->mInclude).any()) &&
        !(TypeBits(node->mTypes) &= filter->mExclude).any() &&
        (!filter->mPredicate || filter->mPredicate(node))) {
        int lod;
        if ((filter->mOptions & 1) && node->TestFlag(8))
            lod = model->mC0;
        else
            lod = filter->mDefaultLod;

        local.AssignFrom(&model->mTransform);
        if (node->TestFlag(7) || (filter->mOptions & 2)) {
            local.mModificationCount++;
            local.mScale = g_f1485720;
        }

        Vector3 pos;
        pos.x = local.mTranslation.x;
        pos.y = local.mTranslation.y;
        pos.z = local.mTranslation.z;
        float radius = model->mRadius * local.mScale;
        if (!(((VertexCtx*)culler)->TestClip2(&pos.x, radius) & 0x40)) {
            if (lod < 1 || model->mBox.mMin.x > model->mBox.mMax.x)
                return false;
            cSPBoundingBox_s0074_5ac0 box;
            box.CopyFrom(&model->mBox);
            box.Transform(local);
            if (!(((FrustumCull*)culler)->TestSphere(&box, &box.mMax, 0x200) & 0x40))
                return false;
        }
    }
    return true;
}

// @ 0x00746250
void __stdcall cModelWorld_SetMaterialInfo(void* handle, void* info, int idx)
{
    MWInternal* p = handle != 0 ? (MWInternal*)((char*)handle - 8) : 0;
    if (idx < 0) {
        p->mD8.G(info);
        return;
    }
    for (int i = 0; i < 4; ++i) {
        if (p->mSlots[i] == 0)
            return;
        p->mSlots[i]->F(idx, info);
    }
}

struct MaterialCommitOwner {
    virtual void AddRef();
    virtual void Release();
};
struct MaterialCommitInstance {
    void Reset(int flags); // 0x007434b0
    void Commit(void**, void**, unsigned*, void**, void**, void**, MaterialCommitOwner**); // 0x0073b980
};
struct MaterialCommitModel {
    char pad[0x9c];
    MaterialCommitInstance* instance;
    char padA0[0xc];
    MaterialCommitInstance* hull;
};
struct MaterialCommitTriplet { unsigned data[3]; };
struct MaterialCommitInfo {
    void* reserved;
    void* sourceBegin;
    unsigned count;
    void* sourceEnd;
    MaterialCommitTriplet* buffer;
    void* source2Begin;
    MaterialCommitOwner* owner;
    unsigned newCount;
    void* output;
    void* source2End;
};

// @ 0x007462b0
void __fastcall FUN_007462b0(void* self, int unused, void* handle, MaterialCommitInfo* info)
{
    MaterialCommitModel* model = handle ? (MaterialCommitModel*)((char*)handle - 8) : 0;
    MaterialCommitInstance* instance = model->hull;
    if (!instance)
        instance = model->instance;
    if (instance) {
        ((SP::cModelInstanceRetail*)instance)->UpdatePickMesh(0);
        MaterialCommitOwner*& owner = info->owner;
        MaterialCommitOwner* old = owner;
        if (old) {
            owner = 0;
            old->Release();
        }
        instance->Commit(&info->output, &info->sourceBegin, &info->newCount,
                         &info->sourceEnd, &info->source2End, &info->source2Begin, &owner);
    }
    if (info->count != info->newCount) {
        info->count = info->newCount;
        EASTL_allocator_deallocate(info->buffer);
        info->buffer = new ("Graphics", 0, 0, 0, 0) MaterialCommitTriplet[info->count];
    }
}

namespace SP {
SP::cIPropertyManager* PropertyManager();   // 0x0067de30
EA::Messaging::Server* MessageServer();     // 0x0067dcc0
bool GetPropertyAsFloatArray(SP::cPropertyList const* propList, unsigned int id, int* count, float** values);             // 0x006a08b0
bool GetPropertyAsKeyArray(SP::cPropertyList const* propList, unsigned int id, int* count, EA::ResourceMan::Key** keys);  // 0x006a0ae0
bool __cdecl CreateModelInstance(unsigned int instanceID, unsigned int groupID, SP::cModelInstance** out, unsigned int flags);  // 0x00754ba0
}
template <> inline int EA::RefCountTemplate<int>::AddRef()
{
    return ++mRefCount;
}
template <> inline int EA::RefCountTemplate<int>::Release()
{
    int count = mRefCount - 1;
    mRefCount = mRefCount - 1;
    if (count)
        return count;
    mRefCount = 1;
    delete this;
    return 0;
}
inline int SP::cMWObject::AddRef()
{
    return ++mRefCount;
}
inline int SP::cMWObject::Release()
{
    if (mRefCount > 1)
        return --mRefCount;
    mWorld->FinalRelease(this, (*reinterpret_cast<uint32_t*>(mFlags) >> kFlagGroup) & 1);
    return 0;
}
// out of line in retail: the folded 0x007454f0 and 0x00609ea0
template <> SP::cModelInstance** EA::AutoRefCount<SP::cModelInstance>::AsPPTypeParam();
template <> SP::cModelAnimData** EA::AutoRefCount<SP::cModelAnimData>::AsPPTypeParam();
template <> EA::AutoRefCount<SP::cModelInstance>& EA::AutoRefCount<SP::cModelInstance>::operator=(const EA::AutoRefCount<SP::cModelInstance>& x);

typedef eastl::rbtree_node<eastl::pair<const unsigned int, EA::AutoRefCount<SP::cModelWorld> > > WorldMapNode;
static inline eastl::rbtree_node_base* NextNode(eastl::rbtree_node_base* node)
{
    return reinterpret_cast<eastl::rbtree_node_base*>(RBTreeIncrement(reinterpret_cast<RBNodeBase*>(node)));
}
static inline uint32_t& FlagWord(SP::cMWObject* object) { return *reinterpret_cast<uint32_t*>(object->mFlags); }
static inline bool TestFlag(SP::cMWObject* object, int flag) { return (FlagWord(object) >> flag) & 1; }
static inline void CopyBox(cSPBoundingBox& to, const cSPBoundingBox& from)
{
    to.mMax = from.mMax;
    to.mMin = from.mMin;
}
static inline bool IsIdentityTransform(const cSPTransform& xform)
{
    return xform.mScale == 1.0f && (xform.mFlags & (cSPTransform::kHasRotation | cSPTransform::kHasTranslation)) == 0;
}
static __forceinline void ApplyTransformToBoundingRadius(const cSPTransform& xform, float& radius)
{
    if (!IsIdentityTransform(xform)) {
        const ::cSPVector3& v = xform.mTranslation;
        radius *= xform.mScale;
        radius += sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    }
}
// exponent of the value as a float: log2, rounded down
static inline int FloorLog2(uint32_t n)
{
    union { float f; uint32_t bits; } value;
    value.f = (float)n;
    return (int)(value.bits >> 23) - 127;
}

// @ 0x00746360
void SP::cModelWorld::GetHull(SP::cMWModel* modelIn, SP::cMWHull* hull)
{
    const int kHull = cLoadingModel::kHull;
    StallUntilLoaded(modelIn);
    SP::cMWModelInternal* model = static_cast<SP::cMWModelInternal*>(modelIn);
    hull->mVertStride = hull->mTriStride = 0;
    hull->mVertCount = hull->mTriCount = 0;
    hull->mVertArray = 0;
    hull->mTriArray = 0;
    hull->mResource.Reset();

    if (!model->mModelInstance[kHull] && model->mPropertyList) {
        const EA::Variant* v;
        if (model->mPropertyList->GetProperty(0xf9efc0, &v)) {
            EA::ResourceMan::Key key = *reinterpret_cast<const EA::ResourceMan::Key*>(VariantTypeTraits_Key_GetTPTR_00454b10(const_cast<EA::Variant*>(v)));
            if (key.mGroup == 0xffffffff)
                key.mGroup = 0;
            EA::AutoRefCount<SP::cModelInstance> instance;
            SP::CreateModelInstance(key.mInstance, key.mGroup, instance.AsPPTypeParam(), 0);
            if (instance) {
                int i = 0;
                while (i < 6 && model->mAnimData[i])
                    ++i;
                if (i == 6)
                    return;
                model->mModelInstance[kHull] = instance;
                FactoryNew(reinterpret_cast<void**>(model->mAnimData[i].AsPPTypeParam()), instance, model->mCreateFlags);
                reinterpret_cast<CtrlHolder*>(instance.get())->SetController(reinterpret_cast<CtrlObj*>(model->mAnimData[i].get()));
                model->mAnimDataIndex[kHull] = (char)i;
            }
        }
    }

    SP::cModelInstance* instance = model->mModelInstance[kHull];
    if (!instance)
        instance = model->mModelInstance[0];
    if (instance) {
        ((SP::cModelInstanceRetail*)instance)->UpdatePickMesh(0);
        instance->GetHullInfo(&hull->mVertStride, &hull->mTriStride, &hull->mVertCount, &hull->mTriCount,
                              &hull->mVertArray, &hull->mTriArray, hull->mResource.AsPPTypeParam());
    }
}

// @ 0x00746560
void CModelWorldStub::GetHullBoundingBox(void* handle, cSPBoundingBox_s0074_5ac0* out)
{
    ModelInternal* p = handle ? (ModelInternal*)((char*)handle - 8) : 0;
    HullModel* h = p->mHull;
    if (h) {
        out->mMax = h->mMax;
        out->mMin = h->mMin;
        const cSPTransform_s0074_5ac0& xf = p->mTransform;
        if (xf.mScale != g_f1485720 || (*(unsigned char*)&xf & 6))
            out->Transform(xf);
    } else {
        out->mMax = p->mMax;
        out->mMin = p->mMin;
    }
}

// @ 0x00746610
int cModelWorld::GetRuntimeModel(Model* model, SP::cGameModelResource** resource, const EA::ResourceMan::Key& key)
{
    StallUntilLoaded(model);
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    if (m->mpField9c) {
        Xf_s0074_9370 transform;
        void* instance = m->mpField9c;
        return BuildRuntimeModelFromKey(instance, resource, key, transform);
    }
    return 3;
}

// @ 0x007466e0
bool SP::cModelWorld::UpdatePickMesh(SP::cMWModel* modelIn, cSPBoundingBox* partialBoundingBox)
{
    StallUntilLoaded(modelIn);
    SP::cMWModelInternal* model = static_cast<SP::cMWModelInternal*>(modelIn);
    if (!model->mModelInstance[0] || !model->mModelInstance[0]->UpdatePickMesh(partialBoundingBox))
        return false;
    if (!TestFlag(model, SP::cMWModel::kFlagOverrideBounds)) {
        CopyBox(model->mBoundingBox, model->mModelInstance[0]->mBoundingBox);
        const ::cSPTransform& xform = model->mInternalTransform;
        if (!IsIdentityTransform(xform))
            model->mBoundingBox.Transform(xform);
        model->mBoundingRadius = model->mModelInstance[0]->mBoundingRadius;
        ApplyTransformToBoundingRadius(xform, model->mBoundingRadius);
    }
    return true;
}

// @ 0x007467f0
bool SP::cModelWorld::GetPickMeshTriPositions(SP::cMWModel* modelIn, int idxTri, ::cSPVector3* v0, ::cSPVector3* v1, ::cSPVector3* v2)
{
    EA::AutoRefCount<SP::cIModelTriangle> tri;
    if (!GetPickMeshTri(modelIn, idxTri, tri.AsPPTypeParam(), false))
        return false;
    SP::cModelVertexData v[3];
    ::cSPVector3* out[3] = {v0, v1, v2};
    if (!tri->GetVertices(v))
        return false;
    for (int i = 0; i < 3; ++i)
        *out[i] = v[i].mPosition;
    return true;
}

// @ 0x00746910
struct GroupRefObj_746910 {
    virtual void AddRef();                               // +0x00
    virtual void Release();                              // +0x04
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c();
    virtual void Remove(void* obj);                      // +0x20
};
struct GroupSlot_746910 {
    int mCount;                                          // +0x00
    char pad04[0x14];
    GroupRefObj_746910* mObj;                            // +0x18
    bool mFlag;                                          // +0x1c
    char pad1d[3];
};
struct GroupWorld_746910 {
    unsigned char pad0[0x19c];
    ListNode mGroupList;                                 // +0x19c
    unsigned char pad1a4[0x1b4 - 0x1a4];
    GroupSlot_746910 mSlots[1];                          // +0x1b4, stride 0x20
};
void GroupWorld::AssignGroup(void* newObj, int idx, bool flag)
{
    GroupWorld_746910* w = (GroupWorld_746910*)this;
    if (idx == 0) {
        for (ListNode* n = w->mGroupList.pNext; n != &w->mGroupList; n = n->pNext) {
            GroupInternal* g = (GroupInternal*)n;
            if (g->mObj != 0)
                w->mSlots[0].mObj->Remove(g->mObj);
            g->mObj = 0;
        }
    }
    GroupRefObj_746910* p = (GroupRefObj_746910*)newObj;
    GroupRefObj_746910* old = w->mSlots[idx].mObj;
    if (p != old) {
        if (p) p->AddRef();
        w->mSlots[idx].mObj = p;
        if (old) old->Release();
    }
    w->mSlots[idx].mFlag = flag;
    if (w->mSlots[idx].mCount < 0)
        w->mSlots[idx].mCount = 0;
}

// @ 0x007469b0
void SP::cModelWorld::SetWorldBounds(cSPBoundingBox const& bbox, float minSizeHint, float maxSizeHint)
{
    ::cSPVector3 w(bbox.mMax.x - bbox.mMin.x, bbox.mMax.y - bbox.mMin.y, bbox.mMax.z - bbox.mMin.z);
    float maxSize = MaxF(MaxF(w.x, w.y), w.z);

    if (mHierGrid.mGrids.mpBegin != mHierGrid.mGrids.mpEnd)
        mHierGrid.Shutdown();
    for (eastl::intrusive_list_node* node = mModelList.mAnchor.mpNext; node != &mModelList.mAnchor; node = node->mpNext)
        static_cast<SP::cMWModelInternal*>(node)->mObjID = -1;

    if (!(bbox.mMin.x > bbox.mMax.x)) {
        float size = maxSize * 2.0f;
        float minCells = size / (minSizeHint + 1e-8f);
        float maxCells = size / (maxSizeHint + 1e-8f);
        int topLevel = FloorLog2(SseCeilToInt(maxCells));
        int leafLevel = FloorLog2(SseCeilToInt(minCells));
        int lo = 0, hi = 7;
        if (topLevel > lo) lo = topLevel;
        if (leafLevel < hi) hi = leafLevel;
        if (hi < lo) hi = lo;
        mHierGrid.Init(bbox.mMin, maxSize, lo, hi);
    }
}

// @ 0x00746b40
void CModelWorld::UpdateOccluder(int idx, Vector3* pos, float radius)
{
    mOccluders[idx].mPosition = *pos;
    mOccluders[idx].mRadius = radius;
}

// One entry of cMWModelInternal::mEffects (a null effect ends the array). Retail entries are 0x48
// bytes, with the transform by value; SP/cEffectInfo.h still has the 0x18-byte development layout.
struct cModelEffectEntry {
    unsigned __int64 mID;                                     // +0x00
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mEffect;      // +0x08
    cSPTransform mTransform;                                  // +0x0c
    bool mActive;                                             // +0x44
};
// The model manager's handler list sits at +0x4c in retail; SP/cModelManager.h places it at +0x24c.
struct cModelHandlerList {
    char mUnknown00[0x4c];
    eastl::vector<SP::cIMWModelHandler*, eastl::sp_vector_allocator> mHandlers;  // +0x4c
};
// cHierGrid::Remove, under the name SPGraphicsHierGrid.cpp defines it by.
extern "C" void __fastcall FUN_00702da0(char* self, int edx_unused, int id);

// @ 0x00746b90
void SP::cModelWorld::ShutdownModel(SP::cMWModelInternal& model)
{
    if (model.mObjID >= 0) {
        // thiscall in retail; the definition spells it __fastcall with an unused edx.
        typedef void (__thiscall *HierGridRemove)(SP::cHierGrid*, int);
        reinterpret_cast<HierGridRemove>(&FUN_00702da0)(&mHierGrid, model.mObjID);
        model.mObjID = -1;
    }
    if (model.mLightingInfo) {
        mDrawSets[0].mLightingWorld->DestroyLightingInfo(model.mLightingInfo);
        model.mLightingInfo = 0;
    }
    if (model.mEffects) {
        for (cModelEffectEntry* e = reinterpret_cast<cModelEffectEntry*>(model.mEffects); e->mEffect; ++e)
            e->mEffect->Stop(EA::Swarm::cIVisualEffect::kHardTransition);
        delete[] reinterpret_cast<cModelEffectEntry*>(model.mEffects);
        model.mEffects = 0;
    }
    if (model.mLights) {
        for (int i = 0; i < model.mLights->mNumLights; ++i) {
            if (model.mLights->mIDs[i] != -1) {
                mDrawSets[0].mLightingWorld->RemoveLight(model.mLights->mIDs[i]);
                model.mLights->mIDs[i] = -1;
            }
        }
        operator delete[](model.mLights);
        model.mLights = 0;
    }
    cModelHandlerList* manager = reinterpret_cast<cModelHandlerList*>(mManager);
    for (SP::cIMWModelHandler** it = manager->mHandlers.begin(), **end = manager->mHandlers.end(); it != end; ++it)
        (*it)->OnDestroy(&model);
}

// rbtree<uint32_t, ...>::find (0x00e5c780), under the names SPCreatureAnimManager.cpp defines it with: the iterator is
// returned through a hidden pointer because it has a copy constructor.
struct EntryIter {
    RbNodeU* p;
    EntryIter(const EntryIter& o) : p(o.p) {}
};
struct EntryMap { EntryIter Find(const unsigned int& key); };   // 0x00e5c780
struct FeedbackEventOwner_s00746cc0 {
    char mPad0[0xc];
    CompactMapUU mEvents;                                       // +0x0c (anchor at +0x10)
    cFeedbackEvent* FUN_00746cc0(unsigned int key);
};

// @ 0x00746cc0
cFeedbackEvent* FeedbackEventOwner_s00746cc0::FUN_00746cc0(unsigned int key)
{
    EntryIter it = reinterpret_cast<EntryMap*>(&mEvents)->Find(key);
    if (it.p != &mEvents.mAnchor)
        return it.p->mValue;
    return 0;
}

// @ 0x00746cf0
bool SP::cModelManager::DebugPick(float x, float y, SP::cViewer* viewer)
{
    bool handled = false;
    float tMax = 0.0f;
    SP::cMWModel* hit = 0;
    float t;
    ::cSPVector3 p0, p1;
    viewer->GetWorldLineFromScreenCoords(x, y, &p0, &p1);

    SP::cMWPickInfo pickInfo(SP::cMWPickInfo::kLevelMeshTriangle, 0);
    pickInfo.mFilter = reinterpret_cast<bool (*)(SP::cMWModel*)>(&Getb20);

    for (eastl::rbtree_node_base* it = mIDToWorldMap.begin().mpNode; it != mIDToWorldMap.anchor(); it = NextNode(it)) {
        SP::cModelWorld* world = static_cast<WorldMapNode*>(it)->mValue.second;
        if (world->mDebugPick) {
            SP::cMWModel* model = world->FindFirstModelAlongLine(p0, p1, &t, pickInfo);
            if (model && t > tMax) {
                tMax = t;
                hit = model;
            }
            handled = true;
        }
    }
    if (hit) {
        if (!TestFlag(hit, SP::cMWModel::kFlagDebugShowDescription))
            FlagWord(hit) |= 1 << SP::cMWModel::kFlagDebugShowDescription;
        else
            FlagWord(hit) &= ~(1 << SP::cMWModel::kFlagDebugShowDescription);
    }
    return handled;
}

// @ 0x00746de0
Rec48::Rec48()
{
    a = -1;
    b = -1;
    c = 0;
    d = 0;
    e = 0;
    pos.x = gModelOrigin[0];
    pos.y = gModelOrigin[1];
    pos.z = gModelOrigin[2];
    scale = g_f1485720;
    rot.Assign(gIdentity3);
    f = 1;
}

struct CookieSlot {                     // a reference to a model's mesh cookie
    cCookie* p;
    CookieSlot() : p(0) {}
    ~CookieSlot()
    {
        if (p) {
            const int n = p->mRefCount - 1;
            p->mRefCount = n;
            if (n == 0) {
                p->mRefCount = 1;
                p->DeletingDtor(1);
            }
        }
    }
};
struct ModelShared {                    // counted atomically
    virtual ~ModelShared();
    volatile long mRefCount;
    __forceinline int Release()
    {
        const long count = _InterlockedDecrement(&mRefCount);
        if (count == 0) {
            _InterlockedExchange(&mRefCount, 1);
            delete this;
        }
        return count;
    }
};
struct ModelSharedRef {
    ModelShared* p;
    ModelSharedRef() : p(0) {}
    ~ModelSharedRef() { if (p) p->Release(); }
};
struct ModelFlags {                     // bitset<32>
    unsigned int mWord;
    ModelFlags() : mWord(0) {}
    __forceinline void set(unsigned int bit, bool value) { if (bit < 32) { if (value) mWord |= 1u << (bit & 31); else mWord &= ~(1u << (bit & 31)); } }
};
struct ModelLinks { void* mpNext; void* mpPrev; ModelLinks() { mpPrev = 0; mpNext = 0; } };
struct cModelEntry : ModelLinks, ModelBase {      // 0x13c bytes, what cModelNode above reads field by field
    CookieSlot    mCookies[6];          // +0x9c
    CookieSlot    mOldCookies[6];       // +0xb4
    int           mCC;                  // +0xcc
    short         mD0;                  // +0xd0
    int           mD4;                  // +0xd4
    ModelSharedRef mD8;                 // +0xd8
    cModelEffectEntry* mpEffects;       // +0xdc
    void*         mpLights;             // +0xe0
    Xf_s0074_9370 mPrevTransform;       // +0xe4
    float         mTimeScale;           // +0x11c
    int           mGridID;              // +0x120
    float         mEffectRange;         // +0x124
    bool          m128, m129;           // +0x128
    short         mLastModificationCount;   // +0x12a
    ModelFlags    mLastFlags;           // +0x12c
    int           mLastRenderFrame;     // +0x130
    void*         mpLightingInfo;       // +0x134
    ModelFlags    mCreateFlags;         // +0x138
    cModelEntry(void* world);
    ~cModelEntry();
};
// @ 0x00746e50
cModelEntry::cModelEntry(void* world)
    : ModelBase(world), mD4(0), mpEffects(0), mpLights(0), mTimeScale(1.0f), mGridID(-1), mEffectRange(0.0f), m128(false), m129(false), mLastModificationCount(0), mLastRenderFrame(0), mpLightingInfo(0)
{
    mVisibility = 0;
    ((ModelFlags&)mFlags).set(19, true);
    mCC = -1;
    mD0 = -1;
}

// @ 0x00746fc0
cModelEntry::~cModelEntry()
{
    if (mpEffects) {
        delete[] mpEffects;
        mpEffects = 0;
    }
    if (mpLights) {
        operator delete[](mpLights);
        mpLights = 0;
    }
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s007470c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s007470c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s007470c0 {
    virtual ~il2c_vc2_s007470c0();
};
struct il2c_vc3_s007470c0 {
    virtual ~il2c_vc3_s007470c0();
};
struct il2c_vc4_s007470c0 {
    virtual ~il2c_vc4_s007470c0();
};
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
// @ 0x007470c0
void Stub007470c0::F()
{
    *(int*)((char*)this + 312) = 134217728;
    char* op1 = (char*)this + 152;
    int t1005 = *(int*)op1;
    int t1006 = 0;
    if (t1005 != t1006) {
        *(int*)((char*)this + 152) = t1006;
        ((il2c_vc0_s007470c0*)t1005)->s1();
    }
    int t1012 = *(int*)((char*)this + 108);
    if (t1012 != t1006) {
        *(int*)((char*)this + 108) = t1006;
        ((il2c_vc1_s007470c0*)t1012)->s1();
    }
    int t1019 = (int)this + 180;
    int t1020 = 6;
    do {
        int t1021 = *(int*)((char*)t1019 - 24);
        if (t1021 != t1006) {
            *(int*)((char*)t1019 - 24) = t1006;
            int t1022 = *(int*)((char*)t1021 + 4);
            char* op2 = (char*)t1021 + 4;
            *(int*)op2 = (int)(((int)(t1022 - 1)));
            if (((int)(t1022 - 1)) == t1006) {
                *(int*)((char*)t1021 + 4) = 1;
                delete (il2c_vc2_s007470c0*)t1021;
            }
        }
        int t1029 = *(int*)t1019;
        if (t1029 != t1006) {
            *(int*)t1019 = t1006;
            int t1030 = *(int*)((char*)t1029 + 4);
            char* op3 = (char*)t1029 + 4;
            *(int*)op3 = (int)(((int)(t1030 - 1)));
            if (((int)(t1030 - 1)) == t1006) {
                *(int*)((char*)t1029 + 4) = 1;
                delete (il2c_vc3_s007470c0*)t1029;
            }
        }
        t1019 = t1019 + 4;
        t1020 = t1020 - 1;
    } while (t1020 != 0);
    int t1037 = *(int*)((char*)this + 216);
    if (t1037 != t1006) {
        int t1039 = t1037 + 4;
        *(int*)((char*)this + 216) = t1006;
        int t1043 = (int)_InterlockedDecrement((long volatile*)(t1039));
        if (t1043 == 0) {
            _InterlockedExchange((long volatile*)(t1039), (long)(1));
            delete (il2c_vc4_s007470c0*)t1037;
        }
    }
}

struct RefC_s0074_7190 {
    virtual void AddRef();                          // +0x00
    virtual void Release();                         // +0x04
};
struct RefPtr_s0074_7190 {
    RefC_s0074_7190* mp;
    RefPtr_s0074_7190& operator=(RefC_s0074_7190* p)
    {
        RefC_s0074_7190* old = mp;
        if (p != old) {
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
};
struct Entry_s0074_7190 {
    int mKey;
    RefPtr_s0074_7190 mPtr;
    int m8, mC, m10, m14, m18;
};
// @ 0x00747190
__declspec(noinline) void* Stub00747190::F(const QueuedModel& source)
{
    Entry_s0074_7190* d = (Entry_s0074_7190*)this;
    d->mKey = (int)source.mModel;
    d->mPtr = (RefC_s0074_7190*)source.mPropertyList.mpObject;
    d->m8 = source.mInstanceID;
    d->mC = source.mGroupID;
    d->m10 = source.mFlags;
    d->m14 = (int)source.mOnLoadCallback;
    d->m18 = (int)source.mUserData;
    return d;
}

// cLoadingModel as its constructor builds it. The member destructors are the ones the unwind funclets call.
struct HeadTail_007471f0 { int m08, m0c, m10, m14, m18; bool m1c; HeadTail_007471f0() : m08(0), m0c(0), m10(0), m14(0), m18(0), m1c(false) {} };
struct LoadingHead_007471f0 {
  int m00, m04;
  HeadTail_007471f0 mTail;
  LoadingHead_007471f0() : m00(0), m04(0) {}
  ~LoadingHead_007471f0();                  // 0x007455d0
};
struct LoadingRef_007471f0 {
  void* mp;
  LoadingRef_007471f0() : mp(0) {}
  ~LoadingRef_007471f0();                   // 0x006ae110
};
struct LoadingList_007471f0 {
  void* mp;
  int mCapacity;
  LoadingList_007471f0() : mp(0), mCapacity(6) {}
  ~LoadingList_007471f0();                  // 0x005765e0
};
struct LoadingInstance_007471f0 {
  void* mp;
  LoadingInstance_007471f0();               // 0x00743b50
  __forceinline ~LoadingInstance_007471f0() { ((RefPtr*)this)->Release(); }              // 0x0073a820
};
struct cLoadingModel_007471f0 {
  LoadingHead_007471f0 mHead;               // +0x00
  LoadingRef_007471f0 m20;                  // +0x20
  LoadingRef_007471f0 m24;                  // +0x24
  LoadingList_007471f0 m28;                 // +0x28
  LoadingRef_007471f0 m30;                  // +0x30
  LoadingInstance_007471f0 mInstances[6];   // +0x34
  cLoadingModel_007471f0();
};

// @ 0x007471f0
cLoadingModel_007471f0::cLoadingModel_007471f0()
{
}

void __stdcall ehvec_dtor_11e0b22(void* ptr, unsigned size, unsigned count, void* dtor);  // 0x011e0b22
void FUN_0073a820(void* p);                                                               // 0x0073a820

struct Counted_00747270 {
    virtual void AddRef();
    virtual void Release();
};
struct ObjectRef_00747270 {
    Counted_00747270* mpObject;
    ~ObjectRef_00747270() { if (mpObject) mpObject->Release(); }
};
struct JobRef_00747270 {
    cJob* mpObject;
    ~JobRef_00747270() { if (mpObject) mpObject->Release(); }
};
struct ShaderFlag_00747270 {
    bool mbValue;
    ShaderFlag_00747270(bool value) : mbValue(value) {}
};
struct SharedModel_00747270;
struct ModelOwner_00747270;
typedef void(__thiscall* DestroyModelFn_00747270)(ModelOwner_00747270*, SharedModel_00747270*, ShaderFlag_00747270);
struct ModelOwner_00747270 {
    char* mpVTable;
};
struct SharedModel_00747270 {
    ModelOwner_00747270* mpOwner;      // +0x00
    unsigned int mnReserved : 31;   // +0x04
    unsigned int mbPooled : 1;
    char mPad08[0x38];
    int mnRefCount;             // +0x40
    void Destroy() { (*(DestroyModelFn_00747270*)(mpOwner->mpVTable + 0x170))(mpOwner, this, ShaderFlag_00747270(mbPooled)); }
    void Release()
    {
        if (mnRefCount > 1)
            --mnRefCount;
        else
            Destroy();
    }
};
struct SharedModelRef_00747270 {
    SharedModel_00747270* mpObject;
    ~SharedModelRef_00747270() { if (mpObject) mpObject->Release(); }
};
struct InstanceRef_00747270 {
    void* mpObject;
    __forceinline ~InstanceRef_00747270() { ((RefPtr*)this)->Release(); }   // 0x0073a820
};
struct LoadingRequest {
    int mnState;                  // +0x00
    ObjectRef_00747270 mpRequest;        // +0x04
    char mPad08[0x18];
};
struct LoadingModel_00747270 {
    LoadingRequest mRequest;    // +0x00
    JobRef_00747270 mpLoadJob;           // +0x20
    JobRef_00747270 mpBuildJob;          // +0x24
    SharedModelRef_00747270 mpModel;     // +0x28
    int mnPad2c;
    JobRef_00747270 mpFinishJob;         // +0x30
    InstanceRef_00747270 mInstances[6];  // +0x34
    ~LoadingModel_00747270();
};
__forceinline SP::cLoadingModel_s0074_b170::~cLoadingModel_s0074_b170() { ((LoadingModel_00747270*)this)->~LoadingModel_00747270(); }  // 0x00747270
// @ 0x00747270
LoadingModel_00747270::~LoadingModel_00747270()
{
}

namespace SP { bool GetPropertyAsInt32Array(const cPropertyList* list, uint32_t id, int* count, int** values); }   // 0x006a07d0
// The counted base of cModelAnimData, which this file declares without its bases.
typedef EA::RefCountTemplate<int> AnimDataBase_00747340;
typedef EA::AutoRefCount<AnimDataBase_00747340> AnimDataRef_00747340;
static __forceinline AnimDataRef_00747340& AnimDataAt_00747340(SP::cMWModelInternal* model, int index)
{
    return reinterpret_cast<AnimDataRef_00747340&>(model->mAnimData[index]);
}
static __forceinline void SetAnimData_00747340(SP::cMWModelInternal* model, int index, AnimDataBase_00747340* object)
{
    reinterpret_cast<CtrlHolder*>(model->mModelInstance[index].get())->SetController(reinterpret_cast<CtrlObj*>(object));
}
// Gives the model instances the animation data that the property names: entry i is the instance whose data instance i shares.
void operator delete(void* p, const char* name, int flags, unsigned debugFlags, const char* file, int line);

static __forceinline bool ShareAnimData_00747340(SP::cMWModelInternal* model)
{
    int count = 0;
    int* indices = 0;
    if (!SP::GetPropertyAsInt32Array(model->mPropertyList, 0x60cbbef, &count, &indices))
        return false;
    AnimDataRef_00747340 shared[6];
    for (int i = 0; i < 6; ++i) {
        if (model->mModelInstance[i] && i < count) {
            const int index = indices[i];
            if (index >= 0 && index < 6) {
                SP::cModelInstance* const instance = model->mModelInstance[index];
                if (!instance)
                    return false;
                if (!shared[index])
                    FactoryNew(reinterpret_cast<void**>(reinterpret_cast<AutoRef&>(shared[index]).Release()), instance, model->mCreateFlags);
            }
        }
    }
    char slots[8];
    char used = 0;
    for (int i = 0; i < 6; ++i) {
        if (shared[i]) {
            AnimDataAt_00747340(model, used) = shared[i];
            slots[i] = used;
            ++used;
        } else
            slots[i] = -1;
    }
    for (int i = 0; i < 6; ++i) {
        if (model->mModelInstance[i]) {
            int index;
            if (i < count && (index = indices[i]) >= 0 && index < 6) {
                const char slot = slots[index];
                model->mAnimDataIndex[i] = slot;
                SetAnimData_00747340(model, i, AnimDataAt_00747340(model, slot));
            } else {
                AnimDataRef_00747340 still;
                still = reinterpret_cast<AnimDataBase_00747340*>(new ("Graphics/ModelManager/StaticAnimations", 0, 0u, 0, 0) SP::cModelAnimData());
                reinterpret_cast<FlagObj*>(still.get())->SetFlags(true, false);
                reinterpret_cast<SP::cModelAnimData*>(still.get())->SetAnimationResource(0);
                SetAnimData_00747340(model, i, still);
                model->mAnimDataIndex[i] = -1;
            }
        }
    }
    return true;
}
// @ 0x00747340
__declspec(noinline) extern "C" void InitializeModelAnimations(int param_1) throw(...)
{
    SP::cMWModelInternal* const model = (SP::cMWModelInternal*)param_1;
    if (ShareAnimData_00747340(model))
        return;
    int used = 0;
    for (int i = 0; i < 6; ++i) {
        if (model->mModelInstance[i]) {
            model->mAnimDataIndex[i] = (char)used;
            SP::cModelInstance* const instance = model->mModelInstance[i];
            FactoryNew(reinterpret_cast<void**>(AnimDataAt_00747340(model, used).AsPPTypeParam()), instance, model->mCreateFlags);
            SetAnimData_00747340(model, i, AnimDataAt_00747340(model, used));
            ++used;
        }
    }
}

// @ 0x00747640
bool ModelLoadQueue::IsQueued(SP::cMWModel* const& model) const
{
    const ChunkIterator found = ChunkFind(*(const ChunkIterator*)&mWaitingBegin, *(const ChunkIterator*)&mWaitingEnd, (int)model);
    return found.mpCurrent != *(int* const*)&mWaitingEnd;
}

// A deque of 28-byte elements, eight per map block.  No generated header defines a
// class with this layout, so keep the stand-in under a slice-specific name.
struct Elem28_s007476c0 { char b[28]; };
struct DequeOwner_s007476c0 {
    char pad[0x28c];
    Elem28_s007476c0* mBeginCur;      // +0x28c
    Elem28_s007476c0* mBeginFirst;    // +0x290
    Elem28_s007476c0* mBeginLast;     // +0x294
    Elem28_s007476c0** mBeginMap;     // +0x298
    Elem28_s007476c0* mEndCur;        // +0x29c
    Elem28_s007476c0* mEndFirst;      // +0x2a0
    Elem28_s007476c0* mEndLast;       // +0x2a4
    Elem28_s007476c0** mEndMap;       // +0x2a8
    int Size() const;
};

// @ 0x007476c0
int DequeOwner_s007476c0::Size() const
{
    return (int)(mEndCur - mEndFirst) + (int)(mEndMap - mBeginMap) * 8 + (int)(mBeginLast - mBeginCur) - 8;
}

struct LoadQueueDequeEntryView {
    uint32_t mKey;
    RCObj* mpReference;
    uint32_t mData[5];
};
struct LoadQueueDequeStorageView {
    LoadQueueDequeEntryView** mpMap;       // +0x00
    uint32_t                  mMapSize;    // +0x04
    LoadQueueDequeEntryView*  mpStartCur;  // +0x08
    LoadQueueDequeEntryView*  mpStartFirst;// +0x0c
    LoadQueueDequeEntryView*  mpStartLast; // +0x10
    LoadQueueDequeEntryView** mpStartNode; // +0x14
    LoadQueueDequeEntryView*  mpFinishCur; // +0x18
    LoadQueueDequeEntryView*  mpFinishFirst;// +0x1c
    LoadQueueDequeEntryView*  mpFinishLast;// +0x20
    LoadQueueDequeEntryView** mpFinishNode;// +0x24
    __forceinline ~LoadQueueDequeStorageView()
    {
        if (mpMap != 0) {
            LoadQueueDequeEntryView** last = mpFinishNode + 1;
            for (LoadQueueDequeEntryView** p = mpStartNode; p < last; ++p) {
                if (*p)
                    operator_delete__(*p);
            }
        }
        if (mpMap != 0)
            operator_delete__(mpMap);
    }
};
struct LoadQueueDequeDtorView : LoadQueueDequeStorageView {
    ~LoadQueueDequeDtorView();
};
__forceinline SP::LoadDeque::~LoadDeque() { ((LoadQueueDequeDtorView*)this)->~LoadQueueDequeDtorView(); }  // 0x00747720

// @ 0x00747720
LoadQueueDequeDtorView::~LoadQueueDequeDtorView()
{
    struct DequeIt {
        LoadQueueDequeEntryView* mpCur;
        LoadQueueDequeEntryView* mpFirst;
        LoadQueueDequeEntryView* mpLast;
        LoadQueueDequeEntryView** mpNode;
        __forceinline void SetNode(LoadQueueDequeEntryView** pNewNode)
        {
            mpNode = pNewNode;
            mpFirst = *pNewNode;
            mpLast = mpFirst + 8;
        }
    };
    DequeIt it;
    it.mpCur = mpStartCur;
    it.mpFirst = mpStartFirst;
    it.mpLast = mpStartLast;
    it.mpNode = mpStartNode;
    while (it.mpCur != mpFinishCur) {
        RCObj* r = it.mpCur->mpReference;
        if (r)
            r->s1();
        ++it.mpCur;
        if (it.mpCur == it.mpLast) {
            it.SetNode(it.mpNode + 1);
            it.mpCur = it.mpFirst;
        }
    }
}

// @ 0x007477d0
void FUN_007477d0(int self)
{
    unsigned char* b = (unsigned char*)self;
    uint32_t start = *(uint32_t*)(b + 8);
    if (*(int*)(b + 0x14) == *(int*)(b + 0x24)) {
        while (start < *(uint32_t*)(b + 0x18)) {
            RCObj* r = (RCObj*)*(void**)(start + 4);
            if (r) (*(void(__thiscall**)(RCObj*, int))(((char*)(*(void**)r) + 4)))(r, 1);
            start += 0x1c;
        }
    } else {
        while (start < *(uint32_t*)(b + 0x10)) {
            RCObj* r = (RCObj*)*(void**)(start + 4);
            if (r) (*(void(__thiscall**)(RCObj*, int))(((char*)(*(void**)r) + 4)))(r, 1);
            start += 0x1c;
        }
        start = *(uint32_t*)(b + 0x1c);
        while (start < *(uint32_t*)(b + 0x18)) {
            RCObj* r = (RCObj*)*(void**)(start + 4);
            if (r) (*(void(__thiscall**)(RCObj*, int))(((char*)(*(void**)r) + 4)))(r, 1);
            start += 0x1c;
        }
        if (*(int*)(b + 0x1c)) operator_delete_(*(void**)(b + 0x1c));
    }
    uint32_t* p = (uint32_t*)(*(int*)(b + 0x14) + 4);
    while (p < *(uint32_t**)(b + 0x24)) {
        uint32_t base = *p;
        for (uint32_t q = base; q < base + 0xe0; q += 0x1c) {
            RCObj* r = (RCObj*)*(void**)(q + 4);
            if (r) (*(void(__thiscall**)(RCObj*, int))(((char*)(*(void**)r) + 4)))(r, 1);
        }
        if (*p) operator_delete_((void*)*p);
        ++p;
    }
    *(int*)(b + 0x18) = *(int*)(b + 8);
    *(int*)(b + 0x1c) = *(int*)(b + 0xc);
    *(int*)(b + 0x20) = *(int*)(b + 0x10);
    *(int*)(b + 0x24) = *(int*)(b + 0x14);
}

// A load-queue value occupies 0x1c bytes and holds its reference in the second word.
struct LoadQueueVectorEntryView {
    uint32_t mKey;
    RCObj* mpReference;
    uint32_t mData[5];
};
struct LoadQueueVectorStorageView {
    LoadQueueVectorEntryView* mpBegin;    // +0x00
    LoadQueueVectorEntryView* mpEnd;      // +0x04
    uint32_t mCapacityData[2];            // +0x08
    LoadQueueVectorEntryView* mpPool;     // +0x10
    ~LoadQueueVectorStorageView()
    {
        if (mpBegin && mpBegin != mpPool)
            operator_delete__(mpBegin);
    }
};
struct LoadQueueVectorDtorView : LoadQueueVectorStorageView {
    ~LoadQueueVectorDtorView();
};

// @ 0x007478b0
LoadQueueVectorDtorView::~LoadQueueVectorDtorView()
{
    LoadQueueVectorEntryView* end = mpEnd;
    LoadQueueVectorEntryView* beg = mpBegin;
    for (; beg < end; ++beg) {
        RCObj* reference = beg->mpReference;
        if (reference)
            reference->s1();
    }
}

// @ 0x00747920
void Stub00747920::F()
{
    if (mpCurrent != mpBegin) {
        --mpCurrent;
        if (RCObj_s0074_4ad0* r = mpCurrent->obj)
            r->Release();
    } else {
        if (mpBegin) operator_delete_(mpBegin);
        DequeElem_7920** pArray = mpCurrentArrayPtr - 1;
        mpCurrentArrayPtr = pArray;
        mpBegin = *pArray;
        mpEnd = mpBegin + 8;
        mpCurrent = mpEnd - 1;
        if (RCObj_s0074_4ad0* r = mpCurrent->obj)
            r->Release();
    }
}

// eastl::deque<LoadQueueEntry, 8>: the entry holds an intrusive reference at +4 (AddRef slot 0, Release slot 1)
struct LQRef {
    RCObj* mp;
    LQRef(const LQRef& x) : mp(x.mp) { if (mp) mp->s0(); }
    ~LQRef() { if (mp) mp->s1(); }
};
struct LQEntry {
    int   mKey;
    LQRef mObj;
    int   m08, m0C, m10, m14, m18;
};
struct LQDeque {
    LQEntry** mpPtrArray;
    unsigned  mnPtrArraySize;
    struct Iterator {
        LQEntry*  mpCurrent;
        LQEntry*  mpBegin;
        LQEntry*  mpEnd;
        LQEntry** mpCurrentArrayPtr;
        void SetSubarray(LQEntry** pCurrentArrayPtr)
        {
            mpCurrentArrayPtr = pCurrentArrayPtr;
            mpBegin = *pCurrentArrayPtr;
            mpEnd = mpBegin + 8;
        }
    };
    Iterator mItBegin;
    Iterator mItEnd;
    void DoReallocPtrArray(unsigned nAdditionalCapacity, int allocationSide);   // 0x007457a0
    LQEntry* DoAllocateSubarray()
    {
        return (LQEntry*)operator_new(8 * sizeof(LQEntry), "Graphics", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    void DoFreeSubarray(LQEntry* p);
    void DoPushBack(const LQEntry& value);
};
__forceinline void Vec1c::Grow(const T1c* v) { ((LQDeque*)this)->DoPushBack(*(const LQEntry*)v); }  // 0x00747980

// @ 0x00747980 ?DoPushBack@LQDeque@@QAEXABULQEntry@@@Z
__declspec(noinline) void LQDeque::DoPushBack(const LQEntry& value)
{
    LQEntry valueSaved(value);
    if ((int)((mItEnd.mpCurrentArrayPtr - mpPtrArray) + 1) >= (int)mnPtrArraySize)
        DoReallocPtrArray(1, 1);
    mItEnd.mpCurrentArrayPtr[1] = DoAllocateSubarray();
    ::new ((void*)mItEnd.mpCurrent) LQEntry(valueSaved);
    mItEnd.SetSubarray(mItEnd.mpCurrentArrayPtr + 1);
    mItEnd.mpCurrent = mItEnd.mpBegin;
}

Rec38* Rec38Stub::F(Rec38* src)
{
    Rec38* dst = (Rec38*)this;
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f = src->f;
    dst->g = src->g;
    new (&dst->rot) Mat3_s0074_7920(src->rot);
    return dst;
}

struct C_0041cb40_s0074_7ac0 { __forceinline void FUN_0041cb40(unsigned int src) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)src); } };

// @ 0x00747ac0
extern "C" int __fastcall FUN_00747ac0(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1003;
    int t1004;
    unsigned short t1006;
    unsigned short t1007;
    int t1008;
    int t1009;
    int t1013;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1000)));
    *(int*)((char*)(t1003)) = (int)(t1004);
    t1006 = (unsigned short)(*(unsigned short*)((char*)(t1000) + 4));
    *(unsigned short*)((char*)(t1003) + 4) = (unsigned short)(t1006);
    t1007 = (unsigned short)(*(unsigned short*)((char*)(t1000) + 6));
    *(unsigned short*)((char*)(t1003) + 6) = (unsigned short)(t1007);
    *(float*)((char*)(t1003) + 8) = (float)(*(float*)((char*)(t1000) + 8));
    t1008 = (int)(t1000 + (int)24);
    *(float*)((char*)(t1003) + 12) = (float)(*(float*)((char*)(t1008) - 12));
    t1009 = (int)(t1003 + (int)24);
    *(float*)((char*)(t1003) + 16) = (float)(*(float*)((char*)(t1008) - 8));
    *(float*)((char*)(t1003) + 20) = (float)(*(float*)((char*)(t1008) - 4));
    ((C_0041cb40_s0074_7ac0*)(t1009))->FUN_0041cb40((unsigned int)(t1008));
    t1013 = (int)(t1003);
    return (int)(t1013);
}

// ModelInfo as the copy loop sees it: id, two words, a 4-float sub-object, then a 3x3 matrix whose rows
// are assigned from by-value temporaries.
struct ModelInfoRow3 {
    float x, y, z;
    ModelInfoRow3() {}
    ModelInfoRow3(float a, float b, float c) : x(a), y(b), z(c) {}
    ModelInfoRow3 Get() const { return ModelInfoRow3(x, y, z); }
};
struct ModelInfoMat3 {
    ModelInfoRow3 r0, r1, r2;
    ModelInfoMat3(const ModelInfoMat3& o) { r0 = o.r0.Get(); r1 = o.r1.Get(); r2 = o.r2.Get(); }
};
struct ModelInfoElem {
    uint32_t id;
    unsigned short a, b;
    struct Q4 { float x, y, z, w; Q4(const Q4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {} } q;
    ModelInfoMat3 rot;
};
inline void* operator new(unsigned int, ModelInfoElem* p) { return p; }

// eastl::generic_iterator<ModelInfoElem*> (by value; returned through a hidden pointer)
struct ModelInfoIter {
    ModelInfoElem* mIterator;
    explicit ModelInfoIter(ModelInfoElem* p) : mIterator(p) {}
    ModelInfoIter(const ModelInfoIter& x) : mIterator(x.mIterator) {}
    ModelInfoElem& operator*() const { return *mIterator; }
    ModelInfoIter& operator++() { ++mIterator; return *this; }
};
inline bool operator!=(const ModelInfoIter& a, const ModelInfoIter& b) { return a.mIterator != b.mIterator; }
struct ModelInfoNotTrivialTag {};

// @ 0x00747b70
extern "C" ModelInfoIter FUN_00747b70(ModelInfoIter first, ModelInfoIter last, ModelInfoIter dest, ModelInfoNotTrivialTag) throw(...)
{
    ModelInfoIter currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new (&*currentDest) ModelInfoElem(*first);
    return currentDest;
}

// eastl::uninitialized_fill_n_impl for a 0x3c-byte element: the copy ctor copies a Vec4 member
// field by field (fld/fstp) and rebuilds three Vec3 members through temporaries (movss into a
// stack temp, then dword moves), which also sets cl's +0x10 cursor bias.
struct Vec3_747c90 {
    float x, y, z;
    Vec3_747c90() {}
    Vec3_747c90(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct Vec4_747c90 {
    float x, y, z, w;
    Vec4_747c90(const Vec4_747c90& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct Elem3C_747c90 {
    uint32_t key;
    unsigned short a, b;
    Vec4_747c90 q;
    Vec3_747c90 v0, v1, v2;
    __forceinline Elem3C_747c90(const Elem3C_747c90& o)
        : key(o.key), a(o.a), b(o.b), q(o.q)
    {
        v0 = Vec3_747c90(o.v0.x, o.v0.y, o.v0.z);
        v1 = Vec3_747c90(o.v1.x, o.v1.y, o.v1.z);
        v2 = Vec3_747c90(o.v2.x, o.v2.y, o.v2.z);
    }
};

// @ 0x00747c90
extern "C" void FUN_00747c90(Elem3C_747c90* dst, unsigned n, const Elem3C_747c90* value)
{
    Elem3C_747c90* currentDest = dst;
    for (; n > 0; --n, ++currentDest)
        ::new(&*currentDest) Elem3C_747c90(*value);
}

// @ 0x00747eb0
void MakeHeapOccluder(Occluder* first, Occluder* last, OccluderCmp compare)
{
    struct OccluderF {
        float a, b, c, d, e, f;
        OccluderF() {}
        OccluderF(const OccluderF& o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f; }
    };
    typedef void (__cdecl* AdjustHeapOccluderFn)(Occluder* first, int top, int size, int pos, OccluderF value, OccluderCmp cmp);
    int heapSize = (int)(last - first);
    if (heapSize >= 2) {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        do {
            --parentPosition;
            ((AdjustHeapOccluderFn)&AdjustHeapOccluder)(first, parentPosition, heapSize, parentPosition,
                                                      *(const OccluderF*)(first + parentPosition), compare);
        } while (parentPosition != 0);
    }
}

struct il2c_sc6_s00747f30 { int m0; int m1; int m2; int m3; int m4; int m5; };
struct il2c_bi_ffffff_s00747f30 { float m0; float m1; float m2; float m3; float m4; float m5; __forceinline il2c_bi_ffffff_s00747f30(float p0, float p1, float p2, float p3, float p4, float p5) { m0 = p0; m1 = p1; m2 = p2; m3 = p3; m4 = p4; m5 = p5; } il2c_bi_ffffff_s00747f30(const il2c_bi_ffffff_s00747f30&); };
extern "C" void __cdecl FUN_00745cf0(unsigned int, unsigned int, unsigned int, unsigned int, il2c_bi_ffffff_s00747f30, unsigned int);
// @ 0x00747f30
void PopHeapOccluder(Occluder4* first, Occluder4* last, OccluderCmp compare)
{
    int t1014 = ((int)((int)last - (int)first)) / 24;
    if (t1014 > 1) {
        int t1017 = (int)last + (-16);
        int t1018 = (16) - (int)first;
        do {
            float t1020 = *(float*)((char*)t1017 - 8);
            float t1021 = *(float*)((char*)t1017 - 4);
            float t1022 = *(float*)t1017;
            float t1023 = *(float*)((char*)t1017 + 4);
            float t1024 = *(float*)((char*)t1017 + 8);
            float t1025 = *(float*)((char*)t1017 + 12);
            *(il2c_sc6_s00747f30*)((char*)t1017 - 8) = *(il2c_sc6_s00747f30*)(char*)first;
            FUN_00745cf0((unsigned int)first, 0, (unsigned int)(((int)(t1014 - 1))), 0, (il2c_bi_ffffff_s00747f30((float)t1020, (float)t1021, (float)t1022, (float)t1023, (float)t1024, (float)t1025)), (unsigned int)compare);
            t1017 = t1017 - 24;
            t1014 = ((int)(((int)(t1018 + t1017)) / 24));
        } while (t1014 > 1);
    }
}

// @ 0x00748010
__declspec(noinline) void MakeHeapGt(FKP* first, FKP* last, uint32_t compare)
{
    int heapSize = (int)(last - first);
    if (heapSize < 2)
        return;
    {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        FKP* p = first + parentPosition;
        do {
            --p;
            --parentPosition;
            FUN_00745e00(first, parentPosition, heapSize, parentPosition, *p, compare);
        } while (parentPosition != 0);
    }
}

// @ 0x00748060
__declspec(noinline) void SortHeapGt(FKP* first, FKP* last, uint32_t compare)
{
    for (; (last - first) > 1; --last) {
        FKP temp(*(last - 1));
        *(last - 1) = *first;
        FUN_00745e00(first, 0, (int)(last - first) - 1, 0, temp, compare);
    }
}

// @ 0x007480c0
__declspec(noinline) void MakeHeapLt(FKP* first, FKP* last, uint32_t compare)
{
    int heapSize = (int)(last - first);
    if (heapSize < 2)
        return;
    {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        FKP* p = first + parentPosition;
        do {
            --p;
            --parentPosition;
            FUN_00745e80(first, parentPosition, heapSize, parentPosition, *p, compare);
        } while (parentPosition != 0);
    }
}

// @ 0x00748110
__declspec(noinline) void SortHeapLt(FKP* first, FKP* last, uint32_t compare)
{
    for (; (last - first) > 1; --last) {
        FKP temp(*(last - 1));
        *(last - 1) = *first;
        FUN_00745e80(first, 0, (int)(last - first) - 1, 0, temp, compare);
    }
}

// @ 0x00748170
__declspec(noinline) extern "C" ModelInfoElem* FUN_00748170(ModelInfoElem* first, ModelInfoElem* last, ModelInfoElem* dst) throw(...)
{
    for (; first != last; ++first, ++dst)
        ::new (dst) ModelInfoElem(*first);
    return dst;
}

// The 0x1c refcounted element as eastl::copy_backward assigns it (implicit operator= with an AutoRefCount member: new
// pointer read first, AddRef new, store, Release old).
struct IRef_748470 { virtual int AddRef(); virtual int Release(); };
struct AutoRefV_748470 {
    IRef_748470* mpObject;
    AutoRefV_748470& operator=(const AutoRefV_748470& x)
    {
        IRef_748470* const pNew = x.mpObject;
        IRef_748470* const pOld = mpObject;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
struct RCElemV_748470 {
    uint32_t key;
    AutoRefV_748470 obj;
    uint32_t f0, f1, f2, f3, f4;
};

// eastl::DequeIterator<RCElemV_748470, 8 per block> taken and returned by value.
struct DequeIterV_748280 {
    RCElemV_748470*  mpCurrent;
    RCElemV_748470*  mpBegin;
    RCElemV_748470*  mpEnd;
    RCElemV_748470** mpCurrentArrayPtr;
    DequeIterV_748280(const DequeIterV_748280& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    RCElemV_748470& operator*() const { return *mpCurrent; }
    DequeIterV_748280& operator++()
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 8;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    DequeIterV_748280& operator--()
    {
        if (mpCurrent == mpBegin) {
            mpBegin = *--mpCurrentArrayPtr;
            mpEnd = mpBegin + 8;
            mpCurrent = mpEnd;
        }
        --mpCurrent;
        return *this;
    }
};
inline bool operator!=(const DequeIterV_748280& a, const DequeIterV_748280& b) { return a.mpCurrent != b.mpCurrent; }

// @ 0x00748280
DequeIterV_748280 FUN_00748280(DequeIterV_748280 first, DequeIterV_748280 last, DequeIterV_748280 result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}

// @ 0x00748380
DequeIterV_748280 FUN_00748380(DequeIterV_748280 first, DequeIterV_748280 last, DequeIterV_748280 resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}

// @ 0x00748470
__declspec(noinline) extern "C" RCElemV_748470* FUN_00748470(RCElemV_748470* first, RCElemV_748470* last, RCElemV_748470* dst) throw(...)
{
    while (last != first)
        *--dst = *--last;
    return dst;
}

// eastl::bitset<64> as the pick queries use it.
struct PickGroups {
    uint32_t mWord[2];
    __forceinline bool any() const { return (mWord[0] | mWord[1]) != 0; }
    __forceinline PickGroups operator&(const PickGroups& x) const { PickGroups r(*this); r.mWord[0] &= x.mWord[0]; r.mWord[1] &= x.mWord[1]; return r; }
};
static __forceinline bool TestFlag(const unsigned char (&words)[4], int bit)
{
    return ((*(const uint32_t*)words >> bit) & 1) != 0;
}
// The test every pick query starts with: visibility, group masks and the caller's filter; on success the pick level to
// use and the transform to test against (the visual scale is ignored when the model or the query asks for it).
static __forceinline bool GetPickSetup(const SP::cMWModelInternal* model, const SP::cMWPickInfo& info, int& level, Xf_s0074_9370& transform)
{
    const PickGroups& groups = *(const PickGroups*)model->mGroups;
    const PickGroups& included = *(const PickGroups*)info.mIncludedGroups;
    if (!(model->mFlags[0] & 1))
        return false;
    if (included.any() && !(groups & included).any())
        return false;
    if ((groups & *(const PickGroups*)info.mExcludedGroups).any())
        return false;
    if (info.mFilter && !info.mFilter((SP::cMWModel*)model))
        return false;
    if ((info.mFlags & SP::cMWPickInfo::kFlagModelDependent) && TestFlag(model->mFlags, SP::cMWModel::kFlagCustomPickLevel))
        level = model->mCustomPickLevel;
    else
        level = info.mLevel;
    (::cSPTransform&)transform = model->mTransform;
    if (TestFlag(model->mFlags, SP::cMWModel::kFlagVisualScale) || (info.mFlags & SP::cMWPickInfo::kFlagVisualScale)) {
        transform.mModCount++;
        transform.mScale = 1.0f;
    }
    return true;
}

// Adds the squared distance from p to [low, high] along one axis.
static __forceinline void AddAxisDistance(float& result, const float p, const float low, const float high)
{
    float bound = low;
    if (bound > p || p > (bound = high)) {
        const float d = p - bound;
        result += d * d;
    }
}
static __forceinline float DistanceSquared(const cSPBoundingBox& box, const Vector3& p)
{
    float result = 0.0f;
    AddAxisDistance(result, p.x, box.mMin.x, box.mMax.x);
    AddAxisDistance(result, p.y, box.mMin.y, box.mMax.y);
    AddAxisDistance(result, p.z, box.mMin.z, box.mMax.z);
    return result;
}

typedef bool (__cdecl* SphereHitsBoxFn)(const cSPVector3& center, float radius, const cSPBoundingBox& box);

static __forceinline float DistanceSquared(const ::cSPVector3& a, const Vector3& b)
{
    const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
    return x * x + y * y + z * z;
}

// @ 0x00748530
// Kd-tree filter of a sphere query: true means "leave this model out".
bool FilterModelShape(const SP::cMWModelInternal* model, const ::cSPVector3& center, float radius, const SP::cMWPickInfo& info)
{
    int level;
    Xf_s0074_9370 transform;
    if (!GetPickSetup(model, info, level, transform))
        return true;
    const float reach = model->mBoundingRadius * transform.mScale + radius;
    if (!(DistanceSquared(center, transform.mTranslation) < reach * reach))
        return true;
    if (level >= 3 && model->mModelInstance[0].mpObject && *(int*)((char*)model->mModelInstance[0].mpObject + 0xcc)) {
        char world[sizeof(::cSPTransform)];
        translateTransform(world, (void*)&model->mInternalTransform, &transform);
        SP::cModelInstanceRetail* const instance = (SP::cModelInstanceRetail*)model->mModelInstance[0].mpObject;
        return !instance->PickLine(&center.x, radius, (cTransformData const*)world, level == 3);
    }
    if (level >= 2 && model->mModelInstance[4].mpObject && *(int*)((char*)model->mModelInstance[4].mpObject + 0xcc)) {
        char world[sizeof(::cSPTransform)];
        translateTransform(world, (void*)&model->mInternalTransform, &transform);
        SP::cModelInstanceRetail* const instance = (SP::cModelInstanceRetail*)model->mModelInstance[4].mpObject;
        return !instance->PickLine(&center.x, radius, (cTransformData const*)world, true);
    }
    if (level >= 1 && !model->mBoundingBox.IsEmpty()) {
        ::cSPVector3 localCenter;
        localCenter.x = center.x;
        localCenter.y = center.y;
        localCenter.z = center.z;
        float localRadius = radius;
        ((const ::cSPTransform&)transform).BackTransformPoint(localCenter);
        if (transform.mScale != 1.0f)
            localRadius = radius / transform.mScale;
        return !((SphereHitsBoxFn)BoxDistSq)(localCenter, localRadius, model->mBoundingBox);
    }
    return false;
}

// @ 0x00748800
bool FilterModelSphere2(const SP::cMWModelInternal* model, const cSPBoundingBox& box, const SP::cMWPickInfo& info)
{
    int level;
    Xf_s0074_9370 transform;
    if (!GetPickSetup(model, info, level, transform))
        return true;
    const float radius = model->mBoundingRadius * transform.mScale;
    if (!(radius * radius >= DistanceSquared(box, transform.mTranslation)))
        return true;
    if (level >= 3 && model->mModelInstance[0].mpObject && *(int*)((char*)model->mModelInstance[0].mpObject + 0xcc)) {
        char world[sizeof(::cSPTransform)];
        translateTransform(world, (void*)&model->mInternalTransform, &transform);
        SP::cModelInstanceRetail* const instance = (SP::cModelInstanceRetail*)model->mModelInstance[0].mpObject;
        return !instance->IntersectsSphere((cBBoxPOD const*)&box, (cTransformData const*)world, level == 3);
    }
    if (level >= 2 && model->mModelInstance[4].mpObject && *(int*)((char*)model->mModelInstance[4].mpObject + 0xcc)) {
        char world[sizeof(::cSPTransform)];
        translateTransform(world, (void*)&model->mInternalTransform, &transform);
        SP::cModelInstanceRetail* const instance = (SP::cModelInstanceRetail*)model->mModelInstance[4].mpObject;
        return !instance->IntersectsSphere((cBBoxPOD const*)&box, (cTransformData const*)world, true);
    }
    if (level >= 1 && !model->mBoundingBox.IsEmpty()) {
        cSPBoundingBox_s0074_8800 modelBox((const cSPBoundingBox_s0074_8800&)model->mBoundingBox);
        modelBox.Transform(&model->mTransform);
        return !modelBox.Intersects((const cSPBoundingBox_s0074_8800&)box);
    }
    return false;
}

// @ 0x00748ad0
// Picks one node's model: a sphere test when radius > 0, otherwise a line test.
bool FUN_00748ad0(const float* p0, const float* p1, const PickSrc* xf, const cBBoxPOD* box, const float* rot,
                  cModelNode* node, int kind, float* hit, float radius)
{
    PickSrc local(*xf);
    local.Accumulate(node->mPickXf);
    if (radius > 0.0f) {
        local.Translate(cSPVector3(-p0[0], -p0[1], -p0[2]));
        ((XForm2*)&local)->Apply(rot);
        if (node->Instance(kind)->IntersectsSphere(box, (cTransformData*)&local, false)) return true;
    } else {
        if (node->Instance(kind)->PickLineWithHit(p0, p1, (cTransformData*)&local, hit)) return true;
    }
    return false;
}

// @ 0x00748c30
void* cModelWorld_s0074_8800::FindClosest(int a, int b, float* outDist, QueryArg* q)
{
    struct PickTransform {
        unsigned short mFlags, mCount;
        Vector3 mTranslation;
        float mScale;
        float mRot[9];
        __forceinline PickTransform() {
            mFlags = 0;
            mCount = 0;
            mTranslation.x = gModelOrigin[0];
            mTranslation.y = gModelOrigin[1];
            mTranslation.z = gModelOrigin[2];
            mScale = g_f1485720;
            cSPVector3* const rows = (cSPVector3*)mRot;
            rows[0] = cSPVector3(gIdentity3[0], gIdentity3[1], gIdentity3[2]);
            rows[1] = cSPVector3(gIdentity3[3], gIdentity3[4], gIdentity3[5]);
            rows[2] = cSPVector3(gIdentity3[6], gIdentity3[7], gIdentity3[8]);
        }
    };
    typedef bool (__cdecl* TransformedBoxHitFn)(const cSPVector3& start, const cSPVector3& end, const PickTransform& transform, const cSPBoundingBox& box, float* distance);
    struct Pick {
        static __forceinline bool Against(const ::cSPVector3& start, const ::cSPVector3& end, const SP::cMWModelInternal* model, float* distance, const SP::cMWPickInfo& info) {
            int level;
            PickTransform transform;
            char world[sizeof(::cSPTransform)];
            if (!GetPickSetup(model, info, level, (Xf_s0074_9370&)transform))
                return false;
            const ::cSPVector3 center = (const ::cSPVector3&)transform.mTranslation;
            const float radius = model->mBoundingRadius * transform.mScale;
            if (!SegmentIntersectsSphere(start, end, center, radius, distance))
                return false;
            if (level >= 3 && model->mModelInstance[0].mpObject && *(int*)((char*)model->mModelInstance[0].mpObject + 0xcc)) {
                translateTransform(world, (void*)&model->mInternalTransform, &transform);
                SP::cModelInstanceRetail* const instance = (SP::cModelInstanceRetail*)model->mModelInstance[0].mpObject;
                if (!instance->PickLineWithHit(&start.x, &end.x, (::cTransformData*)world, distance))
                    return false;
            } else if (level >= 2 && model->mModelInstance[4].mpObject && *(int*)((char*)model->mModelInstance[4].mpObject + 0xcc)) {
                translateTransform(world, (void*)&model->mInternalTransform, &transform);
                SP::cModelInstanceRetail* const instance = (SP::cModelInstanceRetail*)model->mModelInstance[4].mpObject;
                if (!instance->PickLineWithHit(&start.x, &end.x, (::cTransformData*)world, distance))
                    return false;
            } else if (level >= 1 && !model->mBoundingBox.IsEmpty()) {
                if (!((TransformedBoxHitFn)TransformTwo)(start, end, transform, model->mBoundingBox, distance))
                    return false;
            }
            return true;
        }
        static __forceinline void Nearest(const SP::cMWModelInternal* model, const ::cSPVector3& start, const ::cSPVector3& end, const SP::cMWPickInfo& info, float& best, const SP::cMWModelInternal*& bestModel) {
            float distance;
            if (Against(start, end, model, &distance, info) && distance < best) {
                best = distance;
                bestModel = model;
            }
        }
    };

    const ::cSPVector3& start = *(const ::cSPVector3*)a;
    const ::cSPVector3& end = *(const ::cSPVector3*)b;
    const SP::cMWPickInfo& info = *(const SP::cMWPickInfo*)q;
    const SP::cMWModelInternal* bestModel = 0;
    float best = g_f140d674_s0074_8800;
    if (mCountA == mCountB ||
        *(int*)(*(int*)((int)SP::sAppProperties + 0x3c) + 0x2c) <= 1) {
        QNode* anchor = &mList;
        for (QNode* n = mList.mNext; n != anchor; n = n->mNext)
            Pick::Nearest((const SP::cMWModelInternal*)n, start, end, info, best, bestModel);
    } else {
        QNode* list[0x400];
        int cnt = mTree.Query(a, b, 0.0f, 0x400, list);
        for (int i = 0; i < cnt; ++i)
            Pick::Nearest((const SP::cMWModelInternal*)list[i], start, end, info, best, bestModel);
    }
    if (bestModel != 0) {
        if (outDist) *outDist = best;
        return (char*)bestModel + 8;
    }
    return 0;
}

typedef bool (__cdecl* TransformedBoxHitFn)(const cSPVector3& start, const cSPVector3& end, const Xf_s0074_9370& transform, const cSPBoundingBox& box, float* distance);

// @ 0x00749bd0
bool SP::cModelWorld::PickAgainstModel(const ::cSPVector3& start, const ::cSPVector3& end, SP::cMWModel* pModel, float* distance, const SP::cMWPickInfo& info)
{
    const SP::cMWModelInternal* model = static_cast<SP::cMWModelInternal*>(pModel);
    if (!model)
        return false;
    int level;
    Xf_s0074_9370 transform;
    if (!GetPickSetup(model, info, level, transform))
        return false;
    const ::cSPVector3 center = (const ::cSPVector3&)transform.mTranslation;
    const float radius = model->mBoundingRadius * transform.mScale;
    if (!SegmentIntersectsSphere(start, end, center, radius, distance))
        return false;
    if (level >= 3 && model->mModelInstance[0].mpObject && *(int*)((char*)model->mModelInstance[0].mpObject + 0xcc)) {
        char world[sizeof(::cSPTransform)];
        translateTransform(world, (void*)&model->mInternalTransform, &transform);
        SP::cModelInstanceRetail* const instance = (SP::cModelInstanceRetail*)model->mModelInstance[0].mpObject;
        if (!instance->PickLineWithHit(&start.x, &end.x, (::cTransformData*)world, distance))
            return false;
    } else if (level >= 2 && model->mModelInstance[4].mpObject && *(int*)((char*)model->mModelInstance[4].mpObject + 0xcc)) {
        char world[sizeof(::cSPTransform)];
        translateTransform(world, (void*)&model->mInternalTransform, &transform);
        SP::cModelInstanceRetail* const instance = (SP::cModelInstanceRetail*)model->mModelInstance[4].mpObject;
        if (!instance->PickLineWithHit(&start.x, &end.x, (::cTransformData*)world, distance))
            return false;
    } else if (level >= 1 && !model->mBoundingBox.IsEmpty()) {
        if (!((TransformedBoxHitFn)TransformTwo)(start, end, transform, model->mBoundingBox, distance))
            return false;
    }
    return true;
}

// @ 0x00749e50
bool SP::cModelWorld::SphereAgainstModel(const ::cSPVector3& center, float radius, SP::cMWModel* pModel, const SP::cMWPickInfo& info)
{
    const SP::cMWModelInternal* model = static_cast<SP::cMWModelInternal*>(pModel);
    if (!model)
        return false;
    int level;
    Xf_s0074_9370 transform;
    if (!GetPickSetup(model, info, level, transform))
        return false;
    const float reach = model->mBoundingRadius * transform.mScale + radius;
    if (!(DistanceSquared(center, transform.mTranslation) < reach * reach))
        return false;
    if (level >= 3 && model->mModelInstance[0].mpObject && *(int*)((char*)model->mModelInstance[0].mpObject + 0xcc)) {
        char world[sizeof(::cSPTransform)];
        translateTransform(world, (void*)&model->mInternalTransform, &transform);
        SP::cModelInstanceRetail* const instance = (SP::cModelInstanceRetail*)model->mModelInstance[0].mpObject;
        if (!instance->PickLine(&center.x, radius, (cTransformData const*)world, false))
            return false;
    } else if (level >= 1 && !model->mBoundingBox.IsEmpty()) {
        if (!((SphereHitsBoxFn)BoxDistSq)(center, radius, model->mBoundingBox))
            return false;
    }
    return true;
}

// @ 0x0074a070
bool SP::cModelWorld::BoxAgainstModel(const ::cSPBoundingBox& box, SP::cMWModel* pModel, const SP::cMWPickInfo& info)
{
    const SP::cMWModelInternal* model = static_cast<SP::cMWModelInternal*>(pModel);
    if (!model)
        return false;
    int level;
    Xf_s0074_9370 transform;
    if (!GetPickSetup(model, info, level, transform))
        return false;
    const float radius = model->mBoundingRadius * transform.mScale;
    if (!(radius * radius >= DistanceSquared(box, transform.mTranslation)))
        return false;
    if (level >= 3 && model->mModelInstance[0].mpObject && *(int*)((char*)model->mModelInstance[0].mpObject + 0xcc)) {
        char world[sizeof(::cSPTransform)];
        translateTransform(world, (void*)&model->mInternalTransform, &transform);
        SP::cModelInstanceRetail* const instance = (SP::cModelInstanceRetail*)model->mModelInstance[0].mpObject;
        if (!instance->IntersectsSphere((cBBoxPOD const*)&box, (cTransformData const*)world, false))
            return false;
    } else if (level >= 1 && !model->mBoundingBox.IsEmpty()) {
        // SphereAgainstModel tests the model's box here; retail does nothing for a box, but its registers show the branch
    }
    return true;
}

// ---- The first model along a line ----
typedef Xf_s0074_9370 PickTransform;
struct PickedInstance {
    bool PickLine(const float* start, const float* end, const ::cTransformData* transform, float* distance, float* point, float* normal, int* region, int* triangle);   // 0x0073e410
};
struct GridList { char mUnused[0x24]; void* mpBegin; void* mpEnd; };
typedef bool (__cdecl* LineHitsModelBoxFn)(const cSPVector3& start, const cSPVector3& end, const PickTransform& transform, const cSPBoundingBox& box, float* distance);

// A vector whose three components are all worked out before the first one is stored.
struct PickVector : ::cSPVector3 {
    __forceinline PickVector(const float& px, const float& py, const float& pz) { x = px; y = py; z = pz; }
};
static __forceinline ::cSPVector3 Subtract(const ::cSPVector3& a, const ::cSPVector3& b) { return PickVector(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline ::cSPVector3 Add(const ::cSPVector3& a, const ::cSPVector3& b) { return PickVector(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline ::cSPVector3 Scale(const ::cSPVector3& v, const float& s) { return PickVector(v.x * s, v.y * s, v.z * s); }
static __forceinline ::cSPVector3 PointAlong(const ::cSPVector3& start, const ::cSPVector3& line, float t)
{
    return PickVector(start.x + line.x * t, start.y + line.y * t, start.z + line.z * t);
}
static __forceinline bool HasLoadedInstance(const SP::cMWModelInternal* model, int index)
{
    return model->mModelInstance[index].mpObject && *(int*)((char*)model->mModelInstance[index].mpObject + 0xcc);
}
// Tests one model against the line, as closely as the pick level asks for: its mesh, or else its bounding box.
static __forceinline bool PickModel(const SP::cMWModelInternal* model, const ::cSPVector3& start, const ::cSPVector3& end, const SP::cMWPickInfo& info,
                                    PickTransform& transform, float& t, ::cSPVector3& point, ::cSPVector3& normal, int* region, int* triangle)
{
    int level;
    char world[sizeof(::cSPTransform)];
    if (!GetPickSetup(model, info, level, transform))
        return false;
    const ::cSPVector3 center = (const ::cSPVector3&)transform.mTranslation;
    const float radius = model->mBoundingRadius * transform.mScale;
    if (!SegmentIntersectsSphere(start, end, center, radius, &t))
        return false;
    if (level >= 3 && HasLoadedInstance(model, 0)) {
        translateTransform(world, (void*)&model->mInternalTransform, &transform);
        PickedInstance* const instance = (PickedInstance*)model->mModelInstance[0].mpObject;
        if (!instance->PickLine(&start.x, &end.x, (const ::cTransformData*)world, &t, &point.x, &normal.x, region, triangle))
            return false;
    } else if (level >= 2 && HasLoadedInstance(model, 4)) {
        translateTransform(world, (void*)&model->mInternalTransform, &transform);
        PickedInstance* const instance = (PickedInstance*)model->mModelInstance[4].mpObject;
        if (!instance->PickLine(&start.x, &end.x, (const ::cTransformData*)world, &t, &point.x, &normal.x, region, triangle))
            return false;
    } else {
        if (level >= 1 && !model->mBoundingBox.IsEmpty() && !((LineHitsModelBoxFn)TransformTwo)(start, end, transform, model->mBoundingBox, &t))
            return false;
        point = Add(start, Scale(Subtract(end, start), t));
        normal.x = end.x - start.x;
        normal.y = end.y - start.y;
        normal.z = end.z - start.z;
    }
    return true;
}

// @ 0x00749370
SP::cMWModel* SP::cModelWorld::FindFirstModelAlongLine(const ::cSPVector3& start, const ::cSPVector3& end, float* distance, ::cSPVector3* hitPoint,
                                                       ::cSPVector3* hitNormal, const SP::cMWPickInfo& info, int* region, int* triangle)
{
    float bestT = FLT_MAX;
    SP::cMWModelInternal* best = 0;
    int bestRegion = -1;
    int bestTriangle = -1;
    ::cSPVector3 bestPoint, bestNormal;
    float t;
    ::cSPVector3 point, normal;
    PickTransform transform;
    if (((const GridList&)mHierGrid).mpBegin != ((const GridList&)mHierGrid).mpEnd && ((cGlobalA*)SP::sAppProperties)->sub->f2c > 1) {
        SP::cMWModelInternal* models[0x400];
        const int count = mHierGrid.LineQuery(start, end, 0.0f, 0x400, (void**)models);
        for (int i = 0; i < count; ++i) {
            SP::cMWModelInternal* const model = models[i];
            if (PickModel(model, start, end, info, transform, t, point, normal, region, triangle) && t < bestT) {
                bestT = t;
                bestPoint = point;
                bestNormal = normal;
                if (region)
                    bestRegion = *region;
                if (triangle)
                    bestTriangle = *triangle;
                best = model;
            }
        }
    } else {
        // The same test, written out.
        for (eastl::intrusive_list_node* node = mModelList.mAnchor.mpNext; node != &mModelList.mAnchor; node = node->mpNext) {
            SP::cMWModelInternal* const model = static_cast<SP::cMWModelInternal*>(node);
            int level;
            char world[sizeof(::cSPTransform)];
            if (!GetPickSetup(model, info, level, transform))
                continue;
            const ::cSPVector3 center = (const ::cSPVector3&)transform.mTranslation;
            const float radius = model->mBoundingRadius * transform.mScale;
            if (!SegmentIntersectsSphere(start, end, center, radius, &t))
                continue;
            if (level >= 3 && HasLoadedInstance(model, 0)) {
                translateTransform(world, (void*)&model->mInternalTransform, &transform);
                PickedInstance* const instance = (PickedInstance*)model->mModelInstance[0].mpObject;
                if (!instance->PickLine(&start.x, &end.x, (const ::cTransformData*)world, &t, &point.x, &normal.x, region, triangle))
                    continue;
            } else if (level >= 2 && HasLoadedInstance(model, 4)) {
                translateTransform(world, (void*)&model->mInternalTransform, &transform);
                PickedInstance* const instance = (PickedInstance*)model->mModelInstance[4].mpObject;
                if (!instance->PickLine(&start.x, &end.x, (const ::cTransformData*)world, &t, &point.x, &normal.x, region, triangle))
                    continue;
            } else {
                if (level >= 1 && !model->mBoundingBox.IsEmpty() && !((LineHitsModelBoxFn)TransformTwo)(start, end, transform, model->mBoundingBox, &t))
                    continue;
                point = PointAlong(start, Subtract(end, start), t);
                normal.x = end.x - start.x;
                normal.y = end.y - start.y;
                normal.z = end.z - start.z;
            }
            if (t < bestT) {
                bestT = t;
                bestPoint = point;
                bestNormal = normal;
                best = model;
                if (region)
                    bestRegion = *region;
                if (triangle)
                    bestTriangle = *triangle;
            }
        }
    }
    if (best) {
        if (distance)
            *distance = bestT;
        if (hitPoint)
            *hitPoint = bestPoint;
        if (hitNormal)
            *hitNormal = bestNormal;
        if (region)
            *region = bestRegion;
        if (triangle)
            *triangle = bestTriangle;
        return best;
    }
    return 0;
}

static __forceinline void MakeIdentity_s0074a290(::cSPTransform& xf)
{
    *(Mat3f*)&xf.mRotation = *(const Mat3f*)gIdentity3;
    xf.mScale = 1.0f;
    *(Vector3*)&xf.mTranslation = *(const Vector3*)gModelOrigin;
    xf.mFlags = 0;
    xf.mModificationCount = 0;
}

// @ 0x0074a290
void SP::cModelWorld_s0074_a290_s0074_a290::SetExternalEffectsTransform(void* a, void* b, void* c)
{
    char* model = a ? (char*)a - 8 : 0;
    const unsigned int id = (unsigned int)c;
    cModelEffectEntry* effect = *(cModelEffectEntry**)(model + 0xdc);
    if (effect) {
    if (b != 0) {
        for (; effect->mEffect.mpObject; ++effect) {
            if (id == 0 || id == effect->mID) {
                effect->mTransform = *(const ::cSPTransform*)b;
                EA::Swarm::cIVisualEffect* visual = effect->mEffect.mpObject;
                PickSrc t(*(const PickSrc*)((char*)a + 8));
                t.Accumulate((const PickSrc&)effect->mTransform);
                visual->SetSourceTransform((const EA::Swarm::cTransform&)t);
            }
        }
    } else {
        int count = 0;
        ::cSPTransform* data = 0;
        FUN_006a0c30(*(void**)((char*)a + 0x90), 0x2a907b6, &count, (void**)&data);
        int i = 0;
        for (effect = *(cModelEffectEntry**)(model + 0xdc); effect->mEffect.mpObject; ++effect, ++i) {
            if (id == 0 || id == effect->mID) {
                if (i < count) {
                    effect->mTransform = data[i];
                    char t[sizeof(::cSPTransform)];
                    EA::Swarm::cIVisualEffect* visual = effect->mEffect.mpObject;
                    visual->SetSourceTransform(*(const EA::Swarm::cTransform*)translateTransform(t, &effect->mTransform, (char*)a + 8));
                } else {
                    MakeIdentity_s0074a290(effect->mTransform);
                    effect->mEffect.mpObject->SetSourceTransform(*(const EA::Swarm::cTransform*)((char*)a + 8));
                }
            }
        }
    }
    }
}

// @ 0x0074a490
void SP::cModelWorld_s0074_a290_s0074_a290::SubA490(void* model, void* outp)
{
    struct Float3 {
        uint32_t x, y, z;
    };
    struct Hull {
        int mStride;            // +0x00
        uint32_t mPad4;         // +0x04
        int mCount;             // +0x08
        uint32_t mPadC;         // +0x0c
        Float3* mpData;         // +0x10
        uint32_t mPad14;        // +0x14
        OwnerRef mpOwner;       // +0x18 (an AutoRefCount)
        int mSourceCount;       // +0x1c
        int mSourceStride;      // +0x20
        const Float3* mpSource; // +0x24
        Hull() : mStride(0), mPad4(0), mCount(0), mPadC(0), mpData(0), mPad14(0), mSourceCount(0), mSourceStride(0), mpSource(0) {}
    };
    (*(void(__thiscall***)(void*, void*))this)[0x58 / 4](this, model);
    char* base = model ? (char*)model - 8 : 0;
    Hull* hull = *(Hull**)outp;
    if (hull == 0) {
        hull = new ("Graphics", 0, 0u, (const char*)0, 0) Hull;
        void* arg = base ? base + 8 : 0;
        ((void(__thiscall*)(void*, void*, void*))VT(this)[0xd8 / 4])(this, arg, hull);
        hull->mSourceStride = hull->mStride;
        hull->mpSource = hull->mpData;
        hull->mSourceCount = hull->mCount;
        hull->mStride = sizeof(Float3);
        hull->mpData = new ("Graphics", 0, 0u, (const char*)0, 0) Float3[hull->mCount];
        *(Hull**)outp = hull;
    } else {
        ((void(__thiscall*)(void*, void*, void*))VT(this)[0x17c / 4])(this, model, hull);
    }

    PickSrc t(*(const PickSrc*)(base + 0x10));
    t.Accumulate(*(const PickSrc*)(base + 0xe4));

    const Float3* src = hull->mpSource;
    Float3* dst = hull->mpData;
    if (hull->mSourceStride == hull->mStride) {
        memcpy(dst, src, hull->mCount * hull->mStride);
    } else {
        const int count = hull->mCount;
        for (int i = 0; i < count; ++i) {
            *dst = *src;
            src = (const Float3*)((const char*)src + hull->mSourceStride);
            ++dst;
        }
    }
    FUN_006b9510((const XformKernel*)&t, hull->mCount, (float*)hull->mpData, sizeof(Float3));
}

// @ 0x0074a650
void SP::cModelWorld_s0074_a290_s0074_a290::ReleaseTransformedHull(void** pp)
{
    TransformedHull* h = (TransformedHull*)*pp;
    if (h) {
        eastl_dealloc(h->p10);
        HullVtbl* p = h->p18;
        if (p)
            p->slot1();
        eastl_dealloc(h);
    }
}

// @ 0x0074a690
bool SP::cModelWorld_s0074_a290_s0074_a290::GetBakedMeshes(void* model, void* arg2)
{
    ((void(__thiscall*)(void*, void*))VT(this)[0x58 / 4])(this, model);
    char* base = model ? (char*)model - 8 : 0;
    if (*(int*)(base + 0x9c) != 0) {
        cSPTransform_s0074_a290_s0074_a290 t;
        translateTransform_s0074_a290(&t, base + 0xe4, base + 0x10);
        cModelInstance_s0074_a290_s0074_a290* inst = *(cModelInstance_s0074_a290_s0074_a290**)(base + 0x9c);
        return inst->BuildBaked(&t, arg2);
    }
    return false;
}

// @ 0x0074a700
bool SP::cModelWorld_s0074_a290_s0074_a290::GetBakedMeshesUnscaled(void* model, void* arg2)
{
    ((void(__thiscall*)(void*, void*))VT(this)[0x58 / 4])(this, model);
    char* base = model ? (char*)model - 8 : 0;
    if (*(int*)(base + 0x9c) != 0) {
        cSPTransform_s0074_a290_s0074_a290 t;
        translateTransform_s0074_a290(&t, base + 0xe4, base + 0x10);
        ++t.f2;
        t.f10 = 1.0f;
        cModelInstance_s0074_a290_s0074_a290* inst = *(cModelInstance_s0074_a290_s0074_a290**)(base + 0x9c);
        return inst->BuildBaked(&t, arg2);
    }
    return false;
}

// @ 0x0074a780
bool SP::cModelWorld_s0074_a290_s0074_a290::GetBakedMeshes2(void* model, void* arg2, cSPTransform_s0074_a290_s0074_a290* out)
{
    ((void(__thiscall*)(void*, void*))VT(this)[0x58 / 4])(this, model);
    char* base = model ? (char*)model - 8 : 0;
    if (*(int*)(base + 0x9c) != 0) {
        cSPTransform_s0074_a290_s0074_a290 r;
        *out = *translateTransform_s0074_a290(&r, base + 0xe4, base + 0x10);
        r.f0 = 0;
        r.f2 = 0;
        r.f4 = gModelOrigin[0];
        r.f8 = gModelOrigin[1];
        r.fc = gModelOrigin[2];
        r.f10 = DAT_01485720;
        ((Matrix3_s0074_a290*)&r.m[0])->Assign((const void*)gIdentity3);
        cModelInstance_s0074_a290_s0074_a290* inst = *(cModelInstance_s0074_a290_s0074_a290**)(base + 0x9c);
        return inst->BuildBaked(&r, arg2);
    }
    return false;
}

// @ 0x0074a850
bool SP::cModelWorld_s0074_a290_s0074_a290::GetMeshes(void* model, void* arg2, cSPTransform_s0074_a290_s0074_a290* out)
{
    ((void(__thiscall*)(void*, void*))VT(this)[0x58 / 4])(this, model);
    char* base = model ? (char*)model - 8 : 0;
    if (*(int*)(base + 0x9c) != 0) {
        cSPTransform_s0074_a290_s0074_a290 result;
        *out = *translateTransform_s0074_a290(&result, base + 0xe4, base + 0x10);
        cModelInstance_s0074_a290_s0074_a290* inst = *(cModelInstance_s0074_a290_s0074_a290**)(base + 0x9c);
        return inst->GetMeshesX(arg2);
    }
    return false;
}

struct OccluderSlot_s0074_a8c0 { uint32_t w[5]; };

struct SlotVectorBase_s0074_a8c0 {
    OccluderSlot_s0074_a8c0* mBegin;   // +0x00
    char pad0[0x10];
    int f14;                // +0x14
    int f18;                // +0x18

    int next(int idx);      // FUN_00745520
};

// @ 0x0074a8c0
void SP::cModelWorld_s0074_a290_s0074_a290::RemoveOccluder(int idx)
{
    SlotVectorBase_s0074_a8c0* v = (SlotVectorBase_s0074_a8c0*)((char*)this + 0x2bc);
    uint32_t* slot = &v->mBegin[idx].w[0];
    *slot = (*slot & 0xC0000000u) | (v->f18 & 0x3FFFFFFFu) | 0x80000000u;
    v->f18 = idx;
    if (v->f14 == idx)
        v->f14 = v->next(idx);
}

void FUN_007478b0();

// @ 0x0074a910
void FUN_0074a910()
{
    FUN_007478b0();
}

// EA::AutoRefCount<T>::AsPPTypeParam, inlined here (the instantiations above are the out-of-line ones).
template <typename T>
static __forceinline T** ReleaseForOutput(EA::AutoRefCount<T>& ref)
{
    if (ref.mpObject) {
        T* const object = ref.mpObject;
        ref.mpObject = 0;
        reinterpret_cast<EA::RefCountTemplate<int>*>(object)->Release();
    }
    return &ref.mpObject;
}

static __forceinline SP::cIMWModelHandler* GetModelHandler(const EA::AutoRefCount<EA::COM::IUnknown32>& attachment)
{
    return attachment.mpObject ? static_cast<SP::cIMWModelHandler*>(attachment.mpObject->AsInterface((EA::COM::InterfaceId)0x7bbc4ff)) : 0;
}
static __forceinline void NotifyCreated(SP::cMWModelInternal& model)
{
    if (model.mAttachment.mpObject) {
        SP::cIMWModelHandler* const handler = GetModelHandler(model.mAttachment);
        if (handler)
            handler->OnCreate(&model);
    }
}

// @ 0x0074a920
void SP::cModelWorld::UpdateWithLODMeshes(SP::cPropertyList* propList, SP::cMWModelInternal& model, unsigned int flags)
{
    for (int i = 0; i < 6; ++i) {
        ReleaseForOutput(model.mModelInstance[i]);
        ReleaseForOutput(model.mAnimData[i]);
        model.mAnimDataIndex[i] = -1;
    }

    EA::ResourceMan::Key key;
    for (int i = 0; i < 4; ++i) {
        if (!GetPropertyAsKey_006a1250(propList, 0xf9efbb + i, &key))
            break;
        if (key.mGroup == 0xffffffff)
            SP::CreateModelInstance(key.mInstance, *(unsigned int*)((char*)propList + 0x10), ReleaseForOutput(model.mModelInstance[i]), flags);
        else
            SP::CreateModelInstance(key.mInstance, key.mGroup, ReleaseForOutput(model.mModelInstance[i]), flags);
    }

    if ((flags & 0x20) && GetPropertyAsKey_006a1250(propList, 0xf9efc1, &key)) {
        unsigned int group = key.mGroup;
        if (group == 0xffffffff)
            group = *(unsigned int*)((char*)propList + 0x10);
        SP::CreateModelInstance(key.mInstance, group, ReleaseForOutput(model.mModelInstance[5]), 0);
    }

    if (GetPropertyAsKey_006a1250(propList, 0xf9efc0, &key)) {
        if (key.mGroup == 0xffffffff)
            SP::CreateModelInstance(key.mInstance, 0, ReleaseForOutput(model.mModelInstance[4]), 0);
        else
            SP::CreateModelInstance(key.mInstance, key.mGroup, ReleaseForOutput(model.mModelInstance[4]), 0);
    }

    Sub7340(&model);

    const EA::AutoRefCount<SP::cModelInstance>& instance = model.mModelInstance[0].mpObject ? model.mModelInstance[0] : model.mModelInstance[4];
    if (instance.mpObject) {
        const char* const source = (const char*)instance.mpObject;
        if (!(model.mFlags[2] & 1)) {
            CopyBox(model.mBoundingBox, *(const cSPBoundingBox*)(source + 0xa8));
            if (!IsIdentityTransform(model.mInternalTransform))
                ((::BoundingBox&)model.mBoundingBox).TransformBy((const ::Transform&)model.mInternalTransform);
        }
        if (!TestFlag(&model, 17)) {
            model.mBoundingRadius = *(const float*)(source + 0xc0);
            ApplyTransformToBoundingRadius(model.mInternalTransform, model.mBoundingRadius);
        }
    }

    *(uint32_t*)model.mFlags |= 0x4000;
    ++model.SP::cMWModel::mModificationCount;
    NotifyCreated(model);
}

void operator delete[](void* p, const char* name, int flags, int debugFlags, int file, int line);   // 0x00f47410

// @ 0x0074ac80
__declspec(noinline) void SP::cModelWorld_s0074_a290_s0074_a290::AddAttachments(char* m)
{
    uint32_t flags = *(uint32_t*)(m + 0x138);
    if (!(flags & 8)) {
        SP::cPropertyList* list = *(SP::cPropertyList**)(m + 0x98);
        int cnt1;
        const PropKey* effectKeys;
        int n;
        int* first;
        if (!(flags & 4) && PropReserve(list, 0x2a907b5, &cnt1, &effectKeys)) {
            int cnt2 = 0;
            const cSPTransform_s0074_a290_s0074_a290* transforms;
            FUN_006a0c30(list, 0x2a907b6, &cnt2, &transforms);
            int cnt3 = 0;
            const PropKey* worldKeys = 0;
            PropReserve(list, 0x2a907b9, &cnt3, &worldKeys);
            EA::Swarm::cIEffectsWorld* defaultWorld = *(EA::Swarm::cIEffectsWorld**)((char*)this + 0x5c8);
            if (defaultWorld == 0)
                defaultWorld = SP::EffectsManager()->DefaultWorld();
            int good = 0;
            for (int i = 0; i < cnt1; i++) {
                if (SP::EffectsManager()->HasVisualEffect(effectKeys[i].id))
                    good++;
            }
            *(Rec48_s0074_a290**)(m + 0xdc) = new ("Graphics", 0, 0, 0, 0) Rec48_s0074_a290[good + 1];
            int j = 0;
            for (int i = 0; i < cnt1; i++) {
                Rec48_s0074_a290* r = *(Rec48_s0074_a290**)(m + 0xdc) + j;
                EA::Swarm::cIEffectsWorld* world = 0;
                if (i < cnt3)
                    world = SP::EffectsManager()->World(worldKeys[i].id);
                if (world == 0)
                    world = defaultWorld;
                if (world->CreateVisualEffect(effectKeys[i].id, r->mpEffect.AsPPTypeParam())) {
                    r->mpEffect->SetUnknownParam(EA::Swarm::cIVisualEffect::kParamUnknownUser2, (EA::COM::IUnknown32*)(EA::RefCountTemplate<int>*)(SP::cModelWorld*)this);
                    if (i < cnt2) {
                        r->xf = transforms[i];
                        EA::Swarm::cIVisualEffect* pEffect = r->mpEffect;
                        cSPTransform_s0074_a290_s0074_a290 t;
                        t.f0 = *(uint16_t*)(m + 0x10);
                        t.f2 = *(uint16_t*)(m + 0x12);
                        t.f4 = *(float*)(m + 0x14);
                        t.f8 = *(float*)(m + 0x18);
                        t.fc = *(float*)(m + 0x1c);
                        t.f10 = *(float*)(m + 0x20);
                        ((Matrix3_s0074_a290*)&t.m[0])->Assign(m + 0x24);
                        t.Compose(&r->xf);
                        pEffect->SetSourceTransform(*(const EA::Swarm::cTransform*)&t);
                    } else {
                        r->mpEffect->SetSourceTransform(*(const EA::Swarm::cTransform*)(m + 0x10));
                    }
                    if ((uint8_t)(*(uint32_t*)(m + 0xc) >> 19) & 1)
                        r->mpEffect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
                    if (!(*(uint8_t*)(m + 0xc) & 1))
                        r->mpEffect->SetIsHidden(true);
                    r->mEffectID = effectKeys[i].id;
                    j++;
                }
            }
            if (!(*(uint32_t*)(m + 0x138) & 0x20000000)) {
                *(float*)(m + 0x124) = 0.0f;
                if (list) {
                    const EA::Variant* var;
                    if (list->GetProperty(0x2a907b8, &var) && *(uint16_t*)((char*)var + 0x12) == 0xd) {
                        const char* p = (const char*)var;
                        if (*(uint8_t*)(p + 0x10) & 0x30)
                            p = *(const char**)p;
                        *(float*)(m + 0x124) = *(const float*)p;
                    }
                }
            }
        }
        if (*(int*)((char*)this + 0x1cc) != 0) {
            if (PropGetFloats(list, 0x49fc837, &n, &first)) {
                const int count = n;
                unsigned size = count * 4 + 0x14;
                int* p = (int*)GfxAlloc(size, "Graphics", 0, 0, 0, 0);
                memset(p, 0, size);
                p[0] = count;
                for (int k = 0; k < count; k++)
                    p[5 + k] = -1;
                *(int**)(m + 0xe0) = p;
                p[1] = (int)first;
                int c2;
                if (GetPropertyAsVector3Array_006a0990(list, 0x49fc838, &c2, *(char**)(m + 0xe0) + 8) && c2 != n)
                    (*(int**)(m + 0xe0))[2] = 0;
                if (GetPropertyAsVector3Array_006a0990(list, 0x49fc83a, &c2, *(char**)(m + 0xe0) + 0x10) && c2 != n)
                    (*(int**)(m + 0xe0))[4] = 0;
                if (SP::GetPropertyAsFloatArray(list, 0x49fc839, &c2, (float**)(*(char**)(m + 0xe0) + 0xc)) && c2 != n)
                    (*(int**)(m + 0xe0))[3] = 0;
            }
        }
        char* mgr = *(char**)((char*)this + 0x18);
        SP::cIMWModelHandler** it = *(SP::cIMWModelHandler***)(mgr + 0x4c);
        SP::cIMWModelHandler** end = *(SP::cIMWModelHandler***)(mgr + 0x50);
        for (; it != end; ++it)
            (*it)->OnCreate((SP::cMWModel*)(m + 8));
    }
}

// @ 0x0074b150
void SP::cModelWorld_s0074_a290_s0074_a290::FreeTransformedBuffer()
{
    void* p = *(void**)((char*)this + 0x44);
    if (p && p != *(void**)((char*)this + 0x54))
        eastl_dealloc(p);
}

SlotEntry_s0074_b170::SlotEntry_s0074_b170()
{ w[0] = 0; w[1] = 0; w[2] = 0; w[3] = 0; w[4] = 0; w[5] = 0; w[6] = 0; }

namespace {
struct PropList_b170 {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct AutoPropList_b170 {
    PropList_b170* mp;
    AutoPropList_b170() : mp(0) {}
    ~AutoPropList_b170() {
        PropList_b170* p = mp;
        if (p) {
            mp = 0;
            p->Release();
        }
    }
    AutoPropList_b170& operator=(const AutoPropList_b170& o) {
        if (o.mp != mp) {
            if (o.mp)
                o.mp->AddRef();
            PropList_b170* p = mp;
            mp = o.mp;
            if (p)
                p->Release();
        }
        return *this;
    }
};
struct LoadQueueEntry_b170 {
    void*             mModel;          // +0x00
    AutoPropList_b170 mPropertyList;   // +0x04
    uint32_t          mInstanceID;     // +0x08
    uint32_t          mGroupID;        // +0x0c
    uint32_t          mFlags;          // +0x10
    void*             mOnLoadCallback; // +0x14
    void*             mUserData;       // +0x18
    LoadQueueEntry_b170()
        : mModel(0), mPropertyList(), mInstanceID(0), mGroupID(0),
          mFlags(0), mOnLoadCallback(0), mUserData(0) {}
};
struct ModelInst_b170 {
    virtual ~ModelInst_b170() {}
    int mnRefCount;                    // +0x04
};
struct AutoModelInst_b170 {
    ModelInst_b170* mp;
    void Reset() {
        ModelInst_b170* p = mp;
        if (p) {
            mp = 0;
            int r = p->mnRefCount-- - 1;
            if (r == 0) {
                p->mnRefCount = 1;
                delete p;
            }
        }
    }
};
struct AutoJob_b170 {
    ::cJob* mp;
    void operator=(::cJob* p) {
        if (mp != p) {
            ::cJob* old = mp;
            mp = p;
            if (old)
                old->Release();
        }
    }
};
struct ModelRef_b170 {
    void*    mpWorld;                  // +0x00
    uint32_t mFlags;                   // +0x04
    char     pad08[0x38];              // +0x08
    int      mnRefCount;               // +0x40
};
struct AutoModelRef_b170 {
    ModelRef_b170* mp;
    void operator=(ModelRef_b170* p) {
        if (mp != p) {
            ModelRef_b170* old = mp;
            mp = p;
            if (old) {
                if (old->mnRefCount > 1) {
                    --old->mnRefCount;
                } else {
                    bool b = ((old->mFlags >> 31) & 1) != 0;
                    typedef void (__thiscall* DestroyFn)(void*, ModelRef_b170*, bool);
                    void* pWorld = old->mpWorld;
                    ((DestroyFn)(*(void***)pWorld)[0x170 / 4])(pWorld, old, b);
                }
            }
        }
    }
};
struct LoadingModel_b170 : public LoadQueueEntry_b170 {
    bool                mIsActive;     // +0x1c
    char                pad1d[3];      // +0x1d
    AutoJob_b170        mModelsJob;    // +0x20
    AutoJob_b170        mTexturesJob;  // +0x24
    AutoModelRef_b170   mModelRef;     // +0x28
    int                 mNextLoad;     // +0x2c
    AutoJob_b170        mNextModel;    // +0x30
    AutoModelInst_b170  mResults[6];   // +0x34..+0x48
    int                 mLODs;         // +0x4c
};
}  // namespace

// @ 0x0074b170
void SP::cModelWorld::cLoadingModel::Cleanup()
{
    LoadingModel_b170* self = (LoadingModel_b170*)this;
    if (!self->mIsActive)
        return;
    self->mIsActive = false;

    self->mModelsJob = 0;
    self->mTexturesJob = 0;

    for (int i = 0; i < 6; ++i) {
        self->mResults[i].Reset();
    }
    self->mNextLoad = 6;
    self->mNextModel = 0;
    self->mLODs = 0;

    *(LoadQueueEntry_b170*)self = LoadQueueEntry_b170();

    self->mModelRef = 0;
}

// @ 0x0074b2b0
SP::cLoadQueue::~cLoadQueue()
{}

// @ 0x0074b310
void Vec1c::DoInsert(const T1c* val)
{
    if (end + 1 != cap) {
        T1c* e = end++;
        new (e) Elem28(*(const Elem28*)val);
    } else {
        Grow(val);
    }
}

// @ 0x0074b390
void partial_sort_b390(void* a, void* b, void* c, void* cmp)
{
    (void)a; (void)b; (void)c; (void)cmp;
}

// @ 0x0074b490
struct Cmp4b90 { uint32_t v; };
void MakeHeapGt(FKP* first, FKP* last, uint32_t compare);
static __forceinline void FUN_00748010(void* first, void* last, Cmp4b90 c) { MakeHeapGt((FKP*)first, (FKP*)last, *(uint32_t*)&c); }
void SortHeapGt(FKP* first, FKP* last, uint32_t compare);
static __forceinline void FUN_00748060(void* first, void* last, Cmp4b90 c) { SortHeapGt((FKP*)first, (FKP*)last, *(uint32_t*)&c); }
namespace eastl {
template <> void partial_sort<cDrawModelInfo*, DrawGreater>(cDrawModelInfo* a, cDrawModelInfo* b, cDrawModelInfo* c, DrawGreater compare_)
{
    Cmp4b90& d = *(Cmp4b90*)&compare_;
    FKP* first = (FKP*)a;
    FKP* middle = (FKP*)b;
    FKP* last = (FKP*)c;
    FUN_00748010(first, middle, d);
    uint32_t compare = d.v;
    Cmp4b90 cc;
    cc.v = compare;
    for (FKP* i = middle; i < last; ++i) {
        if (i->y > first->y) {
            FKP temp = *i;
            *i = *first;
            FUN_00745e00(first, 0, (int)(middle - first), 0, temp, cc.v);
        }
    }
    FUN_00748060(first, middle, cc);
}
}

// @ 0x0074b510
struct Cmp4b510 { uint32_t v; };
void MakeHeapLt(FKP* first, FKP* last, uint32_t compare);
static __forceinline void FUN_007480c0(void* first, void* last, Cmp4b510 c) { MakeHeapLt((FKP*)first, (FKP*)last, *(uint32_t*)&c); }
void SortHeapLt(FKP* first, FKP* last, uint32_t compare);
static __forceinline void FUN_00748110(void* first, void* last, Cmp4b510 c) { SortHeapLt((FKP*)first, (FKP*)last, *(uint32_t*)&c); }
namespace eastl {
template <> void partial_sort<cDrawModelInfo*, cAlphaSortLessComparator>(cDrawModelInfo* a, cDrawModelInfo* b, cDrawModelInfo* c, cAlphaSortLessComparator compare_)
{
    Cmp4b510& d = *(Cmp4b510*)&compare_;
    FKP* first = (FKP*)a;
    FKP* middle = (FKP*)b;
    FKP* last = (FKP*)c;
    FUN_007480c0(first, middle, d);
    uint32_t compare = d.v;
    Cmp4b510 cc;
    cc.v = compare;
    for (FKP* i = middle; i < last; ++i) {
        if (first->y > i->y) {
            FKP temp = *i;
            *i = *first;
            FUN_00745e80(first, 0, (int)(middle - first), 0, temp, cc.v);
        }
    }
    FUN_00748110(first, middle, cc);
}
}

// @ 0x0074b690
void SP::cModelWorld_s0074_b170_s0074_b170::SetInWorld(ListNodeTail* n, bool b)
{
    if (mWorldType == 0)
        return;
    bool cur = ((n->mFlags >> 0xf) & 1) != 0;
    if (cur == b)
        return;
    ListNode_s0074_b170_s0074_b170* node = (ListNode_s0074_b170_s0074_b170*)((char*)n - 8);
    ListLink* pLink = &node->mLink;
    if (b) {
        ListLink* next = pLink->mNext;
        ListLink* prev = pLink->mPrev;
        next->mPrev = prev;
        prev->mNext = next;
        pLink->mPrev = 0;
        pLink->mNext = 0;
        ListLink* head = &mListA;
        pLink->mNext = head->mNext;
        pLink->mPrev = head;
        head->mNext = pLink;
        pLink->mNext->mPrev = pLink;
        AddAttachments(node);
    } else {
        ListLink* next = pLink->mNext;
        ListLink* prev = pLink->mPrev;
        next->mPrev = prev;
        prev->mNext = next;
        pLink->mPrev = 0;
        pLink->mNext = 0;
        ListLink* head = &mListB;
        pLink->mNext = head->mNext;
        pLink->mPrev = head;
        head->mNext = pLink;
        pLink->mNext->mPrev = pLink;
        ShutdownModel(node);
    }
    _ReadWriteBarrier();
    if (b)
        node->mFlags |= 0x8000;
    else
        node->mFlags &= 0xffff7fff;
}

// eastl::bitset<32>::set on a flag word
static __forceinline void SetBit(uint32_t (&words)[1], int bit) { words[bit >> 5] |= 1u << (bit & 31); }
// a vector built from references, as the inlined vector operators build it
struct V3Ref : V3 { __forceinline V3Ref(const float& a, const float& b, const float& c) { x = a; y = b; z = c; } };
static __forceinline V3 Scaled(const Vector3& v, const float& s) { return V3Ref(v.x * s, v.y * s, v.z * s); }

// @ 0x0074b760
void SP::cModelWorld::UpdateFromPropList(SP::cPropertyList* propList, SP::cMWModelInternal& model, unsigned int flags, int)
{
    IPropList* const pl = (IPropList*)propList;
    ModelRec* m = (ModelRec*)&model;
    BBoxMember* box = &m->mBox;
    Property* prop = 0;
    bool hasBBox = false;
    int count;
    MakeIdentity_s0074a290((::cSPTransform&)m->mXform);
    XForm* t = &m->mXform;
    box->mMin.x = -1.0f; box->mMin.y = -1.0f; box->mMin.z = -1.0f;
    box->mMax.x = 1.0f; box->mMax.y = 1.0f; box->mMax.z = 1.0f;
    m->mRadius.v = 1.0f;

    if (pl->Get(0xfba611, &prop)) {
        t->mScale = *ValFloat_s0074_b170(prop);
        t->mCount++;
    }
    if (pl->Get(0xfba610, &prop)) {
        V3 v(*(const V3*)ValVec3(prop));
        t->mFlags |= 4;
        t->mCount++;
        t->mOffset = *(Vector3*)&v;
    }
    if (pl->Get(0xfba613, &prop)) {
        const Vector3* d = ValVec3(prop);
        const V3 e(Scaled(*d, 0.01745329f));
        RwMat33 rot(Matrix33FromEulerXYZ(e));
        t->mFlags |= 2;
        t->mCount++;
        *(RwMat33*)&t->mRot = rot;
    }
    if (pl->Get(0x3704e55, &prop)) {
        if (!*ValBool(prop))
            m->mFlags |= 0x40000;
        else
            m->mFlags &= 0xfffbffff;
    } else {
        m->mFlags &= 0xfffbffff;
    }

    if (m->f9c == 0 && m->fac == 0) {
        float scale;
        if (pl->Get(0x31d2791, &prop)) {
            hasBBox = true;
            BBoxf* b = prop->GetBBox();
            box->mMax = b->mMax;
            box->mMin = b->mMin;
            scale = t->mScale;
            if (scale != 1.0f || (t->mFlags & 6))
                box->TransformBy(t);
        }
        if (pl->Get(0x31d2792, &prop)) {
            hasBBox = false;
            m->mRadius = *prop->GetFloat();
            scale = t->mScale;
            if (scale != 1.0f || (t->mFlags & 6)) {
                float r = m->mRadius.v * scale;
                m->mRadius.v = r;
                m->mRadius.v = Len3(t->mOffset) + r;
            }
        }
    }
    m->mFlags &= 0xfffcffff;

    if (pl->Get(0xf9efba, &prop)) {
        hasBBox = true;
        const BBoxf* b = ValBBox(prop);
        box->mMax = b->mMax;
        box->mMin = b->mMin;
        if (t->mScale != 1.0f || (t->mFlags & 6))
            box->TransformBy(t);
        SetBit((uint32_t (&)[1])m->mFlags, 16);   // the box is the property list's own
        SetBit((uint32_t (&)[1])m->mFlags, 17);   // so is the radius
    }
    if (pl->Get(0xf9efb9, &prop)) {
        m->mRadius = *ValFloat_s0074_b170(prop);
        if (t->mScale != 1.0f || (t->mFlags & 6)) {
            float r = t->mScale * m->mRadius.v;
            m->mRadius.v = r;
            m->mRadius.v = Len3(t->mOffset) + r;
        }
        m->mFlags |= 0x20000;
    } else if (hasBBox) {
        Vector3 n;
        n.x = -box->mMin.x;
        n.y = -box->mMin.y;
        n.z = -box->mMin.z;
        const Vector3& mx = m->mBox.mMax;
        m->mRadius.v = Len3((const Vector3&)V3Ref(MaxF(n.x, mx.x), MaxF(n.y, mx.y), MaxF(n.z, mx.z)));
    }
    if (!(flags & 0x10000000)) {
        if (GetPropertyAsFloatArray(pl, 0x2e33a81, &count, &m->mpArr)) {
            if (count <= 0)
                m->mpArr = 0;
            else
                m->mCount129 = (uint8_t)count;
        }
    }
    if (pl->Get(0xfba612, &prop)) {
        const float* q = ValVec4(prop);
        const V3 color(q[0], q[1], q[2]);
        const float alpha = q[3];
        *(Vector3*)m->mQuat = *(const Vector3*)&color;
        m->mQuat[3] = alpha;
        SetBit((uint32_t (&)[1])m->mFlags, 1);
    }
    ((SP::cModelWorld_s0074_a290_s0074_a290*)this)->AddAttachments((char*)&model);
    m->mUpdateCount++;
}

// @ 0x0074bda0
__declspec(noinline) void SlotList::Find(const QueuedModel& entry)
{
    ChunkIterator found = ChunkFind(mBegin, mEnd, (int)entry.mModel);
    if (found.mpCurrent != mEnd.mpCurrent) {
        ((Stub00747190*)found.mpCurrent)->F(entry);
        return;
    }
    ((Vec1c*)((char*)this + 0x284))->DoInsert((const T1c*)&entry);
}

struct Counted_0074be40 {
    virtual void AddRef();
    virtual void Release();
};
struct CountedRef_0074be40 {
    Counted_0074be40* mpObject;
    CountedRef_0074be40() : mpObject(0) {}
    ~CountedRef_0074be40() { if (mpObject) mpObject->Release(); }
    CountedRef_0074be40& operator=(const CountedRef_0074be40& other) { return *this = other.mpObject; }
    CountedRef_0074be40& operator=(Counted_0074be40* object)
    {
        if (mpObject != object) {
            Counted_0074be40* const previous = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (previous)
                previous->Release();
        }
        return *this;
    }
};
struct Slot_0074be40 {
    int mnKey;
    CountedRef_0074be40 mpObject;
    int mnA;
    int mnB;
    int mnC;
    int mnD;
    int mnE;
    Slot_0074be40() : mnKey(0), mnA(0), mnB(0), mnC(0), mnD(0), mnE(0) {}
};
struct SlotIterator_0074be40 {
    Slot_0074be40* mpCurrent;
    Slot_0074be40* mpBegin;
    Slot_0074be40* mpEnd;
    Slot_0074be40** mpArray;
    SlotIterator_0074be40() {}
    SlotIterator_0074be40(const SlotIterator_0074be40& other)
    {
        mpCurrent = other.mpCurrent;
        mpEnd = other.mpEnd;
        mpArray = other.mpArray;
    }
    void SetArray(Slot_0074be40** array)
    {
        mpArray = array;
        mpCurrent = *array;
        mpEnd = mpCurrent + 8;
    }
    SlotIterator_0074be40& operator++()
    {
        if (++mpCurrent == mpEnd)
            SetArray(mpArray + 1);
        return *this;
    }
};
static inline bool operator!=(const SlotIterator_0074be40& a, const SlotIterator_0074be40& b) { return a.mpCurrent != b.mpCurrent; }
// @ 0x0074be40
__declspec(noinline) void SlotList::Erase(int* key)
{
    const SlotIterator_0074be40& end = (const SlotIterator_0074be40&)mEnd;
    for (SlotIterator_0074be40 it((const SlotIterator_0074be40&)mBegin); it != end; ++it) {
        if (it.mpCurrent->mnKey == *key)
            *it.mpCurrent = Slot_0074be40();
    }
}

extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_0074bf10 {
    __forceinline void f_s0074bf10() {
        int t1043;
        t1043 = (int)(*(int*)((char*)this));
        if (t1043 != (int)0) {
            if (t1043 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1043);
            }
        }
    }
};
// @ 0x0074bf10
void Vec8Ins::Insert(void* pos_, void* val_)
{
    int t1023, t1028;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)val_;
        if ((unsigned int)val_ >= (unsigned int)pos_) {
            if ((unsigned int)val_ < t1004) {
                t1008 = (int)val_ + 8;
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 8;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
        }
        int t1011 = *(int*)((char*)t1003 + 4);
        int t1012 = t1011 + (-8);
        if (t1012 != (int)pos_) {
            do {
                t1012 = t1012 - 8;
                t1011 = t1011 - 8;
                *(int*)t1011 = *(int*)t1012;
                *(int*)((char*)t1011 + 4) = *(int*)((char*)t1012 + 4);
            } while (t1012 != (int)pos_);
        }
        *(int*)(char*)pos_ = (int)(((int)(*(int*)t1008)));
        *(int*)((char*)pos_ + 4) = (int)(((int)(*(int*)((char*)t1008 + 4))));
        *(int*)((char*)t1003 + 4) += 8;
        return;
    }
    int t1022 = (t1004 - *(int*)t1003) >> 3;
    if ((unsigned int)t1022 > 0) {
        t1023 = t1022 + t1022;
    } else {
        t1023 = 1;
    }
    if (t1023 != 0) {
        int t1024 = (t1023 * 8);
        t1028 = (int)operator new[]((unsigned int)t1024, (char const *)g_013eb8a4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1028 = 0;
    }
    int t1031 = (int)((int(__cdecl*)(...))&FUN_0099efa0)((unsigned int)(((int)(*(int*)t1003))), pos_, t1028);
    if (t1031 != 0) {
        *(int*)t1031 = (int)(((int)(*(int*)(char*)val_)));
        *(int*)((char*)t1031 + 4) = (int)(((int)(*(int*)((char*)val_ + 4))));
    }
    int t1042 = (int)((int(__cdecl*)(...))&FUN_0099efa0)(pos_, (unsigned int)(((int)(*(int*)((char*)t1003 + 4)))), (unsigned int)(t1031 + 8));
    ((il2c_m1_0074bf10*)t1003)->f_s0074bf10();
    *(int*)t1003 = t1028;
    *(int*)((char*)t1003 + 4) = t1042;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1028 + (t1023 * 8))));
}

// @ 0x0074c020
void vec_insert_c020(void* self, void* pos, void* val)
{
    (void)self; (void)pos; (void)val;
}

// @ 0x0074c260
template void eastl::quick_sort_impl<cDrawModelInfo*, int, DrawGreater>(cDrawModelInfo*, cDrawModelInfo*, int, DrawGreater)
;

// @ 0x0074c370
template void eastl::quick_sort_impl<cDrawModelInfo*, int, cAlphaSortLessComparator>(cDrawModelInfo*, cDrawModelInfo*, int, cAlphaSortLessComparator)
;

// @ 0x0074c580
template cOccluder_s0074_c260* eastl::get_partition<cOccluder_s0074_c260*, cOccluder_s0074_c260, OccCmp>(cOccluder_s0074_c260*, cOccluder_s0074_c260*, cOccluder_s0074_c260, OccCmp)
;

struct SpFixedVec32 : VecBase {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    uint32_t mAllocator[2];
    uint32_t mPadding;
    void* mBuffer[32];
    SpFixedVec32() : mPadding(0) {
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + 32;
    }
    ~SpFixedVec32() {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin != 0 && mpBegin[-1] != 0)
            OpDeleteArr(mpBegin);
    }
};

// @ 0x0074c670
__declspec(noinline) bool SP::cModelWorld::ModelIsResidentInMemory(SP::cPropertyList * model)
{
    if (!((PropListW*)SP::sAppProperties)->GetDescription(0x69089a6))
        return false;
    if (model == 0)
        return false;
    ResMgrW* mgr = GetResMgrW();
    for (int i = 0; i < 4; ++i) {
        ModelKey k = { 0, 0, 0 };
        if (GetPropertyAsKey(model, 0xf9efbb + i, &k)) {
            RefHolder res;
            k.type = 0xe6bce5;
            if (!mgr->Find14(&k, &res.p) && mgr->Error58(&k) != 0)
                return false;
            if (res.p != 0) {
                SpFixedVec32 v;
                DispatchAll(res.p, &v, g_fn743910);
                if (v.mpBegin != v.mpEnd)
                    return false;
            } else {
                k.type = 0x2f4e681b;
                if (!mgr->Find14(&k, 0) && mgr->Error58(&k) != 0)
                    return false;
            }
        } else {
            if (i == 0)
                return false;
            break;
        }
    }

    ModelKey k2 = { 0, 0, 0 };
    if (GetPropertyAsKey(model, 0xf9efc0, &k2)) {
        k2.type = 0xe6bce5;
        if (!mgr->Find14(&k2, 0) && mgr->Error58(&k2) != 0)
            return false;
        k2.type = 0x2f4e681b;
        if (!mgr->Find14(&k2, 0) && mgr->Error58(&k2) != 0)
            return false;
    }
    return true;
}

static __forceinline ModelLoadQueue* LoadQueueOf(SP::cModelWorld* world) { return (ModelLoadQueue*)&world->mLoadQueueOwner; }
static __forceinline void ClearFlag(unsigned int& flags, int flag) { flags &= ~(1u << flag); }

// @ 0x0074c910
void SP::cModelWorld::ScheduleForLoad(SP::cMWModelInternal* model, SP::cPropertyList* propList, unsigned int instanceID, unsigned int groupID)
{
    ClearFlag(*(unsigned int*)model->mFlags, SP::cMWModel::kFlagPropBoundingRadius);
    if (!(model->mCreateFlags & 0x80000000))
        UpdateFromPropList(propList, *model, model->mCreateFlags, 0);
    SP::cMWModel* const key = &static_cast<SP::cMWModel&>(*model);
    const bool loading = LoadQueueOf(this)->IsLoading(key);
    const bool loadAsync = ((PropListW*)SP::sAppProperties)->GetDescription(0x3dd1848d);
    const bool resident = ModelIsResidentInMemory(propList);
    if (loadAsync && (loading || !resident)) {
        LoadQueueOf(this)->Schedule(QueuedModel(key, propList, instanceID, groupID, model->mCreateFlags));
    } else {
        LoadQueueOf(this)->Remove(key);
        UpdateWithLODMeshes(propList, *model, model->mCreateFlags);
    }
}

// @ 0x0074ca70
bool VecInt::remove_first(int v)
{
    char* il2c_v0;
    int t1004;
    il2c_v0 = (char*)this + 76;
    int t1006 = 0;
    int t1007 = (*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 2;
    if (t1007 > 0) {
        int t1009 = *(int*)&begin;
        int t1011 = t1009;
        do {
            if (*(int*)t1011 == (int)v) {
                int t1016 = *(volatile int*)&end;
                int t1017 = t1009 + (t1006 * 4);
                int t1018 = t1017 + 4;
                if ((unsigned int)t1018 < t1016) {
                    memcpy((void*)t1017, (const void*)t1018, (unsigned int)(t1016 - t1018));
                }
                *(int*)&end += (-4);
                return true;
            }
            t1006 = t1006 + 1;
            t1011 = t1011 + 4;
        } while (t1006 < t1007);
    }
    return false;
}

static __forceinline bool GetPropertyAsKey(SP::cPropertyList* propList, uint32_t id, EA::ResourceMan::Key& key)
{
    return GetPropertyAsKey_006a1250(propList, id, &key);
}
static __forceinline void CreateModelInstanceAsync(ModelFuture& result, uint32_t instance, uint32_t group, uint32_t flags)
{
    FUN_00756790((JobW**)&result, instance, group, flags);
}
static __forceinline void LoadTexture(ResMgrW* manager, void* texture, SP::cJob* job)
{
    manager->Notify38((uint32_t)texture, (uint32_t)job);
}
static __forceinline void GetTextures(SP::cModelInstance* model, SpFixedVec32& textures)
{
    ((ResListW*)model)->Collect(&textures, g_fn743910);
}
bool __cdecl LoadingModelJobCallback(SP::cJob& job, void* loadingModel);   // 0x0074d080

// @ 0x0074cad0
bool SP::cModelWorld::cLoadingModel::JobCallback(SP::cJob& job)
{
    RetailLoadingModel* const self = (RetailLoadingModel*)this;
    if (self->mNextLoad != 6) {
        // The model asked for last time is here: keep it and have its textures loaded.
        SP::cModelInstance* const model = (SP::cModelInstance*)self->mNextModel.Wait();
        ResMgrW* const textureManager = GetResMgrW2();
        self->mResults[self->mNextLoad] = model;
        if (model) {
            SpFixedVec32 textures;
            GetTextures(model, textures);
            for (void** it = textures.mpBegin; it != textures.mpEnd; ++it)
                LoadTexture(textureManager, *it, self->mTexturesJob);
        }
        ++self->mNextLoad;
    } else {
        self->mNextLoad = 0;
        self->mLODs = 1;
    }
    self->mNextModel.mJob.Reset();
    if (self->mNextLoad == 6)
        return true;

    EA::ResourceMan::Key key;
    switch (self->mNextLoad) {
    case 0:   // the main mesh
        if (GetPropertyAsKey(self->mPropertyList, 0xf9efbb, key))
            CreateModelInstanceAsync(self->mNextModel, key.mInstance, key.mGroup == 0xffffffff ? self->mGroupID : key.mGroup, self->mFlags);
        break;
    case 4:
        if ((self->mFlags & 0x20) && self->mPropertyList && GetPropertyAsKey(self->mPropertyList, 0xf9efc1, key))
            CreateModelInstanceAsync(self->mNextModel, key.mInstance, key.mGroup == 0xffffffff ? self->mPropertyList->mKey.mGroup : key.mGroup, self->mFlags);
        break;
    case 5:   // the hull
        if (GetPropertyAsKey(self->mPropertyList, 0xf9efc0, key))
            CreateModelInstanceAsync(self->mNextModel, key.mInstance, key.mGroup == 0xffffffff ? 0 : key.mGroup, 0);
        break;
    default:   // the levels of detail, up to the first one the property list does not have
        if (GetPropertyAsKey(self->mPropertyList, 0xf9efbb + self->mNextLoad, key)) {
            CreateModelInstanceAsync(self->mNextModel, key.mInstance, key.mGroup == 0xffffffff ? self->mPropertyList->mKey.mGroup : key.mGroup, self->mFlags);
            ++self->mLODs;
        } else {
            self->mNextLoad = 3;
        }
        break;
    }
    job.AddWeakDependency(self->mNextModel.mJob);
    return job.Continuation(&LoadingModelJobCallback, self);
}

// @ 0x0074cdd0
__declspec(noinline) void Vec18::push_back(const E18* v)
{
    E18* e = end;
    if (e < cap) {
        end = e + 1;
        if (e)
            *e = *v;
    } else {
        ((E18Vt*)this)->DoInsert(e, v);
    }
}

static unsigned e14NewCapacity(unsigned n) { return n > 0 ? 2 * n : 1; }
static E14* e14Allocate(unsigned n)
{
    return n ? (E14*)operator new(n * sizeof(E14), port_007458d0::sz_name_13eb8a4, 0, 0, port_007458d0::sz_file_13ebb38, 0xd1) : 0;
}
static void e14Free(E14* p) { if (p) operator delete[](p); }
static inline void e14MoveCommit(E14*, E14*, E14*) {}
static inline E14* e14Move(E14* first, E14* last, E14* dest)
{
    E14* const pResult = uninit_copy14(first, last, dest);
    e14MoveCommit(first, last, dest);
    return pResult;
}

// @ 0x0074ce20
__declspec(noinline) void VecE14::DoInsertValue(E14* position, const E14& value)
{
    if (mEnd != mCap) {
        const E14* pValue = &value;
        if (pValue >= position && pValue < mEnd)
            ++pValue;
        new (mEnd) E14(*(mEnd - 1));
        copy_backward14(position, mEnd - 1, mEnd);
        *position = *pValue;
        ++mEnd;
    }
    else {
        const unsigned nOldSize = (unsigned)(mEnd - mBegin);
        const unsigned nNewSize = e14NewCapacity(nOldSize);
        E14* const pNewData = e14Allocate(nNewSize);
        E14* pNewEnd = e14Move(mBegin, position, pNewData);
        E14* const pNewItem = pNewEnd;
        new (pNewItem) E14(value);
        pNewEnd = e14Move(position, mEnd, ++pNewEnd);
        e14Free(mBegin);
        mBegin = pNewData;
        mEnd = pNewEnd;
        mCap = pNewData + nNewSize;
    }
}

// @ 0x0074d190
template void eastl::quick_sort_impl<cOccluder_s0074_c260*, int, OccCmp>(cOccluder_s0074_c260*, cOccluder_s0074_c260*, int, OccCmp)
;

// A message as its handler reads it: 8-byte slots behind the message's own reference count.
struct ReloadMessage {
    void* mVTable;
    int mRefCount;
    struct { uint32_t mValue; uint32_t mPad; } mSlots[3];   // +0x08: type, group, instance
};

struct ModelListIterator {
    SP::cMWModelInternal* mpNode;
    ModelListIterator(eastl::intrusive_list_node* node) : mpNode((SP::cMWModelInternal*)node) {}
    ModelListIterator& operator++() { mpNode = (SP::cMWModelInternal*)mpNode->mpNext; return *this; }
    bool operator!=(const ModelListIterator& other) const { return mpNode != other.mpNode; }
    SP::cMWModelInternal& operator*() const { return *mpNode; }
};
static __forceinline ModelListIterator Begin(eastl::intrusive_list<SP::cMWModelInternal>& models) { return ModelListIterator(models.mAnchor.mpNext); }
static __forceinline ModelListIterator End(eastl::intrusive_list<SP::cMWModelInternal>& models) { return ModelListIterator(&models.mAnchor); }

// @ 0x0074d2c0
bool SP::cModelWorld::HandleMessage(unsigned int messageID, void* message)
{
    switch (messageID) {
    case 0xf62def: {   // a property list was reloaded: load the models that use it again
        const ReloadMessage* reload = (const ReloadMessage*)message;
        const unsigned int type = reload->mSlots[0].mValue;
        const unsigned int group = reload->mSlots[1].mValue;
        const unsigned int instance = reload->mSlots[2].mValue;
        EA::AutoRefCount<SP::cPropertyList> changed;
        EA::ResourceMan::Key key(instance, type, group);
        if (SP::ResourceManager()->GetResource(key, (EA::ResourceMan::Resource**)changed.AsPPTypeParam(), 0, 0, 0, 0)) {
            for (ModelListIterator it = Begin(mModelList); it != End(mModelList); ++it) {
                SP::cMWModelInternal& model = *it;
                for (SP::cPropertyList* p = model.mPropertyList.mpObject; p; p = p->mParent) {
                    if (p == changed) {
                        ShutdownModel(model);
                        ScheduleForLoad(&model, model.mPropertyList, instance, group);
                        break;
                    }
                }
            }
            for (ModelListIterator it = Begin(mInactiveModelList); it != End(mInactiveModelList); ++it) {
                SP::cMWModelInternal& model = *it;
                for (SP::cPropertyList* p = model.mPropertyList.mpObject; p; p = p->mParent) {
                    if (p == changed) {
                        ScheduleForLoad(&model, model.mPropertyList, instance, group);
                        break;
                    }
                }
            }
        }
        return true;
    }
    case 0x2495f34:
        for (ModelListIterator it = Begin(mModelList); it != End(mModelList); ++it) {
            SP::cMWModelInternal& model = *it;
            if (model.mLightingInfo)
                mDrawSets[0].mLightingWorld->DestroyLightingInfo(model.mLightingInfo);
            model.mLightingInfo = 0;
        }
        return true;
    }
    return false;
}

// @ 0x0074d4b0
void* cModelWorld_s0074_d4b0::CreateModel(uint32_t instanceID, uint32_t groupID, uint32_t flags)
{
  PropRef props;
  IPropMgr* pm = PropertyManager();
  props.reset();
  if (pm->GetPropertyList(instanceID, groupID, &props.p)) {
    cModelNode* n = new (gModelNodeAlloc.Malloc()) cModelNode(this);
    uint32_t secondary = flags & 0x80000000;
    if (!secondary) {
      ListPushBack(ListAEnd(), n);
      NodeFlags(n).set(kNodeInWorld);
    } else {
      ListPushBack(ListBEnd(), n);
    }
    NodeFlags(n).set(kNodeVisible);
    n->mCreateFlags = flags;
    *(EA::AutoRefCount<IRefObj>*)&n->mProps = props.p;                       // mPropertyList = props
    mCount894 += 1;
    if (flags & 0x10) {
      NodeFlags(n).set(kNodeLoaded);
      UpdateFromPropList(props.p, n, flags, 0);
    } else {
      if (!secondary) mCount898 += 1;
      ScheduleForLoad(n, props.p, instanceID, groupID);
    }
    n->mFlags12c = n->mFlags;
    return n->Obj();
  }

  if (mbFallback) {
    CookieRef res;
    uint32_t lod = flags & 1;
    // no property list: the asset itself, or the placeholder model when the asset is missing
    bool created = CreateModelInstance(instanceID, groupID, &res, lod);
    if (!created && ((cGlobalA*)SP::sAppProperties)->sub->f94 != 0)
      created = CreateModelInstance(0x1565205f, 0xd94352ed, &res, lod);
    if (created) {
      cModelNode* n = new (gModelNodeAlloc.Alloc()) cModelNode(this);
      ListPushBack(ListAEnd(), n);
      mCount894 += 1;
      mCount898 += 1;
      NodeFlags(n).set(kNodeVisible);
      NodeFlags(n).set(kNodeInWorld);
      n->mCreateFlags = flags;
      ((CookieRef*)&n->mCookie)->FUN_00609ea0(res);                            // mModelInstance[0] = res
      n->mRadius = res.p->mScale;
      const BoxWords& box = res.p->Box();
      n->Box().mUpper = box.mUpper;
      n->Box().mLower = box.mLower;
      FUN_007453d0(((AutoRef*)&n->mB4)->Release(), NodeInstance(n).get(), flags);
      reinterpret_cast<CtrlHolder*>(NodeInstance(n).get())->SetController(NodeAnim(n).get());
      n->mFlagCC = 0;
      NodeFlags(n).set(kNodeLoaded);
      n->mFlags12c = n->mFlags;
      return n->Obj();
    }
  }
  return 0;
}

// @ 0x0074d870
bool cModelWorld_s0074_d4b0::CollectModels(PtrVec* out, const cModelFilter* f)
{
  // The type masks are eastl::bitset<64>: two 32-bit words, tested through a masked temporary.
  struct TypeBits {
    uint32_t mWord[2];
    TypeBits& operator&=(const TypeBits& x) { mWord[0] &= x.mWord[0]; mWord[1] &= x.mWord[1]; return *this; }
    TypeBits operator&(const TypeBits& x) const { return TypeBits(*this).operator&=(x); }
    bool any() const { return (mWord[0] | mWord[1]) != 0; }
    bool Overlaps(const TypeBits& x) const { return ((*this) & x).any(); }
    bool none() const { return !any(); }
  };
  const TypeBits& incl = (const TypeBits&)f->incl;
  const TypeBits& excl = (const TypeBits&)f->excl;

  if (!f->pred && incl.none() && excl.none()) {
    for (cModelNode* n = mListA_next; n != ListAEnd(); n = n->mpNext) {
      if (n->mFlags & 1)
        out->PushObj(n->Obj());
    }
  } else {
    for (cModelNode* n = mListA_next; n != ListAEnd(); n = n->mpNext) {
      if (n->mFlags & 1) {
        const TypeBits& mask = (const TypeBits&)n->mMask;
        if ((incl.none() || mask.Overlaps(incl)) && !mask.Overlaps(excl) &&
            (!f->pred || f->pred(n->Obj())))
          out->PushObj(n->Obj());
      }
    }
  }
  return out->mpBegin != out->mpEnd;
}

struct Mat3_s0074_d990 { float m[9]; __forceinline Mat3_s0074_d990& FUN_0041cb40(const Mat3_s0074_d990& o) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&o); return *this; } };   // 0x0041cb40
struct cSPTransform_s0074_d990 {          // size 0x38
  uint16_t mFlags;             // +0
  uint16_t mModCount;          // +2
  float mT[3];                 // +4
  float mScale;                // +0x10
  Mat3_s0074_d990 mRot;        // +0x14
  cSPTransform_s0074_d990& operator=(const cSPTransform_s0074_d990& o);   // 0x00537dc0
};
extern float gEps_s0074_d990;             // 0x013f1168
__forceinline const float* __cdecl FUN_0069b1c0_s0074_d990(float* out, const float* dir, const float* up) { return (const float*)SP::Matrix3FromDirections((rw::math::fpu::Matrix33Template<float, 0>*)out, *(const rw::math::fpu::Vector3Template<float, 0>*)dir, *(const rw::math::fpu::Vector3Template<float, 0>*)up); }  // 0x0069b1c0
struct cBBox_s0074_d990 { float mn[3]; float mx[3]; };
struct cCapsule6_s0074_d990 { float a[6]; };
bool __cdecl FUN_00748ad0_s0074_d990(const float* p0, const float* p1, cSPTransform_s0074_d990* xf,
                                     cBBox_s0074_d990* box, const float* rot, cModelNode* node,
                                     int kind, int zero, float radius);   // 0x00748ad0
bool __cdecl FUN_007442c0_s0074_d990(const float* p0, const float* p1, cSPTransform_s0074_d990* xf,
                                     cCapsule6_s0074_d990 seg, int zero, float radius);  // 0x007442c0

// Node-visit body of the sphere sweep below (inlined at both call sites).
static __forceinline void SweepNode_s0074_d990(cModelNode* n, const float* p0, const float* p1, PtrVec* out,
                                               const cModelFilter* f, float radius, cSPTransform_s0074_d990& xf,
                                               cBBox_s0074_d990& box, const float* rot)
{
  if (!(n->mFlags & 1)) return;
  if (!(f->incl == 0 || (n->mMask & f->incl) != 0)) return;
  if ((n->mMask & f->excl) != 0) return;
  if (f->pred && !f->pred(n->Obj())) return;

  uint32_t lod;
  if ((f->fl & 1) && ((n->mFlags >> 8) & 1))
    lod = n->mLod;
  else
    lod = f->lod;
  xf = *(cSPTransform_s0074_d990*)n->mXform;
  if (((n->mFlags >> 7) & 1) || (f->fl & 2)) {
    xf.mModCount = xf.mModCount + 1;
    xf.mScale = g_f1485720;
  }
  float R = n->mRadius * xf.mScale + radius;
  float cx = p0[0] - xf.mT[0];
  float dx = p1[0] - p0[0];
  float dy = p1[1] - p0[1];
  float cy = p0[1] - xf.mT[1];
  float dz = p1[2] - p0[2];
  float cz = p0[2] - xf.mT[2];
  float b = (dx * cx + dy * cy) + dz * cz;
  float a = (dx * dx + dy * dy) + dz * dz;
  float disc = b * b - (((cx * cx + cy * cy) + cz * cz) - R * R) * a;
  if (0.0f > disc) return;
  float s = sqrtf(disc);
  float t0 = -b - s;
  if (0.0f > s - b || t0 > a) return;

  if (lod < 3 || !n->mCookie || !n->mCookie->mFlagCC) {
    if (lod > 1 && n->mCookie2 && n->mCookie2->mFlagCC) {
      if (!FUN_00748ad0_s0074_d990(p0, p1, &xf, &box, rot, n, 4, 0, radius)) return;
    } else if (lod != 0 && !(n->mBoxMin[0] > n->mBoxMax[0])) {
      cCapsule6_s0074_d990 seg;
      seg.a[0] = n->mBoxMin[0]; seg.a[1] = n->mBoxMin[1]; seg.a[2] = n->mBoxMin[2];
      seg.a[3] = n->mBoxMax[0]; seg.a[4] = n->mBoxMax[1]; seg.a[5] = n->mBoxMax[2];
      if (!FUN_007442c0_s0074_d990(p0, p1, &xf, seg, 0, radius)) return;
    }
  } else {
    if (!FUN_00748ad0_s0074_d990(p0, p1, &xf, &box, rot, n, 0, 0, radius)) return;
  }
  out->PushObj(n->Obj());
}

// @ 0x0074d990
bool cModelWorld_s0074_d4b0::CollectSweep(const float* p0, const float* p1, PtrVec* out,
                                          const cModelFilter* f, float radius)
{
  struct BoxArg {
    cSPVector3 mMin, mMax;
    BoxArg(const cSPBoundingBox& box) : mMin(box.mMin), mMax(box.mMax) {}
    BoxArg(const BoxArg& box) : mMin(box.mMin), mMax(box.mMax) {}
  };
  typedef bool (__cdecl* TransformedBoxSweepFn)(const cSPVector3& start, const cSPVector3& end, const PickSrc& transform, BoxArg box, float* distance, float radius);
  struct Sweep {
    static __forceinline bool TestFlag(const uint32_t* words, unsigned int index)
    {
      bool result;
      if (index < SP::cMWModel::kMaxFlags)
      {
        const uint32_t word = words[index / 32];
        result = (word & (1u << (index % 32))) != 0;
      }
      else
        result = false;
      return result;
    }
    static __forceinline bool Setup(const SP::cMWModelInternal& model, const SP::cMWPickInfo& info, int& level, PickSrc& transform)
    {
      const uint32_t* const flags = (const uint32_t*)model.mFlags;
      const PickGroups& groups = *(const PickGroups*)model.mGroups;
      const PickGroups& included = *(const PickGroups*)info.mIncludedGroups;
      if (!TestFlag(flags, SP::cMWModel::kFlagVisible))
        return false;
      if (included.any() && !(groups & included).any())
        return false;
      if ((groups & *(const PickGroups*)info.mExcludedGroups).any())
        return false;
      if (info.mFilter) {
        SP::cMWModel* const base = (SP::cMWModel*)((char*)&model + 8);
        if (!info.mFilter(base))
          return false;
      }
      if ((info.mFlags & SP::cMWPickInfo::kFlagModelDependent) && TestFlag(flags, SP::cMWModel::kFlagCustomPickLevel))
        level = model.mCustomPickLevel;
      else
        level = info.mLevel;
      (::cSPTransform&)transform = model.mTransform;
      if (TestFlag(flags, SP::cMWModel::kFlagVisualScale) || (info.mFlags & SP::cMWPickInfo::kFlagVisualScale)) {
        transform.mModificationCount++;
        transform.mScale = 1.0f;
      }
      return true;
    }
    static __forceinline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
    static __forceinline float Length(const cSPVector3& v)
    {
      float sum = v.x * v.x;
      sum += v.y * v.y;
      sum += v.z * v.z;
      return sqrtf(sum);
    }
    static __forceinline bool HitsSphere(const cSPVector3& p0, const cSPVector3& p1, const cSPVector3& center, const float& size, const float& scale, float margin)
    {
      const float scaled = size * scale;
      const cSPVector3 offset(p0.x - center.x, p0.y - center.y, p0.z - center.z);
      const float radius = scaled + margin;
      const cSPVector3 direction(p1.x - p0.x, p1.y - p0.y, p1.z - p0.z);
      const float a = Dot(direction, direction);
      const float b = Dot(direction, offset);
      const float c = Dot(offset, offset) - radius * radius;
      const float discriminant = b * b - c * a;
      if (discriminant < 0.0f)
        return false;
      const float root = sqrtf(discriminant);
      const float t0 = -b - root;
      const float t1 = root - b;
      if (t1 < 0.0f)
        return false;
      if (t0 > a)
        return false;
      return true;
    }
    static __forceinline bool HitsModel(const cSPVector3& p0, const cSPVector3& p1, cModelNode* node, const SP::cMWPickInfo& info, float radius,
                                        PickSrc& transform, const cSPBoundingBox& box, const float* rot)
    {
      const SP::cMWModelInternal* const model = (const SP::cMWModelInternal*)node;
      int level;
      if (!Setup(*model, info, level, transform))
        return false;
      if (!HitsSphere(p0, p1, transform.mTranslation, model->mBoundingRadius, transform.mScale, radius))
        return false;
      if (level >= 3 && model->mModelInstance[0].mpObject && *(int*)((char*)model->mModelInstance[0].mpObject + 0xcc)) {
        if (!FUN_00748ad0(&p0.x, &p1.x, &transform, (const cBBoxPOD*)&box, rot, node, 0, 0, radius))
          return false;
      } else if (level >= 2 && model->mModelInstance[4].mpObject && *(int*)((char*)model->mModelInstance[4].mpObject + 0xcc)) {
        if (!FUN_00748ad0(&p0.x, &p1.x, &transform, (const cBBoxPOD*)&box, rot, node, 4, 0, radius))
          return false;
      } else if (level >= 1 && !model->mBoundingBox.IsEmpty()) {
        if (!((TransformedBoxSweepFn)TransformTwoOffset)(p0, p1, transform, model->mBoundingBox, 0, radius))
          return false;
      }
      return true;
    }
  };

  out->clear();

  const cSPVector3& start = *(const cSPVector3*)p0;
  const cSPVector3& end = *(const cSPVector3*)p1;
  const SP::cMWPickInfo& info = *(const SP::cMWPickInfo*)f;
  cSPTransform_s0074_d990 xf;
  xf.mFlags = 0;
  xf.mModCount = 0;
  xf.mT[0] = gModelOrigin[0]; xf.mT[1] = gModelOrigin[1]; xf.mT[2] = gModelOrigin[2];
  xf.mScale = g_f1485720;
  xf.mRot.FUN_0041cb40((*(const Mat3_s0074_d990*)gIdentity3));

  cSPBoundingBox box;
  box.mMin = cSPVector3(gFltMax, gFltMax, gFltMax);
  box.mMax = cSPVector3(gNegFltMax, gNegFltMax, gNegFltMax);
  float rot[9];

  if (radius > 0.0f) {
    const float dx = end.x - start.x;
    const float dy = end.y - start.y;
    const float dz = end.z - start.z;
    float sum = dx * dx;
    sum += dy * dy;
    sum += dz * dz;
    const float length = sqrtf(sum);
    const float denominator = length + 1e-10f;
    const float inv = g_f1485720 / denominator;
    const cSPVector3 dir(inv * dx, inv * dy, inv * dz);
    const cSPVector3 up(0.0f, 0.0f, g_f1485720);
    float tmp[9];
    *(Mat3_s0074_d990*)rot = *(const Mat3_s0074_d990*)FUN_0069b1c0_s0074_d990(tmp, &dir.x, &up.x);
    cSPBoundingBox bounds;
    bounds.mMin.x = -radius; bounds.mMin.y = -radius; bounds.mMin.z = -radius;
    bounds.mMax.x = radius; bounds.mMax.y = radius; bounds.mMax.z = length + radius;
    box.mMax = bounds.mMax;
    box.mMin = bounds.mMin;
  }

  if (mpIndexBegin == mpIndexEnd || ((cGlobalA*)SP::sAppProperties)->sub->f2c <= 1) {
    cModelNode* last = ListAEnd();
    for (cModelNode* n = mListA_next; n != last; n = n->mpNext) {
      if (Sweep::HitsModel(start, end, n, info, radius, (PickSrc&)xf, box, rot))
        out->PushObj(n->Obj());
    }
  } else {
    cModelNode* hits[0x400];
    int count = mQuery.FUN_00702860(p0, p1, radius, 0x400, hits);
    for (int i = 0; i < count; ++i) {
      cModelNode* const n = hits[i];
      if (Sweep::HitsModel(start, end, n, info, radius, (PickSrc&)xf, box, rot))
        out->PushObj(n->Obj());
    }
  }
  return out->mpBegin != out->mpEnd;
}

// ---- Picking models along a line ----
struct PickBounds { ::cSPVector3 mMin, mMax; };
struct PickBasis { float m[9]; };
// A model's bounding box as it is passed by value, copied one float at a time.
struct PickBox {
    float mMin[3], mMax[3];
    __forceinline PickBox(const PickBox& o) { mMin[0] = o.mMin[0]; mMin[1] = o.mMin[1]; mMin[2] = o.mMin[2]; mMax[0] = o.mMax[0]; mMax[1] = o.mMax[1]; mMax[2] = o.mMax[2]; }
};
typedef bool (__cdecl* LineHitsInstanceFn)(const ::cSPVector3& start, const ::cSPVector3& end, const PickTransform& transform, const PickBounds& bounds, const PickBasis& basis,
                                           const SP::cMWModelInternal* model, int instance, float* distance, float radius);
typedef bool (__cdecl* LineHitsBoxFn)(const ::cSPVector3& start, const ::cSPVector3& end, const PickTransform& transform, PickBox box, float* distance, float radius);

static __forceinline bool HasFlag(const unsigned char (&words)[4], int bit)
{
    const uint32_t word = *(const uint32_t*)words;
    const bool set = ((word >> bit) & 1) != 0;
    return set;
}
// GetPickSetup for a line query.
static __forceinline bool GetLinePickSetup(const SP::cMWModelInternal* model, const SP::cMWPickInfo& info, int& level, PickTransform& transform)
{
    const PickGroups& groups = *(const PickGroups*)model->mGroups;
    const PickGroups& included = *(const PickGroups*)info.mIncludedGroups;
    if (!HasFlag(model->mFlags, SP::cMWModel::kFlagVisible))
        return false;
    if (included.any() && !(groups & included).any())
        return false;
    if ((groups & *(const PickGroups*)info.mExcludedGroups).any())
        return false;
    if (info.mFilter && !info.mFilter((SP::cMWModel*)model))
        return false;
    if ((info.mFlags & SP::cMWPickInfo::kFlagModelDependent) && HasFlag(model->mFlags, SP::cMWModel::kFlagCustomPickLevel))
        level = model->mCustomPickLevel;
    else
        level = info.mLevel;
    (::cSPTransform&)transform = model->mTransform;
    if (HasFlag(model->mFlags, SP::cMWModel::kFlagVisualScale) || (info.mFlags & SP::cMWPickInfo::kFlagVisualScale)) {
        transform.mModCount++;
        transform.mScale = 1.0f;
    }
    return true;
}
static __forceinline bool LineHitsSphere(const ::cSPVector3& start, const ::cSPVector3& end, const PickTransform& transform, float modelRadius, float lineRadius, float* distance)
{
    const ::cSPVector3 center = (const ::cSPVector3&)transform.mTranslation;
    return SegmentIntersectsSphere(start, end, center, modelRadius * transform.mScale + lineRadius, distance);
}
static __forceinline ::cSPVector3 GetUnitVector(const ::cSPVector3& v, float& length)
{
    length = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    const float scale = g_f1485720 / (length + 1e-10f);
    return ::cSPVector3(scale * v.x, scale * v.y, scale * v.z);
}
// Tests one model against the line, as closely as the pick level asks for.
static __forceinline bool LineHitsModel(const SP::cMWModelInternal* model, const ::cSPVector3& start, const ::cSPVector3& end, float lineRadius, const SP::cMWPickInfo& info,
                                        const PickBounds& bounds, const PickBasis& basis, PickTransform& transform, float* distance)
{
    int level;
    if (!GetLinePickSetup(model, info, level, transform))
        return false;
    if (!LineHitsSphere(start, end, transform, model->mBoundingRadius, lineRadius, distance))
        return false;
    if (level >= 3 && HasLoadedInstance(model, 0)) {
        if (!((LineHitsInstanceFn)RayModelLOD)(start, end, transform, bounds, basis, model, 0, distance, lineRadius))
            return false;
    } else if (level >= 2 && HasLoadedInstance(model, 4)) {
        if (!((LineHitsInstanceFn)RayModelLOD)(start, end, transform, bounds, basis, model, 4, distance, lineRadius))
            return false;
    } else if (level >= 1 && !model->mBoundingBox.IsEmpty()) {
        if (!((LineHitsBoxFn)RayBox)(start, end, transform, (const PickBox&)model->mBoundingBox, distance, lineRadius))
            return false;
    }
    return true;
}
// Keeps the hits in order of distance.
static __forceinline void InsertHit(HitVec& hits, const HitPair& hit, int& count)
{
    int position = 0;
    while (position < count && hit.mDistance > hits.mpBegin[position].mDistance)
        ++position;
    hits.insert(hits.mpBegin + position, hit);
    ++count;
}

// @ 0x0074e2b0
// Finds the models along a line with a radius, nearest first.
bool cModelWorld_s0074_e2b0::RayCastModels(const cSPVector3* pStart, const cSPVector3* pEnd, HitVec* out, const ModelFilter* filter, float radius)
{
    const ::cSPVector3& start = *pStart;
    const ::cSPVector3& end = *pEnd;
    const SP::cMWPickInfo& info = *(const SP::cMWPickInfo*)filter;
    out->erase(out->mpBegin, out->mpEnd);
    int count = 0;
    PickTransform transform;
    // The box around the line in its own space; empty for a line without a radius.
    PickBounds bounds;
    ::cSPVector3 vector;
    vector.x = gFltMax;
    vector.y = gFltMax;
    vector.z = gFltMax;
    bounds.mMin = vector;
    vector.x = gNegFltMax;
    vector.y = gNegFltMax;
    vector.z = gNegFltMax;
    bounds.mMax = vector;
    PickBasis basis;
    if (radius > 0.0f) {
        const ::cSPVector3 line(end.x - start.x, end.y - start.y, end.z - start.z);
        float length;
        const ::cSPVector3 direction = GetUnitVector(line, length);
        vector.x = 0.0f;
        vector.y = 0.0f;
        vector.z = g_f1485720;
        PickBasis lineBasis;
        basis = *(const PickBasis*)BuildBasis((Matrix33_s0074_e2b0*)&lineBasis, &direction, &vector);
        const PickBounds box = {::cSPVector3(-radius, -radius, -radius), ::cSPVector3(radius, radius, length + radius)};
        bounds.mMax = box.mMax;
        bounds.mMin = box.mMin;
    }
    HitPair hit;
    if (mHierGrid.mGridsBegin != mHierGrid.mGridsEnd && ((AppProperties*)SP::sAppProperties)->mpValues->mValue > 1) {
        SP::cMWModelInternal* models[0x400];
        const int found = mHierGrid.QueryRay(&start, &end, radius, 0x400, (Node**)models);
        for (int i = 0; i < found; ++i) {
            SP::cMWModelInternal* const model = models[i];
            if (LineHitsModel(model, start, end, radius, info, bounds, basis, transform, &hit.mDistance)) {
                hit.mpModel = (char*)model + 8;
                InsertHit(*out, hit, count);
            }
        }
        return count != 0;
    }
    for (Node* node = mGroupList.next; node != &mGroupList; node = node->next) {
        SP::cMWModelInternal* const model = (SP::cMWModelInternal*)node;
        if (LineHitsModel(model, start, end, radius, info, bounds, basis, transform, &hit.mDistance)) {
            hit.mpModel = (char*)model + 8;
            InsertHit(*out, hit, count);
        }
    }
    return out->mpBegin != out->mpEnd;
}

// @ 0x0074eb70
bool cModelWorld_s0074_e2b0::FindModelsInShape(const void* p, float f, ModelVec* out, void* ctx)
{
    Node* items[0x400];
    bool bGrid;
    if (mHierGrid.mGridsBegin != mHierGrid.mGridsEnd && ((AppProperties*)SP::sAppProperties)->mpValues->mValue > 1)
        bGrid = true;
    else
        bGrid = false;
    out->clear();
    if (bGrid) {
        int n = mHierGrid.QueryShape(f, p, 0x400, items);
        for (int i = 0; i < n; ++i) {
            Node* item = items[i];
            if (!FilterModelShape((const SP::cMWModelInternal*)item, *(const ::cSPVector3*)p, f, *(const SP::cMWPickInfo*)ctx)) {
                void* model = item ? (void*)(item + 1) : 0;
                out->push_back(model);
            }
        }
    } else {
        for (Node* it = mGroupList.next; it != &mGroupList; it = it->next) {
            if (!FilterModelShape((const SP::cMWModelInternal*)it, *(const ::cSPVector3*)p, f, *(const SP::cMWPickInfo*)ctx)) {
                void* model = it ? (void*)(it + 1) : 0;
                out->push_back(model);
            }
        }
    }
    return out->mpBegin != out->mpEnd;
}

// @ 0x0074ed00
bool cModelWorld_s0074_e2b0::FindModelsInSphere(const void* sphere, ModelVec* out, void* ctx)
{
    Node* items[0x400];
    bool bGrid;
    if (mHierGrid.mGridsBegin != mHierGrid.mGridsEnd && ((AppProperties*)SP::sAppProperties)->mpValues->mValue > 1)
        bGrid = true;
    else
        bGrid = false;
    out->clear();
    if (bGrid) {
        int n = mHierGrid.QuerySphere(sphere, (const char*)sphere + 0xc, 0x400, items);
        for (int i = 0; i < n; ++i) {
            Node* item = items[i];
            if (!FilterModelSphere(item, sphere, ctx)) {
                void* model = item ? (void*)(item + 1) : 0;
                out->push_back(model);
            }
        }
    } else {
        for (Node* it = mGroupList.next; it != &mGroupList; it = it->next) {
            if (!FilterModelSphere(it, sphere, ctx)) {
                void* model = it ? (void*)(it + 1) : 0;
                out->push_back(model);
            }
        }
    }
    return out->mpBegin != out->mpEnd;
}

// @ 0x0074ee80
bool cModelWorld_s0074_e2b0::FindModelsInBox(const void* frustum, ModelVec* out, void* ctx)
{
    Node* items[0x400];
    bool bGrid;
    if (mHierGrid.mGridsBegin != mHierGrid.mGridsEnd && ((AppProperties*)SP::sAppProperties)->mpValues->mValue > 1)
        bGrid = true;
    else
        bGrid = false;
    out->clear();
    if (bGrid) {
        int n = mHierGrid.QueryFrustum(frustum, 0x400, items);
        for (int i = 0; i < n; ++i) {
            Node* item = items[i];
            if (!FilterModelFrustum(item, frustum, ctx)) {
                void* model = item ? (void*)(item + 1) : 0;
                out->push_back(model);
            }
        }
    } else {
        for (Node* it = mGroupList.next; it != &mGroupList; it = it->next) {
            if (!FilterModelFrustum(it, frustum, ctx)) {
                void* model = it ? (void*)(it + 1) : 0;
                out->push_back(model);
            }
        }
    }
    return out->mpBegin != out->mpEnd;
}

// @ 0x0074f010
ListenerResource::~ListenerResource()
{}

// @ 0x0074f0c0
bool ListenerResource::Shutdown()
{
    mpOwner = 0;
    for (RBNodeBase* n = mListeners.mAnchor.mpNodeLeft; n != &mListeners.mAnchor; n = RBTreeIncrement(n))
        ((MapNode*)n)->mpValue->Notify();
    mListeners.clear();
    return true;
}

// @ 0x0074f130
void ListenerResource::RemoveListener(unsigned key)
{
    ListenerMap::iterator it = mListeners.find(key);
    if (it.mpNode != mListeners.end().mpNode)
    {
        RBNodeBase* node = it.mpNode;
        ((MapNode*)node)->mpValue->Notify();
        --mListeners.mnSize;
        RBTreeIncrement(node);
        RBTreeErase(node, &mListeners.mAnchor);
        IListenerV* pRelease = ((MapNode*)node)->mpValue;
        if (pRelease) pRelease->Release();
        EASTL_allocator_deallocate(node);
    }
}

// @ 0x0074f1a0
bool VecIntAdd::add_unique(int x)
{
    int n = v.size();
    for (int i = 0; i < n; ++i)
        if (v[i] == x)
            return false;
    v.push_back(x);
    return true;
}

// @ 0x0074f200
__declspec(noinline) cFeedbackEvent*& CompactMapUU::Subscript(const uint32_t& key)
{
    RbNodeU* const pEnd = &mAnchor;
    RbNodeU* pCurrent = mAnchor.mpNodeParent;
    RbNodeU* pRangeEnd = pEnd;
    while (pCurrent) {
        if (!(pCurrent->mKey < key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    if ((pRangeEnd == pEnd) || (key < pRangeEnd->mKey)) {
        AutoRefFE tmp;
        PairUU v(key, tmp);
        RbIterU r = Insert(RbIterU(pRangeEnd), v, TrueTag());
        __assume(v.second.mp == 0);
        __assume(tmp.mp == 0);
        pRangeEnd = r.mpNode;
    }
    return *(cFeedbackEvent**)((char*)pRangeEnd + 0x14);
}

// @ 0x0074f3a0
__declspec(noinline) void quick_sort(cOccluder_s0074_f200* first, cOccluder_s0074_f200* last, OccluderCompare compare)
{
    if (first != last) {
        quick_sort_impl(first, last, 2 * Log2(last - first), compare);
        if ((last - first) > 28) {
            insertion_sort(first, first + 28, compare);
            insertion_sort_unguarded(first + 28, last, compare);
        } else {
            insertion_sort(first, last, compare);
        }
    }
}

// @ 0x0074f420
void VecElem1C::DoInsertValue(Elem1C* position, const Elem1C& value)
{
    if (mpEnd != mpCapacity) {
        const Elem1C* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) Elem1C(*(mpEnd - 1));
        ext_copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPreviousSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Elem1C* pNewData;
        if (nNewSize) {
            const uint32_t nBytes = nNewSize * sizeof(Elem1C);
            pNewData = (Elem1C*)operator new(nBytes, "Graphics", 0, 0, kEastlAllocFile, 0xd1);
        } else {
            pNewData = 0;
        }
        Elem1C* pNewEnd = uninit_move1C(mpBegin, position, pNewData);
        ::new (pNewEnd) Elem1C(value);
        pNewEnd = uninit_move1C(position, mpEnd, pNewEnd + 1);
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x0074f5d0
__declspec(noinline) void VecModelInfo::DoInsertValues(ModelInfo* position, uint32_t n, const ModelInfo& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const ModelInfo temp = value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            ModelInfo* const pEnd = mpEnd;
            if (n < nExtra) {
                ModelInfo* pDummy;
                ext_mi_copy_ex(&pDummy, pEnd - n, pEnd, pEnd, pEnd - n);
                ModelInfo* const pOldEnd = mpEnd;
                mpEnd += n;
                ext_mi_copy_backward(position, pOldEnd - n, pOldEnd);
                for (ModelInfo* p = position; p != position + n; ++p)
                    *p = temp;
            } else {
                ModelInfo* pDummy;
                ext_mi_fill_n(pEnd, n - nExtra, &temp, n - nExtra);
                mpEnd += n - nExtra;
                ext_mi_copy_ex(&pDummy, position, pEnd, mpEnd, pEnd);
                mpEnd += nExtra;
                for (ModelInfo* p = position; p != pEnd; ++p)
                    *p = temp;
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        const uint32_t nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        ModelInfo* const pNewData = nNewSize ? (ModelInfo*)operator new(nNewSize * sizeof(ModelInfo), "Graphics", 0, 0, kEastlAllocFile, 0xd1) : 0;
        ModelInfo* pNewEnd = ext_mi_copy(mpBegin, position, pNewData);
        ext_mi_fill_n(pNewEnd, n, &value, nNewSize);
        pNewEnd = ext_mi_copy(position, mpEnd, pNewEnd + n);
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x0074f800
void cModelWorld_s0074_f200::DrawLayer(bool bAlpha, DrawList* pList, uint32_t flags, void* pArg, Camera* pCamera)
{
    DrawColor planes;
    pCamera->GetFrustumPlanes((Float4*)&planes);

    int8_t signs = -1;
    DrawVariant variant;
    variant.mVariant = 0;
    variant.mColor = DrawColor(0.0f, 0.0f, 0.0f, 0.0f);
    DrawColor tint, material;

    if (!bAlpha)
        mnDrawnOpaque = 0;
    else
        mnDrawnAlpha = 0;

    if (flags & 0x800) {
        if (!bAlpha)
            SetLayerBlend(0x10002);
        else
            SetLayerBlend(0x60005);
    }

    if (!(flags & 0x8000)) {
        if (bAlpha)
            eastl::sort((cDrawModelInfo*)pList->mpBegin, (cDrawModelInfo*)pList->mpEnd, (const DrawGreater&)DrawCompare());
        else
            eastl::sort((cDrawModelInfo*)pList->mpBegin, (cDrawModelInfo*)pList->mpEnd, (const cAlphaSortLessComparator&)DrawCompare());
    }

    const int count = (int)(pList->mpEnd - pList->mpBegin);
    for (int i = 0; i < count; ++i) {
        const cDrawModelInfo_s0074_f200* const info = pList->mpBegin[i].pInfo;
        const float distance = pList->mpBegin[i].fDistance;

        ShaderRef* shader = (info->mLayerType < 4 ? info->mShaders[info->mLayerType] : ShaderRefPtr()).mp;
        if (info->mLayerType == 0 && HasDrawFlag(info, 13) && info->mpAltShader)
            shader = info->mpAltShader;

        pushShaderDataNull();

        if (HasDrawFlag(info, 3)) {
            const uint32_t next = VariantByte(info);
            const bool changed = variant.mVariant != next;
            variant.mVariant = next;
            SetViewport((uint8_t*)&variant);
            FUN_00777ae0(0x202, &variant, changed);
        }

        DrawColor color(info->mColor[0], info->mColor[1], info->mColor[2], info->mColor[3]);
        if (HasDrawFlag(info, 2)) {
            color.a = HasDrawFlag(info, 11) ? 0.5f : HasDrawFlag(info, 10) ? 0.0f : g_f1485720;
            bool changed = material != color;
            material = color;
            bool unused;
            FUN_00777ae0(0x218, &unused, false);
            FUN_00777ae0(0x22e, &material, changed);
            if (bAlpha) {
                color = DrawColor(g_f1485720, g_f1485720, g_f1485720, info->mColor[3]);
                changed = tint != color;
                tint = color;
                FUN_00777ae0(0x20c, &tint, changed);
            }
        } else if (HasDrawFlag(info, 1)) {
            const bool tintChanged = tint != color;
            tint = color;
            FUN_00777ae0(0x20c, &tint, tintChanged);
        }

        const int oldSigns = signs;
        const DrawColor offsets(planes.r - distance, planes.g - distance, planes.b - distance, planes.a - distance);
        signs = GetSignCount(offsets);
        FUN_00777ae0(0x237, &signs, oldSigns != signs);

        if (info->mpExtra)
            FUN_00777ae0(0x219, *info->mpExtra, false);

        const int drawn = shader->DrawBatch(pArg, info->mDrawArg);
        FUN_00777c10();
        mnDrawnTotal += drawn;
        if (!bAlpha)
            ++mnDrawnOpaque;
        else
            ++mnDrawnAlpha;
    }
}

// @ 0x0074fd90
cFeedbackMgr::cFeedbackMgr()
{
    mn44 = 0;
    mn48 = 0;
    mn4c = 0;
    mn50 = 0;
    mn54 = 0;
}

// @ 0x0074fe10
int SlotAllocator::Allocate(uint32_t key, uint32_t unused)
{
    RbNodeU* pFound;
    mTree.find(&pFound, &key);
    if (pFound != (RbNodeU*)mAnchor)
        return (int)(uint32_t)pFound->mValue;
    const int nSlot = mnNextSlot;
    if (nSlot < 0x40) {
        (*(SlotIndexTree*)&mTree)[key] = nSlot;
        ++mnNextSlot;
        return nSlot;
    }
    return -1;
}

// @ 0x0074fea0
bool cFeedbackJobs::Start(void** pSource)
{    struct Helper {
        static inline cJob* get(cJobRef& r) { return r.mp; }
    };
    if (*pSource == 0)
        return false;
    mTree28.ResetTree((uint32_t)*pSource);
    Assign(pSource);
    mbActive = 1;
    mnState = 6;
    mJobC.reset();
    JobLock lock(GetJobManager());
    {
        IJobManager* pMgr = GetJobManager();
        mJobA.reset();
        if (!pMgr->CreateJob(&mJobA))
            return false;
    }
    {
        IJobManager* pMgr = GetJobManager();
        mJobB.reset();
        if (!pMgr->CreateJob(&mJobB))
            return false;
    }
    Helper::get(mJobA)->mFlags = 0x80000000;
    Helper::get(mJobA)->SetCallback(JobCallback, this);
    Helper::get(mJobB)->SetDependency(Helper::get(mJobA));
    Helper::get(mJobB)->Start();
    mbStarted = 1;
    Helper::get(mJobA)->Start();
    return true;
}

// @ 0x00750030
__declspec(noinline) uint32_t SlotVectorOccluder::create(const cOccluderInfo& item)
{
    uint32_t nIndex = mFreeHead;
    if (nIndex != 0x3fffffff) {
        mFreeHead = mpBegin[nIndex].mFlags & 0x3fffffff;
        mpBegin[nIndex].mFlags &= 0x7fffffff;
        cOccluderInfo* pItem = &mpBegin[nIndex].mItem;
        if (pItem)
            ::new (pItem) cOccluderInfo(item);
    } else {
        const cOccluderInfo temp(item);
        nIndex = (uint32_t)(mpEnd - mpBegin);
        if (mpEnd < mpCapacity) {
            SlotEntry* pEnd = mpEnd;
            mpEnd = pEnd + 1;
            if (pEnd)
                pEnd->mFlags = 0x80000000;
        } else {
            SlotEntry entry;
            entry.mFlags = 0x80000000;
            DoInsertEntry(mpEnd, entry);
        }
        if (nIndex != 0)
            mpBegin[nIndex - 1].mFlags &= 0xbfffffff;
        {
            SlotEntry* e = mpBegin + nIndex;
            e->mFlags |= 0x40000000;
        }
        {
            SlotEntry* e = mpBegin + nIndex;
            e->mFlags &= 0x7fffffff;
        }
        cOccluderInfo* pItem = &mpBegin[nIndex].mItem;
        if (pItem)
            ::new (pItem) cOccluderInfo(temp);
    }
    if (mMinFree > nIndex)
        mMinFree = nIndex;
    return nIndex;
}

// eastl::deque<LoadQueueEntry>, eight entries to a block
struct LoadQueueIterator {
    struct Increment {};
    struct TrivialFlag {};
    DequeElem_7920*  mpCurrent;
    DequeElem_7920*  mpBegin;
    DequeElem_7920*  mpEnd;
    DequeElem_7920** mpCurrentArrayPtr;
    LoadQueueIterator(const LoadQueueIterator& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    LoadQueueIterator(const LoadQueueIterator& x, Increment)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr)
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 8;
            mpCurrent = mpBegin;
        }
    }
    LoadQueueIterator& operator+=(int n) { return *(LoadQueueIterator*)((DequeIter*)this)->Advance(n); }
    LoadQueueIterator operator+(int n) const { return LoadQueueIterator(*this).operator+=(n); }
    LoadQueueIterator copy(const LoadQueueIterator& first, const LoadQueueIterator& last, TrivialFlag);       // 0x0074f2c0
    void copy_backward(const LoadQueueIterator& first, const LoadQueueIterator& last, TrivialFlag);           // 0x0074f330
};
inline int operator-(const LoadQueueIterator& a, const LoadQueueIterator& b)
{
    return 8 * ((a.mpCurrentArrayPtr - b.mpCurrentArrayPtr) - 1) + (a.mpCurrent - a.mpBegin) + (b.mpEnd - b.mpCurrent);
}
struct LoadQueueDeque {
    DequeElem_7920**  mpPtrArray;                          // +0x00
    unsigned          mnPtrArraySize;                      // +0x04
    LoadQueueIterator mItBegin;                            // +0x08
    LoadQueueIterator mItEnd;                              // +0x18
    unsigned size() const { return (unsigned)(mItEnd - mItBegin); }
    void pop_front()
    {
        if (mItBegin.mpCurrent + 1 != mItBegin.mpEnd) {
            DequeElem_7920* const entry = mItBegin.mpCurrent++;
            if (RCObj_s0074_4ad0* const obj = entry->obj)
                obj->Release();
        } else
            DestroyChunk((int)this);
    }
    void pop_back() { ((Stub00747920*)this)->F(); }
    __declspec(noalias) LoadQueueIterator erase(LoadQueueIterator position);
};

// @ 0x00750180  eastl::deque::erase: closes the gap from whichever end is nearer
LoadQueueIterator LoadQueueDeque::erase(LoadQueueIterator position)
{
    int i;
    {   // `next` ends here: the returned temporary reuses its stack slot
        LoadQueueIterator next(position, LoadQueueIterator::Increment());
        i = position - mItBegin;
        if (i < (int)(size() / 2)) {
            LoadQueueIterator::TrivialFlag flag;
            next.copy_backward(mItBegin, position, flag);
            pop_front();
        } else {
            LoadQueueIterator::TrivialFlag flag;
            position.copy(next, mItEnd, flag);
            pop_back();
        }
    }
    return mItBegin + i;
}

template <>
inline eastl::vector<SP::cHierGrid::cCellRef, eastl::sp_vector_allocator>::~vector()
{
    if (mpBegin && ((uint32_t*)mpBegin)[-1])
        operator delete(mpBegin);
}

__forceinline void __fastcall ListDestroyWithEh(void** p) { ((port_00702500::OwnedVector*)p)->~OwnedVector(); }   // 0x00702500 (SPGraphicsHierGrid.cpp): frees the object-info slot deque

// @ 0x00750310
SP::cHierGrid::~cHierGrid()
{
    ListDestroyWithEh(reinterpret_cast<void**>(mObjInfoSlots));
}

// @ 0x007503a0
void dtor_503a0(void* self)
{ (void)self; }

// the model vectors of a preload set, with the vector functions retail keeps out of line
struct PreloadModelVector : eastl::vector<EA::AutoRefCount<SP::cMWModel>, eastl::sp_vector_allocator> {
    void DoDestroyValues(value_type* first, value_type* last);          // 0x005f3680
    __declspec(noalias) void DoInsertValue(value_type* position, const value_type& value);  // 0x00423c40
    void reserve(uint32_t n);                                           // 0x004e0880
    void clear()
    {
        value_type* const first = mpBegin;
        value_type* const last = mpEnd;
        value_type* const position = CopyModelRefs(last, mpEnd, first);
        DoDestroyValues(position, mpEnd);
        mpEnd -= last - first;
    }
    void push_back(const value_type& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) value_type(value);
        else
            DoInsertValue(mpEnd, value);
    }
    static value_type* CopyModelRefs(value_type* first, value_type* last, value_type* result);  // 0x005f4e10
};

// @ 0x007505a0
void SP::cModelWorld::PreloadModels(SP::cPropertyList* propList, int preloadSet)
{
    static_cast<PreloadModelVector&>(mPreloadModels[preloadSet]).clear();
    static_cast<PreloadModelVector&>(mLoadedPreloadModels[preloadSet]).clear();

    EA::ResourceMan::Key* keys;
    int numKeys;
    if (propList && SP::GetPropertyAsKeyArray(propList, 0x49b48ee, &numKeys, &keys)) {
        static_cast<PreloadModelVector&>(mPreloadModels[preloadSet]).reserve(numKeys);
        static_cast<PreloadModelVector&>(mLoadedPreloadModels[preloadSet]).reserve(numKeys);
        for (int i = 0; i < numKeys; ++i) {
            EA::AutoRefCount<SP::cMWModel> model = CreateModel(keys[i].mInstance, keys[i].mGroup, 0x80000008);
            if (model) {
                const bool preloaded = TestFlag(model, SP::cMWModel::kFlagPropBoundingRadius);
                if (!preloaded)
                    static_cast<PreloadModelVector&>(mPreloadModels[preloadSet]).push_back(model);
                else
                    static_cast<PreloadModelVector&>(mLoadedPreloadModels[preloadSet]).push_back(model);
            }
        }
    }
}

// @ 0x00750780
int MW6::AddOccluder(int* src, float f)
{
    uint32_t tmp[4];
    int idx = vec.create(tmp);
    vec[idx].pos = *(const OccluderPos_s0075_0780*)src;
    vec[idx].r = f;
    return idx;
}

// cSPVector3, cSPMatrix3 and cSPTransform as the model world's passes use them.
namespace {
struct Vector3_s00752620 {
    float x, y, z;
    Vector3_s00752620() {}
    Vector3_s00752620(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3_s00752620(const Vector3_s00752620& o) : x(o.x), y(o.y), z(o.z) {}
};
inline Vector3_s00752620 operator+(const Vector3_s00752620& a, const Vector3_s00752620& b) { return Vector3_s00752620(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3_s00752620 operator*(const Vector3_s00752620& a, float s) { return Vector3_s00752620(a.x * s, a.y * s, a.z * s); }
struct Matrix3_s00752620 {
    Vector3_s00752620 r[3];
    Vector3_s00752620 Row(int i) const { return r[i]; }
    Matrix3_s00752620(const Matrix3_s00752620& m) { r[0] = m.Row(0); r[1] = m.Row(1); r[2] = m.Row(2); }
};
struct cSPTransform_s00752620 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_s00752620 mOffset;
    float mScale;
    Matrix3_s00752620 mRotation;
    cSPTransform_s00752620(const cSPTransform_s00752620& o)
        : mFlags(o.mFlags), mModificationCount(o.mModificationCount), mOffset(o.mOffset),
          mScale(o.mScale), mRotation(o.mRotation) {}
    cSPTransform_s00752620& operator=(const cSPTransform_s00752620& o);    // 0x537dc0
    __forceinline void Accumulate(const cSPTransform_s00752620& child) { ((PickSrc*)this)->Accumulate(*(const PickSrc*)&child); }   // 0x40ccb0
};
inline Vector3_s00752620 operator*(const Vector3_s00752620& v, const Matrix3_s00752620& m)
{
    return Vector3_s00752620((m.r[2].x * v.z + m.r[1].x * v.y) + v.x * m.r[0].x,
                             (m.r[0].y * v.x + m.r[2].y * v.z) + m.r[1].y * v.y,
                             (m.r[0].z * v.x + m.r[2].z * v.z) + m.r[1].z * v.y);
}
}

// The visibility pass of the model world: the records below hold the fields it reads, at their retail offsets.
namespace SP {
inline const float& GetX(const Vector3_s00752620& v) { return v.x; }
inline const float& GetY(const Vector3_s00752620& v) { return v.y; }
inline const float& GetZ(const Vector3_s00752620& v) { return v.z; }
inline Vector3_s00752620 operator-(const Vector3_s00752620& a, const Vector3_s00752620& b) { return Vector3_s00752620(GetX(a) - GetX(b), GetY(a) - GetY(b), GetZ(a) - GetZ(b)); }
inline Vector3_s00752620 operator*(float s, const Vector3_s00752620& v) { return Vector3_s00752620(s * GetX(v), s * GetY(v), s * GetZ(v)); }
inline float Multiply(float a, float b) { return a * b; }
inline float Square(float x) { return Multiply(x, x); }
inline float LengthSquared(const Vector3_s00752620& v) { return Square(GetX(v)) + (Square(GetY(v)) + Square(GetZ(v))); }
inline float Length(const Vector3_s00752620& v) { return sqrtf(LengthSquared(v)); }
inline float Distance(const Vector3_s00752620& a, const Vector3_s00752620& b) { const float dx = GetX(a) - GetX(b), dy = GetY(a) - GetY(b), dz = GetZ(a) - GetZ(b); return sqrtf((Square(dx) + Square(dz)) + Square(dy)); }
inline float Dot(const Vector3_s00752620& a, const Vector3_s00752620& b) { return GetX(a) * GetX(b) + (GetY(a) * GetY(b) + GetZ(a) * GetZ(b)); }
inline void Assign(Vector3_s00752620& to, const Vector3_s00752620& v) { to.x = GetX(v); to.y = GetY(v); to.z = GetZ(v); }
inline bool IsIdentity(const cSPTransform_s00752620& t) { return !(t.mScale != 1.0f || (t.mFlags & 6)); }

// Tests of the engine's bit sets that read whole words.
inline uint32_t WordIndex(uint32_t n) { return n >> 5; }
inline uint32_t BitIndex(uint32_t n) { return n & 31; }
inline const uint32_t& GetWord(const eastl::bitset<32>& flags, uint32_t n) { return flags.mWord[WordIndex(n)]; }
inline bool TestBit(const eastl::bitset<32>& flags, uint32_t n) { if (n < 32) return ((GetWord(flags, n) >> BitIndex(n)) & 1) != 0; return false; }
inline bool IsSet(const eastl::bitset<64>& mask) { return (mask.mWord[1] | mask.mWord[0]) != 0; }
inline bool Overlaps(const eastl::bitset<64>& a, const eastl::bitset<64>& b) { return (*(const uint64_t*)a.mWord & *(const uint64_t*)b.mWord) != 0; }
inline eastl::bitset<64>& operator&=(eastl::bitset<64>& a, const eastl::bitset<64>& b) { a.mWord[0] &= b.mWord[0]; a.mWord[1] &= b.mWord[1]; return a; }
struct cMWMesh_s0075_07e0 {                             // cModelInstance
    virtual ~cMWMesh_s0075_07e0();
    int mnRefCount;                                     // +0x04
    char pad08[0x70 - 8];
    cSPTransform_s00752620 mTransform;                    // +0x70
    char padA8[0xc8 - 0xa8];
    uint8_t mDrawFlags;                                 // +0xc8 (bit 0: alpha)

    void AddRef() { mnRefCount++; }
    void Release()
    {
        const int count = mnRefCount;
        mnRefCount = count + -1;
        if (count + -1 == 0) {
            mnRefCount = 1;
            delete this;
        }
    }
};
struct cMWModelInternal_s0075_07e0 {
    cMWModelInternal_s0075_07e0* mpNext;                // +0x00 (model list hook)
    char pad04[0xc - 4];
    eastl::bitset<32> mFlags;                           // +0x0c
    cSPTransform_s00752620 mTransform;                    // +0x10
    char pad48[0x4c - 0x48];
    eastl::bitset<64> mGroupMask;                       // +0x4c
    char pad54[0x60 - 0x54];
    float mAlpha;                                       // +0x60
    char pad64[0x74 - 0x64];
    float mBoundingRadius;                              // +0x74
    char pad78[0x8c - 0x78];
    float mHorizonRadius;                               // +0x8c
    float mLODDistance;                                 // +0x90
    char pad94[0x9c - 0x94];
    EA::AutoRefCount<cMWMesh_s0075_07e0> mLODs[4];      // +0x9c
    char padAC[0xb0 - 0xac];
    cMWMesh_s0075_07e0* mpLowLODMesh;                   // +0xb0
    char padB4[0xd4 - 0xb4];
    float* mpLODThresholds;                             // +0xd4
    char padD8[0xe4 - 0xd8];
    cSPTransform_s00752620 mExtraTransform;               // +0xe4
    char pad11c[0x128 - 0x11c];
    uint8_t mLOD;                                       // +0x128
    uint8_t mNumLODs;                                   // +0x129
    char pad12a[0x130 - 0x12a];
    uint32_t mLastVisibleFrame;                         // +0x130
    float GetRadius() const { return mTransform.mScale * mBoundingRadius; }
};
struct ModelListIterator_s0075_07e0 {                   // eastl::intrusive_list_iterator<cMWModelInternal>
    cMWModelInternal_s0075_07e0* mpNode;
    ModelListIterator_s0075_07e0(cMWModelInternal_s0075_07e0* node) : mpNode(node) {}
    cMWModelInternal_s0075_07e0& operator*() const { return *mpNode; }
    ModelListIterator_s0075_07e0& operator++() { mpNode = mpNode->mpNext; return *this; }
    bool operator!=(const ModelListIterator_s0075_07e0& other) const { return mpNode != other.mpNode; }
};
struct cDrawModelInfo_s0075_07e0 {
    cMWModelInternal_s0075_07e0* mpModel;
    float mDistance;
    cDrawModelInfo_s0075_07e0(cMWModelInternal_s0075_07e0* model, float distance) : mpModel(model), mDistance(distance) {}
    cDrawModelInfo_s0075_07e0(const cDrawModelInfo_s0075_07e0& o)
    {
        const int distance = *(const int*)&o.mDistance;   // copied as a word, before the model
        mpModel = o.mpModel;
        *(int*)&mDistance = distance;
    }
};
struct DrawModelVector_s0075_07e0 {                     // eastl::vector<cDrawModelInfo>
    typedef cDrawModelInfo_s0075_07e0 value_type;
    cDrawModelInfo_s0075_07e0* mpBegin;
    cDrawModelInfo_s0075_07e0* mpEnd;
    cDrawModelInfo_s0075_07e0* mpCapacity;
    cDrawModelInfo_s0075_07e0* begin() { return mpBegin; }
    cDrawModelInfo_s0075_07e0* end() { return mpEnd; }
    cDrawModelInfo_s0075_07e0* erase(cDrawModelInfo_s0075_07e0* first, cDrawModelInfo_s0075_07e0* last);   // 0x00d018d0
    void DoInsertValue(cDrawModelInfo_s0075_07e0* position, const cDrawModelInfo_s0075_07e0& value);       // 0x006ec390
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const cDrawModelInfo_s0075_07e0& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) value_type(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
template <typename T>
inline T* copy(T* first, T* last, T* result)               // eastl::copy of a trivial type
{
    return (T*)memcpy(result, first, (size_t)((char*)last - (char*)first)) + (last - first);
}
struct ModelPtrVector_s0075_07e0 {                      // eastl::vector<cMWModelInternal*>
    typedef cMWModelInternal_s0075_07e0* value_type;
    value_type* mpBegin;
    value_type* mpEnd;
    value_type* mpCapacity;
    value_type* begin() { return mpBegin; }
    value_type* end() { return mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    value_type& operator[](int n) { return mpBegin[n]; }
    void resize(int n);                                                    // 0x00758ee0
    void DoInsertValue(value_type* position, const value_type& value);     // 0x006ec4a0
    value_type* erase(value_type* first, value_type* last)
    {
        copy(last, mpEnd, first);
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const value_type& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) value_type(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct cOccluderInfo_s0075_07e0 {                       // an entry of the slot vector, 0x14 bytes
    eastl::bitset<32> mSlotFlags;                       // +0x00 (bit 31: free)
    Vector3_s00752620 mPosition;                       // +0x04
    float mRadius;                                      // +0x10
};
struct SlotIteratorTag_s0075_07e0 { SlotIteratorTag_s0075_07e0() {} };
int __cdecl FUN_00745660(cOccluderInfo_s0075_07e0* first, cOccluderInfo_s0075_07e0* last, SlotIteratorTag_s0075_07e0 tag);   // 0x00745660, eastl::distance_impl
struct SlotIterator_s0075_07e0 { cOccluderInfo_s0075_07e0* mpSlot; explicit SlotIterator_s0075_07e0(cOccluderInfo_s0075_07e0* slot) : mpSlot(slot) {} };
inline int distance(cOccluderInfo_s0075_07e0* first, cOccluderInfo_s0075_07e0* last) { return FUN_00745660(first, last, SlotIteratorTag_s0075_07e0()); }
inline int distance(SlotIterator_s0075_07e0 first, SlotIterator_s0075_07e0 last) { return distance(first.mpSlot, last.mpSlot); }
struct OccluderSlotVector_s0075_07e0 {                  // spstl::slot_vector<cOccluderInfo>
    cOccluderInfo_s0075_07e0* mpBegin;
    cOccluderInfo_s0075_07e0* mpEnd;
    cOccluderInfo_s0075_07e0* mpCapacity;
    uint32_t mAllocator[2];
    uint32_t mFirstUsed;                                // +0x14
    uint32_t mFirstFree;                                // +0x18
    typedef SlotIterator_s0075_07e0 iterator;
    uint32_t capacity_used() const { return (uint32_t)(mpEnd - mpBegin); }
    cOccluderInfo_s0075_07e0* begin() { return mFirstUsed < 0x3fffffff ? mpBegin + mFirstUsed : mpEnd; }
    cOccluderInfo_s0075_07e0* end() { return mpEnd; }
    int size() { return distance(iterator(begin()), iterator(end())); }
    bool is_used(uint32_t n) const { return n < capacity_used() && !TestBit(mpBegin[n].mSlotFlags, 31); }
    cOccluderInfo_s0075_07e0& operator[](int n) { return mpBegin[n]; }
};
struct cOccluder_s0075_07e0 {                           // the cone behind an occluder, seen from the camera
    Vector3_s00752620 mDir;
    float mDistance;                                    // to the plane where the sphere hides what is behind it
    float mSinAngle;
    float mCosAngle;
};
typedef bool (__cdecl* OccluderCompare_s0075_07e0)(const cOccluder_s0075_07e0&, const cOccluder_s0075_07e0&);
extern "C" bool __cdecl CompareFloatAt10(const cOccluder_s0075_07e0& a, const cOccluder_s0075_07e0& b) throw(...);          // 0x00743920
__forceinline void quick_sort(cOccluder_s0075_07e0* first, cOccluder_s0075_07e0* last, OccluderCompare_s0075_07e0 compare) { ::quick_sort((cOccluder_s0074_f200*)first, (cOccluder_s0074_f200*)last, (OccluderCompare)compare); }     // 0x0074f3a0
struct OccluderFixedVector_s0075_07e0 {                 // eastl::fixed_vector<cOccluder, 16>
    cOccluder_s0075_07e0* mpBegin;
    cOccluder_s0075_07e0* mpEnd;
    cOccluder_s0075_07e0* mpCapacity;
    uint32_t mAllocator;
    cOccluder_s0075_07e0* mpPoolBegin;
    uint32_t mUnknown14;
    char mBuffer[16 * sizeof(cOccluder_s0075_07e0)];    // raw storage for the elements

    void Deallocate(cOccluder_s0075_07e0* p) { if (p != mpPoolBegin) operator delete[](p); }
    cOccluder_s0075_07e0* GetBuffer() { return (cOccluder_s0075_07e0*)mBuffer; }
    __forceinline OccluderFixedVector_s0075_07e0()
    {
        cOccluder_s0075_07e0* const buffer = GetBuffer();
        mpPoolBegin = buffer;
        mpBegin = mpEnd = buffer;
        mpCapacity = mpBegin + 16;
    }
    __forceinline ~OccluderFixedVector_s0075_07e0()
    {
        if (mpBegin)
            Deallocate(mpBegin);
    }
    cOccluder_s0075_07e0* begin() { return mpBegin; }
    cOccluder_s0075_07e0* end() { return mpEnd; }
    bool empty() const { return mpBegin == mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    const cOccluder_s0075_07e0& operator[](int n) const { return mpBegin[n]; }
    __forceinline void push_back(const cOccluder_s0075_07e0& value) { ((::Vec18*)this)->push_back((const E18*)&value); }     // 0x0074cdd0
};
struct cFrustumCull_s0075_07e0 {
    __forceinline void Build(const void* frustum) { ((SP::FrustumBuilder*)this)->Build((char*)frustum); }
    __forceinline void OffsetPlanes(float distance) { ((VertexCtx*)this)->SubClip(distance); }            // 0x006ffa80
    bool IsOutside(const Vector3_s00752620& center, float radius) { return (TestSphere((const Vector3*)&center, radius) & 0x40) != 0; }
    uint8_t TestSphere(const Vector3* center, float radius);                                   // 0x006ffbd0 (bit 0x40: outside)
};
struct cHierGrid_s0075_07e0 {
    char pad00[0x20];
    int mNumObjects;                                    // +0x20
    void* mpGridsBegin;                                 // +0x24
    void* mpGridsEnd;                                   // +0x28
    __forceinline int FrustumQuery(cFrustumCull_s0075_07e0* cull, int maxCount, cMWModelInternal_s0075_07e0** out) { return ((SP::cHierGrid*)this)->FrustumQuery(*(SP::cFrustumCull*)cull, maxCount, (void**)out); }   // 0x007026d0
};
struct cCamera {                                        // cViewer
    char pad00[0xc0];
    char mFrustum[1];                                   // +0xc0
    __forceinline void GetTransform(Xf_s0074_9370* out) { ((SP::cViewer*)this)->GetTransform((::cSPTransform*)out); }               // 0x007c40f0
};
struct Property_s0075_07e0 {
    void* mpData;                                       // +0x00 (value in place for small types)
    char pad04[0x10 - 4];
    uint8_t mFlags;                                     // +0x10 (0x30: value behind mpData)
    char pad11;
    uint16_t mType;                                     // +0x12 (0xd: float)
    float GetValueFloat() const { return *(const float*)((mFlags & 0x30) ? mpData : (const void*)this); }
};
struct cModelTuning {
    char pad00[0x2c];
    int mCullLevel;                                     // +0x2c
    char pad30[0x9c - 0x30];
    float mLODScale;                                    // +0x9c
    char padA0[0xe0 - 0xa0];
    float mAlphaThreshold;                              // +0xe0
};
struct cAppProperties {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08();
    virtual bool GetProperty(uint32_t id, Property_s0075_07e0*& out);   // +0x24
    char pad04[0x3c - 4];
    cModelTuning* mpTuning;                             // +0x3c
    __forceinline bool GetFloat(uint32_t id, float& value)
    {
        Property_s0075_07e0* property;
        if (GetProperty(id, property) && property->mType == 0xd) {
            value = property->GetValueFloat();
            return true;
        }
        return false;
    }
    const cModelTuning& GetTuning() const { return *mpTuning; }
};
extern uint32_t g_FrameCounter;                         // 0x016f8cf8
extern "C" uint32_t g_AlphaFadeFlags;                   // 0x01537bf0
struct cDrawSetInfo_s0075_07e0 {                        // 0x20 bytes
    eastl::bitset<64> mIncludeMask;
    eastl::bitset<64> mExcludeMask;
    char pad10[0x10];
};
class cModelWorld_s0075_07e0 {
public:
    char pad000[0x28];
    cFrustumCull_s0075_07e0 mFrustumCuller;             // +0x28
    char pad029[0x118 - 0x29];
    cHierGrid_s0075_07e0 mHierGrid;                     // +0x118
    char pad144[0x19c - 0x144];
    cMWModelInternal_s0075_07e0* mModelListHead;        // +0x19c (intrusive list anchor)
    char pad1a0[0x1bc - 0x1a0];
    cDrawSetInfo_s0075_07e0 mDrawSets[7];               // +0x1bc
    char pad29c[0x2b4 - 0x29c];
    float mHorizonCullFactor;                           // +0x2b4
    float mLODScale;                                    // +0x2b8
    OccluderSlotVector_s0075_07e0 mOccluders;           // +0x2bc
    ModelPtrVector_s0075_07e0 mDrawList;                // +0x2d8
    char pad2e4[0x2ec - 0x2e4];
    DrawModelVector_s0075_07e0 mOpaqueDrawList;         // +0x2ec
    char pad2f8[0x300 - 0x2f8];
    DrawModelVector_s0075_07e0 mAlphaDrawList;          // +0x300
    char pad30c[0x8a0 - 0x30c];
    int mNumDrawModels;                                 // +0x8a0
    char pad8a4[0x8ac - 0x8a4];
    int mNumMeshesDrawn;                                // +0x8ac

    __forceinline bool IsInDrawSet(const cMWModelInternal_s0075_07e0& model, int drawSet) const
    {
        if (!TestBit(model.mFlags, 0))
            return false;
        if (IsSet(mDrawSets[drawSet].mIncludeMask) && !Overlaps(model.mGroupMask, mDrawSets[drawSet].mIncludeMask))
            return false;
        eastl::bitset<64> excluded(model.mGroupMask);
        excluded &= mDrawSets[drawSet].mExcludeMask;
        return !(excluded.mWord[0] != 0 || excluded.mWord[1] != 0);
    }
    void UpdateVisibility(uint32_t flags, cCamera* camera, int drawSet);
};

inline Vector3_s00752620 Divide(const Vector3_s00752620& v, float length) { const float scale = 1.0f / length; return scale * v; }
// The cone that a sphere covers, seen from the eye.
__forceinline void SetOccluderCone(const Vector3_s00752620& toCenter, float length, float radius, cOccluder_s0075_07e0& occluder, float epsilon)
{
    if (length > radius) {
        const float scale = 1.0f / length;
        const float sine = scale * radius;
        occluder.mSinAngle = sine;
        occluder.mCosAngle = sqrtf(1.0f - Square(sine));
        Assign(occluder.mDir, Divide(toCenter, length));
        return;
    }
    occluder.mCosAngle = 0.0f;
    occluder.mSinAngle = 1.0f;
    const float scale = 1.0f / (length + epsilon);
    Assign(occluder.mDir, toCenter * scale);
}
// False if the sphere looks too small to be worth testing against.
__forceinline bool MakeOccluder(const Vector3_s00752620& center, float radius, const Vector3_s00752620& eye, cOccluder_s0075_07e0& occluder)
{
    Vector3_s00752620 toCenter;
    toCenter.x = GetX(center) - GetX(eye);
    toCenter.y = GetY(center) - GetY(eye);
    toCenter.z = GetZ(center) - GetZ(eye);
    const float length = sqrtf((Square(GetX(toCenter)) + Square(GetZ(toCenter))) + Square(GetY(toCenter)));
    SetOccluderCone(toCenter, length, radius, occluder, 1e-06f);
    if (!(occluder.mSinAngle > 0.1f))
        return false;
    occluder.mDistance = Distance(eye, center) * occluder.mCosAngle;
    return true;
}
__forceinline bool IsInCone(const Vector3_s00752620& pos, float radius, const Vector3_s00752620& eye, const Vector3_s00752620& dir, const float& sine, float cosine)
{
    const Vector3_s00752620& away = pos - eye;
    const float along = GetX(dir) * GetX(away) + (GetZ(dir) * GetZ(away) + GetY(dir) * GetY(away));
    const float inside = along * sine - radius;
    if (inside < 0.0f)
        return false;
    if (((Square(GetY(away)) + (Square(GetX(away)) + Square(GetZ(away)))) - Square(along)) * cosine * cosine <= Square(inside))
        return true;
    return false;
}
// The occluders are sorted by the size of their cones: the first that looks smaller than the model ends the search.
__forceinline bool IsOccluded(const OccluderFixedVector_s0075_07e0& occluders, const cMWModelInternal_s0075_07e0& model, const Vector3_s00752620& pos,
                              const Vector3_s00752620& eye, float distance, float radius)
{
    int i = 0;
    const int count = occluders.size();
    const float ratio = model.mBoundingRadius / distance;
    for (; i < count; i++) {
        if (!(occluders[i].mSinAngle > ratio))
            break;
        if (distance > occluders[i].mDistance && IsInCone(pos, radius, eye, occluders[i].mDir, occluders[i].mSinAngle, occluders[i].mCosAngle))
            return true;
    }
    return false;
}
__forceinline bool IsAboveHorizon(float height, float reach, float size, float horizon)
{
    const float limit = reach * size / sqrtf(Square(size) + Square(horizon));
    return height >= -limit;
}
}

// @ 0x007507e0
namespace SP {
void cModelWorld_s0075_07e0::UpdateVisibility(uint32_t flags, cCamera* camera, int drawSet)
{
    cAppProperties* const props = (cAppProperties*)SP::sAppProperties;
    mDrawList.clear();
    mOpaqueDrawList.clear();
    mAlphaDrawList.clear();

    Xf_s0074_9370 view;
    camera->GetTransform(&view);

    const Vector3_s00752620 eye(view.mTranslation.x, view.mTranslation.y, view.mTranslation.z);
    const eastl::bitset<32>& options = (const eastl::bitset<32>&)flags;
    const bool updateLOD = TestBit(options, 9);
    const bool useOccluders = TestBit(options, 10);
    const bool forceOpaque = TestBit(options, 16);
    const cModelTuning& tuning = props->GetTuning();
    const int cullLevel = tuning.mCullLevel;
    const uint32_t frame = g_FrameCounter;
    const float tuningScale = props->GetTuning().mLODScale;
    const float lodScale = mLODScale * tuningScale;
    OccluderFixedVector_s0075_07e0 occluders;
    if (cullLevel > 2 && useOccluders) {
        int i = 0;
        const int numOccluders = mOccluders.size();
        for (; i < numOccluders; i++) {
            if (mOccluders.is_used(i)) {
                const cOccluderInfo_s0075_07e0& info = mOccluders[i];
                cOccluder_s0075_07e0 occluder;
                if (!MakeOccluder(mOccluders[i].mPosition, info.mRadius, eye, occluder))
                    continue;
                occluders.push_back(occluder);
            }
        }
        quick_sort(occluders.begin(), occluders.end(), CompareFloatAt10);
    }

    cFrustumCull_s0075_07e0* const cull = &mFrustumCuller;
    cull->Build(camera->mFrustum);
    float nearClip;
    if (props->GetFloat(0x13d7382, nearClip))
        cull->OffsetPlanes(nearClip);

    memset(&mNumDrawModels, 0, sizeof(mNumDrawModels));
    if (mHierGrid.mpGridsBegin != mHierGrid.mpGridsEnd && cullLevel > 1) {
        ModelPtrVector_s0075_07e0& list = mDrawList;
        list.resize(mHierGrid.mNumObjects);
        mNumDrawModels = mHierGrid.FrustumQuery(cull, list.size(), list.begin());
    } else {
        for (ModelListIterator_s0075_07e0 it(mModelListHead); it != ModelListIterator_s0075_07e0((cMWModelInternal_s0075_07e0*)&mModelListHead); ++it)
            mDrawList.push_back(&*it);
        mNumDrawModels = mDrawList.size();
    }
    mNumMeshesDrawn = 0;

    for (int i = 0; i < mNumDrawModels; i++) {
        cMWModelInternal_s0075_07e0* const model = mDrawList[i];
        bool visible = IsInDrawSet(*model, drawSet);
        const Vector3_s00752620 pos(model->mTransform.mOffset);
        float radius = model->mTransform.mScale;
        radius *= model->mBoundingRadius;
        if (cullLevel > 0)
            visible = visible && !cull->IsOutside(pos, radius);

        const Vector3_s00752620 toEye(eye - pos);
        const float distance = Length(toEye);

        if (visible) {
            float horizon = mHorizonCullFactor;
            if (horizon != 0.0f && !TestBit(model->mFlags, 4)) {
                if (TestBit(model->mFlags, 5)) {
                    const Vector3_s00752620& axis = model->mTransform.mRotation.r[2];
                    const float size = model->mHorizonRadius * model->mTransform.mScale;
                    horizon = mHorizonCullFactor;
                    visible = IsAboveHorizon(Dot(toEye, axis), distance, size, horizon);
                } else {
                    const float altitude = Length(pos);
                    const float eyeAltitude = Length(eye);
                    if (eyeAltitude >= altitude) {
                        const float size = radius + radius;
                        horizon = mHorizonCullFactor;
                        visible = IsAboveHorizon(Dot(pos, toEye), altitude * distance, size, horizon);
                    } else {
                        const float scale = altitude / eyeAltitude;
                        const Vector3_s00752620 raised(eye * scale - pos);
                        const float size = radius + radius;
                        horizon = mHorizonCullFactor;
                        visible = IsAboveHorizon(Dot(raised, pos), altitude * distance, size, horizon);
                    }
                }
            }

            if (visible && !occluders.empty() && IsOccluded(occluders, *model, pos, eye, distance, radius))
                visible = false;
        }

        const float lodDistance = distance * lodScale;
        if (updateLOD)
            model->mLODDistance = lodDistance;
        if (!visible)
            continue;

        if (updateLOD) {
            float* const thresholds = model->mpLODThresholds;
            model->mLastVisibleFrame = frame;
            if (thresholds) {
                const float scaled = lodDistance / model->mTransform.mScale;
                while (model->mLOD > 0 && thresholds[model->mLOD - 1] > scaled)
                    model->mLOD--;
                while (model->mLOD < model->mNumLODs && scaled > thresholds[model->mLOD])
                    model->mLOD++;
            }
        }

        cMWMesh_s0075_07e0* mesh = (model->mLOD < 4 ? model->mLODs[model->mLOD] : EA::AutoRefCount<cMWMesh_s0075_07e0>()).get();
        if (model->mLOD == 0 && TestBit(model->mFlags, 13) && model->mpLowLODMesh)
            mesh = model->mpLowLODMesh;
        if (!mesh)
            continue;

        if (!IsIdentity(model->mExtraTransform)) {
            cSPTransform_s00752620 world(model->mTransform);
            world.Accumulate(model->mExtraTransform);
            mesh->mTransform = world;
        } else
            mesh->mTransform = model->mTransform;

        if (forceOpaque) {
            mOpaqueDrawList.push_back(cDrawModelInfo_s0075_07e0(model, distance));
        } else if ((GetWord(model->mFlags, 0) & g_AlphaFadeFlags) && 1.0f > model->mAlpha) {
            if (model->mAlpha > props->GetTuning().mAlphaThreshold)
                mAlphaDrawList.push_back(cDrawModelInfo_s0075_07e0(model, distance));
        } else if (!(mesh->mDrawFlags & 1) && !TestBit(model->mFlags, 12)) {
            mOpaqueDrawList.push_back(cDrawModelInfo_s0075_07e0(model, distance));
        } else {
            mAlphaDrawList.push_back(cDrawModelInfo_s0075_07e0(model, distance));
        }
    }
}
}  // namespace SP

namespace BackgroundLoad {
// The model being loaded: its count is at +0x40, and its world gets it back when the last reference goes.
struct ModelWorldSlots { void* mSlots[0x170 / 4]; void (__thiscall* mpFreeModel)(void* world, void* model, bool onHeap); };
struct Model {
  ModelWorldSlots** mpWorld;                 // +0x00
  uint32_t mUnknown04 : 31;
  uint32_t mbOnHeap : 1;                     // +0x04, the top bit
  uint32_t mUnknown08[(0x40 - 8) / 4];
  int mRefCount;                             // +0x40
  __forceinline bool IsOnHeap() const { return mbOnHeap; }
  __forceinline void AddRef() { ++mRefCount; }
  __forceinline void Release()
  {
    if (mRefCount > 1)
      --mRefCount;
    else
      (*mpWorld)->mpFreeModel(mpWorld, this, IsOnHeap());
  }
};
template <typename T>
struct Ref {
  T* mpObject;
  __forceinline Ref(T* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
  __forceinline ~Ref() { if (mpObject) mpObject->Release(); }
};
struct Texture;
struct TextureManagerSlots {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
  virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
  virtual void FinishLoading(Texture* texture);                                  // +0x34
};
struct TextureList {                         // eastl::fixed_vector<AutoRefCount<Texture>, 32>
  Texture** mpBegin;                         // +0x00
  Texture** mpEnd;                           // +0x04
  Texture** mpCapacity;                      // +0x08
  uint32_t mAllocator[2];                    // +0x0c
  Texture** mpOwned;                         // +0x14
  Texture* mBuffer[32];                      // +0x18
  __forceinline TextureList() { mpOwned = 0; mpBegin = mBuffer; mpEnd = mBuffer; mpCapacity = mBuffer + 32; }
  __forceinline ~TextureList()
  {
    ((VecBase*)this)->DestroyRange((void**)mpBegin, (void**)mpEnd);
    if (mpBegin && ((int*)mpBegin)[-1])
      operator_delete__(mpBegin);
  }
  __forceinline void erase(Texture** first, Texture** last)
  {
    Texture** const position = (Texture**)CopyRefPtrRange((void**)last, (void**)mpEnd, (void**)first);
    ((VecBase*)this)->DestroyRange((void**)position, (void**)mpEnd);
    mpEnd -= (last - first);
  }
  __forceinline void clear() { erase(mpBegin, mpEnd); }
};
struct Entry {
  Model* mpModel;                            // +0x00
  uint32_t mUnknown04[6];
  bool mbLoading;                            // +0x1c
  SP::cJob* mpJob;                           // +0x20
  uint32_t mUnknown24[4];
  Model47Mw* mpInstances[5];                 // +0x34, one for each level of detail
};
struct World {                                // SP::cModelWorld
  void StallFinish(Entry* entry);
};
}

// eastl::fixed_vector<QueuedModel, 32>. Growing (0x0074f420) and the destructor (0x007478b0) are the ones of the other
// vectors with 0x1c byte elements.
struct QueuedModelVector : LoadQueueVectorDtorView {
    uint32_t mAlignment;   // the buffer starts at +0x18
    uint32_t mBuffer[32 * sizeof(QueuedModel) / 4];
    __forceinline QueuedModelVector()
    {
        mpPool = (LoadQueueVectorEntryView*)mBuffer;
        mpBegin = mpEnd = mpPool;
        *(LoadQueueVectorEntryView**)&mCapacityData[0] = mpPool + 32;
    }
    __forceinline QueuedModel* begin() { return (QueuedModel*)mpBegin; }
    __forceinline QueuedModel* end() { return (QueuedModel*)mpEnd; }
    __forceinline void push_back(const QueuedModel& value)
    {
        if (mpEnd < *(LoadQueueVectorEntryView**)&mCapacityData[0])
            ::new ((void*)mpEnd++) QueuedModel(value);
        else
            ((VecElem1C*)this)->DoInsertValue((Elem1C*)mpEnd, *(const Elem1C*)&value);
    }
};

// The references FinishBackgroundLoad holds. Retail calls the destructor below from the function's exception cleanup, so
// the class is at file scope: cl gives a member of a class inside a function its own calling convention.
struct ModelFlags_s0075_1560 {   // eastl::bitset<32>::test
    static __forceinline bool Test(const void* flags, unsigned int index)
    {
        bool result;
        if (index < 32) {
            const uint32_t word = ((const uint32_t*)flags)[index / 32];
            result = (word & (1u << (index % 32))) != 0;
        } else
            result = false;
        return result;
    }
};
struct ModelRef_s0075_1560 {   // EA::AutoRefCount<SP::cMWModel>
    SP::cMWModel* mpObject;
    __forceinline ModelRef_s0075_1560(SP::cMWModel* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~ModelRef_s0075_1560() { if (mpObject) Release(mpObject); }
    static __forceinline int Release(SP::cMWObject* object)
    {
        if (object->mRefCount > 1)
            return --object->mRefCount;
        object->mWorld->FinalRelease(object, ModelFlags_s0075_1560::Test(object->mFlags, SP::cMWObject::kFlagGroup));
        return 0;
    }
};

// @ 0x00751560
// Gives the model what the finished background load made for it, then loads the meshes of the queued models that
// use the same property list and are not being loaded already.
__declspec(noinline) void SP::cModelWorld::FinishBackgroundLoad(SP::cModelWorld::cLoadingModel& loadingModel)
{
    struct WaitingIterator {   // eastl::DequeIterator<QueuedModel>, as QueuedModelIterator, but its constructor reads the block pointer first
        QueuedModel* mpCurrent;
        QueuedModel* mpBegin;
        QueuedModel* mpEnd;
        QueuedModel** mpArray;
        __forceinline WaitingIterator(const QueuedModelIterator& x)
        {
            QueuedModel** const array = x.mpArray;
            mpCurrent = x.mpCurrent;
            mpBegin = x.mpBegin;
            mpEnd = x.mpEnd;
            mpArray = array;
        }
        __forceinline WaitingIterator& operator++()
        {
            if (++mpCurrent == mpEnd) {
                mpBegin = *++mpArray;
                mpEnd = mpBegin + 8;
                mpCurrent = mpBegin;
            }
            return *this;
        }
    };
    RetailLoadingModel& entry = *(RetailLoadingModel*)&loadingModel;
    SP::cMWModelInternal* const model = static_cast<SP::cMWModelInternal*>(entry.mModel);

    if (model->mCreateFlags & 0x80000000u)
        mPreloadsFinished = true;
    for (int i = 0; i < 6; ++i) {
        model->mModelInstance[i] = 0;
        AnimDataAt_00747340(model, i) = 0;
        *(unsigned char*)&model->mAnimDataIndex[i] = 0xff;   // no animation data
    }

    model->mModelInstance[0] = entry.mResults[0].mpObject;
    for (int i = 1; i < 4; ++i) {
        EA::AutoRefCount<SP::cModelInstance>& instance = model->mModelInstance[i];
        instance = entry.mResults[i].mpObject;
    }
    model->mModelInstance[4] = entry.mResults[5].mpObject;   // the hull
    if (model->mCreateFlags & 0x20)
        model->mModelInstance[5] = entry.mResults[4].mpObject;

    InitializeModelAnimations((int)model);

    SP::cModelInstance* const instance =
        (model->mModelInstance[0] ? model->mModelInstance[0] : model->mModelInstance[4]).mpObject;
    if (instance) {
        if (!ModelFlags_s0075_1560::Test(model->mFlags, 16)) {   // no bounding box from the property list
            CopyBox(model->mBoundingBox, instance->mBoundingBox);
            if (!IsIdentityTransform(model->mInternalTransform))
                ((::BoundingBox*)&model->mBoundingBox)->TransformBy(*(const ::Transform*)&model->mInternalTransform);
        }
        if (!ModelFlags_s0075_1560::Test(model->mFlags, 17)) {   // nor a radius
            model->mBoundingRadius = instance->mBoundingRadius;
            ApplyTransformToBoundingRadius(model->mInternalTransform, model->mBoundingRadius);
        }
    }

    if (!LoadQueueOf(this)->IsQueued(model)) {
        SetBit((uint32_t (&)[1])model->mFlags, 14);
        if (entry.mOnLoadCallback)
            entry.mOnLoadCallback(model, entry.mUserData);

        QueuedModelVector queued;
        for (WaitingIterator it(LoadQueueOf(this)->mWaitingBegin);
             it.mpCurrent != QueuedModelIterator(LoadQueueOf(this)->mWaitingEnd).mpCurrent; ++it) {
            QueuedModel& waiting = *it.mpCurrent;
            if (waiting.mPropertyList.mpObject == entry.mPropertyList.mpObject
                && !LoadQueueOf(this)->IsLoading(waiting.mModel)
                && ((entry.mFlags & 0x20) || !(waiting.mFlags & 0x20))) {
                queued.push_back(waiting);
                waiting = QueuedModel();
            }
        }

        for (QueuedModel* it = queued.begin(); it != queued.end(); ++it) {
            ModelRef_s0075_1560 queuedModel(it->mModel);
            EA::AutoRefCount<SP::cPropertyList> propertyList(it->mPropertyList);
            const unsigned int flags = it->mFlags;
            void (*const onLoadCallback)(SP::cMWModel*, void*) = it->mOnLoadCallback;
            void* const userData = it->mUserData;
            UpdateWithLODMeshes(propertyList, *static_cast<SP::cMWModelInternal*>(queuedModel.mpObject), flags);
            if (onLoadCallback)
                onLoadCallback(queuedModel.mpObject, userData);
        }
    }

    loadingModel.Cleanup();
    ++model->mModificationCount;
}

struct HighlightCurveVector : eastl::vector<float, eastl::sp_vector_allocator> {
    __forceinline void resize(uint32_t n) { ((AutoRefVector*)this)->Resize4F(n); }  // 0x004afc80
    void clear()
    {
        float* const first = mpBegin;
        float* const last = mpEnd;
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
    }
};
static inline void GetUint32Property(SP::cPropertyList* propList, unsigned int id, unsigned int& value)
{
    const EA::Variant* v;
    if (propList && propList->GetProperty(id, &v) && v->mTypeId == EA::Variant::kTypeUint32)
        value = *v->GetUint32();
}
static inline void GetFloatProperty(SP::cPropertyList* propList, unsigned int id, float& value)
{
    const EA::Variant* v;
    if (propList && propList->GetProperty(id, &v) && v->mTypeId == EA::Variant::kTypeFloat)
        value = *v->GetFloat();
}

// @ 0x00751b30
void SP::cModelWorld::UpdateHighlightProps()
{
    if (!mHighlightProps)
        SP::PropertyManager()->GetPropertyList(0x823d6818, 0x40200100, mHighlightProps.AsPPTypeParam());
    if (mHighlightProps) {
        GetUint32Property(mHighlightProps, 0x40c44a05, mHighlightLengthMS);
        GetFloatProperty(mHighlightProps, 0x298c3112, mHightlightFreq);
        GetFloatProperty(mHighlightProps, 0x59d61047, mHoldAmplitude);
        GetFloatProperty(mHighlightProps, 0x8c0d0f88, mFlashAmplitude);
    }

    float* vals;
    int count;
    if (SP::GetPropertyAsFloatArray(mHighlightProps, 0x4c08536, &count, &vals)) {
        static_cast<HighlightCurveVector&>(mHighlightCurve).resize(count);
        memcpy(mHighlightCurve.begin(), vals, count * sizeof(float));
    } else {
        static_cast<HighlightCurveVector&>(mHighlightCurve).clear();
    }
    GetFloatProperty(mHighlightProps, 0x4c08537, mHighlightLife);
}

// @ 0x00751d00
namespace SP {
void MWGroupDtorStub::F()
{
  cMWGroupInternal_s0075_1560* self = (cMWGroupInternal_s0075_1560*)this;
  const int n = self->mGroup.mObjects.size();
  for (int i = 0; i < n; ++i) {
    cMWObject_s0075_1560* o = self->mGroup.mObjects.mpBegin[i].mObject;
    if (o) {
      if (o->mRefCount > 1)
        o->mRefCount = o->mRefCount - 1;
      else
        o->mWorld->FinalRelease((SP::cMWObject*)o, ((o->mFlags >> SP::cMWObject::kFlagGroup) & 1) != 0);
    }
  }
  self->mGroup.mObjects.clear();
}
}  // namespace SP

namespace BackgroundLoad {
// A model that waits for a free loading slot; eastl::deque keeps them in blocks of eight.
struct Counter {
  virtual void AddRef();
  virtual void Release();
};
struct QueuedModel {                         // 0x1c bytes
  void* mpModel;                             // +0x00
  Counter* mpCounter;                        // +0x04
  uint32_t mUnknown08[5];
  __forceinline ~QueuedModel() { Counter* const counter = mpCounter; if (counter) counter->Release(); }
};
struct QueueIterator {
  QueuedModel* mpCurrent;
  QueuedModel* mpBegin;
  QueuedModel* mpEnd;
  QueuedModel** mpArray;
  __forceinline void SetSubarray(QueuedModel** array)
  {
    mpArray = array;
    mpBegin = *array;
    mpEnd = mpBegin + 8;
  }
};
struct Queue {
  QueuedModel** mpPtrArray;
  uint32_t mnPtrArraySize;
  QueueIterator mBegin;                      // +0x08
  QueueIterator mEnd;                        // +0x18
  __forceinline bool empty() const { return mBegin.mpCurrent == mEnd.mpCurrent; }
  __forceinline QueuedModel& front() { return *mBegin.mpCurrent; }
  __forceinline void pop_front()
  {
    if ((mBegin.mpCurrent + 1) != mBegin.mpEnd)
      (mBegin.mpCurrent++)->~QueuedModel();
    else {
      mBegin.mpCurrent->~QueuedModel();
      if (mBegin.mpBegin)
        operator_delete__(mBegin.mpBegin);
      mBegin.SetSubarray(mBegin.mpArray + 1);
      mBegin.mpCurrent = mBegin.mpBegin;
    }
  }
};
struct LoadQueue {
  World* mpWorld;                            // +0x000
  cFeedbackJobs mSlots[8];                   // +0x004
  Queue mWaiting;                            // +0x284
  void Update();
};
}

// @ 0x00751de0
// Finishes the loads that are ready and gives the free slots to the models that wait.
void BackgroundLoad::LoadQueue::Update()
{
  for (int i = 0; i < 8; ++i) {
    cFeedbackJobs& slot = mSlots[i];
    if (slot.mbStarted) {
      const int status = ((SP::cJob*)slot.mJobB.mp)->GetStatus();
      switch (status) {
      case 7:
      case 8:
        ((SP::cModelWorld*)mpWorld)->FinishBackgroundLoad(*(SP::cModelWorld::cLoadingModel*)&slot);
        break;
      }
    }
    while (!slot.mbStarted && !mWaiting.empty()) {
      slot.Start((void**)&mWaiting.front());
      mWaiting.pop_front();
    }
  }
}

namespace SP {
// vector<cSPTransform>::resize
struct TransformVec3_00751ed0 { float x, y, z; TransformVec3_00751ed0(const TransformVec3_00751ed0& v) : x(v.x), y(v.y), z(v.z) {} };
struct TransformMatrix_00751ed0 { float m[9]; __forceinline TransformMatrix_00751ed0(const TransformMatrix_00751ed0& x) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&x); } };   // 0x0041cb40
struct Transform_00751ed0 {
    int mPad00; unsigned short mFlags; unsigned short mModificationCount;   // +0x04
    TransformVec3_00751ed0 mTranslation; float mScale; TransformMatrix_00751ed0 mRotation;
    Transform_00751ed0() : mFlags(0), mModificationCount(0), mTranslation((*(const TransformVec3_00751ed0*)gModelOrigin)), mScale(1.0f), mRotation((*(const TransformMatrix_00751ed0*)gIdentity3)) {}
};
Transform_00751ed0* __cdecl CopyTransforms_00751ed0(Transform_00751ed0* first, Transform_00751ed0* last, Transform_00751ed0* dest);   // 0x005ae5d0
struct TransformVector_00751ed0 {
    Transform_00751ed0* mpBegin; Transform_00751ed0* mpEnd; Transform_00751ed0* mpCapacity;
    __forceinline unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    __forceinline void DoInsertValues(Transform_00751ed0* position, unsigned int n, const Transform_00751ed0& value) { ((VecModelInfo*)this)->DoInsertValues((ModelInfo*)position, n, *(const ModelInfo*)&value); }   // 0x0074f5d0
    __forceinline Transform_00751ed0* erase(Transform_00751ed0* first, Transform_00751ed0* last)
    {
        CopyTransforms_00751ed0(last, mpEnd, first);
        mpEnd -= (last - first);
        return first;
    }
    void resize(unsigned int n);
};

// @ 0x00751ed0
void TransformVector_00751ed0::resize(unsigned int n)
{
    if (n > size())
        DoInsertValues(mpEnd, n - size(), Transform_00751ed0());
    else
        erase(mpBegin + n, mpEnd);
}
}  // namespace SP

// @ 0x00751ff0
bool SP::cModelWorld::Init()
{
    mInitialized = true;
    mLoadQueueOwner = this;
    EA::Messaging::Server* server = SP::MessageServer();
    if (server) {
        server->AddHandler(this, 0xf62def);
        server->AddHandler(this, 0x2495f34);
    }

    cDrawSetInfo emptySet;
    for (int i = 0; i < kMaxDrawSets; ++i)
        mDrawSets[i] = emptySet;
    mDrawSets[kDrawSet1].mViewer = 0;
    UpdateHighlightProps();
    return true;
}

// @ 0x007520e0
namespace SP {
void cModelWorld_Shutdown(void* self)
{ (void)self; }
}  // namespace SP

struct CountedRef;
template <class T, int N> struct RefCountVector { void resize(unsigned int n); };        // 0x00473270

// Stand-in reconstruction of SP::cModelWorld::Update.  The retail layout of the
// world/model/group records is local to this function; the real SP::cModelWorld
// header does not expose all of these fields, so the retail shapes are kept as
// address-suffixed stand-ins.
namespace {
struct ColorRGBA_s00752620 {
    float r, g, b, a;
    ColorRGBA_s00752620() {}
    ColorRGBA_s00752620(float x, float y, float z, float w) : r(x), g(y), b(z), a(w) {}
};
struct bitset32_s00752620 {
    uint32_t mWord;
    bool test(uint32_t n) const { return (mWord >> n) & 1; }
    void set(uint32_t n, bool v) { if (v) mWord |= (1u << n); else mWord &= ~(1u << n); }
    bitset32_s00752620& operator^=(const bitset32_s00752620& o) { mWord ^= o.mWord; return *this; }
};
inline bitset32_s00752620 operator^(const bitset32_s00752620& a, const bitset32_s00752620& b) { bitset32_s00752620 r(a); r ^= b; return r; }
struct cMWLightInfo_s00752620 {
    int mCount;                               // +0
    float* mIntensities;                      // +4
    Vector3_s00752620* mColors;                         // +8
    float* mRadii;                            // +0xc
    Vector3_s00752620* mOffsets;                        // +0x10
    int mIDs[1];                              // +0x14
};
struct ILightManager_s00752620 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual int AddLight(const Vector3_s00752620* pos, const Vector3_s00752620* color, float intensity, float radius); // +0xc
    virtual void MoveLight(int id, const Vector3_s00752620* pos);   // +0x10
    virtual void v14();
    virtual void* AddSphere(float radius, const Vector3_s00752620* pos);           // +0x18
    virtual void UpdateSphere(float radius, const Vector3_s00752620* pos, void* s); // +0x1c
};
struct cModelInstance_s00752620 { __forceinline void Animate(float dt) { ((SP::cModelAnimData*)this)->Animate(dt); } };    // 0x73afb0
struct cMWModel_s00752620;
struct IModelListener_s00752620 {
    virtual void v00(); virtual void v04();
    virtual void OnTransformChanged(cMWModel_s00752620* m);         // +8
    virtual void OnVisibilityChanged(cMWModel_s00752620* m, bool v); // +0xc
};
struct ListenerVector_s00752620 {
    IModelListener_s00752620** mpBegin;
    IModelListener_s00752620** mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
};
struct cModelManager_s00752620 {
    char pad[0x4c];
    ListenerVector_s00752620 mListeners;                // +0x4c
};
struct cMWModel_s00752620 {                             // base subobject at internal+8
    void* mpVT;
    bitset32_s00752620 mFlags;                          // +4
    cSPTransform_s00752620 mTransform;                  // +8
};
struct cMWModelInternal_s00752620 {
    cMWModelInternal_s00752620* mpNext;                 // +0
    cMWModelInternal_s00752620* mpPrev;                 // +4
    cMWModel_s00752620 mModel;                          // +8 (flags +0xc, transform +0x10)
    char pad48[0x74 - 0x48];
    float mBoundingRadius;                    // +0x74
    char pad78[0x90 - 0x78];
    float mLODDistance;                       // +0x90
    float mFade;                              // +0x94
    char pad98[0xb4 - 0x98];
    cModelInstance_s00752620* mModelInstance[4];        // +0xb4
    char padc4[0xdc - 0xc4];
    cModelEffectEntry* mEffects;                    // +0xdc
    cMWLightInfo_s00752620* mLights;                    // +0xe0
    char pade4[0x11c - 0xe4];
    float mTimeScale;                         // +0x11c
    int mGridID;                              // +0x120
    float mEffectRange;                       // +0x124
    uint16_t pad128;
    uint16_t mLastModificationCount;            // +0x12a
    bitset32_s00752620 mLastFlags;                      // +0x12c
    uint32_t mLastRenderFrame;                  // +0x130
    void* mLightingInfo;                      // +0x134
    uint32_t mCreateFlags;                    // +0x138
};
struct cGroupElement_s00752620 {                        // 0x3c bytes
    cMWModel_s00752620* mpModel;
    cSPTransform_s00752620 mTransform;                  // +4
};
struct GroupElements_s00752620 {                       // eastl::vector<cGroupElement>
    cGroupElement_s00752620* mpBegin;
    cGroupElement_s00752620* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    cGroupElement_s00752620& operator[](int i) { return mpBegin[i]; }
};
struct cMWGroupInternal_s00752620 {
    cMWGroupInternal_s00752620* mpNext;
    cMWGroupInternal_s00752620* mpPrev;
    char pad08[8];
    cSPTransform_s00752620 mTransform;                  // +0x10
    char pad48[4];
    GroupElements_s00752620 mElems;                     // +0x4c
};
struct cPreloadModel_s00752620;
struct IModelOwner_s00752620;
struct cPreloadModel_s00752620 {
    IModelOwner_s00752620* mpOwner;                     // +0
    bitset32_s00752620 mFlags;                          // +4
    char pad08[0x40 - 8];
    int mnRefCount;                           // +0x40
    void AddRef() { ++mnRefCount; }
    void Release();
};
struct IModelOwner_s00752620 {
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c();
    virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c();
    virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02c();
    virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c();
    virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04c();
    virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05c();
    virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06c();
    virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07c();
    virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08c();
    virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09c();
    virtual void v0a0(); virtual void v0a4(); virtual void v0a8(); virtual void v0ac();
    virtual void v0b0(); virtual void v0b4(); virtual void v0b8(); virtual void v0bc();
    virtual void v0c0(); virtual void v0c4(); virtual void v0c8(); virtual void v0cc();
    virtual void v0d0(); virtual void v0d4(); virtual void v0d8(); virtual void v0dc();
    virtual void v0e0(); virtual void v0e4(); virtual void v0e8(); virtual void v0ec();
    virtual void v0f0(); virtual void v0f4(); virtual void v0f8(); virtual void v0fc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c();
    virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15c();
    virtual void v160(); virtual void v164(); virtual void v168(); virtual void v16c();
    virtual void DestroyModel(cPreloadModel_s00752620* m, bool flag); // +0x170
};
inline void cPreloadModel_s00752620::Release()
{
    if (mnRefCount > 1)
        --mnRefCount;
    else
        mpOwner->DestroyModel(this, mFlags.test(31));
}
struct ModelPtr_s00752620 {
    cPreloadModel_s00752620* mpObject;
    ModelPtr_s00752620& operator=(const ModelPtr_s00752620& o)
    {
        cPreloadModel_s00752620* p = o.mpObject;
        cPreloadModel_s00752620* old = mpObject;
        if (p != old) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct ModelPtrVector_s00752620 {                       // eastl::vector<AutoRefCount<cMWModel>, sp_vector_allocator>
    ModelPtr_s00752620* mpBegin;
    ModelPtr_s00752620* mpEnd;
    ModelPtr_s00752620* mpCapacity;
    int mAllocator[2];
    void DoInsertValue(ModelPtr_s00752620* position, const ModelPtr_s00752620& value); // 0x423c40
    bool empty() const { return mpBegin == mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    ModelPtr_s00752620* begin() { return mpBegin; }
    ModelPtr_s00752620& operator[](uint32_t i) { return mpBegin[i]; }
    void push_back(const ModelPtr_s00752620& value)
    {
        if (mpEnd < mpCapacity) {
            ModelPtr_s00752620* p = mpEnd++;
            if (p) {
                p->mpObject = value.mpObject;
                if (p->mpObject)
                    p->mpObject->AddRef();
            }
        } else
            DoInsertValue(mpEnd, value);
    }
};
struct cDirectPropertyList_s00752620 { char pad[0x3c]; char* mpData; };
extern cDirectPropertyList_s00752620* sAppProperties_s00752620;  // 0x15fd918
extern uint32_t g_FrameCounter_s00752620;                // 0x16f8cf8
extern const Vector3_s00752620 kDefaultLightColor_s00752620;     // 0x1537ab0
struct cModelWorldInternal_s00752620 {
    void Update(float dt, float highlightDt);
    char pad00[0x18];
    cModelManager_s00752620* mManager;                  // +0x18
    char pad1c;
    bool mActive;                             // +0x1d
    char pad1e[0x118 - 0x1e];
    char mHierGrid[1];                                  // +0x118 (SP::cHierGrid)
    char pad119[0x13c - 0x119];
    void* mGridBegin;                         // +0x13c
    void* mGridEnd;                           // +0x140
    char pad144[0x19c - 0x144];
    cMWModelInternal_s00752620* mModelListFirst;        // +0x19c
    cMWModelInternal_s00752620* mModelListLast;         // +0x1a0
    char pad1a4[0x1ac - 0x1a4];
    cMWGroupInternal_s00752620* mGroupListFirst;        // +0x1ac
    cMWGroupInternal_s00752620* mGroupListLast;         // +0x1b0
    char pad1b4[0x1cc - 0x1b4];
    ILightManager_s00752620* mpLightManager;            // +0x1cc
    char pad1d0[0x2b8 - 0x1d0];
    float mLODScale;                          // +0x2b8
    char pad2bc[0x314 - 0x2bc];
    char mLoadQueue[1];                                 // +0x314
    char pad315[0x5cc - 0x315];
    bool mPreloadsDirty;                      // +0x5cc
    ModelPtrVector_s00752620 mPreloadModels[16];        // +0x5d0
    ModelPtrVector_s00752620 mLoadedPreloadModels[16];  // +0x710
    ColorRGBA_s00752620 mHighlightColor;                // +0x850
    float mHighlightTime;                     // +0x860
    float* mHighlightCurveBegin;              // +0x864
    float* mHighlightCurveEnd;                // +0x868
    char pad86c[0x878 - 0x86c];
    float mHighlightLife;                     // +0x878
    float mHighlightAmplitude;                // +0x87c
    char pad880[4];
    uint32_t mHighlightLengthMS;              // +0x884
    float mHighlightFreq;                     // +0x888
    float mHoldAmplitude;                     // +0x88c
    char pad890[0x89c - 0x890];
    int mNumModels;                           // +0x89c
};
} // anonymous namespace
struct Point_s00752620 {
    float x, y, z;
    Point_s00752620() {}
    Point_s00752620(float a, float b, float c) { x = a; y = b; z = c; }
    Point_s00752620(const Point_s00752620& o) { x = o.x; y = o.y; z = o.z; }
    Point_s00752620& operator=(const Point_s00752620& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
static __forceinline Point_s00752620 Rotated(const Point_s00752620& v, const float* m)
{
    const float x = v.x, y = v.y, z = v.z;
    const float *r0 = m, *r1 = m + 3, *r2 = m + 6;
    return Point_s00752620((r2[0] * z + r1[0] * y) + r0[0] * x, (r0[1] * x + r2[1] * z) + r1[1] * y, (r0[2] * x + r2[2] * z) + r1[2] * y);
}
static __forceinline bitset32_s00752620 operator^(const bitset32_s00752620& a, const bitset32_s00752620& b) { bitset32_s00752620 r(a); r.mWord ^= b.mWord; return r; }
// Moves the loaded models of a preload list to the other list and closes the gaps; returns how many stay.
static __forceinline int RemoveLoaded_s00752620(ModelPtr_s00752620* first, int count, ModelPtrVector_s00752620& loaded)
{
    int keep = 0;
    ModelPtr_s00752620* const models = first;
    const int size = count;
    for (int i = 0; i < size; ++i) {
        ModelPtr_s00752620& model = models[i];
        if (!model.mpObject->mFlags.test(14)) {
            if (keep < i)
                models[keep] = model;
            ++keep;
        } else
            loaded.push_back(model);
    }
    return keep;
}
static __forceinline float SampleCurve(const eastl::vector<float, eastl::sp_vector_allocator>& curve, float t)
{
    const uint32_t last = curve.size() - 1;
    if (last == 0)
        return curve[0];
    t = (float)last * t;
    const int index = SseTruncToInt(t);
    t -= (float)index;
    if (t > 0.0f)
        return (curve[index + 1] - curve[index]) * t + curve[index];
    return curve[index];
}

// @ 0x00752620
void SP::cModelWorld::Update(float dt, float highlightDt)
{
    cModelWorldInternal_s00752620* self = (cModelWorldInternal_s00752620*)this;
    ((BackgroundLoad::LoadQueue*)self->mLoadQueue)->Update();
    if (!self->mActive)
        return;

    for (cMWGroupInternal_s00752620* group = self->mGroupListFirst; group != (cMWGroupInternal_s00752620*)&self->mGroupListFirst; group = group->mpNext) {
        GroupElements_s00752620& elems = group->mElems;
        const int count = elems.size();
        for (int i = 0; i < count; i++) {
            if (elems[i].mpModel) {
                cSPTransform_s00752620 t(group->mTransform);
                t.Accumulate(elems[i].mTransform);
                elems[i].mpModel->mTransform = t;
            }
        }
    }

    ILightManager_s00752620* lightManager = self->mpLightManager;
    uint32_t frame = g_FrameCounter_s00752620;
    float lodDistance = *(float*)(sAppProperties_s00752620->mpData + 0x9c) * self->mLODScale;
    self->mNumModels = 0;
    bool hasListeners = !self->mManager->mListeners.empty();

    for (cMWModelInternal_s00752620* model = self->mModelListFirst; model != (cMWModelInternal_s00752620*)&self->mModelListFirst; model = model->mpNext) {
        self->mNumModels++;
        bool changed = model->mLastModificationCount != model->mModel.mTransform.mModificationCount;
        float radius = model->mBoundingRadius * model->mModel.mTransform.mScale;
        bitset32_s00752620 changedFlags;
        changedFlags.mWord = model->mLastFlags.mWord ^ model->mModel.mFlags.mWord;
        Vector3_s00752620 pos(model->mModel.mTransform.mOffset);

        if (self->mGridBegin != self->mGridEnd) {
            if (model->mGridID < 0)
                model->mGridID = ((SP::cHierGrid*)self->mHierGrid)->Add(radius, (const ::cSPVector3&)pos, model);
            else if (changed)
                ((SP::cHierGrid*)self->mHierGrid)->Update(model->mGridID, radius, (const ::cSPVector3&)pos);
        }

        if (lightManager) {
            if (!model->mLightingInfo)
                model->mLightingInfo = lightManager->AddSphere(radius, &pos);
            else if (changed)
                lightManager->UpdateSphere(radius, &pos, model->mLightingInfo);
        }

        if (model->mCreateFlags & 0x40000000) {
            float animDt = model->mTimeScale * dt;
            for (int i = 0; i < 4; i++) {
                if (!model->mModelInstance[i])
                    break;
                model->mModelInstance[i]->Animate(animDt);
            }
        }

        bool visible;
        if (model->mEffectRange == 0.0f || model->mEffectRange > model->mLODDistance * lodDistance)
            visible = true;
        else
            visible = false;

        if (model->mEffects) {
            if (changed) {
                for (cModelEffectEntry* e = model->mEffects; e->mEffect; ++e) {
                    EA::Swarm::cIVisualEffect* const effect = e->mEffect;
                    cSPTransform_s00752620 t(model->mModel.mTransform);
                    t.Accumulate((const cSPTransform_s00752620&)e->mTransform);
                    effect->SetSourceTransform((const EA::Swarm::cTransform&)t);
                }
            }
            if (visible != model->mModel.mFlags.test(19)) {
                cModelEffectEntry* e = model->mEffects;
                if (visible) {
                    for (; e->mEffect; ++e)
                        if (e->mActive)
                            e->mEffect->Start(EA::Swarm::cIVisualEffect::kHardTransition);
                } else {
                    for (; e->mEffect; ++e)
                        if (e->mActive)
                            e->mEffect->Stop(EA::Swarm::cIVisualEffect::kHardTransition);
                }
            }
            if (changedFlags.test(0)) {
                for (cModelEffectEntry* e = model->mEffects; e->mEffect; ++e)
                    e->mEffect->SetIsHidden(!model->mModel.mFlags.test(0));
            }
        }
        model->mModel.mFlags.set(19, visible);

        if (model->mLights) {
            if (model->mLights->mIDs[0] == -1) {
                Vector3_s00752620 lightPos(model->mModel.mTransform.mOffset);
                float lightRadius = model->mModel.mTransform.mScale;
                for (int i = 0; i < model->mLights->mCount; i++) {
                    cMWLightInfo_s00752620* li = model->mLights;
                    if (li->mOffsets) {
                        lightPos = li->mOffsets[i];
                        const cSPTransform_s00752620& xf = model->mModel.mTransform;
                        float scale = 1.0f;
                        Point_s00752620 p;
                        if (xf.mFlags & 2)
                            p = Rotated(*(Point_s00752620*)&lightPos, (const float*)&xf.mRotation);
                        else {
                            p.z = lightPos.z;
                            p.y = lightPos.y;
                            p.x = lightPos.x;
                        }
                        scale = xf.mScale;
                        p.x *= scale;
                        p.y *= scale;
                        p.z *= scale;
                        lightPos.x = xf.mOffset.x + p.x;
                        lightPos.y = xf.mOffset.y + p.y;
                        lightPos.z = xf.mOffset.z + p.z;
                    }
                    if (li->mRadii)
                        lightRadius = li->mRadii[i] * model->mModel.mTransform.mScale;
                    float intensity = li->mIntensities ? li->mIntensities[i] : 1.0f;
                    const Vector3_s00752620* color = li->mColors ? &li->mColors[i] : &kDefaultLightColor_s00752620;
                    model->mLights->mIDs[i] = self->mpLightManager->AddLight(&lightPos, color, intensity, lightRadius);
                }
            } else if (changed) {
                for (int i = 0; i < model->mLights->mCount; i++) {
                    Vector3_s00752620* offsets = (Vector3_s00752620*)model->mLights->mOffsets;
                    const Vector3_s00752620& translation = *(const Vector3_s00752620*)&model->mModel.mTransform.mOffset;
                    Vector3_s00752620 q(offsets ? Vector3_s00752620(offsets[i].x + translation.x, offsets[i].y + translation.y, offsets[i].z + translation.z) : Vector3_s00752620(translation));
                    self->mpLightManager->MoveLight(model->mLights->mIDs[i], (const Vector3_s00752620*)&q);
                }
            }
        }

        if (hasListeners) {
            if (changed) {
                for (IModelListener_s00752620** it = self->mManager->mListeners.mpBegin, **end = self->mManager->mListeners.mpEnd; it != end; ++it)
                    (*it)->OnTransformChanged(&model->mModel);
            }
            if (changedFlags.test(0)) {
                const bool shown = model->mModel.mFlags.test(0);
                for (IModelListener_s00752620** it = self->mManager->mListeners.mpBegin, **end = self->mManager->mListeners.mpEnd; it != end; ++it)
                    (*it)->OnVisibilityChanged(&model->mModel, shown);
            }
        }

        if (changedFlags.test(15))
            model->mLastRenderFrame = frame;
        model->mFade = SseSaturate(((float)(uint32_t)(frame - model->mLastRenderFrame) - 4.0f) * (1.0f / 30.0f), 1.0f);
        model->mLastModificationCount = model->mModel.mTransform.mModificationCount;
        model->mLastFlags = model->mModel.mFlags;
    }

    float t = mHighlightTime + highlightDt;
    mHighlightTime = t;
    if (t > (float)mHighlightLengthMS)
        mHighlightAmplitude = mHoldAmplitude;
    float scale = fabsf((sinf(t * mHightlightFreq) + 1.0f) * 0.5f) * mHighlightAmplitude + 1.0f;
    if (!mHighlightCurve.empty()) {
        const float life = mHighlightLife;
        if (t >= life)
            mHighlightTime = life - 2.0f * (life / (float)(mHighlightCurve.size() - 1));
        scale = SampleCurve(mHighlightCurve, mHighlightTime / life) + 1.0f;
    }
    self->mHighlightColor = ColorRGBA_s00752620(scale, scale, scale, 1.0f);

    if (self->mPreloadsDirty) {
        for (int n = 0; n < 16; ++n) {
            ModelPtrVector_s00752620& vec = self->mPreloadModels[n];
            ModelPtrVector_s00752620& loaded = self->mLoadedPreloadModels[n];
            if (self->mPreloadModels[n].begin() == self->mPreloadModels[n].mpEnd)
                continue;
            const int keep = RemoveLoaded_s00752620(vec.mpBegin, (int)self->mPreloadModels[n].size(), loaded);
            ((RefCountVector<CountedRef, 4>&)vec).resize(keep);
        }
        self->mPreloadsDirty = false;
    }
}

// @ 0x007523a0
namespace SP {
void cEffectsRenderer_RenderMainEffectsLayer(void* self)
{ (void)self; }
}  // namespace SP

// @ 0x00753270
// Waits for the background load of an entry, then has its textures loaded and finishes it, unless the entry is taken
// by another load meanwhile.
void BackgroundLoad::World::StallFinish(Entry* entry)
{
  Ref<Model> model(entry->mpModel);
  Ref<SP::cJob> job(entry->mpJob);
  SP::cJob* const waiting = entry->mpJob;
  waiting->Wait();
  if (!entry->mbLoading || entry->mpJob != job.mpObject)
    return;
  TextureManagerSlots* const textureManager = (TextureManagerSlots*)SP::TextureManager();
  TextureList textures;
  for (int i = 0; i <= 4; ++i) {
    Model47Mw* const instance = entry->mpInstances[i];
    if (instance) {
      textures.clear();
      ((ResListW*)instance)->Collect(&textures, (void*)&FlagsNotBit0);
      for (Texture** it = textures.mpBegin; it != textures.mpEnd; ++it) {
        Texture* const texture = *it;
        textureManager->FinishLoading(texture);
        if (!entry->mbLoading || entry->mpJob != job.mpObject)
          return;
      }
    }
  }
  ((SP::cModelWorld*)this)->FinishBackgroundLoad(*(SP::cModelWorld::cLoadingModel*)entry);
}

// @ 0x00753540
void TreeWalker_00753540::ForEach(float a, float b)
{
  void* n = mRoot;
  void* end = (char*)this + 0x10;
  while (n != end) {
    ((NodeRunThunk*)((TreeNode_00753540*)n)->mObject)->Run(a, b);
    n = RBTreeIncrement(n);
  }
}

// @ 0x00753580
cMWGroupInternal_00753580::~cMWGroupInternal_00753580()
{
  ((SP::MWGroupDtorStub*)this)->F();
}

inline MWGroupFixedVecStorage::~MWGroupFixedVecStorage()
{
  void* p = mpBegin;
  if (p != 0 && p != mpInline)
    operator_delete__(p);
}

// SP::cLoadQueue<...>: finishes the load of one model before returning.
// The match needs the named bool in IsLoaded, Done() as the loop condition and __declspec(noalias) on erase
// (it lets the discarded return value share the stack slot of `it`).
struct LoadModel_753630 {
  void*    mpVTable;   // +0x00
  uint32_t mFlags;     // +0x04
  bool IsLoaded() const
  {
    const bool bLoaded = (mFlags >> 14) & 1;
    return bLoaded;
  }
};
struct LoadDeque_753630 {                                // eastl::deque of queued entries
  char          pad00[8];
  ChunkIterator mItBegin;                                // +0x08
  ChunkIterator mItEnd;                                  // +0x18
  uint32_t      mAllocator;                              // +0x28
};
struct LoadOwner_753630 {
  void FUN_00753270(cFeedbackJobs* slot);                // 0x00753270
};
struct LoadQueue_753630 {
  LoadOwner_753630* mpOwner;                             // +0x000
  cFeedbackJobs     mSlots[8];                           // +0x004
  LoadDeque_753630  mPending;                            // +0x284
  uint32_t          mnNextSlot;                          // +0x2b0
  static bool Done(LoadModel_753630* const& model, cFeedbackJobs* found)
  {
    return model->IsLoaded() || found;
  }
  void StallUntilLoaded(LoadModel_753630* const& model);
};

// @ 0x00753630
void LoadQueue_753630::StallUntilLoaded(LoadModel_753630* const& model)
{
  cFeedbackJobs* found = 0;
  while (!Done(model, found)) {
    unsigned i = 0;
    for (cFeedbackJobs* slot = mSlots; i < 8; ++i, ++slot) {
      if (!slot->mbStarted)
        found = slot;
      else if (slot->mpModel == model) {
        found = slot;
        break;
      }
    }

    if (!found) {
      found = &mSlots[mnNextSlot++];
      if (mnNextSlot >= 8)
        mnNextSlot = 0;
    }

    if (found->mbStarted) {
      mpOwner->FUN_00753270(found);
      if (found->mbStarted)
        found = 0;
    }
  }

  if (!model->IsLoaded()) {
    ChunkIterator it = ChunkFind(mPending.mItBegin, mPending.mItEnd, (int)model);
    if (it.mpCurrent != mPending.mItEnd.mpCurrent) {
      found->Start((void**)it.mpCurrent);
      reinterpret_cast<LoadQueueDeque&>(mPending).erase(reinterpret_cast<const LoadQueueIterator&>(it));
      mpOwner->FUN_00753270(found);
    }
  }
}

// @ 0x00753770
void* CspElem_753770::Init(void* p0, void* p1)
{
  mpObject = p0;
  mFlags = 0;
  m8 = 0;
  ma = 0;
  m0c = gModelOrigin[0];
  m10 = gModelOrigin[1];
  m14 = gModelOrigin[2];
  m18 = g_f1485720;
  m1c.Assign(gIdentity3);
  m40 = 0;
  m44.Init((int)p1);
  mFlags |= 0x80000000u;
  return this;
}

// @ 0x00753810
void* CspVec_753810::Init(void* p0, int count, void** arr)
{
  m4 = 0;
  m0 = 0;
  m8.Init(p0, (void*)count);
  for (int i = 0; i < count; i++) {
    *(void**)((char*)m8.m44.mArray + i * 0x3c) = arr[i];
    if (arr[i] != 0) {
      *(cSPTransform_s0075_3270*)((char*)m8.m44.mArray + i * 0x3c + 4) = *(cSPTransform_s0075_3270*)((char*)arr[i] + 8);
      ++*(int*)((char*)arr[i] + 0x40);
    }
  }
  return this;
}

// @ 0x00753880
__declspec(noinline) cLoadQueue_00753880::cLoadQueue_00753880()
    : m0(0)
{
    uint32_t* data = mDeque.m;
    data[0] = 0;
    data[1] = 0;
    data[2] = 0;
    data[3] = 0;
    data[4] = 0;
    data[5] = 0;
    // The exception state changes between the sixth and seventh clears.
    static_cast<volatile uint32_t&>(data[6]) = 0;
    data[7] = 0;
    data[8] = 0;
    data[9] = 0;
    mDeque.Init(0);
    m2b0 = 0;
}

struct WorldFloat_00753900 {
    float mValue;
    WorldFloat_00753900(float value) : mValue(value) {}
};
struct Target_00753900 {
    virtual int AddRef();
    virtual int Release();
};
struct Ref_00753900 {
    Target_00753900* mpObject;
    Ref_00753900(Target_00753900* p = 0) : mpObject(p)
    {
        if (p)
            p->AddRef();
    }
    ~Ref_00753900()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct __declspec(novtable) WorldObject_00753900 {
    WorldObject_00753900() {}
    virtual ~WorldObject_00753900();
};
struct WorldLayer_00753900 {
    WorldLayer_00753900() {}
    virtual ~WorldLayer_00753900() {}
};
struct WorldListener_00753900 {
    WorldListener_00753900() {}
    virtual ~WorldListener_00753900() {}
};
struct WorldHandler_00753900 {
    WorldHandler_00753900() {}
    virtual ~WorldHandler_00753900() {}
};
struct WorldCount_00753900 {
    int mnRefCount;   // +0x14
    WorldCount_00753900() : mnRefCount(0) {}
    virtual ~WorldCount_00753900() {}
};
struct WorldGrid_00753900 {
    int mData[0x21];
    WorldGrid_00753900();   // 0x00703ce0
    ~WorldGrid_00753900();
};
struct WorldList_00753900 {
    WorldList_00753900* mpNext;
    WorldList_00753900* mpPrev;
    WorldList_00753900()
    {
        mpPrev = this;
        mpNext = this;
    }
    ~WorldList_00753900();
};
struct C_007445a0 { void FUN_007445a0(); };  // 0x007445a0
struct WorldSlot_00753900 {
    char mData[0x20];
    __forceinline WorldSlot_00753900() { ((Small7*)this)->Init(); }    // 0x007453a0
    __forceinline ~WorldSlot_00753900() { ((C_007445a0*)this)->FUN_007445a0(); }   // 0x007445a0
};
struct WorldVector_00753900 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAllocator[2];
    WorldVector_00753900() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~WorldVector_00753900();
};
struct WorldCache_00753900 {
    WorldVector_00753900 mItems;
    int mnFirst;
    int mnSecond;
    WorldCache_00753900(int first, int second) : mnFirst(first), mnSecond(second) {}
};
struct WorldArray_00753900 {
    int mData[5];
    WorldArray_00753900();    // 0x006e5790
    ~WorldArray_00753900();   // 0x0041e640
};
struct WorldQueue_00753900 {
    int mData[0xad];
    __forceinline WorldQueue_00753900() { ((cLoadQueue_00753880*)this)->cLoadQueue_00753880::cLoadQueue_00753880(); }   // 0x00753880
    ~WorldQueue_00753900();
};
struct WorldRect_00753900 {
    float x1, y1, x2, y2;
    WorldRect_00753900(const WorldRect_00753900& o) : x1(o.x1), y1(o.y1), x2(o.x2), y2(o.y2) {}
};
extern "C" const WorldRect_00753900 g_1537b10;   // 0x01537b10
extern "C" const float g_1473c70;   // 0x01473c70
struct ModelWorld_00753900 : WorldObject_00753900, WorldLayer_00753900, WorldListener_00753900, WorldHandler_00753900, WorldCount_00753900 {
    unsigned m18;   // +0x18
    bool m1c;   // +0x1c
    bool m1d;   // +0x1d
    bool m1e;   // +0x1e
    int m20;   // +0x20
    bool m24;   // +0x24
    char mPad28[0xf0];   // +0x28
    WorldGrid_00753900 mGrid;   // +0x118
    WorldList_00753900 mList19c;   // +0x19c
    WorldList_00753900 mList1a4;   // +0x1a4
    WorldList_00753900 mList1ac;   // +0x1ac
    WorldSlot_00753900 mSlots[8];   // +0x1b4
    float m2b4;   // +0x2b4
    float m2b8;   // +0x2b8
    WorldCache_00753900 mCache;   // +0x2bc
    WorldVector_00753900 mVector2d8;   // +0x2d8
    WorldVector_00753900 mVector2ec;   // +0x2ec
    WorldVector_00753900 mVector300;   // +0x300
    WorldQueue_00753900 mQueue;   // +0x314
    Ref_00753900 m5c8;   // +0x5c8
    bool m5cc;   // +0x5cc
    WorldArray_00753900 mArray5d0[16];   // +0x5d0
    WorldArray_00753900 mArray710[16];   // +0x710
    WorldRect_00753900 mRect;   // +0x850
    float m860;   // +0x860
    WorldVector_00753900 mVector864;   // +0x864
    float m878;   // +0x878
    float m87c;   // +0x87c
    int m880;   // +0x880
    int m884;   // +0x884
    WorldFloat_00753900 m888;   // +0x888
    float m88c;   // +0x88c
    float m890;   // +0x890
    int m894;   // +0x894
    int m898;   // +0x898
    int m89c;   // +0x89c
    int m8a0;   // +0x8a0
    int m8a4;   // +0x8a4
    int m8a8;   // +0x8a8
    int m8ac;   // +0x8ac
    bool m8b0;   // +0x8b0
    int m8b4;   // +0x8b4
    ModelWorld_00753900(unsigned world, bool flag);
    virtual ~ModelWorld_00753900();
};
// @ 0x00753900
ModelWorld_00753900::ModelWorld_00753900(unsigned world, bool flag)
    : m18(world),
      m1c(false),
      m1d(false),
      m1e(flag),
      m20(0),
      m24(true),
      m2b4(0.0f),
      m2b8(1.0f),
      mCache(0x3fffffff, 0x3fffffff),
      m5cc(false),
      mRect(g_1537b10),
      m860(0.0f),
      m878(2.0f),
      m87c(1.0f),
      m880(0),
      m888(10.0f),
      m88c(0.5f),
      m894(0),
      m898(0),
      m89c(0),
      m8a0(0),
      m8a4(0),
      m8a8(0),
      m8ac(0),
      m8b0(false),
      m8b4(0)
{
    m884 = 0xc8;
    m890 = 5.0f;
}

static __forceinline void* AllocateNode_00753bb0()
{
    void* node;
    for (;;) {
        node = g_mwFreeList_162ed38;
        if (node) {
            g_mwFreeList_162ed38 = *(void**)node;
            break;
        }
        if (g_fixedAlloc_162ed28.AddCore(0, 0))
            continue;
        node = 0;
        break;
    }
    return node;
}
struct ListLink_00753bb0 {
    ListLink_00753bb0* mpPrev;
    ListLink_00753bb0* mpNext;
};
struct ModelNode_00753bb0 : ListLink_00753bb0 {
    char mValue[1];
    ModelNode_00753bb0(void* owner, void* a, void* b);   // 0x00753810
    static inline void* operator new(size_t, void* memory)
    {
        return memory;
    }
    static void operator delete(void*) {}
    static void operator delete(void*, void*) {}
};
static inline void InsertAfter_00753bb0(ListLink_00753bb0* list, ListLink_00753bb0* node)
{
    node->mpPrev = list;
    node->mpNext = list->mpNext;
    list->mpNext = node;
    node->mpNext->mpPrev = node;
}
static inline void InsertBefore_00753bb0(ListLink_00753bb0* list, ListLink_00753bb0* node, ListLink_00753bb0* next)
{
    node->mpPrev = list;
    node->mpNext = next;
    list->mpNext = node;
    node->mpNext->mpPrev = node;
}
struct ModelOwner_00753bb0 {
    char mPad[0x1ac];
    ListLink_00753bb0 mList;
    void Insert(ListLink_00753bb0* node)
    {
        InsertBefore_00753bb0(&mList, node, mList.mpNext);
    }
};
// @ 0x00753bb0
void* MwOwner_753bb0::Register(void* a, void* b)
{
    void* const memory = AllocateNode_00753bb0();
    ModelNode_00753bb0* const node = new (memory) ModelNode_00753bb0(this, a, b);
    ((ModelOwner_00753bb0*)this)->Insert(node);
    return node->mValue;
}

// @ 0x00753c50
void cModelWorld_753c50::FinalRelease(void** p2, char p3)
{
  *p2 = 0;
  MwNode_753c50* node = (MwNode_753c50*)((char*)p2 - 8);
  if (p3 != 0) {
    if (m1c != 0) {
      MwNode_753c50* mpN = node->mpNext;
      MwNode_753c50* mpP = node->mpPrev;
      mpN->mpPrev = mpP;
      mpP->mpNext = mpN;
      node->mpPrev = 0;
      node->mpNext = 0;
    } else {
      cv1();
    }
    ((cMWGroupInternal_00753580*)node)->~cMWGroupInternal_00753580();
    node->mpPrev = (MwNode_753c50*)g_mwFreeList_162ed38;
    g_mwFreeList_162ed38 = node;
    return;
  }
  if (m1c != 0) {
    MwNode_753c50* mpN = node->mpNext;
    MwNode_753c50* mpP = node->mpPrev;
    mpN->mpPrev = mpP;
    mpP->mpNext = mpN;
    node->mpPrev = 0;
    node->mpNext = 0;
    void* tmp = (char*)node + 8;
    mList.erase(&tmp);
    ShutdownModel753c50(node);
    m894 += 0xffffffffu;
    if ((*(uint32_t*)((char*)node + 0x138) & 0x80000010u) == 0)
      m898 += 0xffffffffu;
  } else {
    cv1();
  }
  ((cModelEntry*)node)->~cModelEntry();
  node->mpPrev = (MwNode_753c50*)g_mwFreeList_162ed18;
  g_mwFreeList_162ed18 = node;
}

// @ 0x00753d10
void* MwOwner_753d10::Create(uint32_t key, void* unused, void* a2)
{
  (void)unused;
  IEventObject_753d10* obj = (IEventObject_753d10*)new ("Graphics", 0, 0, 0, 0) MwEventObj_753900(this, a2);
  typedef void (__thiscall *Fn174)(void*);
  (*(Fn174*)((char*)(*(void***)obj) + 0x174))(obj);
  void** slot = mMap.Subscript(key);
  IEventObject_753d10* old = (IEventObject_753d10*)*slot;
  if (obj != old) {
    obj->ev0();
    *slot = obj;
    if (old != 0)
      old->ev1();
  }
  return obj;
}

// globals this file uses, with the values the game starts with
namespace SP { uint32_t g_FrameCounter = 0; }  // 0x016f8cf8
extern "C" uint32_t g_AlphaFadeFlags = 6;  // 0x01537bf0

// @ 0x0074cf80
template void eastl::sort<cDrawModelInfo*, DrawGreater>(cDrawModelInfo*, cDrawModelInfo*, DrawGreater);

// @ 0x0074d000
template void eastl::sort<cDrawModelInfo*, cAlphaSortLessComparator>(cDrawModelInfo*, cDrawModelInfo*, cAlphaSortLessComparator);

// @ 0x01211c60 __unwindfunclet$??1cModelEntry@@QAE@XZ$0
// (the unwind funclet the compiler emits for the function at 0x00746fc0)

// @ 0x01211d00 __unwindfunclet$_InitializeModelAnimations$0
// Releases animation references and frees the allocation if the static animation constructor throws.
