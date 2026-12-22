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
#include "SP/cRuntimeCreatureResource.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorSkinManager.h"
#include "SP/cSPEditorSkinPart.h"
#include "SP/cSkinObject.h"
#include "eastl/allocator.h"
#include "eastl/fixed_vector.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "nSPSkinner/cExportHelper.h"
#include "nSPSkinner/cPaintRequest.h"
#include <intrin.h>
#include <new>
#include <stdio.h>
struct Record56;
struct Record56Vector {  // defined in SPGonzago/SPSolarSystem.cpp
    void DoInsertValue(Record56*, Record56 const*);  // 0x00423960
};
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
    void resize(unsigned int);  // 0x0041ee90
};
namespace nSPSkinner {
struct cPaintSystem {  // defined in SPBake/SPSkinnerPaintSystem.cpp
    void ResetEditorAOCache();  // 0x005227a0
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

bool Vector3_NotEqual(const cSPVector3& a, const cSPVector3& b);  // 0x0041dd30
extern "C" bool NotEqual(const cSPMatrix3& a, const cSPMatrix3& b) throw(...);  // 0x0041dd90
bool CollectPartsRec(cSPEditorBlock* block, void* parts);         // 0x0048ccf0

// The four cSPEditorSkinPart methods below are "dev only" in the generated header, so it
// carries no retail address for them. This derived class carries the slice's names and
// retail addresses for the calls, as RasterSkinPart does for SetModel.
struct SkinPartRetailTargets : public cSPEditorSkinPart {
    void SetDefaultMaterial(unsigned int id);                                     // 0x004cd020
    void Update(eastl::vector<cSPEditorBlock*, eastl::sp_vector_allocator>& blocks, bool forceHighQuality); // 0x004cc540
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
    bool HasAnyBlockFlag();         // 0x00435d40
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
    void BaseFree();                      // 0x0045daf0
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
    void FreeFixed16();                    // 0x004c64d0
};

struct BlockSet128 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAlloc[3];
    uint32_t mBuffer[128];

    BlockSet128(const AllocTag& a);        // 0x00540470
    void push_back(const uint32_t& v);     // 0x00454860
    ~BlockSet128()
    {
        for (uint32_t* p = mpBegin; p < mpEnd; ++p) {
        }
        FreeOverflow();
    }
    void FreeOverflow();                   // 0x00425990
};

struct BlockSet64 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAlloc[3];
    uint32_t mBuffer[64];

    BlockSet64(const AllocTag& a);         // 0x00540470
    void push_back(const uint32_t& v);     // 0x00454860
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

// @ 0x004c2eb0
SP::cSPEditorSkinManager::~cSPEditorSkinManager()
{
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
// @ 0x004c3070
void __fastcall create_ui_raster(SP::cSPEditorSkinManager* self, int, SP::cAppModeEditorBase* app, SP::cSPEditorModel* model, SP::cIModelWorld* world)
{
    self->mApp = app;
    self->mModel = model;
    self->mSceneObjectModelWorld = world;
    IDGenerator_0067de60()->Generate(&self->mTextureKey, 0x2f4e681c, 0x60, 0, 0x29, 0);
    RasterTexRef& normal = reinterpret_cast<RasterTexRef&>(self->mNormalTex);
    RasterTexRef& diffuse = reinterpret_cast<RasterTexRef&>(self->mDiffuseTex);
    normal.Reset();
    diffuse.Reset();
    RegisterCreatureModels(self->mTextureKey.mInstance, self->mTextureKey.mGroup, (int)&diffuse, (int)&normal, (int)g_15d8e28);
    static_cast<RasterSkinPart*>(self->mTorsoSkin.mpObject)->SetModel(0xfeb8102, 0xefeb80ec, true);
    RasterSkinPart* complete = static_cast<RasterSkinPart*>(self->mCompleteSkin.mpObject);
    complete->SetModel(0xcff37532, 0xefeb80ec, true);
    reinterpret_cast<RasterTexRef&>(complete->mDiffuseTex) = diffuse.get();
    reinterpret_cast<RasterTexRef&>(complete->mNormalTex) = normal.get();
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

// @ 0x004c38e0
namespace SP {
void cSPEditorSkinManager::Update(cSPEditorBlock* unused, bool paintAll, cEditorUIState uiState)
{
    (void)unused;
    UpdateTorso(uiState);
    if (mModel != 0) {
        uint32_t blockCount = mModel->GetBlockCount();
        cSPEditorBlock** blockList = reinterpret_cast<cSPEditorBlock**>(mModel->mBlockList.mpBegin);
        uint8_t anyFlag = 0;
        AllocTag alloc;
        BlockSet128 blocks(alloc);
        ((B_004c5e30*)&blocks)->FUN_004c5e30();
        FixedVec16 counts;
        uint8_t countInit = 0;
        counts.Init(static_cast<int>(mLimbSkins.size()), &countInit);

        for (uint32_t i = 0; i < blockCount; i++) {
            cSPEditorBlock* block = blockList[i];
            RetailEditorBlock* rblock = AsRetailBlock(block);
            if (!rblock->IsValid())
                continue;

            if (rblock->HasAnyBlockFlag()) {
                uint8_t flag = 0;
                if (rblock->mFlags.test(10))
                    flag = rblock->mFlags.test(9) ? 1 : 0;
                anyFlag |= flag;
                blocks.push_back((uint32_t&)block);
                continue;
            }

            if (rblock->mSocketConnector != 0)
                continue;
            if (!rblock->mFlags.test(11))
                continue;
            if (!rblock->mFlags.test(10))
                continue;

            int found = -1;
            int freeSlot = -1;
            int skinCount = static_cast<int>(mLimbSkins.size());
            for (int j = 0; found == -1 && j < skinCount; j++) {
                if (mLimbSkins[j].first == block)
                    found = j;
                else if (mLimbSkins[j].first == 0)
                    freeSlot = j;
            }

            if (found == -1) {
                if (freeSlot == -1) {
                    freeSlot = skinCount;
                    reinterpret_cast<LimbSkinVector*>(&mLimbSkins)->PushBack5fc0(LimbSkinEntry(0, SkinPartRef(0)));
                    EA::AutoRefCount<cSPEditorSkinPart>& newSkin = mLimbSkins.mpEnd[-1].second;
                    newSkin = new (kEditorAllocName, 0, 0, 0, 0) cSPEditorSkinPart;
                    static_cast<SkinPartRetailTargets*>(newSkin.mpObject)->SetDefaultMaterial(mDefaultMaterial);
                    newSkin->Init(static_cast<uint32_t>(freeSlot) - 0x70020768, 0xefeb80ec, true);
                    newSkin->UpdateSceneObject(mSceneObjectModelWorld);
                    newSkin->SetVisibility(false);
                }
                mLimbSkins[freeSlot].first = block;
                mLimbSkins[freeSlot].second->SetVisibility(true);
                found = freeSlot;
            }

            counts.mpBegin[found] = 1;

            AllocTag partAlloc;
            BlockSet64 parts(partAlloc);
            ((B_004c5e70*)&parts)->FUN_004c5e70();
            parts.push_back((uint32_t&)block);
            if (CollectPartsRec(block, &parts) ||
                static_cast<SkinPartRetailTargets*>(mLimbSkins[found].second.mpObject)->NeedsHighQualityPass())
                static_cast<SkinPartRetailTargets*>(mLimbSkins[found].second.mpObject)->Update(
                    *reinterpret_cast<eastl::vector<cSPEditorBlock*, eastl::sp_vector_allocator>*>(&parts),
                    false);
        }

        if (anyFlag)
            static_cast<SkinPartRetailTargets*>(mCompleteSkin.mpObject)->ResetHighQualityTimer();
        if (static_cast<SkinPartRetailTargets*>(mCompleteSkin.mpObject)->NeedsHighQualityPass() || mModel->mSkinNeedsUpdating || paintAll)
            anyFlag = 1;
        if (anyFlag) {
            static_cast<SkinPartRetailTargets*>(mCompleteSkin.mpObject)->Update(
                *reinterpret_cast<eastl::vector<cSPEditorBlock*, eastl::sp_vector_allocator>*>(&blocks),
                paintAll);
            mCompleteSkin->UpdateSceneObject(mSceneObjectModelWorld);
            mCompleteSkin->mResource->mModel.mModelType = mModel->mModelType;
        }

        int skinCount = static_cast<int>(mLimbSkins.size());
        for (int i = 0; i < skinCount; i++) {
            if (mLimbSkins[i].first != 0 && counts.mpBegin[i] == 0) {
                mLimbSkins[i].first = 0;
                mLimbSkins[i].second->SetVisibility(false);
            }
        }
        for (uint32_t i = 0; i < blockCount; i++)
            AsRetailBlock(blockList[i])->SetFlag(9, false);
        mModel->mSkinNeedsUpdating = false;
    }
    UpdatePaintedSkin();
}
}  // namespace SP

// @ 0x004c4290
namespace SP {
void cSPEditorSkinManager::UpdatePaintedSkin()
{
    if (!mPaintEnabled)
        return;
    if (mPaintRequest.mpObject == 0)
        return;
    if (mCompleteSkin.mpObject == 0)
        return;

    RetailSkinPart* completePart = AsRetailSkinPart(mCompleteSkin.mpObject);
    RetailPaintRequest* paintReq = AsRetailPaintRequest(mPaintRequest.mpObject);

    uint32_t modelTypeHash = FUN_004bb860(static_cast<uint32_t>(completePart->mResource->mModel.mModelType));
    uint8_t tag = 7;
    if (modelTypeHash == 0x438f6347)
        tag = 5;
    else if (modelTypeHash == 0x3d97a8e4)
        tag = 4;

    SkinModelElems* skinModel = static_cast<SkinModelElems*>(completePart->mSkinModel);
    if (skinModel != 0 && !((VectorU32*)&skinModel->mElems)->empty()) {
        SkinElement* elem = skinModel->mElems.mpBegin[0];
        if (elem->mType == 0x210)
            SetPaintValues(static_cast<PaintShaderData*>(elem->mData), tag, paintReq);
    }

    int matCount = static_cast<int>(completePart->mMatEnd - completePart->mMatBegin);
    for (int i = 0; i < matCount; i++) {
        SkinModelElems* info = static_cast<SkinModelElems*>(completePart->mMatBegin[i]);
        if (info == 0 || ((VectorU32*)&info->mElems)->empty())
            continue;
        SkinElement* elem = info->mElems.mpBegin[0];
        if (elem->mType != 0x210)
            continue;
        SetPaintValues(static_cast<PaintShaderData*>(elem->mData), tag, paintReq);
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

// @ 0x004c4650
namespace SP {
void cSPEditorSkinManager::SetPaintingEnabled(bool enable)
{
    if (enable && !mPaintEnabled) {
        Update(0, true, cEditorUIState());
        mCompleteSkin->BuildSkeleton();
        mCompleteSkin->BuildWeights();
        mCompleteSkin->BuildCharts();

        RetailCreatureResource* res = reinterpret_cast<RetailCreatureResource*>(mCompleteSkin->mResource.mpObject);
        DeformRecord* deforms = res->mDeforms.mpBegin;
        cSPEditorBlock** blocks = mCompleteSkin->mOrderedBlocks.mpBegin;
        int numDeforms = res->mDeforms.size();

        MeshVector meshes;
        AsMeshVector(mCompleteSkin->mBakedParts).clear();
        ((RefVector*)&AsMeshVector(mCompleteSkin->mBakedParts))->resize(numDeforms);
        for (int i = 0; i < numDeforms; i++) {
            if ((deforms[i].mFlags & 1) == 0) {
                cMWModel* model = blocks[i]->mModel;
                meshes.clear();
                model->mWorld->GetBakedMeshesUnscaled(model, AsMeshes(&meshes));
                if (!((VectorU32*)&meshes)->empty())
                    AssignMesh(mCompleteSkin->mBakedParts.mpBegin[i], meshes[0]);
            }
        }
        ((nSPSkinner::cPaintSystem*)TickState::Get())->ResetEditorAOCache();
        mPaintEnabled = true;
    } else if (!enable && mPaintEnabled) {
        if (IsSkinPaintRunning())
            TickState::Get()->ClearPtr(mPaintRequest.mpObject);
        ((nSPSkinner::cPaintSystem*)TickState::Get())->ResetEditorAOCache();
        if (mPaintRequest.mpObject) {
            nSPSkinner::cPaintRequest* oldReq = mPaintRequest.mpObject;
            mPaintRequest.mpObject = 0;
            oldReq->Release();
        }
        mPaintEnabled = false;
    }
}
}  // namespace SP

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
struct AtomicRefCounted {  // defined in SPBake/SPEditorBaker.cpp
    int Release();  // 0x00402420
};

struct RasterFace;

bool FUN_007b2380(void*, RasterFace*);

struct ARef {
    Tex* mp;
    ARef() : mp(0) {}
    ~ARef() { if (mp) ((AtomicRefCounted*)mp)->Release(); }
    ARef& operator=(Tex* p) {
        if (p != mp) { Tex* old = mp; if (p) AddRefA(p); mp = p; if (old) ((AtomicRefCounted*)old)->Release(); }
        return *this;
    }
    void Reset(Tex* np) { Tex* old = mp; if (np) AddRefA(np); mp = np; if (old) ((AtomicRefCounted*)old)->Release(); }
    Tex** Addr();                               // @ 0x472b00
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

TexMgr* __cdecl GetTexMgr();

struct Str {
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAlloc;
    Str() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; Init(); }
    ~Str();                                     // @ 0x530670
    void Init();                                // @ 0x4b5540
    void __cdecl sprintf(const char* fmt, ...); // @ 0x472fe0
};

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
void Ed::Diag5980(const wchar_t* dir, const wchar_t* name)
{
    ARef base;
    ARef num;
    ARef item;
    uint32_t node;
    Get5910(base.Addr(), num.AddrI());
    Str fl;
    fl.sprintf("%ls/%ls__diffuse.tga", dir, name);
    FUN_007b2380(fl.mpBegin, (RasterFace*)(DataOf(base.mp)));
    fl.sprintf("%ls/%ls__normal.tga", dir, name);
    FUN_007b2380(fl.mpBegin, (RasterFace*)(DataOf(num.mp)));
    uint32_t y = MakeKey();
    item = GetTexMgr()->CreateTexture(0x5e097c66, y, WidthOf(DataOf(num.mp)), HeightOf(DataOf(num.mp)), 1, 8, 0x1c, 0);
    if (CopyAlphaChannelToGrayscale(num, item)) {
        fl.sprintf("%ls/%ls__specular.tga", dir, name);
        FUN_007b2380(fl.mpBegin, (RasterFace*)(DataOf(item.mp)));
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
        ((::Record56Vector*)this)->DoInsertValue((Record56*)(mpEnd), (Record56 const*)&(RetailTransform()));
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
namespace SP {
void FUN_00425990();
}

extern "C" int __cdecl FUN_00f473a0(...);

extern "C" unsigned char g_013eb430[];

extern "C" void __cdecl FUN_0048ccf0(...);

struct C_00425990 { void FUN_00425990(); };

struct C_00454860 { void FUN_00454860(unsigned int); };

struct C_004cc190 { int FUN_004cc190(); };

struct C_004cc470 { void FUN_004cc470(unsigned int, unsigned int, unsigned int); };

struct C_004cc540 { void FUN_004cc540(unsigned int, unsigned int); };

struct C_004cc7d0 { void FUN_004cc7d0(unsigned int); };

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
    fb.v_l32 = (int)(int)FUN_00f473a0((unsigned int)304, (unsigned int)(int)g_013eb430, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0);
    fb.v_l8 = fb.v_l32 != 0 ? ((C_004cc190*)fb.v_l32)->FUN_004cc190() : 0;
    ((C_004cd020*)fb.v_l8)->FUN_004cd020((unsigned int)-895765649);
    ((C_004cc470*)fb.v_l8)->FUN_004cc470((unsigned int)a8, (unsigned int)-269778708, (unsigned int)0);
    ((C_004cd060*)fb.v_l8)->FUN_004cd060(*(float*)((char*)(int)this + 124), *(float*)((char*)(int)this + 128));
    fb.v_l28 = 0;
    fb.v_l24 = 0;
    fb.v_l20 = 0;
    ((C_00454860*)(int)&fb.v_l28)->FUN_00454860((unsigned int)(int)&a4);
    FUN_0048ccf0((unsigned int)a4, (unsigned int)(int)&fb.v_l28);
    ((C_004cc540*)fb.v_l8)->FUN_004cc540((unsigned int)(int)&fb.v_l28, (unsigned int)0);
    fb.v_l52 = (int)(int)*(int*)((char*)a4 + 24);
    ((C_004cc7d0*)fb.v_l8)->FUN_004cc7d0((unsigned int)fb.v_l52);
    fb.v_l40 = fb.v_l8;
    fb.v_l56 = fb.v_l28;
    for (; (unsigned int)fb.v_l56 < (unsigned int)fb.v_l24; fb.v_l56 = fb.v_l56 + 4) {
    }
    ((C_00425990*)(int)&fb.v_l28)->FUN_00425990();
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

// Declarations the functions below use (from _at_004c0000.cpp).
struct C_004c4650 { void FUN_004c4650(unsigned int); };

struct C_004c6070 { void FUN_004c6070(); };

struct C_004cced0 { void FUN_004cced0(); };

struct C_00526430 { int FUN_00526430(); };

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
    ((C_004c4650*)(int)this)->FUN_004c4650((unsigned int)0);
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
    while ((int)(unsigned char)((C_00526430*)((int)this + 72))->FUN_00526430() == 0) {
        fb.v_l24 = (int)(int)((int)*(int*)((char*)(int)this + 76) - 8);
        fb.v_l28 = (int)(int)*(int*)((char*)fb.v_l24 + 4);
        ((C_004cced0*)fb.v_l28)->FUN_004cced0();
        ((C_004c6070*)((int)this + 72))->FUN_004c6070();
    }
    return;
}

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

// @ 0x004c60e0
void SP::FixedVec16::Init(int count, uint8_t* value)
{
    if ((unsigned)count > (unsigned)(mpEnd - mpBegin))
        insert(mpEnd, count - (unsigned)(mpEnd - mpBegin), value);
    else
        erase(mpBegin + count, mpEnd);
}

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
