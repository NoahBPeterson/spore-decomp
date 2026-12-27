// src/game/SPBake/SPEditorSkinPart.cpp -- split out of _at_004c0000.cpp. File name from evidence: dev build: cSkinObject is in SPBake/SPEditorSkinPart.obj (9 of 9 methods).
// Object file: SPBake/_at_004c0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef094[];
extern "C" char g_13f05a8[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorSkinManager.h"
#include "SP/cSPEditorSkinPart.h"
#include "SP/cRuntimeCreatureResource.h"
#include "SP/cSkinObject.h"
#include <intrin.h>
#include "clock_helpers.h"
#include "rw/graphics/EmbeddedState.h"
#include "SP/cDirectPropertyList.h"
#include "SPGonzago/VectorOperators.h"
#include "SP/cIModelManager.h"
#include "SP/Accessor.h"
#include "EA/Stopwatch.h"
#include "SP/cMWModel.h"
#include "SP/cIModelWorld.h"
#include "SP/cIMaterialManager.h"
bool UnregisterModelById(uint32_t id, uint32_t instance);        // 0x00754620
struct StrWriter {  // defined in SPGonzago/SPCastingManager.cpp
    void Free();  // 0x004c0b80
};
struct IntVec {  // defined in SPGonzago/_at_00420000.cpp
    void PushByte(unsigned int const&);  // 0x00422380
};
struct RefVector {  // defined in SPGonzago/_at_00410000.cpp
    void resize(unsigned int);  // 0x0041ee90
};
struct ParticleSelectEntry;
struct SkinnerMesh {  // defined in UTFSpore_Win32/instantiate.cpp
    void DiscoverCharts();  // 0x0050a0a0
    void PackAndRescaleCharts(float);  // 0x0050aac0
};
struct ScriptQueueVec {  // defined in SPBake/SPSkinPaintDistributeDescription.cpp
    ParticleSelectEntry* erase(ParticleSelectEntry*, ParticleSelectEntry*);  // 0x00530c80
};
struct Vector3_s0040_a9c0;
extern "C" float VectorLength(Vector3_s0040_a9c0 const*) throw(...);  // 0x0040ae50

// unnamed retail callees and globals (address in the comment)
extern "C" const char kEditorAllocName[];   // 0x013eb430 ?kEditorAllocName@@3QBDB
#pragma pack(push, 4)

// ---- items of slice s004ca6e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma pack(pop)
struct Counted { int Release(); };                                      // 0x0040f360
struct Elem38;
struct Elem38Vector { Elem38* erase(Elem38* first, Elem38* last); };   // 0x004238c0
struct TransformVec_s0041e090 { void resize(unsigned int n); };         // 0x0041e3b0
struct Vector3_s0041ddb0;
Vector3_s0041ddb0* __cdecl Vector3_Add(Vector3_s0041ddb0* a, const Vector3_s0041ddb0* b);   // 0x0041ddb0
struct Vec3_s00cb2770 {
    float x, y, z;
    Vec3_s00cb2770() {}
    Vec3_s00cb2770(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
struct cSPMatrix3_s004c_a6e0 {
    float m[3][3];
};
Vec3_s00cb2770 operator+(const Vec3_s00cb2770& a, const Vec3_s00cb2770& b);              // 0x0041DC10
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& v, const float& s);                   // 0x0041DCA0
extern "C" Vec3_s00cb2770 Unchecked_idl0(const Vec3_s00cb2770& v, const cSPMatrix3_s004c_a6e0& m) throw(...);           // 0x0041DAF0
static inline void AssignVector(Vec3_s00cb2770* pDst, const Vec3_s00cb2770& src)
{
    pDst->x = src.x;
    pDst->y = src.y;
    pDst->z = src.z;
}
struct cSPTransform_s004c_a6e0 {  // size 0x38
    unsigned short mFlags;              // +0x0
    unsigned short mModificationCount;  // +0x2
    Vec3_s00cb2770 mTranslation;            // +0x4
    float mScale;                       // +0x10
    cSPMatrix3_s004c_a6e0 mRotation;               // +0x14

    void SetRotation(const cSPMatrix3_s004c_a6e0& m)
    {
        mRotation = m;
        mFlags |= 2;
        mModificationCount++;
    }
    void SetTranslation(const Vec3_s00cb2770& v)
    {
        mTranslation = v;
        mFlags |= 4;
        mModificationCount++;
    }
};
struct FixedVec64 { FixedVec64(unsigned int n, int value); };   // 0x00422740
struct IndexMap {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    uint32_t mAllocator[3];
    int mBuffer[64];

    void DestroyBase();                 // 0x004C0B80 (VectorBase dtor)
    ~IndexMap()
    {
        for (int* p = mpBegin; p < mpEnd; ++p) {
        }
        ((::StrWriter*)this)->Free();
    }
};
struct BoneIndexList {  // eastl::fixed_vector<unsigned int, 4>
    void PushByte(const int& value);   // 0x00422380
    uint32_t mData[10];
};
struct SkinNode {  // pair<cSPVector3, fixed_vector<uint,4>>, 0x34 bytes
    Vec3_s00cb2770 mPosition;               // +0x0
    BoneIndexList mBoneIndices;         // +0xc
};
struct SkinBone {  // pair<uint,uint>
    int mParentNode;
    int mChildNode;
};
struct NodeVector {
    SkinNode* mpBegin; SkinNode* mpEnd; SkinNode* mpCapacity; uint32_t mAlloc;
    void erase(SkinNode* first, SkinNode* last);        // 0x004CE110
    void resize(int n);                                 // 0x004CD5B0
    void clear() { erase(mpBegin, mpEnd); }
    SkinNode* begin() { return mpBegin; }
};
struct BoneVector {
    SkinBone* mpBegin; SkinBone* mpEnd; SkinBone* mpCapacity; uint32_t mAlloc;
    void erase(SkinBone* first, SkinBone* last);        // 0x00530C80
    void resize(int n);                                 // 0x004CD440
    void clear() { ((::ScriptQueueVec*)this)->erase((ParticleSelectEntry*)mpBegin, (ParticleSelectEntry*)mpEnd); }
    SkinBone* begin() { return mpBegin; }
};
struct TransformVector {
    cSPTransform_s004c_a6e0* mpBegin; cSPTransform_s004c_a6e0* mpEnd; cSPTransform_s004c_a6e0* mpCapacity; uint32_t mAlloc;
    void clear() { ((::Elem38Vector*)this)->erase((::Elem38*)mpBegin, (::Elem38*)mpEnd); }
    cSPTransform_s004c_a6e0* begin() { return mpBegin; }
};
struct RectVector {
    void* mpBegin; void* mpEnd; void* mpCapacity; uint32_t mAlloc;
    void erase(void* first, void* last);                 // 0x00455AE0
    void clear() { erase(mpBegin, mpEnd); }
};
struct cRuntimeCreatureBlock_s004c_a6e0 {  // retail size 0x8c
    short mBlockIndex;          // +0x0
    short mNodeIndex;           // +0x2
    short mParentIndex;         // +0x4
    short mSymmetricIndex;      // +0x6
    unsigned short mFlags;      // +0x8
    unsigned char mSubmeshId;   // +0xa
    unsigned char mBlockType;   // +0xb
    uint32_t pad0c[(0x30 - 0x0c) / 4];
    cSPMatrix3_s004c_a6e0 mRotation;       // +0x30
    Vec3_s00cb2770 mTranslation;    // +0x54
    uint32_t pad60[(0x70 - 0x60) / 4];
    float mJointLength;         // +0x70
    uint32_t pad74[(0x8c - 0x74) / 4];
};
struct BlockVector {
    cRuntimeCreatureBlock_s004c_a6e0* mpBegin; cRuntimeCreatureBlock_s004c_a6e0* mpEnd; cRuntimeCreatureBlock_s004c_a6e0* mpCapacity; uint32_t mAlloc;
    int size() { return (int)(mpEnd - mpBegin); }
};
struct cRuntimeCreatureResource_s004c_a6e0 {
    uint32_t pad00[0x98 / 4];
    BlockVector mBlocks;        // +0x98 (retail)
};
namespace SP {
class cSkinObject_s004c_a6e0 {
public:
    uint32_t pad00[2];
    cRuntimeCreatureResource_s004c_a6e0* mResource;    // +0x08
    uint32_t pad0c[(0x40 - 0x0c) / 4];
    NodeVector mNodes;                      // +0x40
    uint32_t pad50;
    BoneVector mBones;                      // +0x54
    uint32_t pad64;
    TransformVector mBoneTransforms;        // +0x68
    uint32_t pad78;
    RectVector mTextureSubRects;            // +0x7c

    cRuntimeCreatureResource_s004c_a6e0* GetResource() { return mResource; }
    bool BuildSkeleton();
};  // namespace SP
}
// ---- items of slice s004ca6e0 end

// ---- items of slice s004c38e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
template <int N> class bitset_s004c_38e0 {
public:
    uint32_t mWord[(N + 31) / 32];
    uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    uint32_t DoGetWordValue(uint32_t i) const { return mWord[i >> 5]; }
    bool test(uint32_t i) const {
        if (i < N)
            return (DoGetWordValue(i) & (1 << (i % 32))) != 0;
        return false;
    }
};  // namespace eastl
}
namespace SP {
class cSPEditorBlock_s004c_38e0;
}
namespace SP {
class cSPEditorModel_s004c_38e0;
}
namespace SP {
class cSPEditorSkinPart_s004c_38e0;
}
namespace SP {
class cIModelWorld_s004c_38e0;
}
namespace SP {
class cPaintRequest_s004c_38e0;
}
namespace SP {
struct SkinElem;
}
namespace SP {
struct SkinModel;
}
namespace SP {
bool CollectPartsRec(cSPEditorBlock_s004c_38e0* block, void* parts);        // 0x0048ccf0
}
namespace SP {
void FUN_00425990();                                             // free (vector teardown)
}
namespace SP {
class SimpleVec {
public:
    void PushByte(const uint32_t& v);                           // 0x00454860
    ~SimpleVec() { for (uint32_t* p = mpBegin; p < mpEnd; ++p) {} FUN_00425990(); }
    void FUN_00425990();                                         // 0x00425990
    uint32_t* mpBegin;                                           // +0x00
    uint32_t* mpEnd;                                             // +0x04
    uint32_t* mpCapacity;                                        // +0x08
};
}
namespace SP {
struct SkinElem {
    uint32_t mPad0;                                              // +0x00
    uint16_t mType;                                              // +0x04 (0x210 = texture slot)
    uint16_t mPad6;                                              // +0x06
    void*    mData;                                              // +0x08
};
}
namespace SP {
struct SkinElemVector {
    SkinElem** mpBegin;                                          // +0x00
    SkinElem** mpEnd;                                            // +0x04
    SkinElem** mpCapacity;                                       // +0x08
    bool empty();                                                // 0x00526430
};
}
namespace SP {
struct SkinModel {
    uint32_t mPad0;                                              // +0x00
    uint32_t mPad4;                                              // +0x04
    SkinElemVector mElems;                                       // +0x08
};
}
namespace SP {
struct SkinResource {
    uint32_t mPad0[6];                                           // +0x00
    uint32_t mModelType;                                         // +0x18
};
}
namespace SP {
class cPaintRequest_s004c_38e0 {
public:
    uint8_t mPad0[0x70];
    float   mA;                                                  // +0x70
    float   mB;                                                  // +0x74
    float   mC;                                                  // +0x78
};
}
namespace SP {
class cSPEditorSkinPart_s004c_38e0 {
public:
    cSPEditorSkinPart_s004c_38e0();                                         // 0x004cc190
    // The second (dynamic-draw) vtable lives at +0xbc; ref-counting goes through it.
    struct DrawBase {
        virtual int AddRef();
        virtual int Release();
    };

    void SetDrawMaterial(uint32_t id);                           // 0x004cd020
    void SetModel(uint32_t instance, uint32_t group, bool allowHighQuality); // 0x004cc470
    void SetSkinResolution(float realtime, float highQuality);   // 0x004cd060
    void Update(uint32_t* blocks, bool forceHighQuality);        // 0x004cc540
    void UpdateSceneObject(cIModelWorld_s004c_38e0* world);                 // 0x004cc7d0
    bool NeedsHighQualityPass();                                 // 0x004cc760
    void RestartQualityTimer();                                  // 0x004cc6f0
    void SetVisible(bool visible);                               // 0x004cca40
    void* GetSceneObject() { return mModel; }
    void AddDrawRef() { mDraw.AddRef(); }
    void DrawRelease() { mDraw.Release(); }

    uint8_t mPad0[8];
    SkinResource* mResource;                                     // +0x08
    uint8_t mPad1[0xb8 - 0x0c];
    SkinModel* mSkinModel;                                       // +0xb8
    DrawBase mDraw;                                              // +0xbc (vptr)
    uint8_t mPadDraw[0xe0 - 0xc0];
    void* mModel;                                                // +0xe0
    void* mMatBegin;                                             // +0xe4
    void* mMatEnd;                                               // +0xe8
    void* mMatCapacity;                                          // +0xec
    uint8_t mPadEnd[0x130 - 0xf0];
};
}
namespace SP {
template <class T> class AutoRefCount_s004c_38e0 {
public:
    AutoRefCount_s004c_38e0() : mpObject(0) {}
    AutoRefCount_s004c_38e0(T* const& p) : mpObject(p) { if (mpObject) mpObject->AddDrawRef(); }
    AutoRefCount_s004c_38e0(const AutoRefCount_s004c_38e0& o) : mpObject(o.mpObject) {
        if (mpObject) mpObject->AddDrawRef();
    }
    ~AutoRefCount_s004c_38e0() { if (mpObject) mpObject->DrawRelease(); }
    AutoRefCount_s004c_38e0& operator=(T* const& p) {
        if (p != mpObject) {
            T* old = mpObject;
            if (p) p->AddDrawRef();
            mpObject = p;
            if (old) old->DrawRelease();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
    T* mpObject;
};
}
namespace SP {
struct PaintRequestSlot {
    cPaintRequest_s004c_38e0* mpObject;
    cPaintRequest_s004c_38e0* operator->() const { return mpObject; }
};
}
namespace SP {
struct LimbPair {
    cSPEditorBlock_s004c_38e0* first;                                       // +0x00
    AutoRefCount_s004c_38e0<cSPEditorSkinPart_s004c_38e0> second;                      // +0x04
};
}
namespace SP {
struct LimbVector {
    LimbPair* mpBegin;                                           // +0x00
    LimbPair* mpEnd;                                             // +0x04
    LimbPair* mpCapacity;                                        // +0x08
    uint32_t  mAllocName;                                        // +0x0c
    uint32_t  mAllocFlags;                                       // +0x10
    void PushByte(const LimbPair& v);                           // 0x004c5fc0
    int size() const { return (int)(mpEnd - mpBegin); }
    LimbPair& operator[](int i) { return mpBegin[i]; }
};
}
namespace SP {
class cSPEditorBlock_s004c_38e0 {
public:
    bool Paint();                                                // 0x0044c030
    bool HasAnyBlockFlag();                                      // 0x00435d40
    void SetFlag(int flag, bool value);                          // 0x00435a10
    uint8_t mPad0[0x33c];
    void*   mField33c;                                           // +0x33c
    uint8_t mPad1[0xdc8 - 0x340];
    eastl::bitset_s004c_38e0<60> mFlags;                                    // +0xdc8
};
}
namespace SP {
class cSPEditorModel_s004c_38e0 {
public:
    uint32_t GetBlockCount() const;                              // 0x004accf0
    uint8_t mPad0[0x18];
    cSPEditorBlock_s004c_38e0** mpBlockList;                                // +0x18
    uint8_t mPad1[0x50 - 0x1c];
    bool mFlag50;                                                // +0x50
    uint8_t mPad2[0x58 - 0x51];
    uint32_t mName58;                                            // +0x58
};
}
namespace SP {
class cSPEditorSkinManager_s004c_38e0 {
public:
    void UpdateTorso(uint32_t flags, int value);                 // 0x004c3230
    void Update(uint32_t unused, bool paintAll, uint32_t p4, uint32_t p5); // 0x004c38e0
    void UpdatePaintedSkin();                                    // 0x004c4290
    cSPEditorSkinPart_s004c_38e0* CreateSkinObject(cSPEditorBlock_s004c_38e0* block, uint32_t instance); // 0x004c44c0
    void* GetSceneObject(uint32_t which);                        // 0x004c45d0

    uint8_t mPad0[0x10];
    cSPEditorModel_s004c_38e0* mModel;                                      // +0x10
    cIModelWorld_s004c_38e0*   mSceneObjectModelWorld;                      // +0x14
    AutoRefCount_s004c_38e0<cSPEditorSkinPart_s004c_38e0> mTorsoSkin;                  // +0x18
    AutoRefCount_s004c_38e0<cSPEditorSkinPart_s004c_38e0> mCompleteSkin;               // +0x1c
    uint8_t mPad20[0x48 - 0x20];                                 // +0x20 transforms/pointers
    LimbVector mLimbSkins;                                       // +0x48
    PaintRequestSlot mPaintRequest;                              // +0x5c
    uint32_t mDefaultMaterial;                                   // +0x60
    uint8_t  mTextureKey[0x70 - 0x64];                           // +0x64
    void*    mDiffuseTex;                                        // +0x70
    void*    mNormalTex;                                         // +0x74
    float    mPaintResolution;                                   // +0x78
    float    mRealtimeResolution;                                // +0x7c
    float    mHighQualityResolution;                             // +0x80
    bool     mPaintEnabled;                                      // +0x84
    bool     mHairEnabled;                                       // +0x85
};
}
// ---- items of slice s004c38e0 end

// ---- items of slice s004c4650 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cSPVector3 {
    float x, y, z;
    cSPVector3() {}
    cSPVector3(const cSPVector3& v) : x(v.x), y(v.y), z(v.z) {}
    cSPVector3& operator=(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
}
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
struct DeformRecord {
    char pad[0x8c];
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
    void* GetSkin(uint32_t which);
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
namespace SP {
cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b); // 0x41db10
}
// ---- items of slice s004c4650 end

// ---- items of slice s004c5200 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement)
// ---- items of slice s004c5200 end

// ---- items of slice s004c6190 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s004c6190 end

// ---- items of slice s004c6df0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchange)
struct AllocTag { AllocTag() {} };
class PropertyList {
public:
    virtual int AddRef();
    virtual int Release();
};
struct PropRef {                    // AutoRefCount<PropertyList>: one pointer
    PropertyList* mp;
    void** AsPPVoidParam();         // 0x0041D870
};
struct VecAlloc {
    uint32_t a, b;
    VecAlloc(const AllocTag& tag = AllocTag());   // 0x00429360
};
struct BlockVec {
    PropRef* mpBegin;
    PropRef* mpEnd;
    PropRef* mpCapacity;
    VecAlloc alloc;
    BlockVec(const AllocTag& tag = AllocTag());   // 0x00540470
    ~BlockVec();                                   // 0x004B5440
    void resize(unsigned n);                       // 0x00421BF0
    PropRef& operator[](int i) { return mpBegin[i]; }
};
// ---- items of slice s004c6df0 end

// ---- items of slice s004ca430 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s004ca430 end

// ---- items of slice s004cb340 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char   kEditorAllocName[];                                  // 0x013eb430 ?kEditorAllocName@@3QBDB
float g_014854c8 = 2.2f;                                                 // 0x014854c8
float g_013ec434 = 0.4f;                                                 // 0x013ec434
extern const float kSkinPartRadiusBias = 0.08f;                          // 0x013ef550
extern const float kSkinUVChartPadding = 0.006f;                         // 0x013f059c
namespace EA { namespace Thread { void ThreadSleep(unsigned int const& pMilliseconds); } }  // 0x00921df0
extern uint32_t     g_01600778;                                          // 0x1600778 render-thread TEB id
extern float g_01485378;                             // 0x01485378 _HK_REAL_ZERO
template <int N> inline void ScratchSlots_s004c_b340() { uint32_t s[N]; }
struct NodeWeightAllocator {
    NodeWeightAllocator(const AllocTag& tag);        // 0x00429360
    uint32_t pad[2];
};
struct NodeWeightVector {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    NodeWeightAllocator mAllocator;
    NodeWeightVector() : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(AllocTag()) { ScratchSlots_s004c_b340<1>(); }
};
struct PlainVector {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    uint32_t mAlloc[2];
    PlainVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct SkinBuildData {
    uint32_t mIndex;          // +0x00 (mesh-element index)
    uint32_t mf04;            // +0x04
    NodeWeightVector v1;      // +8
    PlainVector v2;           // +0x1c
    PlainVector v3;           // +0x30
    PlainVector v4;           // +0x44
    float    mf58;            // +0x58
    float    mf5c;            // +0x5c
    float    mf60;            // +0x60
    float    mf64;            // +0x64
    uint32_t mf68;            // +0x68
    PlainVector v5;           // +0x6c
    PlainVector v6;           // +0x80
    SkinBuildData();
    static inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line) {
        return ::operator new[](size, pName, flags, debugFlags, pFile, line);
    }
};
template <class T> struct VectorT {                  // eastl::vector<T> (0x14 bytes)
    T* mpBegin; T* mpEnd; T* mpCapacity;
    uint32_t mAllocator[2];
    void FUN_00422740(int n, int fill);              // 0x00422740  resize(n, fill)
    void FUN_004c0b80();                             // 0x004c0b80  dtor
};
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector3Value (__cdecl *RealSubFn)(const Vector3&, const Vector3&);  // 0x0041db10
typedef Vector3* (__cdecl *SubOutFn)(Vector3*, Vector3*, Vector3*);
static inline void RenderThreadYield() {
    if (g_01600778 != __readfsdword(0x18)) {
        unsigned int zero = 0;
        EA::Thread::ThreadSleep(zero);
    }
}
struct VectorU32 {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity;
    bool empty() const;                                    // 0x00526430
};
struct BoneEntry { uint32_t f0; uint32_t f4; };      // 8-byte mBones element
struct MeshElement {                                 // 0x8c-byte skin-mesh element
    uint16_t f00;                                    // +0x00
    int16_t  mParent;                                // +0x02
    int16_t  mNext;                                  // +0x04
    uint16_t f06;                                    // +0x06
    uint16_t mFlags;                                 // +0x08
    uint8_t  f0a;                                    // +0x0a
    uint8_t  mKind;                                  // +0x0b (1 = follow mNext)
    uint16_t mf0c;                                   // +0x0c  cap-code range begin
    uint8_t  mf0e;                                   // +0x0e
    uint8_t  mf0f;                                   // +0x0f
    uint8_t  mf10;                                   // +0x10  cap-code range length
    uint8_t  f11[3];                                 // +0x11
    Vector3  mPosA;                                  // +0x14
    Vector3  mPosB;                                  // +0x20
    float    mf2c;                                   // +0x2c
    uint8_t  f30[0x8c - 0x30];                       // +0x30
};
struct BoneWeightBuilder {                           // cSkinObject +0x7c
    uint32_t mPad[5];                                // +0x00 .. +0x13
    void FUN_004cd690(int count);                    // 0x004cd690
};
namespace SP {
struct cDirectPropertyList_s004c_b340 {
    float GetFloatProperty(uint32_t key);            // 0x006a2710
    int   GetIntProperty(uint32_t key);              // 0x006a2660
};
}
namespace SP {
extern cDirectPropertyList_s004c_b340* g_015fd918;              // 0x015fd918  SP::sAppProperties
}
namespace SP {
struct cRuntimeCreatureResource_s004c_b340 {
    uint8_t   pad00[0x18];                           // +0x00
    uint32_t  mf18;                                  // +0x18
    uint8_t   pad1c[0x98 - 0x1c];                    // +0x1c
    uint8_t*  mpElements;                            // +0x98  MeshElement array (0x8c bytes each)
    uint8_t*  mpElementsEnd;                         // +0x9c
    uint8_t   padA0[0xac - 0xa0];                    // +0xa0
    uint32_t* mpCapCodes;                            // +0xac  cap-code words (bone-weight keys)
};
}
namespace SP {
struct PairIF;
}
namespace SP {
struct VectorIF {
    void* mpBegin;                                   // +0x00
    void* mpEnd;                                     // +0x04
    void* mpCapacity;                                // +0x08
    uint32_t mAllocator[2];                          // +0x0c
};
}
namespace SP {
} using namespace ::SP; struct UIntVecOut {
    uint32_t* mpBegin;                               // +0x00
    uint32_t* mpEnd;                                 // +0x04
    uint32_t* mpCapacity;                            // +0x08
    uint32_t  mAlloc[2];                             // +0x0c
    void push_back(unsigned int const &v);                      // 0x00454860 PushByte(const uint&)
}; namespace SP { using ::UIntVecOut;
}
namespace SP {
} using namespace ::SP; struct MeshPaintTarget {                             // cSkinObject +0x34 (paint/mesh holder)
    uint32_t  f00;                                   // +0x00
    uint32_t  f04;                                   // +0x04
    uint8_t*  mpPartBegin;                           // +0x08  0xc-byte part elements
    uint8_t*  mpPartEnd;                             // +0x0c
    uint8_t   pad10[0x30 - 0x10];                    // +0x10
    VectorIF  mVec30;                                // +0x30
    uint8_t   pad44[0x58 - 0x44];                    // +0x44
    VectorU32 mVec58;                                // +0x58
    uint8_t   pad64[0x90 - 0x64];                    // +0x64
    uint32_t* mpOut90;                               // +0x90  bone-weight output records (0x10 bytes each)
    VectorU32 mVertexList;                           // +0x94
    uint8_t   padA0[0xbc - 0xa0];                    // +0xa0
    VectorU32 mIndexList;                            // +0xbc
    uint8_t   padC8[0xe4 - 0xc8];                    // +0xc8
    UIntVecOut mParts;                            // +0xe4  built SkinBuildData* list
    uint8_t   padF8[0x124 - 0xf8];                   // +0xf8
    VectorIF  mVec124;                               // +0x124
    uint8_t   pad138[0x1cc - 0x138];                 // +0x138
    uint32_t  mState;                                // +0x1cc
    void FUN_00509450();                             // 0x00509450
    void FUN_005098a0();                             // 0x005098a0
    void FUN_00509b20();                             // 0x00509b20
    void FUN_00508fd0();                             // 0x00508fd0
    void BuildTangents();                            // 0x005087b0
}; namespace SP { using ::MeshPaintTarget;
}
namespace SP {
struct cSkinObject_s004c_b340 {
    uint8_t   pad00[8];                              // +0x00
    cRuntimeCreatureResource_s004c_b340* mResource;             // +0x08
    uint8_t   pad0c[0x34 - 0x0c];                    // +0x0c
    MeshPaintTarget* mMesh;                          // +0x34
    uint32_t  mf38;                                  // +0x38
    uint8_t   pad3c[0x40 - 0x3c];                    // +0x3c
    VectorT<uint32_t> mVec40;                        // +0x40
    VectorT<BoneEntry> mBones;                       // +0x54
    VectorT<uint32_t> mVec68;                        // +0x68
    BoneWeightBuilder mBuilder;                      // +0x7c
    uint32_t* mBoneWeights90;                        // +0x90  per-element bone-weight records (0x10 bytes)

    bool BuildMesh();                                // 0x004cb340
    bool BuildBones();                               // 0x004cb820
};
}
// ---- items of slice s004cb340 end

// ---- items of slice s004cd1b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <int N> inline void ScratchSlots_s004c_d1b0() { uint32_t s[N]; }
void EASTLFree(void* p);                                             // 0x00F47380
namespace eastl {
extern void* gpEmptyBucketArray[2];                  // 0x0154DF28
}
namespace eastl {
struct Link { Link* mpNext; };
}
namespace eastl {
struct fixed_pool_base {
    Link* mpHead;
    Link* mpNext;
    void init(void* pMemory, uint32_t memorySize, uint32_t nodeSize, uint32_t alignment, uint32_t alignmentOffset); // 0x00921260
};
}
namespace eastl {
class fixed_pool_with_overflow : public fixed_pool_base { public:
    void* mpPoolBegin;
    void* mpCapacity;
    uint32_t mnNodeSize;
    __forceinline fixed_pool_with_overflow(void* pMemory) {
        mpHead = 0;
        init(pMemory, 0x100, 0x10, 4, 0);
        mpPoolBegin = pMemory;
        mpCapacity = (char*)pMemory + 0x100;
        mnNodeSize = 0x10;
    }
    void deallocate(void* p) {
        if ((p >= mpPoolBegin) && (p < mpCapacity)) {
            ((Link*)p)->mpNext = mpHead;
            mpHead = (Link*)p;
        } else
            OverflowFree(p, mnNodeSize);
    }
    static void OverflowFree(void* p, uint32_t n) { (void)&n; void* const pMemory = p; EASTLFree(pMemory); }
};
}
namespace eastl {
class fixed_hashtable_allocator { public:
    fixed_pool_with_overflow mPool;
    void* mpBucketBuffer;
    fixed_hashtable_allocator(void* pNodeBuffer, void* pBucketBuffer) : mPool(pNodeBuffer), mpBucketBuffer(pBucketBuffer) {}
    fixed_hashtable_allocator(const fixed_hashtable_allocator& x);
    void deallocate(void* p, uint32_t) {
        if (p != mpBucketBuffer) {
            if ((p >= mPool.mpPoolBegin) && (p < mPool.mpCapacity)) {
                ((Link*)p)->mpNext = mPool.mpHead;
                mPool.mpHead = (Link*)p;
            } else
                fixed_pool_with_overflow::OverflowFree(p, mPool.mnNodeSize);
        }
    }
};
}
namespace eastl {
struct MappedPair {
    int mIndex;
    float mWeight;
    MappedPair() : mIndex(-1), mWeight(-1.0f) {}
};
}
namespace eastl {
struct HashNode {
    uint32_t mKey;
    MappedPair mValue;
    HashNode* mpNext;
};
}
namespace eastl {
template <class T> struct hash_s004c_d1b0 { uint32_t operator()(T val) const { return (uint32_t)val; } };
}
namespace eastl {
template <class T> struct equal_to_s004c_d1b0 { bool operator()(const T& a, const T& b) const { return a == b; } };
}
namespace eastl {
struct mod_range_hashing { uint32_t operator()(uint32_t r, uint32_t n) const { return r % n; } };
}
namespace eastl {
struct default_ranged_hash {};
}
namespace eastl {
template <class P> struct use_first_s004c_d1b0 {};
}
namespace eastl {
struct true_type {};
}
namespace eastl {
struct prime_rehash_policy_s004c_d1b0 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    prime_rehash_policy_s004c_d1b0(float fMaxLoadFactor = 1.f) : mfMaxLoadFactor(fMaxLoadFactor), mfGrowthFactor(2.f), mnNextResize(0) {}
    static uint32_t GetPrevBucketCountOnly(uint32_t nBucketCountHint);   // 0x00921340
    uint32_t GetNextBucketCount(uint32_t nBucketCountHint) const;        // 0x00921360
    uint32_t GetBucketCount(uint32_t nElementCount) const;               // 0x009213C0
};
}
namespace eastl {
struct hashtable_iterator_base {
    HashNode* mpNode;
    HashNode** mpBucket;
    hashtable_iterator_base(HashNode* pNode, HashNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
}
namespace eastl {
struct hashtable_iterator : public hashtable_iterator_base {
    hashtable_iterator(HashNode* pNode = 0, HashNode** pBucket = 0) : hashtable_iterator_base(pNode, pBucket) {}
    hashtable_iterator(HashNode** pBucket) : hashtable_iterator_base(*pBucket, pBucket) {}
    hashtable_iterator(const hashtable_iterator& x) : hashtable_iterator_base(x.mpNode, x.mpBucket) {}
    bool operator!=(const hashtable_iterator& x) const { return mpNode != x.mpNode; }
};
}
namespace eastl {
struct insert_return_type {
    hashtable_iterator first;
    bool second;
};
}
namespace eastl {
struct value_pair {
    uint32_t first;
    MappedPair second;
    value_pair(const uint32_t& x, const MappedPair& y) : first(x), second(y) {}
};
}
namespace eastl {
class hashtable_s004c_d1b0 {
public:
    typedef hashtable_iterator iterator;

    hashtable_s004c_d1b0(uint32_t nBucketCount, const hash_s004c_d1b0<uint32_t>& h1, const mod_range_hashing& h2, const default_ranged_hash& h,
              const equal_to_s004c_d1b0<uint32_t>& eq, const use_first_s004c_d1b0<value_pair>& ek, const fixed_hashtable_allocator& allocator);
    ~hashtable_s004c_d1b0();

    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    iterator find(const uint32_t& k);
    insert_return_type DoInsertValue(const value_pair& value, true_type);    // 0x004CDBD0
    insert_return_type insert(const value_pair& value) { return DoInsertValue(value, true_type()); }
    void set_max_load_factor(float fMaxLoadFactor);
    void rehash_policy(const prime_rehash_policy_s004c_d1b0& rehashPolicy) {
        mRehashPolicy = rehashPolicy;
        const uint32_t nBuckets = rehashPolicy.GetBucketCount((uint32_t)mnElementCount);
        if (nBuckets > mnBucketCount)
            DoRehash(nBuckets);
    }

    void reset() {
        ScratchSlots_s004c_d1b0<1>();
        mnBucketCount = 1;
        mpBucketArray = (HashNode**)&gpEmptyBucketArray[0];
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    void clear() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    void DoFreeBuckets(HashNode** pBucketArray, uint32_t n) {
        if (n > 1)
            mAllocator.deallocate(pBucketArray, (n + 1) * sizeof(HashNode*));
    }
    void DoFreeNodes(HashNode** pBucketArray, uint32_t n);   // 0x004D0430
    HashNode** DoAllocateBuckets(uint32_t n);                 // 0x004CE7E0
    void DoRehash(uint32_t nBucketCount);                     // 0x004CE8B0
    uint32_t get_hash_code(const uint32_t& key) const { return (uint32_t)m_h1(key); }
    uint32_t bucket_index(const uint32_t&, uint32_t c, uint32_t n) const { return (uint32_t)m_h2(c, n); }
    bool compare(const uint32_t& k, uint32_t, HashNode* pNode) const { return m_equal(k, pNode->mKey); }
    HashNode* DoFindNode(HashNode* pNode, const uint32_t& k, uint32_t c) const {
        for (; pNode; pNode = pNode->mpNext) {
            if (compare(k, c, pNode))
                return pNode;
        }
        return 0;
    }

    use_first_s004c_d1b0<value_pair> m_extract;                 // 0x00 (hash_code_base: empty functors)
    equal_to_s004c_d1b0<uint32_t> m_equal;                      // 0x01
    hash_s004c_d1b0<uint32_t> m_h1;                             // 0x02
    mod_range_hashing m_h2;                          // 0x03
    HashNode** mpBucketArray;                        // 0x04
    uint32_t mnBucketCount;                          // 0x08
    uint32_t mnElementCount;                         // 0x0C
    prime_rehash_policy_s004c_d1b0 mRehashPolicy;               // 0x10
    fixed_hashtable_allocator mAllocator;            // 0x1C
};
}
namespace eastl {
class hash_map_s004c_d1b0 : public hashtable_s004c_d1b0 {
public:
    hash_map_s004c_d1b0(uint32_t nBucketCount, const hash_s004c_d1b0<uint32_t>& hashFunction, const equal_to_s004c_d1b0<uint32_t>& predicate,
             const fixed_hashtable_allocator& allocator);
    MappedPair& operator[](const uint32_t& key);
};
}
namespace eastl {
class fixed_hash_map : public hash_map_s004c_d1b0 {
public:
    fixed_hash_map(const hash_s004c_d1b0<uint32_t>& hashFunction, const equal_to_s004c_d1b0<uint32_t>& predicate);
    void* mBucketBuffer[18];                         // 0x34
    char mNodeBuffer[0x100];                         // 0x7C
};
}
// ---- items of slice s004cd1b0 end

// ---- items of slice s004cc190 begin (local stand-ins, renamed so they do not copy header classes)
#pragma pack(push, 4)
template <int N> inline void ScratchSlots_s004cc190() { uint32_t s[N]; }
inline float Lerp_s004cc190(float a, float b, float t) { float d = b - a; d *= t; return a + d; }

namespace eastl {
struct sp_vector_allocator_s004cc190 {
    const char* mpName;
    uint32_t mFlags;
};
template <class T> inline void destruct_s004cc190(T* first, T* last) {
    for (; first < last; ++first) first->~T();
}
template <class T> struct VectorBase_s004cc190 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s004cc190 mAllocator;
    VectorBase_s004cc190() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~VectorBase_s004cc190();                                   // 0x00425990
};
template <class T> class vector_s004cc190 : public VectorBase_s004cc190<T> {
public:
    vector_s004cc190() {}
    ~vector_s004cc190() { destruct_s004cc190(this->mpBegin, this->mpEnd); ScratchSlots_s004cc190<3>(); }
    T* begin() { return this->mpBegin; }
    T* end() { return this->mpEnd; }
    int size() const { return (int)(this->mpEnd - this->mpBegin); }
    bool empty() const;                                        // 0x00526430
    T& operator[](uint32_t i) { return this->mpBegin[i]; }
};
template <int N> class bitset_s004cc190 {
public:
    uint32_t mWord[(N + 31) / 32];
    uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    __forceinline bitset_s004cc190& set(uint32_t i, bool value) {
        if (i < N) {
            if (value)
                DoGetWord(i) |= (1 << (i % 32));
            else
                DoGetWord(i) &= ~(1 << (i % 32));
        }
        return *this;
    }
    uint32_t DoGetWordValue(uint32_t i) const { return mWord[i >> 5]; }
    bool test(uint32_t i) const {
        if (i < N)
            return (DoGetWordValue(i) & (1 << (i % 32))) != 0;
        return false;
    }
};
template <> inline uint32_t& bitset_s004cc190<32>::DoGetWord(uint32_t) { return mWord[0]; }
template <class T> class intrusive_ptr_s004cc190 {
public:
    intrusive_ptr_s004cc190() : mpObject(0) {}
    ~intrusive_ptr_s004cc190() { if (mpObject) mpObject->Release(); }
    intrusive_ptr_s004cc190& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    T* mpObject;
};
} // namespace eastl

namespace EA {
template <class T> class AutoRefCount_s004cc190 {
public:
    AutoRefCount_s004cc190() : mpObject(0) {}
    AutoRefCount_s004cc190(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s004cc190() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s004cc190& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            ScratchSlots_s004cc190<2>();
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* get() const { return mpObject; }
    T* mpObject;
};
class Stopwatch_s004cc190 {
public:
    enum Units { kUnitsCycles = 0, kUnitsCPUCycles = 1, kUnitsNanoseconds = 2,
                 kUnitsMicroseconds = 3, kUnitsMilliseconds = 4, kUnitsSeconds = 5 };
    float GetElapsedTimeFloat() const { return (float)(int64_t)((const Stopwatch*)this)->GetElapsedTimeCycles() * mfStopwatchCyclesToUnitsCoefficient; }
    uint64_t mnStartTime;                                         // +0x00
    uint64_t mnTotalElapsedTime;                                  // +0x08
    int mnUnits;                                                  // +0x10
    float mfStopwatchCyclesToUnitsCoefficient;                    // +0x14
};
} // namespace EA

namespace SP {
class cSPEditorBlock_s004cc190;
class cMaterial_s004cc190;
struct cShaderDataMaterialParams_s004cc190;
class cTextureInstance_s004cc190 {
public:
    void AddRef();
    void Release();                                               // 0x00402420
    uint32_t pad0[2];
    int mnRefCount;                                               // +0x08
};
class RefVector_s004cc190 {   // eastl::vector<EA::AutoRefCount<cMaterialInfo>>
public:
    RefVector_s004cc190() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~RefVector_s004cc190() { ScratchSlots_s004cc190<7>(); DoDestroy(); }
    void DoDestroy();                                             // 0x0041eb80
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    eastl::sp_vector_allocator_s004cc190 mAllocator;
};
class cMWModel_s004cc190 : public ::Counted {
public:
    void AddRef() { mnRefCount++; }
    void* mpWorld;                                                // +0x00
    eastl::bitset_s004cc190<32> mFlags;                           // +0x04
    uint32_t pad8[14];
    int mnRefCount;                                               // +0x40
    eastl::bitset_s004cc190<64> mGroupFlags;                      // +0x44
};
class cIModelWorld_s004cc190 {
public:
    virtual void Unk0();
    virtual void Unk1();
    virtual void Unk2();
    virtual cMWModel_s004cc190* CreateModel(uint32_t instance, uint32_t group, int flags);
};

class SkinPartRetailTargets {
public:
    void BuildBlocks(cSPEditorBlock_s004cc190** blocks, int count, eastl::vector_s004cc190<cSPEditorBlock_s004cc190*>* ordered); // 0x004c73f0
    void Tessellate(float resolution);                            // 0x004ca430
    void Update(eastl::vector_s004cc190<cSPEditorBlock_s004cc190*>& blocks, bool forceHighQuality);
    bool NeedsHighQualityPass();
    void UpdateSceneObject(cIModelWorld_s004cc190* world);

    uint8_t mPad0[0xc0];
    eastl::vector_s004cc190<cSPEditorBlock_s004cc190*> mOrderedBlocks;  // 0x0c0
    cMaterial_s004cc190* mDrawMaterial;                            // 0x0d4
    uint32_t mInstance;                                            // 0x0d8
    uint32_t mGroup;                                               // 0x0dc
    EA::AutoRefCount_s004cc190<cMWModel_s004cc190> mModel;         // 0x0e0
    RefVector_s004cc190 mBlockMatInfos;                            // 0x0e4
    cShaderDataMaterialParams_s004cc190* mSpecParams;              // 0x0f8
    eastl::intrusive_ptr_s004cc190<cTextureInstance_s004cc190> mDiffuseTex; // 0x0fc
    eastl::intrusive_ptr_s004cc190<cTextureInstance_s004cc190> mNormalTex;  // 0x100
    bool mAllowHighQualityPass;                                    // 0x104
    bool mLastPassHighQuality;                                     // 0x105
    EA::Stopwatch_s004cc190 mQualityTimer;                         // 0x108
    float mSkinResolutionRealtime;                                 // 0x120
    float mSkinResolutionHighQuality;                              // 0x124
    float mSkinResolution;                                         // 0x128
    bool mExpand;                                                  // 0x12c
};
} // namespace SP
#pragma pack(pop)
// ---- items of slice s004cc190 end

// @ 0x004ca6e0
bool SP::cSkinObject_s004c_a6e0::BuildSkeleton()
{
    struct H {
        struct V3 {
            float x, y, z;
            __forceinline V3() {}
            __forceinline V3(const V3& v) : x(v.x), y(v.y), z(v.z) {}
            __forceinline V3& operator=(const V3& v) { x = v.x; y = v.y; z = v.z; return *this; }
        };
        struct __declspec(align(4)) IndexMap4 {
            int* mpBegin;
            int* mpEnd;
            int* mpCapacity;
            uint32_t mAllocator[3];
            int mBuffer[64];
            __forceinline IndexMap4(int n, int value) {
                ((FixedVec64*)this)->FixedVec64::FixedVec64(n, value);
            }
            __forceinline ~IndexMap4() {
                for (int* p = mpBegin; p < mpEnd; ++p) {
                }
                ((::StrWriter*)this)->Free();
                Scratch3();
            }
        };
        static __forceinline void Scratch3() { uint32_t s[3]; }
        static __forceinline void Scratch4() { uint32_t s[4]; }
        static __forceinline void Scratch44() { uint32_t s[44]; }
        static __forceinline void TransformVec(Vec3_s00cb2770& p, const cSPMatrix3_s004c_a6e0& m) {
            *(V3*)&p = *(V3*)&Unchecked_idl0(p, m);
        }
    };

    cSPTransform_s004c_a6e0* pBegin; // -0x10 transforms
    int pOld;                        // -0x0c nExtraBones
    SP::cSkinObject_s004c_a6e0* first = this; // -0x08 self
    int w;                           // -0x04 nBlocks
    int nSize;                       // -0x14 i
    SkinNode* iter;                  // -0x1c nodes
    SkinBone* nCount;                // -0x18 bones
    int pEnd;                        // -0x20 firstType4
    int key;                         // -0x24 limbEnd
    int len;                         // -0x28 nSpine
    cRuntimeCreatureBlock_s004c_a6e0* val; // -0x2c blocks

    val = first->GetResource()->mBlocks.mpBegin;
    w = first->GetResource()->mBlocks.size();
    H::Scratch4();
    first->mTextureSubRects.clear();
    H::Scratch3();
    if (w == 0)
        return false;

    for (nSize = 0; nSize < w && val[nSize].mBlockType == 5; nSize++) {
    }
    len = nSize;
    pOld = 0;
    if (len > 0) {
        for (; nSize < w && val[nSize].mBlockType == 3; nSize++) {
            if (val[nSize].mFlags & 2)
                pOld++;
        }
    } else {
        for (; nSize < w && val[nSize].mBlockType == 3; nSize++) {
        }
    }
    key = nSize;
    int mem = w - nSize;             // nRemaining
    pEnd = -1;
    if (nSize < w && val[nSize].mBlockType == 4)
        pEnd = nSize;

    int r = val[w - 1].mNodeIndex + 1; // nNodes
    int k = w + pOld;                  // nBones
    first->mNodes.clear();
    H::Scratch4();
    first->mBones.clear();
    H::Scratch4();
    first->mBoneTransforms.clear();
    H::Scratch44();
    first->mNodes.resize(r);
    first->mBones.resize(k);
    ((TransformVec_s0041e090*)&first->mBoneTransforms)->resize(k);
    iter = first->mNodes.begin();
    nCount = first->mBones.begin();
    pBegin = first->mBoneTransforms.begin();

    H::IndexMap4 pNew(r, -1);        // nodeBlocks
    for (nSize = 0; nSize < w; nSize++) {
        if (val[nSize].mFlags & 2)
            pNew.mpBegin[val[nSize].mNodeIndex - 1] = nSize;
        pNew.mpBegin[val[nSize].mNodeIndex] = nSize;
    }

    for (nSize = 0; nSize < r; nSize++) {
        cRuntimeCreatureBlock_s004c_a6e0* from = &val[pNew.mpBegin[nSize]];
        if (from->mBlockType == 5) {
            if (nSize == 0 || nSize == len) {
                iter[nSize].mPosition = from->mTranslation;
            } else {
                cRuntimeCreatureBlock_s004c_a6e0* nIndex = &val[pNew.mpBegin[nSize] + 1];
                AssignVector(&iter[nSize].mPosition, (from->mTranslation + nIndex->mTranslation) * 0.5f);
            }
        } else if (from->mBlockType == 3) {
            if (nSize == from->mNodeIndex) {
                Vec3_s00cb2770 item(0.0f, -from->mJointLength, 0.0f);
                H::TransformVec(item, from->mRotation);
                Vector3_Add((Vector3_s0041ddb0*)&item, (const Vector3_s0041ddb0*)&from->mTranslation);
                iter[nSize].mPosition = item;
            } else {
                iter[nSize].mPosition = from->mTranslation;
            }
        } else {
            iter[nSize].mPosition = from->mTranslation;
        }
    }

    nSize = 0;
    if (len != 0) {
        for (nSize = 0; nSize < len; nSize++) {
            nCount[nSize].mParentNode = nSize;
            nCount[nSize].mChildNode = nSize + 1;
            pBegin[nSize].SetRotation(val[nSize].mRotation);
            pBegin[nSize].SetTranslation(val[nSize].mTranslation);
        }
    }
    for (; nSize < w && val[nSize].mBlockType == 3; nSize++) {
        if (val[nSize].mFlags & 2)
            nCount[nSize].mParentNode = val[nSize].mNodeIndex - 1;
        else
            nCount[nSize].mParentNode = val[val[nSize].mParentIndex].mNodeIndex;
        nCount[nSize].mChildNode = val[nSize].mNodeIndex;
        pBegin[nSize].SetRotation(val[nSize].mRotation);
        pBegin[nSize].SetTranslation(val[nSize].mTranslation);
    }
    for (; nSize < w; nSize++) {
        if (len != 0) {
            if (val[nSize].mParentIndex < len / 2)
                nCount[nSize].mParentNode = nCount[val[nSize].mParentIndex].mParentNode;
            else
                nCount[nSize].mParentNode = nCount[val[nSize].mParentIndex].mChildNode;
        } else if (val[nSize].mFlags & 2) {
            nCount[nSize].mParentNode = val[nSize].mNodeIndex - 1;
        } else {
            nCount[nSize].mParentNode = val[val[nSize].mParentIndex].mNodeIndex;
        }
        nCount[nSize].mChildNode = val[nSize].mNodeIndex;
        pBegin[nSize].SetRotation(val[nSize].mRotation);
        pBegin[nSize].SetTranslation(val[nSize].mTranslation);
    }

    int d = 0;
    if (len > 0) {
        for (nSize = len; nSize < key; nSize++) {
            if (val[nSize].mFlags & 2) {
                int src = w + d;
                nCount[src].mParentNode = nCount[val[nSize].mParentIndex].mChildNode;
                nCount[src].mChildNode = val[nSize].mNodeIndex - 1;
                pBegin[src].SetRotation(val[val[nSize].mParentIndex].mRotation);
                pBegin[src].SetTranslation(val[val[nSize].mParentIndex].mTranslation);
                d++;
            }
        }
    }

    for (nSize = 0; nSize < k; nSize++) {
        ((IntVec*)&iter[nCount[nSize].mParentNode].mBoneIndices)->PushByte(nSize);
        ((IntVec*)&iter[nCount[nSize].mChildNode].mBoneIndices)->PushByte(nSize);
    }
    H::Scratch4();
    (void)mem;
    (void)pEnd;
    return true;
}

// @ 0x004cb820
bool SP::cSkinObject_s004c_b340::BuildBones()
{
    struct H {
        struct Vector3_c {
            float x, y, z;
            __forceinline Vector3_c() {}
            __forceinline Vector3_c(const Vector3_c& v) : x(v.x), y(v.y), z(v.z) {}
            __forceinline Vector3_c& operator=(const Vector3_c& v) { x = v.x; y = v.y; z = v.z; return *this; }
        };
        struct BoneWeight4 {
            float x, y, z, w;
            __forceinline void Set(float a, float b, float c, float d) {
                x = a; y = b; z = c; w = d;
            }
        };
        static __forceinline uint32_t GetTeb() {
            return __readfsdword(0x18);
        }
        static __forceinline bool IsRenderThread() {
            return g_01600778 == GetTeb();
        }
        static __forceinline cRuntimeCreatureResource_s004c_b340* GetResource(cSkinObject_s004c_b340* s) {
            return s->mResource;
        }
        static __forceinline int GetBlockCount(cRuntimeCreatureResource_s004c_b340* r) {
            struct RawVec { uint8_t* mpBegin; uint8_t* mpEnd; };
            RawVec* v = (RawVec*)&r->mpElements;
            return (int)(v->mpEnd - v->mpBegin) / 0x8c;
        }
        static __forceinline void ClearVec(VectorIF* v) {
            ((ScriptQueueVec*)v)->erase((ParticleSelectEntry*)v->mpBegin, (ParticleSelectEntry*)v->mpEnd);
        }
        static __forceinline SkinBuildData*& PartAt(UIntVecOut* v, int idx) {
            return ((SkinBuildData**)v->mpBegin)[idx];
        }
        static __forceinline BoneWeight4* BoneWeightAt(uint32_t* base, int k) {
            return (BoneWeight4*)((uint8_t*)base + k * 0x10);
        }
    };

    MeshPaintTarget* pBegin;
    int pOld;
    SP::cSkinObject_s004c_b340* first = this;
    int w;
    int nSize;
    MeshElement* elems;
    int i;
    SkinBuildData* pEnd;
    uint32_t key;
    float len;
    float val;
    int k;
    int d;
    int src;
    MeshElement* pos;

    pBegin = first->mMesh;
    if (pBegin->mVertexList.empty())
        pBegin->FUN_00509450();
    if (!pBegin->mIndexList.empty())
        pBegin->FUN_005098a0();
    if (!H::IsRenderThread()) {
        unsigned int zero1 = 0;
        EA::Thread::ThreadSleep(zero1);
    }

    pBegin->FUN_00509b20();

    nSize = 0;
    elems = (MeshElement*)H::GetResource(first)->mpElements;
    w = H::GetBlockCount(H::GetResource(first));

    for (i = 0; i < w; ++i) {
        if ((elems[i].mFlags & 1) == 0) {
            H::Vector3_c v;
            H::Vector3_c sret;
            v = *(H::Vector3_c*)(((SubOutFn)(RealSubFn)&rw::math::fpu::operator-)((Vector3*)&sret, (Vector3*)&elems[i].mPosB, (Vector3*)&elems[i].mPosA));
            len = VectorLength((Vector3_s0040_a9c0 const*)&v);
            val = len * elems[i].mf2c;
            ScratchSlots_s004c_b340<1>();
            key = 0x74756f6du;
            k = (int)elems[i].mf0c;
            d = (int)elems[i].mf0c + (int)elems[i].mf10;
            for (; k < d; ++k) {
                if (H::GetResource(first)->mpCapCodes[k] == 0x74756f6du) {
                    val *= g_014854c8;
                    break;
                }
            }
            val = val * g_013ec434 + kSkinPartRadiusBias;

            pEnd = new (kEditorAllocName, 0, 0, 0, 0) SkinBuildData;
            pEnd->mIndex = (uint32_t)nSize;
            pEnd->mf04 = 0;
            pEnd->mf60 = g_01485378;
            pEnd->mf58 = g_01485378;
            pEnd->mf64 = val;
            pEnd->mf5c = val;
            pEnd->mf68 = 0;
            pBegin->mParts.push_back(*(const unsigned int*)&pEnd);
            ScratchSlots_s004c_b340<5>();
            ++nSize;
        }
    }

    H::ClearVec(&pBegin->mVec30);
    H::ClearVec(&pBegin->mVec124);

    if (!pBegin->mVec58.empty()) {
        pBegin->mState = 2;
        ((SkinnerMesh*)pBegin)->DiscoverCharts();
        pBegin->mState = 0;
    }
    if (!H::IsRenderThread())
        EA::Thread::ThreadSleep(0);

    ((SkinnerMesh*)pBegin)->PackAndRescaleCharts(kSkinUVChartPadding);
    if (!H::IsRenderThread())
        EA::Thread::ThreadSleep(0);
    pBegin->BuildTangents();
    if (!H::IsRenderThread())
        EA::Thread::ThreadSleep(0);
    pBegin->mState = 3;
    pBegin->FUN_00508fd0();
    pBegin->mState = 0;

    pOld = 0;
    for (src = 0; src < w; ++src) {
        pos = &elems[src];
        if ((pos->mFlags & 1) == 0) {
            H::BoneWeightAt(first->mBoneWeights90, src)->Set(
                H::PartAt(&pBegin->mParts, pOld)->mf58,
                H::PartAt(&pBegin->mParts, pOld)->mf60,
                H::PartAt(&pBegin->mParts, pOld)->mf5c,
                H::PartAt(&pBegin->mParts, pOld)->mf64
            );
            ++pOld;
        }
    }
    return true;
}

namespace Resource_s0040_4660 {
class ThreadedObject_s0040_4660 {   // defined in SPBake/SPEditorBaker.cpp
public:
    virtual int Release();                                        // 0x00404f90
};
}
struct AtomicRefCounted { int Release(); };                       // 0x00402420 (SPEditorBaker.cpp)
struct cTexture_s004cced0 : public AtomicRefCounted {             // view of cTextureInstance
    void AddRef() { _InterlockedIncrement((long*)&mnRefCount); }
    uint32_t pad0[2];
    int mnRefCount;                                               // +0x08
};
inline void RemoveFromWorld_s004cced0(SP::cMWModel* model) { model->mWorld->SetInWorld(model, false); }

// @ 0x004cc330
// cIDynamicDraw::AddRef override: `this` is the cDynamicDrawBase subobject (+0xbc).
int SP::cSPEditorSkinPart::AddRef()
{
    return _InterlockedIncrement((long*)&mRefCount);
}

// @ 0x004cc350
int SP::cSPEditorSkinPart::Release()
{
    ScratchSlots_s004cc190<3>();
    return reinterpret_cast<Resource_s0040_4660::ThreadedObject_s0040_4660*>(static_cast<SP::cSkinObject*>(this))
        ->Resource_s0040_4660::ThreadedObject_s0040_4660::Release();
}

// EA::Stopwatch::Restart as retail inlines it here (the header declares it out of line).
union LargeInteger_s004cc470 {
    struct { uint32_t LowPart; int32_t HighPart; } u;
    uint64_t QuadPart;
};
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LargeInteger_s004cc470* lpCount);
inline uint64_t StopwatchCycle_s004cc470() {
    LargeInteger_s004cc470 li;
    QueryPerformanceCounter(&li);
    return li.QuadPart;
}
inline void RestartStopwatch_s004cc470(EA::Stopwatch& timer) {
    if (timer.mnUnits == EA::Stopwatch::kUnitsCPUCycles) {
        uint64_t nCycle;
        READ_CPU_CYCLES(nCycle)  // high half first; __rdtsc() stores the low half first
        timer.mnStartTime = nCycle;
    } else
        timer.mnStartTime = StopwatchCycle_s004cc470();
    timer.mnTotalElapsedTime = 0;
}
void RegisterGameModelWithBox(void*, unsigned int, unsigned int);  // 0x007544e0

// @ 0x004cc470
void SP::cSPEditorSkinPart::Init(unsigned int instance, unsigned int group, bool allowHighQuality)
{
    mInstance = instance;
    mGroup = group;
    mAllowHighQualityPass = allowHighQuality;
    mLastPassHighQuality = false;
    RestartStopwatch_s004cc470(mQualityTimer);
    if (instance)
        RegisterGameModelWithBox(static_cast<SP::cDynamicDrawBase*>(this), instance, group);
}

// @ 0x004cc540
void SP::SkinPartRetailTargets::Update(eastl::vector_s004cc190<SP::cSPEditorBlock_s004cc190*>& blocks, bool forceHighQuality)
{
    bool useRealtime = true;
    float resolution = mSkinResolutionRealtime;
    if (forceHighQuality || (mAllowHighQualityPass && mQualityTimer.GetElapsedTimeFloat() >= 0.2f))
        useRealtime = false;
    BuildBlocks(blocks.begin(), blocks.size(), &mOrderedBlocks);
    if (useRealtime) {
        EA::Stopwatch timer(EA::Stopwatch::kUnitsMilliseconds, true);
        Tessellate(mSkinResolution);
        uint32_t elapsedMs = (uint32_t)timer.GetElapsedTime();
        if (elapsedMs > 20)
            mSkinResolution = Lerp_s004cc190(mSkinResolution, mSkinResolutionRealtime, 0.1f);
        else if (elapsedMs < 15)
            mSkinResolution = Lerp_s004cc190(mSkinResolution, mSkinResolutionHighQuality, 0.4f);
        mLastPassHighQuality = false;
    } else {
        Tessellate(mSkinResolutionHighQuality);
        mLastPassHighQuality = true;
    }
}

// @ 0x004cc6f0
void SP::cSPEditorSkinPart::ResetHighQualityTimer()
{
    RestartStopwatch_s004cc470(mQualityTimer);
}

// @ 0x004cc760
bool SP::SkinPartRetailTargets::NeedsHighQualityPass()
{
    return mAllowHighQualityPass && !mLastPassHighQuality && mQualityTimer.GetElapsedTimeFloat() >= 0.2f;
}

// @ 0x004cc7d0
void SP::SkinPartRetailTargets::UpdateSceneObject(SP::cIModelWorld_s004cc190* world)
{
    if (!mModel && mInstance) {
        mModel = world->CreateModel(mInstance, mGroup, 0);
        mModel->mFlags.set(12, true);
        SP::cIModelManager* manager = SP::ModelManager();
        if (manager) {
            mModel->mGroupFlags.set(manager->GetModelGroup(mGroup, 0), true);
            mModel->mGroupFlags.set(manager->GetModelGroup(0x0FEB8DF2, 0), true);
        }
    }
}

// @ 0x004cca40
void SP::cSPEditorSkinPart::SetVisibility(bool visible)
{
    if (mModel)
        reinterpret_cast<EA::AutoRefCount_s004cc190<SP::cMWModel_s004cc190>&>(mModel)->mFlags.set(0, visible);
}

// @ 0x004cced0
void SP::cSPEditorSkinPart::Shutdown()
{
    if (mModel) {
        RemoveFromWorld_s004cced0(mModel.operator->());
        reinterpret_cast<EA::AutoRefCount_s004cc190<SP::cMWModel_s004cc190>&>(mModel) = 0;
    }
    if (mInstance) {
        UnregisterModelById(mInstance, mGroup);
        mInstance = 0;
    }
    reinterpret_cast<eastl::intrusive_ptr_s004cc190<cTexture_s004cced0>&>(mDiffuseTex) = 0;
    reinterpret_cast<eastl::intrusive_ptr_s004cc190<cTexture_s004cced0>&>(mNormalTex) = 0;
}

// @ 0x004cd020
void SP::cSPEditorSkinPart::SetDefaultMaterial(unsigned int id)
{
    mDrawMaterial = SP::MaterialManager()->GetMaterial(id);
}

// @ 0x004cd060
void SP::cSPEditorSkinPart::SetSkinResolutions(float realtime, float highQuality)
{
    if (realtime > 0.0f)
        mSkinResolutionRealtime = realtime;
    if (highQuality > 0.0f) {
        mSkinResolutionHighQuality = highQuality;
        mSkinResolution = highQuality;
    }
}
