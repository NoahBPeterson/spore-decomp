// src/game/SPBake/_at_004c0000.cpp -- migrated from slice(s) s004cd1b0, s004cb340, s004ca6e0, s004ca430, s004c6df0, s004c6190, s004c5200, s004c4650, s004c38e0 by tools/migrate/rewrite.py
// Object file: SPBake/_at_004c0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef094[];
extern "C" char g_13f05a8[];

#include "game/types.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorSkinManager.h"
#include "SP/cSPEditorSkinPart.h"
#include "SP/cRuntimeCreatureResource.h"
#include "SP/cSkinObject.h"
#include <intrin.h>
#include "rw/graphics/EmbeddedState.h"
#include "SP/cDirectPropertyList.h"
#include "rw/math/vpu/Vector3.h"
#include "SP/Accessor.h"
#include "SP/cTribePlanner.h"
#include "cSPVector3.h"
#include "SPGonzago/VectorOperators.h"
#include "SP/StrWriter.h"
using SP::cTribePlanner;
struct B_004c5e30 {  // defined in SPBake/SmallFunctions.cpp
    void FUN_004c5e30();  // 0x004c5e30
};
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
struct AtomicRefCounted {  // defined in SPBake/SPEditorBaker.cpp
    int Release();  // 0x00402420
};
struct RefVector {  // defined in SPGonzago/_at_00410000.cpp
    void resize(unsigned int);  // 0x0041ee90
};
namespace SP { struct RetailSkinPart; }
struct OwnPtrV1 {  // defined in SPGonzago/SPBlobShadow.cpp
    OwnPtrV1* Reset();  // 0x0041d870
};
namespace SP {
struct SkinPartRef {  // defined in SPBake/SPEditorSkinManager.cpp
    SP::SkinPartRef& Assign5d80(SP::RetailSkinPart*);  // 0x004c5d80
}; }
struct VertexRange;
int LockVertexRange(unsigned int, VertexRange*);  // 0x004cdd70
struct RasterFace;
bool FUN_007b2380(void*, RasterFace*);  // 0x007b2380
char** FillCharRange(char**, char*, unsigned int, char*);  // 0x004c6ae0
extern "C" unsigned int FUN_004bb860(unsigned int) throw(...);  // 0x004bb860
void FUN_00777c10();  // 0x00777c10
namespace SP { namespace Editor { int GetConfigFromModelType(int); } }  // 0x00432f10
using rw::math::vpu::Vector3;

// unnamed retail callees and globals (address in the comment)
static const char kEditorAllocName[] = "Editor";   // 0x013eb430 ?kEditorAllocName@@3QBDB
#pragma pack(push, 4)

// ---- items of slice s004c38e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl operator new(unsigned int size, const char* name, int, int, int, int);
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
    void push_back(const uint32_t& v);                           // 0x00454860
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
    bool IsHighQualityPending();                                 // 0x004cc760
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
    void push_back(const LimbPair& v);                           // 0x004c5fc0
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
extern uint32_t gPropGroup;                     // @ 0x15d8de8
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement)
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
inline void* operator new(unsigned, void* p) { return p; }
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
struct TexData { int format; int pad4; int pad8; uint16_t w; uint16_t h; };
struct Tex {
    TexData* mpData; uint8_t mFlags; uint8_t mPad[3]; long mnRefCount;
    void Release();                             // AtomicRefCounted::Release @ 0x402420
};
inline void AddRefA(Tex* p) { _InterlockedIncrement(&p->mnRefCount); }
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
TexMgr* __cdecl GetTexMgr();                    // @ 0x67dd60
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
void* operator new(unsigned int size, const char* pName, int flags, unsigned int debugFlags, int a, int b) throw();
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
struct Vec3 { float x, y, z; };
struct SkinObj {
    void* vt; int mnRefCount; ThrRef mpThr; SkinKey mKey;
    uint32_t mAbil[3]; uint32_t m24; uint32_t m28[3]; uint32_t pad34; Vec3 mPos[3];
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
bool __cdecl GetPropertyAsUint32Array(IPropList* l, uint32_t id, uint32_t* count, uint32_t** arr);   // @ 0x6a0840
void __cdecl Sub4615e0(uint32_t a, uint32_t b, int c, int d, const Vec3& v);
struct SkinDesc {                               // the descriptor passed to the update
    char pad[0x10]; uint32_t mId; char pad2[0x44]; uint32_t mModelType;
    char pad3[0x30]; uint32_t mAbilA[3]; uint32_t mAbilB[3]; Vec3 mPos[3];
    Vec3 GetPos(int i);                         // @ 0x4adca0 (sret)
    uint32_t GetAbilA(int i);                   // @ 0x4adc60
    uint32_t GetAbilB(int i);                   // @ 0x4adc80
    uint32_t ModelType() { return mModelType; }
};
template<class T> inline const T& MaxRef(const T& a, const T& b) { return (a < b) ? b : a; }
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
// ---- items of slice s004c5200 end

// ---- items of slice s004c6190 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void H_429360();   // 0x00429360 sub-object init (thiscall, 1 stack arg)
extern "C" void H_11e073e();  // 0x011E073E uninitialized_fill_n(first,value,count)
extern "C" void H_11e0744();  // 0x011E0744 vector<bool>::DoInsertValue(dst,first,n)
void  __cdecl operator delete(void*);                       // 0x00F47380
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, size_t);
typedef void (__thiscall *TC1)(void*, void*);
struct RefObj { virtual void AddRef(); virtual void Release(); };
inline RefObj* RC(void* p) { return (RefObj*)((char*)p + 0xbc); }
struct Elem { int val; void* obj; };
struct Vec8 {
    Elem* mpBegin; Elem* mpEnd; Elem* mpCap; char alloc[4]; void* mpBuffer;
    void FUN_004c6190(Elem* pos, Elem* value);
};
struct FixedVec1_6560 {
    char* mpBegin; char* mpEnd; char* mpCapacity; char mAllocator[4]; void* mpBuffer;
    void FUN_004c6560(char* pos, unsigned count, char* value);
};
// ---- items of slice s004c6190 end

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
Elem* __cdecl FUN_004c6520(Elem* first, Elem* last, Elem* dst);   // defined at 0x004c6520, called earlier in the TU
Elem* __cdecl FUN_004c69b0(Elem* first, Elem* last, Elem* dst);   // defined at 0x004c69b0, called earlier in the TU
Elem* __cdecl FUN_004c69e0(Elem* first, Elem* last, Elem* dst);   // defined at 0x004c69e0, called earlier in the TU
Elem* __cdecl FUN_004c6a70(Elem* first, Elem* last, Elem* dst);   // defined at 0x004c6a70, called earlier in the TU
int* __cdecl FUN_004c6b30(int* out, void* first, void* last, void* dst);   // defined at 0x004c6b30, called earlier in the TU

// callees this slice defines outside this object (rewrite.py held_callee_protos)

// ---- items of slice s004c6df0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchange)
struct AllocTag { AllocTag() {} };
struct Cnt {
    volatile long n;
    Cnt() { _InterlockedExchange(&n, 0); }
};
class IRefCounted {
public:
    virtual int AddRef();
    virtual int Release();
};
struct CBlock {                     // 0x8c cRuntimeCreatureBlock
    char pad0[8];
    uint16_t flags;                 // +0x08
    char padA[0x84 - 0x0a];
    uint32_t group;                 // +0x84
    uint32_t instance;              // +0x88
    char pad8c[0x8c - 0x8c];
};
struct BlockArray {
    CBlock* mpBegin;
    CBlock* mpEnd;
    char pad[0xc];
    int size() { return (int)(mpEnd - mpBegin); }
};
struct Res : IRefCounted {
    char pad04[0x98 - 4];
    BlockArray mBlocks;             // +0x98
};
template <class T> struct AutoRef {
    T* mp;
    AutoRef(T* p = 0) : mp(p)
    {
        if (mp)
            mp->AddRef();
    }
    ~AutoRef()
    {
        if (mp)
            mp->Release();
    }
    T* get() const { return mp; }
    T* operator->() const { return mp; }
    operator T*() const { return mp; }
};
class PropertyList {
public:
    virtual int AddRef();
    virtual int Release();
};
struct PropRef {                    // AutoRefCount<PropertyList>: one pointer
    PropertyList* mp;
};
class PropertyManager {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual bool GetPropertyList(uint32_t instance, uint32_t group, void* out); // 0x2c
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
struct NodeVec {
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCapacity;
    VecAlloc alloc;
    NodeVec(const AllocTag& tag = AllocTag());    // 0x00540470
    ~NodeVec();                                    // 0x0041E5D0
    void resize(unsigned n);                       // 0x004C0410
    uint8_t& operator[](int i) { return mpBegin[i]; }
};
struct PlannerPtr {
    cTribePlanner* mp;
    PlannerPtr() : mp(0) {}
    ~PlannerPtr()
    {
        cTribePlanner** self = &mp;
        {
            uint32_t dead[3];      // inline-expansion frame of the retail dtor
        }
        if (*self)
            ((EA::RefCountTemplate<int>*)(*self))->Release();
    }
};
struct Vec40 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    VecAlloc alloc;
    Vec40() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~Vec40();                                      // 0x004CD530
};
struct Vec54 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    VecAlloc alloc;
    Vec54() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~Vec54();                                      // 0x004CDDD0
};
struct Vec68 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    VecAlloc alloc;
    Vec68() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~Vec68();                                      // 0x0041E090
};
struct Vec7c {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    VecAlloc alloc;
    Vec7c() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~Vec7c();                                      // 0x00454970
};
struct VecA4 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    VecAlloc alloc;
    VecA4() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~VecA4();                                      // 0x0041EB80
};
struct ThreadedObj {
    void Release();                                // 0x00404F90
};
struct ThreadedPtr {
    ThreadedObj* mp;
    ThreadedPtr() : mp(0) {}
    ~ThreadedPtr()
    {
        ThreadedObj** self = &mp;
        {
            uint32_t dead[11];     // inline-expansion frame of the retail dtor
        }
        if (*self)
            (*self)->Release();
    }
};
struct RectF {
    float left, top, right, bottom;
    RectF(float l, float t, float r, float b) : left(l), top(t), right(r), bottom(b) {}
};
struct RectVec {
    RectF* mpBegin;
    RectF* mpEnd;
    RectF* mpCapacity;
    VecAlloc alloc;
    RectVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~RectVec();                                    // 0x004748C0
    void resize(unsigned n, const RectF& value);   // 0x004CD710
};
struct RefBase {
    void* mVtbl;                      // +0x00
    Cnt cnt;                          // +0x04
    RefBase() : mVtbl((void*)g_13ef094) {}
    ~RefBase() { mVtbl = (void*)g_13ef094; }
};
struct SkinVtblBase : RefBase {
    SkinVtblBase() { mVtbl = (void*)&g_13f05a8; }
};
struct SkinObj_s004c_6df0 : SkinVtblBase {
    AutoRef<Res> mResource;           // +0x08
    BlockVec mBlockProps;             // +0x0c
    NodeVec mNodeBlockMap;            // +0x20
    PlannerPtr mPlannerA;             // +0x34
    PlannerPtr mPlannerB;             // +0x38
    float mFloat;                     // +0x3c
    Vec40 mNodes;                     // +0x40
    Vec54 mBones;                     // +0x54
    Vec68 mBoneTransforms;            // +0x68
    Vec7c mVertexWeights;             // +0x7c
    RectVec mTextureSubRects;         // +0x90
    VecA4 mExtra;                     // +0xa4
    ThreadedPtr mThreaded;            // +0xb8

    SkinObj_s004c_6df0(Res* pResource);
    ~SkinObj_s004c_6df0();
};
// ---- items of slice s004c6df0 end

// ---- items of slice s004ca430 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* g_pArchive = 0;
template <int N> inline void ScratchSlots_s004c_a430() { uint32_t s[N]; }
struct RefCounted {
    virtual void Unused(); // vptr at +0x0
    int   mnRefCount;      // +0x4
    int AddRef() {
        // double load, as emitted at /Od for this refcount template
        int n = mnRefCount + 1;
        mnRefCount = mnRefCount + 1;
        return n;
    }
    void Release();        // out of line (masked: 0x00453540)
};
class BigAbility : public RefCounted {
public:
    static void* operator new(size_t n, const char* name, int a, int b, int c, int d);
    static void operator delete(void*, size_t);
    BigAbility();
    uint32_t mPad[0x1c8 / 4];      // total size 0x1d0
};
class AbilityData : public RefCounted {
public:
    static void* operator new(size_t n, const char* name, int a, int b, int c, int d);
    static void operator delete(void*, size_t);
    AbilityData(float value);
    uint32_t mPad[0xf0 / 4];       // total size 0xf8
};
template <class T> class AutoRefCount_s004c_a430 {
public:
    AutoRefCount_s004c_a430() : mpObject(0) {}
    AutoRefCount_s004c_a430& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            ScratchSlots_s004c_a430<2>();
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* mpObject;
};
class IEditorManager {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
    virtual void Apply(void* pOwner, float value);   // +0x68
};
class IPropertyManager {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual bool Find(uint32_t key, void* pArchive, void** ppOut);   // +0x2c
};
class IPropertyList {
public:
    virtual void v00();
    virtual void Release();                                          // +0x4
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
    virtual bool GetProperty(uint32_t key, void** ppOut);            // +0x24
};
struct Property {   // the word at +0x12 is the property type
    float* GetFloat();                                  // 0x0041ea70
};
class EditorObject {
public:
    char pad00[8];
    void* mpOwner;                  // +0x8; +0x18 holds a resource key
    char pad0c[0x34 - 0xc];
    AutoRefCount_s004c_a430<BigAbility>  mPrimary;   // +0x34
    AutoRefCount_s004c_a430<AbilityData> mSecondary; // +0x38

    void Update(float value);
};
extern IEditorManager* g_pEditorManager;
IPropertyManager* g_pPropertyManager = 0;   // 0x15fd8a8, via SP::PropertyManager()
// ---- items of slice s004ca430 end

// ---- items of slice s004ca6e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma pack(pop)
struct cSPMatrix3_s004c_a6e0 {
    float m[3][3];
};
cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b);              // 0x0041DC10
cSPVector3 operator*(const cSPVector3& v, const float& s);                   // 0x0041DCA0
cSPVector3& operator+=(cSPVector3& a, const cSPVector3& b);                  // 0x0041DDB0
struct cSPTransform_s004c_a6e0 {  // size 0x38
    unsigned short mFlags;              // +0x0
    unsigned short mModificationCount;  // +0x2
    cSPVector3 mTranslation;            // +0x4
    float mScale;                       // +0x10
    cSPMatrix3_s004c_a6e0 mRotation;               // +0x14

    void SetRotation(const cSPMatrix3_s004c_a6e0& m)
    {
        mRotation = m;
        mFlags |= 2;
        mModificationCount++;
    }
    void SetTranslation(const cSPVector3& v)
    {
        mTranslation = v;
        mFlags |= 4;
        mModificationCount++;
    }
};
struct BoneIndexList {  // eastl::fixed_vector<unsigned int, 4>
    void push_back(const int& value);   // 0x00422380
    uint32_t mData[10];
};
struct SkinNode {  // pair<cSPVector3, fixed_vector<uint,4>>, 0x34 bytes
    cSPVector3 mPosition;               // +0x0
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
    void clear() { erase(mpBegin, mpEnd); }
    SkinBone* begin() { return mpBegin; }
};
struct TransformVector {
    cSPTransform_s004c_a6e0* mpBegin; cSPTransform_s004c_a6e0* mpEnd; cSPTransform_s004c_a6e0* mpCapacity; uint32_t mAlloc;
    void erase(cSPTransform_s004c_a6e0* first, cSPTransform_s004c_a6e0* last); // 0x004238C0
    void resize(int n);                                  // 0x0041E3B0
    void clear() { erase(mpBegin, mpEnd); }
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
    cSPVector3 mTranslation;    // +0x54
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

// ---- items of slice s004cb340 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void SkinPaintBuild(void* p1, void* p2, void* p3, void* p4, void* vs,
                             uint32_t a6, uint32_t a7, uint32_t a8, int a9, float a10) throw(...);
extern float g_01485378;                             // 0x01485378 _HK_REAL_ZERO
void pushShaderDataNull();  // pushShaderDataNull
extern "C" void      FUN_011fd7d0(void);                        // StateCacheClearCount
extern "C" void      FUN_011fd820(void);                        // StateCacheEnd
float g_013f05ac = 0.0048828125f;                                        // 0x013f05ac part draw scale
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
};
template <class T> struct VectorT {                  // eastl::vector<T> (0x14 bytes)
    T* mpBegin; T* mpEnd; T* mpCapacity;
    uint32_t mAllocator[2];
    void FUN_00422740(int n, int fill);              // 0x00422740  resize(n, fill)
};
// 0x00422740 is the FixedVec64 constructor defined in SPGonzago/_at_00420000.cpp.
struct FixedVec64 {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator;
    uint32_t mBuffer[64];
    FixedVec64(unsigned int n, int value);           // 0x00422740
};
struct Alloc { uint32_t pad[3]; };
struct VectorU32 {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity;
    bool empty() const;                                    // 0x00526430
};
struct VSet {
    int* mpBegin;                                    // +0x00
    int* mpEnd;                                      // +0x04
    uint32_t mPad[3];                                // +0x08
    VSet(const Alloc& a);                            // 0x00540470
    void FUN_00425990();                             // 0x00425990
};
// 0x004b0560 is Vec24::Wrapper defined in SPBake/_at_004b0000.cpp.
struct Vec24 {
    void Wrapper(void* a, void* b);                  // 0x004b0560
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
    PairIF* FUN_00530c80(PairIF* first, PairIF* last);// 0x00530c80 erase(first, last)
};
}
namespace SP {
struct SimpleVectorU {
    uint32_t* mpBegin;                               // +0x00
    uint32_t* mpEnd;                                 // +0x04
    uint32_t* mpCapacity;                            // +0x08
    uint32_t  mAlloc[2];                             // +0x0c
    void FUN_00454860(void* v);                      // 0x00454860 push_back(const uint&)
};
}
namespace SP {
struct MeshPaintTarget {                             // cSkinObject +0x34 (paint/mesh holder)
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
    SimpleVectorU mParts;                            // +0xe4  built SkinBuildData* list
    uint8_t   padF8[0x124 - 0xf8];                   // +0xf8
    VectorIF  mVec124;                               // +0x124
    uint8_t   pad138[0x1cc - 0x138];                 // +0x138
    uint32_t  mState;                                // +0x1cc
    void FUN_00509450();                             // 0x00509450
    void FUN_005098a0();                             // 0x005098a0
    void FUN_00509b20();                             // 0x00509b20
    void FUN_0050a0a0();                             // 0x0050a0a0
    void FUN_0050aac0(float f);                      // 0x0050aac0
    void FUN_00508fd0();                             // 0x00508fd0
    void FUN_005087b0();                             // 0x005087b0 TangentBuilder::BuildTangents
};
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
    int  BuildBones();                               // 0x004cb820
};
}
struct EmbeddedState {
    uint32_t SetVertexDescriptor();                  // 0x011EDCD0  ?SetVertexDescriptor@EmbeddedState@graphics@rw@@QAEIXZ
};
struct PartStateLink {
    uint32_t        f0;                              // +0x00
    EmbeddedState*  mpEmbedded;                      // +0x04
};
struct SkinPartArrays {
    uint32_t  f00;                                   // +0x00
    uint32_t  f04;                                   // +0x04
    Vector3*  mpRestPos;                             // +0x08  rest positions, indexed by mpIndexA[]
    uint32_t  f0c;                                   // +0x0c
    uint32_t  f10;                                   // +0x10
    uint32_t  f14;                                   // +0x14
    uint32_t  f18;                                   // +0x18
    Vector3*  mpBonePos;                             // +0x1c  bone positions, indexed by mpIndexB[]
    uint32_t  f20[14];                               // +0x20 .. +0x57
    int*      mpIndexA;                              // +0x58
    int*      mpIndexAEnd;                           // +0x5c
    uint32_t  f60;                                   // +0x60
    uint32_t  f64;                                   // +0x64
    uint32_t  f68;                                   // +0x68
    int*      mpIndexB;                              // +0x6c
};
struct SkinPartOwner {
    SkinPartArrays* mpPartArrays;                    // +0x00
    uint8_t         mPad[0x84];                      // +0x04 .. +0x87
};
struct PartCtx {
    uint32_t  mPad[8];                               // +0x00 .. +0x1f
    uint32_t  mVertexBase;                           // +0x20  running vertex count
    uint32_t  mPad24;                                // +0x24
    uint32_t  mPartCount;                            // +0x28  running part count
};
extern "C" void      FUN_00777b50(EmbeddedState*);              // 0x00777b50 SP::SetShaderData
extern "C" void      FUN_011fd7b0(EmbeddedState*, uint32_t*);   // StateCacheDispatch
extern "C" int       FUN_011fd790(EmbeddedState*);              // StateCacheVertexStride
extern "C" Vector3*  FUN_0041de40(Vector3*, float*, Vector3*);  // 0x0041de40 Vector3_Scale
struct SkinPartBuilder {
    uint32_t        mPad[6];                         // +0x00 .. +0x17
    PartStateLink*  mpState;                         // +0x18
    uint32_t        mPad1c[21];                      // +0x1c .. +0x6f
    uint8_t         mGate;                           // +0x70
    void FUN_004cbf00(void*, void*, PartCtx*);
};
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

// 0x004c44c0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004c44c0/s004c44c0.cpp
namespace SP {
cSPEditorSkinPart_s004c_38e0* cSPEditorSkinManager_s004c_38e0::CreateSkinObject(cSPEditorBlock_s004c_38e0* block, uint32_t instance)
{
    cSPEditorSkinPart_s004c_38e0* part = new (kEditorAllocName, 0, 0, 0, 0) cSPEditorSkinPart_s004c_38e0;
    part->SetDrawMaterial(0xca9bb36f);
    part->SetModel(instance, 0xefeb80ec, false);
    part->SetSkinResolution(mRealtimeResolution, mHighQualityResolution);

    SimpleVec blocks;
    blocks.mpBegin = 0;
    blocks.mpEnd = 0;
    blocks.mpCapacity = 0;
    blocks.push_back((uint32_t&)block);
    CollectPartsRec(block, &blocks);
    part->Update((uint32_t*)&blocks, false);
    cIModelWorld_s004c_38e0* world = *(cIModelWorld_s004c_38e0**)((char*)block + 0x18);
    part->UpdateSceneObject(world);
    return part;
}
}  // namespace SP

// @ 0x004c45d0
namespace SP {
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
}  // namespace SP

// @ 0x004c49e0
namespace SP {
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
}  // namespace SP

// @ 0x004c4a30
namespace SP {
bool cSPEditorSkinManager_s004c_4650::PickSkin(uint32_t which, cSPVector3 lod, cSPVector3 dir, cSPVector3* outPos, cSPVector3* outNormal, float* outDist, char flag)
{
    if (which == 0) {
        return mTorsoSkin->PickSkinPart(lod, dir, outPos, outNormal, outDist, flag);
    }
    if (which == 1) {
        return mCompleteSkin->PickSkinPart(lod, dir, outPos, outNormal, outDist, flag);
    }
    if (which == 2) {
        char found = 0;
        float bestDist = 0.0f;
        cSPVector3 bestPos;
        cSPVector3 bestNormal;
        BlockVec* vec = &mBlockTransforms;
        int n = vec->Size();
        for (int i = 0; i < n; ++i) {
            if (vec->mpBegin[i].block != 0) {
                cSPVector3 pos;
                cSPVector3 normal;
                float dist;
                if (vec->mpBegin[i].part->PickSkinPart(lod, dir, &pos, &normal, &dist, flag)) {
                    if (found && bestDist <= dist) {
                        continue;
                    }
                    bestDist = dist;
                    bestPos = pos;
                    bestNormal = normal;
                    found = 1;
                }
            }
        }
        if (found) {
            *outPos = bestPos;
            *outNormal = bestNormal;
            *outDist = bestDist;
            return true;
        }
    }
    return false;
}
}  // namespace SP

// @ 0x004c4d30
namespace SP {
cSPEditorBlock_s004c_4650* cSPEditorSkinManager_s004c_4650::GetBlockOnSkin(uint32_t which, cSPVector3 pos)
{
    if (which == 0) {
        return mTorsoSkin->GetBlockOnSkin(pos);
    }
    if (which == 1) {
        return mCompleteSkin->GetBlockOnSkin(pos);
    }
    if (which == 2) {
        cSPEditorBlock_s004c_4650* result = 0;
        BlockVec* vec = &mBlockTransforms;
        int n = vec->Size();
        for (int i = 0; result == 0 && i < n; ++i) {
            if (vec->mpBegin[i].block != 0) {
                result = vec->mpBegin[i].part->GetBlockOnSkin(pos);
            }
        }
        return result;
    }
    return 0;
}
}  // namespace SP

// ---- items of slice s004c4eb0 begin (byte-exact lift; stand-ins named with _s004c4eb0)
struct C_004c4650_s004c4eb0 { void FUN_004c4650(unsigned int); };          // 0x004c4650
struct C_004c6070_s004c4eb0 { void FUN_004c6070(); };                      // 0x004c6070
struct C_004cced0_s004c4eb0 { void FUN_004cced0(); };                      // 0x004cced0
struct C_00526430_s004c4eb0 { int FUN_00526430(); };                       // 0x00526430
#pragma pack(push, 1)
struct Fr0_s004c4eb0 {
    int dead0[2];
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_s004c4eb0 { void FUN_004c4eb0(); };
// @ 0x004c4eb0
void D_s004c4eb0::FUN_004c4eb0()
{
    Fr0_s004c4eb0 fb;
    ((C_004c4650_s004c4eb0*)(int)this)->FUN_004c4650((unsigned int)0);
    *(int*)((char*)(int)this + 16) = 0;
    *(int*)((char*)(int)this + 20) = 0;
    fb.v_l8 = (int)(int)*(int*)((char*)(int)this + 24);
    if (fb.v_l8 != 0) {
        fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 24);
        ((C_004cced0_s004c4eb0*)fb.v_l12)->FUN_004cced0();
    }
    fb.v_l16 = (int)(int)*(int*)((char*)(int)this + 28);
    if (fb.v_l16 != 0) {
        fb.v_l20 = (int)(int)*(int*)((char*)(int)this + 28);
        ((C_004cced0_s004c4eb0*)fb.v_l20)->FUN_004cced0();
    }
    while ((int)(unsigned char)((C_00526430_s004c4eb0*)((int)this + 72))->FUN_00526430() == 0) {
        fb.v_l24 = (int)(int)((int)*(int*)((char*)(int)this + 76) - 8);
        fb.v_l28 = (int)(int)*(int*)((char*)fb.v_l24 + 4);
        ((C_004cced0_s004c4eb0*)fb.v_l28)->FUN_004cced0();
        ((C_004c6070_s004c4eb0*)((int)this + 72))->FUN_004c6070();
    }
    return;
}
// ---- items of slice s004c4eb0 end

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

// @ 0x004c5030
namespace SP {
void cSPEditorSkinManager_s004c_4650::SetDefaultMaterialToDetachedLimb(uint32_t id, const void* block)
{
    BlockVec* vec = &mBlockTransforms;
    int n = vec->Size();
    for (int i = 0; i < n; ++i) {
        if (vec->mpBegin[i].block != 0) {
            cSPEditorSkinPart_s004c_4650* part = vec->mpBegin[i].part;
            void** begin = part->mBlockMatInfosBegin;
            void** end = part->mBlockMatInfosEnd;
            void** it = begin;
            while (it != end && *it != block) {
                ++it;
            }
            if (it != end) {
                part->SetDefaultMaterial(id);
                return;
            }
        }
    }
}
}  // namespace SP

// 0x004c5100: not byte-exact; the byte-exact version is the lifted one in match/slices/s004c5100/s004c5100.cpp
namespace SP {
void cSPEditorSkinManager_s004c_4650::SetSkinResolutions(float realtime, float highQuality)
{
    mPaintResolution = highQuality;
    mRealtimeResolution = realtime;
    mHighQualityResolution = highQuality;
    if (mTorsoSkin != 0) {
        mTorsoSkin->SetSkinResolutions(highQuality, highQuality);
    }
    if (mCompleteSkin != 0) {
        mCompleteSkin->SetSkinResolutions(realtime, highQuality);
    }
    BlockVec* vec = &mBlockTransforms;
    int n = vec->Size();
    for (int i = 0; i < n; ++i) {
        vec->mpBegin[i].part->SetSkinResolutions(realtime, highQuality);
    }
}
}  // namespace SP

// @ 0x004c5200
bool Ed::Update5200(SkinDesc* desc)
{
    if (mActive) {
        if (Skin() && ((SP::cSPEditorSkinManager*)this)->IsSkinPaintRunning()) {
            GetSkinMgrA()->RemoveSkin(Skin());
            mpSkin = 0;
        }
        Sub4615e0(mKey.a, mKey.c, 0, 0, desc->GetPos(0));
        mpSkin = new("Editor", 0, 0, 0, 0) SkinObj();
        Skin()->mpThr = Thr();
        Skin()->mKey = mKey;
        Skin()->m5c = MaxRef(((SP::cDirectPropertyList*)AppProp())->GetIntProperty(0xb8864eac), 0x40);
        Skin()->m60 = -1;
        Skin()->f65 = (desc->mId != 0x3d97a8e4 && ((SP::cDirectPropertyList*)AppProp())->BoolProp(0x2853e342)) ? 1 : 0;
        Skin()->f66 = desc->mId != 0x438f6347;
        Skin()->f67 = true;
        Skin()->f68 = false;
        Skin()->f69 = false;
        Skin()->f6a = true;
        for (int t28 = 0; t28 < 3; t28++) {
            Skin()->mPos[t28] = desc->GetPos(t28);
            Skin()->mAbil[t28] = ((SP::cSPEditorModel*)desc)->GetSkinEffect(t28);
            Skin()->m28[t28] = ((SP::cSPEditorModel*)desc)->GetSkinEffectSeed(t28);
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
        if (desc->mId == 0x2b978c46) Skin()->m24 = 0xd723b947;
        if (desc->mId == 0x3d97a8e4) {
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

// @ 0x004c5910
void Ed::Get5910(Tex** a, Tex** b)
{
    if (a) { *a = Diffuse(); AddRefA(*a); }
    if (b) { *b = Normal(); AddRefA(*b); }
}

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

// @ 0x004c6070
void PairVec::PopBack6070()
{ --mpEnd; mpEnd->~Pair(); }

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

// 0x004c6190 is called by SPBake/SPEditorSkinManager.cpp as
// SP::LimbSkinVector::DoInsertValue(LimbSkinEntry*, const LimbSkinEntry&).
namespace SP {
struct LimbSkinEntry { void* mBlock; void* mSkinPart; };
struct LimbSkinVector {
    LimbSkinEntry* mpBegin; LimbSkinEntry* mpEnd; LimbSkinEntry* mpCapacity;
    void DoInsertValue(LimbSkinEntry* pos, const LimbSkinEntry& v);
};
}
void SP::LimbSkinVector::DoInsertValue(LimbSkinEntry* pos, const LimbSkinEntry& v)
{
    ((Vec8*)this)->FUN_004c6190((Elem*)pos, (Elem*)&v);
}

inline Elem* CopyMoveRange(Elem* first, Elem* last, Elem* dst)
{
    bool isTrivial = false;
    ScratchSlots<2>();
    return FUN_004c69e0(first, last, dst);
}

inline void DestroyMoveRange(Elem* first, Elem* last, Elem* dst)
{
    bool isTrivial = false;
    ScratchSlots<1>();
    FUN_004c6a70(first, last, dst);
}

// @ 0x004c6520
Elem* __cdecl FUN_004c6520(Elem* first, Elem* last, Elem* dst)
{
    Elem* result = CopyMoveRange(first, last, dst);
    DestroyMoveRange(first, last, dst);
    return result;
}

// @ 0x004c6560
void FixedVec1_6560::FUN_004c6560(char* pos, unsigned count, char* value)
{
    struct H {
        static __forceinline unsigned int GetNewCapacity(unsigned int currentCapacity) {
            return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
        }
        static __forceinline char* DoAllocate(FixedVec1_6560* self, unsigned int n) {
            return n ? (char*)EASTL_Allocate(self->mAllocator, n, 1, 0) : 0;
        }
        static __forceinline void DoFree(FixedVec1_6560* self, char* p, unsigned int n) {
            (void)n;
            if (p && p != (char*)self->mpBuffer) {
                void* pBlock = p;
                operator delete(pBlock);
            }
        }
        static __forceinline void Cp2(int* po, char* f, char* l, char* d) {
            char* c = d;
            char* b = l;
            char* a = f;
            bool x = true;
            bool y = true;
            (void)x; (void)y;
            FUN_004c6b30(po, a, b, c);
        }
        static __forceinline void Cp1(char* volatile f, char* volatile l, char* volatile d) {
            int x;
            unsigned int n;
            char* b = d;
            char* s2 = l;
            char* o = f;
            (void)n;
            Cp2(&x, o, s2, b);
        }
        static __forceinline void Fl2(char* p, unsigned int cnt, const char* v) {
            char* pbeg = p;
            char* aa;
            FillCharRange(&aa, pbeg, cnt, (char*)v);
        }
        static __forceinline void Fl1(char* volatile p, unsigned int cnt, const char* v) {
            unsigned int res;
            char* ret = p;
            (void)res;
            Fl2(ret, cnt, v);
        }
        static __forceinline char* copy_backward(char* first, char* last, char* resultEnd) {
            const bool bInputIsGenericIterator = false;
            const bool bOutputIsGenericIterator = false;
            const bool bHasTrivialCopy = true;
            return (char*)memmove(resultEnd - (last - first), first, (unsigned int)(last - first));
        }
        static __forceinline void fill(char* first, char* last, const char& value) {
            ((void(__cdecl*)(void*, int, int))H_11e073e)(first, (int)value, (int)(last - first));
        }
        static __forceinline char* CopyMemcpy(char* first, char* last, char* result) {
            return (last - first) + (char*)((void*(__cdecl*)(void*, void*, int))H_11e0744)(result, first, (int)(last - first));
        }
        static __forceinline char* UninitMove(char* first, char* last, char* result) {
            const bool bHasTrivialRelocate = true;
            char* p = CopyMemcpy(first, last, result);
            const bool bHasTrivialCopy = true;
            return p;
        }
    };

    if (count <= (unsigned int)(mpCapacity - mpEnd)) {
        if (count > 0) {
            const char temp = *value;
            const unsigned int nExtra = (unsigned int)(mpEnd - pos);
            char* const pEnd = mpEnd;
            if (count < nExtra) {
                H::Cp1(mpEnd - count, mpEnd, mpEnd);
                mpEnd += count;
                H::copy_backward(pos, pEnd - count, pEnd);
                H::fill(pos, pos + count, temp);
            } else {
                H::Fl1(mpEnd, count - nExtra, &temp);
                mpEnd += count - nExtra;
                H::Cp1(pos, pEnd, mpEnd);
                mpEnd += nExtra;
                H::fill(pos, pEnd, temp);
            }
        }
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nGrowSize = H::GetNewCapacity(nPrevSize);
        const unsigned int nNewSize = nGrowSize > (nPrevSize + count) ? nGrowSize : (nPrevSize + count);
        char* const pNewData = H::DoAllocate(this, nNewSize);
        char* pNewEnd = H::UninitMove(mpBegin, pos, pNewData);
        H::Fl1(pNewEnd, count, value);
        pNewEnd = H::UninitMove(pos, mpEnd, pNewEnd + count);
        H::DoFree(this, mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// 0x004c6560 is also called through these two names by other translation units:
// SPBake/SPEditorSkinManager.cpp (SP::FixedVec16::insert) and SPEngine/_at_00720000.cpp
// (FixedBoolVectorBase_0072c1e0::insert).  Both forward to the byte-exact body above.
namespace SP {
struct FixedVec16 {
    uint8_t* mpBegin; uint8_t* mpEnd; uint8_t* mpCapacity;
    uint32_t mAlloc[3]; uint8_t mBuffer[16];
    void insert(uint8_t* pos, unsigned count, uint8_t* value);
};
}
void SP::FixedVec16::insert(uint8_t* pos, unsigned count, uint8_t* value)
{
    ((FixedVec1_6560*)this)->FUN_004c6560((char*)pos, count, (char*)value);
}
struct FixedBoolVectorBase_0072c1e0 {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    void insert(char* pos, unsigned count, int value);
};
void FixedBoolVectorBase_0072c1e0::insert(char* pos, unsigned count, int value)
{
    ((FixedVec1_6560*)this)->FUN_004c6560(pos, count, (char*)&value);
}

// @ 0x004c69b0
Elem* __cdecl FUN_004c69b0(Elem* first, Elem* last, Elem* dst)
{
    bool flag = false;
    (void)flag;
    ScratchSlots<2>();
    return FUN_004c69e0(first, last, dst);
}

// @ 0x004c69e0
Elem* __cdecl FUN_004c69e0(Elem* first, Elem* last, Elem* dst)
{
    for (; first != last;
         first = (Elem*)((char*)first + 8), dst = (Elem*)((char*)dst + 8)) {
        Elem* p = dst;
        void** pobj;
        Elem* q;
        if (p != 0) {
            p->val = first->val;
            pobj = &p->obj;
            *pobj = first->obj;
            if (*pobj != 0)
                ((RefObj*)((char*)*pobj + 0xbc))->AddRef();
            q = p;
        } else {
            q = 0;
        }
        (void)q;
    }
    return dst;
}

// @ 0x004c6a70
Elem* __cdecl FUN_004c6a70(Elem* first, Elem* last, Elem* dst)
{    struct LocalHelper {
        static __forceinline void Destroy(Elem* p, unsigned int flags) {
            void** pobj = &p->obj;
            if (*pobj != 0)
                ((RefObj*)((char*)*pobj + 0xbc))->Release();
            if (flags & 1)
                operator delete(p);
        }
    };
    for (; first != last;
         first = (Elem*)((char*)first + 8), dst = (Elem*)((char*)dst + 8)) {
        LocalHelper::Destroy(first, 0);
    }
    return dst;}

// @ 0x004c6b30
int* __cdecl FUN_004c6b30(int* out, void* first, void* last, void* dst)
{    struct LocalHelper {
        static __forceinline void* Copy(void* first, void* last, void* dst) {
            char flag;
            {
                void* c = dst;
                void* b = last;
                void* a = first;
                flag = 1;
                (void)flag;
                return ((char*)b - (char*)a)
                       + (char*)((void*(__cdecl*)(void*, void*, int))H_11e0744)(
                           c, a, (char*)b - (char*)a);
            }
        }
    };
    void* r = LocalHelper::Copy(first, last, dst);
    *out = (int)r;
    return out;}

struct Cnt_6ba0 {
    volatile long n;
    __forceinline Cnt_6ba0() { _InterlockedExchange(&n, 0); }
};
struct Scalar0_6ba0 {
    int v;
    __forceinline Scalar0_6ba0() : v(0) {}
};
struct FixedVec14_6ba0 {
    int a, b, c;
    char buf[8];
    __forceinline FixedVec14_6ba0(const AllocTag& tag = AllocTag()) : a(0), b(0), c(0) {
        ((TC1)H_429360)(buf, (void*)&tag);
    }
};
struct VecC_6ba0 {
    int a, b, c;
    char buf[8];
    __forceinline VecC_6ba0() : a(0), b(0), c(0) {}
};
struct RefBase_6ba0 {
    Cnt_6ba0 cnt;
    virtual int AddRef();
    __forceinline RefBase_6ba0() {}
};
struct SkinObjDefault_s004c_6ba0 : RefBase_6ba0 {
    Scalar0_6ba0 m08;
    FixedVec14_6ba0 m0c;
    FixedVec14_6ba0 m20;
    Scalar0_6ba0 m34;
    Scalar0_6ba0 m38;
    float m3c;
    FixedVec14_6ba0 m40;
    FixedVec14_6ba0 m54;
    FixedVec14_6ba0 m68;
    FixedVec14_6ba0 m7c;
    VecC_6ba0 m90;
    VecC_6ba0 ma4;
    Scalar0_6ba0 mb8;
    virtual int AddRef();
    SkinObjDefault_s004c_6ba0();
};

// @ 0x004c6ba0
SkinObjDefault_s004c_6ba0::SkinObjDefault_s004c_6ba0() : m3c(g_01485378)
{
}

// @ 0x004c6df0
SkinObj_s004c_6df0::SkinObj_s004c_6df0(Res* pResource)
: mResource(pResource), mFloat(0.0f)
{
    CBlock* blocks = pResource->mBlocks.mpBegin;
    int nBlocks = pResource->mBlocks.size();
    mBlockProps.resize(nBlocks);
    for (int i = 0; i < nBlocks; i++) {
        PropertyManager* pm = (PropertyManager*)SP::PropertyManager();
        void* pv = ((OwnPtrV1*)&mBlockProps[i])->Reset();
        if (!pm->GetPropertyList(blocks[i].instance, blocks[i].group, pv)) {
            PropertyManager* pm2 = (PropertyManager*)SP::PropertyManager();
            PropRef* slot = &mBlockProps[i];
            if (slot->mp) {
                PropertyList* old = slot->mp;
                slot->mp = 0;
                old->Release();
            }
            pm2->GetPropertyList(0x4f5f8ce, gPropGroup, slot);
        }
    }

    int nodeCount = 0;
    for (int j = 0; j < nBlocks; j++)
        nodeCount += 1 + ((blocks[j].flags & 2) != 0);
    mNodeBlockMap.resize(nodeCount);

    int node = 0;
    for (int k = 0; k < nBlocks; k++) {
        if (blocks[k].flags & 2) {
            mNodeBlockMap[node] = (uint8_t)k;
            node++;
        }
        mNodeBlockMap[node] = (uint8_t)k;
        node++;
    }

    float bottom = 1.0f;
    float right = 1.0f;
    float top = 0.0f;
    float left = 0.0f;
    RectF rect(left, top, right, bottom);
    mTextureSubRects.resize(nBlocks, rect);
}

// @ 0x004c72f0
SkinObj_s004c_6df0::~SkinObj_s004c_6df0()
{
    *(void**)this = (void*)g_13f05a8;
}
#pragma pack(pop)

// ---- items of slice s004c73f0 begin (complete decompilation; stand-ins named _s004c73f0)
#pragma pack(push, 4)
struct RwVector3_s004c73f0 { float x, y, z; };
struct Vector3_s004c73f0 {
    float x, y, z;
    Vector3_s004c73f0() {}
    Vector3_s004c73f0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    float& operator[](int i) { return (&x)[i]; }
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    Vector3_s004c73f0& operator=(const RwVector3_s004c73f0& v);    // 0x004098A0
};
struct Matrix3_s004c73f0 { float m[3][3]; };
struct Matrix33Template_s004c73f0 { float m[3][3]; Matrix33Template_s004c73f0() {} };
Matrix33Template_s004c73f0 Matrix33FromEulerXYZ_s004c73f0(const Vector3_s004c73f0& angles); // 0x00453920
struct RwMatrix33_s004c73f0 {
    float m[3][3];
    RwMatrix33_s004c73f0(const Matrix33Template_s004c73f0& x);     // 0x0041CB40
};
Vector3_s004c73f0 operator*(const Vector3_s004c73f0& v, const float& s);          // 0x0041DCA0
RwVector3_s004c73f0 operator*(const Vector3_s004c73f0& v, const RwMatrix33_s004c73f0& m); // 0x0041DAF0
Vector3_s004c73f0& operator*=(Vector3_s004c73f0& v, const float& s);              // 0x0041DBA0
Vector3_s004c73f0& operator+=(Vector3_s004c73f0& v, const Vector3_s004c73f0& w);  // 0x0041DDB0
float VectorLength_s004c73f0(const Vector3_s004c73f0& v);                         // 0x0040AE50
extern float gPI_s004c73f0;                                                       // 0x015D928C

struct Transform_s004c73f0 {   // cSPTransform, 0x38
    uint16_t mFlags;
    uint16_t mVersion;
    Vector3_s004c73f0 mTranslation;
    float mScale;
    Matrix3_s004c73f0 mRotation;
    Transform_s004c73f0();                                        // 0x00409930
};
struct RectF_s004c73f0 {       // EA::RectT<float>
    float left, top, right, bottom;
    RectF_s004c73f0(float l, float t, float r, float b) : left(l), top(t), right(r), bottom(b) {}
};
struct ResourceKey_s004c73f0 {
    uint32_t instance, type, group;
    ResourceKey_s004c73f0(uint32_t i, uint32_t t, uint32_t g) : instance(i), type(t), group(g) {}
};
template <class T> inline T Lerp_s004c73f0(T a, T b, T t)
{
    T d = b - a;
    d = d * t;
    return a + d;
}
inline float Clamp01_s004c73f0(float v)
{
    if (v < 0.0f) v = 0.0f;
    if (v > 1.0f) v = 1.0f;
    return v;
}

template <class T> struct AutoRefCount_s004c73f0 {
    T* mpObject;
    AutoRefCount_s004c73f0(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s004c73f0() { if (mpObject) mpObject->Release(); }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    operator bool() const { return mpObject != 0; }
    AutoRefCount_s004c73f0& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    T** AsPointer();                                               // 0x0041D870
};
struct Property_s004c73f0 {
    void* mpData;          // +0x00
    uint32_t pad04;
    int mnItemCount;       // +0x08
    uint32_t pad0c;
    uint16_t mnFlags;      // +0x10
    uint16_t mnType;       // +0x12
    int GetItemCount() const
    {
        if (mnFlags & 0x30) return mnItemCount;
        else if (mnType) return 1;
        else return 0;
    }
    template <class T> T* GetValues()
    {
        if (mnFlags & 0x30) return (T*)mpData;
        else if (mnType) return (T*)this;
        else return 0;
    }
};
class cPropertyList_s004c73f0 {
public:
    virtual int AddRef();  virtual int Release();  virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool HasProperty(uint32_t id);         // 0x1c
    virtual void v20(); virtual void v24();
    virtual Property_s004c73f0* GetProperty(uint32_t id); // 0x28
};
class cPropertyManager_s004c73f0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(uint32_t instance, uint32_t group, cPropertyList_s004c73f0** ppList); // 0x2c
};
cPropertyManager_s004c73f0* PropertyManager_s004c73f0();            // 0x0067DE30
bool GetPropertyAsVector3_s004c73f0(const cPropertyList_s004c73f0*, uint32_t, Vector3_s004c73f0*);      // 0x006A1110
bool GetPropertyAsKeyInstance_s004c73f0(const cPropertyList_s004c73f0*, uint32_t, uint32_t*);           // 0x006A12A0
bool GetPropertyAsKeyArray_s004c73f0(const cPropertyList_s004c73f0*, uint32_t, int*, ResourceKey_s004c73f0**); // 0x006A0AE0
bool GetPropertyAsTransformArray_s004c73f0(const cPropertyList_s004c73f0*, uint32_t, int*, Transform_s004c73f0**); // 0x006A0C30
bool GetBoolProperty_s004c73f0(const cPropertyList_s004c73f0*, uint32_t, bool*);   // 0x00407190
bool GetFloatProperty_s004c73f0(const cPropertyList_s004c73f0*, uint32_t, float*); // 0x0040CF10
extern const uint32_t kDeformPropertyLists_s004c73f0[0x5f];         // 0x013F03D0

template <uint32_t N> struct bitset_s004c73f0 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const
    {
        if (i < N) {
            const uint32_t w = mWord[i >> 5];
            return (w & (1 << (i % 32))) != 0;
        }
        return false;
    }
};
struct CapabilityLevel_s004c73f0 {
    bool mIsVariableLevel; // +0x00
    int mMinLevel;         // +0x04
    int mLevel;            // +0x08
    int mHandleIndex;      // +0x0c
};
struct EditorRigblockCapability_s004c73f0 { // 0x14
    uint32_t mPropertyID;
    CapabilityLevel_s004c73f0 mLevel;
};
struct CapabilityVector_s004c73f0 {
    EditorRigblockCapability_s004c73f0* mpBegin;
    EditorRigblockCapability_s004c73f0* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct EditorRigblock_s004c73f0 {              // 0xe08
    uint32_t pad00[3];
    AutoRefCount_s004c73f0<cPropertyList_s004c73f0> mpPropList;  // +0x0c
    uint32_t pad10[3];
    uint32_t mInstanceID;                    // +0x1c
    uint32_t mGroupID;                       // +0x20
    uint32_t pad24[9];
    Vector3_s004c73f0 mPosition;             // +0x48
    uint32_t pad54[3];
    Matrix3_s004c73f0 mTotalOrientation;     // +0x60
    uint32_t pad84[0x52];
    int mLimbType;                           // +0x1cc
    float mMuscleScale;                      // +0x1d0
    uint32_t pad1d4;
    float mSize;                             // +0x1d8
    uint32_t pad1dc;
    float mModelMinScale;                    // +0x1e0
    float mModelMaxScale;                    // +0x1e4
    uint32_t pad1e8[0x55];
    EditorRigblock_s004c73f0* mpParent;      // +0x33c
    uint32_t pad340[0x28];
    EditorRigblock_s004c73f0* mpSymmetricRigblock;    // +0x3e0
    EditorRigblock_s004c73f0* mpAsymmetricRigblock;   // +0x3e4
    uint32_t pad3e8[0x82];
    int mModelBakeLevel;                     // +0x5f0
    uint32_t pad5f4[0x186];
    CapabilityVector_s004c73f0 mCapabilities;         // +0xc0c
    uint32_t padc14[0x6d];
    bitset_s004c73f0<60> mBooleanAttributes;          // +0xdc8
    uint32_t paddd0[0xd];
    uint32_t mIndex;                         // +0xe04
    float GetSize() const { return mSize; }
    float GetMuscleScale() const { return mMuscleScale; }
    EditorRigblock_s004c73f0* GetParent() const { return mpParent; }
    EditorRigblock_s004c73f0* GetSymmetric() const { return mpSymmetricRigblock; }
    EditorRigblock_s004c73f0* GetAsymmetric() const { return mpAsymmetricRigblock; }
    uint32_t GetInstanceID() const { return mInstanceID; }
    uint32_t GetGroupID() const { return mGroupID; }
    uint32_t GetModelUInt32(uint32_t propID);    // 0x00435C20
    int GetHandleCount();                        // 0x0043C040
    float GetHandleValue(int index);             // 0x0043C2D0
    uint32_t GetHandleID(int index);             // 0x0043C340
    Vector3_s004c73f0 GetBoneVector();           // 0x0043E080
    float GetBaseJointScale();                   // 0x0043EED0
    float GetEndJointScale();                    // 0x0043F3F0
};
uint32_t GetCapabilityCode_s004c73f0(uint32_t propertyID); // 0x004615B0
class IBlockDataProvider_s004c73f0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50();
    virtual bool GetBounds(uint32_t instance, uint32_t group, const float* deforms, int numDeforms,
                           Vector3_s004c73f0* pMin, Vector3_s004c73f0* pMax); // 0x54
    virtual void v58();
    virtual bool GetBakeKey(uint32_t instance, uint32_t group, ResourceKey_s004c73f0* pKey); // 0x5c
};
IBlockDataProvider_s004c73f0* GetBlockDataProvider_s004c73f0(); // 0x00401010

struct sp_vector_allocator_s004c73f0 { const char* mpName; uint32_t mFlags; };
struct false_type_s004c73f0 { false_type_s004c73f0() {} };
template <class T> struct vector_s004c73f0 {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    sp_vector_allocator_s004c73f0 mAllocator;
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    T& back() { return *(mpEnd - 1); }
    void clear() { erase(mpBegin, mpEnd); }
    template <class It> void assign(It first, It last) { DoAssignFromIterator(first, last, false_type_s004c73f0()); }
    T* erase(T* first, T* last);
    void resize(uint32_t n);
    void resize(uint32_t n, const T& value);            // 0x004CD710 (RectF)
    void push_back();                                   // 0x004CD4C0 (Rec38)
    template <class It> void DoAssignFromIterator(It first, It last, false_type_s004c73f0); // 0x004D04F0
};
template <class T, int N> struct fixed_vector_s004c73f0 {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    uint32_t mAllocator[3];
    T mBuffer[N];
    fixed_vector_s004c73f0();                           // 0x004CD140 / 0x0041D050
    explicit fixed_vector_s004c73f0(uint32_t n);        // 0x004CD0C0
    ~fixed_vector_s004c73f0() { for (T* p = mpBegin; p < mpEnd; ++p) {} DoFree(); }
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    void push_back(const T& value);                     // 0x00422380 / 0x004CD810 / 0x004CD8F0
    void DoFree();                                      // 0x004C0B80 / 0x004C64D0
};
struct AllocTag_s004c73f0 { AllocTag_s004c73f0() {} };
struct IndexVector_s004c73f0 {
    int* mpBegin; int* mpEnd; int* mpCapacity;
    uint32_t mAllocator[3];
    int mBuffer[64];
    IndexVector_s004c73f0() { InitBase(AllocTag_s004c73f0()); InitBuffer(); }
    ~IndexVector_s004c73f0() { for (int* p = mpBegin; p < mpEnd; ++p) {} DoFree(); }
    int size() const { return (int)(mpEnd - mpBegin); }
    int& operator[](int i) { return mpBegin[i]; }
    IndexVector_s004c73f0* InitBase(const AllocTag_s004c73f0&); // 0x00540470
    void InitBuffer();                                  // 0x004C5E70
    void DoFree();                                      // 0x00425990
};
struct SkelNode_s004c73f0 { short mParent; short mType; };

struct MappedPair_s004c73f0 { int mIndex; float mWeight; };
struct HashNode_s004c73f0 { uint32_t mKey; MappedPair_s004c73f0 mValue; HashNode_s004c73f0* mpNext; };
template <class T> struct hash_s004c73f0 {};
template <class T> struct equal_to_s004c73f0 { equal_to_s004c73f0() {} };
struct hashtable_iterator_s004c73f0 {
    HashNode_s004c73f0* mpNode;
    HashNode_s004c73f0** mpBucket;
    hashtable_iterator_s004c73f0(HashNode_s004c73f0** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    hashtable_iterator_s004c73f0(const hashtable_iterator_s004c73f0& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    HashNode_s004c73f0& operator*() const { return *mpNode; }
    bool operator!=(const hashtable_iterator_s004c73f0& x) const { return mpNode != x.mpNode; }
    hashtable_iterator_s004c73f0& operator++()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0) mpNode = *++mpBucket;
        return *this;
    }
};
struct SoundMap_s004c73f0 {
    uint32_t mFunctors;
    HashNode_s004c73f0** mpBucketArray; // +0x04
    uint32_t mnBucketCount;             // +0x08
    uint32_t mRest[0x74];
    SoundMap_s004c73f0(const hash_s004c73f0<uint32_t>& h = hash_s004c73f0<uint32_t>(),
                       const equal_to_s004c73f0<uint32_t>& eq = equal_to_s004c73f0<uint32_t>()); // 0x004CD1B0
    ~SoundMap_s004c73f0();              // 0x004CDA30
    hashtable_iterator_s004c73f0 begin(); // 0x00564140
    hashtable_iterator_s004c73f0 end() { return hashtable_iterator_s004c73f0(mpBucketArray + mnBucketCount); }
    MappedPair_s004c73f0& operator[](const uint32_t& key); // 0x004CD240
};

struct cRuntimeCreatureBlock_s004c73f0 {   // 0x8c
    short mBlockIndex;           // +0x00
    short mNodeIndex;            // +0x02
    short mParentIndex;          // +0x04
    short mSymmetricIndex;       // +0x06
    uint16_t mFlags;             // +0x08
    uint8_t mSubmeshId;          // +0x0a
    uint8_t mBlockType;          // +0x0b
    uint16_t mCapOffset;         // +0x0c
    uint16_t mDeformOffset;      // +0x0e
    uint8_t mNumCaps;            // +0x10
    uint8_t mNumDeforms;         // +0x11
    uint16_t m_RESERVED;         // +0x12
    Vector3_s004c73f0 mBoundsMin;          // +0x14
    Vector3_s004c73f0 mBoundsMax;          // +0x20
    float mScale;                // +0x2c
    Matrix3_s004c73f0 mRotation;           // +0x30
    Vector3_s004c73f0 mTranslation;        // +0x54
    Vector3_s004c73f0 mOffset;             // +0x60
    float mScaleFactor;          // +0x6c
    float mBoneLength;           // +0x70
    float mMuscleScale;          // +0x74
    float mBaseJointScale;       // +0x78
    float mEndJointScale;        // +0x7c
    uint32_t mSoundId;           // +0x80
    uint32_t mGroupId;           // +0x84
    uint32_t mInstanceId;        // +0x88
};
struct cRuntimeBlockTransform_s004c73f0 {  // 0x38
    int mBlockIndex;
    uint32_t mModelID;
    Vector3_s004c73f0 mTranslation;
    Matrix3_s004c73f0 mRotation;
};
class cRuntimeCreatureResource_s004c73f0 {
public:
    virtual int AddRef();
    virtual int Release();
    cRuntimeCreatureResource_s004c73f0();              // 0x004B9DA0
    uint32_t pad04[5];
    uint32_t mModel[0x20];                             // +0x18
    vector_s004c73f0<cRuntimeCreatureBlock_s004c73f0> mBlocks;      // +0x98
    vector_s004c73f0<uint32_t> mCapCodes;              // +0xac
    vector_s004c73f0<uint8_t> mCapValues;              // +0xc0
    vector_s004c73f0<uint32_t> mDeformIDs;             // +0xd4
    vector_s004c73f0<float> mDeformValues;             // +0xe8
    vector_s004c73f0<float> mDeformWeights;            // +0xfc
    uint32_t mFlags;                                   // +0x110
    vector_s004c73f0<cRuntimeBlockTransform_s004c73f0> mTransforms; // +0x114
};
void SortSkeletonNodes_s004c73f0(const SkelNode_s004c73f0* nodes, int count, IndexVector_s004c73f0* pOrder,
                                 void*, void*, void*, int* pNumRoots); // 0x00461680
bool IsSkeletonSymmetric_s004c73f0(EditorRigblock_s004c73f0** blocks, int count); // 0x0046D6C0
struct NodeEntry_s004c73f0 { uint32_t data[13]; };            // 0x34
struct BonePair_s004c73f0 { int first; float second; };
struct BoneTransform_s004c73f0 { uint32_t data[0xe]; };
struct VertexWeights_s004c73f0 { uint32_t data[5]; };
class cSkinObject_s004c73f0 {
public:
    uint32_t pad00[2];
    AutoRefCount_s004c73f0<cRuntimeCreatureResource_s004c73f0> mResource; // +0x08
    vector_s004c73f0<AutoRefCount_s004c73f0<cPropertyList_s004c73f0> > mBlockProps; // +0x0c
    vector_s004c73f0<uint8_t> mNodeBlockMap;              // +0x20
    uint32_t pad34[3];
    vector_s004c73f0<NodeEntry_s004c73f0> mNodes;         // +0x40
    vector_s004c73f0<BonePair_s004c73f0> mBones;          // +0x54
    vector_s004c73f0<BoneTransform_s004c73f0> mBoneTransforms; // +0x68
    vector_s004c73f0<VertexWeights_s004c73f0> mVertexWeights; // +0x7c
    vector_s004c73f0<RectF_s004c73f0> mTextureSubRects;   // +0x90
    bool UpdateBlocks(EditorRigblock_s004c73f0** blocks, int count, vector_s004c73f0<EditorRigblock_s004c73f0*>* pOrderedBlocks);
};

// @ 0x004c73f0
bool cSkinObject_s004c73f0::UpdateBlocks(EditorRigblock_s004c73f0** blocks, int count, vector_s004c73f0<EditorRigblock_s004c73f0*>* pOrderedBlocks)
{
    IBlockDataProvider_s004c73f0* pProvider = GetBlockDataProvider_s004c73f0();
    cSkinObject_s004c73f0* const pThis = this;
    IndexVector_s004c73f0 order;
    int numRoots = count;

    if (!pThis->mResource.get())
        pThis->mResource = new("Editor", 0, 0, 0, 0) cRuntimeCreatureResource_s004c73f0();

    cRuntimeCreatureResource_s004c73f0* pRes = pThis->mResource.get();

    for (int i = 0; i < count; i++) {
        EditorRigblock_s004c73f0* pSym = blocks[i]->GetSymmetric();
        if (pSym)
            pSym->mIndex = 0xffffffff;
    }
    for (int i = 0; i < count; i++)
        blocks[i]->mIndex = i;

    {
        fixed_vector_s004c73f0<SkelNode_s004c73f0, 64> nodes(count);
        for (int i = 0; i < count; i++) {
            SkelNode_s004c73f0& node = nodes[i];
            EditorRigblock_s004c73f0* pBlock = blocks[i];
            EditorRigblock_s004c73f0* pParent = pBlock->GetParent();
            if (pParent && pParent->mIndex < (uint32_t)count && blocks[pParent->mIndex] == pParent)
                node.mParent = (short)pParent->mIndex;
            else
                node.mParent = -1;

            if (pBlock->mBooleanAttributes.test(7))
                node.mType = 5;
            else if (pBlock->mBooleanAttributes.test(8))
                node.mType = 4;
            else if (pBlock->mBooleanAttributes.test(11))
                node.mType = 3;
            else if (pBlock->mBooleanAttributes.test(20))
                node.mType = 0;
            else
                node.mType = 2;

            int bakeLevel = pBlock->mModelBakeLevel;
            if (node.mType == 2 && bakeLevel >= 2 && node.mParent != -1)
                node.mType = 1;
        }

        for (int i = 0; i < count; i++) {
            if (nodes[i].mType == 1) {
                for (int j = 0; j < count; j++) {
                    if (nodes[j].mParent == i && nodes[j].mType == 2) {
                        for (int k = i; k != -1 && nodes[k].mType == 1; k = nodes[k].mParent)
                            nodes[k].mType = 2;
                        break;
                    }
                }
            }
        }

        SortSkeletonNodes_s004c73f0(nodes.mpBegin, count, &order, 0, 0, 0, &numRoots);
    }

    memset(&pRes->mModel, 0, sizeof(pRes->mModel));
    pRes->mBlocks.clear();
    pRes->mCapCodes.clear();
    pRes->mCapValues.clear();
    pRes->mDeformIDs.clear();
    pRes->mDeformValues.clear();
    pRes->mDeformWeights.clear();
    pRes->mTransforms.clear();

    int numBlocks = order.size();
    pThis->mBlockProps.resize(numBlocks);                        // 0x00421BF0
    for (int i = 0; i < numBlocks; i++) {
        int& index = order[i];
        pThis->mBlockProps[i] = blocks[index]->mpPropList.get();
    }
    pRes->mBlocks.resize(numBlocks);                             // 0x004C0350
    cRuntimeCreatureBlock_s004c73f0* pRuntimeBlocks = pRes->mBlocks.mpBegin;

    {
        fixed_vector_s004c73f0<float, 256> deformValues;
        fixed_vector_s004c73f0<float, 256> deformWeights;
        fixed_vector_s004c73f0<uint32_t, 256> deformIDs;
        fixed_vector_s004c73f0<uint32_t, 256> capCodes;
        fixed_vector_s004c73f0<uint8_t, 256> capValues;
        SoundMap_s004c73f0 soundMap;

        for (int i = 0; i < numBlocks; i++)
            blocks[order[i]]->mIndex = i;

        for (int i = 0; i < numBlocks; i++) {
            EditorRigblock_s004c73f0* pBlock = blocks[order[i]];
            cRuntimeCreatureBlock_s004c73f0* pRB = &pRuntimeBlocks[i];
            cPropertyList_s004c73f0* pProps = pThis->mBlockProps[i].get();

            memset(pRB, 0, sizeof(cRuntimeCreatureBlock_s004c73f0));
            pRB->mBlockIndex = (short)i;
            pRB->mNodeIndex = -1;
            pRB->mSubmeshId = 0;
            pRB->mGroupId = pBlock->GetGroupID();
            pRB->mInstanceId = pBlock->GetInstanceID();

            EditorRigblock_s004c73f0* pParent = pBlock->GetParent();
            if (pParent)
                pRB->mParentIndex = (short)pParent->mIndex;
            else
                pRB->mParentIndex = -1;

            EditorRigblock_s004c73f0* pSym = 0;
            bool bSymmetric = false;
            if (pBlock->mBooleanAttributes.test(57)) {
                pSym = pBlock->GetAsymmetric();
                bSymmetric = (pSym && pSym->GetAsymmetric() == pBlock) ? 1 : 0;
            } else {
                pSym = pBlock->GetSymmetric();
                bSymmetric = (pSym && pSym->GetSymmetric() == pBlock) ? 1 : 0;
            }
            if (pSym && bSymmetric && pSym->mIndex < (uint32_t)numBlocks && blocks[order[pSym->mIndex]] == pSym)
                pRB->mSymmetricIndex = (short)pSym->mIndex;
            else
                pRB->mSymmetricIndex = -1;

            if (pBlock->mBooleanAttributes.test(7))
                pRB->mBlockType = 5;
            else if (pBlock->mBooleanAttributes.test(8))
                pRB->mBlockType = 4;
            else if (pBlock->mBooleanAttributes.test(11))
                pRB->mBlockType = 3;
            else if (pBlock->mBooleanAttributes.test(20))
                pRB->mBlockType = 0;
            else if (pRB->mBlockIndex < numRoots)
                pRB->mBlockType = 2;
            else
                pRB->mBlockType = 1;

            int bakeLevel = pBlock->mModelBakeLevel;
            if (bakeLevel == 0) {
                ResourceKey_s004c73f0 bakeKey(0, 0, 0);
                if (!pProvider->GetBakeKey(pBlock->GetInstanceID(), pBlock->GetGroupID(), &bakeKey))
                    bakeLevel = 1;
            }
            if (bakeLevel > 0)
                pRB->mFlags |= 8;
            if (pBlock->mBooleanAttributes.test(10))
                pRB->mFlags |= 1;
            if (pBlock->mBooleanAttributes.test(31))
                pRB->mFlags |= 4;
            int limbType = pBlock->mLimbType;
            if (limbType == 1)
                pRB->mFlags |= 0x10;

            bool bValue = true;
            GetBoolProperty_s004c73f0(pProps, 0xb6f17b6c, &bValue);
            if (!bValue)
                pRB->mFlags |= 0x200;
            bool bValue2 = false;
            GetBoolProperty_s004c73f0(pProps, 0xa64e0669, &bValue2);
            if (bValue2)
                pRB->mFlags |= 0x800;
            if (pBlock->mBooleanAttributes.test(57))
                pRB->mFlags |= 0x1000;

            pRB->mCapOffset = (uint16_t)capCodes.size();
            pRB->mNumCaps = 0;
            for (int j = 0, numCaps = pBlock->mCapabilities.size(); j < numCaps; j++) {
                if (pRB->mNumCaps == 32)
                    return false;
                uint32_t propID = pBlock->mCapabilities.mpBegin[j].mPropertyID;
                uint32_t code = GetCapabilityCode_s004c73f0(propID);
                capCodes.push_back(code);
                const CapabilityLevel_s004c73f0* pLevel = &pBlock->mCapabilities.mpBegin[j].mLevel;
                if (!pLevel->mIsVariableLevel) {
                    uint8_t value = (uint8_t)pLevel->mLevel;
                    capValues.push_back(value);
                } else {
                    float t = pBlock->GetHandleValue(pLevel->mHandleIndex);
                    float f = (float)pLevel->mMinLevel + (float)(pLevel->mLevel - pLevel->mMinLevel) * t;
                    f += 0.5f;
                    uint8_t value = (uint8_t)(int)f;
                    capValues.push_back(value);
                }
                pRB->mNumCaps++;
            }

            int numHandles = pBlock->mBooleanAttributes.test(10) ? 0 : pBlock->GetHandleCount();
            pRB->mDeformOffset = (uint16_t)deformValues.size();
            ResourceKey_s004c73f0 key(0, 0, 0);
            key.instance = pBlock->GetInstanceID();
            key.group = pBlock->GetGroupID();
            for (int h = 0; h < numHandles; h++) {
                uint32_t id = pBlock->GetHandleID(h);
                deformIDs.push_back(id);
                float value = pBlock->GetHandleValue(h);
                deformValues.push_back(value);
                float weight = 1.0f;
                deformWeights.push_back(weight);
            }

            AutoRefCount_s004c73f0<cPropertyList_s004c73f0> pFileProps;
            if (PropertyManager_s004c73f0()->GetPropertyList(key.instance, key.group, pFileProps.AsPointer())) {
                const int kNumDeformLists = 0x5f;
                for (int n = 0; n < kNumDeformLists; n++) {
                    if (pFileProps->HasProperty(kDeformPropertyLists_s004c73f0[n])) {
                        AutoRefCount_s004c73f0<cPropertyList_s004c73f0> pDeformList;
                        if (PropertyManager_s004c73f0()->GetPropertyList(kDeformPropertyLists_s004c73f0[n], 0x47bf35f, pDeformList.AsPointer())) {
                            Property_s004c73f0* pIDs = pDeformList->GetProperty(0x47be908);
                            int numIDs = pIDs->GetItemCount();
                            ResourceKey_s004c73f0* ids = pIDs->GetValues<ResourceKey_s004c73f0>();
                            Property_s004c73f0* pValues = pDeformList->GetProperty(0x47be96f);
                            int numValues = pValues->GetItemCount();
                            float* values = pValues->GetValues<float>();
                            Property_s004c73f0* pWeights = pDeformList->GetProperty(0x684d16c);
                            int numWeights = pWeights->GetItemCount();
                            float* weights = pWeights->GetValues<float>();
                            (void)numValues; (void)numWeights;
                            for (int j = 0; j < numIDs; j++) {
                                deformIDs.push_back(ids[j].instance);
                                deformValues.push_back(values[j]);
                                deformWeights.push_back(weights[j]);
                            }
                        }
                    }
                }
            }
            pRB->mNumDeforms = (uint8_t)(deformValues.size() - pRB->mDeformOffset);

            pRB->mScale = pBlock->GetSize();
            pRB->mRotation = pBlock->mTotalOrientation;
            pRB->mTranslation = pBlock->mPosition;
            pRB->mBoneLength = VectorLength_s004c73f0(pBlock->GetBoneVector()) / pBlock->GetSize();
            pRB->mMuscleScale = pBlock->GetMuscleScale();
            pRB->mBaseJointScale = pBlock->GetBaseJointScale();
            pRB->mEndJointScale = pBlock->GetEndJointScale();

            if (pRB->mBlockType == 5 && (pRB->mFlags & 1)) {
                pRB->mBoundsMin.Set(-0.19f, -0.07f, -0.35f);
                pRB->mBoundsMax.Set(0.19f, 0.07f, 0.03f);
            } else if (pRB->mBlockType == 3) {
                float r = (pRB->mBaseJointScale + pRB->mEndJointScale) * 0.5f * 0.06f;
                pRB->mBoundsMin.Set(-r, -pRB->mBoneLength, -r);
                pRB->mBoundsMax.Set(r, 0.0f, r);
            } else {
                IBlockDataProvider_s004c73f0* pBounds = GetBlockDataProvider_s004c73f0();
                float* pDeforms = deformValues.mpBegin;
                if (!pBounds->GetBounds(pRB->mInstanceId, pRB->mGroupId, &pDeforms[pRB->mDeformOffset], numHandles,
                                        &pRB->mBoundsMin, &pRB->mBoundsMax)) {
                    pRB->mBoundsMin.Set(-0.1f, -0.1f, -0.1f);
                    pRB->mBoundsMax.Set(0.1f, 0.1f, 0.1f);
                }
            }

            pRB->mOffset = Vector3_s004c73f0(0.0f, 0.0f, 0.0f);
            if (GetPropertyAsVector3_s004c73f0(pProps, 0x68de7a9, &pRB->mOffset)) {
                float offsetScale;
                if (GetFloatProperty_s004c73f0(pProps, 0xfba611, &offsetScale))
                    pRB->mOffset *= offsetScale;
                __declspec(align(16)) Vector3_s004c73f0 eulerDegrees;
                if (GetPropertyAsVector3_s004c73f0(pProps, 0xfba613, &eulerDegrees)) {
                    float degToRad = gPI_s004c73f0 / 180.0f;
                    Vector3_s004c73f0 euler = eulerDegrees * degToRad;
                    RwMatrix33_s004c73f0 rot(Matrix33FromEulerXYZ_s004c73f0(euler));
                    Vector3_s004c73f0& offset = pRB->mOffset;
                    offset = offset * rot;
                }
                Vector3_s004c73f0 translate;
                if (GetPropertyAsVector3_s004c73f0(pProps, 0xfba610, &translate))
                    pRB->mOffset += translate;
            }
            float tY;
            if (GetFloatProperty_s004c73f0(pProps, 0x68de7aa, &tY))
                pRB->mOffset[1] = Lerp_s004c73f0(pRB->mBoundsMax[1], pRB->mBoundsMin[1], tY);
            float tZ;
            if (GetFloatProperty_s004c73f0(pProps, 0x68de7ab, &tZ))
                pRB->mOffset[2] = Lerp_s004c73f0(pRB->mBoundsMax[2], pRB->mBoundsMin[2], tZ);

            const uint32_t kModelKeys = 0x32f4549;
            const uint32_t kModelTransforms = 0x2a907b6;
            int numModels;
            ResourceKey_s004c73f0* modelKeys;
            if (GetPropertyAsKeyArray_s004c73f0(pProps, kModelKeys, &numModels, &modelKeys)) {
                int numTransforms = 0;
                Transform_s004c73f0* transforms = 0;
                GetPropertyAsTransformArray_s004c73f0(pProps, kModelTransforms, &numTransforms, &transforms);
                Transform_s004c73f0 identity;
                for (int m = 0; m < numModels; m++) {
                    const Transform_s004c73f0* pTransform = (m < numTransforms) ? &transforms[m] : &identity;
                    const Transform_s004c73f0& t = *pTransform;
                    pRes->mTransforms.push_back();
                    cRuntimeBlockTransform_s004c73f0& out = pRes->mTransforms.back();
                    const ResourceKey_s004c73f0& modelKey = modelKeys[m];
                    out.mBlockIndex = pRB->mBlockIndex;
                    out.mModelID = modelKey.instance;
                    out.mTranslation = t.mTranslation;
                    out.mRotation = t.mRotation;
                }
            }

            float minScale = pBlock->mModelMinScale;
            float maxScale = pBlock->mModelMaxScale;
            float scaleRange = maxScale - minScale;
            float size = pBlock->GetSize();
            float scaleFactor = Clamp01_s004c73f0((size - minScale) / scaleRange);
            pRB->mScaleFactor = scaleFactor;

            pRB->mSoundId = pBlock->GetModelUInt32(0xdd94fb65);
            if (pRB->mSoundId)
                pRB->mFlags |= 0x20;
            else {
                pRB->mSoundId = pBlock->GetModelUInt32(0x2dc2a89d);
                if (pRB->mSoundId)
                    pRB->mFlags |= 0x80;
                else {
                    uint32_t soundKey = pBlock->GetModelUInt32(0xe40c402);
                    if (soundKey) {
                        float weight = 0.0f;
                        GetFloatProperty_s004c73f0(pProps, 0x6440a76, &weight);
                        weight *= pBlock->GetSize();
                        MappedPair_s004c73f0& best = soundMap[soundKey];
                        if (weight > best.mWeight) {
                            best.mIndex = pRB->mBlockIndex;
                            best.mWeight = weight;
                        }
                    }
                }
            }

            uint32_t ownerInstance = 0;
            if (GetPropertyAsKeyInstance_s004c73f0(pProps, 0xf48eb09, &ownerInstance) && ownerInstance == pBlock->GetInstanceID())
                pRB->mFlags |= 0x100;
        }

        MappedPair_s004c73f0* pLoudest = 0;
        for (hashtable_iterator_s004c73f0 it = soundMap.begin(), itEnd = soundMap.end(); it != itEnd; ++it) {
            HashNode_s004c73f0& kv = *it;
            MappedPair_s004c73f0& v = kv.mValue;
            cRuntimeCreatureBlock_s004c73f0& rb = pRuntimeBlocks[v.mIndex];
            rb.mSoundId = kv.mKey;
            rb.mFlags |= 0x40;
            if (!pLoudest || v.mWeight > pLoudest->mWeight)
                pLoudest = &v;
        }
        if (pLoudest)
            pRuntimeBlocks[pLoudest->mIndex].mFlags |= 0x400;

        pRes->mCapCodes.assign(capCodes.mpBegin, capCodes.mpEnd);
        pRes->mCapValues.assign(capValues.mpBegin, capValues.mpEnd);
        pRes->mDeformIDs.assign(deformIDs.mpBegin, deformIDs.mpEnd);
        pRes->mDeformValues.assign(deformValues.mpBegin, deformValues.mpEnd);
        pRes->mDeformWeights.assign(deformWeights.mpBegin, deformWeights.mpEnd);

        pRes->mFlags = 0;
        if (IsSkeletonSymmetric_s004c73f0(blocks, numBlocks))
            pRes->mFlags |= 1;
    }

    int numNodes = 0;
    int submesh = 1;
    for (int i = 0; i < numBlocks; i++) {
        cRuntimeCreatureBlock_s004c73f0* pRB = &pRuntimeBlocks[i];
        if (pRB->mParentIndex == -1 ||
            (pRB->mBlockType == 3 && pRuntimeBlocks[pRB->mParentIndex].mBlockType != 3)) {
            pRB->mFlags |= 2;
            numNodes++;
        }
        pRB->mNodeIndex = (short)numNodes;
        numNodes++;
        if (!(pRB->mFlags & 1)) {
            pRB->mSubmeshId = (uint8_t)submesh;
            submesh++;
        }
    }

    pThis->mNodeBlockMap.resize(numNodes);                       // 0x004C0410
    int node = 0;
    for (int i = 0; i < numBlocks; i++) {
        if (pRuntimeBlocks[i].mFlags & 2)
            pThis->mNodeBlockMap[node++] = (uint8_t)i;
        pThis->mNodeBlockMap[node++] = (uint8_t)i;
    }

    pThis->mTextureSubRects.clear();
    pThis->mTextureSubRects.resize(numBlocks, RectF_s004c73f0(0.0f, 0.0f, 1.0f, 1.0f));
    pThis->mNodes.clear();
    pThis->mBones.clear();
    pThis->mBoneTransforms.clear();
    pThis->mVertexWeights.clear();

    if (pOrderedBlocks) {
        pOrderedBlocks->resize(numBlocks);                        // 0x004CD3C0
        EditorRigblock_s004c73f0** pOut = pOrderedBlocks->mpBegin;
        for (int i = 0; i < numBlocks; i++)
            pOut[i] = blocks[order[i]];
    }

    return numBlocks > 0;
}
#pragma pack(pop)
// ---- items of slice s004c73f0 end

// @ 0x004ca430
void EditorObject::Update(float value)
{
    struct Inc1 { static __forceinline int Run(RefCounted* p) { return p->mnRefCount++ + 1; } };

    struct LRefB {
        BigAbility* mpObject;
        __forceinline LRefB& operator=(BigAbility* pObject) {
            if (pObject != mpObject) {
                BigAbility* const pTemp = mpObject;
                uint32_t hole[3];
                if (pObject)
                    Inc1::Run(pObject);
                mpObject = pObject;
                if (pTemp)
                    pTemp->Release();
            }
            return *this;
        }
    };
    struct LRefA {
        AbilityData* mpObject;
        __forceinline LRefA& operator=(AbilityData* pObject) {
            if (pObject != mpObject) {
                AbilityData* const pTemp = mpObject;
                uint32_t hole[3];
                if (pObject)
                    Inc1::Run(pObject);
                mpObject = pObject;
                if (pTemp)
                    pTemp->Release();
            }
            return *this;
        }
    };

    if (mPrimary == 0) {
        *(LRefB*)&mPrimary = new ("Editor", 0, 0, 0, 0) BigAbility();
    }

    if (mSecondary == 0) {
        *(LRefA*)&mSecondary = new ("Editor", 0, 0, 0, 0) AbilityData(0.01f);
    }

    if (value == -1.0f) {
        struct OwnerRes { char pad[0x18]; uint32_t mKey; };
        struct OwnerPtr { OwnerRes* mp; __forceinline OwnerRes* operator->() const { return mp; } };
        uint32_t configKey = 0;
        uint32_t verb = FUN_004bb860((*(OwnerPtr*)&mpOwner)->mKey);
        if (verb == 0x438f6347)
            configKey = 0x1c7eca95;
        else if (verb == 0x3d97a8e4)
            configKey = 0x3615a30b;
        else if (verb == 0x2b978c46)
            configKey = 0x465c50ba;

        value = 0.028f;
        if (configKey != 0) {
            const uint32_t propId = 0x711306ce;
            IPropPtr list;
            if (((PropMgr*)SP::PropertyManager())->GetPropList(configKey, gPropGroup, list.ResetAddr())) {
                struct H {
                    static __forceinline void Get(IPropertyList* pl, float& out) {
                        if (pl != 0) {
                            Property* pProp;
                            uint32_t unusedSlot;
                            if (pl->GetProperty(0x711306ce, (void**)&pProp)) {
                                if (*(uint16_t*)((char*)pProp + 0x12) == 0xd) {
                                    out = *((EA::Variant*)pProp)->GetFloat();
                                }
                            }
                        }
                    }
                };
                H::Get((IPropertyList*)list.Get(), value);
            }
        }
    }

    ((IEditorManager*)GetSkinMgrB())->Apply(this, value);
}

// @ 0x004cb340
namespace SP {
bool cSkinObject_s004c_b340::BuildMesh()
{
    cRuntimeCreatureResource_s004c_b340* res = mResource;
    MeshElement* elems = (MeshElement*)res->mpElements;
    int count = (int)(res->mpElementsEnd - res->mpElements) / 0x8c;
    if (count == 0)
        return false;

    cDirectPropertyList_s004c_b340* props = g_015fd918;
    float fScale = ((SP::cDirectPropertyList*)props)->GetFloatProperty(0xa0304059u);
    int   prop   = ((SP::cDirectPropertyList*)props)->GetIntProperty(0x4f6a84fdu);
    int   boneCount = (int)(mBones.mpEnd - mBones.mpBegin) >> 3;
    int   maxIdx = elems[count - 1].mParent + 1;

    VectorT<int> map;
    new ((void*)&map) FixedVec64(maxIdx, -1);
    int* mapArr = map.mpBegin;
    for (int i = 0; i < count; ++i) {
        if (elems[i].mParent != -1) {
            if ((elems[i].mFlags & 2) != 0)
                mapArr[elems[i].mParent - 1] = i;
            mapArr[elems[i].mParent] = i;
        }
    }

    Alloc alloc;
    VSet vs(alloc);
    ((B_004c5e30*)&vs)->FUN_004c5e30();
    ((Vec24*)&vs)->Wrapper((void*)boneCount, (void*)0);
    int* out = vs.mpBegin;
    for (int i = 0; i < count; ++i) {
        int j = i;
        while (elems[j].mKind == 1)
            j = elems[j].mNext;
        out[i] = j;
    }
    for (int k = count; k < boneCount; ++k) {
        int j = elems[mapArr[mBones.mpBegin[k].f4]].mNext;
        while (elems[j].mKind == 1)
            j = elems[j].mNext;
        out[k] = j;
    }

    MeshPaintTarget* mesh = mMesh;
    if (mesh->mVertexList.empty())
        mesh->FUN_00509450();
    if (mesh->mIndexList.empty())
        mesh->FUN_005098a0();

    bool useScale = (FUN_004bb860(res->mf18) == 0x2b978c46u);
    int  meshCount = (int)(mesh->mpPartEnd - mesh->mpPartBegin) / 0xc;
    mBuilder.FUN_004cd690(meshCount);
    float param = useScale ? fScale : g_01485378;
    SkinPaintBuild(&mBuilder, &mVec40, &mBones, &mVec68, &vs, mf38,
                 (uint32_t)mesh, (uint32_t)res, prop, param);
    for (int* p = vs.mpBegin; p < vs.mpEnd; ++p) {}
    vs.FUN_00425990();
    for (int* p = map.mpBegin; p < map.mpEnd; ++p) {}
    ((StrWriter*)&map)->Free();
    return true;
}
}  // namespace SP

// @ 0x004cbdf0
SkinBuildData::SkinBuildData()
{}

// @ 0x004cbf00
void SkinPartBuilder::FUN_004cbf00(void* a2, void* a3, PartCtx* ctx)
{
    (void)a2; (void)a3;
    struct V3 { float x, y, z; };
    struct H {
        static __forceinline uint8_t Fmt(uint8_t* p) { return p[0xf]; }
        static __forceinline const int& Min(const int& a, const int& b) { return (a < b) ? a : b; }
        static __forceinline void Pad2() { uint32_t pad[2]; (void)pad; }
    };
    struct IdxVec {
        int* mpBegin;
        int* mpEnd;
        __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    };

    SkinPartArrays* fb = ((SkinPartOwner*)((uint8_t*)this - 0x88))->mpPartArrays;
    if (this->mpState == 0 || fb == 0)
        return;

    EmbeddedState* fall = this->mpState->mpEmbedded;
    if (H::Fmt((uint8_t*)fall->SetVertexDescriptor()) != 0x18)
        return;

    pushShaderDataNull();
    FUN_00777b50(fall);
    uint32_t u;
    FUN_011fd7b0(fall, &u);
    int q = FUN_011fd790(fall);
    int verts = ((IdxVec*)&fb->mpIndexA)->size();
    int v = 0;
    q -= q % 3;
    float f = (this->mGate != 0) ? g_013f05ac : g_01485378;
    int* p = fb->mpIndexA;
    int* y = fb->mpIndexB;
    V3* factors = (V3*)fb->mpRestPos;
    V3* g = (V3*)fb->mpBonePos;
    ctx->mVertexBase += (uint32_t)verts;

    while (verts > 0) {
        int chunk = H::Min(verts, q);
        H::Pad2();
        struct Chunk {
            int mCount;
            int mPad;
            unsigned char* mpOut;
            __forceinline void Write(const V3& val) {
                memcpy(mpOut, &val, sizeof(V3));
                mpOut += sizeof(V3);
            }
        } rec;
        rec.mCount = chunk;
        rec.mPad = 0;
        rec.mpOut = 0;
        if (LockVertexRange(chunk, (VertexRange*)&rec)) {
            int r = v;
            int lo = v + chunk;
            for (; r < lo; ++r) {
                V3 z;
                V3 hi;
                rec.Write(*((V3*(__cdecl*)(V3*, V3*, V3*))&rw::math::fpu::operator+)(
                    &hi,
                    &factors[p[r]],
                    ((V3*(__cdecl*)(V3*, float*, V3*))&FUN_0041de40)(&z, &f, &g[y[r]])));
                rec.Write(g[y[r]]);
            }
            FUN_011fd820();
            ctx->mPartCount += 1;
        }
        v += chunk;
        verts -= chunk;
    }
    FUN_011fd7d0();
    FUN_00777c10();}

// ---- items of slice s004cc190 begin (byte-exact lifts; stand-ins named _s004cc190)
#pragma pack(push, 4)
union LARGE_INTEGER_s004cc190 {
    struct { uint32_t LowPart; int32_t HighPart; } u;
    int64_t QuadPart;
};
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter_s004cc190(LARGE_INTEGER_s004cc190* lpCount);

namespace eastl {
template <class T> inline void destruct_s004cc190(T* first, T* last) { for (; first < last; ++first) first->~T(); }
struct sp_vector_allocator_s004cc190 { const char* mpName; uint32_t mFlags; };
template <class T> struct VectorBase_s004cc190 {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    sp_vector_allocator_s004cc190 mAllocator;
    VectorBase_s004cc190() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~VectorBase_s004cc190();                                   // 0x00425990
};
template <class T> class vector_s004cc190 : public VectorBase_s004cc190<T> { public:
    vector_s004cc190() {}
    ~vector_s004cc190() { destruct_s004cc190(this->mpBegin, this->mpEnd); ScratchSlots<3>(); }
    T* begin() { return this->mpBegin; }
    T* end() { return this->mpEnd; }
    int size() const { return (int)(this->mpEnd - this->mpBegin); }
    bool empty() const;                                        // 0x00526430
    T& operator[](uint32_t i) { return this->mpBegin[i]; }
};
template <int N> class bitset_s004cc190 { public:
    uint32_t mWord[(N + 31) / 32];
    uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    __forceinline bitset_s004cc190& set(uint32_t i, bool value) {
        if (i < N) {
            if (value) DoGetWord(i) |= (1 << (i % 32));
            else DoGetWord(i) &= ~(1 << (i % 32));
        }
        return *this;
    }
    uint32_t DoGetWordValue(uint32_t i) const { return mWord[i >> 5]; }
    bool test(uint32_t i) const {
        if (i < N) return (DoGetWordValue(i) & (1 << (i % 32))) != 0;
        return false;
    }
};
template <> inline uint32_t& bitset_s004cc190<32>::DoGetWord(uint32_t) { return mWord[0]; }
} // namespace eastl

namespace EA {
inline uint64_t GetStopwatchCycle_s004cc190() {
    LARGE_INTEGER_s004cc190 li;
    QueryPerformanceCounter_s004cc190(&li);
    return li.QuadPart;
}
class Stopwatch_s004cc190 {
public:
    enum Units { kUnitsCycles = 0, kUnitsCPUCycles = 1, kUnitsNanoseconds = 2,
                 kUnitsMicroseconds = 3, kUnitsMilliseconds = 4, kUnitsSeconds = 5 };
    Stopwatch_s004cc190(int units, bool bStartImmediately);   // 0x0093A560
    uint64_t GetElapsedTime() const;                          // 0x0093A3A0
    uint32_t GetElapsedTimeMs() const;                        // 0x0093A5E0
    float GetElapsedTimeFloat() const { return (float)(int64_t)GetElapsedTime() * mfStopwatchCyclesToUnitsCoefficient; }
// @ 0x004cc46f  (EA::Stopwatch_s004cc190::Restart; separate decompilation, inlined into SetModel)
    void Restart() {
        if (mnUnits == kUnitsCPUCycles) {
            uint64_t nCycle;
            __asm { rdtsc } __asm { mov dword ptr [nCycle + 4], edx } __asm { mov dword ptr [nCycle], eax }
            mnStartTime = nCycle;
        } else
            mnStartTime = GetStopwatchCycle_s004cc190();
        mnTotalElapsedTime = 0;
    }
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int mnUnits;
    float mfStopwatchCyclesToUnitsCoefficient;
};
template <class T> class AutoRefCount_s004cc190 {
public:
    AutoRefCount_s004cc190() : mpObject(0) {}
    AutoRefCount_s004cc190(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s004cc190() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s004cc190& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            ScratchSlots<2>();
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
} // namespace EA

namespace eastl {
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

namespace Resource {
class ThreadedObject_s004cc190 {
public:
    virtual ~ThreadedObject_s004cc190();
    int Release();                                             // 0x00404F90
    long mnRefCount;                                           // +0x04
};
}
namespace SP {
class cSPEditorBlock_s004cc190 { public: uint32_t pad0[0xDC8 / 4]; eastl::bitset_s004cc190<60> mFlags; };
class cMaterialInfo_s004cc190;
class cShaderDataMaterialParams_s004cc190;
class cMaterial_s004cc190;
struct cMWModel_s004cc190;
class cMesh_s004cc190 { public: void AddRef(); void Release(); };
class cImplicitSurface_s004cc190 { public: void AddRef(); void Release(); };
class cTextureInstance_s004cc190 {
public:
    void AddRef() { _InterlockedIncrement((long*)&mnRefCount); }
    void Release();                                            // 0x00402420
    uint32_t pad0[2];
    int mnRefCount;                                            // +0x08
};
class cModelWorldBase_s004cc190 {
public:
#define V_s004cc190(n) virtual void Unk_s004cc190_##n();
    V_s004cc190(0) V_s004cc190(1) V_s004cc190(2) V_s004cc190(3) V_s004cc190(4) V_s004cc190(5)
    V_s004cc190(6) V_s004cc190(7) V_s004cc190(8) V_s004cc190(9) V_s004cc190(10) V_s004cc190(11)
    V_s004cc190(12) V_s004cc190(13) V_s004cc190(14) V_s004cc190(15) V_s004cc190(16) V_s004cc190(17)
    V_s004cc190(18) V_s004cc190(19) V_s004cc190(20) V_s004cc190(21) V_s004cc190(22) V_s004cc190(23)
    V_s004cc190(24) V_s004cc190(25) V_s004cc190(26) V_s004cc190(27) V_s004cc190(28) V_s004cc190(29)
    V_s004cc190(30) V_s004cc190(31) V_s004cc190(32) V_s004cc190(33) V_s004cc190(34) V_s004cc190(35)
    V_s004cc190(36) V_s004cc190(37) V_s004cc190(38) V_s004cc190(39) V_s004cc190(40) V_s004cc190(41)
    V_s004cc190(42) V_s004cc190(43) V_s004cc190(44) V_s004cc190(45) V_s004cc190(46) V_s004cc190(47)
    V_s004cc190(48) V_s004cc190(49) V_s004cc190(50) V_s004cc190(51) V_s004cc190(52) V_s004cc190(53)
    V_s004cc190(54) V_s004cc190(55) V_s004cc190(56) V_s004cc190(57) V_s004cc190(58) V_s004cc190(59)
    V_s004cc190(60) V_s004cc190(61) V_s004cc190(62) V_s004cc190(63) V_s004cc190(64) V_s004cc190(65)
    V_s004cc190(66) V_s004cc190(67) V_s004cc190(68) V_s004cc190(69) V_s004cc190(70) V_s004cc190(71)
    V_s004cc190(72) V_s004cc190(73) V_s004cc190(74) V_s004cc190(75) V_s004cc190(76) V_s004cc190(77)
    V_s004cc190(78) V_s004cc190(79) V_s004cc190(80) V_s004cc190(81) V_s004cc190(82) V_s004cc190(83)
    V_s004cc190(84) V_s004cc190(85) V_s004cc190(86) V_s004cc190(87) V_s004cc190(88) V_s004cc190(89)
    V_s004cc190(90)
#undef V_s004cc190
    virtual void RemoveModel(cMWModel_s004cc190* model, int flags);   // vtable +0x16C
};
struct cMWModel_s004cc190 { public:
    void AddRef() { mnRefCount++; }
    void Release();                                            // 0x0040F360
    void RemoveFromWorld() { mpWorld->RemoveModel(this, 0); }
    cModelWorldBase_s004cc190* mpWorld;                        // 0x00
    eastl::bitset_s004cc190<32> mFlags;                        // 0x04
    uint32_t pad8[14];
    int mnRefCount;                                            // 0x40
    eastl::bitset_s004cc190<64> mGroupFlags;                   // 0x44
};
class cIMaterialManager_s004cc190 {
public:
    virtual void Unk0(); virtual void Unk1(); virtual void Unk2(); virtual void Unk3(); virtual void Unk4();
    virtual void Unk5(); virtual void Unk6(); virtual void Unk7(); virtual void Unk8(); virtual void Unk9();
    virtual cMaterial_s004cc190* GetMaterial(uint32_t id);
};
cIMaterialManager_s004cc190* MaterialManager_s004cc190();      // 0x0067DD70
class cIDynamicDraw_s004cc190 { public:
    cIDynamicDraw_s004cc190() {}
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
class cDynamicDrawBase_s004cc190 : public cIDynamicDraw_s004cc190 { public:
    cDynamicDrawBase_s004cc190() { ScratchSlots<1>(); }
};
class RefVector_s004cc190 {
public:
    RefVector_s004cc190() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~RefVector_s004cc190() { ScratchSlots<7>(); DoDestroy(); }
    void DoDestroy();                                          // 0x0041EB80
    void* mpBegin; void* mpEnd; void* mpCapacity;
    eastl::sp_vector_allocator_s004cc190 mAllocator;
};
class cSkinObject_s004cc190 : public Resource::ThreadedObject_s004cc190 {
public:
    cSkinObject_s004cc190();                                   // 0x004C6BA0
    ~cSkinObject_s004cc190();                                  // 0x004C72F0
    uint32_t pad8;
    uint32_t padC[5];                                          // 0x0C mBlockProps
    eastl::vector_s004cc190<uint8_t> mNodeBlockMap;            // 0x20
    EA::AutoRefCount_s004cc190<cMesh_s004cc190> mMesh;         // 0x34
    EA::AutoRefCount_s004cc190<cImplicitSurface_s004cc190> mSurface; // 0x38
    uint32_t pad3C[32];                                        // 0x3C
};
void RegisterDynamicDraw_s004cc190(cDynamicDrawBase_s004cc190* draw, uint32_t instance, uint32_t group); // 0x007544E0
void UnregisterDynamicDraw_s004cc190(uint32_t instance, uint32_t group);                                 // 0x00754620
class cSPEditorSkinPart_s004cc190 : public cSkinObject_s004cc190, public cDynamicDrawBase_s004cc190 {
public:
    cSPEditorSkinPart_s004cc190();
    ~cSPEditorSkinPart_s004cc190();
    virtual int AddRef();
    virtual int Release();
    void SetModel(uint32_t instance, uint32_t group, bool allowHighQuality);
    void SetVisible(bool visible);
    void ReleaseModel();
    void SetDrawMaterial(uint32_t id);
    void SetSkinResolution(float realtime, float highQuality);

    eastl::vector_s004cc190<cSPEditorBlock_s004cc190*> mOrderedBlocks; // 0xC0
    cMaterial_s004cc190* mDrawMaterial;                        // 0xD4
    uint32_t mInstance;                                        // 0xD8
    uint32_t mGroup;                                           // 0xDC
    EA::AutoRefCount_s004cc190<cMWModel_s004cc190> mModel;     // 0xE0
    RefVector_s004cc190 mBlockMatInfos;                        // 0xE4
    cShaderDataMaterialParams_s004cc190* mSpecParams;          // 0xF8
    eastl::intrusive_ptr_s004cc190<cTextureInstance_s004cc190> mDiffuseTex; // 0xFC
    eastl::intrusive_ptr_s004cc190<cTextureInstance_s004cc190> mNormalTex;  // 0x100
    bool mAllowHighQualityPass;                                // 0x104
    bool mLastPassHighQuality;                                 // 0x105
    EA::Stopwatch_s004cc190 mQualityTimer;                     // 0x108
    float mSkinResolutionRealtime;                             // 0x120
    float mSkinResolutionHighQuality;                          // 0x124
    float mSkinResolution;                                     // 0x128
    bool mExpand;                                              // 0x12C
};
} // namespace SP

// @ 0x004cc190
SP::cSPEditorSkinPart_s004cc190::cSPEditorSkinPart_s004cc190()
    : mDrawMaterial(0), mInstance(0), mModel(0), mSpecParams(0),
      mAllowHighQualityPass(false), mLastPassHighQuality(false),
      mQualityTimer(EA::Stopwatch_s004cc190::kUnitsSeconds, false),
      mSkinResolutionRealtime(0.05f), mSkinResolutionHighQuality(0.028f), mSkinResolution(0.028f),
      mExpand(false)
{
}

// @ 0x004cc470
void SP::cSPEditorSkinPart_s004cc190::SetModel(uint32_t instance, uint32_t group, bool allowHighQuality)
{
    mInstance = instance;
    mGroup = group;
    mAllowHighQualityPass = allowHighQuality;
    mLastPassHighQuality = false;
    mQualityTimer.Restart();
    if (instance)
        RegisterDynamicDraw_s004cc190(this, instance, group);
}

// @ 0x004cca40
void SP::cSPEditorSkinPart_s004cc190::SetVisible(bool visible)
{
    if (mModel)
        mModel->mFlags.set(0, visible);
}

// @ 0x004cced0
void SP::cSPEditorSkinPart_s004cc190::ReleaseModel()
{
    if (mModel) {
        mModel->RemoveFromWorld();
        mModel = 0;
    }
    if (mInstance) {
        UnregisterDynamicDraw_s004cc190(mInstance, mGroup);
        mInstance = 0;
    }
    mDiffuseTex = 0;
    mNormalTex = 0;
}

// @ 0x004cd020
void SP::cSPEditorSkinPart_s004cc190::SetDrawMaterial(uint32_t id)
{
    mDrawMaterial = MaterialManager_s004cc190()->GetMaterial(id);
}

// @ 0x004cd060
void SP::cSPEditorSkinPart_s004cc190::SetSkinResolution(float realtime, float highQuality)
{
    if (realtime > 0.0f)
        mSkinResolutionRealtime = realtime;
    if (highQuality > 0.0f) {
        mSkinResolutionHighQuality = highQuality;
        mSkinResolution = highQuality;
    }
}
#pragma pack(pop)
// ---- items of slice s004cc190 end

// @ 0x004cd1b0
namespace eastl {
fixed_hash_map::fixed_hash_map(const hash_s004c_d1b0<uint32_t>& hashFunction, const equal_to_s004c_d1b0<uint32_t>& predicate)
: hash_map_s004c_d1b0(prime_rehash_policy_s004c_d1b0::GetPrevBucketCountOnly(17), hashFunction, predicate,
               fixed_hashtable_allocator(mNodeBuffer, mBucketBuffer))
{
    ScratchSlots_s004c_d1b0<6>();
    set_max_load_factor(10000.f);
}
}  // namespace eastl

// globals this file uses, with the values the game starts with
float g_01485378 = 0.0f;  // 0x01485378
