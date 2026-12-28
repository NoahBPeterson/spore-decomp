// src/game/SPBake/SPEditorModel.cpp -- migrated from slice(s) s004af210, s004ad550, s00453250 by tools/migrate/rewrite.py
// Object file: SPBake/SPEditorModel.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
#include <string.h>
#include <new>
#include <xmmintrin.h>
#include "cSPBoundingBox.h"
#include "cSPColorRGB.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorPhysicsWorld.h"
#include "cSPMatrix3.h"
#include "cSPTransform.h"
#include "cSPVector3.h"
#include "SP/Accessor.h"
#include "SP/EastlStandIns.h"
#include "eastl/string.h"
using eastl::random_access_iterator_tag;
void operator delete[](void*);  // 0x00f47380

// ---- items of slice s00453250 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<int N> inline void ScratchSlots() { uint32_t s[N]; }   // stands in for unused inline temps
namespace eastl {
template<class T> inline void destruct(T* first, T* last) { for (; first < last; ++first) first->~T(); }
}
namespace SP {
 struct cSPEditorBlock_s0045_3250 {
     virtual void v0();
     virtual int AddRef();
     virtual int Release();
 };
}
namespace EA {
template<class T> struct AutoRefCount_s0045_3250 {
    T* mpObject;
    AutoRefCount_s0045_3250(const AutoRefCount_s0045_3250& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0045_3250() { if (mpObject) mpObject->Release(); }
    static void operator delete(void* p) { operator delete[](p); }
};
}
namespace eastl {
typedef EA::AutoRefCount_s0045_3250<SP::cSPEditorBlock_s0045_3250> BlockRef;
}
namespace eastl {
struct sp_vector_allocator_s0045_3250 {
    void deallocate(void* p, uint32_t) { if (((int*)p)[-1]) { void* q = p; operator delete[](q); } }
};
}
namespace mig_s00425240 { struct ObjectVector { void Free(); }; }  // 0x00425990, SPGonzago/_at_00420000.cpp
namespace eastl {
struct BlockVectorBase { BlockRef* mpBegin; BlockRef* mpEnd; BlockRef* mpCapacity; sp_vector_allocator_s0045_3250 mAllocator; ~BlockVectorBase() { ((mig_s00425240::ObjectVector*)this)->Free(); } };  // 0x425990
}
namespace eastl {
struct BlockVector : BlockVectorBase {
    ~BlockVector();
    BlockVector& operator=(const BlockVector& x);
    void push_back(const BlockRef& value);
    BlockRef* erase(BlockRef* first, BlockRef* last);
    BlockRef* DoRealloc(uint32_t n, BlockRef* first, BlockRef* last);   // 0x455180
    void DoInsertValue(BlockRef* position, const BlockRef& value);     // 0x454ee0
    void DoFree(BlockRef* p, uint32_t n) { if (p) mAllocator.deallocate(p, n); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    uint32_t capacity() const { return (uint32_t)(mpCapacity - mpBegin); }
};
}
// ---- items of slice s00453250 end

// ---- items of slice s004ad550 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T {                               // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T() {}
    Vector3T(const Vector3T& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct cSPVector3_s004a_d550 : Vector3T {
    cSPVector3_s004a_d550() {}
    cSPVector3_s004a_d550(const Vector3T& v) : Vector3T(v) {}
};
Vector3T& operator*=(Vector3T& v, const float& s);           // 0x41dba0
struct cSPBoundingBox_s004a_d550 {
    cSPVector3_s004a_d550 mMin, mMax;
    cSPBoundingBox_s004a_d550& operator=(const cSPBoundingBox_s004a_d550& b) { mMax = b.mMax; mMin = b.mMin; return *this; }
    cSPBoundingBox_s004a_d550();                                        // 0x409c00 (folded with Reset)
    cSPBoundingBox_s004a_d550(const cSPBoundingBox_s004a_d550& b);                 // 0x511140
    void Reset();                                            // 0x409c00
    void Add(const cSPBoundingBox_s004a_d550& b);                       // 0x43f050
    void Transform(const cSPTransform& t);                   // 0x409dd0
};
struct cSPColorRGB_s004a_d550 {
    float r, g, b;
    cSPColorRGB_s004a_d550(const cSPColorRGB_s004a_d550& c) : r(c.r), g(c.g), b(c.b) {}
};
template<class T> struct AutoRefCount {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
template<class T> struct AutoRefCountP {
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
    AutoRefCountP& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        ScratchSlots<3>();
        return *this;
    }
};
struct false_type { false_type() {} };
struct input_iterator_tag { input_iterator_tag() {} };
struct forward_iterator_tag : input_iterator_tag { forward_iterator_tag() {} };
struct bidirectional_iterator_tag : forward_iterator_tag { bidirectional_iterator_tag() {} };
template<class T> struct vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    T* begin() const { return mpBegin; }
    T* end() const { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    bool empty() const;                                      // 0x526430
    void DoAssignFromIterator(T* first, T* last, input_iterator_tag);  // 0x4b1cc0
    // __forceinline: plain inline is declined by /Ob1 inside GetBlockBoundingBoxes
    __forceinline void DoAssign(T* first, T* last, const false_type&) { DoAssignFromIterator(first, last, random_access_iterator_tag()); }
    void assign(T* first, T* last) { DoAssign(first, last, false_type()); }
    void resize(uint32_t n);                                 // 0x4aff80
};
template<int N> struct bitset {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) {
            uint32_t word = mWord[i >> 5];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
struct wstring {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    wchar_t* begin() { return mpBegin; }
    wchar_t* end() { return mpEnd; }
    const wchar_t* c_str() const { return mpBegin; }
    static uint32_t CharStrlen(const wchar_t* p) { const wchar_t* pCurrent = p; while (*pCurrent) ++pCurrent; return (uint32_t)(pCurrent - p); }
    wstring& assign(const wchar_t* p) { return *(wstring*)&((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(p, p + CharStrlen(p)); }   // 0x423650
};
template<class I, class T> inline void replace(I first, I last, const T& old_value, const T& new_value)
{
    for (; first != last; ++first) {
        if (*first == old_value) *first = new_value;
    }
}
namespace EA {
namespace IO {
int MakeFileNameValid(const wchar_t* src, wchar_t* dst, int platform);   // 0x931250
}
}
namespace SP {
struct cMessageData {
    struct Arg { const void* mpValue; uint32_t mType; };
    Arg mArgs[2];
    uint32_t mFlags;
    uint32_t mReserved;
    cMessageData() { mFlags = 0; }
    void SetArg(int i, const void* p) { mArgs[i].mpValue = p; }
};
}
namespace SP {
struct cMessageServer {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4();
    virtual void PostMessage(uint32_t id, cMessageData* data, int flags);   // 0x14
};
}
namespace SP {
}
namespace SP {
inline cMessageServer* GetMessageServer() { return (cMessageServer*)SP::MessageServer(); }
}
namespace SP {
struct cSPEditorModel_s004a_d550;
}
namespace SP {
struct cSPEditorBlock_s004a_d550 {
    virtual void _v0();
    virtual int Release();
    char pad0[0x48 - 4];
    cSPVector3_s004a_d550 mPosition;                       // +0x48
    char pad1[0x60 - 0x54];
    cSPMatrix3 mOrientation;                    // +0x60
    char pad2[0x1d8 - 0x84];
    float mUniformScale;                        // +0x1d8
    char pad3[0x33c - 0x1dc];
    AutoRefCount<cSPEditorBlock_s004a_d550> mParentBlock;  // +0x33c
    char pad4[0xdc8 - 0x340];
    bitset<60> mFlags;                          // +0xdc8

    float GetUniformScale() const { return mUniformScale; }
    cSPBoundingBox_s004a_d550 GetBBox(int a, int b, int c);             // 0x44ae00
    bool IsSelectable();                                     // 0x435d40
    void ClearHighlight();                                   // 0x437890
    void SetHighlight(int state, int flags);                 // 0x437a60
    Vector3T GetSnapNormal(bool world);                      // 0x4381e0
    Vector3T GetSnapPosition(bool world);                    // 0x438120
    bool Snap(Vector3T position, Vector3T normal);           // 0x437b00
    bool Load(void* source, int group, float bounds, bool a, bool b);   // 0x450f70
};
}
namespace SP {
struct cSPEditorPhysicsWorld_s004a_d550 {
    virtual void _v0();
    int mRefCount;                              // +0x04
    int AddRef() { return mRefCount++ + 1; }
    int Release();                                           // 0x453540
    int GetGroup();                                          // 0x4b91c0
    void AttachModel(cSPEditorModel_s004a_d550* model);                 // 0x4b94a0
};
}
namespace SP {
struct cSPEditorModel_s004a_d550 {
    virtual void SetName(const wchar_t* name);               // 0x00
    virtual void _v1();
    virtual void SetDescription(const wchar_t* desc);        // 0x08
    char pad0[0x18 - 4];
    vector<AutoRefCount<cSPEditorBlock_s004a_d550> > mBlockList;        // +0x18
    bool mbAllBlocksLoaded;                     // +0x2c
    AutoRefCountP<cSPEditorPhysicsWorld_s004a_d550> mPhysicsWorld;      // +0x30
    char pad1[0x38 - 0x34];
    float mBounds;                              // +0x38
    char pad2[0x5c - 0x3c];
    wstring mName;                              // +0x5c
    wstring mDescription;                       // +0x6c
    wstring mCleanName;                         // +0x7c
    uint32_t mSkinEffects[3];                   // +0x8c
    uint32_t mSkinEffectSeeds[3];               // +0x98
    cSPColorRGB_s004a_d550 mSkinColors[3];                 // +0xa4
    vector<cSPBoundingBox_s004a_d550> mBBoxesOverride;     // +0xc8

    cSPBoundingBox_s004a_d550 GetBoundingBox(bool selectableOnly);
    void GetBlockBoundingBoxes(vector<cSPBoundingBox_s004a_d550>& boxes);
    void SetBBoxesOverride(const vector<cSPBoundingBox_s004a_d550>& boxes);
    uint32_t GetSkinEffect(int i);
    uint32_t GetSkinEffectSeed(int i);
    cSPColorRGB_s004a_d550 GetSkinColor(int i);
    void SetSkinEffect(int i, uint32_t effect);
    void SetSkinEffectSeed(int i, uint32_t seed);
    void SetSkinColor(int i, cSPColorRGB_s004a_d550 color);
    cSPEditorBlock_s004a_d550* GetBlock(uint32_t index);                // 0x4accb0
    int GetBlockCount();                                     // 0x4accf0
    void ClearHighlights();
    void SetHighlights(int state);
    bool SnapBlocks();
    void Update();
    bool LoadBlocks(void* source, cSPEditorPhysicsWorld_s004a_d550* world, bool a, bool b);
};
}
// ---- items of slice s004ad550 end

// @ 0x00453eb0
namespace eastl {
BlockVector::~BlockVector()
{ destruct(mpBegin, mpEnd); ScratchSlots<3>(); }
}  // namespace eastl

// @ 0x004add60
namespace SP {
void cSPEditorModel_s004a_d550::SetName(const wchar_t* name)
{
    mName.assign(name);
    wchar_t block[256];
    EA::IO::MakeFileNameValid(name, block, 4);
    mCleanName.assign(block);
    replace(mCleanName.begin(), mCleanName.end(), L'!', L'_');
    cMessageData data;
    data.SetArg(0, this);
    data.SetArg(1, mName.c_str());
    GetMessageServer()->PostMessage(0x7aa519dc, &data, 0);
}
}  // namespace SP

// @ 0x004adf20
namespace SP {
void cSPEditorModel_s004a_d550::SetDescription(const wchar_t* desc)
{
    mDescription.assign(desc);
    cMessageData data;
    data.SetArg(0, this);
    data.SetArg(1, mDescription.c_str());
    GetMessageServer()->PostMessage(0x14418c3f, &data, 0);
}
}  // namespace SP

#include "SPBake/EditorModelSave.h"
extern "C" void* FUN_004b0010(void* pObject);                                    // 0x004b0010, the resource as an editor model resource
extern "C" uint32_t FUN_004bb860(uint32_t type);                                 // 0x004bb860

// Writes the model to a resource: its header, then every block with its place in the tree, its mirror, its transform, its parts' values and its handles.
// @ 0x004af260
bool SP::cSPEditorModel::SaveResource(EA::ResourceMan::Resource* pObject)
{
    using namespace EditorModelSave;
    if (!((Model*)this)->mbLoaded)
        return false;
    Model* model = (Model*)this;
    SavedModel* pRes = (SavedModel*)FUN_004b0010(pObject);
    if (!pRes)
        return false;
    bool skipHandles = false;
    uint32_t dataType = FUN_004bb860(((Model*)this)->mType);
    if (dataType == 0x3d97a8e4 || dataType == 0x2b978c46 || dataType == 0x438f6347)
        skipHandles = true;
    int nBlocks = model->mBlocks.size();
    EditorModelSave::Block** pBlocks = AsPointers(model->mBlocks.begin());
    for (int i = 0; i < nBlocks; ++i)
        pBlocks[i]->mIndex = i;
    Header* pHeader = &pRes->mHeader;
    ((D_004afdd0*)&pRes->mEntries)->FUN_004afdd0(0);
    ((VecBase*)&pRes->mEntries)->Resize1d8(nBlocks);
    ScratchSlots<121>();
    memset(&pRes->mHeader, 0, sizeof(Header));
    memset(pRes->mEntries.begin(), 0, pRes->mEntries.size() * sizeof(Entry));
    pHeader->mType = model->mType;
    for (int i = 0; i < 3; ++i)
    {
        pHeader->mEffects[i] = model->mEffects[i];
        pHeader->mSeeds[i] = model->mSeeds[i];
        pHeader->mColors[i] = model->mColors[i];
    }
    pHeader->m04 = model->m0dc;
    for (int i = 0; i < nBlocks; ++i)
    {
        Entry* pEntry = &pRes->mEntries.mpBegin[i];
        EditorModelSave::Block* block = pBlocks[i];
        pEntry->m00 = block->m020;
        pEntry->m04 = block->m01c;
        pEntry->mParent = 0xffffffff;
        if (block->GetParent() && block->GetParent() != block)
        {
            uint32_t index = block->GetParent()->mIndex;
            if (index < nBlocks && pBlocks[index] == block->GetParent())
                pEntry->mParent = index;
        }
        pEntry->mMirror = 0xffffffff;
        if (block->GetMirror() && block->GetMirror() != block)
        {
            uint32_t index = block->GetMirror()->mIndex;
            if (index < nBlocks && pBlocks[index] == block->GetMirror())
                pEntry->mMirror = index;
        }
        if (block->mFlags.test(0x39))
        {
            pEntry->m81 = 1;
            if (block->GetMirrorSource() && block->GetMirrorSource() != block)
            {
                uint32_t index = block->GetMirrorSource()->mIndex;
                if (index < nBlocks && pBlocks[index] == block->GetMirrorSource())
                    pEntry->mMirror = index;
            }
        }
        pEntry->mScale = block->mScale;
        pEntry->mPosition = block->mPosition;
        if (((Model*)this)->mbSymmetric && ((SP::cSPEditorBlock*)block)->GetSymmetrySign() == 0)
            pEntry->mPosition[0] = 0.0f;
        pEntry->m38 = block->m0a8;
        pEntry->m5c = block->m0f0;
        pEntry->m20 = block->m3a0;
        pEntry->m2c = block->m3ac;
        pEntry->m84 = block->m1cc;
        if (block->mFlags.test(0xb))
            pEntry->m88 = block->m1d0;
        if (block->mFlags.test(0x1f))
            pEntry->m8c = block->m1d4;
        if (block->mFlags.test(0xc))
            pEntry->m80 = 1;
        if (block->GetModelWorld())
        {
            int numParts = block->mParts.size();
            ((AutoRefVector*)&block->mPartValues)->Resize4F(numParts);
            ((eastl::vector_s004c_d1b0<void*>*)&block->mPartIDs)->resize(numParts);
            ScratchSlots<14>();
            for (int j = 0; j < numParts; ++j)
            {
                block->mPartValues.mpBegin[j] = block->mParts[j]->mValue;
                block->mPartIDs.mpBegin[j] = block->mParts[j]->mID;
            }
        }
        int count = Smaller(block->mPartValues.size(), 8);
        pEntry->mNumValues = count;
        for (int j = 0; j < count; ++j)
        {
            pEntry->mValues[j] = block->mPartValues.mpBegin[j];
            pEntry->mIDs[j] = block->mPartIDs.mpBegin[j];
        }
        int numHandles = Smaller(block->mHandles.size(), 8);
        if (skipHandles)
            numHandles = 0;
        pEntry->mNumHandles = numHandles;
        Handle* pHandle = block->mHandles.mpBegin;
        for (int j = 0; j < numHandles; ++j, ++pHandle)
        {
            pEntry->mHandles00[j] = pHandle->m00;
            pEntry->mHandles04[j] = pHandle->m04;
            pEntry->mHandles08[j] = pHandle->m08;
            pEntry->mHandles14[j] = pHandle->m14;
        }
    }
    pRes->mKey = model->mKey;
    return true;
}
