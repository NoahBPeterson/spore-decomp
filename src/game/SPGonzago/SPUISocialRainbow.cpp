// src/game/SPGonzago/SPUISocialRainbow.cpp -- migrated from slice(s) s00e33270, s00e32580, s00e31670, s00e22860 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUISocialRainbow.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPUIAnimator.h"
#include "cSPUILayout.h"
#include "SP/SPUILayoutHelpers.h"
#include "Spui/SPUIAnimation.h"
#include "EA/Variant.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/Drawing/Vertex2D.h"
#include "EA/Point2DT.h"
#include "EA/AutoRefCount.h"
#include "Spui/F4.h"
#include "sse_helpers.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWin/RenderContext.h"
#include "SP/cSPSwatch.h"
extern "C" char g_13f6b3c[];
#include <intrin.h>
#include <math.h>
#include "EA/Stopwatch.h"
#include "SP/cStarManager.h"
#include "SP/cTerrainSphere.h"
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include <stddef.h>
using EA::UTFWin::Image;
#include "EA/UTFWin/IRenderable.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/COM/IUnknown32.h"
namespace EA { namespace UTFWin { class RenderContext; }}
class IProv;
class cRender2D;
class cWrap;
cRender2D * BeginRender(EA::UTFWin::RenderContext *, IProv *, cWrap **);
using EA::COM::IUnknown32;
struct Batch2D;
struct IRenderMode;
struct Rec20;
extern "C" Rec20* uninitialized_copy_Rec20(Rec20 const*, Rec20 const*, Rec20*) throw(...);  // 0x00951bb0
class IProv;
class cRender2D;
class cWrap;
struct F4;
struct UIWindowInterface;
void SetWindowRotation(UIWindowInterface*, F4 const*);  // 0x00808230
struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4*);  // 0x00805ea0
void* sGetWindowImage(void*);  // 0x00e232b0
using EA::UTFWin::IWindow;
using EA::UTFWin::IRenderable;
extern const float gRotationAngle;

// ---- items of slice s00e22860 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
struct cEmbeddedObject {
    void* mpVtbl0;                 // 0x00
};
struct cHolderObj {
    u8              mPad0000[0x0c];
    cEmbeddedObject mEmbedded0c;   // 0x0c
};
static inline void* VT_0C_1(void* p, int a)
{
    return ((void* (__thiscall*)(void*, int))(*(void***)p)[0x03])(p, a);
}
static inline void* VT_10_1(void* p, int a)
{
    return ((void* (__thiscall*)(void*, int))(*(void***)p)[0x04])(p, a);
}
static inline void* VT_18_0(void* p)
{
    return ((void* (__thiscall*)(void*))(*(void***)p)[0x06])(p);
}
static inline int VT_A8_0(void* p)
{
    return ((int (__thiscall*)(void*))(*(void***)p)[0x2a])(p);
}
// ---- items of slice s00e22860 end

// ---- items of slice s00e33270 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const char gSimulatorName[] = "Simulator";      // 0x013f3f09 "Simulator"
extern "C" const char kEastlAllocFile[]; // 0x013ebb38
typedef unsigned int uint;
class RefCountVTemplate {
 public:
    virtual ~RefCountVTemplate();            // +0x00 scalar deleting destructor

    int AddRef() { return ++mRefCount; }
    int Release()
    {
        // The count update has to be spelled out (rather than "--mRefCount") so that it is
        // materialised in a register: the retail call sites reload the count, decrement it and
        // store it back before testing it.
        int nCount = mRefCount - 1;
        mRefCount = nCount;
        if (nCount == 0) {
            mRefCount = 1;
            delete this;
        }
        return nCount;
    }

    int mRefCount;                           // +0x04
};
struct IWindow;
struct IWinProc : public IUnknown32 {
    virtual bool DoMessage(IWindow* pWindow, void* pMessage);    // +0x0c
};
struct IViewBehavior : public IUnknown32 {
};
struct IViewBehavior2 : public IUnknown32 {
};
struct IViewEffect : public IUnknown32 {
    virtual void Stop(bool bImmediate);      // +0x0c
    virtual void v10();                      // +0x10
};
struct Vec2f {
    float x;
    float y;
};
class cSPUIAnimator_s007f8c20 {
 public:
    void ClearAll();                                             // 0x007f8f00

    void** mpVftable;                                            // +0x00
    void*  mpAnimationInfosBegin;                                // +0x04
    void*  mpAnimationInfosEnd;                                  // +0x08
    void*  mpAnimationInfosCapacity;                             // +0x0c
    void*  mpAnimationInfosAllocator;                            // +0x10
    float  mLastUpdateTime;                                      // +0x14
    int    mPad;                                                 // +0x18 (aligns the 0x1c retail size)
};
inline void* operator new(size_t, void* p) throw() { return p; }
inline void  operator delete(void*, void*) throw() {}
struct cRound {
    float mArcTo;          // +0x00
    float mNumSegments;    // +0x04
    uint  mColor;          // +0x08
    float mRate;           // +0x0c
    float mMinRate;        // +0x10
};
class cRoundVector {
 public:
    void DoInsertValue(cRound* position, const cRound& value);   // 0x00e33850
    uint size() const { return (uint)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    cRound& back() { return *(mpEnd - 1); }
    void push_back(const cRound& value)
    {
        if (mpEnd < mpCapacity) {
            void* const pSlot = mpEnd++;
            new (pSlot) cRound(value);
        } else
            DoInsertValue(mpEnd, value);
    }

    cRound* mpBegin;                 // +0x00
    cRound* mpEnd;                   // +0x04
    cRound* mpCapacity;              // +0x08
    void*   mpAllocator;             // +0x0c
    cRound* mpInlineStorage;         // +0x10
    uint    mUnknown14;              // +0x14, never written by the constructor
    cRound  mInlineStorage[6];       // +0x18
};
class cSideInfo {
 public:
    void Clear();                                            // 0x00e33990

    cRoundVector mRounds;                                    // +0x00
    float mArcSizeFrom;                                      // +0x90, the size the running animation started from
    float mArcSize;                                          // +0x94
    float mArcSizeTarget;                                    // +0x98
    bool  mbStopBarAnimation;                                // +0x9c
    bool  mbBarDone;                                         // +0x9d
    IViewEffect* mpDraw;                                     // +0xa0
};
struct cISPFrameSequence : public IUnknown32 {
    virtual void v10();
    virtual void SetMode(int n);             // +0x14
};
class cSPUISocialRainbow : public IWinProc, public IViewBehavior, public IViewBehavior2 {
 public:
    enum eState {
        kStateEmpty = 1,
        kStateFull = 2,
        kStatePartial = 3,
    };

    void SetCurrent(int i, float t);                           // 0x00e319d0
    double Ratio(int i);                                       // 0x00e31a30
    bool HasAnim(int i, char flag);                            // 0x00e31aa0
    void get_round_bounds(int side, int round, float* from, float* to);  // 0x00e31bb0
    void Fwd();                                                // 0x00e31c90
    void Mode(int p);                                          // 0x00e31cb0
    void stop_bar_animation(int side);                         // 0x00e32160
    void add_bar_animation(int side, bool bFill, bool bDeferred);        // 0x00e32250
    void StartDrain(int i, float t, float v);                  // 0x00e32460
    void Stop(int i);                                          // 0x00e324f0

    cSPUILayout mLayout;                       // +0x0c
    bool  mbRebuild;                           // +0x24
    bool  mbInitialized;                       // +0x25
    bool  mbFull;                              // +0x26
    unsigned char mPad27;                      // +0x27
    Vec2f mScreenPos;                          // +0x28
    Vec2f mArcCenter;                          // +0x30
    float mArcRadius;                          // +0x38
    float mArcAngleFrom;                       // +0x3c
    float mArcAngleTo;                         // +0x40
    int   mSegmentCount;                       // +0x44
    cSPUIAnimator mAnimator;                   // +0x48
    EA::COM::IRefCount* mpAnimationObject;     // +0x68
    Image* mpImageRightBarEndNotch;            // +0x6c
    Image* mpImageLeftBarEndNotch;             // +0x70
    Image* mpImageBarNotch;                    // +0x74
    Image* mpImageBar;                         // +0x78
    Image* mpImageBarBackground;               // +0x7c
    Image* mpImageBarHighlight;                // +0x80
    IRenderable* mpDebugPointsRenderable;      // +0x84
    Vec2f* mpDebugPointsBegin;                 // +0x88
    Vec2f* mpDebugPointsEnd;                   // +0x8c
    Vec2f* mpDebugPointsCapacity;              // +0x90
    unsigned char mPad94[8];                   // +0x94
    eState mState;                             // +0x9c
    uint  mStateFlagsFull;                     // +0xa0
    cSideInfo mSideInfos[2];                   // +0xa4 (sizeof(cSideInfo) == 0xa4)
    IRenderable* mpArcRenderable;              // +0x1ec
    IRenderable* mpFullBarRenderable;          // +0x1f0
    IRenderable* mpSegmentsRenderable;         // +0x1f4
    cISPFrameSequence* mpRelationshipIcon;     // +0x1f8
    IRenderable* mpStarburst;                  // +0x1fc
};
// Source files that call these four still declare the class under this name.
class cSPUISocialRainbow_s00e3_3270 : public cSPUISocialRainbow {
 public:
    bool DoMessage(IWindow* pWindow, void* pMessage);          // 0x00e33270
    void Reset();                                              // 0x00e33ce0
    bool ReleaseResources();                                   // 0x00e33a00
    void StartFill(int nSide, int nSegments, float fMinRate, float fRate,
                   float fFraction, uint color, void* bDeferred); // 0x00e33ab0
};
enum { kAnimSideDrain = 0x567c0c2, kAnimSideFill = 0x567c0de };  // cSPUIAnimator animation types, plus the side

// A Variant that points at the state of one side, for the animation callbacks.
struct SideInfoVariant : public EA::Variant {
    explicit SideInfoVariant(cSideInfo* info) { Construct(kTypeVoid, kfRawPointer, info, sizeof(cSideInfo), 0); }
};

typedef void (*ObjectAnimSetterFn)(EA::COM::IRefCount*, EA::Variant&, const EA::Variant&, const EA::Variant&, float);
typedef void (*ObjectAnimGetterFn)(EA::COM::IRefCount*, EA::Variant&, EA::Variant&);
typedef bool (*ObjectAnimEventFn)(EA::COM::IRefCount*, EA::Variant&, int);
cSPUIAnimator::cAnimation SPUICreateObjectAnimation(
    EA::COM::IRefCount* object, const EA::Variant& valueTo, ObjectAnimSetterFn setter, ObjectAnimGetterFn getter,
    const cSPUIAnimator::cAnimationTimer& timer, const EA::Variant& context, const EA::Variant& valueFrom,
    ObjectAnimEventFn eventFunc);  // 0x007f7740
inline cSPUIAnimator::cAnimation::~cAnimation() {}
extern "C" int __cdecl FUN_00e320c0(int a4, int a8, int a12, int a16, float a20);  // 0x00e320c0

class RenderCtx {
 public:
    void AddRenderable(IRenderable* pRenderable);        // 0x0095bbc0
    Batch2D* Begin2D(IRenderMode*);                    // 0x0095bc10
};
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete[](void* p);
extern "C" void       __cdecl EndRender(RenderCtx* pCtx, void* pRenderable) throw(...);                 // 0x00828ef0
inline EA::Drawing::Vertex2D::Vertex2D(float x_, float y_, unsigned int c_, float u_, float v_)
    : x(x_), y(y_), c(c_), u(u_), v(v_) {}
void sBltTileCircular(EA::UTFWin::Draw2D& d, float x, float y, float radius, unsigned int cColor,
                      unsigned int eColor, float angle0, float angle1, Image* pImage, float dangle);  // 0x00e31d60
extern "C" void       __cdecl FUN_00c50ad0(cRound* first, cRound* last, cRound* result);   // 0x00c50ad0
extern "C" cRound*    __cdecl copy_Rec20(const cRound* first, const cRound* last, cRound* dest);  // 0x00951bf0
struct Message {
    void* mpVftable;          // +0x00
    int   mPad04;
    int   mMessageID;         // +0x08
    int   mPad0c;
    int   mPad10;
    int   mPad14;
    RenderCtx* mpRenderContext;  // +0x18
};
struct ArcSegment {
    int   mSide;              // +0x00
    float mAngleEnd;          // +0x04
    float mAngleStart;        // +0x08
    Image* mpImage;           // +0x0c
};
// ---- items of slice s00e33270 end

// ---- items of slice s00e32580 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void _ReadWriteBarrier(void);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl atan2(double, double);
extern "C" double __cdecl acos(double);
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned int u32;
typedef int s32;
typedef float f32;
typedef double f64;
#define VT(p) (*(void***)(p))
struct cSPUISocialRainbow_s00e3_2580;
struct COps {
    // cSPUIAnimator
    void  FUN_007f8c20();                            // 0x007f8c20 dtor
};
#define MOPS(p) ((COps*)(p))
struct cSPUIAnimator_s00e3_2580 {
    u8    pad0[0x20];
    void* mOwner;
};
struct cSide {
    void* mBegin;       // +0x00
    void* mEnd;         // +0x04
    void* mCap;         // +0x08
    u8    pad0c[4];     // +0x0c
    void* mBase;        // +0x10
    u8    pad14[4];     // +0x14
    u8    mBuf[0x78];   // +0x18
    f32   m90;          // +0x90
    f32   m94;          // +0x94
    f32   m98;          // +0x98
    u8    m9c;          // +0x9c
    u8    m9d;          // +0x9d
    u8    pad9e[2];     // +0x9e
    void* mObj;         // +0xa0
};
struct cSPUISocialRainbow_s00e3_2580 {
    void* mVtbl;            // 0x000
    void* mVtbl2;           // 0x004
    u32   m08;              // 0x008
    cSPUILayout mLayout;    // 0x00c
    u8    m24;              // 0x024
    u8    m25;              // 0x025
    u8    m26;              // 0x026
    u8    pad27;            // 0x027
    f32   m28;              // 0x028
    f32   m2c;              // 0x02c
    f32   m30;              // 0x030
    f32   m34;              // 0x034
    f32   m38;              // 0x038
    f32   m3c;              // 0x03c
    f32   m40;              // 0x040
    u32   m44;              // 0x044
    cSPUIAnimator_s00e3_2580 mAnimator; // 0x048
    void* m6c;              // 0x06c
    void* m70;              // 0x070
    void* m74;              // 0x074
    void* m78;              // 0x078
    void* m7c;              // 0x07c
    void* m80;              // 0x080
    void* m84;              // 0x084
    void* m88;              // 0x088
    void* m8c;              // 0x08c
    void* m90;              // 0x090
    u8    pad94[0xc];       // 0x094
    u32   mA0;              // 0x0a0
    cSide mSide0;           // 0x0a4
    cSide mSide1;           // 0x148
    void* m1ec;             // 0x1ec
    void* m1f0;             // 0x1f0
    void* m1f4;             // 0x1f4
    void* m1f8;             // 0x1f8
    void* m1fc;             // 0x1fc

    void FUN_00e32c80();
    u8   FUN_00e32de0();
    void set_full();
};
struct cB20Arg {
    u8  pad0[0x1c];
    s32 m1c;    // +0x1c
    s32 m20;    // +0x20
};
extern const float kFourHundred;   // 0x013f0e84
static f32 g15a5794 = 1.57079637f;    // 0x015a5794
extern const float kf1477fc0;      // 0x01477fc0
extern const float g_13ec4d0;      // 0x013ec4d0
static f32 g15a5790 = 0.785398185f;   // 0x015a5790
extern f32 g13eb1bc;
// ---- items of slice s00e32580 end



// @ 0x00e232b0
void* sGetWindowImage(void* window)
{
    if (window != 0) {
        if (VT_A8_0(window) != 0) {
            void* inner = (void*)VT_A8_0(window);
            if (inner != 0) {
                void* obj = VT_0C_1(inner, 0xef3c47cf);
                if (obj != 0)
                    return VT_18_0(obj);
                obj = VT_0C_1(inner, 0x103c1908);
                if (obj != 0)
                    return VT_10_1(obj, 0);
                obj = VT_0C_1(inner, 0x053eb526);
                if (obj != 0) {
                    cHolderObj* holder = (cHolderObj*)obj;
                    return VT_10_1(&holder->mEmbedded0c, 0);
                }
            }
        }
    }
    return 0;
}

// The card view (src/game/SPGonzago/_at_00e30000.cpp has the rest of it), as its loading sees it.
struct CardViewRef {                                              // EA::AutoRefCount of a window or a window's part
    IWindow* mpObject;
    __forceinline void Set(IWindow* object)
    {
        IWindow* const old = mpObject;
        if (object != old) {
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
    }
};
struct CardViewLayoutRef {                                        // EA::AutoRefCount<cSPUILayout>
    cSPUILayout* mpObject;
    __forceinline void Set(cSPUILayout* layout)
    {
        cSPUILayout* const old = mpObject;
        if (layout != old) {
            if (layout)
                layout->AddRef();
            mpObject = layout;
            if (old)
                old->Release();
        }
    }
};
struct CardViewArea {
    float mLeft, mTop, mRight, mBottom;
    __forceinline CardViewArea& operator=(const CardViewArea& area)
    {
        mLeft = area.mLeft;
        mTop = area.mTop;
        mRight = area.mRight;
        mBottom = area.mBottom;
        return *this;
    }
};
struct CardView {
    void*             mVtables[3];
    CardViewLayoutRef mpLayout;                                   // +0x0c
    char              mPad10[0x6c - 0x10];
    CardViewArea      mArea;                                      // +0x6c
    char              mPad7c[4];
    CardViewRef       mWindows[7];                                // +0x80
    CardViewRef       mpFirstText;                                // +0x9c
    CardViewRef       mpSecondText;                               // +0xa0
    CardViewRef       mpLastWindow;                               // +0xa4

    __forceinline IWindow* Find(uint id) { return mpLayout.mpObject->FindWindowByID(id, true); }
    __forceinline IWindow* FindText(uint id)
    {
        IWindow* const window = Find(id);
        return window ? (IWindow*)((void* (__thiscall*)(void*, u32))VT(window)[0x0c / 4])(window, 0x105a93d) : 0;
    }
    void hide();                                                  // 0x00e31550
    void Load();
};

static __forceinline void CoverMainWindow(IWindow* window)
{
    CardViewArea screen;
    typedef void (__thiscall* Setter)(IWindow*, const void*);
    Setter& set = *(Setter*)(*(char**)window + 0x6c);
    set(window, SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&screen));
}

// @ 0x00e31670
// Loads the card's layout the first time, finds its windows and hides them.
void CardView::Load()
{
    if (!mpLayout.mpObject) {
        mpLayout.Set(new ("Simulator", 0, 0, 0, 0) cSPUILayout);
        mpLayout.mpObject->Init(EA::ResourceMan::Key(0xeb1b600f, 0x510a95b, 0x40464100), true, 0x3f608b3e);
    }
    mWindows[0].Set(Find(0x95481abb));
    mWindows[1].Set(Find(0x75481ad7));
    mWindows[2].Set(Find(0xb5481ae1));
    mWindows[3].Set(Find(0xb5481aea));
    mWindows[4].Set(Find(0x55481af3));
    mWindows[5].Set(Find(0xb5481b0b));
    mWindows[6].Set(Find(0xd5481b15));
    mpFirstText.Set(FindText(0xb5481b68));
    mpSecondText.Set(FindText(0xd5481b5f));
    mpLastWindow.Set(Find(0xd5481b72));

    const CardViewArea& area = *(const CardViewArea*)&mWindows[5].mpObject->GetPhysicalArea();
    CardViewArea* __restrict const to = &mArea;
    to->mLeft = area.mLeft;
    to->mTop = area.mTop;
    to->mRight = area.mRight;
    to->mBottom = area.mBottom;
    CoverMainWindow(mWindows[0].mpObject);
    mWindows[0].mpObject->InvalidateLayout();
    hide();
}

// @ 0x00e319d0
void cSPUISocialRainbow::SetCurrent(int i, float t)
{
    cSideInfo& r = mSideInfos[i];
    float f = r.mArcSizeFrom;
    r.mArcSize = (r.mArcSizeTarget - f) * t + f;
    mbRebuild = true;
}

// @ 0x00e31a30
double cSPUISocialRainbow::Ratio(int i)
{
    float a, b;
    if (i == 1) {
        a = mArcAngleTo;
        b = mArcAngleTo - mSideInfos[1].mArcSize;
    } else {
        a = mArcAngleFrom;
        b = mSideInfos[i].mArcSize + mArcAngleFrom;
    }
    return fabs(a - b) / fabs(mArcAngleFrom - mArcAngleTo);
}

// @ 0x00e31aa0
bool cSPUISocialRainbow::HasAnim(int i, char flag)
{    EA::COM::IRefCount* ref = mpAnimationObject;
    if (ref == 0)
        return false;
    if (mSideInfos[i].mbBarDone != 0)
        return true;
    bool r = mAnimator.HasAnimation(ref, (unsigned int)(i + 0x567c0de));
    if (flag == 0)
        return r || mAnimator.HasAnimation(mpAnimationObject, (unsigned int)(i + 0x567c0c2));
    return r;}

// @ 0x00e31b30
void F0e31b30(void* unused, unsigned int* raw, EA::Variant* out)
{
    char* base;
    if ((raw[4] & 0x30) != 0)
        base = (char*)*raw;
    else
        base = (*(unsigned short*)((char*)raw + 0x12) != 0) ? (char*)raw : 0;
    *out = *(float*)(base + 0x94);
}

// @ 0x00e31b70
bool F0e31b70(void* unused, unsigned int* raw, int v)
{
    unsigned int base;
    if ((raw[4] & 0x30) != 0)
        base = *raw;
    else
        base = (*(unsigned short*)((char*)raw + 0x12) != 0) ? (unsigned int)raw : 0;
    if (v == 0)
        *(char*)(base + 0x9c) = 0;
    else if (v == 1)
        *(char*)(base + 0x9c) = 1;
    return true;
}

// @ 0x00e31bb0
void cSPUISocialRainbow::get_round_bounds(int side, int round, float* from, float* to)
{
    if (round >= 0 && (uint)round < mSideInfos[side].mRounds.size()) {
        cRoundVector& rounds = mSideInfos[side].mRounds;
        if (round > 0)
            *from = rounds.mpBegin[round - 1].mArcTo;
        else if (side == 1)
            *from = mArcAngleTo;
        else
            *from = mArcAngleFrom;
        *to = rounds.mpBegin[round].mArcTo;
    } else if (side == 1) {
        *from = *to = mArcAngleTo;
    } else {
        *from = *to = mArcAngleFrom;
    }
}

// @ 0x00e31c90
void cSPUISocialRainbow::Fwd(void)
{
    void* w = mpStarburst;
    void** vt = *(void***)w;
    ((void(__thiscall*)(void*, int, int))vt[0x7c / 4])(w, 1, 1);
}

// @ 0x00e31cb0
void cSPUISocialRainbow::Mode(int p)
{
    switch (p) {
    case 4: mpRelationshipIcon->SetMode(4); break;
    case 3: mpRelationshipIcon->SetMode(3); break;
    case 1: mpRelationshipIcon->SetMode(2); break;
    case 2: mpRelationshipIcon->SetMode(1); break;
    case 5: mpRelationshipIcon->SetMode(0); break;
    case 6: mpRelationshipIcon->SetMode(5); break;
    }
}

extern "C" float kDefaultFloatValue;

// Draws a strip of tiled image along the arc from angle0 to angle1, one quad for each step of dangle.
// @ 0x00e31d60
void sBltTileCircular(EA::UTFWin::Draw2D& d, float x, float y, float radius, unsigned int cColor,
                      unsigned int eColor, float angle0, float angle1, Image* pImage, float dangle)
{
    EA::Drawing::Vertex2D verts[4] = {
        EA::Drawing::Vertex2D(0.0f, 0.0f, eColor, 0.0f, 0.0f),
        EA::Drawing::Vertex2D(0.0f, 0.0f, eColor, 0.0f, 0.0f),
        EA::Drawing::Vertex2D(0.0f, 0.0f, cColor, 0.0f, 1.0f),
        EA::Drawing::Vertex2D(0.0f, 0.0f, cColor, 0.0f, 1.0f),
    };

    if (angle0 > angle1) {
        float angle = angle1;
        angle1 = angle0;
        angle0 = angle;
    }

    float ay0 = sinf(angle0);
    float ax0 = cosf(angle0);
    float u = 0.0f;
    const float image_height = (float)((const EA::Point2DT<int>*)pImage->mSize)->y;
    const float du_step = SseClamp(dangle, 0.0f, 1.0f);
    const float inner_radius = radius - image_height;

    verts[0].x = x + ax0 * radius;
    verts[0].y = y - ay0 * radius;
    verts[0].u = u;
    verts[2].x = x + ax0 * inner_radius;
    verts[2].y = y - ay0 * inner_radius;
    verts[2].u = u;

    while (angle1 > angle0) {
        float du = du_step;
        float da = dangle;
        if (da > angle1 - angle0) {
            da = angle1 - angle0;
            du = du / dangle * da;
        }
        float u1 = u + du;
        bool wrap_u = false;
        if (u1 > 1.0f) {
            u1 = 1.0f;
            da = (1.0f - u) / du * da;
            wrap_u = true;
        }
        angle0 += da;
        u = u1;

        ay0 = sinf(angle0);
        ax0 = cosf(angle0);
        verts[1].x = x + ax0 * radius;
        verts[1].y = y - ay0 * radius;
        verts[1].u = u;
        verts[3].x = x + ax0 * inner_radius;
        verts[3].y = y - ay0 * inner_radius;
        verts[3].u = u;

        d.FillTriList(&verts[0], 1, pImage);
        d.FillTriList(&verts[1], 1, pImage);

        verts[0] = verts[1];
        verts[2] = verts[3];
        if (wrap_u) {
            u = 0.0f;
            verts[0].u = 0.0f;
            verts[2].u = 0.0f;
        }
    }
}

// @ 0x00e320c0
extern "C" int __cdecl FUN_00e320c0(int a4, int a8, int a12, int a16, float a20)
{
    int t1000;
    unsigned char t1;
    int t1001;
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    unsigned char t5;
    int t1008;
    int t1011;
    float t1012;
    int t1013;
    int t1014;
    unsigned char t9;
    int t1015;
    float t1018;
    float t1019;
    float t1020;
    float t1021;
    t1000 = (int)((int)(a8));
    t1 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1000) + 16) & (unsigned char)48);
    if (t1 != (unsigned char)0) {
        t1001 = (int)(*(int*)((char*)(t1000)));
    } else {
        t1002 = (int)(*(unsigned short*)((char*)(t1000) + 18));
        t1001 = (int)(((int)(t1002) != (int)((int)0)) ? (int)(t1000) : (int)((int)0));
    }
    t1005 = (int)((int)(a12));
    t1006 = (int)(*(unsigned short*)((char*)(t1005) + 18));
    do {
        if ((unsigned short)(t1006) != (unsigned short)13) {
            if ((unsigned short)(t1006) != (unsigned short)16) {
                t1007 = (int)((int)(unsigned char*)&kDefaultFloatValue);
                break;
            }
        }
        t5 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1005) + 16) & (unsigned char)48);
        if (t5 != (unsigned char)0) {
            t1007 = (int)(*(int*)((char*)(t1005)));
        } else {
            t1008 = (int)((unsigned short)(t1006));
            t1007 = (int)(((int)(t1008) != (int)((int)0)) ? (int)(t1005) : (int)((int)0));
        }
    } while (0);
    t1011 = (int)((int)(a16));
    t1012 = (float)(*(float*)((char*)(t1007)));
    t1013 = (int)(*(unsigned short*)((char*)(t1011) + 18));
    do {
        if ((unsigned short)(t1013) != (unsigned short)13) {
            if ((unsigned short)(t1013) != (unsigned short)16) {
                t1014 = (int)((int)(unsigned char*)&kDefaultFloatValue);
                break;
            }
        }
        t9 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1011) + 16) & (unsigned char)48);
        if (t9 != (unsigned char)0) {
            t1014 = (int)(*(int*)((char*)(t1011)));
        } else {
            t1015 = (int)((unsigned short)(t1013));
            t1014 = (int)(((int)(t1015) != (int)((int)0)) ? (int)(t1011) : (int)((int)0));
        }
    } while (0);
    t1018 = (float)(*(float*)((char*)(t1014)));
    t1019 = (float)(t1018 - t1012);
    t1020 = (float)(t1019 * (float)(a20));
    t1021 = (float)(t1020 + t1012);
    *(float*)((char*)(t1001) + 148) = (float)(t1021);
    return (int)(t1014);
}

// @ 0x00e32160
void cSPUISocialRainbow::stop_bar_animation(int side)
{
    mbRebuild = true;
    cSideInfo& info = mSideInfos[side];
    mAnimator.RemoveAnimation(mpAnimationObject, kAnimSideDrain + side);
    mAnimator.RemoveAnimation(mpAnimationObject, kAnimSideFill + side);

    float arc_from = side == 1 ? mArcAngleTo : mArcAngleFrom;
    float arc_to = side == 1 ? arc_from - mSideInfos[1].mArcSize : arc_from + mSideInfos[side].mArcSize;

    while (info.mRounds.mpBegin != info.mRounds.mpEnd) {
        cRound* rounds_end = info.mRounds.mpEnd;
        float round_from, round_to;
        get_round_bounds(side, (int)info.mRounds.size() - 1, &round_from, &round_to);
        if (side == 1 ? arc_to >= round_from : round_from >= arc_to) {
            --info.mRounds.mpEnd;
        } else {
            rounds_end[-1].mArcTo = arc_to;
            break;
        }
    }
}

// @ 0x00e32250
void cSPUISocialRainbow::add_bar_animation(int side, bool bFill, bool bDeferred)
{
    cSideInfo& info = mSideInfos[side];
    if (mSideInfos[side].mRounds.mpBegin == info.mRounds.mpEnd)
        return;

    const cRound& round = info.mRounds.mpEnd[-1];
    float side_size_from = mSideInfos[side].mArcSize;
    mSideInfos[side].mArcSizeFrom = side_size_from;
    float side_size_to = mSideInfos[side].mArcSizeTarget;
    float duration = round.mRate;
    if (duration < 1.0f / 65536.0f)
        duration = (float)(fabs(side_size_to - side_size_from) / (mArcAngleTo - mArcAngleFrom) / round.mMinRate);

    int anim_id = kAnimSideFill;
    if (!bFill)
        anim_id = kAnimSideDrain;

    if (!bDeferred) {
        cSPUIAnimator::cAnimation anim = SPUICreateObjectAnimation(
            mpAnimationObject, side_size_to, (ObjectAnimSetterFn)FUN_00e320c0, (ObjectAnimGetterFn)F0e31b30,
            SPUICreateAnimationTimerSmoothRamp(duration, 0.5f, 0.5f, 0.0f, 0.0f),
            SideInfoVariant(&mSideInfos[side]), side_size_from, (ObjectAnimEventFn)F0e31b70);
        mAnimator.AddAnimation(anim, mpAnimationObject, anim_id + side);
    } else {
        info.mbBarDone = true;
    }
}

// @ 0x00e32460
void cSPUISocialRainbow::StartDrain(int i, float t, float v)
{
    mbRebuild = true;
    stop_bar_animation(i);
    cSideInfo& info = mSideInfos[i];
    if (info.mRounds.mpBegin != info.mRounds.mpEnd) {
        cRound& round = info.mRounds.mpEnd[-1];
        round.mMinRate = SseMax(t, 0.01f);
        round.mRate = v;
        info.mArcSizeTarget = 0.0f;
        add_bar_animation(i, false, false);
    }
}

// @ 0x00e324f0
void cSPUISocialRainbow::Stop(int i)
{
    mbRebuild = true;
    cSideInfo& info = mSideInfos[i];
    info.mArcSizeTarget = info.mArcSize;
    stop_bar_animation(i);
    if (info.mArcSizeTarget != 0.0f)
        return;
    void* w = 0;
    if (i == 1)
        w = ((cSPUILayout*)&mLayout)->FindWindowByID(0x562c170, i);
    else if (i == 0)
        w = ((cSPUILayout*)&mLayout)->FindWindowByID(0x562c1b8, 1);
    typedef bool (__thiscall *FnBool)(void*);
    typedef void (__thiscall *FnVoid2)(void*, int, int);
    if (((FnBool)((void**)*(void**)w)[0x28 / 4])(w) & 1)
        ((FnVoid2)((void**)*(void**)w)[0x7c / 4])(w, 1, 0);
}

namespace {
typedef EA::Point2DT<float> ArcPoint;

// Snapshot the bounds before the next window callback.
struct RainbowArea : EA::RectT<float> {
    explicit RainbowArea(const EA::RectT<float>& r) {
        mLeft = r.mLeft;
        mTop = r.mTop;
        mRight = r.mRight;
        mBottom = r.mBottom;
    }
};

static __forceinline void SetRainbowImage(Image*& slot, IWindow* window)
{
    Image* image = (Image*)sGetWindowImage(window);
    if (image != slot) {
        Image* old = slot;
        if (image) image->AddRef();
        slot = image;
        if (old) old->Release();
    }
}

static __forceinline float CenterX(const EA::RectT<float>& a) { return (a.mRight + a.mLeft) * 0.5f; }
static __forceinline float CenterY(const EA::RectT<float>& a) { return (a.mBottom + a.mTop) * 0.5f; }
static __forceinline float AreaWidth(const EA::RectT<float>& a) { return a.mRight - a.mLeft; }
static __forceinline float AreaHeight(const EA::RectT<float>& a) { return a.mBottom - a.mTop; }

static __forceinline void RotateWindow(IWindow* w, float angle)
{
    F4 r;
    r.x = 0.0f;
    r.y = 0.0f;
    r.z = 1.0f;
    r.w = angle;
    SetWindowRotation((UIWindowInterface*)w, &r);
}

static __forceinline ArcPoint Midpoint(const ArcPoint& a, const ArcPoint& b) { return ArcPoint((a.x + b.x) * 0.5f, (a.y + b.y) * 0.5f); }
static __forceinline ArcPoint AreaCenter(const EA::RectT<float>& a) { return ArcPoint(CenterX(a), CenterY(a)); }
static __forceinline float Dot(const ArcPoint& a, const ArcPoint& b) { return a.x * b.x + a.y * b.y; }
}

// @ 0x00e32580
void __cdecl FUN_00e32580(void* pSelf, cSPUILayout* layout, bool reload)
{
    cSPUISocialRainbow* const self = (cSPUISocialRainbow*)pSelf;
    EA::AutoRefCount<IWinProc> guard((IWinProc*)self);
    cSPUILayout* const lay = (cSPUILayout*)&self->mLayout;
    if (reload) {
        self->mpAnimationObject = (EA::COM::IRefCount*)(IWinProc*)self;
        lay->FindWindowByID(0x562bd40, true)->AddProc((EA::UTFWin::IWinProc*)self);
        SetRainbowImage(self->mpImageRightBarEndNotch, lay->FindWindowByID(0x563bb08, true));
        SetRainbowImage(self->mpImageLeftBarEndNotch, lay->FindWindowByID(0x563bb10, true));
        IWindow* const winC = lay->FindWindowByID(0x563bb18, true);
        SetRainbowImage(self->mpImageBarNotch, winC);
        winC->SetFlag(1, false);
        SetRainbowImage(self->mpImageBar, lay->FindWindowByID(0x563bb38, true));
        SetRainbowImage(self->mpImageBarBackground, lay->FindWindowByID(0x564eeb8, true));
        SetRainbowImage(self->mpImageBarHighlight, lay->FindWindowByID(0x564ee80, true));

        IWindow* const winA = lay->FindWindowByID(0x563bb50, true);
        const RainbowArea areaA(winA->GetPhysicalArea());
        winA->AddProc((EA::UTFWin::IWinProc*)self);
        IWindow* const winB = lay->FindWindowByID(0x562c1a0, true);
        winB->SetPhysicalPosition(winB->GetPhysicalArea().mLeft, areaA.mTop);
        const RainbowArea areaB(winB->GetPhysicalArea());
        winB->AddProc((EA::UTFWin::IWinProc*)self);
        const EA::RectT<float>& areaC = winC->GetPhysicalArea();

        // Initializing angle here keeps the operand order of the second rotation under /fp:fast.
        float angle = 0.0f;
        const ArcPoint a = AreaCenter(areaA);
        const ArcPoint c = AreaCenter(areaC);
        const ArcPoint b = AreaCenter(areaB);
        float dx = AreaCenter(areaA).x;
        const float mx = Midpoint(b, a).x;
        const float dy = AreaCenter(areaA).y - c.y;
        dx -= mx;
        const float slope = dx / dy;
        const float inv = -1.0f / slope;
        ArcPoint center;
        center.x = Midpoint(b, a).x;
        angle = atanf(inv);
        RotateWindow(winA, -angle - g15a5794);
        RotateWindow(winB, g15a5794 + angle);

        const float width = AreaWidth(areaA);
        ArcPoint p1(winA->WindowToScreen(ArcPoint(width, 0.0f)));
        p1 = winA->GetParent()->ScreenToWindow(p1);
        ArcPoint p2(winB->WindowToScreen(ArcPoint(0.0f, 0.0f)));
        p2 = winB->GetParent()->ScreenToWindow(p2);
        ArcPoint p3(winA->WindowToScreen(ArcPoint(width, AreaHeight(areaA))));
        p3 = winA->GetParent()->ScreenToWindow(p3);
        center.y = p1.y + (p3.y - p1.y) * (center.x - p1.x) / (p3.x - p1.x);
        self->mArcCenter.x = center.x;
        self->mArcCenter.y = center.y;

        const ArcPoint d(p1.x - center.x, p1.y - center.y);
        self->mArcRadius = sqrtf(d.x * d.x + d.y * d.y);
        const float half = acosf(Dot(d, ArcPoint(0.0f, -1.0f)) / self->mArcRadius);
        self->mArcAngleFrom = g15a5794 - half;
        self->mArcAngleTo = g15a5794 + half;
        self->mbRebuild = true;
    } else {
        IWindow* const w = lay->FindWindowByID(0x562bd40, true);
        if (w)
            w->RemoveProc((EA::UTFWin::IWinProc*)self);
    }
    self->mbInitialized = reload;
}

struct RainbowVertex { f32 x, y; u32 colour; f32 u, v; };
// Draws the image as one quad.
struct RainbowCanvas {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06();
    virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d();
    virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void DrawQuads(const RainbowVertex* corners, s32 count, void* image);   // +0x54
};

// @ 0x00e32b20
struct RainbowPoint { f32 x, y; RainbowPoint() {} RainbowPoint(f32 px, f32 py) { x = px; y = py; } };
// Draws `image` upright on a circle: a4 is the radius of its outer edge, a7 the angle. a5 and a6 are the inner and outer colours.
void __cdecl FUN_00e32b20(void* a1, f32 a2, f32 a3, f32 a4, u32 a5, u32 a6, f32 a7, void* a8)
{
    const cB20Arg* const image = (const cB20Arg*)a8;
    const f32 s = sinf(a7);
    const f32 c = cosf(a7);
    const RainbowPoint outer(a2 + c * a4, a3 - s * a4);
    const f32 inner = a4 - (f32)image->m20;
    const RainbowPoint inside(a2 + c * inner, a3 - s * inner);
    const f32 ms = -s;
    const f32 halfX = ms * (f32)image->m1c * 0.5f;
    const f32 halfY = c * (f32)image->m1c * 0.5f;

    RainbowVertex corners[4];
    const f32 outerX = outer.x, outerY = outer.y, innerX = inside.x, innerY = inside.y;
    corners[0].x = outerX - halfX;
    corners[0].y = outerY + halfY;
    corners[0].colour = a6;
    corners[0].u = 1.0f;
    corners[0].v = 0.0f;
    corners[1].x = outerX + halfX;
    corners[1].y = outerY - halfY;
    corners[1].colour = a6;
    corners[1].u = 0.0f;
    corners[1].v = 0.0f;
    corners[2].x = innerX + halfX;
    corners[2].y = innerY - halfY;
    corners[2].colour = a5;
    corners[2].u = 0.0f;
    corners[2].v = 1.0f;
    corners[3].x = innerX - halfX;
    corners[3].y = innerY + halfY;
    corners[3].colour = a5;
    corners[3].u = 1.0f;
    corners[3].v = 1.0f;
    ((RainbowCanvas*)a1)->DrawQuads(corners, 1, a8);
}

extern void* g_vtbl_014819b0[];
extern void* g_vtbl_01481994[];
extern "C" void* vtbl_cEditorResource[];
struct cSideDtor_00e32c80 {
    cSide m;
    __forceinline ~cSideDtor_00e32c80() {
        void* obj = m.mObj;
        if (obj) ((void (__thiscall*)(void*))VT(obj)[1])(obj);
        if (m.mBegin && m.mBegin != m.mBase)
            operator delete[](m.mBegin);
    }
};
struct cSidePair_00e32c80 {
    cSideDtor_00e32c80 a[2];
    __forceinline ~cSidePair_00e32c80() {}
};

// @ 0x00e32c80
void cSPUISocialRainbow_s00e3_2580::FUN_00e32c80()
{
    *(volatile void**)&mVtbl = g_vtbl_014819b0;
    *(volatile void**)&mVtbl2 = g_vtbl_01481994;
    _ReadWriteBarrier();
    if (m1fc) ((void (__thiscall*)(void*))VT(m1fc)[1])(m1fc);
    if (m1f8) ((void (__thiscall*)(void*))VT(m1f8)[1])(m1f8);
    if (m1f4) ((void (__thiscall*)(void*))VT(m1f4)[1])(m1f4);
    if (m1f0) ((void (__thiscall*)(void*))VT(m1f0)[1])(m1f0);
    if (m1ec) ((void (__thiscall*)(void*))VT(m1ec)[1])(m1ec);

    reinterpret_cast<cSidePair_00e32c80*>(&mSide0)->cSidePair_00e32c80::~cSidePair_00e32c80();

    if (m88 && ((u32*)m88)[-1] != 0)
        operator delete[](m88);
    if (m84) ((void (__thiscall*)(void*))VT(m84)[1])(m84);
    if (m80) ((void (__thiscall*)(void*))VT(m80)[1])(m80);
    if (m7c) ((void (__thiscall*)(void*))VT(m7c)[1])(m7c);
    if (m78) ((void (__thiscall*)(void*))VT(m78)[1])(m78);
    if (m74) ((void (__thiscall*)(void*))VT(m74)[1])(m74);
    if (m70) ((void (__thiscall*)(void*))VT(m70)[1])(m70);
    if (m6c) ((void (__thiscall*)(void*))VT(m6c)[1])(m6c);

    MOPS(&mAnimator)->FUN_007f8c20();
    static_cast<LayoutHelper*>(&mLayout)->DestroyLayout();
    mVtbl2 = vtbl_cEditorResource;
    mVtbl = vtbl_cEditorResource;
}

// @ 0x00e32de0
u8 cSPUISocialRainbow_s00e3_2580::FUN_00e32de0()
{
    struct KeyAndArea {
        EA::ResourceMan::Key key;   // the layout key, then the same 0x10 bytes receive the main window area
        u32                  tail;
    } buf;
    buf.key.mInstance = 0xe539924e;
    buf.key.mType = 0x0510a95b;
    buf.key.mGroup = 0x40464100;
    if (!mLayout.Init(buf.key, true, 0x3f608b3e))
        return 0;

    mLayout.SetReloadCallback(FUN_00e32580, this);
    FUN_00e32580(this, &mLayout, 1);

    void* win = mLayout.FindWindowByID(0x53daa60, 1);
    if (win) {
        void** vt = VT(win);
        void* p = SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&buf);
        ((void (__thiscall*)(void*, void*))vt[0x6c / 4])(win, p);
        ((void (__thiscall*)(void*))VT(win)[0x94 / 4])(win);
    }

    void* w2 = mLayout.FindWindowByID(0x53daa70, 1);
    void* img = (void*)((void* (__thiscall*)(void*, u32))VT(w2)[0x0c / 4])(w2, 0x105a93d);
    void* old = m1f8;
    if (img != old) {
        if (img) ((void (__thiscall*)(void*))VT(img)[0])(img);
        m1f8 = img;
        if (old) ((void (__thiscall*)(void*))VT(old)[1])(old);
    }

    void* w3 = mLayout.FindWindowByID(0x741ff10a, 1);
    old = m1fc;
    if (w3 != old) {
        if (w3) ((void (__thiscall*)(void*))VT(w3)[0])(w3);
        m1fc = w3;
        if (old) ((void (__thiscall*)(void*))VT(old)[1])(old);
    }

    return m25;
}

// @ 0x00e32f00
void cSPUISocialRainbow_s00e3_2580::set_full()
{
    if (m26 != 0)
        return;

    *(volatile u8*)&m24 = 1;
    *(volatile f32*)&mSide1.m98 = *(volatile f32*)&mSide1.m94;
    ((cSPUISocialRainbow*)this)->stop_bar_animation(1);
    if (mSide1.m98 == 0.0f) {
        void* win = mLayout.FindWindowByID(0x562c170, 1);
        if (((u8 (__thiscall*)(void*))VT(win)[0x28 / 4])(win) & 1)
            ((void (__thiscall*)(void*, s32, s32))VT(win)[0x7c / 4])(win, 1, 0);
    }

    *(volatile u8*)&m24 = 1;
    *(volatile f32*)&mSide0.m98 = *(volatile f32*)&mSide0.m94;
    ((cSPUISocialRainbow*)this)->stop_bar_animation(0);
    if (mSide0.m98 == 0.0f) {
        void* win = mLayout.FindWindowByID(0x562c1b8, 1);
        if (((u8 (__thiscall*)(void*))VT(win)[0x28 / 4])(win) & 1)
            ((void (__thiscall*)(void*, s32, s32))VT(win)[0x7c / 4])(win, 1, 0);
    }

    ((cSPUIAnimator*)&mAnimator)->RemoveAnimation((EA::COM::IRefCount*)mLayout.FindWindowByID(0x562c170, 1), -1);

    void* arr[2];
    arr[0] = mLayout.FindWindowByID(0x562c1b8, 1);
    arr[1] = mLayout.FindWindowByID(0x562c170, 1);
    for (u32 k = 0; k < 2; k++) {
        IWindow* w = (IWindow*)arr[k];
        if (w) {
            ((cSPUIAnimator*)&mAnimator)->RemoveAnimation((EA::COM::IRefCount*)w, -1);
            w->SetShadeColor((w->GetShadeColor() & 0xffffff) - 0x1000000);
        }
    }

    arr[0] = mLayout.FindWindowByID(0x562c178, 1);
    arr[1] = mLayout.FindWindowByID(0x564f020, 1);
    for (u32 i2 = 0; i2 < 2; i2++) {
        IWindow* w = (IWindow*)arr[i2];
        if (w) {
            w->SetFlag(1, true);
            w->SetShadeColor((w->GetShadeColor() & 0xffffff) - 0x1000000);
        }
    }

    m24 = 1;
    m26 = 1;
}

// The rainbow with its member and base classes as the constructor needs them. cSPUISocialRainbow above cannot stand in: it has
// three vtable pointers where the constructor stores two and then clears mnRefCount (+0x08).
struct __declspec(novtable) SocialRainbowView { virtual void v0(); };
struct SocialRainbowWinProc { virtual void v0(); };
struct SocialRainbowBase : public SocialRainbowView, public SocialRainbowWinProc {
    int mnRefCount;                            // +0x08
    SocialRainbowBase() : mnRefCount(0) {}
};
struct SocialRainbowVec2 {
    float x, y;
    SocialRainbowVec2(float fx, float fy) : x(fx), y(fy) {}
};
template <class T> struct SocialRainbowPtr {  // intrusive pointer
    T* mpObject;
    SocialRainbowPtr() { mpObject = 0; }
};
struct SocialRainbowRounds {                  // eastl::fixed_vector<cRound, 6>
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void* mpAllocator;
    char* mpPoolBegin;
    int   mUnknown14;                            // never written by the constructor
    char  mBuffer[0x78];
    SocialRainbowRounds() { mpPoolBegin = mBuffer; mpEnd = mpPoolBegin; mpBegin = mpPoolBegin; mpCapacity = mpBegin + sizeof(mBuffer); }
};
struct SocialRainbowSide {
    SocialRainbowRounds mRounds;              // +0x00
    float mArcSizeFrom, mArcSize, mArcSizeTarget;  // +0x90
    bool  mbStopBarAnimation, mbBarDone;         // +0x9c
    SocialRainbowPtr<void> mpDraw;            // +0xa0
    __forceinline SocialRainbowSide() : mArcSizeFrom(0.0f), mArcSize(0.0f), mArcSizeTarget(0.0f), mbStopBarAnimation(false), mbBarDone(false) {}
};
struct SocialRainbowPoints {                  // eastl::vector<Vec2f>
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void* mpAllocator;
    SocialRainbowPoints() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct Rainbow_00e330c0 : public SocialRainbowBase {
    cSPUILayout mLayout;                         // +0x0c
    bool  mbRebuild, mbInitialized, mbFull;      // +0x24
    SocialRainbowVec2 mScreenPos;             // +0x28
    SocialRainbowVec2 mArcCenter;             // +0x30
    float mArcRadius;                            // +0x38
    float mArcAngleFrom;                         // +0x3c
    float mArcAngleTo;                           // +0x40
    int   mSegmentCount;                         // +0x44
    cSPUIAnimator mAnimator;                     // +0x48
    char  mPadAnimator[0x24 - sizeof(cSPUIAnimator)];
    SocialRainbowPtr<void> mpImageRightBarEndNotch;  // +0x6c
    SocialRainbowPtr<void> mpImageLeftBarEndNotch;   // +0x70
    SocialRainbowPtr<void> mpImageBarNotch;          // +0x74
    SocialRainbowPtr<void> mpImageBar;               // +0x78
    SocialRainbowPtr<void> mpImageBarBackground;     // +0x7c
    SocialRainbowPtr<void> mpImageBarHighlight;      // +0x80
    SocialRainbowPtr<void> mpDebugPointsRenderable;  // +0x84
    SocialRainbowPoints mDebugPoints;         // +0x88
    int   mPad98;                                // +0x98
    int   mState;                                // +0x9c, not set here
    int   mStateFlagsFull;                       // +0xa0
    SocialRainbowSide mSideInfos[2];          // +0xa4
    SocialRainbowPtr<void> mpArcRenderable;          // +0x1ec
    SocialRainbowPtr<void> mpFullBarRenderable;      // +0x1f0
    SocialRainbowPtr<void> mpSegmentsRenderable;     // +0x1f4
    SocialRainbowPtr<void> mpRelationshipIcon;       // +0x1f8
    SocialRainbowPtr<void> mpStarburst;              // +0x1fc
    virtual void v0();
    Rainbow_00e330c0();
};

// @ 0x00e330c0
Rainbow_00e330c0::Rainbow_00e330c0() :
    mbRebuild(true), mbInitialized(false), mbFull(false),
    mScreenPos(400.0f, 300.0f),
    mArcCenter(mScreenPos.x, mScreenPos.y + mArcRadius),   // retail reads mArcRadius before it is set
    mArcRadius(100.0f), mArcAngleFrom(g15a5790), mArcAngleTo(g15a5794 + g15a5790),
    mSegmentCount(0), mStateFlagsFull(0)
{
    mLayout.AddRef();
}

// A held renderable, as eastl's intrusive pointers and EA's AutoRefCount treat it.
template <class T> static __forceinline void DropRenderable(T*& slot) { if (slot) { T* const old = slot; slot = 0; old->Release(); } }
template <class T> static __forceinline cWrap** ReceiveRenderable(T*& slot) { DropRenderable(slot); return (cWrap**)&slot; }
struct AutoRefCount { AutoRefCount* AsPPTypeParam(); };   // 0x00a16f40 (releases the held object, returns the slot)
static __forceinline void* BeginBatch(RenderCtx* context, IWindow* window, cWrap** slot) { return BeginRender((EA::UTFWin::RenderContext*)context, (IProv*)window, slot); }

// @ 0x00e33270
// Moves the bars on every update and draws the rainbow: its background, the two bars, or the full bar, and the notches.
bool cSPUISocialRainbow_s00e3_3270::DoMessage(IWindow* pWindow, void* pMessageRaw)
{
    switch (((const Message*)pMessageRaw)->mMessageID) {
    case 0x0d: {   // kMsgRender
        // volatile: the window is read from its argument here, and again where the drawing starts, as in the original
        if (((IWindow* const volatile&)pWindow)->GetId() != 0x562bd40)
            return false;
        RenderCtx* const context = ((const Message*)pMessageRaw)->mpRenderContext;

        if (!mpArcRenderable) {
            void* const batch = BeginBatch(context, pWindow, ReceiveRenderable(mpArcRenderable));
            sBltTileCircular(*(EA::UTFWin::Draw2D*)batch, mArcCenter.x, mArcCenter.y, mArcRadius, -1, -1, mArcAngleFrom, mArcAngleTo,
                             mpImageBarBackground, 0.1f);
            EndRender(context, mpArcRenderable);
        }
        context->AddRenderable(mpArcRenderable);

        if (!mbFull) {
            ArcSegment segments[2] = {
                { 1, mArcAngleTo, mArcAngleTo - mSideInfos[1].mArcSize, mpImageLeftBarEndNotch },
                { 0, mArcAngleFrom, mArcAngleFrom + mSideInfos[0].mArcSize, mpImageRightBarEndNotch },
            };
            for (int i = 0; i < 2; ++i) {
                const ArcSegment& segment = segments[i];
                const bool finished = mSideInfos[segment.mSide].mArcSize == mSideInfos[segment.mSide].mArcSizeTarget;
                if (mSideInfos[segment.mSide].mRounds.mpBegin != mSideInfos[segment.mSide].mRounds.mpEnd) {
                    if (!finished || !mSideInfos[segment.mSide].mpDraw) {
                        DropRenderable(mSideInfos[segment.mSide].mpDraw);
                        void* const batch = finished ? BeginBatch(context, pWindow, ReceiveRenderable(mSideInfos[segment.mSide].mpDraw)) : context->Begin2D(0);
                        const float edge = segment.mAngleStart;
                        sBltTileCircular(*(EA::UTFWin::Draw2D*)batch, mArcCenter.x, mArcCenter.y, mArcRadius, -1, -1, segment.mAngleEnd, edge,
                                         mpImageBar, 0.1f);
                        FUN_00e32b20(batch, mArcCenter.x, mArcCenter.y, mArcRadius, -1, -1, edge, segment.mpImage);
                        EndRender(context, mSideInfos[segment.mSide].mpDraw);
                    }
                    if (mSideInfos[segment.mSide].mpDraw)
                        context->AddRenderable((IRenderable*)mSideInfos[segment.mSide].mpDraw);
                }
            }

            if ((uint)mSegmentCount > 0) {
                void* const batch = BeginBatch(context, pWindow, ReceiveRenderable(mpSegmentsRenderable));
                const uint numNotches = mSegmentCount * 2 + 1;
                float first = mArcAngleFrom;
                if (first > mArcAngleTo)
                    first = mArcAngleTo;
                const float step = (mArcAngleTo - mArcAngleFrom) / (float)(numNotches - 1);
                float i;
                for (i = 0.0f; i < (float)(numNotches - 1); i += 1.0f)
                    FUN_00e32b20(batch, mArcCenter.x, mArcCenter.y, mArcRadius, 0x8f000000, 0x8f000000, i * step + first, mpImageBarNotch);
                FUN_00e32b20(batch, mArcCenter.x, mArcCenter.y, mArcRadius, 0x8f000000, 0x8f000000, i * step + first - 0.01f, mpImageBarNotch);
                EndRender(context, mpSegmentsRenderable);
            }
            context->AddRenderable(mpSegmentsRenderable);
        } else {
            if (!mpFullBarRenderable) {
                void* const batch = BeginBatch(context, pWindow, (cWrap**)((AutoRefCount*)&mpFullBarRenderable)->AsPPTypeParam());
                sBltTileCircular(*(EA::UTFWin::Draw2D*)batch, mArcCenter.x, mArcCenter.y, mArcRadius, -1, -1, mArcAngleFrom, mArcAngleTo,
                                 mpImageBarHighlight, 0.1f);
                sBltTileCircular(*(EA::UTFWin::Draw2D*)batch, mArcCenter.x, mArcCenter.y, mArcRadius, -1, -1, mArcAngleFrom, mArcAngleTo,
                                 mpImageBar, 0.1f);
                EndRender(context, mpFullBarRenderable);
            }
            context->AddRenderable(mpFullBarRenderable);
        }
        return true;
    }
    case 0x0c: {   // kMsgUpdate
        mAnimator.Update();
        const bool full = mSideInfos[1].mArcSize + mSideInfos[0].mArcSize >= mArcAngleTo - mArcAngleFrom
                          && mSideInfos[1].mRounds.mpBegin != mSideInfos[1].mRounds.mpEnd
                          && mSideInfos[0].mRounds.mpBegin != mSideInfos[0].mRounds.mpEnd;
        if (!mbFull) {
            if (full)
                ((cSPUISocialRainbow_s00e3_2580*)this)->set_full();
            if (!mbFull) {
                for (int side = 0; side < 2; ++side) {
                    if (mSideInfos[side].mbStopBarAnimation) {
                        mSideInfos[side].mbStopBarAnimation = false;
                        Stop(side);
                    }
                }
            }
        }
        if (mSideInfos[0].mbBarDone && mSideInfos[0].mArcSize == mSideInfos[0].mArcSizeTarget)
            mSideInfos[0].mbBarDone = false;
        if (mSideInfos[1].mbBarDone && mSideInfos[1].mArcSize == mSideInfos[1].mArcSizeTarget)
            mSideInfos[1].mbBarDone = false;
        if (mbRebuild)
            ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x562bd40, true))->Invalidate();
        break;
    }
    }
    return IWinProc::DoMessage(pWindow, pMessageRaw);   // 0x00950ef0
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct il2c_m1_00e33850 {
    __forceinline void f_s00e33850() {
        int t1061;
        t1061 = (int)(*(int*)((char*)this));
        if (t1061 != (int)0) {
            if (t1061 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1061);
            }
        }
    }
};
// @ 0x00e33850
void cRoundVector::DoInsertValue(cRound* position, const cRound& value)
{
    int t1036, t1043;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)position) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 20);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 20;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            *(int*)((char*)t1004 + 12) = (int)(((int)(*(int*)(il2c_s1 + 12))));
            *(int*)((char*)t1004 + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
        }
        int t1013 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00c50ad0)(position, (unsigned int)(t1013 + (-20)), t1013);
        *(int*)(char*)position = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)position + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)position + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)position + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)position + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)t1003 + 4) += 20;
        return;
    }
    int t1035 = (t1004 - *(int*)t1003) / 20;
    if (t1035 != 0) {
        t1036 = t1035 + t1035;
    } else {
        t1036 = 1;
    }
    if (t1036 != 0) {
        int t1037 = t1036 + (t1036 * 4);
        int t1038 = t1037 + t1037;
        int t1039 = t1038 + t1038;
        t1043 = (int)operator new[]((unsigned int)t1039, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1043 = 0;
    }
    int t1045 = *(int*)t1003;
    int t1046 = (int)uninitialized_copy_Rec20((Rec20 const*)t1045, (Rec20 const*)position, (Rec20*)t1043);
    if (t1046 != 0) {
        *(int*)t1046 = (int)(((int)(*(int*)((char*)&value))));
        *(int*)((char*)t1046 + 4) = (int)(((int)(*(int*)((char*)&value + 4))));
        *(int*)((char*)t1046 + 8) = (int)(((int)(*(int*)((char*)&value + 8))));
        *(int*)((char*)t1046 + 12) = (int)(((int)(*(int*)((char*)&value + 12))));
        *(int*)((char*)t1046 + 16) = *(int*)((char*)&value + 16);
    }
    int t1055 = *(int*)((char*)t1003 + 4);
    int t1060 = (int)uninitialized_copy_Rec20((Rec20 const*)position, (Rec20 const*)t1055, (Rec20*)(t1046 + 20));
    ((il2c_m1_00e33850*)t1003)->f_s00e33850();
    *(int*)t1003 = t1043;
    *(int*)((char*)t1003 + 4) = t1060;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1043 + (((int)(t1036 + (t1036 * 4))) * 4))));
}

struct il2c_vc0_s00e33990 {
    virtual void s0(); virtual void s1();
};
// @ 0x00e33990
void cSideInfo::Clear()
{
    int t1004 = *(int*)this;
    int t1006 = *(int*)((char*)this + 4);
    copy_Rec20((const cRound*)t1006, (const cRound*)t1006, (cRound*)t1004);
    int t1019 = (t1006 - t1004) / (-20);
    int t1020 = t1019 + (t1019 * 4);
    int t1021 = t1020 + t1020;
    *(int*)((char*)this + 4) += (t1021 + t1021);
    mArcSize = (float)(float)0;
    mArcSizeTarget = (float)(float)0;
    mbStopBarAnimation = (unsigned char)(0);
    int* lq1 = (int*)((char*)this + 160);
    int t1024 = *lq1;
    if (t1024 != 0) {
        *(int*)&mpDraw = 0;
        ((il2c_vc0_s00e33990*)t1024)->s1();
        return;
    }
}

// @ 0x00e33a00
bool cSPUISocialRainbow_s00e3_3270::ReleaseResources()
{
    if (mpDebugPointsRenderable) {
        IRenderable* pOld = mpDebugPointsRenderable;
        mpDebugPointsRenderable = 0;
        pOld->Release();
    }
    if (mpFullBarRenderable) {
        IRenderable* pOld = mpFullBarRenderable;
        mpFullBarRenderable = 0;
        pOld->Release();
    }
    if (mpArcRenderable) {
        IRenderable* pOld = mpArcRenderable;
        mpArcRenderable = 0;
        pOld->Release();
    }
    mSideInfos[1].Clear();
    mSideInfos[0].Clear();
    if (mpRelationshipIcon) {
        cISPFrameSequence* pOld = mpRelationshipIcon;
        mpRelationshipIcon = 0;
        pOld->Release();
    }
    if (mpStarburst) {
        IRenderable* pOld = mpStarburst;
        mpStarburst = 0;
        pOld->Release();
    }
    mLayout.SetReloadCallback(0, 0);
    ((cSPUILayout*)&mLayout)->Shutdown(1);
    return true;
}

static const float kMinFill = 0.01f;   // the least rate and share of the arc a round can have

// @ 0x00e33ab0
// Starts a new round on one side: the bar grows by fFraction of the arc in nSegments segments of the given color.
void cSPUISocialRainbow_s00e3_3270::StartFill(int nSide, int nSegments, float fMinRate, float fRate, float fFraction, uint color, void* bDeferred)
{
    mbRebuild = true;
    Stop(nSide);

    cSideInfo& info = mSideInfos[nSide];
    float fRoundFrom, fRoundTo;
    get_round_bounds(nSide, (int)info.mRounds.size() - 1, &fRoundFrom, &fRoundTo);

    info.mRounds.push_back(cRound());
    cRound& round = info.mRounds.back();
    round.mColor = color;
    round.mNumSegments = (float)nSegments;
    round.mMinRate = SseMax(fMinRate, kMinFill);
    round.mRate = fRate;

    const float fBounded = SseClamp(fFraction, kMinFill, 1.0f);
    const float fSize = (mArcAngleTo - mArcAngleFrom) * fBounded;
    float fArcTo;
    if (nSide == 1)
        fArcTo = SseClamp(fRoundTo - fSize, mArcAngleFrom, mArcAngleTo);
    else
        fArcTo = SseClamp(fRoundTo + fSize, mArcAngleFrom, mArcAngleTo);
    round.mArcTo = fArcTo;

    IWindow* pBarWindow = 0;
    if (nSide == 1)
        pBarWindow = ((cSPUILayout*)&mLayout)->FindWindowByID(0x562c170, nSide != 0);
    else if (nSide == 0)
        pBarWindow = ((cSPUILayout*)&mLayout)->FindWindowByID(0x562c1b8, true);
    if (!(pBarWindow->GetFlags() & 1))
        pBarWindow->SetFlag(1, true);

    info.mArcSizeTarget = info.mArcSize + fSize;
    add_bar_animation(nSide, true, *(const bool*)&bDeferred);   // the parameter holds a bool: its caller passes 1
}

// @ 0x00e33ce0
void cSPUISocialRainbow_s00e3_3270::Reset()
{
    ((cSPUIAnimator_s007f8c20*)&mAnimator)->ClearAll();
    mbInitialized = false;
    mbRebuild = true;
    mbFull = false;
    ReleaseResources();
    ((cSPUISocialRainbow_s00e3_2580*)this)->FUN_00e32de0();
}
