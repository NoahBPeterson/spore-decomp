// src/game/SPGonzago/_at_00e30000.cpp -- migrated from slice(s) s00e39ab0, s00e36150, s00e34290, s00e33270, s00e31670, s00e30790, s00e2f6e0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00e30000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char const kEastlAllocFile[];

#include "SP/cPlanetRecord.h"
#include "SP/cRenderTargetRectID.h"
#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "Spui/SPUIHelpers.h"
#include <intrin.h>
#include <math.h>
#include <string.h>
#include "EA/Variant.h"
#include "cSPUIAnimator.h"
#include "cSPUILayout.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/WindowIterator.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWin/RenderContext.h"
#include "SP/cSPSwatch.h"
#include "SP/EditorAccessors.h"
#include "EA/AutoRefCount.h"
#include "SPGonzago/SwatchViewCallees.h"
#include "EA/Stopwatch.h"
#include "SP/cStarManager.h"
#include "SP/cTerrainSphere.h"
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include <stddef.h>
#include "SP/cSPAssetData.h"
#include "SP/EditorAccessors.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "SP/GonzagoSystems.h"
using SP::cSPAssetData;
#include "SP/cSPUIAssetView.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "nSPCreatureAnim/animation_helpers.h"
#include "cSPTransform.h"
using nSPCreatureAnim::RefBlock;
struct TransactionDeque_e2fd40 {  // defined in SPGonzago/_at_00e20000.cpp
    void pop_front();  // 0x00e2fd40
};
struct cSPUILayout_s0066_afd0;
struct AnimationStorage;
namespace EA { namespace COM { class IRefCount; } }
namespace SP {
struct cTransform {  // defined in SPEngine/SPAppGameModelDescription.cpp
    void RotateZ(float);  // 0x007d1ac0
};
struct cBitVector {  // defined in SPGonzago/SPStarmap.cpp
    void __thiscall InsertAtFront(unsigned, unsigned);  // 0x01044f80
};
class cSPSwatch_s005f_07e0;  // defined in SPEditors/_at_005f0000.cpp
class cSPSwatchManager {  // defined in SPEditors/_at_005f0000.cpp
public:
    void ReleaseSwatch(cSPSwatch_s005f_07e0* pSwatch);   // 0x005f0a60
    cSPSwatch_s005f_07e0* CreateSwatch(cSPSwatch_s005f_07e0* swatch);  // 0x005f0ca0
}; }
struct SPUIAnimatorImpl {  // defined in Spui/SPUIAnimation.cpp
    void AddAnimation(AnimationStorage const*, EA::COM::IRefCount*, unsigned int);  // 0x007f8d10
};
struct RefPtr_s00ac_8d00 {  // defined in SPGonzago/_at_00ac0000.cpp
    RefPtr_s00ac_8d00* assign(RefPtr_s00ac_8d00*);  // 0x00ac9480
};
struct UIWindowInterface;
extern "C" void SetWindowAreaToParent_00806bf0(UIWindowInterface*) throw(...);  // 0x00806bf0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
class cSPUIShaderProxy;
extern "C" cSPUIShaderProxy* AcquireShaderProxy() throw(...);  // 0x0082f630
void SetGlobalProperty(int, float);  // 0x005ca880
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
using SP::cSPUIAssetView;

// ---- items of slice s00e2f6e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
typedef int intptr_t;
#define nullptr 0
class IRefCounted {
public:
    virtual void AddRef();                      // 0x00
    virtual void Release();                     // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);     // 0x0c
    virtual void v10();
};
class IWindow : public IRefCounted {
public:
    virtual void v14();
    virtual void v18();
    virtual void SetVisible(bool bVisible);
    virtual void v20();
    virtual void v24();
    virtual void v28(int a);
    virtual void v2c();
    virtual WindowAreaVec4* GetArea();
    virtual void SetPosition(float fX, float fY);
    virtual void SetScale(float fScale);
};
class cSPUILayout_s00e2_f6e0 {
public:
    void Init(const wchar_t* pName, uint32_t a, int b, uint32_t c);  // 0x00812160 (cSPUILayout::Init)
    IWindow* FindWindowByID(uint32_t nId, int bFind);  // 0x008105b0 (cSPUILayout::FindWindowByID)
};
class cMessageServer {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20(void* pTarget, uint32_t nMessage);
    virtual void v24();
    virtual void v28(void* pTarget, uint32_t nMessage, int nData);
    virtual void v2c(void* pTarget, uint32_t nMessage, int nData);
};
class cSPUIAnimator_s00e2_f6e0 {
public:
    void RemoveAnimation(void* pTarget, int nIndex);  // 0x007f6210 (cSPUIAnimator::RemoveAnimation)
    void Update();  // 0x007f63b0 (cSPUIAnimator::Update)
};
class cMessageTarget {
public:
    virtual void v00();
    virtual void v04();
};
namespace SP { class cTelemetryItem; }
struct AssetView {                                      // the retail functions of SP::cSPUIAssetView
    char IsReady();                                     // 0x00657dd0
    void UpdateVerbIcon();                              // 0x00657e60
};
struct AssetViewSlots {                                 // its vtable, as in SPUIShared.cpp
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void SetFirstUpdate(bool firstUpdate);      // +0x28
};
struct AssetDataSlots {                                 // the vtable of the card's asset data
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0();
    virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0();
    virtual void Update();                              // +0xc4
};
class cSPUIAssetDiscoveryCard : public IRefCounted {
public:
    void Init(const SP::cTelemetryItem* pItem);   // 0x00e2f6e0
    void ApplyFrame(struct CardFrame_e2fcb0* pFrame);
    cSPUIAssetDiscoveryCard* Clone();
    __forceinline void Update()
    {
        if (AssetDataSlots* const pData = mpAssetData)
            pData->Update();
        if (mpAssetView)
            ((AssetView*)mpAssetView)->UpdateVerbIcon();
    }

    int mnRefCount;                     // 0x04
    cSPUILayout* mpLayout;              // 0x08
    AssetDataSlots* mpAssetData;        // 0x0c
    cSPUIAssetView* mpAssetView;        // 0x10
    EA::UTFWin::IWindow* mpParentWin;   // 0x14
    EA::UTFWin::IWindow* mpTextWindow;  // 0x18
};
struct RefPtrAssignCalls { };   // 0x00ac9480 RefPtr::assign (thiscall, ret 4)
struct CardDequeIterator_00e30c60 {
    cSPUIAssetDiscoveryCard**  mpCurrent;
    cSPUIAssetDiscoveryCard**  mpBegin;
    cSPUIAssetDiscoveryCard**  mpEnd;
    cSPUIAssetDiscoveryCard*** mpCurrentArrayPtr;
    CardDequeIterator_00e30c60() : mpCurrent(0), mpBegin(0), mpEnd(0), mpCurrentArrayPtr(0) {}
};
struct CardDeque_00e30c60 {                       // eastl::deque of cards, 64 per block
    cSPUIAssetDiscoveryCard*** mpPtrArray;
    uint32_t                   mnPtrArraySize;
    CardDequeIterator_00e30c60 mItBegin;
    CardDequeIterator_00e30c60 mItEnd;
    uint32_t                   mAllocator;
    CardDeque_00e30c60() : mpPtrArray(0), mnPtrArraySize(0) { DoInit(0); }
    __forceinline bool empty() const { return mItBegin.mpCurrent == mItEnd.mpCurrent; }
    __forceinline cSPUIAssetDiscoveryCard*& front() { return *mItBegin.mpCurrent; }
    void DoInit(uint32_t n);   // 0x00ca09f0
};
enum eCardAnimationState {
    kCardWaiting,
    kCardAppearing,
    kCardScalingBack,
    kCardRotating,
    kCardShown,
    kCardLeaving
};
class cSPUIAssetDiscoveryManager : public cMessageTarget {
public:
    void Init();
    void ReloadTuning();
    void Shutdown();
    void Reset();
    void Update(uint nTime, uint nMilliseconds);
    int HandleCardMessage(int nMessage, int nData, int nFlags);
    int HandleAssetMessage(int nMessage, int nData);
    void ReleaseCurrentCard();
    void PushCard(cSPUIAssetDiscoveryCard** ppCard);
    __forceinline void SetState(eCardAnimationState eState)
    {
        mnElapsed = 0;
        mnAnimationState = eState;
    }

    uint8_t mPad04[0x1c];                     // 0x04
    float mSpaceScale;                        // 0x20
    CardDeque_00e30c60 mCards;                // 0x24
    cSPUIAssetDiscoveryCard* mpCurrentCard;   // 0x50
    int mnPaused;                             // 0x54
    int mnAnimationState;                     // 0x58
    cSPUIAnimator* mpAnimator;                // 0x5c
    uint64_t mnElapsed;                       // 0x60
    float mTimeStart;                         // 0x68 seconds, as are the next three
    float mTimeScaleBack;                     // 0x6c
    float mTimeRotate;                        // 0x70
    float mTimeStop;                          // 0x74
    uint64_t mTimeStartMS;                    // 0x78
    uint64_t mTimeScaleBackMS;                // 0x80
    uint64_t mTimeRotateMS;                   // 0x88
    uint64_t mTimeMS;                         // 0x90
    uint64_t mTimeStopMS;                     // 0x98
    float mFinalScale;                        // 0xa0
};
struct AxisAngle {
    float x, y, z, angle;
    AxisAngle(const AxisAngle& other);
    AxisAngle(const float& ax, const float& ay, const float& az, const float& rotation)
    {
        x = ax;
        z = az;
        const float turn = rotation;
        y = ay;
        angle = turn;
    }
};
// The animation factories of Spui/SPUIAnimation.cpp, declared as they are defined there.  They return the animation by
// value, so the calls below go through a type that says so; the caller releases it.
template <class DataT> struct AnimationInstance;
struct WindowScaleAnimData;
struct WindowRotationAnimData;
struct AnimationTimerStorage;
class IWindowMethods;
extern "C" cSPUIAnimator::cAnimationTimer SPUICreateAnimationTimerInterpolation(float start, float duration, int type);   // 0x007f7eb0
AnimationInstance<WindowScaleAnimData>* SPUICreateWindowAnimationTargetScale(
    AnimationInstance<WindowScaleAnimData>* out, IWindowMethods* target, float scale, AnimationTimerStorage* timer);       // 0x007f7340
AnimationInstance<WindowScaleAnimData>* SPUICreateWindowAnimationTargetScale(
    AnimationInstance<WindowScaleAnimData>* out, IWindowMethods* win, float scale, float duration, float base, int type);  // 0x007f81d0
AnimationInstance<WindowRotationAnimData>* SPUICreateWindowAnimationRotation(
    AnimationInstance<WindowRotationAnimData>* out, IWindowMethods* win,
    float vx, float vy, float vz, float vw, float duration, float from, int type);                                        // 0x007f8140
typedef cSPUIAnimator::cAnimation (*CreateScaleWithTimer)(EA::UTFWin::IWindow* window, float scale,
                                                          const cSPUIAnimator::cAnimationTimer& timer);
typedef cSPUIAnimator::cAnimation (*CreateScale)(EA::UTFWin::IWindow* window, float scale, float start, float duration, int type);
typedef cSPUIAnimator::cAnimation (*CreateRotation)(EA::UTFWin::IWindow* window, AxisAngle rotation, float start,
                                                    float duration, int type);
typedef AnimationInstance<WindowScaleAnimData>* (*ScaleWithTimerFactory)(AnimationInstance<WindowScaleAnimData>*, IWindowMethods*,
                                                                         float, AnimationTimerStorage*);
typedef AnimationInstance<WindowScaleAnimData>* (*ScaleFactory)(AnimationInstance<WindowScaleAnimData>*, IWindowMethods*,
                                                                float, float, float, int);
namespace SPUIHelpers { float GetElapsedSeconds(); }                                  // 0x00805080
extern "C" void SetWindowScale_00808210(EA::UTFWin::IWindow* window, float scale) throw(...);   // 0x00808210
struct CSpuiLayout;
struct LayoutStreamRefOps { LayoutStreamRefOps& assign(CSpuiLayout* p); };            // 0x00572620 AutoRefCount::operator=
extern "C" void* CivModeStrategy() throw(...);                                        // 0x00cf74c0
namespace SP { void* TribeModeStrategy(); }                                           // 0x00cd40b0
struct CityModeStrategy_00cf74c0 { void FUN_00cf8d50(UIRectangleF* pOut); };          // 0x00cf8d50
struct TM { void F_cd43c0(void* pOut); };                                             // 0x00cd43c0
extern float gCardRotationAngle;                                                      // 0x016ac5c4
// ---- items of slice s00e2f6e0 end

// ---- items of slice s00e30790 begin (TODO(rewrite): local stubs, replace by canonical classes)
#include "SPGonzago/cGonzagoSubsystem.h"
#include "SP/cViewer.h"
extern void* g_vt_flash0;    // 0x1481948  vtbl_UI::cUIFlashWindowManager
extern void* g_vt_flash1;    // 0x1481940
extern void* g_vt_sim;       // 0x13ec458
namespace eastl { extern void* gpEmptyBucketArray[]; }   // 0x0154df28
struct CardPanel_s00e311b0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void SetState(int state);   // +0x14
};
extern "C" float __cdecl sinf(float);
extern void* g_vt_card0;     // 0x1481968
extern void* g_vt_paint;     // 0x13eb394
extern void* g_vt_gon0;      // 0x14818d8
extern void* g_vt_gon1;      // 0x14818d0
extern void* g_vt_gon2;      // 0x14818c0
#pragma intrinsic(sinf)
void* __cdecl FUN_00847ff0(void*, void*, void*);                               // 0x847ff0
struct CardKey { uint32_t mInstanceID, mGroupID; };   // the two words FUN_00e2e8a0 compares
extern "C" void* __cdecl FUN_00e2e8a0(void*, void*, CardKey) throw(...);                          // 0xe2e8a0
struct PairIU;
struct FixedVec8 { void DoInsertValue(PairIU* position, const PairIU& value); };   // 0x00e63d60, SPGonzago/SPCellGame.cpp
struct TC {
    void  f_d73090(void*, void*);      // 0x00d73090
    void  f_d018d0(void*, void*);      // 0x00d018d0
    void  f_ca09f0(int);               // 0x00ca09f0
    void  f_60e660(void);              // 0x0060e660
    void  f_b5b9a0(void);              // 0x00b5b9a0
    void  f_b5b960(void);              // 0x00b5b960
    void  f_e2f480(void*);             // 0x00e2f480
    void* f_e30740(void*);             // 0x00e30740
    void  f_e2f3f0(void*, unsigned);   // 0x00e2f3f0
    void  f_e2ff50(void*, void*);      // 0x00e2ff50
    void  f_e2fcb0(void*);             // 0x00e2fcb0
    void  f_b5f950(void*);             // 0x00b5f950
    void  f_e30010(void*);             // 0x00e30010
    void  f_a3b2c0(void*, void*);      // 0x00a3b2c0  hashtable::find
    void  f_811ad0(int);               // 0x00811ad0
    char  f_810070(void);              // 0x00810070
    void  f_e2f6e0(int);               // 0x00e2f6e0
};
struct AllocHeader {
    int mRefCount;   // +0x00 (-4 from the element pointer)
};
struct Elem1c {
    uint32_t f0, f4, f8;
    void*    fc;
    uint32_t f10;
    uint8_t  f14;
    char     _pad[3];
    uint32_t f18;
};
struct NodeList {
    uint32_t pad0;
    void**   array;   // +0x04
    int      count;   // +0x08
    int      cap;     // +0x0c
    void destroy(void** a, unsigned n);   // 0x00e308d0
};
extern "C" int* __fastcall Fd018d0(void* self, int dummy, int* first, int* last) throw(...);  // 0x00d018d0
struct Vec1c {
    Elem1c* begin;    // +0x00
    Elem1c* end;      // +0x04
    Elem1c* cap;      // +0x08
    void  insert_(Elem1c* pos, const Elem1c* val);   // 0x00e30790
    void  push_back_default();                       // 0x00e30c00
    Elem1c* erasedAt(Elem1c* p);                     // 0x00e30740
};
struct VecHolder {
    char   pad0[0x10];
    Elem1c* begin;    // +0x10
    Elem1c* end;      // +0x14
    void  remove_head(uint32_t key);                 // 0x00e30a60
    void  remove_off8(uint32_t key);                 // 0x00e30ae0
};
struct MgrVec {
    char   pad0[0x0c];
    int    counter;   // +0x0c
    Vec1c  vec;       // +0x10
    char   pad1[0x24 - 0x1c];
    char   ht[0x0c];  // +0x24
    void  update(int dt);   // 0x00e30990
};
struct HashNode {
    HashNode* mpNext;                             // +0x00
    uint32_t  mKey;                               // +0x04  (pair<const unsigned int, wstring> starts here)
    void*     mpNameBegin;                        // +0x08
    void*     mpNameEnd;                          // +0x0c
    void*     mpNameCap;                          // +0x10
};
struct HashIter {
    HashNode* mpNode;                             // +0x00
    uint32_t  mBucket;                            // +0x04
};
struct HashValue {
    uint32_t  mKey;                               // +0x00
    void*     mpName;                             // +0x04
    uint32_t  mPad08;                             // +0x08
    void*     mpOwner0;                           // +0x0c
    void*     mpOwner1;                           // +0x10
};
struct RefOwner {
    virtual void AddRef();                        // +0x00
    virtual void Release();                       // +0x04
};
struct HT {
    char       pad0[4];
    HashNode** buckets;   // +0x04
    int        nbuckets;  // +0x08
    char       pad1[4];
    // noalias: the lookup writes only *out (cl then knows the key it is given is not changed)
    __declspec(noalias) void  find(HashIter* out, void* key);        // 0x00a3b2c0
    void  insert(HashIter* out, const HashValue* v, int flag);  // 0x00e2ff50
    void* find_or_add(void* key);                // 0x00e30b60
    HashNode* EndNode() const { return buckets[nbuckets]; }
};
struct SubsystemA_00e30c60 { virtual void a0() = 0; };
struct SubsystemB_00e30c60 { virtual void b0() = 0; };
struct Subsystem_00e30c60 : SubsystemA_00e30c60, SubsystemB_00e30c60 {   // cGonzagoSubsystem, 0x1c bytes
    int mData[5];
    Subsystem_00e30c60();   // 0x00b5b960
};
struct CardHandler_00e30c60 { virtual void h0(); };   // vtable 0x013eb384
struct MgrA : Subsystem_00e30c60, CardHandler_00e30c60 {   // the asset discovery manager
    uint32_t                 mPad20;            // +0x20
    CardDeque_00e30c60       mCards;            // +0x24
    cSPUIAssetDiscoveryCard* mpCurrentCard;     // +0x50
    int                      mnPaused;          // +0x54
    int                      mnAnimationState;  // +0x58
    cSPUIAnimator_s00e2_f6e0* mpAnimator;       // +0x5c
    uint64_t                 mnElapsed;         // +0x60
    float                    mTimeStart;        // +0x68
    float                    mTimeScaleBack;    // +0x6c
    float                    mTimeRotate;       // +0x70
    float                    mTimeStop;         // +0x74
    uint64_t                 mTimeStartMS;       // +0x78
    uint64_t                 mTimeScaleBackMS;      // +0x80
    uint64_t                 mTimeRotateMS;  // +0x88
    uint64_t                 mTimeMS;     // +0x90
    uint64_t                 mTimeStopMS;           // +0x98
    float                    mFinalScale;       // +0xa0
    MgrA();                                     // 0x00e30c60
    MgrA* scalar_dtor(int flag);
};
struct AutoRefCount {
    void* mp;                                      // +0x00
    AutoRefCount& assign(void* p);                 // 0x00b5f950
};
struct FrameValue {
    uint32_t     mDelay;                           // +0x00  milliseconds the frame stays up
    AutoRefCount mText;                            // +0x04  IWinText reference
    uint8_t      mFlag08;                          // +0x08
    char         _pad09[3];
    void*        mProp;                            // +0x0c  filled by 0x00ac9480
    uint32_t     mPad10;                           // +0x10
};
void __fastcall FUN_0066bf20(void* pThis);   // 0x0066bf20
struct MgrCard {
    char   pad0[0x10];
    Vec1c  vec;                         // +0x10  element vector (see 0x00e30c00)
    char   pad1[0x24 - 0x1c];
    HT     ht;                          // +0x24  frame hash table
    char   pad2[0x44 - 0x34];
    void Add(int pItem);
    void AddOrUpdate(int a, void* p, unsigned c, uint8_t flag, int e);
    void Wrapper(int a, int b, int c, int d);
    void Destroy();
    void dtor();                                  // 0x00e30f90
};
struct Card {
    void** vt0;    // +0x00
    int    rc;     // +0x04
    void*  p08;
    void*  p0c;
    void*  p10;
    void*  p14;
    void*  p18;
};
struct Step { float mfLeft; float mfRate; };
static inline const float& min_(const float& a, const float& b) { return b < a ? b : a; }
struct StepVector {
    Step* mpBegin;
    Step* mpEnd;
    Step* mpCapacity;
    Step* begin() { return mpBegin; }
    Step* end() { return mpEnd; }
    static Step* copy(Step* first, Step* last, Step* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
    Step* erase(Step* position)
    {
        if (position + 1 < mpEnd)
            copy(position + 1, mpEnd, position);
        --mpEnd;
        return position;
    }
};
struct CardWindow {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual void Slot5c() = 0;
    virtual void Slot60() = 0;
    virtual void Slot64() = 0;
    virtual void SetLocation(float fX, float fY) = 0;                // +0x68
    virtual void Slot6c() = 0;
    virtual void Slot70() = 0;
    virtual void Slot74() = 0;
    virtual void Slot78() = 0;
    virtual void SetFlag(int nFlag, int bValue) = 0;                 // +0x7c
};
struct CardView {
    void** vt0;      // +0x00
    void** vt1;      // +0x04
    void*  p08;      // +0x08
    void*  p0c;      // +0x0c
    StepVector mSteps; // +0x10
    void*  p1c;      // +0x1c
    void*  buf20;    // +0x20
    char   pad[0x68 - 0x24];
    float  f68;      // +0x68
    char   pad2[0x7c - 0x6c];
    uint8_t b7c;     // +0x7c
    char   pad3[0x80 - 0x7d];
    void*  a80;      // +0x80
    void*  a84;      // +0x84
    void*  a88;      // +0x88
    void*  a8c;      // +0x8c
    void*  a90;      // +0x90
    void*  a94;      // +0x94
    void*  a98;      // +0x98
    void*  a9c;      // +0x9c
    void*  aa0;      // +0xa0
    void*  aa4;      // +0xa4
    void dtor();
    CardView* Construct();
    void update(float dt);
    void hide();
    void show();
    void add(uint32_t a, uint32_t b);
    void step(int state);                         // 0x00e311b0
};
// ---- items of slice s00e30790 end

// ---- items of slice s00e31670 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00e31670 end

// ---- items of slice s00e33270 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const char kAllocNameUI[];      // 0x013f6b3c
extern const wchar_t gMissingText[] = L"<Missing>";     // 0x013ffd4c L"<Missing>"
struct IUnknown32_s00e3_3270 {
    virtual int AddRef();                    // +0x00
    virtual int Release();                   // +0x04
    virtual void v08();                      // +0x08
};
class RefCountVTemplate_s00e3_3270 {
 public:
    virtual ~RefCountVTemplate_s00e3_3270();            // +0x00 scalar deleting destructor

    int AddRef() { return ++mRefCount; }
    int Release()
    {
        // Spelled this way, and not as "--mRefCount", the count is decremented in a register, stored and
        // then compared on its own, as the retail call sites do.
        const int nCount = mRefCount-- - 1;
        if (nCount == 0) {
            mRefCount = 1;
            delete this;
        }
        return nCount;
    }

    int mRefCount;                           // +0x04
};
struct IWindow_s00e3_3270;
struct IWinProc_s00e3_3270 : public IUnknown32_s00e3_3270 {
    virtual bool DoMessage(IWindow_s00e3_3270* pWindow, void* pMessage);    // +0x0c
};
struct IViewEffect : public IUnknown32_s00e3_3270 {
    virtual void Stop(bool bImmediate);      // +0x0c
    virtual void v10();                      // +0x10
};
struct IWindow_s00e3_3270 : public IUnknown32_s00e3_3270 {
    virtual void* Cast(uint type);           // +0x0c
virtual void v10();
virtual void v14();
virtual void v18();
    virtual uint GetControlID();             // +0x1c
virtual void v20();
virtual void v24();
    virtual bool IsVisible();                // +0x28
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
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
    virtual void SetFlag(int flag, bool value);            // +0x7c
    virtual void SetCaption(const wchar_t* text);          // +0x80
virtual void v84();
virtual void v88();
virtual void v8c();
    virtual void Refresh();                                // +0x90
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
virtual void vc0();
virtual void vc4();
virtual void vc8();
virtual void vcc();
virtual void vd0();
virtual void vd4();
virtual void vd8();
virtual void vdc();
virtual void ve0();
virtual void ve4();
virtual void ve8();
virtual void vec();
virtual void vf0();
virtual void vf4();
virtual void vf8();
virtual void vfc();
virtual void v100();
    virtual void SetLayoutArea(void* area);                // +0x104
    virtual void SetWinProc(IWinProc_s00e3_3270* proc);               // +0x108
};
struct IPropertyList {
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
    virtual void SetProperty(uint id, void* value);          // +0x30
};
class cSPUILayout_s00e3_3270 : public RefCountVTemplate_s00e3_3270 {
 public:
    virtual int AddRef();                                        // vtable slot 4
    virtual int Release();                                       // vtable slot 8
    void SetReloadCallback(void (__cdecl*)(void*, cSPUILayout_s00e3_3270*, bool), void*);  // 0x00810090
    IWindow_s00e3_3270* FindWindowByID(uint id, bool recursive) const;      // 0x008105b0
    void Shutdown(uint destroy);                                 // 0x00811ad0

    unsigned char mResourceKey[12];                              // +0x08
    void** mpObjectCollection;                                   // +0x14
};
class IViewNameProvider {
 public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual const wchar_t* GetTitle();        // +0x0c
    virtual const wchar_t* GetDescription();  // +0x10

    uint mPad04[3];                           // +0x04
    IUnknown32_s00e3_3270 mRefCount;                     // +0x10

    void Release() { mRefCount.Release(); }
};
template <class T>
class AutoRefCount_s00e3_3270 {
 public:
    AutoRefCount_s00e3_3270() : mpObject(0) {}
    ~AutoRefCount_s00e3_3270() throw() { if (mpObject) mpObject->Release(); }

    AutoRefCount_s00e3_3270& operator=(T* pObject)
    {
        if (mpObject != pObject) {
            if (pObject)
                pObject->AddRef();
            T* pOld = mpObject;
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }

    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* Get() const { return mpObject; }
    T** AsPPTypeParam() { return &mpObject; }

    T* mpObject;
};
class ColourCfg : public RefCountVTemplate_s00e3_3270 {
 public:
    ColourCfg();                                         // 0x0066bd40
    void FUN_0066bd80(cSPUILayout_s0066_afd0*);              // 0x0066bd80
    void ResetColour();                                  // 0x0066bf20
};
namespace EA {
namespace ResourceMan {
class Key_s00e3_3270 {
 public:
    Key_s00e3_3270() : mInstanceID(0), mTypeID(0) {}
    uint mInstanceID;   // +0x00
    uint mTypeID;       // +0x04
};
}
}
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete[](void* p);
inline void* operator new(size_t, void* p) throw() { return p; }
inline void  operator delete(void*, void*) throw() {}
struct PA_Agg : public IUnknown32_s00e3_3270 {
    ~PA_Agg() {}
};
struct cContentValidationSummarizer : public IUnknown32_s00e3_3270 {
    void* mpUnused0c;                             // +0x0c
    cContentValidationSummarizer() : mpUnused0c(0) {}
    ~cContentValidationSummarizer() {}
};
class cUISporepediaPlanetLargeAssetView : public IWinProc_s00e3_3270,
                                          public PA_Agg,
                                          public cContentValidationSummarizer {
 public:
    cUISporepediaPlanetLargeAssetView();          // 0x00e33de0
    ~cUISporepediaPlanetLargeAssetView();         // 0x00e33e70

    void Destroy();                               // 0x00e33f30
    void ReleaseWindows();                        // 0x00e33f90
    void LoadLayout();                            // 0x00e34020

    AutoRefCount_s00e3_3270<cSPUILayout> mpLayout;           // +0x10
    AutoRefCount_s00e3_3270<EA::UTFWin::IWindow> mpIconWindow;           // +0x14
    AutoRefCount_s00e3_3270<EA::UTFWin::IWindow> mpIcon2Window;          // +0x18
    AutoRefCount_s00e3_3270<EA::UTFWin::IWindow> mpTitleWindow;          // +0x1c
    AutoRefCount_s00e3_3270<EA::UTFWin::IWindow> mpDescriptionWindow;    // +0x20
    AutoRefCount_s00e3_3270<EA::UTFWin::IWindow> mpValueWindow;          // +0x24
    AutoRefCount_s00e3_3270<ColourCfg> mpColourCfg;          // +0x28
    AutoRefCount_s00e3_3270<IViewNameProvider> mpNameProvider;   // +0x2c
    AutoRefCount_s00e3_3270<IUnknown32_s00e3_3270> mpMessageListener;       // +0x30
    IViewEffect* mpEffects[5];                    // +0x34 .. +0x44 (not released by the dtor)
    bool mbVisible;                               // +0x48
    bool mbInitialized;                           // +0x49
    bool mbPending;                               // +0x4a
};
class cViewModel {
 public:
    void Unload();                               // 0x005f0a60
};
struct IHandler_s00e3_3270 : public IUnknown32_s00e3_3270 {
};
namespace SP {   // SPEditors/SPSwatchStrategies.cpp
struct cSPSwatch_s005f_5080 { void AddModelKey(const EA::ResourceMan::Key& key); };   // 0x005f58f0
struct cSPSwatch_s005f_5f20 { void Shutdown(); };                                  // 0x005f68a0
}
class cSPSwatch_s00e3_3270 : public IWinProc_s00e3_3270, public RefCountVTemplate_s00e3_3270, public IHandler_s00e3_3270 {
 public:
    cSPSwatch_s00e3_3270();                                             // 0x005f6bd0

    unsigned char mPad10[0x140 - 0x10];                      // +0x10 .. +0x13f
};
class cSPUISwatchView : public cSPSwatch_s00e3_3270 {
 public:
    cSPUISwatchView();                                       // 0x00e34220
    void AddConfiguredModelKey();                            // 0x00e33d60
    void ShutdownView();                                     // 0x00e33d70

    unsigned char mPad140[0x17c - 0x140];                    // +0x140 .. +0x17b
    EA::ResourceMan::Key_s00e3_3270 mConfiguredModelKey;                // +0x17c
    void* mpUnused184;                                       // +0x184
    void* mpUnused188;                                       // +0x188
    AutoRefCount_s00e3_3270<IViewEffect> mpEffectA;                     // +0x18c
    AutoRefCount_s00e3_3270<IViewEffect> mpEffectB;                     // +0x190
};
// ---- items of slice s00e33270 end

// ---- items of slice s00e34290 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefCounted_s00e3_4290 {
    virtual void     v00();                                 // +0x00
    virtual uint32_t Release();                             // +0x04
    virtual uint32_t v08();                                 // +0x08
    virtual void     v0c();
    virtual void     v10();
    virtual void     v14();
    virtual void     v18(const struct SwatchTransform_00e34310& transform);  // +0x18
    virtual void     v1c();
    virtual void     v20(struct SwatchTransform_00e34310& transform);        // +0x20
    virtual void     v24();                                  // +0x24
};
struct RefBlock;
struct RefBlockVtbl {
    void   (*pAddRef)(RefBlock*);                           // +0x00
    void   (*pRelease)(RefBlock*);                          // +0x04
    void*  mpUnused08[0x5a];                                // +0x08 .. +0x16c
    void (__stdcall *pDestroy)(RefBlock*, bool bDelete);    // +0x170
};
struct IWindow_s00e3_4290 {
    virtual void     v00();                                 // +0x00
    virtual void     v04();                                 // +0x04
    virtual void     v08();                                 // +0x08
    virtual IWindow_s00e3_4290* v0c(uint32_t id);                      // +0x0c
    virtual void     v10();                                 // +0x10
    virtual void     v14();                                 // +0x14
    virtual void     v18();                                 // +0x18
    virtual void     v1c();
    virtual void     v20();
    virtual void     v24(uint32_t a, uint32_t b);           // +0x24
    virtual void     v28();
    virtual void     v2c();
    virtual void     v30();
    virtual void     v34();
    virtual void     v38();
    virtual void     v3c();
    virtual void     v40();
    virtual void     v44();
    virtual void     v48();
    virtual void     v4c();
    virtual void     v50();
    virtual void     v54();
    virtual void     v58();
    virtual void     v5c();
    virtual void     v60();
    virtual void     v64();
    virtual void     v68();
    virtual void     v6c();
    virtual void     v70();
    virtual void     v74();
    virtual void     v78();
    virtual void     v7c();
    virtual void     v80();
    virtual void     v84();
    virtual void     v88();
    virtual void     v8c();
    virtual void     v90();
};
struct cSPUIRolloverCivRelationship {
    void ShowRelationshipRollover(int32_t a, int32_t b, int32_t c);   // 0x00e2d6a0
};
struct EAKey {
    uint32_t m0;
    uint32_t m4;
    uint32_t m8;

    EAKey() : m0(0), m4(0), m8(0) {}
    EAKey(uint32_t a, uint32_t b, uint32_t c) : m0(a), m4(b), m8(c) {}
};
struct cSPUILayout_s00e3_4290 {
    virtual void v00();                                               // +0x00
    virtual void v04();
    virtual void v08();

    bool Init(const EAKey& key, bool flag, uint32_t group);           // 0x008120d0
    bool SetParentWin(IWindow_s00e3_4290* pParent, bool flag, uint32_t group);   // 0x008121b0
    void SetReloadCallback(void (*pCallback)(void*, cSPUILayout_s00e3_4290*), void* pContext);  // 0x00810090
};
struct cToolButton {
    char     mPad00[0x1a];
    bool     mbActive;                                      // +0x1a
    uint32_t mToolId;                                       // +0x1c
    char     mPad20[1];
    bool     mbEnabled;                                     // +0x21

    bool SetTool(uint32_t toolId, uint32_t data);           // 0x00e34eb0
    void SetEnabled(bool enabled);                          // 0x00e34ea0
};
struct cNounTag;
struct ViewRecord {                                         // at cAssetView+0x34
    uint32_t m00;
    uint32_t m04;
    uint32_t m08;
};
struct cNounTag {
    bool IsValid();                                         // 0x00b7d4f0
};
struct cRefHolder {
    uint32_t Release();                                     // 0x0066bf70
};
struct cAssetView {
    char     mPad00[0x18];
    cSPUIRolloverCivRelationship* mpRollover;               // +0x18
    char     mPad1c[0x0c];
    cRefHolder* mpHolder;                                   // +0x28
    char     mPad2c[0x08];
    ViewRecord mRecord;                                     // +0x34
    char     mPad40[0x0a];
    bool     mbRecordValid;                                 // +0x4a

    void RefreshRecord(uint32_t flags);                     // 0x00e34da0
    void RefreshSwatch();                                   // 0x00e34af0
    void ShowRelationship(int32_t a, int32_t b, bool show);  // 0x00e35290
};
cNounTag* __stdcall ResolveNounTag(ViewRecord* pRecord);    // 0x00b3d360
struct ITracerBase {
    virtual ~ITracerBase();                                 // +0x00
    virtual void     v00() = 0;
    virtual void     v04();
};
struct CVSBase {
    virtual void     v00() = 0;                                 // +0x00 (this+0x04)
    virtual void     Update(int32_t delta) = 0;                 // 0x005f6f40
    uint32_t         mValue;                                // +0x04
};
struct PaintBase {
    virtual void     v00() = 0;                                 // +0x00 (this+0x0c)
    virtual void     v04() = 0;
    virtual void     v08() = 0;
    virtual void     v0c() = 0;
    virtual void     v10() = 0;
    virtual void     v14() = 0;
    virtual void     v18() = 0;
    virtual void     v1c() = 0;
    virtual void     v20() = 0;
    virtual void     v24() = 0;
};
struct cSwarmTransform {
};
struct cSPSwatchModel {
    char mPad00[0x08];
    cSwarmTransform mTransform;                             // +0x08
};
extern "C" float DAT_016ac5ec[3];                           // 0x016ac5ec
void __cdecl FUN_00e20f10(void* pModel, float* pDir);       // 0x00e20f10
void __cdecl FUN_00e210b0(void* effect);                    // 0x00e210b0
struct cSPSwatchView : ITracerBase, CVSBase, PaintBase {
    char         mPad10[0xf4];                              // +0x10 .. +0x103
    struct cSPSwatchModel** mpModelsBegin;                  // +0x104
    struct cSPSwatchModel** mpModelsEnd;                    // +0x108
    char         mPad10c[0x0c];                             // +0x10c .. +0x117
    void*        mpCreature;                                // +0x118
    char         mPad1c[0x60];                              // +0x11c .. +0x17b
    uint32_t     m17c;                                      // +0x17c (asset id triple)
    uint32_t     m180;                                      // +0x180
    uint32_t     m184;                                      // +0x184
    RefBlock*    mpSwatchRef;                               // +0x188
    IRefCounted_s00e3_4290* mpTarget;                                  // +0x18c
    IRefCounted_s00e3_4290* mpExtra;                                   // +0x190

    ~cSPSwatchView();                                       // 0x00e34290
    void Update(uint32_t delta);                            // 0x00e34310
    void InitSwatch(const ViewRecord& key, const ViewRecord& outer,
                    uint32_t window, uint32_t effectID, uint32_t effectGroup);    // 0x00e34540
};
struct cAssetSwatchWidget {
    char              mPad00[0x10];
    cSPUILayout_s00e3_4290*      mpLayout;                             // +0x10
    IWindow_s00e3_4290*          mpParent;                             // +0x14
    char              mPad18[0x0c];
    void*             mpAsset;                              // +0x24
    struct Asset_00e34a00* mpAssetObject;                   // +0x28
    char              mPad2c[0x04];
    cSPSwatchView*    mpView;                               // +0x30
    ViewRecord        mRecordKey;                           // +0x34 record triple
    uint32_t          m40;                                  // +0x40
    uint32_t          m44;                                  // +0x44

    void InitLayout();                                      // 0x00e34470
    void LoadLayout();                                      // 0x00e34020
    void CreateSwatch();                                    // 0x00e34af0
    bool HandleMessage(void* window, const struct UIMessage_00e34a00* message);   // 0x00e34a00
    bool HandleMessage2(int nMode, struct Asset_s00e34bd0* pAsset, int, int, int);   // 0x00e34bd0
};
void ReloadAssetSwatch(void* pContext, cSPUILayout_s00e3_4290* pLayout);  // 0x00e34200
// ---- items of slice s00e34290 end

// ---- items of slice s00e36150 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" uint8_t* g_listNodeOffset;                // 0x01440aec
struct cTooltipSlot {
    float m_fX;
    float m_fY;
    float m_fW;
};
class IBase {
public:
    virtual void* Slot00() = 0;
    virtual void* Slot04() = 0;
    virtual void* Slot08() = 0;
    virtual void* Slot0c() = 0;
    virtual void* Slot10() = 0;
    virtual void* Slot14() = 0;
    virtual void* Slot18() = 0;
    virtual void* Slot1c() = 0;
    virtual void* Slot20() = 0;
    virtual void* Slot24() = 0;
    virtual void* Slot28() = 0;
    virtual void* Slot2c() = 0;
    virtual void* Slot30() = 0;
    virtual void* Slot34() = 0;
    virtual void* Slot38() = 0;
    virtual void* Slot3c() = 0;
    virtual void* Slot40() = 0;
    virtual void* Slot44() = 0;
    virtual void* Slot48() = 0;
    virtual void* Slot4c() = 0;
    virtual void* Slot50() = 0;
    virtual void* Slot54() = 0;
    virtual void* Slot58() = 0;
    virtual void* Slot5c() = 0;
    virtual ~IBase() {}
};
namespace EA {
class Stopwatch_s00e3_6150 {
public:
    Stopwatch_s00e3_6150() {}
    Stopwatch_s00e3_6150(int32_t nSource, bool bStart);     // 0x0093a560
    void Restart();                              // 0x00571e80
    int64_t GetElapsedTime();                    // 0x0093a5e0
    int64_t GetElapsedTimeFloat();               // 0x0093a3a0
    void SetBoolProperty();                      // 0x0093a2e0

    int64_t m_nStart;                            // +0x00
    int64_t m_nStop;                             // +0x08
    int32_t m_nSource;                           // +0x10
    float m_fRate;                               // +0x14
};
}
class cSPUILayout_s00e3_6150 {
public:
    virtual void AddRef0();                      // +0x00
    virtual void Release1();                     // +0x04
    virtual void Release2();                     // +0x08
    bool Init(const void* pKey, bool bFlag, uint32_t nId);     // 0x008120d0
    void SetReloadCallback(void (__cdecl* pCallback)(void*, cSPUILayout_s00e3_6150*,
                                                     bool),
                           void* pUser);                       // 0x00810090
    void* GetWindow();                                         // 0x00810570
};
class cSPUIAnimator_s00e3_6150 : public IBase {
public:
    bool Empty();                                // 0x007f6340
};
class IWinNode {
public:
    virtual void* S00() = 0;  virtual void* S04() = 0;  virtual void* S08() = 0;
    virtual void* S0c() = 0;  virtual void* S10() = 0;  virtual void* S14() = 0;
    virtual void* S18() = 0;  virtual void* S1c() = 0;  virtual void* S20() = 0;
    virtual void* S24() = 0;
    virtual uint32_t S28() = 0;
    virtual void* S2c() = 0;  virtual void* S30() = 0;  virtual void* S34() = 0;
    virtual UIRectangleF* S38() = 0;
    virtual void* S3c() = 0;  virtual void* S40() = 0;  virtual void* S44() = 0;
    virtual void* S48() = 0;  virtual void* S4c() = 0;  virtual void* S50() = 0;
    virtual void* S54() = 0;  virtual void* S58() = 0;  virtual void* S5c() = 0;
    virtual void* S60() = 0;  virtual void* S64() = 0;  virtual void* S68() = 0;
    virtual void* S6c() = 0;
    virtual void S70(float fX, float fY) = 0;
    virtual void S74(float fWidth, float fHeight) = 0;
    virtual void* S78() = 0;  virtual void* S7c() = 0;  virtual void* S80() = 0;
    virtual void* S84() = 0;  virtual void* S88() = 0;  virtual void* S8c() = 0;
    virtual void* S90() = 0;  virtual void* S94() = 0;  virtual void* S98() = 0;
    virtual void* S9c() = 0;  virtual void* SA0() = 0;  virtual void* SA4() = 0;
    virtual void* SA8() = 0;  virtual void* SAc() = 0;  virtual void* SB0() = 0;
    virtual void* SB4() = 0;  virtual void* SB8() = 0;  virtual void* SBc() = 0;
    virtual void* SC0() = 0;  virtual void* SC4() = 0;  virtual void* SC8() = 0;
    virtual void Scc(uint32_t** ppIter) = 0;
    virtual void Sd0(uint32_t** ppEnd) = 0;
};
class cWindowManager {
public:
    virtual void M00();
    virtual void* GetView();                     // +0x04
    virtual void SetWindow(UIWindowInterface* pWindow, bool bFlag);            // +0x08
    virtual void SetViewport(float fWidth, float fHeight);        // +0x0c
virtual void M10();
virtual void M14();
virtual void M18();
virtual void M1c();
    virtual void M20();
    virtual void Reset24();                      // +0x24
};
class IView {
public:
    virtual void AddRef0();                      // +0x00
    virtual void Release1();                     // +0x04
virtual void V08();
virtual void V0c();
virtual void V10();
virtual void V14();
virtual void V18();
virtual void V1c();
virtual void V20();
virtual void V24();
virtual void V28();
virtual void V2c();
virtual void V30();
    virtual Vector4* GetBounds();                // +0x34
};
class cViewer {
public:
    cViewer* Construct();                        // 0x007c3f70
    void SetRaster(void* pRaster, bool bFlag);   // 0x007c4be0
    bool Init(bool bFlag);                       // 0x007c4dd0
    void Shutdown();                             // 0x007c4000
};
class cBoundingBox {
public:
    virtual void* S00();
    virtual void* S04();
    virtual void* S08();
    virtual void AddPoints(uint32_t a1, uint32_t a2, const Vector4* pPoints,
                           uint32_t a3);         // +0x0c
};
extern "C" void* __cdecl Canvas_0067cad0() throw(...);   // 0x0067cad0
extern "C" void* __cdecl GetDefaultAllocator_009512c0() throw(...);                    // 0x009512c0
struct TooltipWindow { virtual void AddRef(); virtual void Release(); };
struct TooltipWindowPrimary { virtual void Slot0(); };
class WindowLayout : public TooltipWindowPrimary, public TooltipWindow {  // defined in UTFSpore_Win32/Window.cpp
public:
    WindowLayout();  // 0x00962a10
};
UIRectangleF* __cdecl AccumulateBounds(UIRectangleF* pOut, EA::UTFWin::IWindow* pWindow, bool bDeep,
                                       bool bVisibleOnly);  // 0x00e36670
template <class T> struct TooltipRef {     // a window or object whose AddRef is slot 0
    T* mpObject;
    __forceinline TooltipRef(T* p = 0) : mpObject(p) {}
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
    __forceinline TooltipRef& operator=(T* pObject)
    {
        T* const pTemp = mpObject;
        if (pObject != pTemp) {
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
struct TooltipLayoutRef {
    cSPUILayout_s00e3_6150* mpObject;
    operator cSPUILayout_s00e3_6150*() const { return mpObject; }
    cSPUILayout_s00e3_6150* operator->() const { return mpObject; }
    __forceinline TooltipLayoutRef(cSPUILayout_s00e3_6150* p) : mpObject(p) { if (mpObject) mpObject->Release1(); }
};
struct TooltipRefCount {
    virtual void AddRef() = 0;
    int mnRefCount;
    __forceinline TooltipRefCount() : mnRefCount(0) {}
    virtual ~TooltipRefCount() {}
};
class cSPUITooltipPanel : public IBase, public TooltipRefCount {
public:
    cSPUITooltipPanel(float fSize, cSPUILayout_s00e3_6150* pLayout,
                      SP::cRenderTargetRectID renderTarget);    // 0x00e36150
    ~cSPUITooltipPanel();                                       // 0x00e36260
    void Render(uint32_t a1, uint32_t a2, uint32_t a3,
                uint32_t a4);                                   // 0x00e362f0

    TooltipRef<UIWindowInterface> m_pWindow0c;                           // +0x00c
    TooltipLayoutRef m_pLayout10;                    // +0x010
    SP::cRenderTargetRectID m_renderTarget14;    // +0x014 (Render draws into it)
    TooltipRef<UIWindowInterface> m_pTargetWin1c;                        // +0x01c
    UIRectangleF m_rect20;                              // +0x020
};
// the counted base of the tooltip: its constructor clears the count at +0x04
class cCountedBase_00e36480 : public IBase {
public:
    cCountedBase_00e36480() : mnRefCount(0) {}

    uint32_t mnRefCount;                         // +0x004
};
class cUITimedTooltip : public cCountedBase_00e36480 {
public:
    cUITimedTooltip();                                          // 0x00e36480
    ~cUITimedTooltip();                                         // 0x00e364d0
    void Shutdown();                                            // 0x00e36500
    void UpdateTimeoutA();                                      // 0x00e36540
    void UpdateTimeoutB(UIWindowInterface* pWindow);                         // 0x00e365a0
    void Hide();                                                // 0x00e36620
    void* FindWindow(uint32_t nId, bool bFlag);                 // 0x00e36650
    void* DestroyDeleting(bool bDelete);                        // 0x00e36890
    void UpdateLayout();                                        // 0x00e369f0
    bool Init(EA::ResourceMan::Key nKey, uint32_t nId, uint32_t nTimeoutA,
              uint32_t nTimeoutB);                              // 0x00e36b30
    void ResetState();                                          // 0x00e36de0
    bool UpdateA();                                             // 0x00e36cd0
    bool UpdateB();                                             // 0x00e36d30
    bool UpdateC();                                             // 0x00e36d80
    bool UpdateD();                                             // 0x00e36e20
    bool UpdateE();                                             // 0x00e36e80
    cTooltipSlot* GetSlot(int32_t nIndex);                      // 0x00e36fb0

    uint32_t m_nKey08;                           // +0x008
    EA::AutoRefCount<cSPUILayout> m_pLayout;     // +0x00c
    EA::AutoRefCount<UIWindowInterface> m_pWindow;   // +0x010
    uint8_t mPad14[0x4];                         // +0x014
    EA::Stopwatch m_swA;                         // +0x018
    EA::Stopwatch m_swB;                         // +0x030
    uint32_t m_nTimeoutA;                        // +0x048
    uint32_t m_nTimeoutB;                        // +0x04c
    float m_f50;                                 // +0x050
    float m_f54;                                 // +0x054
    float m_f58;                                 // +0x058
    float m_f5c;                                 // +0x05c
    uint8_t mPad60[0x390];                       // +0x060
    uint32_t m_nMode3f0;                         // +0x3f0
    uint8_t mPad3f4[0x4];                        // +0x3f4
    EA::Stopwatch_s00e3_6150 m_sw3f8;                       // +0x3f8
    float m_fThreshold410;                       // +0x410
    uint8_t mPad414[0x4];                        // +0x414
    EA::Stopwatch_s00e3_6150 m_sw418;                       // +0x418
    float m_fThreshold430;                       // +0x430
    uint8_t mPad434[0x4];                        // +0x434
    EA::Stopwatch_s00e3_6150 m_sw438;                       // +0x438
    float m_fThreshold450;                       // +0x450
    bool m_bFlag454;                             // +0x454
    uint8_t mPad455[0x3];                        // +0x455
    cSPUIAnimator_s00e3_6150* m_pAnimator458;               // +0x458
    uint8_t mPad45c[0x4c];                       // +0x45c
    EA::Stopwatch_s00e3_6150 m_sw4a8;                       // +0x4a8
    float m_fThreshold4c0;                       // +0x4c0
    uint8_t mPad4c4[0x4];                        // +0x4c4
    EA::Stopwatch_s00e3_6150 m_sw4c8;                       // +0x4c8
    float m_fThreshold4e0;                       // +0x4e0
    uint8_t mPad4e4[0x9c];                       // +0x4e4
    cTooltipSlot m_slots[4];                     // +0x580
};
// ---- items of slice s00e36150 end

// ---- items of slice s00e39ab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Variant_s00e3_9ab0 {
    union {
        uint32_t  mData[4];
        uint32_t* mpData;      // payload when mFlags holds kFlagByReference (0x30)
    };
    uint16_t mFlags;           // +0x10
    uint16_t mTypeId;          // +0x12
};
class IPropertyList_s00e3_9ab0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual bool GetProperty(uint32_t id, Variant_s00e3_9ab0** ppValue);   // +0x24
};
extern "C" float* DefaultColor() throw(...);              // 0x006bb610
struct ColorPropertyBinding {
    void*    mpVtbl;           // +0x00
    uint32_t mPropertyId;      // +0x04
    uint32_t mField08;         // +0x08
    float    mValue[4];        // +0x0c
    bool SetValue(IPropertyList_s00e3_9ab0* pList);
};
// ---- items of slice s00e39ab0 end

// @ 0x00e30010  (retail's this is the deque of cards at +0x24 of the manager)
struct CardRef_s00e30010 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
void cSPUIAssetDiscoveryManager::PushCard(cSPUIAssetDiscoveryCard** ppCard)
{
    CardDeque_00e30c60* d = (CardDeque_00e30c60*)this;
    CardRef_s00e30010* pCard = (CardRef_s00e30010*)*ppCard;
    if (pCard != 0)
        pCard->AddRef();

    if ((d->mItEnd.mpCurrentArrayPtr - d->mpPtrArray) + 1 >= (int)d->mnPtrArraySize)
        ((SP::cBitVector*)this)->InsertAtFront(1, 1);

    void* pBlock = operator new[](0x100, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    d->mItEnd.mpCurrentArrayPtr[1] = (cSPUIAssetDiscoveryCard**)pBlock;
    if (d->mItEnd.mpCurrent != 0) {
        *d->mItEnd.mpCurrent = (cSPUIAssetDiscoveryCard*)pCard;
        if (pCard != 0)
            pCard->AddRef();
    }

    cSPUIAssetDiscoveryCard*** pArray = d->mItEnd.mpCurrentArrayPtr + 1;
    d->mItEnd.mpCurrentArrayPtr = pArray;
    d->mItEnd.mpBegin = *pArray;
    d->mItEnd.mpEnd = d->mItEnd.mpBegin + 64;
    d->mItEnd.mpCurrent = *(cSPUIAssetDiscoveryCard** volatile*)&d->mItEnd.mpBegin;

    if (pCard != 0)
        pCard->Release();
}
void * __fastcall FUN_0066bd40(void *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { EA::UTFWin::IWindowMgr * WindowManager(); }
struct cRelationshipPanel { void FUN_00e2f1c0(); void FUN_00e2f250(); };

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00f62def(...);
struct il2c_vc0_s00e300f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc1_s00e300f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2_s00e300f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc3_s00e300f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int);
};
struct il2c_vc4_s00e300f0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc5_s00e300f0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc6_s00e300f0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc7_s00e300f0 {
    virtual ~il2c_vc7_s00e300f0();
};
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00e300f0
void cSPUIAssetDiscoveryManager::Shutdown()
{
    int t1004, t1014, t1024;
    if ((int)this != 0) {
        t1004 = (int)this + 28;
    } else {
        t1004 = 0;
    }
    ((il2c_vc0_s00e300f0*)FUN_0067dcc0())->s11(t1004, (int)&FUN_00f62def, -9999);
    if ((int)this != 0) {
        t1014 = (int)this + 28;
    } else {
        t1014 = 0;
    }
    ((il2c_vc1_s00e300f0*)FUN_0067dcc0())->s11(t1014, -751080798, -9999);
    if ((int)this != 0) {
        t1024 = (int)this + 28;
    } else {
        t1024 = 0;
    }
    ((il2c_vc2_s00e300f0*)FUN_0067dcc0())->s11(t1024, 1396402852, -9999);
    if (*(int*)&mpCurrentCard != 0) {
        ((il2c_vc3_s00e300f0*)*(int*)((char*)*(int*)&mpCurrentCard + 16))->s10(0);
        ((cRelationshipPanel*)((cRelationshipPanel*)*(int*)&mpCurrentCard))->FUN_00e2f1c0();
        int t1046 = *(int*)&mpCurrentCard;
        if (t1046 != 0) {
            *(int*)&mpCurrentCard = 0;
            _ReadWriteBarrier();
            ((il2c_vc4_s00e300f0*)t1046)->s2();
        }
    }
    if (*(int*)((char*)this + 44) != *(int*)((char*)this + 60)) {
        do {
            ((cRelationshipPanel*)((cRelationshipPanel*)(((int)(*(int*)((char*)(((int)(*(volatile int*)&mCards.mItBegin.mpCurrent)))))))))->FUN_00e2f1c0();
            int t1058 = *(int*)&mCards.mItBegin.mpCurrent;
            int t1059 = t1058 + 4;
            if (t1059 != *(int*)&mCards.mItBegin.mpEnd) {
                *(int*)&mCards.mItBegin.mpCurrent = t1059;
                _ReadWriteBarrier();
                if (*(int*)(char*)t1058 != 0) {
                    ((il2c_vc5_s00e300f0*)*(int*)(char*)t1058)->s2();
                }
            } else {
                if (*(int*)(char*)t1058 != 0) {
                    ((il2c_vc6_s00e300f0*)*(int*)(char*)t1058)->s2();
                }
                if (mCards.mItBegin.mpBegin != 0) {
                    operator delete[]((void *)mCards.mItBegin.mpBegin);
                }
                int t1079 = *(int*)&mCards.mItBegin.mpCurrentArrayPtr + 4;
                *(int*)&mCards.mItBegin.mpCurrentArrayPtr = t1079;
                _ReadWriteBarrier();
                int t1080 = *(int*)(char*)t1079;
                *(int*)&mCards.mItBegin.mpBegin = t1080;
                *(int*)&mCards.mItBegin.mpEnd = t1080 + 256;
                _ReadWriteBarrier();
                *(int*)&mCards.mItBegin.mpCurrent = (int)(((int)(*(volatile int*)&mCards.mItBegin.mpBegin)));
            }
        } while ((*(int*)&mCards.mItBegin.mpCurrent) != *(int*)((char*)this + 60));
    }
    if (*(int*)&mpAnimator != 0) {
        delete (il2c_vc7_s00e300f0*)*(int*)&mpAnimator;
        *(int*)&mpAnimator = 0;
    }
}

// @ 0x00e30230
// Shows the discovered assets one after another: each card grows, scales back, turns round, stays and shrinks away.
void cSPUIAssetDiscoveryManager::Update(uint nTime, uint nMilliseconds)
{
    if (mnPaused > 0)
        return;

    mnElapsed += nMilliseconds;
    switch (mnAnimationState) {
    case kCardWaiting:
        if (!mCards.empty()) {
            cSPUIAssetDiscoveryCard* const pCard = mCards.front();
            if (((AssetView*)pCard->mpAssetView)->IsReady()) {
                ((cRelationshipPanel*)pCard)->FUN_00e2f250();
                SetGlobalProperty(0xb6225e24, 1.0f);
                ((LayoutStreamRefOps*)&mpCurrentCard)->assign((CSpuiLayout*)pCard);
                EA::UTFWin::IWindow* const pWindow = mpCurrentCard->mpAssetView->mWinShine;
                SetWindowScale_00808210(pWindow, 0.0f);

                EA::UTFWin::IWindow* const pTextWindow = mpCurrentCard->mpTextWindow;
                if (pTextWindow) {
                    UIRectangleF area(0.0f, 0.0f, 0.0f, 0.0f);
                    const SP::eGameMode eMode = SP::GetCurrentGameMode();
                    if (eMode == SP::kCivMode)
                        ((CityModeStrategy_00cf74c0*)CivModeStrategy())->FUN_00cf8d50(&area);
                    else if (eMode == SP::kTribeMode)
                        ((TM*)SP::TribeModeStrategy())->F_cd43c0(&area);

                    const EA::RectT<float>& text = pTextWindow->GetPhysicalArea();
                    const float fOffset = text.mBottom >= area.t ? area.r - area.l : 0.0f;
                    pWindow->SetPhysicalPosition(text.mLeft - fOffset, text.mTop);
                }

                ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation(
                    (AnimationStorage const*)&((CreateScale)(ScaleFactory)::SPUICreateWindowAnimationTargetScale)(
                        pWindow, mFinalScale, SPUIHelpers::GetElapsedSeconds(), mTimeStart, 1),
                    (EA::COM::IRefCount*)pWindow, 0);
                ((AssetViewSlots*)mpCurrentCard->mpAssetView)->SetFirstUpdate(true);
                ((TransactionDeque_e2fd40*)&mCards)->pop_front();
                SetState(kCardAppearing);
            }
        }
        break;

    case kCardAppearing:
        if (mnElapsed > mTimeStartMS) {
            EA::UTFWin::IWindow* const pWindow = mpCurrentCard->mpAssetView->mWinShine;
            mpAnimator->RemoveAnimation((EA::COM::IRefCount*)pWindow, -1);
            ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation(
                (AnimationStorage const*)&((CreateScale)(ScaleFactory)::SPUICreateWindowAnimationTargetScale)(
                    pWindow, 1.0f, SPUIHelpers::GetElapsedSeconds(), mTimeScaleBack, 1),
                (EA::COM::IRefCount*)pWindow, 0);
            SetState(kCardScalingBack);
        }
        break;

    case kCardScalingBack:
        if (mnElapsed > mTimeScaleBackMS) {
            cSPUIAssetDiscoveryCard* const pCard = mpCurrentCard;
            cSPUIAssetView* const pView = pCard->mpAssetView;
            EA::UTFWin::IWindow* const pWindow = pView->mWinShine;
            mpAnimator->RemoveAnimation((EA::COM::IRefCount*)pWindow, -1);
            ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation(
                (AnimationStorage const*)&((CreateRotation)::SPUICreateWindowAnimationRotation)(
                    pWindow, AxisAngle(0.0f, 1.0f, 0.0f, gCardRotationAngle), SPUIHelpers::GetElapsedSeconds(), mTimeRotate, 1),
                (EA::COM::IRefCount*)pWindow, 2);
            SetState(kCardRotating);
        }
        break;

    case kCardRotating:
        if (mnElapsed > mTimeRotateMS)
            SetState(kCardShown);
        break;

    case kCardShown:
        if (mnElapsed > mTimeMS) {
            EA::UTFWin::IWindow* const pWindow = mpCurrentCard->mpAssetView->mWinShine;
            mpAnimator->RemoveAnimation((EA::COM::IRefCount*)pWindow, -1);
            WindowAreaVec4 mainArea;
            SPUIHelpers_GetMainWindowArea(&mainArea);
            ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation(
                (AnimationStorage const*)&((CreateScaleWithTimer)(ScaleWithTimerFactory)::SPUICreateWindowAnimationTargetScale)(
                    pWindow, 0.05f, SPUICreateAnimationTimerInterpolation(SPUIHelpers::GetElapsedSeconds(), mTimeStop, 1)),
                (EA::COM::IRefCount*)pWindow, 0);
            SetState(kCardLeaving);
        }
        break;

    case kCardLeaving:
        if (mnElapsed > mTimeStopMS) {
            mnElapsed = 0;
            ((AssetViewSlots*)mpCurrentCard->mpAssetView)->SetFirstUpdate(false);
            ((cRelationshipPanel*)mpCurrentCard)->FUN_00e2f1c0();
            cSPUIAssetDiscoveryCard* const pOldCard = mpCurrentCard;
            if (pOldCard) {
                mpCurrentCard = 0;
                pOldCard->v08();
            }
            mnAnimationState = kCardWaiting;
        }
        break;
    }

    if (mpCurrentCard)
        mpCurrentCard->Update();
    mpAnimator->Update();
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00e30680 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int);
};
struct il2c_vc1_s00e30680 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s00e30680 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s00e30680 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00e30680
void cSPUIAssetDiscoveryManager::Reset()
{
    if (*(int*)&mpCurrentCard != 0) {
        ((il2c_vc0_s00e30680*)*(int*)((char*)*(int*)&mpCurrentCard + 16))->s10(0);
        ((cRelationshipPanel*)((cRelationshipPanel*)*(int*)&mpCurrentCard))->FUN_00e2f1c0();
        int t1014 = *(int*)&mpCurrentCard;
        if (t1014 != 0) {
            *(int*)&mpCurrentCard = 0;
            _ReadWriteBarrier();
            ((il2c_vc1_s00e30680*)t1014)->s2();
        }
    }
    if (*(int*)((char*)this + 44) != *(int*)((char*)this + 60)) {
        do {
            ((cRelationshipPanel*)((cRelationshipPanel*)(((int)(*(int*)((char*)(((int)(*(volatile int*)&mCards.mItBegin.mpCurrent)))))))))->FUN_00e2f1c0();
            int t1026 = *(int*)&mCards.mItBegin.mpCurrent;
            int t1027 = t1026 + 4;
            if (t1027 != *(int*)&mCards.mItBegin.mpEnd) {
                *(int*)&mCards.mItBegin.mpCurrent = t1027;
                _ReadWriteBarrier();
                if (*(int*)(char*)t1026 != 0) {
                    ((il2c_vc2_s00e30680*)*(int*)(char*)t1026)->s2();
                }
            } else {
                if (*(int*)(char*)t1026 != 0) {
                    ((il2c_vc3_s00e30680*)*(int*)(char*)t1026)->s2();
                }
                if (mCards.mItBegin.mpBegin != 0) {
                    operator delete[]((void *)mCards.mItBegin.mpBegin);
                }
                int t1047 = *(int*)&mCards.mItBegin.mpCurrentArrayPtr + 4;
                *(int*)&mCards.mItBegin.mpCurrentArrayPtr = t1047;
                _ReadWriteBarrier();
                int t1048 = *(int*)(char*)t1047;
                *(int*)&mCards.mItBegin.mpBegin = t1048;
                *(int*)&mCards.mItBegin.mpEnd = t1048 + 256;
                _ReadWriteBarrier();
                *(int*)&mCards.mItBegin.mpCurrent = (int)(((int)(*(volatile int*)&mCards.mItBegin.mpBegin)));
            }
        } while ((*(int*)&mCards.mItBegin.mpCurrent) != *(int*)((char*)this + 60));
    }
    mnAnimationState = 0;
}

// @ 0x00e30790
void Vec1c::insert_(Elem1c* pos, const Elem1c* val)
{
    if (end != cap) {
        const Elem1c* v = val;
        if (v >= pos && v < end)
            ++v;
        if (end != 0)
            *end = end[-1];
        Elem1c* src = end - 1;
        Elem1c* dest = end;
        while (src != pos) {
            --src;
            --dest;
            *dest = *src;
        }
        *pos = *v;
        ++end;
        return;
    }
    const unsigned nPreviousSize = (unsigned)(end - begin);
    const unsigned nNewSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
    Elem1c* const pNewData = nNewSize != 0
        ? (Elem1c*)operator new[](nNewSize * sizeof(Elem1c), "Simulator", 0, 0, kEastlAllocFile, 0xd1)
        : 0;
    Elem1c* const pOldBegin = begin;
    Elem1c* pNewEnd = (Elem1c*)FUN_00847ff0(pOldBegin, pos, pNewData);
    if (pNewEnd != 0)
        *pNewEnd = *val;
    Elem1c* const pOldEnd = end;
    pNewEnd = (Elem1c*)FUN_00847ff0(pos, pOldEnd, pNewEnd + 1);
    if (begin != 0 && ((AllocHeader*)begin)[-1].mRefCount)
        operator delete[](begin);
    end = pNewEnd;
    begin = pNewData;
    cap = pNewData + nNewSize;
}

// @ 0x00e308d0
struct NodeObj_e308d0 { virtual void v0(); virtual void Release(); };
struct Node_e308d0 {
    char pad0[8];
    NodeObj_e308d0* o8;     // +0x08
    char pad1[4];
    NodeObj_e308d0* o10;    // +0x10
    Node_e308d0* next;      // +0x14
};
void NodeList::destroy(void** a, unsigned n)
{
    for (unsigned i = 0; i < n; ++i) {
        Node_e308d0* p = (Node_e308d0*)a[i];
        while (p) {
            Node_e308d0* node = p;
            p = p->next;
            NodeObj_e308d0* o10 = node->o10;
            if (o10) o10->Release();
            NodeObj_e308d0* o8 = node->o8;
            if (o8) o8->Release();
            operator delete[](node);
        }
        a[i] = 0;
    }
}

inline bool FlashEmpty(const Vec1c& v) { return v.begin == v.end; }
inline uint32_t FlashLimit(const Elem1c& e)
{
    if (e.f18)
        return *(uint32_t*)e.f18;
    return 0x1388u;
}
// @ 0x00e30930
MgrA* MgrA::scalar_dtor(int flag)
{
    ((void***)this)[0] = &g_vt_gon0;
    ((void***)this)[1] = &g_vt_gon1;
    ((void***)this)[7] = &g_vt_gon2;
    _ReadWriteBarrier();
    if (mpCurrentCard)
        ((IRefCounted*)mpCurrentCard)->v08();
    ((TC*)&mCards)->f_60e660();
    ((void***)this)[7] = &g_vt_paint;
    ((cGonzagoSubsystem*)this)->cGonzagoSubsystem::~cGonzagoSubsystem();
    if (flag & 1)
        operator delete[](this);
    return this;
}

// @ 0x00e30990
void MgrVec::update(int dt)
{
    if (FlashEmpty(vec)) {
        counter = 0;
        return;
    }
    counter += dt;
    const float pulse = ((float)sin((float)(unsigned)counter * 0.01f) + 1.0f) * 0.5f;
    const unsigned char alpha = (unsigned char)(pulse * 255.0f);
    const unsigned color = ((unsigned)alpha << 24) | 0xffffff;
    for (Elem1c* e = vec.begin; e != vec.end; ) {
        e->f10 += dt;
        const uint32_t limit = FlashLimit(*e);
        if (limit != 0xffffffffu && e->f10 >= limit) {
            ((TC*)this)->f_e2f480(e);
            e = vec.erasedAt(e);
        } else {
            ((TC*)this)->f_e2f3f0(e, color);
            ++e;
        }
    }
}

// @ 0x00e30a60
void VecHolder::remove_head(uint32_t key)
{
    Elem1c* cur = begin;
    while (cur != end) {
        if (cur->f0 == key || (uint32_t)cur->fc == key) {
            ((TC*)this)->f_e2f480(cur);
            Elem1c* last = end;
            if (cur + 1 < last) {
                Elem1c* first = cur + 1;
                Elem1c* dest = cur;
                do {
                    *dest++ = *first++;
                } while (first != last);
            }
            end = (Elem1c*)((char*)end - 0x1c);
        } else {
            cur += 1;
        }
    }
}

// @ 0x00e30ae0
void VecHolder::remove_off8(uint32_t key)
{
    char* t1007;
    int t12 = (int)(*(int*)((char*)this + 16));
    if (t12 != *(int*)((char*)this + 20)) {
        t1007 = (char*)t12;
        do {
            if (*(int*)((char*)t1007 + 8) == (int)key) {
                ((TC*)this)->f_e2f480((void *)t12);
                int t1013 = (int)(*(int*)((char*)this + 20));
                if ((unsigned int)(((int)t1007 + 28)) < t1013) {
                    int t1014 = (int)(((int)t1007 + 28));
                    int t1015 = (int)t1007;
                    do {
                        memcpy((void*)t1015, (const void*)(int)t1014, 28);
                        t1014 = (int)(t1014 + 28);
                        t1015 = (int)(t1015 + 28);
                    } while (t1014 != t1013);
                }
                *(int*)((char*)this + 20) += (-28);
            } else {
                t12 = (int)(t12 + 28);
                t1007 = t1007 + (28);
            }
        } while (t12 != *(int*)((char*)this + 20));
    }
}

// @ 0x00e30b60
void* HT::find_or_add(void* key)
{
    HashIter it;
    find(&it, key);
    if (it.mpNode != buckets[nbuckets])
        return &it.mpNode->mKey;
    HashValue val;
    val.mKey = *(const uint32_t*)key;
    val.mpName = it.mpNode;
    val.mPad08 = 0;
    val.mpOwner0 = 0;
    val.mpOwner1 = 0;
    insert(&it, &val, 0);
    if (val.mpOwner1)
        ((RefOwner*)val.mpOwner1)->Release();
    if (val.mpOwner0)
        ((RefOwner*)val.mpOwner0)->Release();
    return &it.mpNode->mKey;
}

// @ 0x00e30c00
void Vec1c::push_back_default()
{
    Elem1c* p = end;
    if (p < cap) {
        end = p + 1;
        _ReadWriteBarrier();
        if (p)
            memset(p, 0, sizeof(Elem1c));
        return;
    }
    struct Storage { uint32_t a, b, c, d, e, f, g; } tmp = {};
    insert_(end, (Elem1c*)&tmp);
}

// @ 0x00e30c60
MgrA::MgrA()
: mpCurrentCard(0),
      mnPaused(0),
      mnAnimationState(0),
      mpAnimator(0),
      mnElapsed(0),
      mTimeStart(0.0f),
      mTimeScaleBack(0.0f),
      mTimeRotate(0.0f),
      mTimeStop(0.0f),
      mTimeStartMS(0),
      mTimeScaleBackMS(0),
      mTimeRotateMS(0),
      mTimeMS(0),
      mTimeStopMS(0),
      mFinalScale(0.0f)
{
}

extern "C" unsigned char g_01481858[];   // the discovery card vtable
struct CardRef_s00e30d20 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct CardSlots_s00e30d20 {   // the deque of cards at +0x24 of the manager
    __forceinline void Push(CardRef_s00e30d20* null, CardRef_s00e30d20* card, CardRef_s00e30d20*& slot) {
        CardRef_s00e30d20** current = *(CardRef_s00e30d20***)((char*)this + 24);
        CardRef_s00e30d20** next = current + 1;
        do {
            if (next != *(CardRef_s00e30d20***)((char*)this + 32)) {
                *(CardRef_s00e30d20***)((char*)this + 24) = next;
                if (current != (CardRef_s00e30d20**)null) {
                    *current = card;
                    if (card == null)
                        break;
                    card->AddRef();
                }
            } else {
                ((cSPUIAssetDiscoveryManager*)this)->PushCard((cSPUIAssetDiscoveryCard**)&slot);
            }
            if (card != null)
                card->Release();
        } while (0);
    }
};
// @ 0x00e30d20
void MgrCard::Add(int pItem)
{
    int zero = 0;
    char* c = (char*)operator new[](28, "UI/AssetDiscoveryCard", zero, zero, (const char*)zero, zero);
    CardRef_s00e30d20* card;
    if (c != (char*)zero) {
        *(int*)(c + 4) = zero;
        *(int*)c = (int)g_01481858;
        *(int*)(c + 8) = zero;
        *(int*)(c + 12) = zero;
        *(int*)(c + 16) = zero;
        *(int*)(c + 20) = zero;
        *(int*)(c + 24) = zero;
        card = (CardRef_s00e30d20*)c;
    } else {
        card = 0;
    }
    CardRef_s00e30d20* slot = card;
    if (card != (CardRef_s00e30d20*)zero)
        card->AddRef();
    ((cSPUIAssetDiscoveryCard*)card)->Init((const SP::cTelemetryItem*)pItem);
    ((CardSlots_s00e30d20*)((char*)this + 36))->Push((CardRef_s00e30d20*)zero, card, slot);
}

// @ 0x00e30dc0
void MgrCard::Destroy()
{    TC* v = (TC*)((char*)this + 0x10);
    v->f_d73090(*(void**)v, *(void**)((char*)v + 4));
    NodeList* nl = (NodeList*)((char*)this + 0x24);
    nl->destroy(nl->array, nl->count);
    nl->cap = 0;
    int h = *(int*)((char*)this + 0x44);
    if (h) {
        *(uint32_t*)((char*)this + 0x44) = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)(*(int*)((char*)this + 0x48)), (unsigned int const*)(*(int*)((char*)this + 0x4c)),
                        *(int*)((char*)this + 0x50), *(int*)((char*)this + 0x54));
    }}

// @ 0x00e30e20
void MgrCard::AddOrUpdate(int a, void* p, unsigned c, uint8_t flag, int e)
{
    Elem1c* it = this->vec.begin;
    Elem1c* end = this->vec.end;
    while (it != end && (it->f0 != (uint32_t)a || it->f4 != (uint32_t)e))
        ++it;
    if (this->vec.end != it) {
        it->f10 = 0;
        return;
    }
    Elem1c* found = 0;
    if (p) {
        CardKey key = { (uint32_t)p, 0 };
        Elem1c* r = (Elem1c*)FUN_00e2e8a0(this->vec.begin, this->vec.end, key);
        if (end != r)
            found = r;
    }
    this->vec.push_back_default();
    Elem1c* el = this->vec.end - 1;
    el->f0 = (uint32_t)a;
    el->f4 = (uint32_t)e;
    el->f8 = c;
    el->fc = p;
    el->f10 = found ? found->f10 : 0;
    el->f14 = flag;
    el->f18 = 0;

    EA::AutoRefCount<SP::cPropertyList> prop;    // property list handed back by the manager
    HashIter hit;
    this->ht.find(&hit, &c);
    if (this->ht.EndNode() != hit.mpNode) {
        el->f18 = (uint32_t)&hit.mpNode->mKey;
    } else {
        if (SP::PropertyManager()->GetPropertyList(c, 0x689fa1a, prop.AsPPTypeParam())) {
            FrameValue* fv = (FrameValue*)this->ht.find_or_add(&c);
            fv->mDelay = 0x1388;
            fv->mText.assign(AcquireShaderProxy());
            fv->mFlag08 = 0;
            ((RefPtr_s00ac_8d00*)&fv->mProp)->assign((RefPtr_s00ac_8d00*)&prop);
            ((cSPUIAssetDiscoveryCard*)this)->ApplyFrame((CardFrame_e2fcb0*)fv);
            el->f18 = (uint32_t)fv;
        }
    }
}

// @ 0x00e30f90
void MgrCard::dtor()
{
    ((void***)this)[0] = &g_vt_flash0;
    ((void***)this)[2] = &g_vt_flash1;
    _ReadWriteBarrier();
    int h = *(int*)((char*)this + 0x44);
    if (h) {
        *(uint32_t*)((char*)this + 0x44) = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)(*(int*)((char*)this + 0x48)), (unsigned int const*)(*(int*)((char*)this + 0x4c)),
                        *(int*)((char*)this + 0x50), *(int*)((char*)this + 0x54));
    }
    NodeList& list = *(NodeList*)((char*)this + 0x24);
    list.destroy(list.array, list.count);
    list.cap = 0;
    if ((unsigned)list.count > 1)
        operator delete[](list.array);
    void* buffer = vec.begin;
    if (buffer && *(int*)((char*)buffer - 4))
        operator delete[](buffer);
    _ReadWriteBarrier();
    ((void***)this)[2] = &g_vt_paint;
    ((void***)this)[0] = &g_vt_sim;
}

// @ 0x00e31030
void MgrCard::Wrapper(int a, int b, int c, int d)
{
    AddOrUpdate(a, 0, (unsigned)b, (uint8_t)c, d);
}

// @ 0x00e31050
MgrCard* __fastcall FUN_00e31050(MgrCard* self)     // cUIFlashWindowManager ctor
{
    *(uint32_t volatile*)((char*)self + 4) = 0;
    *(void* volatile*)((char*)self + 8) = &g_vt_paint;
    *(void* volatile*)((char*)self + 0) = &g_vt_flash0;
    *(void* volatile*)((char*)self + 8) = &g_vt_flash1;
    *(uint32_t volatile*)((char*)self + 0x0c) = 0;
    *(uint32_t volatile*)((char*)self + 0x10) = 0;
    *(uint32_t volatile*)((char*)self + 0x14) = 0;
    *(uint32_t volatile*)((char*)self + 0x18) = 0;
    *(float volatile*)((char*)self + 0x34) = 1.0f;
    *(float volatile*)((char*)self + 0x38) = 2.0f;
    *(uint32_t volatile*)((char*)self + 0x2c) = 1;
    *(void* volatile*)((char*)self + 0x28) = eastl::gpEmptyBucketArray;
    *(uint32_t volatile*)((char*)self + 0x30) = 0;
    *(uint32_t volatile*)((char*)self + 0x3c) = 0;
    *(uint32_t volatile*)((char*)self + 0x44) = 0;
    *(uint32_t volatile*)((char*)self + 0x48) = 0;
    *(uint32_t volatile*)((char*)self + 0x4c) = 0;
    *(uint32_t volatile*)((char*)self + 0x50) = 0;
    *(uint32_t volatile*)((char*)self + 0x54) = 0;
    return self;
}

// @ 0x00e31110
int __fastcall FUN_00e31110(CardView* self)
{
    return self->f68 >= 1.0f;
}

// @ 0x00e31190
void __fastcall FUN_00e31190(CardView* self)
{
    ((CardWindow*)self->aa4)->SetFlag(1, 1);
}

// @ 0x00e311b0
void CardView::step(int state)
{
    switch (state) {
    case 2:
        ((CardPanel_s00e311b0*)a9c)->SetState(2);
        ((CardPanel_s00e311b0*)aa0)->SetState(3);
        break;
    case 3:
        ((CardPanel_s00e311b0*)a9c)->SetState(3);
        ((CardPanel_s00e311b0*)aa0)->SetState(4);
        break;
    }
}

// @ 0x00e31220
extern "C" char g_1481958[];                                          // second vtable of the card view
extern "C" char g_13ec458[];                                          // base vtables restored on destruction
extern "C" char g_13eb938[];
struct IReleasable_s00e31220 {
    virtual void Slot00();
    virtual void Release();                                           // +0x04
    virtual void Slot08();                                            // +0x08
};
static __forceinline void releaseIfSet(void* p)
{
    if (p)
        ((IReleasable_s00e31220*)p)->Release();
}

void CardView::dtor()
{
    vt0 = (void**)&g_vt_card0;
    vt1 = (void**)g_1481958;
    _ReadWriteBarrier();
    releaseIfSet(aa4);
    releaseIfSet(aa0);
    releaseIfSet(a9c);
    releaseIfSet(a98);
    releaseIfSet(a94);
    releaseIfSet(a90);
    releaseIfSet(a8c);
    releaseIfSet(a88);
    releaseIfSet(a84);
    releaseIfSet(a80);
    void* buffer = *(void**)&mSteps;
    if (buffer && buffer != buf20)
        operator delete[](buffer);
    if (p0c)
        ((IReleasable_s00e31220*)p0c)->Slot08();
    vt0 = (void**)g_13eb938;
    vt1 = (void**)g_13ec458;
    _ReadWriteBarrier();
}

// @ 0x00e31320
CardView* CardView::Construct()
{
    *(void* volatile*)&vt1 = g_13ec458;
    *(void* volatile*)&p08 = 0;
    *(void* volatile*)&vt0 = &g_vt_card0;
    *(void* volatile*)&vt1 = g_1481958;
    *(void* volatile*)&p0c = 0;
    void* const buf = pad + 4;
    Vec1c* const steps = (Vec1c*)&mSteps;
    *(void* volatile*)&buf20 = buf;
    *(void* volatile*)&steps->end = buf;
    *(void* volatile*)&steps->begin = buf;
    *(void* volatile*)&steps->cap = (char*)buf + 0x40;
    *(float volatile*)&f68 = 0.0f;
    *(uint8_t volatile*)&b7c = 0;
    *(void* volatile*)&a80 = 0;
    *(void* volatile*)&a84 = 0;
    *(void* volatile*)&a88 = 0;
    *(void* volatile*)&a8c = 0;
    *(void* volatile*)&a90 = 0;
    *(void* volatile*)&a94 = 0;
    *(void* volatile*)&a98 = 0;
    *(void* volatile*)&a9c = 0;
    *(void* volatile*)&aa0 = 0;
    *(void* volatile*)&aa4 = 0;
    return this;
}

// @ 0x00e313c0
void CardView::update(float dt)
{
    if (b7c) {
        f68 -= dt * 0.4f;
        if (f68 <= 0.0f) {
            b7c = 0;
            f68 = 0.0f;
        }
        if (f68 <= 0.0f) {
            ((CardWindow*)a94)->SetFlag(1, 0);
            return;
        }
        ((CardWindow*)a94)->SetFlag(1, 1);
    }
    else {
        if (f68 >= 1.0f) {
            ((CardWindow*)a88)->SetFlag(1, 1);
            ((CardWindow*)a90)->SetFlag(1, 1);
            ((CardWindow*)a98)->SetFlag(1, 1);
            return;
        }
        for (Step* i = mSteps.begin(), *iEnd = mSteps.end(); i != iEnd; ++i) {
            const float f = min_(i->mfLeft, i->mfRate * dt);
            f68 += f;
            i->mfLeft -= f;
            if (i->mfLeft <= 0.0f)
                mSteps.erase(i);
        }
        if (!(f68 > 0.0f))
            return;
        ((CardWindow*)a94)->SetFlag(1, 1);
    }
    ((CardWindow*)a94)->SetLocation(
        (*(float*)((char*)this + 0x74) - *(float*)((char*)this + 0x6c)) * f68,
        *(float*)((char*)this + 0x78) - *(float*)((char*)this + 0x70));
}

// @ 0x00e31550
void CardView::hide()
{
    ((void(__thiscall*)(void*, int, int))(*(void***)a84)[0x7c / 4])(a84, 1, 1);
    ((void(__thiscall*)(void*, int, int))(*(void***)a88)[0x7c / 4])(a88, 1, 0);
    ((void(__thiscall*)(void*, int, int))(*(void***)a8c)[0x7c / 4])(a8c, 1, 0);
    ((void(__thiscall*)(void*, int, int))(*(void***)a90)[0x7c / 4])(a90, 1, 0);
    ((void(__thiscall*)(void*, int, int))(*(void***)a94)[0x7c / 4])(a94, 1, 0);
    ((void(__thiscall*)(void*, int, int))(*(void***)a98)[0x7c / 4])(a98, 1, 0);
    ((void(__thiscall*)(void*, int, int))(*(void***)aa4)[0x7c / 4])(aa4, 1, 0);
    Vec1c* v = (Vec1c*)((char*)this + 0x10);
    f68 = 0.0f;
    ((void (__thiscall*)(void*, void*, void*))&Fd018d0)(v, v->begin, v->end);
    b7c = 0;
}

// @ 0x00e315f0
void CardView::add(uint32_t a, uint32_t b)
{    struct CardPair { float x; float y; };
    struct CardVec {
        CardPair* mpBegin;
        CardPair* mpEnd;
        CardPair* mpCap;
    };
    CardPair local;
    local.x = *(float*)&a;
    local.y = *(float*)&b;
    CardVec* vec = (CardVec*)((char*)this + 0x10);
    CardPair* __restrict end = vec->mpEnd;
    if (end < vec->mpCap) {
        vec->mpEnd = end + 1;
        if (end)
            *end = local;
        return;
    }
    ((FixedVec8*)vec)->DoInsertValue((PairIU*)end, *(PairIU*)&local);}

// @ 0x00e31650
void CardView::show()
{
    Vec1c* v = (Vec1c*)&mSteps;
    ((void (__thiscall*)(void*, void*, void*))&Fd018d0)(v, v->begin, v->end);
    b7c = 1;
}

// @ 0x00e33d40
void __stdcall SetSporepediaLargeAssetValue(void* pValue)
{
    ((IPropertyList*)SP::PropertyManager())->SetProperty(0x120b89ce, pValue);
}

// @ 0x00e33d60
void cSPUISwatchView::AddConfiguredModelKey()
{
    ((SP::cSPSwatch_s005f_5080*)this)->AddModelKey((const EA::ResourceMan::Key&)mConfiguredModelKey);
}

// @ 0x00e33d70
void cSPUISwatchView::ShutdownView()
{
    if (mpEffectA) {
        mpEffectA->Stop(true);
        mpEffectA = 0;
    }
    if (mpEffectB) {
        mpEffectB->Stop(true);
        mpEffectB = 0;
    }
    ((SP::cSPSwatch_s005f_5f20*)this)->Shutdown();
}

// @ 0x00e33de0
cUISporepediaPlanetLargeAssetView::cUISporepediaPlanetLargeAssetView()
{
    for (int i = 0; i < 5; ++i)
        mpEffects[i] = 0;
    mbVisible = false;
    mbInitialized = false;
    mbPending = false;
}

// @ 0x00e33e70
cUISporepediaPlanetLargeAssetView::~cUISporepediaPlanetLargeAssetView()
{
}

// @ 0x00e33f30
void cUISporepediaPlanetLargeAssetView::Destroy()
{
    mbVisible = false;
    if (mpMessageListener) {
        SP::SwatchManager()->ReleaseSwatch((SP::cSPSwatch_s005f_07e0*)mpMessageListener.Get());
        mpMessageListener = 0;
    }
    if (mpLayout) {
        mpLayout->Shutdown(1);
        mpLayout = 0;
    }
}

// @ 0x00e33f90
void cUISporepediaPlanetLargeAssetView::ReleaseWindows()
{
    if (!mbInitialized)
        return;
    if (mpColourCfg) {
        FUN_0066bf20(mpColourCfg.Get());
        mpColourCfg = 0;
    }
    if (mpIcon2Window)
        mpIcon2Window->RemoveProc((EA::UTFWin::IWinProc*)(PA_Agg*)this);
    mpIcon2Window = 0;
    mpTitleWindow = 0;
    mpDescriptionWindow = 0;
    mbInitialized = false;
}

struct il2c_vc0_s00e34020 {
    virtual void s0();
};
struct il2c_vc1_s00e34020 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00e34020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
struct il2c_vc3_s00e34020 {
    virtual void s0();
};
struct il2c_vc4_s00e34020 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00e34020 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc6_s00e34020 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc7_s00e34020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc8_s00e34020 {
    virtual void s0();
};
struct il2c_vc9_s00e34020 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s00e34020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc11_s00e34020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc12_s00e34020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc13_s00e34020 {
    virtual void s0();
};
struct il2c_vc14_s00e34020 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc15_s00e34020 {
    virtual ~il2c_vc15_s00e34020();
};
extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_013ffd4c[];
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00e34020
void cUISporepediaPlanetLargeAssetView::LoadLayout()
{
    int t1061, t1097, t1130;
    int t1002 = (int)this;
    if (mbInitialized == 0) {
        int t1006 = (int)((cSPUILayout*)*(int*)((char*)t1002 + 16))->FindWindowByID((unsigned int)(-205071335), true);
        int t1009 = *(int*)((char*)t1002 + 24);
        if (t1006 != t1009) {
            if (t1006 != 0) {
                ((il2c_vc0_s00e34020*)t1006)->s0();
            }
            *(int*)((char*)t1002 + 24) = t1006;
            if (t1009 != 0) {
                ((il2c_vc1_s00e34020*)t1009)->s1();
            }
        }
        int t1023 = *(int*)((char*)t1002 + 24);
        if (t1023 != 0) {
            int t1025 = t1002 + 4;
            ((il2c_vc2_s00e34020*)t1023)->s65((int)(hs_bind(t1025)));
            SetWindowAreaToParent_00806bf0((UIWindowInterface*)((unsigned int)*(int*)((char*)t1002 + 24)));
        }
        int t1035 = (int)((cSPUILayout*)*(int*)((char*)t1002 + 16))->FindWindowByID(1406598697, true);
        int t1038 = *(int*)((char*)t1002 + 28);
        if (t1035 != t1038) {
            if (t1035 != 0) {
                ((il2c_vc3_s00e34020*)t1035)->s0();
            }
            *(int*)((char*)t1002 + 28) = t1035;
            if (t1038 != 0) {
                ((il2c_vc4_s00e34020*)t1038)->s1();
            }
        }
        if (*(int*)((char*)t1002 + 28) != 0) {
            int t1052 = *(int*)((char*)t1002 + 44);
            if (t1052 != 0) {
                if (((int)((il2c_vc5_s00e34020*)t1052)->s3()) != 0) {
                    t1061 = (int)((il2c_vc6_s00e34020*)*(int*)((char*)t1002 + 44))->s3();
                } else {
                    t1061 = (int)g_013ffd4c;
                }
                ((il2c_vc7_s00e34020*)*(int*)((char*)t1002 + 28))->s32(t1061);
            }
        }
        int t1071 = (int)((cSPUILayout*)*(int*)((char*)t1002 + 16))->FindWindowByID(1406598698, true);
        int t1074 = *(int*)((char*)t1002 + 32);
        if (t1071 != t1074) {
            if (t1071 != 0) {
                ((il2c_vc8_s00e34020*)t1071)->s0();
            }
            *(int*)((char*)t1002 + 32) = t1071;
            if (t1074 != 0) {
                ((il2c_vc9_s00e34020*)t1074)->s1();
            }
        }
        if (*(int*)((char*)t1002 + 32) != 0) {
            int t1088 = *(int*)((char*)t1002 + 44);
            if (t1088 != 0) {
                if (((int)((il2c_vc10_s00e34020*)t1088)->s4()) != 0) {
                    t1097 = (int)((il2c_vc11_s00e34020*)*(int*)((char*)t1002 + 44))->s4();
                } else {
                    t1097 = (int)g_013ffd4c;
                }
                ((il2c_vc12_s00e34020*)*(int*)((char*)t1002 + 32))->s32(t1097);
            }
        }
        int t1107 = (int)((cSPUILayout*)*(int*)((char*)t1002 + 16))->FindWindowByID(98970160, true);
        int t1110 = *(int*)((char*)t1002 + 36);
        if (t1107 != t1110) {
            if (t1107 != 0) {
                ((il2c_vc13_s00e34020*)t1107)->s0();
            }
            *(int*)((char*)t1002 + 36) = t1107;
            if (t1110 != 0) {
                ((il2c_vc14_s00e34020*)t1110)->s1();
            }
        }
        int t1124 = (int)operator new[](32, (char const *)g_013f6b3c, 0, 0, (char const *)0, 0);
        if (t1124 != 0) {
            t1130 = (int)FUN_0066bd40((void *)t1124);
        } else {
            t1130 = 0;
        }
        int t1133 = *(int*)((char*)t1002 + 40);
        if (t1130 != t1133) {
            if (t1130 != 0) {
                *(int*)((char*)t1130 + 4) += 1;
            }
            *(int*)((char*)t1002 + 40) = t1130;
            if (t1133 != 0) {
                int t1134 = *(int*)((char*)t1133 + 4);
                *(int*)((char*)t1133 + 4) = (int)(t1134 + (-1));
                if (t1134 + (-1) == 0) {
                    *(int*)((char*)t1133 + 4) = 1;
                    delete (il2c_vc15_s00e34020*)t1133;
                }
            }
        }
        ((ColourCfg*)*(int*)((char*)t1002 + 40))->FUN_0066bd80((cSPUILayout_s0066_afd0 *)((unsigned int)*(int*)((char*)t1002 + 16)));
        mbInitialized = 1;
    }
}

// @ 0x00e34220
cSPUISwatchView::cSPUISwatchView()
: mpUnused184(0), mpUnused188(0)
{
}

struct cMWObject_00e34290;
struct cModelWorld_00e34290 {
#define MW_S4(n) virtual void f##n##a(); virtual void f##n##b(); virtual void f##n##c(); virtual void f##n##d();
    MW_S4(0) MW_S4(1) MW_S4(2) MW_S4(3) MW_S4(4) MW_S4(5) MW_S4(6) MW_S4(7)
    MW_S4(8) MW_S4(9) MW_S4(10) MW_S4(11) MW_S4(12) MW_S4(13) MW_S4(14) MW_S4(15)
    MW_S4(16) MW_S4(17) MW_S4(18) MW_S4(19) MW_S4(20) MW_S4(21) MW_S4(22)
#undef MW_S4
    virtual void ReleaseModel(cMWObject_00e34290* obj, bool bGroup); // slot 92 (+0x170)
};
struct cMWObject_00e34290 {
    cModelWorld_00e34290* mpWorld;  // +0x00
    uint32_t mFlags;                // +0x04
    char mPad08[0x38];              // +0x08..+0x3f
    int32_t mRefCount;              // +0x40
};

// @ 0x00e34290
cSPSwatchView::~cSPSwatchView()
{
    _ReadWriteBarrier();
    if (mpExtra)
        mpExtra->Release();
    if (mpTarget)
        mpTarget->Release();
    if (mpSwatchRef) {
        cMWObject_00e34290* pObj = reinterpret_cast<cMWObject_00e34290*>(mpSwatchRef);
        int32_t count = pObj->mRefCount;
        if (count > 1) {
            pObj->mRefCount = count - 1;
        } else {
            pObj->mpWorld->ReleaseModel(pObj, ((pObj->mFlags >> 31) & 1) != 0);
        }
    }
}

float gImpostorModelRotationRate;                                            // 0x016ac604
float gRingEffectRotationRate;                                            // 0x016ac614
uint32_t gRingEffectID;                                     // 0x016ac624
float g_16ac660;                                            // 0x016ac660
cSPVector3 g_16ac654;                                       // 0x016ac654
rw::math::fpu::Matrix33Template<float, 0> g_16ac630;        // 0x016ac630
// cSPTransform as this object file builds it: the constructor is inline here.
struct SwatchTransform_00e34310 {
    uint16_t   mFlags;
    uint16_t   mModificationCount;
    cSPVector3 mTranslation;
    float      mScale;
    rw::math::fpu::Matrix33Template<float, 0> mRotation;
    SwatchTransform_00e34310() : mFlags(0), mModificationCount(0), mTranslation(g_16ac654), mScale(1.0f) {
        mRotation.Assign(g_16ac630);
    }
};

// @ 0x00e34310
void cSPSwatchView::Update(uint32_t delta)
{
    reinterpret_cast<SP::cSPSwatch*>(this)->SP::cSPSwatch::Update(delta);
    float time = (float)delta;
    float angle = time / gImpostorModelRotationRate;
    angle *= g_16ac660;
    cSPSwatchModel* pModel = (cSPSwatchModel*)mpCreature;
    if (pModel) {
        FUN_00e20f10(pModel, DAT_016ac5ec);
        ((cSPTransform*)&pModel->mTransform)->PreRotateY(angle);
    }
    if (mpSwatchRef) {
        FUN_00e20f10(mpSwatchRef, DAT_016ac5ec);
        ((cSPTransform*)&((cSPSwatchModel*)mpSwatchRef)->mTransform)->PreRotateY(angle);
    }
    if (mpTarget) {
        float targetAngle = time / gRingEffectRotationRate;
        targetAngle *= g_16ac660;
        SwatchTransform_00e34310 transform;
        mpTarget->v20(transform);
        ((SP::cTransform*)&transform)->RotateZ(targetAngle);
        mpTarget->v18(transform);
    }
}

// @ 0x00e34470
void cAssetSwatchWidget::InitLayout()
{
    cSPUILayout_s00e3_4290* pNew = (cSPUILayout_s00e3_4290*)operator new[](0x18, kAllocNameUI, 0, 0, 0, 0);
    if (pNew)
        pNew = (cSPUILayout_s00e3_4290*)new ((void*)pNew) cSPUILayout;
    else
        pNew = 0;
    cSPUILayout_s00e3_4290* pOld = mpLayout;
    if (pNew != pOld) {
        if (pNew)
            pNew->v04();
        mpLayout = pNew;
        if (pOld)
            pOld->v08();
    }
    ((cSPUILayout*)mpLayout)->Init(EA::ResourceMan::Key(0xf0f17503, 0x0510a95b, 0x40464100), true, 0x05b598fa);
    ((cSPUILayout*)mpLayout)->SetParentWin((EA::UTFWin::IWindow*)mpParent, true, 0x05b598fa);
    mpLayout->SetReloadCallback(ReloadAssetSwatch, this);
    ((cUISporepediaPlanetLargeAssetView*)this)->LoadLayout();
}

// cSPTransform::PostTranslateBy, inline here
static __forceinline void TranslateBy(cSPTransform& transform, const cSPVector3& offset)
{
    cSPVector3& translation = transform.mTranslation;
    const float x = translation.x + offset.x;
    const float y = translation.y + offset.y;
    const float z = translation.z + offset.z;
    translation.x = x;
    translation.y = y;
    translation.z = z;
    transform.mFlags |= cSPTransform::kHasTranslation;
    transform.mModificationCount++;
}
typedef void (Cam::*SetTargetFn_00e34540)(cSPVector3, bool);
typedef void (__thiscall* SwatchInitFn_00e34540)(void* self, int key, int window, int parent, int a, int b, int lod, int c);
typedef EA::AutoRefCount<SwatchEffect_00e34540> SwatchEffectRef;

// @ 0x00e34540
void cSPSwatchView::InitSwatch(const ViewRecord& key, const ViewRecord& outer, uint32_t window, uint32_t effectID, uint32_t effectGroup)
{
    (ViewRecord&)m17c = outer;
    ((cSPSwatch_s005f_2260*)this)->SetShowName(false);
    ((SwatchInitFn_00e34540)&FUN_005f4f80)(this, (int)&key, window, 0, 0, 1, 1, -1);
    const cSPVector3& offset = (const cSPVector3&)DAT_016ac5ec;
    if (cSPSwatchModel* const pModel = (cSPSwatchModel*)mpCreature) {
        TranslateBy((cSPTransform&)pModel->mTransform, offset);
        FUN_00e210b0(pModel);
    }
    ((SP::cSPSwatch*)this)->SetEditorCameraController(true);
    if (SwatchObject_00e34540* const pCamera = ((SwatchManager_00e34540*)SP::SwatchManager())->GetCameraManager()->GetActiveCamera()) {
        if (Cam* const pController = (Cam*)pCamera->AsInterface(0x29da727))
            (pController->*reinterpret_cast<SetTargetFn_00e34540>(&Cam::SetSomething))(offset, true);
    }
    *(RefPtr*)&mpSwatchRef = (Counted_s0047_8930*)mpModelsEnd[-1];
    if (mpSwatchRef)
        FUN_00e210b0(mpSwatchRef);
    for (uint32_t i = 0, count = mpModelsEnd - mpModelsBegin; i < count; ++i)
        TranslateBy((cSPTransform&)mpModelsBegin[i]->mTransform, offset);

    SwatchEffectWorld_00e34540* const pEffects = ((SwatchView3D_00e34540*)mPad10)->GetEffectWorld();
    if (pEffects && (effectID | effectGroup) != 0) {
        SwatchEffectRef& effect = (SwatchEffectRef&)mpTarget;
        if (pEffects->CreateVisualEffect(effectID, effectGroup, effect.AsPPTypeParam())) {
            SwatchTransform_00e34310 transform;
            ((cSPTransform&)transform).SetTranslation(offset);
            effect->SetSourceTransform(&transform);
            effect->Start(0);
        }
    }
    const uint32_t ringEffectID = gRingEffectID;
    if (pEffects && ringEffectID != 0) {
        SwatchEffectRef& ring = (SwatchEffectRef&)mpExtra;
        if (pEffects->CreateVisualEffect(ringEffectID, 0, ring.AsPPTypeParam())) {
            SwatchTransform_00e34310 transform;
            ((cSPTransform&)transform).SetTranslation(offset);
            ring->SetSourceTransform(&transform);
            ring->Start(0);
        }
    }
}

// The slot message (size 0x40): the payload base is constructed first and laid out after the interface.
struct MessageData_00e34a00 {
    unsigned int mData[12];
    MessageData_00e34a00() { mData[10] = 0; }
};
struct AtomicInt_00e34a00 {
    volatile long mnValue;
    AtomicInt_00e34a00(long value) { _InterlockedExchange(&mnValue, value); }
};
struct MessageInterface_00e34a00 {
    virtual void Slot0() = 0;
    virtual void AddRef();
    virtual void Release();
    AtomicInt_00e34a00 mnRefCount;   // +0x04
    MessageInterface_00e34a00() : mnRefCount(0) {}
};
struct SlotMessage_00e34a00 : MessageData_00e34a00, MessageInterface_00e34a00 {
    unsigned int mField38;   // +0x38
    unsigned int mField3C;   // +0x3c
    SlotMessage_00e34a00() : mField38(0) {}
    ~SlotMessage_00e34a00();   // 0x00421cf0
    virtual void Slot0();
};
struct MessageServer_00e34a00 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual void Post(unsigned int id, MessageInterface_00e34a00* message, int flags);   // +0x14
};
struct UIMessage_00e34a00 {
    uint32_t pad00[2];
    uint32_t mType;            // +0x08
    uint32_t mSource;          // +0x0c
    uint32_t pad10;
    uint32_t mValue;           // +0x14
};
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };   // 0x00ce6950, SPGonzago/SmallFunctions.cpp
struct StarRecordRef_00e34a00 : cStarRecordRef_s00ce_6950 {};
struct SpaceObject_00e34a00 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c(); virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74(); virtual void s78(); virtual void s7c(); virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c(); virtual void s90(); virtual void s94(); virtual void s98(); virtual void s9c(); virtual void sa0(); virtual void sa4(); virtual void sa8(); virtual void sac(); virtual void sb0(); virtual void sb4();
    virtual StarRecordRef_00e34a00* GetStarRecordRef();   // +0xb8
};
struct CastBase_00e34a00 {
    virtual void s00(); virtual void s04(); virtual void s08();
    virtual SpaceObject_00e34a00* Cast(uint32_t type);   // +0x0c
};
struct AssetBase_00e34a00 { virtual void s00(); uint32_t pad04[3]; };
struct Asset_00e34a00 : AssetBase_00e34a00, CastBase_00e34a00 {};   // the castable base is at +0x10
static inline MessageServer_00e34a00* GetMessageServer_00e34a00() { return (MessageServer_00e34a00*)SP::MessageServer(); }

// @ 0x00e34a00
bool cAssetSwatchWidget::HandleMessage(void*, const UIMessage_00e34a00* message)
{
    switch (message->mType) {
    case 0x17:
        if (message->mSource != 0x74174c59)
            break;
        GetMessageServer_00e34a00()->Post(0x14ac4938, 0, 0);
        return true;
    case 0x18:
        if (message->mSource == 0x626c7e8) {
            Asset_00e34a00* const asset = mpAssetObject;
            if (asset) {
                SpaceObject_00e34a00* const object = asset->Cast(0x5b6b834);
                if (object) {
                    SlotMessage_00e34a00 notification;
                    notification.mData[0] = (unsigned int)object->GetStarRecordRef()->GetCommContext();
                    notification.mData[2] = message->mValue;
                    GetMessageServer_00e34a00()->Post(0x68996fb, &notification, 0);
                    return true;
                }
            }
        }
        break;
    }
    return false;
}

// @ 0x00e34af0
// what CreateSwatch calls, as retail calls them
void __stdcall FUN_00b7d440(int value, int a2, unsigned flags, int* p4, int* p5, int* p6, int a7, int* p8, int* p9);  // 0x00b7d440
struct SwatchView_e34af0 {
    virtual void AddRef();
    virtual void Release();
};
struct SwatchCast_e34af0 { SwatchView_e34af0* FUN_005f0ca0(); };
extern "C" const char kAllocNameUI[];                       // 0x013f6b3c
void cAssetSwatchWidget::CreateSwatch()
{
    ViewRecord found;
    ViewRecord alt;
    alt.m00 = 0; alt.m04 = 0; alt.m08 = 0;
    found.m00 = 0; found.m04 = 0; found.m08 = 0;
    ((void (__thiscall*)(void*))&FUN_00b7d440)((void*)((void* (__stdcall*)(ViewRecord, int, int, int, int, ViewRecord*, ViewRecord*))&SP::PlanetImpostorManager)(mRecordKey, 0, 0, 0, 0, &alt, &found));
    if (alt.m00 != 0 && mpAsset != 0) {
        void* mem = operator new[](0x194, kAllocNameUI, 0, 0, 0, 0);
        void* view;
        if (mem != 0)
            view = new (mem) cSPUISwatchView();
        else
            view = 0;
        typedef SwatchView_e34af0* (SwatchCast_e34af0::*NoArgCreate)();
        SwatchView_e34af0* pNew = (((SwatchCast_e34af0*)((void* (__stdcall*)(void*))&SP::SwatchManager)(view))->*reinterpret_cast<NoArgCreate>(&SP::cSPSwatchManager::CreateSwatch))();
        SwatchView_e34af0* pOld = (SwatchView_e34af0*)mpView;
        if (pNew != pOld) {
            if (pNew != 0)
                pNew->AddRef();
            mpView = (cSPSwatchView*)pNew;
            if (pOld != 0)
                pOld->Release();
        }
        ((cSPSwatchView*)mpView)->InitSwatch(alt, found, (uint32_t)(intptr_t)mpAsset, m40, m44);
    }
}

// forward declarations for 0x00e34bd0
struct ResKey_s00e34bd0 { int m0; int m1; int m2; };
struct RefObject_s00e34bd0 { virtual void AddRef() throw(); virtual void Release() throw(); };
struct RefPtr_s00e34bd0 {
    int p;
    __forceinline RefPtr_s00e34bd0& operator=(int q) { if (q != p) { int old = p; if (q) ((RefObject_s00e34bd0*)q)->AddRef(); p = q; if (old) ((RefObject_s00e34bd0*)old)->Release(); } return *this; }
};
struct Secondary_s00e34bd0 { virtual void AddRef(); virtual void Release(); virtual void v2(); virtual int Cast(int id); };
struct PropSource_s00e34bd0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int GetPropertyList(int id, int* out);
};
namespace SP { namespace Pollen { struct PropChangeNotifier { bool Notify(SP::cPropertyList* pList); }; } }
#define STANDIN_STARS_00e34bd0
#include "SPGonzago/StandInCallees.h"
struct cVec3;
struct cPlanetRef { int GetCommContext(); };
struct SimPlanet { void* GetNameRow(bool wantCol0) const; };
struct IPlanet_s00b7daf0;
struct cPlanetRegistry_s00b7daf0 { void FUN_00b7daf0(IPlanet_s00b7daf0* planet); };
int __stdcall FUN_00b7d4f0(int* p);
extern "C" int __cdecl FUN_01046fc0(...);
extern "C" unsigned char g_015a57d0[];
struct Asset_s00e34bd0 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual int GetRecord();
};
struct Castable_s00e34bd0 {   // the found window, Cast is slot 3
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int Cast(int id);
};
struct Control_s00e34bd0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void SetState(int, int);
};
struct PlanetRef_s00e34bd0 {   // released through slot 48
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void Release();
};
struct SwatchView_s00e34bd0 {
    char pad_0[16];
    cSPUILayout* mpLayout;
    RefPtr_s00e34bd0 f_14;
    char pad_18[20];
    int f_2c;
    char pad_30[16];
    int f_40;
    int f_44;
    unsigned char f_48;
    char pad_49[1];
    unsigned char f_4a;
    __forceinline bool Show(int nMode, Asset_s00e34bd0* pAsset);
};
bool SwatchView_s00e34bd0::Show(int nMode, Asset_s00e34bd0* pAsset)
{
    int x8;
    this->f_48 = 1;
    Asset_s00e34bd0** op1 = (Asset_s00e34bd0**)&this->f_2c;
    Asset_s00e34bd0* obj1 = *op1;
    if (pAsset != obj1) {
        if (pAsset != 0) {
            ((Secondary_s00e34bd0*)((int)pAsset + 16))->AddRef();
        }
        this->f_2c = (int)pAsset;
        if (obj1 != 0) {
            ((Secondary_s00e34bd0*)((int)obj1 + 16))->Release();
        }
    }
    this->f_14 = nMode;
    ((cAssetSwatchWidget*)this)->InitLayout();
    Asset_s00e34bd0* obj2 = 0;
    *&x8 = (int)obj2;
    PropSource_s00e34bd0* obj3 = (PropSource_s00e34bd0*)SP::PropertyManager();
    Asset_s00e34bd0* obj4 = (Asset_s00e34bd0*)x8;
    PropSource_s00e34bd0* obj5 = obj3;
    if (obj4 != obj2) {
        Asset_s00e34bd0* r1042 = (Asset_s00e34bd0*)x8;
        *&x8 = (int)obj2;
        if (r1042 != 0) {
            r1042->v1();
        }
    }
    if ((unsigned char)obj5->GetPropertyList(302746062, &x8) != 0) {
        ((SP::Pollen::PropChangeNotifier*)g_015a57d0)->Notify((SP::cPropertyList*)x8);
    }
    if (pAsset != obj2) {
        Asset_s00e34bd0* obj6 = (Asset_s00e34bd0*)((Secondary_s00e34bd0*)((int)pAsset + 16))->Cast(95860788);
        if (obj6 != obj2) {
            int x4;
            int obj7 = obj6->GetRecord();
            *(ResKey_s00e34bd0*)((char*)this + 0x34) = (const ResKey_s00e34bd0&)((SP::cPlanetRecord*)obj7)->GetGeneratedTerrainKey();
            int n1 = (int)this + 52;
            PlanetRef_s00e34bd0* obj8 = 0;
            if (((SP::cStarMap_s0104_4360*)FUN_01046fc0())->FindEntryByLongId(((cPlanetRef*)obj7)->GetCommContext(), 1484749511, (unsigned int)obj8) != 0) {
                cSPUILayout* obj9 = this->mpLayout;
                if (obj9 != (cSPUILayout*)obj8) {
                    Castable_s00e34bd0* obj10 = (Castable_s00e34bd0*)obj9->FindWindowByID(103204840, true);
                    if (obj10 != (Castable_s00e34bd0*)obj8) {
                        Control_s00e34bd0* obj11 = (Control_s00e34bd0*)obj10->Cast(-1898807686);
                        if (obj11 != (Control_s00e34bd0*)obj8) {
                            obj11->SetState(4, 1);
                        }
                    }
                }
            }
            *&x4 = (int)obj8;
            ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)obj7, (n00bb59b0::cPlanet**)&x4);
            PlanetRef_s00e34bd0* obj12 = (PlanetRef_s00e34bd0*)x4;
            if (obj12 != obj8) {
                this->f_40 = (int)((SimPlanet*)obj12)->GetNameRow(obj8 != 0);
                this->f_44 = (int)obj8;
            }
            int r1 = (int)SP::PlanetImpostorManager();
            int r2 = ((int (__thiscall*)(int, int))&FUN_00b7d4f0)(r1, n1);
            this->f_4a = r2;
            if ((unsigned char)r2 != 0) {
                ((cAssetSwatchWidget*)this)->CreateSwatch();
            } else {
                PlanetRef_s00e34bd0* obj13 = (PlanetRef_s00e34bd0*)x4;
                if (obj13 != obj8) {
                    ((cPlanetRegistry_s00b7daf0*)r1)->FUN_00b7daf0((IPlanet_s00b7daf0*)obj13);
                }
            }
            PlanetRef_s00e34bd0* obj14 = (PlanetRef_s00e34bd0*)x4;
            if (obj14 != 0) {
                obj14->Release();
            }
        }
    }
    Asset_s00e34bd0* obj15 = (Asset_s00e34bd0*)x8;
    if (obj15 != 0) {
        obj15->v1();
    }
    return true;
}
// @ 0x00e34bd0
bool cAssetSwatchWidget::HandleMessage2(int nMode, Asset_s00e34bd0* pAsset, int, int, int)
{
    return ((SwatchView_s00e34bd0*)this)->Show(nMode, pAsset);
}

// @ 0x00e34da0
void cAssetView::RefreshRecord(uint32_t flags)
{
    if (!mbRecordValid) {
        cNounTag* pTag = ResolveNounTag(&mRecord);
        mbRecordValid = pTag->IsValid();
        if (mbRecordValid)
            ((cAssetSwatchWidget*)this)->CreateSwatch();
    }
    if (mpHolder)
        mpHolder->Release();
    (void)flags;
}

// @ 0x00e34eb0
bool cToolButton::SetTool(uint32_t toolId, uint32_t data)
{
    switch (toolId) {
    case 0x03e9a620:
        mbActive = true;
        mToolId = data;
        return true;
    case 0x03e9a625:
        mbActive = false;
        mToolId = 0;
        return true;
    }
    return false;
}

struct CmdObjBase { CmdObjBase* BaseCtor(); };                      // 0x008014a0
struct cSPUIRolloverCivCityVehicleCtor { cSPUIRolloverCivCityVehicleCtor* Initialize(); int mWords[0x20]; };        // 0x00e2a640
namespace civroll { struct cSPUIRolloverCivRelationship_s00e2_b9d0 { cSPUIRolloverCivRelationship_s00e2_b9d0(); int mWords[0x40]; }; }   // 0x00e2c920
struct RolloverCityPanel { RolloverCityPanel(); int mWords[0x2c]; };                    // 0x00e2b8e0
namespace SP { class cSPUICursorManager; cSPUICursorManager* CursorManager(); }                                     // 0x0067cab0
struct cSPUILoyaltyMeter_s00e0_79e0 { cSPUILoyaltyMeter_s00e0_79e0(); int mWords[0xd]; };                          // 0x00e079e0
struct CursorTableView { bool AddCursor(uint32_t id, const wchar_t* name, bool load, int hotspotX, int hotspotY); };   // 0x00802050
struct RolloverPart {                   // a counted rollover panel
    virtual int AddRef(); virtual int Release();
    virtual void r00(); virtual void r01(); virtual void r02(); virtual void r03(); virtual void r04(); virtual void r05();
    virtual void Hide();                // +0x20
};
struct RolloverPartRef {
    RolloverPart* p;
    RolloverPartRef() : p(0) {}
    __forceinline void operator=(void* object)
    {
        RolloverPart* const next = (RolloverPart*)object;
        RolloverPart* const old = p;
        if (next != old) {
            if (next)
                next->AddRef();
            p = next;
            if (old)
                old->Release();
        }
    }
};
struct __declspec(novtable) RolloverCommands {
    unsigned mFlags;
    __forceinline RolloverCommands() { ((CmdObjBase*)this)->BaseCtor(); }
    virtual void c00() = 0;
};
struct RolloverListener { RolloverListener() {} virtual bool HandleMessage(unsigned id, void* data) = 0; };
struct RolloverMessages { virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03(); virtual void m04(); virtual void m05(); virtual void m06(); virtual void m07(); virtual void m08(); virtual void AddListener(RolloverListener* listener, unsigned id); };   // +0x24
struct cSPUIRollovers : RolloverCommands, RolloverListener {      // 0x28 bytes
    bool            mbC;                // +0x0c
    RolloverPartRef mCity;              // +0x10
    RolloverPartRef mVehicle;           // +0x14
    RolloverPartRef mRelationship;      // +0x18
    RolloverPartRef mLoyalty;           // +0x1c
    bool            m20, m21, m22;      // +0x20
    int             m24;                // +0x24
    cSPUIRollovers();                                                                               // 0x00e34f40
    virtual void c00() = 0;
};
// @ 0x00e34f40
cSPUIRollovers::cSPUIRollovers()
    : mbC(false), m24(0)
{
    mCity = new ("UI/CursorAttachment", 0, 0, 0, 0) RolloverCityPanel;
    void* const vehicle = operator new(sizeof(cSPUIRolloverCivCityVehicleCtor), "UI/CursorAttachment", 0, 0, 0, 0);
    mVehicle = vehicle ? ((cSPUIRolloverCivCityVehicleCtor*)vehicle)->Initialize() : 0;
    mRelationship = new ("UI/CursorAttachment", 0, 0, 0, 0) civroll::cSPUIRolloverCivRelationship_s00e2_b9d0;
    CursorTableView* const cursors = (CursorTableView*)SP::CursorManager();
    mLoyalty = new ("UI", 0, 0, 0, 0) cSPUILoyaltyMeter_s00e0_79e0;
    mLoyalty.p->Hide();
    cursors->AddCursor(0x3570021, L"cursor_atk", true, 0, 0);
    cursors->AddCursor(0x3a204b0, L"cursor-no-opt", true, 0, 0);
    cursors->AddCursor(0x3febe41, L"cursor-more", true, 0, 0);
    cursors->AddCursor(0x56e3a22, L"cursor_goodie-hut", true, 0, 0);
    cursors->AddCursor(0x5d53800, L"cursor-claim-spicemine", true, 0, 0);
    cursors->AddCursor(0x600cd69, L"cursor-camera-translate", true, 0, 0);
    cursors->AddCursor(0x600cd6a, L"cursor-camera-aim", true, 0, 0);
    cursors->AddCursor(0x65245dd, L"cur-planner", true, 0, 0);
    if (RolloverMessages* const messages = (RolloverMessages*)SP::MessageServer()) {
        messages->AddListener(this, 0x3e9a620);
        messages->AddListener(this, 0x3e9a625);
    }
    m20 = false;
    m21 = false;
    m22 = false;
}

// @ 0x00e36150
cSPUITooltipPanel::cSPUITooltipPanel(float fSize, cSPUILayout_s00e3_6150* pLayout, SP::cRenderTargetRectID renderTarget)
    : m_pLayout10(pLayout), m_renderTarget14(renderTarget)
{
    m_rect20.l = 0.0f;
    m_rect20.t = 0.0f;
    for (int i = 0; i < 2; ++i)   // right and bottom
        (&m_rect20.r)[i] = fSize;
    m_pTargetWin1c = (UIWindowInterface*)m_pLayout10->GetWindow();
    m_pWindow0c = (UIWindowInterface*)(TooltipWindow*)::new (AllocAligned(0x20c, 4, "UI/UTFWin/Window",
        (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0())) WindowLayout();
    ((cSPUILayout*)(cSPUILayout_s00e3_6150*)m_pLayout10)->SetParentWin((EA::UTFWin::IWindow*)(UIWindowInterface*)m_pWindow0c, true, 0x5b598fa);
}

// @ 0x00e36260
cSPUITooltipPanel::~cSPUITooltipPanel()
{
    if (m_pLayout10 != nullptr) {
        ((cSPUILayout*)(cSPUILayout_s00e3_6150*)m_pLayout10)->SetParentWin((EA::UTFWin::IWindow*)(UIWindowInterface*)m_pTargetWin1c, false, 0x5b598fa);
    } else if (m_pTargetWin1c != nullptr) {
        m_pTargetWin1c->AddWindow(m_pWindow0c);
        m_pWindow0c->SetAreaRect(&m_rect20.l);
    }

    if (m_pTargetWin1c != nullptr)
        m_pTargetWin1c->Release();
    if (m_pLayout10 != nullptr)
        m_pLayout10->Release2();
    if (m_pWindow0c != nullptr)
        m_pWindow0c->Release();
}

struct il2c_vc0_s00e362f0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1_s00e362f0 {
    virtual void s0();
};
struct il2c_vc2_s00e362f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_vc3_s00e362f0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int, int);
};
struct il2c_vc4_s00e362f0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(float, float);
};
struct il2c_vc5_s00e362f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
};
struct il2c_vc6_s00e362f0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int, int, int);
};
struct il2c_vc7_s00e362f0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(float, float);
};
struct il2c_vc8_s00e362f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
};
struct il2c_vc9_s00e362f0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int, int);
};
struct il2c_vc10_s00e362f0 {
    virtual void s0(); virtual void s1();
};
struct C_007c3f70_s00e362f0 { void FUN_007c3f70(); };
struct il2c_Vf_s00e362f0 { float x, y, z, w; };
// @ 0x00e362f0
void cSPUITooltipPanel::Render(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int v_l372[93];
    il2c_Vf_s00e362f0 il2c_v0;
    int v_l388[4];
    int t1005 = (int)SP::WindowManager();
    ((C_007c3f70_s00e362f0*)&v_l372)->FUN_007c3f70();
    ((SP::cViewer*)&v_l372)->Init(false);
    ((SP::cViewer*)&v_l372)->SetRenderTarget(m_renderTarget14, true);
    int t1025 = (int)((il2c_vc0_s00e362f0*)t1005)->s1();
    if (t1025 != 0) {
        ((il2c_vc1_s00e362f0*)t1025)->s0();
    }
    int t1038 = (int)((il2c_vc2_s00e362f0*)t1025)->s13();
    il2c_v0.x = *(float*)t1038;
    il2c_v0.y = *(float*)((char*)t1038 + 4);
    il2c_v0.z = *(float*)((char*)t1038 + 8);
    il2c_v0.w = *(float*)((char*)t1038 + 12);
    ((il2c_vc3_s00e362f0*)t1005)->s2(*(int*)((char*)this + 12), 0);
    float t1057 = *(float*)((char*)this + 40) - *(float*)((char*)this + 32);
    ((il2c_vc4_s00e362f0*)t1005)->s3((float)t1057, (float)(*(float*)((char*)this + 44) - *(float*)((char*)this + 36)));
    ((il2c_vc5_s00e362f0*)t1005)->s9();
    (v_l388[0]) = ((int)&v_l372);
    (v_l388[1]) = 0;
    (v_l388[2]) = 0;
    (v_l388[3]) = 0;
    ((il2c_vc6_s00e362f0*)(int)Canvas_0067cad0())->s3((int)a1, (int)a2, ((int)&v_l388), (int)a4);
    ((il2c_vc7_s00e362f0*)t1005)->s3((float)(il2c_v0.z - il2c_v0.x), (float)(il2c_v0.w - il2c_v0.y));
    ((il2c_vc8_s00e362f0*)t1005)->s9();
    ((il2c_vc9_s00e362f0*)t1005)->s2(t1025, 0);
    ((il2c_vc10_s00e362f0*)t1025)->s1();
    ((SP::cViewer*)&v_l372)->SP::cViewer::~cViewer();
}

// @ 0x00e36480
cUITimedTooltip::cUITimedTooltip()
: m_nKey08(0),
      m_swA(0, false),
      m_swB(0, false),
      m_nTimeoutA(0),
      m_nTimeoutB(0),
      m_f50(0.0f),
      m_f54(0.0f),
      m_f58(0.0f),
      m_f5c(0.0f)
{
}

// @ 0x00e364d0
cUITimedTooltip::~cUITimedTooltip()
{
}

// @ 0x00e36500
void cUITimedTooltip::Shutdown()
{
    if (m_pLayout != nullptr)
        m_pLayout->Shutdown(1);
    m_pLayout.Reset();
    m_pWindow.Reset();
}

// @ 0x00e36540
void cUITimedTooltip::UpdateTimeoutA()
{    if (m_pLayout == nullptr)
        return;
    if (m_swA.mnStartTime == 0)
        return;
    if ((uint64_t)m_swA.GetElapsedTime() > (uint64_t)m_nTimeoutA) {
        m_pLayout->SetVisibility(true);
        EA::Stopwatch* pSw = &m_swA;
        pSw->mnStartTime = 0;
        pSw->mnTotalElapsedTime = 0;
    }}

// @ 0x00e365a0
void cUITimedTooltip::UpdateTimeoutB(UIWindowInterface* pWindow)
{    if (m_pLayout == nullptr)
        return;

    PositionPopupWindow(pWindow, m_pWindow, 0);

    if (m_swB.mnStartTime != 0) {
        if ((uint64_t)m_swB.GetElapsedTime() > (uint64_t)m_nTimeoutB) {
            m_pLayout->SetVisibility(true);
            EA::Stopwatch* pSw = &m_swB;
            pSw->mnStartTime = 0;
            pSw->mnTotalElapsedTime = 0;
            return;
        }
    }
    m_swA.Restart();}

// @ 0x00e36620
void cUITimedTooltip::Hide()
{
    if (m_pLayout == nullptr)
        return;
    if (!m_pLayout->IsVisible())
        return;
    m_pLayout->SetVisibility(false);
    m_swB.Restart();
}

// @ 0x00e36650
void* cUITimedTooltip::FindWindow(uint32_t nId, bool bFlag)
{
    void* result = nullptr;
    if (m_pLayout != nullptr)
        result = m_pLayout->FindWindowByID(nId, bFlag);
    return result;
}

static __forceinline bool IsEmpty(const UIRectangleF& rect)
{
    return rect.l == rect.r || rect.t == rect.b;
}
struct MovableRectangle : public UIRectangleF {
    __forceinline void SetPositionAndSize(float x, float y, float width, float height)
    {
        l = x;
        t = y;
        r = x + width;
        b = y + height;
    }
};
// The smallest rectangle that holds both. An empty one does not count.
static __forceinline UIRectangleF Union(const UIRectangleF& a, const UIRectangleF& b)
{
    if (IsEmpty(a))
        return b;
    if (IsEmpty(b))
        return a;
    UIRectangleF both;
    both.l = a.l < b.l ? a.l : b.l;
    both.t = a.t < b.t ? a.t : b.t;
    both.r = a.r > b.r ? a.r : b.r;
    both.b = a.b > b.b ? a.b : b.b;
    return both;
}

// @ 0x00e36670
// The rectangle that holds all child windows, with bDeep also their children.
UIRectangleF* __cdecl AccumulateBounds(UIRectangleF* pOut, EA::UTFWin::IWindow* pWindow, bool bDeep, bool bVisibleOnly)
{
    *pOut = UIRectangleF(0.0f, 0.0f, 0.0f, 0.0f);

    EA::UTFWin::WindowIterator it = pWindow->ChildBegin();
    EA::UTFWin::WindowIterator end = pWindow->ChildEnd();
    for (; it.mpNode != end.mpNode; it.mpNode = it.mpNode->mpNext) {
        EA::UTFWin::IWindow* const pChild = (EA::UTFWin::IWindow*)(g_listNodeOffset + (uint32_t)it.mpNode);
        if (!bVisibleOnly || (pChild->GetFlags() & 1)) {
            UIRectangleF area = *(const UIRectangleF*)&pChild->GetPhysicalArea();
            if (bDeep) {
                MovableRectangle inner;
                AccumulateBounds(&inner, pChild, bDeep, bVisibleOnly);
                inner.SetPositionAndSize(inner.l + area.l, inner.t + area.t, inner.r - inner.l, inner.b - inner.t);
                area = Union(area, inner);
            }
            *pOut = Union(*pOut, area);
        }
    }
    return pOut;
}

// ---- items of slice s00e36890 begin (lifted C++, byte-exact)
struct VC0_s00e36890 {
    virtual void s0();
    virtual void s1();
};
struct VC1_s00e36890 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
extern "C" void* const kRefCountBaseVtbl[];
extern "C" unsigned char g_01481c80[];      // 0x01481c80  cUITimedTooltip vtable
template<class T> __forceinline T& hs_bind_s00e36890(T& x) { T& r = x; return r; }
// ---- items of slice s00e36890 end

// @ 0x00e36890
extern "C" int __fastcall FUN_00e36890(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1009;
    unsigned char t5;
    int t1018;
    t1002 = (int)(self);
    *(int*)((char*)(hs_bind_s00e36890(t1002))) = (int)g_01481c80;
    t1003 = (int)(*(int*)((char*)(t1002) + 16));
    if (t1003 != (int)0) {
        ((VC0_s00e36890*)(t1003))->s1();
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 12));
    if (t1009 != (int)0) {
        ((VC1_s00e36890*)(t1009))->s2();
    }
    t5 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    *(int*)((char*)(t1002)) = (int)((int)(unsigned char*)kRefCountBaseVtbl);
    if (t5 != (unsigned char)0) {
        ::operator delete[]((void*)((unsigned int)(t1002)));
    }
    t1018 = (int)(t1002);
    return (int)(t1018);
}

// @ 0x00e368e0
void __cdecl ReloadTooltip(void* pUser, cSPUILayout* pLayout, bool bDisplay)
{
    if (!bDisplay)
        return;

    cUITimedTooltip* pTooltip = (cUITimedTooltip*)pUser;
    pTooltip->m_pWindow = (UIWindowInterface*)pTooltip->FindWindow(pTooltip->m_nKey08, true);
    if (pTooltip->m_pWindow == nullptr) {
        pTooltip->m_pLayout.Reset();
        return;
    }

    pTooltip->m_pLayout->SetVisibility(false);
    pTooltip->m_pWindow->SetFlag(true, false);
    pTooltip->m_pLayout->SetParentWin(nullptr, true, 0x5b598f6);

    UIRectangleF bounds;
    AccumulateBounds(&bounds, (EA::UTFWin::IWindow*)pTooltip->m_pWindow.get(), true, true);

    const UIRectangleF rect = *((IWinNode*)pTooltip->m_pWindow.get())->S38();
    pTooltip->m_f50 = bounds.l;
    pTooltip->m_f54 = bounds.t;
    pTooltip->m_f58 = (rect.r - rect.l) - bounds.r;
    pTooltip->m_f5c = (rect.b - rect.t) - bounds.b;
}

// @ 0x00e369f0
void cUITimedTooltip::UpdateLayout()

{
    if (m_pLayout == nullptr)
        return;

    UIRectangleF bounds;
    AccumulateBounds(&bounds, (EA::UTFWin::IWindow*)m_pWindow.get(), true, true);

    float fDX = m_f50 - bounds.l;
    float fDY = m_f54 - bounds.t;
    if (fDX != 0.0f || fDY != 0.0f) {
        uint32_t* pIter;
        uint32_t* pEnd;
        ((IWinNode*)m_pWindow.get())->Scc(&pIter);
        ((IWinNode*)m_pWindow.get())->Sd0(&pEnd);
        while (pIter != pEnd) {
            IWinNode* pNode = (IWinNode*)(g_listNodeOffset + (uint32_t)(uintptr_t)pIter);
            UIRectangleF* pRect = pNode->S38();
            pNode->S70(pRect->l + fDX, pRect->t + fDY);
            pIter = (uint32_t*)*pIter;
        }
    }

    bounds.r = m_f50 + (bounds.r - bounds.l);
    bounds.b = m_f54 + (bounds.b - bounds.t);
    ((IWinNode*)m_pWindow.get())->S74(bounds.r + m_f58, bounds.b + m_f5c);
}

// @ 0x00e36b30
bool cUITimedTooltip::Init(EA::ResourceMan::Key nKey, uint32_t nId, uint32_t nTimeoutA, uint32_t nTimeoutB)
{
    m_nTimeoutA = nTimeoutA;
    m_nTimeoutB = nTimeoutB;

    void* pMemory = operator new[](0x18, kAllocNameUI, 0, 0, 0, 0);
    m_pLayout = pMemory != nullptr ? new (pMemory) cSPUILayout() : nullptr;

    bool bLoaded = m_pLayout->Init(nKey, false, 0x5b598f6);
    cSPUILayout* pLayout = m_pLayout;
    if (!bLoaded) {
        if (pLayout != nullptr) {
            *(cSPUILayout**)&m_pLayout = 0;
            pLayout->Release();
            return m_pLayout != nullptr;
        }
    } else {
        m_nKey08 = nId;
        pLayout->SetReloadCallback(ReloadTooltip, this);
        ReloadTooltip(this, m_pLayout, true);
    }
    return m_pLayout != nullptr;
}

struct il2c_fs4_s00e39ec0 { float f0; float f1; float f2; float f3; };
struct il2c_vc0_s00e39ec0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
// @ 0x00e39ec0
bool ColorPropertyBinding::SetValue(IPropertyList_s00e3_9ab0* pList)
{
    il2c_fs4_s00e39ec0 v_g16;
    int t1013;
    float t1025, t1027, t1029;
    int t1002 = (int)this;
    if ((unsigned char)(((int)((il2c_vc0_s00e39ec0*)pList)->s9((int)mPropertyId, (int)(((int)((int)&pList)))))) != 0) {
        int t1012 = *(unsigned short*)((char*)pList + 18);
        do {
            if ((unsigned short)t1012 != 52) {
                if ((unsigned short)t1012 != 16) {
                    t1013 = (int)DefaultColor();
                    break;
                }
            }
            if (((unsigned char)(*(unsigned char*)((char*)pList + 16) & 48)) != 0) {
                t1013 = *(int*)pList;
            } else {
                t1013 = ((int)(((int)((unsigned short)t1012))) != 0) ? (int)pList : 0;
            }
        } while (0);
        float t1019 = *(float*)t1013;
        float t1020 = *(float*)((char*)t1013 + 4);
        float t1021 = *(float*)((char*)t1013 + 8);
        float t1022 = *(float*)((char*)t1013 + 12);
        float t1023 = *(float*)&mValue;
        v_g16.f0 = (float)t1019;
        v_g16.f1 = (float)t1020;
        v_g16.f2 = (float)t1021;
        v_g16.f3 = (float)t1022;
        if (t1023 != t1019 || (t1025 = (float)(*(float*)((char*)t1002 + 16)), !(!(t1025 != t1020) && (t1027 = (float)(*(float*)((char*)t1002 + 20)), (!(t1027 != t1021) && (t1029 = (float)(*(float*)((char*)t1002 + 24)), t1029 == t1022)))))) {
            *(il2c_fs4_s00e39ec0*)&mValue = v_g16;
            return true;
        }
    }
    return false;
}

// globals this file uses, with the values the game starts with
extern "C" { float DAT_016ac5ec[3]; }  // 0x016ac5ec
