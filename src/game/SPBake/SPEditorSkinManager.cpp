// src/game/SPBake/SPEditorSkinManager.cpp -- cleaned up to use canonical headers.
// Object file: SPBake/SPEditorSkinManager.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPMatrix3.h"
#include "cSPTransform.h"
#include "cSPVector3.h"
#include "EA/AutoRefCount.h"
#include "SP/cTextureInstance.h"
#include "SP/cEditorUIState.h"
#include "SP/cIModelWorld.h"
#include "SP/cMWModel.h"
#include "SP/cMeshData.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cRuntimeCreatureResource.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorSkinManager.h"
#include "SP/cSPEditorSkinPart.h"
#include "SP/cSkinObject.h"
#define STANDIN_SKINOBJECT_004cb340
#include "SPGonzago/StandInCallees.h"
#include "eastl/allocator.h"
#include "eastl/fixed_vector.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "nSPSkinner/cExportHelper.h"
#include "nSPSkinner/cPaintRequest.h"
#include <intrin.h>
#include <new>
#include <stdio.h>
struct Record56Vector {  // defined in SPGonzago/SPSolarSystem.cpp
    void DoInsertValue(cSPTransform*, cSPTransform const&);  // 0x00423960
};
namespace mig_s00425240 {
struct ObjectVector {  // defined in SPGonzago/_at_00420000.cpp
    void Free();  // 0x00425990
};
}
namespace m00435d40 {
struct Entity {  // defined in SPBake/_at_00430000.cpp
    bool HasAnyBlockFlag();  // 0x00435d40
};
}
struct UIntVecOut {  // defined in UTFSpore_Win32/instantiate.cpp
    void push_back(unsigned int const&);  // 0x00454860
};
struct RawVec8 {  // defined in SPBake/_at_00450000.cpp
    void dealloc();  // 0x0045daf0
};
template <class T> struct vector_s0048_c0f0;
namespace eastl { template <class T> class vector_s004cc190; }
namespace SP {
class cSPEditorBlock_s0048_c0f0;
class cSPEditorBlock_s004cc190;
class cIModelWorld_s004cc190;
}
struct B_004c5e30 {  // defined in SPBake/SmallFunctions.cpp
    void FUN_004c5e30();  // 0x004c5e30
};
struct B_004c5e70 {  // defined in SPBake/SmallFunctions.cpp
    void FUN_004c5e70();  // 0x004c5e70
};
struct Elem38;
struct Elem38Vector {  // defined in SPGonzago/SPSolarSystem.cpp
    Elem38* erase(Elem38*, Elem38*);  // 0x004238c0
};
struct VectorU32 {  // defined in SPBake/SPEditorResource.cpp
    bool empty() const;  // 0x00526430
};
struct RefVector {  // defined in SPGonzago/_at_00410000.cpp
    ~RefVector();                 // 0x0041eb80
    void resize(unsigned int);  // 0x0041ee90
};
namespace nSPSkinner {
struct cPaintSystem {  // defined in SPBake/SPSkinnerPaintSystem.cpp
    void ResetEditorAOCache();  // 0x005227a0
    void CancelPaintRequest(cPaintRequest*);  // 0x00522a40
}; }
extern "C" unsigned int FUN_004bb860(unsigned int) throw(...);  // 0x004bb860

#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement)

static const char kEditorAllocName[] = "Editor";  // 0x013eb430
void* __cdecl operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line) throw();
void __cdecl operator delete(void*);       // 0x00f47380

template <int N>
inline void ReserveScratchSlots()
{
    uint32_t slots[N];
    (void)slots;
}

namespace SP {

extern "C" bool NotEqual(const cSPMatrix3& a, const cSPMatrix3& b) throw(...);  // 0x0041dd90
bool Vector3_NotEqual(const cSPVector3& a, const cSPVector3& b);  // 0x0041dd30
bool CollectPartsRec(cSPEditorBlock_s0048_c0f0* block, vector_s0048_c0f0<cSPEditorBlock_s0048_c0f0*>& parts);  // 0x0048ccf0

// The four cSPEditorSkinPart methods below are "dev only" in the generated header, so it
// carries no retail address for them. This derived class carries the slice's names and
// retail addresses for the calls, as RasterSkinPart does for SetModel.
struct SkinPartRetailTargets : public cSPEditorSkinPart {
    void SetDefaultMaterial(unsigned int id);                                     // 0x004cd020
    void Update(eastl::vector_s004cc190<cSPEditorBlock_s004cc190*>& blocks, bool forceHighQuality);  // 0x004cc540
    void UpdateSceneObject(cIModelWorld_s004cc190* world);                        // 0x004cc7d0
    bool NeedsHighQualityPass();                                                  // 0x004cc760
    void ResetHighQualityTimer();                                                 // 0x004cc6f0
};

// Retail cSPEditorBlock has mPosition (+0x48), mOrientation (+0x60), mUniformScale (+0x1d8),
// mSocketConnector (+0x33c), and mFlags (+0xdc8) shifted relative to SP/cSPEditorBlock.h.
template <uint32_t N>
struct BitSet {
    uint32_t mWord[(N + 31) / 32];
    uint32_t DoGetWord(uint32_t i) const { return mWord[i >> 5]; }
    bool test(uint32_t i) const
    {
        if (i < N)
            return (DoGetWord(i) & (1u << (i % 32))) != 0;
        return false;
    }
};

struct RetailEditorBlock {
    uint8_t mPad0[0x48];
    cSPVector3 mPosition;     // +0x48
    uint8_t mPad54[0x0c];
    cSPMatrix3 mOrientation;  // +0x60
    uint8_t mPad84[0x154];
    float mScale;             // +0x1d8
    uint8_t mPad1dc[0x160];
    void* mSocketConnector;   // +0x33c
    uint8_t mPad340[0xa88];
    BitSet<60> mFlags;        // +0xdc8

    bool IsValid();                 // 0x0044c030
    __forceinline bool HasAnyBlockFlag() { return reinterpret_cast<m00435d40::Entity*>(this)->HasAnyBlockFlag(); }
    void SetFlag(int flag, bool v); // 0x00435a10
    const cSPVector3& GetPosition() const { return mPosition; }
    const cSPMatrix3& GetOrientation() const { return mOrientation; }
    float GetScale() const { return mScale; }
};

struct AllocTag {
    AllocTag() {}
};

struct TagFalse {
    TagFalse() {}
};

struct __declspec(align(4)) TorsoBlockVec {
    RetailEditorBlock** mpBegin;
    RetailEditorBlock** mpEnd;
    RetailEditorBlock** mpCapacity;
    uint32_t mFixedPad[2];
    uint32_t mOverflow;
    RetailEditorBlock* mBuffer[40];

    void Init(const AllocTag& tag);  // 0x00540470
    void InitFixed();                // 0x004c5df0
    void FreeOverflow();             // 0x00425990
    void PushBackOutOfLine(RetailEditorBlock* const& v);  // 0x00454860

    TorsoBlockVec()
    {
        Init(AllocTag());
        InitFixed();
    }
    ~TorsoBlockVec()
    {
        for (RetailEditorBlock** p = mpBegin; p < mpEnd; ++p) {
        }
        FreeOverflow();
        ReserveScratchSlots<3>();
    }
    void push_back(RetailEditorBlock* const& v)
    {
        PushBackOutOfLine(v);
        ReserveScratchSlots<2>();
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    RetailEditorBlock** begin() { return mpBegin; }
    RetailEditorBlock** end() { return mpEnd; }
    RetailEditorBlock*& operator[](int n)
    {
        RetailEditorBlock** p = mpBegin + n;
        return *p;
    }
};

struct SkinTransform : public cSPTransform {
    float GetScale() const { return mScale; }
    void SetScale(float s) { mScale = s; mModificationCount++; }
    void SetTranslation(const cSPVector3& v)
    {
        mTranslation = v;
        mFlags |= kHasTranslation;
        mModificationCount++;
    }
    void SetRotation(const cSPMatrix3& m)
    {
        mRotation = m;
        mFlags |= kHasRotation;
        mModificationCount++;
    }
};

struct TransformVectorOps {
    SkinTransform* mpBegin;
    SkinTransform* mpEnd;
    SkinTransform* mpCapacity;
    uint32_t mAlloc[2];

    void DoInsertValue(SkinTransform* pos, const SkinTransform& v);
    void EmplaceBack();                                     // 0x004c5eb0
    void clear() { ((Elem38Vector*)this)->erase((Elem38*)mpBegin, (Elem38*)mpEnd); }
    void push_back_default()
    {
        EmplaceBack();
        ReserveScratchSlots<16>();
    }
    SkinTransform& back() { return mpEnd[-1]; }
};

struct BlockPtrVectorOps {
    RetailEditorBlock** mpBegin;
    RetailEditorBlock** mpEnd;
    RetailEditorBlock** mpCapacity;
    uint32_t mAlloc[2];

    void DoAssignFromIterator(RetailEditorBlock** first, RetailEditorBlock** last, TagFalse tag);  // 0x004d04f0
    void assign(RetailEditorBlock** first, RetailEditorBlock** last)
    {
        TagFalse unusedIntegralTag;
        TagFalse unusedCategoryTag;
        (void)unusedIntegralTag;
        (void)unusedCategoryTag;
        DoAssignFromIterator(first, last, TagFalse());
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    RetailEditorBlock*& operator[](int n)
    {
        RetailEditorBlock** p = mpBegin + n;
        return *p;
    }
};

// Retail cSPEditorSkinPart has cDynamicDrawBase at +0xbc (vs dev +0xb8), shifting
// mOrderedBlocks (+0xc0) and mDiffuseTex (+0xfc) by +4B.
struct DrawRefBase {
    virtual void AddRef();
    virtual void Release();
};

struct RetailSkinPart {
    uint8_t mPad0[0x08];
    cRuntimeCreatureResource* mResource;  // +0x08
    uint8_t mPad0c[0xac];
    void* mSkinModel;                     // +0xb8
    DrawRefBase mDrawRef;                 // +0xbc
    uint8_t mPadc0[0x20];
    void* mModel;                         // +0xe0
    void** mMatBegin;                     // +0xe4
    void** mMatEnd;                       // +0xe8
};

struct SkinPartRef {
    RetailSkinPart* mpObject;

    SkinPartRef() {}
    SkinPartRef(RetailSkinPart* object) : mpObject(object)
    {
        if (mpObject)
            mpObject->mDrawRef.AddRef();
    }
    SkinPartRef(const SkinPartRef& other) : mpObject(other.mpObject)
    {
        if (mpObject)
            mpObject->mDrawRef.AddRef();
    }
    ~SkinPartRef()
    {
        if (mpObject)
            mpObject->mDrawRef.Release();
    }
    SkinPartRef& operator=(RetailSkinPart* next)
    {
        if (next != mpObject) {
            RetailSkinPart* prev = mpObject;
            if (next)
                next->mDrawRef.AddRef();
            mpObject = next;
            if (prev)
                prev->mDrawRef.Release();
        }
        return *this;
    }
    void Dtor5d50();                       // 0x004c5d50
    SkinPartRef& Assign5d80(RetailSkinPart* next);  // 0x004c5d80
    SkinPartRef* Copy6150(SkinPartRef* other);      // 0x004c6150
};

struct LimbSkinEntry {
    cSPEditorBlock* mBlock;
    SkinPartRef mSkinPart;

    LimbSkinEntry(cSPEditorBlock* block, const SkinPartRef& skinPart) : mBlock(block), mSkinPart(skinPart) {}
};

__forceinline void DestructLimbEntries(LimbSkinEntry* first, LimbSkinEntry* last)
{
    for (; first < last; ++first)
        first->~LimbSkinEntry();
}

struct LimbSkinVector {
    LimbSkinEntry* mpBegin;
    LimbSkinEntry* mpEnd;
    LimbSkinEntry* mpCapacity;

    void Dtor5f40();                      // 0x004c5f40
    void PushBack5fc0(const LimbSkinEntry& v);  // 0x004c5fc0
    void DoInsertValue(LimbSkinEntry* pos, const LimbSkinEntry& v);
    __forceinline void BaseFree() { reinterpret_cast<RawVec8*>(this)->dealloc(); }
};

struct RetailTransform {
    uint32_t mData[14];
    RetailTransform();
};

struct TransformVector {
    RetailTransform* mpBegin;
    RetailTransform* mpEnd;
    RetailTransform* mpCapacity;

    void EmplaceBack5eb0();               // 0x004c5eb0
};

// Retail nSPSkinner::cPaintRequest inserts 1 bool before mUseEditorAOCache (+0x6a),
// shifting mAbort (+0x6b), mComplete (+0x6c), and mPhongExponent..mGlossFactor (+0x70..+0x78).
struct RetailPaintRequest {
    uint8_t mPad0[0x6b];
    bool mAbort;          // +0x6b
    bool mComplete;       // +0x6c
    uint8_t mPad6d[3];
    float mPhongExponent; // +0x70
    float mPhongFactor;   // +0x74
    float mGlossFactor;   // +0x78
};

struct SkinElement {
    uint32_t mPad0;
    uint16_t mType;
    uint16_t mPad6;
    void* mData;
};

struct SkinElementVector {
    SkinElement** mpBegin;
    SkinElement** mpEnd;
    SkinElement** mpCapacity;
};

struct SkinModelElems {
    uint32_t mPad0[2];
    SkinElementVector mElems;
};

struct PaintShaderData {
    uint8_t mTag;
    uint8_t mPad1[3];
    float mPhongExponent;
    float mPhongFactor;
    uint32_t mPadc;
    float mGlossFactor;
};

class TickState {
public:
    static TickState* Get();       // 0x00401080
    void ClearPtr(void* p);        // 0x00522a40
};

struct DeformRecord {
    uint8_t mPad0[8];
    uint16_t mFlags;
    uint8_t mPadA[0x82];
};

struct DeformRecords {
    DeformRecord* mpBegin;
    DeformRecord* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
};

// Retail cRuntimeCreatureResource keeps its 0x8c-byte deform records in a vector at +0x98.
struct RetailCreatureResource {
    uint8_t mPad0[0x98];
    DeformRecords mDeforms;      // +0x98
};

struct MeshVectorAllocator {
    uint32_t mWords[2];
    MeshVectorAllocator(const AllocTag& tag);  // 0x00429360
};

// eastl::vector<EA::AutoRefCount<cMeshData>, eastl::sp_vector_allocator> (cSkinObject::mBakedParts) with the
// out-of-line members retail calls.
struct MeshVector {
    EA::AutoRefCount<cMeshData>* mpBegin;
    EA::AutoRefCount<cMeshData>* mpEnd;
    EA::AutoRefCount<cMeshData>* mpCapacity;
    MeshVectorAllocator mAllocator;

    MeshVector() : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(AllocTag()) {}
    ~MeshVector();                                                                     // 0x0041eb80
    void erase(EA::AutoRefCount<cMeshData>* first, EA::AutoRefCount<cMeshData>* last);  // 0x00426280
    void clear() { erase(mpBegin, mpEnd); }
    EA::AutoRefCount<cMeshData>& operator[](int n) { return mpBegin[n]; }
};

struct FixedVec8;
__declspec(noinline) void __fastcall FreeFixedVectorOverflow(FixedVec8* self);  // 0x004c64d0

struct FixedVec16 {
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCapacity;
    uint32_t mAlloc[3];
    uint8_t mBuffer[16];

    FixedVec16();                          // 0x004ce9d0
    void Init(int count, uint8_t* value);  // 0x004c60e0
    void insert(uint8_t* position, unsigned count, uint8_t* value);  // 0x004c6560
    void erase(uint8_t* first, uint8_t* last);                       // 0x00514750
    ~FixedVec16()
    {
        for (uint8_t* p = mpBegin; p < mpEnd; ++p) {
        }
        FreeFixed16();
    }
    __forceinline void FreeFixed16() { FreeFixedVectorOverflow(reinterpret_cast<FixedVec8*>(this)); }
};

struct BlockSet128 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAlloc[3];
    uint32_t mBuffer[128];

    BlockSet128(const AllocTag& a);        // 0x00540470
    __forceinline void push_back(const uint32_t& v) { reinterpret_cast<UIntVecOut*>(this)->push_back(v); }
    ~BlockSet128()
    {
        for (uint32_t* p = mpBegin; p < mpEnd; ++p) {
        }
        FreeOverflow();
    }
    __forceinline void FreeOverflow() { reinterpret_cast<mig_s00425240::ObjectVector*>(this)->Free(); }
};

struct BlockSet64 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAlloc[3];
    uint32_t mBuffer[64];

    BlockSet64(const AllocTag& a);         // 0x00540470
    __forceinline void push_back(const uint32_t& v) { reinterpret_cast<UIntVecOut*>(this)->push_back(v); }
    ~BlockSet64();                         // 0x004e1bf0
};

struct FixedVec8Elem {
    int mVal;
    void* mObj;
};

struct FixedVec8 {
    FixedVec8Elem* mpBegin;
    FixedVec8Elem* mpEnd;
    FixedVec8Elem* mpCapacity;
    uint8_t mAlloc[4];
    FixedVec8Elem* mpBuffer;
};

static inline void SetTransformScale(cSPTransform& transform, float scale)
{
    transform.mScale = scale;
    transform.mModificationCount++;
}

static inline void SetTransformTranslation(cSPTransform& transform, const cSPVector3& translation)
{
    transform.mTranslation = translation;
    transform.mFlags |= cSPTransform::kHasTranslation;
    transform.mModificationCount++;
}

static inline void SetTransformRotation(cSPTransform& transform, const cSPMatrix3& rotation)
{
    transform.mRotation = rotation;
    transform.mFlags |= cSPTransform::kHasRotation;
    transform.mModificationCount++;
}

static inline RetailEditorBlock* AsRetailBlock(cSPEditorBlock* block)
{
    return reinterpret_cast<RetailEditorBlock*>(block);
}

static inline cSPEditorBlock* AsEditorBlock(RetailEditorBlock* block)
{
    return reinterpret_cast<cSPEditorBlock*>(block);
}

static inline const RetailPaintRequest* AsRetailPaintRequest(const nSPSkinner::cPaintRequest* req)
{
    return reinterpret_cast<const RetailPaintRequest*>(req);
}

static inline RetailPaintRequest* AsRetailPaintRequest(nSPSkinner::cPaintRequest* req)
{
    return reinterpret_cast<RetailPaintRequest*>(req);
}

static inline RetailSkinPart* AsRetailSkinPart(cSPEditorSkinPart* part)
{
    return reinterpret_cast<RetailSkinPart*>(part);
}

static inline SkinPartRef& AsSkinPartRef(EA::AutoRefCount<cSPEditorSkinPart>& ref)
{
    return reinterpret_cast<SkinPartRef&>(ref);
}

static inline MeshVector& AsMeshVector(eastl::vector<EA::AutoRefCount<cMeshData>, eastl::sp_vector_allocator>& meshes)
{
    return reinterpret_cast<MeshVector&>(meshes);
}

// The header's vector type for cIModelWorld slot 61 (+0xf4, retail 0x0074a690). The slot's name comes from the dev
// PDB's cModelWorld; SPEngine/SPGraphicsModelManager.cpp gives that name to 0x0074a700 (slot 63) instead, so it is
// unconfirmed in retail.
static inline eastl::vector<EA::AutoRefCount<cMeshData>, eastl::sp_vector_allocator>* AsMeshes(MeshVector* meshes)
{
    return reinterpret_cast<eastl::vector<EA::AutoRefCount<cMeshData>, eastl::sp_vector_allocator>*>(meshes);
}

// EA::AutoRefCount<cMeshData>::operator=, as retail inlines it.
static inline void AssignMesh(EA::AutoRefCount<cMeshData>& ref, cMeshData* mesh)
{
    if (mesh != ref.mpObject) {
        cMeshData* old = ref.mpObject;
        if (mesh)
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&mesh->mRefCount.mValue));
        ref.mpObject = mesh;
        if (old)
            old->Release();
    }
}

static inline void SetPaintValues(PaintShaderData* data, uint8_t tag, const RetailPaintRequest* req)
{
    data->mTag = tag;
    data->mPhongExponent = req->mPhongExponent;
    data->mPhongFactor = req->mPhongFactor;
    data->mGlossFactor = req->mGlossFactor;
}

static inline BlockPtrVectorOps& PrevPointers(cSPEditorSkinManager* mgr)
{
    return *reinterpret_cast<BlockPtrVectorOps*>(&mgr->mPreviousTorsoBlockPointers);
}

static inline TransformVectorOps& PrevTransforms(cSPEditorSkinManager* mgr)
{
    return *reinterpret_cast<TransformVectorOps*>(&mgr->mPreviousTorsoBlockTransforms);
}

static inline void UpdateTorsoSkin(cSPEditorSkinPart* skin, TorsoBlockVec& blocks)
{
    skin->Update(*reinterpret_cast<eastl::vector<cSPEditorBlock*, eastl::sp_vector_allocator>*>(&blocks), false);
}

static inline RetailEditorBlock** ModelBlocksBegin(cSPEditorModel* model)
{
    return reinterpret_cast<RetailEditorBlock**>(model->mBlockList.begin());
}

}  // namespace SP

struct SprintfString8 : public eastl::string8 {
    struct CtorSprintf {};
    SprintfString8(CtorSprintf, const char* pFormat, ...);  // 0x00472f50
    ~SprintfString8();                                      // 0x00530670
};

struct C_004e1bf0 { void FUN_004e1bf0(); };                    // 0x004e1bf0
struct TransformVec_s0041e090 { void clearDtors(); };          // 0x0041e090
int GetSetting8();                                              // 0x00401080
struct AtomicRefCounted {  // defined in SPBake/SPEditorBaker.cpp
    int Release();  // 0x00402420
};
// The manager as its destructor sees it: retail's first base has no base of its own.
namespace SkinManagerDtor {
struct Unknown { virtual int AddRef(); virtual int Release(); virtual ~Unknown() {} };
struct Counted { virtual ~Counted() {} int mRefCount; };
struct PaintRequestObject : EA::RefCountTemplate<int> {         // Release is 0x00453540
    int AddRef() { return mRefCount++ + 1; }
};
struct DrawObject { virtual int AddRef(); virtual int Release(); };
struct SkinPartData { virtual ~SkinPartData(); char pad4[0xbc - 4]; };
struct SkinPartObject : SkinPartData, DrawObject {};         // counted through its second base
template <class T, int Slots> struct Ref {
    T* mpObject;
    ~Ref() { ReserveScratchSlots<Slots>(); if (mpObject) mpObject->Release(); }
};
template <class T> struct Ref<T, 0> {
    T* mpObject;
    ~Ref() { if (mpObject) mpObject->Release(); }
};
struct PaintRef : Ref<PaintRequestObject, 3> {
    void Set(PaintRequestObject* object)
    {
        if (object != mpObject) {
            PaintRequestObject* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
            ReserveScratchSlots<3>();
        }
    }
    PaintRequestObject* Get() const { return mpObject; }
};
struct Limbs { int mWords[5]; ~Limbs() { ((SP::LimbSkinVector*)this)->Dtor5f40(); } };
struct Blocks { int mWords[5]; ~Blocks() { ((C_004e1bf0*)this)->FUN_004e1bf0(); } };
struct Transforms { int mWords[5]; ~Transforms() { ((TransformVec_s0041e090*)this)->clearDtors(); } };
struct Manager : Unknown, Counted {
    void* mApp; void* mModel; void* mWorld;                     // +0x0c
    Ref<SkinPartObject, 0> mTorsoSkin;                          // +0x18
    Ref<SkinPartObject, 4> mCompleteSkin;                       // +0x1c
    Transforms mPreviousTransforms;                             // +0x20
    Blocks mPreviousBlocks;                                     // +0x34
    Limbs mLimbSkins;                                           // +0x48
    PaintRef mPaintRequest;                                     // +0x5c
    int mDefaultMaterial; int mTextureKey[3];                   // +0x60
    Ref<AtomicRefCounted, 0> mDiffuseTex, mNormalTex;              // +0x70
    virtual ~Manager();
};
}
// @ 0x004c2eb0
SkinManagerDtor::Manager::~Manager()
{
    if (((SP::cSPEditorSkinManager*)this)->IsSkinPaintRunning()) {
        PaintRequestObject* const request = mPaintRequest.Get();
        ((nSPSkinner::cPaintSystem*)GetSetting8())->CancelPaintRequest((nSPSkinner::cPaintRequest*)request);
        mPaintRequest.Set(0);
    }
}

// @ 0x004c3030
namespace SP {
void* cSPEditorSkinManager::AsInterface(EA::COM::InterfaceId id)
{
    switch (id) {
    case 0xcfeb4c03:
        return this;
        break;
    case 0xee3f516e:
        return this;
    }
    return 0;
}
}  // namespace SP

struct RasterTex {                                  // cTextureInstance, retail inlines AddRef and calls AtomicRefCounted::Release
    void* mRaster;
    unsigned char mFlags;
    int mRefCount;
    int AddRef() { return _InterlockedExchangeAdd((volatile long*)&mRefCount, 1) + 1; }
    int Release();                                  // 0x00402420
};
typedef EA::AutoRefCount<RasterTex> RasterTexRef;
struct RasterIdGenerator {
    virtual void i0();
    virtual void Generate(EA::ResourceMan::Key* key, uint32_t type, int a, int b, int c, int d);   // +0x04
};
extern "C" RasterIdGenerator* IDGenerator_0067de60() throw(...);          // 0x0067de60
void RegisterCreatureModels(int instance, unsigned int group, int diffuse, int normal, int e);   // 0x004615e0
extern "C" char g_15d8e28[];                        // 0x015d8e28
struct RasterSkinPart : public SP::cSPEditorSkinPart {
    void SetModel(uint32_t instance, uint32_t group, bool allowHighQuality);   // 0x004cc470
};
// @ 0x004c3070  Built /Od: the local names set the frame layout.
struct SkinRaster_s004c3070 {
    void create_ui_raster(int app, int model, int world);
};
void SkinRaster_s004c3070::create_ui_raster(int a4, int a8, int a12)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l60_k;
    int v_l56_b;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    *(int*)((char*)(int)this + 12) = a4;
    *(int*)((char*)(int)this + 16) = a8;
    *(int*)((char*)(int)this + 20) = a12;
    IDGenerator_0067de60()->Generate((EA::ResourceMan::Key*)((int)this + 100), 793667612, 96, 0, 41, 0);
    v_l12_40 = (int)this + 116;
    if ((int)*(int*)(char*)v_l12_40 != 0) {
        v_l8 = (int)(int)*(int*)(char*)v_l12_40;
        *(int*)(char*)v_l12_40 = 0;
        ((RasterTex*)v_l8)->Release();
    }
    v_l20_q = (int)this + 112;
    if ((int)*(int*)(char*)v_l20_q != 0) {
        v_l16_i = (int)(int)*(int*)(char*)v_l20_q;
        *(int*)(char*)v_l20_q = 0;
        ((RasterTex*)v_l16_i)->Release();
    }
    RegisterCreatureModels((int)*(int*)((char*)(int)this + 100), (unsigned int)*(int*)((char*)(int)this + 108), v_l20_q, v_l12_40, (int)g_15d8e28);
    v_l24 = (int)(int)*(int*)((char*)(int)this + 24);
    ((RasterSkinPart*)v_l24)->SetModel((unsigned int)267092226, (unsigned int)-269778708, true);
    v_l28 = (int)(int)*(int*)((char*)(int)this + 28);
    ((RasterSkinPart*)v_l28)->SetModel((unsigned int)-806128334, (unsigned int)-269778708, true);
    v_l32 = (int)(int)*(int*)((char*)(int)this + 28);
    v_l44_e = v_l32 + 252;
    v_l40 = (int)(int)*(int*)((char*)(int)this + 112);
    if (v_l40 != (int)*(int*)(char*)v_l44_e) {
        v_l36_i = (int)(int)*(int*)(char*)v_l44_e;
        if (v_l40 != 0) {
            _InterlockedIncrement((long volatile*)((v_l40) + 8));
        }
        *(int*)(char*)v_l44_e = v_l40;
        if (v_l36_i != 0) {
            ((RasterTex*)v_l36_i)->Release();
        }
    }
    v_l48_y = (int)(int)*(int*)((char*)(int)this + 28);
    v_l60_k = v_l48_y + 256;
    v_l56_b = (int)(int)*(int*)((char*)(int)this + 116);
    if (v_l56_b != (int)*(int*)(char*)v_l60_k) {
        v_l52 = (int)(int)*(int*)(char*)v_l60_k;
        if (v_l56_b != 0) {
            _InterlockedIncrement((long volatile*)((v_l56_b) + 8));
        }
        *(int*)(char*)v_l60_k = v_l56_b;
        if (v_l52 != 0) {
            ((RasterTex*)v_l52)->Release();
        }
    }
    return;
}

// @ 0x004c3230
namespace SP {
void cSPEditorSkinManager::UpdateTorso(cEditorUIState uiState)
{
    if (mModel == 0 || mTorsoSkin == 0 || mSceneObjectModelWorld == 0)
        return;
    {
        TorsoBlockVec torsoList;
        int numBlocks = mModel->GetBlockCount();
        RetailEditorBlock** blocksPtr = ModelBlocksBegin(mModel);
        for (int iBlock = 0; iBlock < numBlocks; iBlock++) {
            RetailEditorBlock* block = blocksPtr[iBlock];
            if (block->IsValid() && block->mFlags.test(7))
                torsoList.push_back(block);
        }

        bool dirty = false;
        if (torsoList.size() == PrevPointers(this).size()) {
            for (int index = 0, count = torsoList.size(); index < count; index++) {
                if (PrevPointers(this)[index] != torsoList.mpBegin[index]) {
                    dirty = true;
                    break;
                }
                SkinTransform* transform = PrevTransforms(this).mpBegin + index;
                if (transform->GetScale() != torsoList[index]->GetScale() ||
                    Vector3_NotEqual(transform->mTranslation, torsoList[index]->GetPosition()) ||
                    NotEqual(transform->mRotation, torsoList[index]->GetOrientation())) {
                    dirty = true;
                    break;
                }
            }
        } else {
            dirty = true;
        }

        if (dirty) {
            reinterpret_cast<BlockPtrVectorOps*>(&mPreviousTorsoBlockPointers)->assign(torsoList.begin(), torsoList.end());
            PrevTransforms(this).clear();
            for (int q = 0, num = torsoList.size(); q < num; q++) {
                PrevTransforms(this).push_back_default();
                PrevTransforms(this).back().SetScale(torsoList[q]->GetScale());
                PrevTransforms(this).back().SetTranslation(torsoList[q]->GetPosition());
                PrevTransforms(this).back().SetRotation(torsoList[q]->GetOrientation());
            }
            UpdateTorsoSkin(mTorsoSkin, torsoList);
            mTorsoSkin->UpdateSceneObject(mSceneObjectModelWorld);
        }

        uint32_t matKey = 0xca9bb36f;
        mTorsoSkin->SetVisibility(uiState.mIsSelected || uiState.mIsRollover);
        if (uiState.mIsSelected && uiState.mIsRollover)
            matKey = 0xc276b918;
        else if (uiState.mIsSelected)
            matKey = 0x5097cfd3;
        else if (uiState.mIsRollover)
            matKey = 0x154a1133;
        mTorsoSkin->SetDefaultMaterial(matKey);
    }
}
}  // namespace SP
struct FixedVec1_6560 { void FUN_004c6560(char *, unsigned int, char *); };

struct S23_004c38e0;
struct S11_004c38e0;
struct S16_004c38e0;
struct il2c_ov0_s004c38e0 { virtual void s0(); };
struct il2c_oh0_s004c38e0 { char pad[188]; il2c_ov0_s004c38e0 m; };
struct il2c_ov1_s004c38e0 { virtual void s0(); virtual void s1(); };
struct il2c_oh1_s004c38e0 { char pad[188]; il2c_ov1_s004c38e0 m; };
struct il2c_gm0_s004c38e0 { void m(); };
typedef void (il2c_gm0_s004c38e0::*il2c_gp0_s004c38e0)();
struct il2c_gm1_s004c38e0 { void m(); };
typedef void (il2c_gm1_s004c38e0::*il2c_gp1_s004c38e0)();

extern "C" unsigned char g_013eb430[];
struct C_00425990_s004c38e0 { void FUN_00425990(); };
struct C_00435a10_s004c38e0 { void FUN_00435a10(unsigned int, unsigned int); };
struct C_00435d40_s004c38e0 { bool FUN_00435d40(); };
struct C_0044c030_s004c38e0 { bool FUN_0044c030(); };
struct C_00454860_s004c38e0 { void FUN_00454860(unsigned int); };
struct C_004c5d50_s004c38e0 { void FUN_004c5d50(); };
struct C_004c5e30_s004c38e0 { void FUN_004c5e30(); };
struct C_004c5e70_s004c38e0 { void FUN_004c5e70(); };
struct C_004c5fc0_s004c38e0 { void FUN_004c5fc0(unsigned int); };
struct C_004c60e0_s004c38e0 { void FUN_004c60e0(unsigned int, unsigned int); };
struct C_004c6150_s004c38e0 { void FUN_004c6150(unsigned int); };
struct C_004c64d0_s004c38e0 { void FUN_004c64d0(); };
struct C_004cc190_s004c38e0 { int FUN_004cc190(); };
struct C_004cc760_s004c38e0 { int FUN_004cc760(); };
struct C_004ce9d0_s004c38e0 { void FUN_004ce9d0(); };
struct C_004e1bf0_s004c38e0 { void FUN_004e1bf0(); };
struct C_00540470_s004c38e0 { void FUN_00540470(unsigned int); };
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
__forceinline bool il2c_cc_ne_s004c38e0(int a, int b) { return a != b; }
template<class T> __forceinline bool il2c_nz_s004c38e0(T v) { return v != 0; }
template<class T> __forceinline T il2c_k_s004c38e0(T v) { return v; }

struct FixedVectorPtr4 { FixedVectorPtr4(); };                    // 0x004ce9d0
struct D_004c38e0 {
    void FUN_004c38e0(int a4, int a8, int a12, int a16);
    void FUN_004c3230(unsigned int, unsigned int);
    int FUN_004c4290();
    char pad_0[16];
    S23_004c38e0* f_10;
    int f_14;
    char pad_18[4];
    int f_1c;
    char pad_20[40];
    int f_48;
    int f_4c;
    char pad_50[16];
    int f_60;
};
struct S2_004c38e0 {
    int f_0;
    int f_4;
};
struct S4_004c38e0 {
    void FUN_004cd020(unsigned int);
};
struct S5_004c38e0 {
    void FUN_004cc470(unsigned int, unsigned int, unsigned int);
};
struct S6_004c38e0 {
    void FUN_004cc7d0(unsigned int);
};
struct S7_004c38e0 {
    void FUN_004cca40(unsigned int);
};
struct S8_004c38e0 {
    char pad_0[4];
    S7_004c38e0* f_4;
};
struct S10_004c38e0 {
    char pad_0[4];
    S11_004c38e0* f_4;
};
struct S11_004c38e0 {
    void FUN_004cc540(unsigned int, unsigned int);
};
struct S12_004c38e0 {
    void FUN_004cc6f0();
};
struct S15_004c38e0 {
    char pad_0[8];
    S16_004c38e0* f_8;
};
struct S16_004c38e0 {
    char pad_0[24];
    int f_18;
};
struct S20_004c38e0 {
    char pad_0[80];
    unsigned char f_50;
};
struct S21_004c38e0 {
    void FUN_004c5d80(unsigned int);
    int f_0;
};
struct S23_004c38e0 {
    int FUN_004accf0();
    char pad_0[24];
    int f_18;
    char pad_1c[60];
    int f_58;
};

// @ 0x004c38e0
void SP::cSPEditorSkinManager::Update(cSPEditorBlock* unused, bool paintAll, cEditorUIState uiState)
{
    int v_l8;
    int dead_5_b[15];
    int dead_4[15];
    int dead_3_46[15];
    int dead_2_10[15];
    int dead_1_33[15];
    int dead_0[15];
    int v_l544;
    int v_l540_10;
    int dead_8_19[12];
    int dead_7_11[15];
    int dead_6[15];
    char v_l1061_w;
    S7_004c38e0* v_l1060_m;
    S8_004c38e0* v_l1056_31;
    S7_004c38e0* v_l1052;
    S6_004c38e0* v_l1048_m;
    S5_004c38e0* v_l1044_d;
    S4_004c38e0* v_l1040_a;
    int dead_27[3];
    S2_004c38e0* v_l1024_f;
    S2_004c38e0* v_l1020_u;
    unsigned char v_l1013_z;
    int v_l1012_i;
    unsigned char v_l1005_a;
    int v_l1004_z;
    int v_l1000_x;
    int dead_26_i[2];
    unsigned char v_l985_24;
    int v_l984_15;
    unsigned char v_l977_11;
    int v_l976_18;
    int dead_22_f[2];
    S2_004c38e0* v_l964_50;
    int dead_21_f[2];
    char v_l949;
    int v_l948_c;
    C_004cc190_s004c38e0* v_l944_13;
    int v_l940_19;
    int v_l936_a;
    int v_l932_c;
    int v_l928;
    unsigned char v_l921_27;
    int v_l920_32;
    int v_l916_28;
    int v_l912_a;
    S21_004c38e0* v_l908;
    int v_l904_13;
    int v_l900_32;
    int v_l896_c;
    int dead_17_q[9];
    int dead_16_n[15];
    int dead_15[15];
    int dead_14_g[15];
    int dead_13_o[15];
    unsigned char v_l613_27;
    int v_l612;
    int v_l608_a;
    unsigned char v_l601_30;
    int v_l600_27;
    int v_l596_25;
    unsigned char v_l589;
    int* v_l588_17;
    int v_l584_b;
    int v_l580_21;
    int dead_9[8];
    S16_004c38e0* v_l1120_k;
    S15_004c38e0* v_l1116_k;
    int v_l1112_i;
    S6_004c38e0* v_l1108;
    S11_004c38e0* v_l1104_e;
    unsigned char v_l1097;
    int v_l1096;
    S12_004c38e0* v_l1092_9;
    S11_004c38e0* v_l1088_p;
    S10_004c38e0* v_l1084_41;
    int v_l1080_n;
    int v_l1076_g;
    int dead_31_a[2];
    S2_004c38e0* v_l1124;
    int dead_33[3];
    int v_l1156_b;
    int dead_32_g[3];
    int v_l1140_40;
    S20_004c38e0* v_l1136;
    S7_004c38e0* v_l1132_3;
    S8_004c38e0* v_l1128;
    ((SP::cSPEditorSkinManager*)this)->UpdateTorso(uiState);
    if (((D_004c38e0*)this)->f_10 != 0) {
        v_l8 = ((SP::cSPEditorModel*)((D_004c38e0*)this)->f_10)->GetBlockCount();
        v_l948_c = ((D_004c38e0*)this)->f_10->f_18;
        v_l588_17 = (int*)v_l948_c;
        v_l589 = 0;
        ((C_00540470_s004c38e0*)&v_l544)->FUN_00540470((int)&v_l949);
        ((B_004c5e30*)&v_l544)->FUN_004c5e30();
        ((FixedVectorPtr4*)&v_l584_b)->FixedVectorPtr4::FixedVectorPtr4();
        v_l921_27 = 0;
        v_l964_50 = (S2_004c38e0*)&((D_004c38e0*)this)->f_48;
        ((SP::FixedVec16*)&v_l584_b)->Init((v_l964_50->f_4 - v_l964_50->f_0) >> 3, (uint8_t*)(int)&v_l921_27);
        v_l596_25 = 0;
        for (; v_l596_25 < v_l8; ++v_l596_25) {
            v_l600_27 = v_l588_17[v_l596_25];
            if (((C_0044c030_s004c38e0*)v_l600_27)->FUN_0044c030()) {
                if (((m00435d40::Entity*)v_l600_27)->HasAnyBlockFlag()) {
                    v_l601_30 = 0;
                    if (il2c_k_s004c38e0((unsigned int)10) < 60) {
                        v_l976_18 = *(int*)((char*)v_l600_27 + (int)(il2c_k_s004c38e0((unsigned int)10) >> 5) * 4 + 3528);
                        v_l977_11 = (unsigned char)il2c_nz_s004c38e0((1 << (int)(unsigned int)(il2c_k_s004c38e0((unsigned int)10) % 32)) & v_l976_18);
                    } else {
                        v_l977_11 = 0;
                    }
                    if (v_l977_11 != 0) {
                        if (il2c_k_s004c38e0((unsigned int)9) < 60) {
                            v_l984_15 = *(int*)((char*)v_l600_27 + (int)(il2c_k_s004c38e0((unsigned int)9) >> 5) * 4 + 3528);
                            v_l985_24 = (unsigned char)il2c_nz_s004c38e0((1 << (int)(unsigned int)(il2c_k_s004c38e0((unsigned int)9) % 32)) & v_l984_15);
                        } else {
                            v_l985_24 = 0;
                        }
                        v_l601_30 = v_l985_24;
                    }
                    v_l589 = (unsigned char)(unsigned char)(int)((int)v_l589 | (int)v_l601_30);
                    ((C_00454860_s004c38e0*)&v_l544)->FUN_00454860((int)&v_l600_27);
                } else {
                    v_l1000_x = *(int*)((char*)v_l600_27 + 0x33c);
                    if ((unsigned char)il2c_cc_ne_s004c38e0(v_l1000_x, 0) == 0) {
                        if (il2c_k_s004c38e0((unsigned int)11) < 60) {
                            v_l1004_z = *(int*)((char*)v_l600_27 + (int)(il2c_k_s004c38e0((unsigned int)11) >> 5) * 4 + 3528);
                            v_l1005_a = (unsigned char)il2c_nz_s004c38e0((1 << (int)(unsigned int)(il2c_k_s004c38e0((unsigned int)11) % 32)) & v_l1004_z);
                        } else {
                            v_l1005_a = 0;
                        }
                        if (v_l1005_a != 0) {
                            if (il2c_k_s004c38e0((unsigned int)10) < 60) {
                                v_l1012_i = *(int*)((char*)v_l600_27 + (int)(il2c_k_s004c38e0((unsigned int)10) >> 5) * 4 + 3528);
                                v_l1013_z = (unsigned char)il2c_nz_s004c38e0((1 << (int)(unsigned int)(il2c_k_s004c38e0((unsigned int)10) % 32)) & v_l1012_i);
                            } else {
                                v_l1013_z = 0;
                            }
                            if (v_l1013_z != 0) {
                                v_l612 = -1;
                                v_l608_a = -1;
                                v_l904_13 = 0;
                                v_l1020_u = (S2_004c38e0*)&((D_004c38e0*)this)->f_48;
                                v_l900_32 = (v_l1020_u->f_4 - v_l1020_u->f_0) >> 3;
                                for (; v_l612 == -1 && v_l904_13 < v_l900_32; ++v_l904_13) {
                                    if (*(int*)((char*)((D_004c38e0*)this)->f_48 + v_l904_13 * 8) == v_l600_27) {
                                        v_l612 = v_l904_13;
                                    } else if (*(int*)((char*)((D_004c38e0*)this)->f_48 + v_l904_13 * 8) == 0) {
                                        v_l608_a = v_l904_13;
                                    }
                                }
                                if (v_l612 == -1) {
                                    if (v_l608_a == -1) {
                                        v_l1024_f = (S2_004c38e0*)&((D_004c38e0*)this)->f_48;
                                        v_l608_a = (v_l1024_f->f_4 - v_l1024_f->f_0) >> 3;
                                        v_l936_a = 0;
                                        if (v_l936_a != 0) {
                                            ((il2c_oh0_s004c38e0*)v_l936_a)->m.s0();
                                        }
                                        v_l940_19 = 0;
                                        v_l932_c = v_l940_19;
                                        ((SP::SkinPartRef*)&v_l928)->Copy6150((SP::SkinPartRef*)(int)&v_l936_a);
                                        ((SP::LimbSkinVector*)&((D_004c38e0*)this)->f_48)->PushBack5fc0(*(const SP::LimbSkinEntry*)(int)&v_l932_c);
                                        ((SP::SkinPartRef*)&v_l928)->Dtor5d50();
                                        if (v_l936_a != 0) {
                                            ((il2c_oh1_s004c38e0*)v_l936_a)->m.s1();
                                        }
                                        v_l908 = (S21_004c38e0*)(((D_004c38e0*)this)->f_4c - 4);
                                        v_l944_13 = (C_004cc190_s004c38e0*)operator new[](304, (const char*)g_013eb430, 0, 0, 0, 0);
                                        ((SP::SkinPartRef*)v_l908)->Assign5d80((SP::RetailSkinPart*)(v_l944_13 != 0 ? v_l944_13->FUN_004cc190() : 0));
                                        v_l1040_a = (S4_004c38e0*)v_l908->f_0;
                                        v_l1040_a->FUN_004cd020(((D_004c38e0*)this)->f_60);
                                        v_l1044_d = (S5_004c38e0*)v_l908->f_0;
                                        v_l1044_d->FUN_004cc470(v_l608_a - 1879181160, -269778708, 1);
                                        v_l1048_m = (S6_004c38e0*)v_l908->f_0;
                                        v_l1048_m->FUN_004cc7d0(((D_004c38e0*)this)->f_14);
                                        v_l1052 = (S7_004c38e0*)v_l908->f_0;
                                        ((SP::cSPEditorSkinPart*)v_l1052)->SetVisibility(0 != 0);
                                    }
                                    *(int*)((char*)((D_004c38e0*)this)->f_48 + v_l608_a * 8) = v_l600_27;
                                    v_l1056_31 = (S8_004c38e0*)(((D_004c38e0*)this)->f_48 + (v_l608_a << 3));
                                    v_l1060_m = v_l1056_31->f_4;
                                    ((SP::cSPEditorSkinPart*)v_l1060_m)->SetVisibility(1 != 0);
                                    v_l612 = v_l608_a;
                                }
                                *(unsigned char*)(v_l584_b + v_l612) = 1;
                                ((C_00540470_s004c38e0*)&v_l896_c)->FUN_00540470((int)&v_l1061_w);
                                ((B_004c5e70*)&v_l896_c)->FUN_004c5e70();
                                ((C_00454860_s004c38e0*)&v_l896_c)->FUN_00454860((int)&v_l600_27);
                                v_l613_27 = SP::CollectPartsRec((SP::cSPEditorBlock_s0048_c0f0*)v_l600_27, *(vector_s0048_c0f0<SP::cSPEditorBlock_s0048_c0f0*>*)&v_l896_c);
                                if ((int)v_l613_27 != 0 || (v_l1076_g = (int)(int)((int)*(int*)((char*)(int)this + 72) + (v_l612 << 3)), v_l1080_n = (int)(int)*(int*)((char*)v_l1076_g + 4), !((int)(unsigned char)((SP::SkinPartRetailTargets*)v_l1080_n)->NeedsHighQualityPass() == 0))) {
                                    v_l1084_41 = (S10_004c38e0*)(((D_004c38e0*)this)->f_48 + (v_l612 << 3));
                                    v_l1088_p = v_l1084_41->f_4;
                                    v_l1088_p->FUN_004cc540((int)&v_l896_c, 0);
                                }
                                ((C_004e1bf0*)&v_l896_c)->FUN_004e1bf0();
                            }
                        }
                    }
                }
            }
        }
        if (v_l589 != 0) {
            v_l1092_9 = (S12_004c38e0*)((D_004c38e0*)this)->f_1c;
            v_l1092_9->FUN_004cc6f0();
        }
        v_l1096 = ((D_004c38e0*)this)->f_1c;
        if (!((int)(unsigned char)((SP::SkinPartRetailTargets*)v_l1096)->NeedsHighQualityPass() == 0) || (v_l1097 = (unsigned char)(unsigned char)*(unsigned char*)((char*)(int)*(int*)((char*)(int)this + 16) + 80), (int)v_l1097 != 0) || (int)(unsigned char)paintAll != 0) {
            v_l589 = 1;
        }
        if (v_l589 != 0) {
            v_l1104_e = (S11_004c38e0*)((D_004c38e0*)this)->f_1c;
            v_l1104_e->FUN_004cc540((int)&v_l544, (unsigned char)paintAll);
            v_l1108 = (S6_004c38e0*)((D_004c38e0*)this)->f_1c;
            v_l1108->FUN_004cc7d0(((D_004c38e0*)this)->f_14);
            v_l1112_i = ((D_004c38e0*)this)->f_10->f_58;
            v_l1116_k = (S15_004c38e0*)((D_004c38e0*)this)->f_1c;
            v_l1120_k = v_l1116_k->f_8;
            v_l1120_k->f_18 = v_l1112_i;
        }
        v_l916_28 = 0;
        v_l1124 = (S2_004c38e0*)&((D_004c38e0*)this)->f_48;
        v_l912_a = (v_l1124->f_4 - v_l1124->f_0) >> 3;
        for (; v_l916_28 < v_l912_a; ++v_l916_28) {
            if (*(int*)((char*)((D_004c38e0*)this)->f_48 + v_l916_28 * 8) != 0) {
                if (*(unsigned char*)(v_l584_b + v_l916_28) == 0) {
                    *(int*)((char*)((D_004c38e0*)this)->f_48 + v_l916_28 * 8) = 0;
                    v_l1128 = (S8_004c38e0*)(((D_004c38e0*)this)->f_48 + (v_l916_28 << 3));
                    v_l1132_3 = v_l1128->f_4;
                    ((SP::cSPEditorSkinPart*)v_l1132_3)->SetVisibility(0 != 0);
                }
            }
        }
        v_l920_32 = 0;
        for (; v_l920_32 < v_l8; ++v_l920_32) {
            ((C_00435a10_s004c38e0*)v_l588_17[v_l920_32])->FUN_00435a10(9, 0);
        }
        v_l1136 = (S20_004c38e0*)((D_004c38e0*)this)->f_10;
        v_l1136->f_50 = 0;
        v_l1140_40 = v_l584_b;
        for (; (unsigned int)v_l1140_40 < (unsigned int)v_l580_21; ++v_l1140_40) {
        }
        SP::FreeFixedVectorOverflow((SP::FixedVec8*)&v_l584_b);
        v_l1156_b = v_l544;
        for (; (unsigned int)v_l1156_b < (unsigned int)v_l540_10; v_l1156_b += 4) {
        }
        ((C_00425990_s004c38e0*)&v_l544)->FUN_00425990();
    }
    ((SP::cSPEditorSkinManager*)this)->UpdatePaintedSkin();
}

template<class T> __forceinline T il2c_k_s004c4290(T v) { return v; }
// @ 0x004c4290
namespace SP {
void cSPEditorSkinManager::UpdatePaintedSkin()
{
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    unsigned char v_l9_f;
    int v_l8;
    int v_l60_b;
    int v_l56_d;
    int v_l52_i;
    int v_l48_i;
    int v_l44;
    int v_l40_w;
    int v_l36;
    int v_l72_e;
    int v_l68_6;
    int v_l64;
    int v_l92_c;
    int v_l88;
    int v_l84_i;
    int v_l80_d;
    int v_l76;
    if ((int)mPaintEnabled != 0) {
        v_l36 = *(int*)((char*)this + 92);
        if (v_l36 != 0) {
            v_l40_w = *(int*)((char*)this + 28);
            if (v_l40_w != 0) {
                v_l44 = *(int*)((char*)this + 28);
                v_l48_i = *(int*)((char*)v_l44 + 8);
                v_l16_i = (int)((int(__cdecl*)(...))&FUN_004bb860)((unsigned int)*(int*)((char*)v_l48_i + 24));
                if (v_l16_i == 1133470535) {
                    v_l9_f = 5;
                } else {
                    if (v_l16_i == 1033349348) {
                        v_l9_f = 4;
                    } else {
                        v_l9_f = 7;
                    }
                }
                v_l52_i = *(int*)((char*)this + 28);
                v_l8 = *(int*)((char*)v_l52_i + 184);
                if (v_l8 != 0) {
                    if ((int)(unsigned char)(int)((VectorU32*)(v_l8 + 8))->empty() == 0) {
                        if ((int)*(unsigned short*)((char*)*(int*)((char*)*(int*)((char*)v_l8 + 8) + (il2c_k_s004c4290(0) << 2)) + 4) == 528) {
                            v_l20_q = *(int*)((char*)*(int*)((char*)*(int*)((char*)v_l8 + 8) + (il2c_k_s004c4290(0) << 2)) + 8);
                            *(unsigned char*)(char*)v_l20_q = (unsigned char)(unsigned char)v_l9_f;
                            v_l56_d = *(int*)((char*)this + 92);
                            *(float*)((char*)v_l20_q + 4) = *(float*)((char*)v_l56_d + 112);
                            v_l60_b = *(int*)((char*)this + 92);
                            *(float*)((char*)v_l20_q + 8) = *(float*)((char*)v_l60_b + 116);
                            v_l64 = *(int*)((char*)this + 92);
                            *(float*)((char*)v_l20_q + 16) = *(float*)((char*)v_l64 + 120);
                        }
                    }
                }
                v_l28_g = 0;
                v_l68_6 = *(int*)((char*)this + 28);
                v_l72_e = v_l68_6 + 228;
                v_l24 = (int)((int)(*(int*)((char*)v_l72_e + 4) - *(int*)(char*)v_l72_e) >> 2);
                for (; v_l28_g < v_l24; v_l28_g = v_l28_g + 1) {
                    v_l76 = *(int*)((char*)this + 28);
                    v_l80_d = (int)(*(int*)((char*)v_l76 + 228) + (v_l28_g << 2));
                    v_l8 = *(int*)(char*)v_l80_d;
                    if (v_l8 != 0) {
                        if ((int)(unsigned char)(int)((VectorU32*)(v_l8 + 8))->empty() == 0) {
                            if ((int)*(unsigned short*)((char*)*(int*)((char*)*(int*)((char*)v_l8 + 8) + (il2c_k_s004c4290(0) << 2)) + 4) == 528) {
                                v_l32_p = *(int*)((char*)*(int*)((char*)*(int*)((char*)v_l8 + 8) + (il2c_k_s004c4290(0) << 2)) + 8);
                                *(unsigned char*)(char*)v_l32_p = (unsigned char)(unsigned char)v_l9_f;
                                v_l84_i = *(int*)((char*)this + 92);
                                *(float*)((char*)v_l32_p + 4) = *(float*)((char*)v_l84_i + 112);
                                v_l88 = *(int*)((char*)this + 92);
                                *(float*)((char*)v_l32_p + 8) = *(float*)((char*)v_l88 + 116);
                                v_l92_c = *(int*)((char*)this + 92);
                                *(float*)((char*)v_l32_p + 16) = *(float*)((char*)v_l92_c + 120);
                            }
                        }
                    }
                }
            }
        }
    }
}
}  // namespace SP

namespace SP {
// @ 0x004c45d0
cMWModel* cSPEditorSkinManager::GetModel(cSPEditorSkinManager::eSkinIdentifier which)
{
    switch (which) {
    case kSPSkinTorso:
        return mTorsoSkin->mModel;
        break;
    case kSPSkinTorsoAndLimbs:
        return mCompleteSkin->mModel;
        break;
    }
    return 0;
}
}

struct S14_004c4650;
struct il2c_vc0_s004c4650 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60();
    virtual void s61(int, int);
};

extern "C" int __cdecl FUN_00401080(...);
struct C_0041eb80_s004c4650 { int FUN_0041eb80(); };
struct C_0041ee90_s004c4650 { void FUN_0041ee90(unsigned int); };
struct C_00426280_s004c4650 { void FUN_00426280(unsigned int, unsigned int); };
struct C_005227a0_s004c4650 { void FUN_005227a0(); };
struct C_00522a40_s004c4650 { void FUN_00522a40(unsigned int); };
struct C_00526430_s004c4650 { bool FUN_00526430(); };
#pragma pack(push, 1)
struct il2c_pi_4_int_8919c3cc_s004c4650 { char pad[4]; int x; __forceinline int f() { return (int)((int)x++ + 1); } };
#pragma pack(pop)
template<class T> __forceinline T il2c_k_s004c4650(T v) { return v; }

struct Elem24 { Elem24* Identity(int unused); };                  // 0x00429360
namespace mig_s00425a80 { struct ThreadedPtr; struct ThreadedVec { ThreadedPtr* erase(ThreadedPtr* first, ThreadedPtr* last); }; }   // 0x00426280
struct D_004c4650 {
    void FUN_004c4650(int a4);
    void FUN_004c38e0(unsigned int, unsigned int, unsigned int, unsigned int);
    bool FUN_004c58b0();
    char pad_0[28];
    int f_1c;
    char pad_20[60];
    int f_5c;
    char pad_60[36];
    unsigned char f_84;
};
struct S2_004c4650 {
    void FUN_00426280(unsigned int, unsigned int);
    int f_0;
    int f_4;
};
struct S3_004c4650 {
    il2c_vc0_s004c4650* f_0;
};
struct S4_004c4650 {
    int f_0;
};
struct S5_004c4650 {
    char pad_0[164];
    int f_a4;
};
struct S6_004c4650 {
    void FUN_00404f90();
};
struct S8_004c4650 {
    int FUN_00453540();
};
struct S9_004c4650 {
    S8_004c4650* f_0;
};
struct S10_004c4650 {
    void FUN_004ca6e0();
};
struct S11_004c4650 {
    void FUN_004cb340();
};
struct S12_004c4650 {
    void FUN_004cb820();
};
struct S13_004c4650 {
    char pad_0[8];
    S14_004c4650* f_8;
};
struct S14_004c4650 {
    char pad_0[152];
    int f_98;
};
struct S15_004c4650 {
    char pad_0[192];
    int f_c0;
};
struct S16_004c4650 {
    char pad_0[8];
    int f_8;
};
struct S17_004c4650 {
    int f_0;
    int f_4;
};
struct B1_004c4650 {
    void FUN_00429360(unsigned int);
    int m[2];
};

// @ 0x004c4650
void SP::cSPEditorSkinManager::SetPaintingEnabled(bool enable)
{
    S3_004c4650* v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    B1_004c4650 v_l20_q;
    int* v_l12_40;
    int v_l8;
    S17_004c4650* v_l92_k;
    int v_l88_12;
    S16_004c4650* v_l84;
    S15_004c4650* v_l80_20;
    S14_004c4650* v_l76_107;
    S13_004c4650* v_l72_l;
    S12_004c4650* v_l68_i;
    S11_004c4650* v_l64_z;
    S10_004c4650* v_l60_f;
    char v_l53_d;
    int v_l52_w;
    int v_l48;
    int v_l104_a;
    S2_004c4650* v_l100_34;
    int v_l96;
    S5_004c4650* v_l128;
    S4_004c4650* v_l124_26;
    S3_004c4650* v_l120_16;
    int dead_0[3];
    int v_l136_13;
    S6_004c4650* v_l132;
    S4_004c4650* obj1;
    int v_l152_13;
    int dead_1[2];
    int dead_2_13[3];
    S8_004c4650* v_l156;
    if ((unsigned char)enable != 0 && ((D_004c4650*)this)->f_84 == 0) {
        *(unsigned char*)&v_l52_w = 0;
        *(unsigned char*)((char*)&v_l52_w + 1) = 0;
        v_l48 = 0;
        ((SP::cSPEditorSkinManager*)this)->Update((cSPEditorBlock*)0, true, *(cEditorUIState*)&v_l52_w);
        v_l60_f = (S10_004c4650*)((D_004c4650*)this)->f_1c;
        v_l60_f->FUN_004ca6e0();
        v_l64_z = (S11_004c4650*)((D_004c4650*)this)->f_1c;
        ((SP::cSkinObject_s004c_b340*)v_l64_z)->BuildMesh();
        v_l68_i = (S12_004c4650*)((D_004c4650*)this)->f_1c;
        ((SP::cSkinObject_s004c_b340*)v_l68_i)->BuildBones();
        v_l72_l = (S13_004c4650*)((D_004c4650*)this)->f_1c;
        v_l76_107 = v_l72_l->f_8;
        v_l36_c = v_l76_107->f_98;
        v_l80_20 = (S15_004c4650*)((D_004c4650*)this)->f_1c;
        v_l12_40 = (int*)v_l80_20->f_c0;
        v_l84 = (S16_004c4650*)((D_004c4650*)this)->f_1c;
        v_l88_12 = v_l84->f_8;
        v_l92_k = (S17_004c4650*)(v_l88_12 + 152);
        v_l8 = (v_l92_k->f_4 - v_l92_k->f_0) / 140;
        v_l32_p = 0;
        v_l28_g = 0;
        v_l24 = 0;
        ((Elem24*)&v_l20_q)->Identity((int)&v_l53_d);
        v_l96 = ((D_004c4650*)this)->f_1c;
        v_l100_34 = (S2_004c4650*)(v_l96 + 164);
        ((mig_s00425a80::ThreadedVec*)v_l100_34)->erase((mig_s00425a80::ThreadedPtr*)v_l100_34->f_0, (mig_s00425a80::ThreadedPtr*)v_l100_34->f_4);
        v_l104_a = ((D_004c4650*)this)->f_1c;
        ((RefVector*)(v_l104_a + 164))->resize(v_l8);
        v_l40_h = 0;
        for (; v_l40_h < v_l8; ++v_l40_h) {
            if ((*(unsigned short*)((char*)v_l36_c + v_l40_h * 140 + 8) & 1) == 0) {
                v_l120_16 = (S3_004c4650*)*(int*)((char*)v_l12_40[v_l40_h] + 0x10);
                v_l44_f = v_l120_16;
                ((mig_s00425a80::ThreadedVec*)&v_l32_p)->erase((mig_s00425a80::ThreadedPtr*)v_l32_p, (mig_s00425a80::ThreadedPtr*)v_l28_g);
                v_l44_f->f_0->s61((int)v_l44_f, (int)&v_l32_p);
                if (!((VectorU32*)&v_l32_p)->empty()) {
                    v_l124_26 = (S4_004c4650*)((il2c_k_s004c4650(0) << 2) + v_l32_p);
                    v_l128 = (S5_004c4650*)((D_004c4650*)this)->f_1c;
                    obj1 = (S4_004c4650*)(v_l128->f_a4 + (v_l40_h << 2));
                    v_l136_13 = v_l124_26->f_0;
                    if (v_l136_13 != obj1->f_0) {
                        v_l132 = (S6_004c4650*)obj1->f_0;
                        if (v_l136_13 != 0) {
                            _InterlockedIncrement((long volatile*)(v_l136_13 + 4));
                        }
                        obj1->f_0 = v_l136_13;
                        if (v_l132 != 0) {
                            v_l132->FUN_00404f90();
                        }
                    }
                }
            }
        }
        ((nSPSkinner::cPaintSystem*)FUN_00401080())->ResetEditorAOCache();
        ((D_004c4650*)this)->f_84 = 1;
        ((RefVector*)&v_l32_p)->RefVector::~RefVector();
    } else {
        if ((unsigned char)enable == 0) {
            if (((D_004c4650*)this)->f_84 != 0) {
                if (((SP::cSPEditorSkinManager*)this)->IsSkinPaintRunning()) {
                    v_l152_13 = ((D_004c4650*)this)->f_5c;
                    ((C_00522a40_s004c4650*)FUN_00401080())->FUN_00522a40(v_l152_13);
                }
                ((nSPSkinner::cPaintSystem*)FUN_00401080())->ResetEditorAOCache();
                S9_004c4650* obj2 = (S9_004c4650*)&((D_004c4650*)this)->f_5c;
                if (obj2->f_0 != 0) {
                    v_l156 = obj2->f_0;
                    if (il2c_k_s004c4650(0) != 0) {
                        ((il2c_pi_4_int_8919c3cc_s004c4650*)il2c_k_s004c4650((char*)0))->f();
                    }
                    obj2->f_0 = 0;
                    if (v_l156 != 0) {
                        ((EA::RefCountTemplate<int>*)v_l156)->Release();
                    }
                }
                ((D_004c4650*)this)->f_84 = 0;
            }
        }
    }
}

// @ 0x004c58b0
namespace SP {
bool cSPEditorSkinManager::IsSkinPaintRunning()
{
    return AsRetailPaintRequest(mPaintRequest) != 0 &&
           !AsRetailPaintRequest(mPaintRequest)->mAbort &&
           !AsRetailPaintRequest(mPaintRequest)->mComplete;
}
}  // namespace SP

// Declarations the functions below use (from _at_004c0000.cpp).
template<int N> inline void ScratchSlots() { uint32_t s[N]; }

struct TexData { int format; int pad4; int pad8; uint16_t w; uint16_t h; };

struct Tex {
    TexData* mpData; uint8_t mFlags; uint8_t mPad[3]; long mnRefCount;
    void Release();                             // AtomicRefCounted::Release @ 0x402420
};

inline void AddRefA(Tex* p) { _InterlockedIncrement(&p->mnRefCount); }

struct ThrObj {                                 // Resource::ThreadedObject: atomic count at +4
    void* vt; long mnRefCount;
    void Release();                             // @ 0x404f90
};

struct ThrRef {
    ThrObj* mp;
    ThrRef& operator=(ThrObj* p) {
        if (p != mp) { ThrObj* old = mp; if (p) _InterlockedIncrement(&p->mnRefCount); mp = p; if (old) old->Release(); }
        return *this;
    }
};

struct SkinKey { uint32_t a, b, c; };

struct SkinObj;

struct SkinRef {
    SkinObj* mp;
    SkinRef& operator=(SkinObj* p);
    SkinRef& AssignA(SkinObj* p);               // operator= with the extra frame hole of the failure-path expansion
};

struct SkinObj {
    void* vt; int mnRefCount; ThrRef mpThr; SkinKey mKey;
    uint32_t mAbil[3]; uint32_t m24; uint32_t m28[3]; uint32_t pad34; cSPColorRGB mPos[3];
    int m5c; int m60; uint8_t pad64; bool f65, f66, f67, f68, f69, f6a, f6b, f6c; uint8_t pad6d[3]; uint32_t pad70[5];
    SkinObj();                                  // @ 0x51df40
    int AddRef() { return mnRefCount++ + 1; }
    void Release();                             // EA::RefCountTemplate<int>::Release @ 0x453540
};

inline SkinRef& SkinRef::operator=(SkinObj* p) {
    if (p != mp) { SkinObj* old = mp; if (p) p->AddRef(); mp = p; if (old) ((EA::RefCountTemplate<int>*)old)->Release(); }
    return *this;
}

inline SkinRef& SkinRef::AssignA(SkinObj* p) {
    if (p != mp) { SkinObj* old = mp; ScratchSlots<3>(); if (p) p->AddRef(); mp = p; if (old) ((EA::RefCountTemplate<int>*)old)->Release(); }
    return *this;
}

struct SkinDesc : public SP::cSPEditorModel {   // the descriptor passed to the update (a cSPEditorModel in retail)
    uint32_t ModelType() { return mModelType; }
};

struct Ed {
    char pad[0x1c]; ThrObj* m1c; char pad1c[0x3c]; SkinRef mpSkin; char pad60[4]; SkinKey mKey; Tex* m70; Tex* m74; char pad3[0x0c]; uint8_t mActive;
    SkinObj* Skin() { return mpSkin.mp; }
    ThrObj* Thr() { return m1c; }
    Tex* Diffuse() { return m70; }
    Tex* Normal() { return m74; }
    bool Check58b0();
    bool Update5200(SkinDesc* desc);
    void Get5910(Tex** a, Tex** b);
    void Diag5980(const wchar_t* dir, const wchar_t* name);
};

// @ 0x004c5910
void Ed::Get5910(Tex** a, Tex** b)
{
    if (a) { *a = Diffuse(); AddRefA(*a); }
    if (b) { *b = Normal(); AddRefA(*b); }
}

// Declarations the functions below use (from _at_004c0000.cpp).

namespace rw { namespace graphics { struct Raster; } }
bool __cdecl SaveTga7b2380(const char* name, rw::graphics::Raster* data);  // 0x007b2380

struct ExtRef_00472b00 {  // defined in SPBake/SPEditorExportUtilities.cpp
    ExtRef_00472b00* Reset();  // 0x00472b00
};

struct ARef {
    Tex* mp;
    ARef() : mp(0) {}
    ~ARef() { if (mp) ((AtomicRefCounted*)mp)->Release(); }
    ARef& operator=(Tex* p) {
        if (p != mp) { Tex* old = mp; if (p) AddRefA(p); mp = p; if (old) ((AtomicRefCounted*)old)->Release(); }
        return *this;
    }
    void Reset(Tex* np) { Tex* old = mp; if (np) AddRefA(np); mp = np; if (old) ((AtomicRefCounted*)old)->Release(); }
    __forceinline Tex** Addr() { return reinterpret_cast<Tex**>(reinterpret_cast<ExtRef_00472b00*>(this)->Reset()); }
    Tex** AddrI() { return Addr(); }
};

struct ARefArg { Tex* mp; ARefArg(const ARef& o) : mp(o.mp) { if (mp) AddRefA(mp); } };

struct TexFlagsB;

struct TexMgr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
    virtual void Load(Tex* t);
    virtual void v14();
    virtual Tex* CreateTexture(uint32_t hash, uint32_t flags, uint32_t w, uint32_t h, int a, int b, int c, int d); };

namespace SP { class cTextureManager; cTextureManager* TextureManager(); }  // 0x0067dd60
__forceinline TexMgr* GetTexMgr() { return reinterpret_cast<TexMgr*>(SP::TextureManager()); }

struct Str {
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAlloc;
    Str() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; Init(); }
    ~Str();                                     // @ 0x530670
    void Init();                                // @ 0x4b5540
};

struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* self, const char* fmt, ...);  // 0x00472fe0

extern "C" bool __cdecl CopyAlphaChannelToGrayscale(ARefArg a, ARefArg b) throw(...);

inline TexData* DataOf(Tex* t) {
    if (!(t->mFlags & 1)) GetTexMgr()->Load(t);
    return t->mpData;
}

inline uint16_t WidthOf(TexData* d) { return d->w; }

inline uint16_t HeightOf(TexData* d) { return d->h; }

struct TexFlagsB {
    uint32_t fa : 8;
    uint32_t fb : 8;
    uint32_t fc : 8;
    uint32_t fd : 6;
    uint32_t fe : 2;
    TexFlagsB() { *(uint32_t*)this = 0; }
    void SetB(uint32_t v) { fb = v; }
    void SetC(uint32_t v) { fc = v; }
};

__forceinline uint32_t MakeKey() {
    TexFlagsB f;
    f.fe = 1;
    f.SetC(0x62);
    f.SetB(0x21);
    return *(uint32_t*)&f;
}

extern float g_013f05ac;

extern float g_01485378;

// @ 0x004c5980
// Saves the painted skin as three pictures: <name>__diffuse.tga, <name>__normal.tga and, from the normal map's alpha
// channel, <name>__specular.tga.
void Ed::Diag5980(const wchar_t* dir, const wchar_t* name)
{
    ARef base;
    ARef num;
    ARef item;
    uint32_t node;
    Get5910(base.Addr(), num.AddrI());
    Str fl;
    StrSprintf(reinterpret_cast<BasicString8*>(&fl), "%ls/%ls__diffuse.tga", dir, name);
    SaveTga7b2380(fl.mpBegin, (rw::graphics::Raster*)(DataOf(base.mp)));
    StrSprintf(reinterpret_cast<BasicString8*>(&fl), "%ls/%ls__normal.tga", dir, name);
    SaveTga7b2380(fl.mpBegin, (rw::graphics::Raster*)(DataOf(num.mp)));
    uint32_t y = MakeKey();
    item = GetTexMgr()->CreateTexture(0x5e097c66, y, WidthOf(DataOf(num.mp)), HeightOf(DataOf(num.mp)), 1, 8, 0x1c, 0);
    if (CopyAlphaChannelToGrayscale(num, item)) {
        StrSprintf(reinterpret_cast<BasicString8*>(&fl), "%ls/%ls__specular.tga", dir, name);
        SaveTga7b2380(fl.mpBegin, (rw::graphics::Raster*)(DataOf(item.mp)));
    }
    if (item.mp) item.Reset(0);
    ScratchSlots<3>();
}

// @ 0x004c5d50
namespace SP {
void SkinPartRef::Dtor5d50()
{
    if (mpObject)
        mpObject->mDrawRef.Release();
}
}  // namespace SP

// @ 0x004c5d80
namespace SP {
SkinPartRef& SkinPartRef::Assign5d80(RetailSkinPart* next)
{
    if (next != mpObject) {
        RetailSkinPart* prev = mpObject;
        if (next)
            next->mDrawRef.AddRef();
        mpObject = next;
        if (prev)
            prev->mDrawRef.Release();
    }
    return *this;
}
}  // namespace SP

// @ 0x004c5eb0
namespace SP {
void TransformVector::EmplaceBack5eb0()
{
    if (mpEnd < mpCapacity)
        new (mpEnd++) RetailTransform();
    else
        ((::Record56Vector*)this)->DoInsertValue(reinterpret_cast<cSPTransform*>(mpEnd), *(cSPTransform const*)&(RetailTransform()));
    ReserveScratchSlots<26>();
}
}  // namespace SP

// @ 0x004c5f40
namespace SP {
void LimbSkinVector::Dtor5f40()
{
    DestructLimbEntries(mpBegin, mpEnd);
    ReserveScratchSlots<3>();
    BaseFree();
}
}  // namespace SP

// @ 0x004c5fc0
namespace SP {
void LimbSkinVector::PushBack5fc0(const LimbSkinEntry& entry)
{
    if (mpEnd < mpCapacity)
        new (mpEnd++) LimbSkinEntry(entry);
    else
        DoInsertValue(mpEnd, entry);
}
}  // namespace SP

// Declarations the functions below use (from _at_004c5100.cpp).
struct C_004cd060 { void FUN_004cd060(float, float); };

// Declarations the functions below use (from _at_004c0000.cpp).
void* __cdecl operator new[](unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

extern "C" unsigned char g_013eb430[];

struct C_004cc190 { int FUN_004cc190(); };

struct C_004cc470 { void FUN_004cc470(unsigned int, unsigned int, unsigned int); };

struct C_004cd020 { void FUN_004cd020(unsigned int); };

struct Fr0_004c44c0 {
    int dead0[3];
    int v_l56;
    int v_l52;
    int dead1[2];
    int v_l40;
    int dead2[1];
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int dead3[2];
    int v_l8;
};

struct D_004c44c0 { int FUN_004c44c0(int a4, int a8); };

// @ 0x004c44c0
int D_004c44c0::FUN_004c44c0(int a4, int a8)
{
    Fr0_004c44c0 fb;
    fb.v_l32 = (int)operator new[](304, (const char*)g_013eb430, 0, 0, 0, 0);
    fb.v_l8 = fb.v_l32 != 0 ? ((C_004cc190*)fb.v_l32)->FUN_004cc190() : 0;
    ((C_004cd020*)fb.v_l8)->FUN_004cd020((unsigned int)-895765649);
    ((C_004cc470*)fb.v_l8)->FUN_004cc470((unsigned int)a8, (unsigned int)-269778708, (unsigned int)0);
    ((C_004cd060*)fb.v_l8)->FUN_004cd060(*(float*)((char*)(int)this + 124), *(float*)((char*)(int)this + 128));
    fb.v_l28 = 0;
    fb.v_l24 = 0;
    fb.v_l20 = 0;
    ((UIntVecOut*)&fb.v_l28)->push_back(*(unsigned int*)&a4);
    SP::CollectPartsRec((SP::cSPEditorBlock_s0048_c0f0*)a4, *(vector_s0048_c0f0<SP::cSPEditorBlock_s0048_c0f0*>*)&fb.v_l28);
    ((SP::SkinPartRetailTargets*)fb.v_l8)->Update(*(eastl::vector_s004cc190<SP::cSPEditorBlock_s004cc190*>*)&fb.v_l28, false);
    fb.v_l52 = (int)(int)*(int*)((char*)a4 + 24);
    ((SP::SkinPartRetailTargets*)fb.v_l8)->UpdateSceneObject((SP::cIModelWorld_s004cc190*)fb.v_l52);
    fb.v_l40 = fb.v_l8;
    fb.v_l56 = fb.v_l28;
    for (; (unsigned int)fb.v_l56 < (unsigned int)fb.v_l24; fb.v_l56 = fb.v_l56 + 4) {
    }
    ((mig_s00425240::ObjectVector*)&fb.v_l28)->Free();
    return fb.v_l40;
}

struct Fr0_004c5100 {
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};

class cEditorPainter { public: void SetRange(float a4, float a8); };

namespace SP {
// @ 0x004c49e0
cSPEditorSkinPart* cSPEditorSkinManager::GetSkinPart(cSPEditorSkinManager::eSkinIdentifier which)
{
    switch (which) {
    case kSPSkinTorso: {
        cSPEditorSkinPart* p = mTorsoSkin;
        return p;
        break;
    }
    case kSPSkinTorsoAndLimbs: {
        cSPEditorSkinPart* p = mCompleteSkin;
        return p;
    }
    }
    return 0;
}
}

// Stand-ins for 0x004c4a30 and 0x004c4f60 (from _at_004c0000.cpp).
namespace SP {
class cSPEditorBlock_s004c_4650;
}
namespace SP {
template <class T> class AutoRefCount_s004c_4650 {
public:
    AutoRefCount_s004c_4650() : mpObject(0) {}
    AutoRefCount_s004c_4650(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_s004c_4650(const AutoRefCount_s004c_4650& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s004c_4650() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s004c_4650& operator=(T* p) {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    AutoRefCount_s004c_4650& operator=(const AutoRefCount_s004c_4650& o) { return operator=(o.mpObject); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* get() const { return mpObject; }
    T* mpObject;
};
}
namespace SP {
struct RefVec {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void ctorRef(void* p);                              // 0x429360
    void eraseRange(void* first, void* last);           // 0x426280
    void resize(int n);                                 // 0x41ee90
    void dtorRef();                                     // 0x41eb80
    bool emptyRef() const;                              // 0x526430
};
}
namespace SP {
class cRuntimeCreatureResource_s004c_4650 {
public:
    char pad0[0x98];
    DeformRecord* mDeformBegin;     // +0x98
    DeformRecord* mDeformEnd;       // +0x9c
};
}
namespace SP {
class cSkinObject_s004c_4650 {
public:
    char pad0[8];
    AutoRefCount_s004c_4650<cRuntimeCreatureResource_s004c_4650> mResource;   // +0x8
};
}
namespace SP {
class cSPEditorSkinPart_s004c_4650 : public cSkinObject_s004c_4650 {
public:
    char pad9c[0xa4 - 0xc];
    RefVec mOrderedBlocks;        // +0xa4 (erase/resize through RefVec)
    char padac[0xc0 - 0xb0];
    void** mBlockMatInfosBegin;   // +0xc0
    void** mBlockMatInfosEnd;     // +0xc4
    char padc8[0xd0 - 0xc8];
    uint32_t mDrawMaterial;       // +0xd0
    uint32_t mInstance;           // +0xd4
    char padd8[0xfc - 0xd8];
    void* mDiffuseTex;            // +0xfc
    void* mNormalTex;             // +0x100
    char pad104[0x120 - 0x104];
    float mSkinResolutionRealtime;    // +0x120
    float mSkinResolutionHighQuality; // +0x124
    float mSkinResolution;            // +0x128

    void AddRef() { _InterlockedIncrement((long*)((char*)this + 4)); }
    void Release() { if (_InterlockedDecrement((long*)((char*)this + 4)) == 0) Destroy(); }
    void Destroy();

    bool BuildSkeleton();                              // 0x4ca6e0
    void RebuildSkinA();                               // 0x4cb340
    void RebuildSkinB();                               // 0x4cb820
    void Shutdown();                                   // 0x4cced0
    cSPEditorBlock_s004c_4650* GetBlockOnSkin(cSPVector3 pos);    // 0x4ccb70
    void SetDefaultMaterial(uint32_t id);              // 0x4cd020
    void SetSkinResolutions(float realtime, float highQuality);  // 0x4cd060
    bool PickSkinPart(cSPVector3 lod, cSPVector3 dir, cSPVector3* outPos,
                      cSPVector3* outNormal, float* outDist, char flag);  // 0x4ccae0
};
}
namespace SP {
class cSPEditorSkinManager_s004c_4650 {
public:
    char pad0[0x10];
    void* mModel;                        // +0x10
    void* mSceneObjectModelWorld;        // +0x14
    AutoRefCount_s004c_4650<cSPEditorSkinPart_s004c_4650> mTorsoSkin;    // +0x18
    AutoRefCount_s004c_4650<cSPEditorSkinPart_s004c_4650> mCompleteSkin; // +0x1c
    char pad20[0x48 - 0x20];
    struct BlockPart { void* block; AutoRefCount_s004c_4650<cSPEditorSkinPart_s004c_4650> part; };
    struct BlockVec {
        BlockPart* mpBegin;              // +0x48
        BlockPart* mpEnd;                // +0x4c
        int Size() { return (int)(mpEnd - mpBegin); }
        BlockPart& operator[](int i) { return mpBegin[i]; }
        bool Empty() { return mpEnd == mpBegin; }
        BlockPart& Back() { return mpEnd[-1]; }
        void PopBack();                  // 0x4c6070
    };
    BlockVec mBlockTransforms;           // +0x48
    char pad50[0x5c - 0x50];
    AutoRefCount_s004c_4650<struct cPaintRequest_s004c_4650> mPaintRequest;   // +0x5c
    uint32_t mDefaultMaterial;           // +0x60
    char pad64[0x78 - 0x64];
    float mPaintResolution;              // +0x78
    float mRealtimeResolution;           // +0x7c
    float mHighQualityResolution;        // +0x80
    uint8_t mPaintEnabled;               // +0x84

    bool CheckPaint() const;             // 0x4c58b0
    void Update(uint32_t p2, char p3, uint32_t p4, uint32_t p5);   // 0x4c38e0
    void EnablePaint(char enable);                                 // 0x4c4650
    bool PickSkin(uint32_t which, cSPVector3 lod, cSPVector3 dir,
                  cSPVector3* outPos, cSPVector3* outNormal, float* outDist, char flag);
    cSPEditorBlock_s004c_4650* GetBlockOnSkin(uint32_t which, cSPVector3 pos);
    void DetachSkinParts();                                        // 0x4c4eb0
    void SetDefaultMaterial(uint32_t id);
    void SetDefaultMaterialToDetachedLimb(uint32_t id, const void* block);
    void SetSkinResolutions(float realtime, float highQuality);
};
}
namespace SP {
class cPaintRequest_s004c_4650 {
public:
    void AddRef() {}
    void Release();                      // 0x453540
};
}

// @ 0x004c4a30
namespace SP {
bool cSPEditorSkinManager_s004c_4650::PickSkin(uint32_t which, cSPVector3 lod, cSPVector3 dir, cSPVector3* outPos, cSPVector3* outNormal, float* outDist, char flag)
{
    switch (which) {
    case cSPEditorSkinManager::kSPSkinTorso:
        return mTorsoSkin->PickSkinPart(lod, dir, outPos, outNormal, outDist, flag);
        break;
    case cSPEditorSkinManager::kSPSkinTorsoAndLimbs:
        return mCompleteSkin->PickSkinPart(lod, dir, outPos, outNormal, outDist, flag);
        break;
    case cSPEditorSkinManager::kSPSkinDetachedBones: {
        bool found = false;
        cSPVector3 closestPoint, closestNormal;
        float minDist;
        float distance;
        cSPVector3 contactPos, normal;
        for (int i = 0, n = mBlockTransforms.Size(); i < n; ++i) {
            if (mBlockTransforms.mpBegin[i].block != 0) {
                if (mBlockTransforms[i].part->PickSkinPart(lod, dir, &contactPos, &normal, &distance, flag)) {
                    if (!found || distance < minDist) {
                        minDist = distance;
                        closestPoint = contactPos;
                        closestNormal = normal;
                        found = true;
                    }
                }
            }
        }
        if (found) {
            *outPos = closestPoint;
            *outNormal = closestNormal;
            *outDist = minDist;
            return true;
        }
    }
    }
    return false;
}
}  // namespace SP

// Declarations the functions below use (from _at_004c0000.cpp).
struct C_004c6070 { void FUN_004c6070(); };

struct C_004cced0 { void FUN_004cced0(); };

struct Fr0_004c4eb0 {
    int dead0[2];
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};

struct D_004c4eb0 { void FUN_004c4eb0(); };

// @ 0x004c4eb0
void D_004c4eb0::FUN_004c4eb0()
{
    Fr0_004c4eb0 fb;
    ((SP::cSPEditorSkinManager*)this)->SetPaintingEnabled(false);
    *(int*)((char*)(int)this + 16) = 0;
    *(int*)((char*)(int)this + 20) = 0;
    fb.v_l8 = (int)(int)*(int*)((char*)(int)this + 24);
    if (fb.v_l8 != 0) {
        fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 24);
        ((C_004cced0*)fb.v_l12)->FUN_004cced0();
    }
    fb.v_l16 = (int)(int)*(int*)((char*)(int)this + 28);
    if (fb.v_l16 != 0) {
        fb.v_l20 = (int)(int)*(int*)((char*)(int)this + 28);
        ((C_004cced0*)fb.v_l20)->FUN_004cced0();
    }
    while ((int)(unsigned char)((VectorU32*)((int)this + 72))->empty() == 0) {
        fb.v_l24 = (int)(int)((int)*(int*)((char*)(int)this + 76) - 8);
        fb.v_l28 = (int)(int)*(int*)((char*)fb.v_l24 + 4);
        ((C_004cced0*)fb.v_l28)->FUN_004cced0();
        ((C_004c6070*)((int)this + 72))->FUN_004c6070();
    }
    return;
}

// @ 0x004c4f60
namespace SP {
void cSPEditorSkinManager_s004c_4650::SetDefaultMaterial(uint32_t id)
{
    mDefaultMaterial = id;
    if (mTorsoSkin != 0) {
        mTorsoSkin->SetDefaultMaterial(mDefaultMaterial);
    }
    if (mCompleteSkin != 0) {
        mCompleteSkin->SetDefaultMaterial(mDefaultMaterial);
    }
    for (int i = 0, n = mBlockTransforms.Size(); i < n; ++i) {
        mBlockTransforms[i].part->SetDefaultMaterial(mDefaultMaterial);
    }
}
}  // namespace SP


// @ 0x004c5100
void cEditorPainter::SetRange(float a4, float a8)
{
    Fr0_004c5100 fb;
    *(float*)((char*)(int)this + 120) = (float)a8;
    *(float*)((char*)(int)this + 124) = (float)a4;
    *(float*)((char*)(int)this + 128) = (float)a8;
    fb.v_l16 = (int)(int)*(int*)((char*)(int)this + 24);
    if (fb.v_l16 != 0) {
        fb.v_l20 = (int)(int)*(int*)((char*)(int)this + 24);
        ((C_004cd060*)fb.v_l20)->FUN_004cd060((float)a8, (float)a8);
    }
    fb.v_l24 = (int)(int)*(int*)((char*)(int)this + 28);
    if (fb.v_l24 != 0) {
        fb.v_l28 = (int)(int)*(int*)((char*)(int)this + 28);
        ((C_004cd060*)fb.v_l28)->FUN_004cd060((float)a4, (float)a8);
    }
    fb.v_l12 = 0;
    fb.v_l32 = (int)this + 72;
    fb.v_l8 = (int)(int)((int)((int)*(int*)((char*)fb.v_l32 + 4) - (int)*(int*)(char*)fb.v_l32) >> 3);
    for (; fb.v_l12 < fb.v_l8; fb.v_l12 = fb.v_l12 + 1) {
        fb.v_l36 = (int)(int)((int)*(int*)((char*)(int)this + 72) + (fb.v_l12 << 3));
        fb.v_l40 = (int)(int)*(int*)((char*)fb.v_l36 + 4);
        ((C_004cd060*)fb.v_l40)->FUN_004cd060((float)a4, (float)a8);
    }
    return;
}

// Declarations Update5200 uses (from _at_004c0000.cpp).
extern uint32_t gPropGroup;                     // @ 0x15d8de8
namespace SP { struct cIPropertyManager; cIPropertyManager* PropertyManager(); }  // 0x0067de30
namespace SP { namespace Editor { int GetConfigFromModelType(int); } }  // 0x00432f10
struct Vec3 { float x, y, z; };
struct IPropList { virtual void AddRef(); virtual void Release(); };
struct IPropPtr {
    IPropList* mp;
    IPropPtr() : mp(0) {}
    ~IPropPtr() { if (mp) mp->Release(); }
    void Reset() { if (mp) { IPropList* t = mp; mp = 0; t->Release(); } }
    IPropList* Get() { return mp; }
    IPropList** ResetAddr() { Reset(); return &mp; }
};
struct PropMgr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual bool GetPropList(uint32_t type, uint32_t group, IPropList** out); };
struct SkinMgrA { void RemoveSkin(SkinObj* s); };                 // @ 0x522a40
struct SkinMgrB { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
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
virtual void v22();
virtual void v23();
virtual void v24();
    virtual bool Register(SkinObj* s); };
SkinMgrA* __cdecl GetSkinMgrA();                // @ 0x401080
SkinMgrB* __cdecl GetSkinMgrB();                // @ 0x401010
struct AppProps {
    int GetIntProperty(uint32_t id);            // @ 0x6a2660
    bool GetDescription(uint32_t id);           // @ 0x6a25a0
};
extern AppProps* sAppProperties;                // @ 0x15fd918
inline AppProps* AppProp() { return sAppProperties; }
bool __cdecl GetPropertyAsUint32Array(IPropList* l, uint32_t id, uint32_t* count, uint32_t** arr);   // 0x006a0840
template<class T> inline const T& MaxRef(const T& a, const T& b) { return (a < b) ? b : a; }

// @ 0x004c5200
bool Ed::Update5200(SkinDesc* desc)
{
    if (mActive) {
        if (Skin() && ((SP::cSPEditorSkinManager*)this)->IsSkinPaintRunning()) {
            GetSkinMgrA()->RemoveSkin(Skin());
            mpSkin = 0;
        }
        RegisterCreatureModels(mKey.a, mKey.c, 0, 0, (int)&(const Vec3&)desc->GetSkinColor(0));
        mpSkin = new("Editor", 0, 0, 0, 0) SkinObj();
        Skin()->mpThr = Thr();
        Skin()->mKey = mKey;
        Skin()->m5c = MaxRef(((SP::cDirectPropertyList*)AppProp())->GetIntProperty(0xb8864eac), 0x40);
        Skin()->m60 = -1;
        Skin()->f65 = (desc->mKey.mType != 0x3d97a8e4 && ((SP::cDirectPropertyList*)AppProp())->BoolProp(0x2853e342)) ? 1 : 0;
        Skin()->f66 = desc->mKey.mType != 0x438f6347;
        Skin()->f67 = true;
        Skin()->f68 = false;
        Skin()->f69 = false;
        Skin()->f6a = true;
        for (int t28 = 0; t28 < 3; t28++) {
            Skin()->mPos[t28] = desc->GetSkinColor(t28);
            Skin()->mAbil[t28] = desc->GetSkinEffect(t28);
            Skin()->m28[t28] = desc->GetSkinEffectSeed(t28);
        }
        IPropPtr p4;
        if (((PropMgr*)SP::PropertyManager())->GetPropList(SP::Editor::GetConfigFromModelType(desc->ModelType()), gPropGroup, p4.ResetAddr())) {
            uint32_t n4 = 0;
            uint32_t n24 = 0x5e68c2e;
            uint32_t* t4;
            if (GetPropertyAsUint32Array(p4.Get(), 0x5e68c2e, &n4, &t4)) {
                for (int t15 = 0; t15 < 3 && t15 < (int)n4; t15++) {
                    if (Skin()->mAbil[t15] == 0) Skin()->mAbil[t15] = t4[t15];
                }
            }
        }
        if (desc->mKey.mType == 0x2b978c46) Skin()->m24 = 0xd723b947;
        if (desc->mKey.mType == 0x3d97a8e4) {
            Skin()->m24 = 0;
            Skin()->mAbil[2] = 0;
            Skin()->mAbil[1] = 0;
        }
        bool p11 = GetSkinMgrB()->Register(Skin());
        if (!p11) {
            mpSkin.AssignA(0);
            return false;
        }
        return true;
    }
    return false;
}


// Declarations the functions below use (from _at_004c0000.cpp).
struct IRef { virtual void AddRef(); virtual void Release(); };

struct EObj { char pad[0xbc]; IRef ref; };

struct EPtr {
    EObj* p;
    EPtr() {}
    EPtr(const EPtr& o) : p(o.p) { if (p) p->ref.AddRef(); }
    EPtr& operator=(EObj* np) {
        if (np != p) { EObj* old = p; if (np) np->ref.AddRef(); p = np; if (old) old->ref.Release(); }
        return *this;
    }
    ~EPtr() { if (p) p->ref.Release(); }
    void Dtor5d50();
    EPtr* Copy6150(EPtr* o);
};

struct Pair { int key; EPtr ptr; };

struct PairVec {
    Pair* mpBegin; Pair* mpEnd; Pair* mpCapacity;
    void Dtor5f40();
    void PushBack5fc0(const Pair& v);
    void PopBack6070();
    void DoInsertValue(Pair* pos, const Pair& v);
    void Base45daf0();
};

// @ 0x004c6070
void PairVec::PopBack6070()
{ --mpEnd; mpEnd->~Pair(); }

#pragma optimize("y", off)
namespace eastl { template <class T> class vector_s00513930 { public: T* erase(T* first, T* last); }; }  // 0x00514750
// @ 0x004c60e0
void SP::FixedVec16::Init(int count, uint8_t* value)
{
    int v_l12_40;
    int v_l8;
    int dead_0[4];
    if ((unsigned int)count > (unsigned int)((int)mpEnd - *(int*)(char*)this)) {
        v_l12_40 = (int)(count - (int)((int)mpEnd - *(int*)(char*)this));
        v_l8 = (int)mpEnd;
        ((FixedVec1_6560*)this)->FUN_004c6560((char *)v_l8, (unsigned int)v_l12_40, (char *)value);
    } else {
        ((eastl::vector_s00513930<unsigned char>*)this)->erase((unsigned char*)(unsigned int)(*(int*)(char*)this + count), (unsigned char*)(unsigned int)mpEnd);
    }
}
#pragma optimize("", on)

// @ 0x004c6150
namespace SP {
SkinPartRef* SkinPartRef::Copy6150(SkinPartRef* other)
{
    mpObject = other->mpObject;
    if (mpObject)
        mpObject->mDrawRef.AddRef();
    return this;
}
}  // namespace SP

// Declarations 0x004c6190 uses (from _at_004c0000.cpp).
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
struct Elem { int val; void* obj; };
struct Vec8 {
    Elem* mpBegin; Elem* mpEnd; Elem* mpCap; char alloc[4]; void* mpBuffer;
    void FUN_004c6190(Elem* pos, Elem* value);
};
Elem* __cdecl FUN_004c6520(Elem* first, Elem* last, Elem* dst);   // defined at 0x004c6520, called earlier in the TU
Elem* __cdecl FUN_004c69b0(Elem* first, Elem* last, Elem* dst);   // defined at 0x004c69b0, called earlier in the TU
Elem* __cdecl FUN_004c6a70(Elem* first, Elem* last, Elem* dst);   // defined at 0x004c6a70, called earlier in the TU

// @ 0x004c6190
void Vec8::FUN_004c6190(Elem* pos, Elem* value)
{
    struct ElemC {
        int val;
        EObj* obj;
        __forceinline ElemC(const ElemC& o) {
            val = o.val;
            EObj** pobj = &obj;
            *pobj = o.obj;
            if (*pobj != 0)
                (*pobj)->ref.AddRef();
        }
    };
    struct H {
        static __forceinline Elem* CopyBackward(Elem* first, Elem* last, Elem* dst) {
            bool idList = false; bool w = false; bool vec = false;
            (void)idList; (void)w; (void)vec;
            uint32_t y; (void)y;
            Elem* u = dst;
            Elem* fb = last;
            while (fb != first) {
                --fb;
                --u;
                u->val = fb->val;
                ((SP::SkinPartRef*)&u->obj)->Assign5d80((SP::RetailSkinPart*)((EObj*)fb->obj));
            }
            return u;
        }
        static __forceinline void Pad9() { uint32_t pad[9]; (void)pad; }
        static __forceinline Elem* MoveTail(Elem* first, Elem* last, Elem* dst) {
            Elem* lo = FUN_004c69b0(first, last, dst);
            uint32_t vec[4]; (void)vec;
            bool y = false; (void)y;
            uint32_t fb; (void)fb;
            FUN_004c6a70(first, last, dst);
            return lo;
        }
        static __forceinline void Dealloc(Elem* p, int n) {
            (void)n;
            if (p != 0 && *(int*)((char*)p - 4) != 0) {
                void* q = p;
                operator delete(q);
            }
        }
    };

    if (mpEnd != mpCap) {
        Elem* v = value;
        if (v >= pos && v < mpEnd)
            v = (Elem*)((char*)v + 8);
        new (mpEnd) ElemC(*(ElemC*)((char*)mpEnd - 8));
        H::CopyBackward(pos, (Elem*)((char*)mpEnd - 8), mpEnd);
        H::Pad9();
        pos->val = v->val;
        ((SP::SkinPartRef*)&pos->obj)->Assign5d80((SP::RetailSkinPart*)((EObj*)v->obj));
        mpEnd = (Elem*)((char*)mpEnd + 8);
    } else {
        unsigned y = (unsigned)(mpEnd - mpBegin);
        unsigned p = y > 0 ? y * 2 : 1;
        Elem* fb = p != 0
            ? (Elem*)((void*(__cdecl*)(void*, int, int, int))(void (__cdecl*)())&EASTL_Allocate)
                         ((void*)((char*)this + 0xc), p * 8, 4, 0)
            : 0;
        Elem* vec = FUN_004c6520(mpBegin, pos, fb);
        new (vec) ElemC(*(ElemC*)value);
        vec = (Elem*)((char*)vec + 8);
        vec = H::MoveTail(pos, mpEnd, vec);
        H::Dealloc(mpBegin, (int)(mpCap - mpBegin));
        mpBegin = fb;
        mpEnd = vec;
        mpCap = (Elem*)((char*)fb + p * 8);
    }
}

// SP::LimbSkinVector::DoInsertValue is 0x004c6190.
void SP::LimbSkinVector::DoInsertValue(LimbSkinEntry* pos, const LimbSkinEntry& v)
{
    ((Vec8*)this)->FUN_004c6190((Elem*)pos, (Elem*)&v);
}

// @ 0x004c64d0
namespace SP {
void __fastcall FreeFixedVectorOverflow(FixedVec8* self)
{
    if (self->mpBegin != 0) {
        FixedVec8Elem* begin;
        int capacity = reinterpret_cast<char*>(self->mpCapacity) - reinterpret_cast<char*>(self->mpBegin);
        FixedVec8Elem* allocation = self->mpBegin;
        if (allocation != self->mpBuffer) {
            begin = allocation;
            operator delete(begin);
            (void)capacity;
        }
    }
}
}  // namespace SP

// @ 0x00500880
namespace nSPSkinner {
void cExportHelper::ExportMeshBegin(unsigned int numSubmeshes, bool ascii)
{
    SprintfString8 filename(SprintfString8::CtorSprintf(), "%ls.xmf", mBasename.c_str());
    export_mesh_FILE = fopen(filename.c_str(), "w");
    ReserveScratchSlots<3>();
    export_num_meshes = numSubmeshes;
    export_submesh_idx = 0;
    export_ascii_mesh = ascii;
    FILE* file = static_cast<FILE*>(export_mesh_FILE);
    fprintf(file, "<MESH VERSION=\"1000\" NUMSUBMESH=\"%d\">\n", export_num_meshes);
}
}  // namespace nSPSkinner

// globals this file uses, with the values the game starts with
extern "C" { char g_15d8e28[2192]; }  // 0x015d8e28
