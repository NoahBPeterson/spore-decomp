// src/game/SPBake/SPEditorSkinManager.cpp -- cleaned up to use canonical headers.
// Object file: SPBake/SPEditorSkinManager.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPMatrix3.h"
#include "cSPTransform.h"
#include "cSPVector3.h"
#include "EA/AutoRefCount.h"
#include "SP/cEditorUIState.h"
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

#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement)

extern "C" const char kEditorAllocName[];  // 0x013eb430
void* __cdecl operator new(unsigned int size, const char* name, int flags, unsigned int debugFlags, int a, int b) throw();
void __cdecl operator delete(void*);       // 0x00f47380

template <int N>
inline void ReserveScratchSlots()
{
    uint32_t slots[N];
    (void)slots;
}

namespace SP {

bool Vector3_NotEqual(const cSPVector3& a, const cSPVector3& b);  // 0x0041dd30
bool Matrix3_NotEqual(const cSPMatrix3& a, const cSPMatrix3& b);  // 0x0041dd90
bool CollectPartsRec(cSPEditorBlock* block, void* parts);         // 0x0048ccf0
uint32_t HashModelType(uint32_t modelType);                       // 0x004bb860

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

    void erase(SkinTransform* first, SkinTransform* last);  // 0x004238c0
    void DoInsertValue(SkinTransform* pos, const SkinTransform& v);
    void EmplaceBack();                                     // 0x004c5eb0
    void clear() { erase(mpBegin, mpEnd); }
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
    void DoInsertValue(RetailTransform* pos, const RetailTransform& v);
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
    bool empty() const;  // 0x00526430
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
    void ClearPtr100();            // 0x005227a0
};

class ThreadedObject {
public:
    void Release();                // 0x00404f90
};

struct DeformRecord {
    uint8_t mPad0[8];
    uint16_t mFlags;
    uint8_t mPadA[0x82];
};

struct RetailCreatureResource {
    uint8_t mPad0[0x98];
    DeformRecord* mDeformBegin;  // +0x98
    DeformRecord* mDeformEnd;    // +0x9c
};

struct RefVector {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;

    void ctorRef(void* p);                 // 0x00429360
    void eraseRange(void* first, void* last);  // 0x00426280
    void resize(int n);                    // 0x0041ee90
    void dtorRef();                        // 0x0041eb80
    bool emptyRef() const;                 // 0x00526430
};

struct FixedVec16 {
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCapacity;
    uint32_t mAlloc[3];
    uint8_t mBuffer[16];

    FixedVec16();                          // 0x004ce9d0
    void Init(int count, uint8_t* value);  // 0x004c60e0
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
    void Init();                           // 0x004c5e30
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
    void Init();                           // 0x004c5e70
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

// @ 0x004c3070
void create_ui_raster(void* self, void* a, void* b, void* c)
{
    (void)self;
    (void)a;
    (void)b;
    (void)c;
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
                    Matrix3_NotEqual(transform->mRotation, torsoList[index]->GetOrientation())) {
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
        blocks.Init();
        FixedVec16 counts;
        uint8_t countInit = 0;
        counts.Init(static_cast<int>(mLimbSkins.size()), &countInit);

        for (uint32_t i = 0; i < blockCount; i++) {
            RetailEditorBlock* block = AsRetailBlock(blockList[i]);
            if (!block->IsValid())
                continue;

            if (block->HasAnyBlockFlag()) {
                uint8_t flag = 0;
                if (block->mFlags.test(10))
                    flag = block->mFlags.test(9) ? 1 : 0;
                anyFlag |= flag;
                uint32_t rawPtr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(blockList[i]));
                blocks.push_back(rawPtr);
                continue;
            }

            if (block->mSocketConnector != 0)
                continue;
            if (!block->mFlags.test(11))
                continue;
            if (!block->mFlags.test(10))
                continue;

            int found = -1;
            int freeSlot = -1;
            int skinCount = static_cast<int>(mLimbSkins.size());
            for (int j = 0; found == -1 && j < skinCount; j++) {
                if (mLimbSkins[j].first == blockList[i])
                    found = j;
                else if (mLimbSkins[j].first == 0)
                    freeSlot = j;
            }

            if (found == -1) {
                LimbSkinVector* limbVec = reinterpret_cast<LimbSkinVector*>(&mLimbSkins);
                if (freeSlot == -1) {
                    freeSlot = skinCount;
                    limbVec->PushBack5fc0(LimbSkinEntry());
                    cSPEditorSkinPart* newPart = new (kEditorAllocName, 0, 0, 0, 0) cSPEditorSkinPart;
                    if (newPart)
                        newPart->AddRef();
                    mLimbSkins[freeSlot].second.mpObject = newPart;
                    mLimbSkins[freeSlot].second->SetDefaultMaterial(mDefaultMaterial);
                    mLimbSkins[freeSlot].second->Init(static_cast<uint32_t>(freeSlot) - 0x70020768, 0xefeb80ec, true);
                    mLimbSkins[freeSlot].second->UpdateSceneObject(mSceneObjectModelWorld);
                    mLimbSkins[freeSlot].second->SetVisibility(false);
                }
                mLimbSkins[freeSlot].first = blockList[i];
                mLimbSkins[freeSlot].second->SetVisibility(true);
                found = freeSlot;
            }

            counts.mpBegin[found] = 1;

            AllocTag partAlloc;
            BlockSet64 parts(partAlloc);
            parts.Init();
            uint32_t rawBlock = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(blockList[i]));
            parts.push_back(rawBlock);
            if (CollectPartsRec(blockList[i], &parts) ||
                mLimbSkins[found].second->NeedsHighQualityPass()) {
                mLimbSkins[found].second->Update(
                    *reinterpret_cast<eastl::vector<cSPEditorBlock*, eastl::sp_vector_allocator>*>(&parts),
                    false);
            }
        }

        if (anyFlag)
            mCompleteSkin->ResetHighQualityTimer();
        if (mCompleteSkin->NeedsHighQualityPass() || mModel->mSkinNeedsUpdating || paintAll)
            anyFlag = 1;
        if (anyFlag) {
            mCompleteSkin->Update(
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

    uint32_t modelTypeHash = HashModelType(static_cast<uint32_t>(completePart->mResource->mModel.mModelType));
    uint8_t tag = 7;
    if (modelTypeHash == 0x438f6347)
        tag = 5;
    else if (modelTypeHash == 0x3d97a8e4)
        tag = 4;

    SkinModelElems* skinModel = static_cast<SkinModelElems*>(completePart->mSkinModel);
    if (skinModel != 0 && !skinModel->mElems.empty()) {
        SkinElement* elem = skinModel->mElems.mpBegin[0];
        if (elem->mType == 0x210)
            SetPaintValues(static_cast<PaintShaderData*>(elem->mData), tag, paintReq);
    }

    int matCount = static_cast<int>(completePart->mMatEnd - completePart->mMatBegin);
    for (int i = 0; i < matCount; i++) {
        SkinModelElems* info = static_cast<SkinModelElems*>(completePart->mMatBegin[i]);
        if (info == 0 || info->mElems.empty())
            continue;
        SkinElement* elem = info->mElems.mpBegin[0];
        if (elem->mType != 0x210)
            continue;
        SetPaintValues(static_cast<PaintShaderData*>(elem->mData), tag, paintReq);
    }
}
}  // namespace SP

// @ 0x004c4650
namespace SP {
void cSPEditorSkinManager::SetPaintingEnabled(bool enable)
{
    if (!enable || mPaintEnabled) {
        if (!enable && mPaintEnabled) {
            if (IsSkinPaintRunning())
                TickState::Get()->ClearPtr(mPaintRequest.mpObject);
            TickState::Get()->ClearPtr100();
            if (mPaintRequest.mpObject) {
                nSPSkinner::cPaintRequest* oldReq = mPaintRequest.mpObject;
                mPaintRequest.mpObject = 0;
                oldReq->Release();
            }
            mPaintEnabled = false;
        }
        return;
    }

    Update(0, true, cEditorUIState());

    cSPEditorSkinPart* part = mCompleteSkin.mpObject;
    part->BuildSkeleton();
    part->BuildCharts();
    part->BuildWeights();

    RetailCreatureResource* res = reinterpret_cast<RetailCreatureResource*>(part->mResource.mpObject);
    DeformRecord* deformBegin = res->mDeformBegin;
    int deformCount = static_cast<int>(res->mDeformEnd - res->mDeformBegin);

    RefVector vec;
    vec.mpBegin = 0;
    vec.mpEnd = 0;
    vec.mpCapacity = 0;
    unsigned char allocPad = 0;
    vec.ctorRef(&allocPad);

    RefVector* orderedBlocks = reinterpret_cast<RefVector*>(&part->mOrderedBlocks);
    orderedBlocks->eraseRange(orderedBlocks->mpBegin, orderedBlocks->mpEnd);
    orderedBlocks->resize(deformCount);

    for (int i = 0; i < deformCount; ++i) {
        if ((deformBegin[i].mFlags & 1) == 0) {
            cMaterialInfo* matInfo = part->mBlockMatInfos[i].mpObject;
            void* subMat = matInfo->mData[0]->mShaderDataPtr;
            vec.eraseRange(vec.mpBegin, vec.mpEnd);
            void** vtable = *reinterpret_cast<void***>(subMat);
            typedef void(__thiscall* CollectBlocksFn)(void*, void*);
            reinterpret_cast<CollectBlocksFn>(vtable[0xf4 / 4])(subMat, &vec);
            if (!vec.emptyRef()) {
                void* newVal = *static_cast<void**>(vec.mpBegin);
                void** slot = static_cast<void**>(orderedBlocks->mpBegin) + i;
                if (newVal != *slot) {
                    void* oldVal = *slot;
                    if (newVal != 0) {
                        long* refCount = reinterpret_cast<long*>(static_cast<char*>(newVal) + 4);
                        _InterlockedIncrement(refCount);
                    }
                    *slot = newVal;
                    if (oldVal != 0)
                        static_cast<ThreadedObject*>(oldVal)->Release();
                }
            }
        }
    }
    TickState::Get()->ClearPtr100();
    mPaintEnabled = true;
    vec.dtorRef();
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
        DoInsertValue(mpEnd, RetailTransform());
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

// @ 0x004c60e0
void Editor_Erase60e0(void* self)
{
    (void)self;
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
