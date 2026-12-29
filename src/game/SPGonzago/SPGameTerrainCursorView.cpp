// src/game/SPGonzago/SPGameTerrainCursorView.cpp -- migrated from slice(s) s00e8d0e0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGameTerrainCursorView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "sse_helpers.h"
#include "SP/cAnimatingCreature.h"
#include "SP/cSpatialObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cDirectPropertyList.h"
#include "cSPUILayoutManager.h"
#include "cSPTransform.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPMatrix3.h"
#include "cSPVector3.h"
#include "cSPQuaternion.h"
#include "EA/Variant.h"
#include "EA/UTFWin/AllocAligned.h"
#include "EA/AutoRefCount.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cGameData.h"
#include "SP/cMWModel.h"
#include "Simulator/cSpatialObjectView.h"
#include "SP/cIModelWorld.h"
#include "EA/RectT.h"
#include "cSPColorRGBA.h"
#include <new>
class cSPUILayoutManager; namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
namespace SP { class cPlanetModel; }
namespace SP { ::SP::cPlanetModel* PlanetModel(); }  // 0x00b3d350
namespace SP { class cIModelWorld; }
namespace SP { ::SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
namespace SP { class cIModelWorld; }
using SP::cAnimatingCreature;

// ---- items of slice s00e8d0e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int intptr_t;
#define nullptr 0
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
struct ModelKey {
    uint32_t mType;
    uint32_t mInstance;
    uint32_t mGroup;
};
struct cMethodTable {
    void* mSlots[0x80];
};
struct cDispatchObject {
    cMethodTable* mpMethods;                    // 0x00

    void* Call(int nSlot) {
        return ((void* (__thiscall*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
    void* Call(int nSlot, void* pArg1) {
        return ((void* (__thiscall*)(void*, void*))mpMethods->mSlots[nSlot >> 2])(this, pArg1);
    }
    void* Call(int nSlot, uint32_t nArg1) {
        return ((void* (__thiscall*)(void*, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, nArg1);
    }
    void* Call(int nSlot, uint32_t nArg1, uint32_t nArg2) {
        return ((void* (__thiscall*)(void*, uint32_t, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, nArg1, nArg2);
    }
    void* Call(int nSlot, void* pArg1, void* pArg2) {
        return ((void* (__thiscall*)(void*, void*, void*))mpMethods->mSlots[nSlot >> 2])(this, pArg1, pArg2);
    }
    void* Call(int nSlot, void* pArg1, uint32_t nArg2) {
        return ((void* (__thiscall*)(void*, void*, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, pArg1, nArg2);
    }
    void* Call(int nSlot, void* pArg1, uint32_t nArg2, uint32_t nArg3) {
        return ((void* (__thiscall*)(void*, void*, uint32_t, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, pArg1, nArg2, nArg3);
    }
    void* Call(int nSlot, uint32_t nArg1, void* pArg2) {
        return ((void* (__thiscall*)(void*, uint32_t, void*))mpMethods->mSlots[nSlot >> 2])(this, nArg1, pArg2);
    }
    void CallVoid(int nSlot, void* pArg1, uint32_t nArg2) {
        ((void (__thiscall*)(void*, void*, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, pArg1, nArg2);
    }
    float CallFloat(int nSlot) {
        return ((float (__thiscall*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
    char CallChar(int nSlot) {
        return ((char (__thiscall*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
};
// The terrain-cursor destructor reaches the same dispatch table with __cdecl slots
// (the convention used by the original slice of this function), unlike the thiscall
// slots used by the other functions in this file.
struct cDispatchObjectCDecl {
    cMethodTable* mpMethods;                    // 0x00

    void* Call(int nSlot) {
        return ((void* (*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
    void* Call(int nSlot, void* pArg1) {
        return ((void* (*)(void*, void*))mpMethods->mSlots[nSlot >> 2])(this, pArg1);
    }
    void* Call(int nSlot, uint32_t nArg1) {
        return ((void* (*)(void*, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, nArg1);
    }
};
class cSpatialObject {
public:
    void* mpMethods;                            // 0x00
    union {
        uint32_t mFlags;                        // 0x04
        uint8_t mFlagByte;                      // 0x04
    };

    void* GetComponent(uint32_t nKey) {
        return ((void* (__thiscall*)(void*, uint32_t))((cMethodTable*)mpMethods)->mSlots[0x0c >> 2])(this, nKey);
    }
};
struct Frame {
    cMethodTable* mpMethods;                    // 0x00
    uint32_t mFlags;                            // 0x04
    uint8_t mPad08[0x38];                       // 0x08
    int mnRefCount;                             // 0x40
};
extern void* vtbl_gameTerrainCursorView[];      // 0x0148664c
class cSpatialObjectView {
public:
    cSpatialObjectView();

    void** mpVtbl;                              // 0x00
    uint32_t mPad04[5];                         // 0x04
    Vec3 mColor;                                // 0x18
    ModelKey mKey;                              // 0x24
    void* mpPad30;                              // 0x30
    cAnimatingCreature* mpAnimated;             // 0x34
    cSpatialObject* mpObject;                   // 0x38
    Frame* mpFrame;                             // 0x3c
};
class cGameTerrainCursorView : public cSpatialObjectView {
public:
    cGameTerrainCursorView() {
        mpVtbl = vtbl_gameTerrainCursorView;
        mpAnimated = 0;
        mpObject = 0;
        mpFrame = 0;
    }
    ~cGameTerrainCursorView();
    void SetFlag(char bSet);
    char GetFlag();
};
struct Counted_s0047_8930;
struct RefPtr {
    RefPtr& operator=(Counted_s0047_8930* p);   // 0x00478db0
};
void* operator new(unsigned int nSize, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* pOut,
                                                                 const rw::math::fpu::QuaternionTemplate<float, 0>& quat);   // 0x0059c190
}
extern "C" float* DefaultColor() throw(...);                                       // 0x006bb610
extern "C" void* GetDefaultAllocator_009512c0() throw(...);                                           // 0x009512c0

void* GetCursorTable();                                         // 0x0067cab0
extern "C" rw::math::fpu::Matrix33Template<float, 0> g_16c52f0;   // 0x016c52f0, the identity rotation
extern "C" cSPVector3 g_016c53ac;                               // 0x016c53ac, the zero vector
namespace EA { namespace UTFWinControls {
class FrameDrawable {                                           // 0x60 bytes, UTFSpore_Win32/FrameDrawable.cpp
public:
    FrameDrawable() throw();                                         // 0x0096fe30
    void* mpVtbl;                                               // +0x00
    uint32_t mPad04[2];
    int mFrameType;                                             // +0x0c
    uint32_t mFillColor;                                        // +0x10
    uint32_t mFrameColors[14];
    float mBorderLeft;                                          // +0x4c
    float mBorderTop;                                           // +0x50
    float mBorderRight;                                         // +0x54
    float mBorderBottom;                                        // +0x58
    uint32_t mFlags5c;
};
} }
struct WindowLayout { WindowLayout() throw(); };                        // 0x00962a10, EA::UTFWin::Window, defined in UTFSpore_Win32/Window.cpp

static __forceinline const float* VariantColor(const EA::Variant& v)          // inline of EA::Variant::GetColorRGBA (0x006a1000)
{
    uint16_t type = v.mTypeId;
    if (type == 0x34 || type == 0x10) {
        const void* data;
        if (v.mFlags & 0x30)
            data = v.mPointer.mpData;
        else
            data = type != 0 ? (const void*)&v : 0;
        return (const float*)data;
    }
    return DefaultColor();
}
// ---- items of slice s00e8d0e0 end

// @ 0x00e8d6b0
__declspec(noinline) uint32_t PackColor(float fAlpha, float fRed, float fGreen, float fBlue)
{
    const int nBlue = SseTruncToInt(fBlue * 255.0f);
    const int nGreen = SseTruncToInt(fGreen * 255.0f);
    const int nRed = SseTruncToInt(fRed * 255.0f);
    const int nAlpha = SseTruncToInt(fAlpha * 255.0f);
    return (((nAlpha << 8 | (nRed & 0xff)) << 8 | (nGreen & 0xff)) << 8) | (nBlue & 0xff);
}

// @ 0x00e8d740
void cGameTerrainCursorView::SetFlag(char bSet)
{
    uint32_t* pFlags = &mpObject->mFlags;
    if (bSet != 0) {
        *pFlags = *pFlags | 1;
        return;
    }
    *pFlags = *pFlags & 0xfffffffe;
}

// @ 0x00e8d760
char cGameTerrainCursorView::GetFlag()
{
    char cFlags = (uint8_t)mpObject->mFlagByte;
    cFlags &= 1;
    return cFlags;
}

// The SP view classes of the terrain cursor, used by the byte-exact constructor below.
namespace SP {
class cSpatialObjectView_s00e8d770 {
public:
    cSpatialObjectView_s00e8d770();                        // 0x00e92af0
    virtual void HandleSimulationUpdate(unsigned int, unsigned int);
    uint8_t mPad04[0x30];                                   // 0x04..0x33, sizeof = 0x34
};
class cGameTerrainCursorView : public cSpatialObjectView_s00e8d770 {
public:
    cGameTerrainCursorView();                               // 0x00e8d770
    virtual ~cGameTerrainCursorView();
    virtual void HandleSimulationUpdate(unsigned int, unsigned int);   // 0x00e8d880
    cDispatchObject* Cursor() { return (cDispatchObject*)mpCursor.mpObject; }
    cSpatialObject* CursorSpatial() { return (cSpatialObject*)((char*)mpCursor.mpObject + 0x34); }
    EA::AutoRefCount<cGameData> mpCursor;                  // 0x34
    EA::AutoRefCount<cMWModel> mpModel;                    // 0x38
    EA::AutoRefCount<EA::UTFWin::IWindow> mpWindow;        // 0x3c
};
}

// @ 0x00e8d770
SP::cGameTerrainCursorView::cGameTerrainCursorView()
{
}
class cSPUILayoutManager;
namespace SPUIHelpers { cSPUILayoutManager * GetLayoutManager(); }
namespace SP { class cIModelWorld; }
namespace SP { SP::cIModelWorld * GonzagoModelWorld(); }

struct il2c_vc0_s00e8d790 {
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
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90();
    virtual void s91(int, int);
};
struct il2c_vc1_s00e8d790 {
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
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90(); virtual void s91();
    virtual void s92(int, unsigned char);
};
struct il2c_vc2_s00e8d790 {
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
    virtual void s55();
    virtual void s56(int);
};
struct il2c_vc3_s00e8d790 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00e8d790 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00e8d790 {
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
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90(); virtual void s91();
    virtual void s92(int, unsigned char);
};
struct il2c_vc6_s00e8d790 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0148664c[];
// @ 0x00e8d790
cGameTerrainCursorView::~cGameTerrainCursorView()
{
    int t1027;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 56);
    *(int*)t1003 = (int)g_0148664c;
    if (t1004 != 0) {
        ((il2c_vc0_s00e8d790*)*(int*)t1004)->s91(t1004, 0);
        int t1011 = *(int*)((char*)t1003 + 56);
        if (t1011 != 0) {
            *(int*)((char*)t1003 + 56) = 0;
            int t1012 = *(int*)((char*)t1011 + 64);
            if (t1012 > 1) {
                *(int*)((char*)t1011 + 64) = (t1012 - 1);
            } else {
                unsigned char t1018 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1011 + 4) >> 31) & (unsigned char)1);
                ((il2c_vc1_s00e8d790*)*(int*)t1011)->s92(t1011, (unsigned char)t1018);
            }
        }
    }
    if (*(int*)((char*)t1003 + 60) != 0) {
        int t1028 = (int)((cSPUILayoutManager*)(((int)SPUIHelpers::GetLayoutManager())))->GetWorldMainWindow(95787258);
        if (t1028 != 0) {
            ((il2c_vc2_s00e8d790*)t1028)->s56(*(int*)((char*)t1003 + 60));
        }
        int t1038 = *(int*)((char*)t1003 + 60);
        if (t1038 != 0) {
            *(int*)((char*)t1003 + 60) = 0;
            ((il2c_vc3_s00e8d790*)t1038)->s1();
        }
    }
    int t1044 = *(int*)((char*)t1003 + 60);
    if (t1044 != 0) {
        ((il2c_vc4_s00e8d790*)t1044)->s1();
    }
    int t1050 = *(int*)((char*)t1003 + 56);
    if (t1050 != 0) {
        int t1051 = *(int*)((char*)t1050 + 64);
        if (t1051 > 1) {
            *(int*)((char*)t1050 + 64) = (t1051 - 1);
        } else {
            unsigned char t1057 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1050 + 4) >> 31) & (unsigned char)1);
            ((il2c_vc5_s00e8d790*)*(int*)t1050)->s92(t1050, (unsigned char)t1057);
        }
    }
    int t1063 = *(int*)((char*)t1003 + 52);
    if (t1063 != 0) {
        ((il2c_vc6_s00e8d790*)t1063)->s1();
    }
    ((Simulator::cSpatialObjectView*)t1003)->Simulator::cSpatialObjectView::~cSpatialObjectView();
}

inline bool SP::cMWModel::IsInWorld() { return (*(const uint32_t*)mFlags >> 15 & 1) != 0; }
inline void SP::cMWModel::AddToWorld() { mWorld->SetInWorld(this, true); }
inline void SP::cMWModel::RemoveFromWorld() { mWorld->SetInWorld(this, false); }
inline cSPMatrix3::cSPMatrix3() {}
namespace rw { namespace math { namespace fpu {
// 0x0041cb40, defined in SPGonzago/SPBlobShadow.cpp: only writes this matrix, which retail's callers rely on.
template <> inline __declspec(noinline) Matrix33Template<float, 0>& Matrix33Template<float, 0>::Assign(const Matrix33Template<float, 0>& m)
{
    xAxis = m.xAxis;
    yAxis = m.yAxis;
    zAxis = m.zAxis;
    return *this;
}
} } }
namespace rw { namespace math { namespace fpu { __declspec(noalias) bool operator!=(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b); } } }   // 0x0041dd30
extern "C" __declspec(noalias) bool __cdecl NotEqual(const void* a, const void* b) throw(...);          // 0x0041dd90
// 0x00537dc0, defined in SPGonzago/SPBlobShadow.cpp: visible here too, as it does not keep the transform it is given.
inline __declspec(noinline) cSPTransform& cSPTransform::operator=(const cSPTransform& x)
{
    if (mFlags != x.mFlags
        || mTranslation != x.mTranslation
        || mScale != x.mScale
        || ((mFlags & kHasRotation) != 0 && NotEqual(&mRotation, &x.mRotation))) {
        ++mModificationCount;
        mFlags = x.mFlags;
        mTranslation = x.mTranslation;
        mScale = x.mScale;
        mRotation = x.mRotation;
    }
    return *this;
}
inline cSPTransform::cSPTransform()
    : mFlags(0), mModificationCount(0), mTranslation(g_016c53ac), mScale(1.0f)
{
    mRotation.Assign(g_16c52f0);
}

template <class T> static __forceinline const T& Smaller_s00e8_d880(const T& a, const T& b) { return b < a ? b : a; }   // eastl::min
template <class T> static __forceinline const T& Larger_s00e8_d880(const T& a, const T& b) { return a < b ? b : a; }    // eastl::max

// @ 0x00e8d880
// Places the cursor model on the planet's surface and, while the cursor drags a selection, spans a framed window from the
// point where the drag began to the mouse.
void SP::cGameTerrainCursorView::HandleSimulationUpdate(unsigned int, unsigned int)
{
    if (!Cursor()->CallChar(0xbc) && mpModel->IsInWorld())
        mpModel->RemoveFromWorld();
    if (Cursor()->CallChar(0xbc) && !mpModel->IsInWorld())
        mpModel->AddToWorld();

    if (SP::PlanetModel()->mpISphere) {
        cSPMatrix3 rotation;
        SP::Matrix3FromQuaternion(&rotation, SP::PlanetModel()->BuildSurfaceOrientation(CursorSpatial()->GetPosition()));
        cMWModel* const model = mpModel;
        model->mAlpha = Cursor()->CallFloat(0xb4);
        cSPTransform transform;
        transform.SetTranslation(CursorSpatial()->GetPosition());
        transform.SetRotation(rotation);
        transform.SetScale(CursorSpatial()->GetRadius());
        mpModel->mTransform = transform;
    }

    if (Cursor()->CallChar(0xa8)) {
        if (!mpWindow) {
            const cSPColorRGBA outlineColor = *(const cSPColorRGBA*)VariantColor(SP::sAppProperties->GetProperty(0x42c3672));
            const cSPColorRGBA fillColor = *(const cSPColorRGBA*)VariantColor(SP::sAppProperties->GetProperty(0x67ce649));
            const float outlineWidth = SP::sAppProperties->GetFloatProperty(0x42c38ab);

            EA::UTFWinControls::FrameDrawable* const frame = new (AllocAligned(0x60, 4, "UI/GameTerrainCursorView", (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0())) EA::UTFWinControls::FrameDrawable;
            frame->mBorderBottom = outlineWidth;
            frame->mBorderTop = outlineWidth;
            frame->mBorderRight = outlineWidth;
            frame->mBorderLeft = outlineWidth;
            frame->mFrameType = 2;
            frame->mFillColor = PackColor(outlineColor.w, outlineColor.x, outlineColor.y, outlineColor.z);

            WindowLayout* const window = new (AllocAligned(0x20c, 4, "UI/SPGameTerrainCursorView", (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0())) WindowLayout;
            mpWindow = window ? (EA::UTFWin::IWindow*)((char*)window + 4) : 0;
            mpWindow->SetFill((EA::UTFWin::IDrawable*)frame);
            mpWindow->SetFillColor(PackColor(fillColor.w, fillColor.x, fillColor.y, fillColor.z));
            SPUIHelpers::GetLayoutManager()->GetWorldMainWindow(0x5b598fa)->ChildAdd(mpWindow);
        }
        if (mpWindow) {
            const float* const start = (const float*)Cursor()->Call(0x88);
            int x, y;
            ((cDispatchObject*)GetCursorTable())->Call(0x34, &x, &y);
            float right = (float)x;
            float bottom = (float)y;
            const float left = Smaller_s00e8_d880(start[0], right);
            const float top = Smaller_s00e8_d880(start[1], bottom);
            right = Larger_s00e8_d880(start[0], right);
            bottom = Larger_s00e8_d880(start[1], bottom);
            const EA::RectT<float>& area = mpWindow->GetArea();
            if (area.mLeft != left || area.mTop != top || area.mRight != right || area.mBottom != bottom) {
                EA::RectT<float> newArea;
                newArea.mLeft = left;
                newArea.mTop = top;
                newArea.mRight = right;
                newArea.mBottom = bottom;
                mpWindow->SetArea(newArea);
            }
        }
    } else if (mpWindow) {
        SPUIHelpers::GetLayoutManager()->GetWorldMainWindow(0x5b598fa)->ChildDelete(mpWindow);
        mpWindow.Reset();
    }
}

struct il2c_fs3_s00e8dd90 { float f0; float f1; float f2; };
struct il2c_vc0_s00e8dd90 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int, int, int);
};
struct il2c_vc1_s00e8dd90 {
    virtual void s0(); virtual void s1();
};
// @ 0x00e8dd90
void* loadModel()
{
    il2c_fs3_s00e8dd90 v_g12;
    int t1008 = (int)((il2c_vc0_s00e8dd90*)(int)SP::GonzagoModelWorld())->s3(2138104587, 1548734028, 0);
    float t1011 = (float)(1.0f);
    *(int*)((char*)t1008 + 4) |= 2;
    v_g12.f0 = (float)t1011;
    v_g12.f1 = (float)t1011;
    v_g12.f2 = (float)t1011;
    *(il2c_fs3_s00e8dd90*)((char*)t1008 + 76) = v_g12;
    *(float*)((char*)t1008 + 88) = (float)t1011;
    int* lq1 = (int*)((char*)t1008 + 100);
    int t1016 = *lq1;
    if (t1016 != 0) {
        *(int*)((char*)t1008 + 100) = 0;
        ((il2c_vc1_s00e8dd90*)t1016)->s1();
    }
    return (void*)t1008;
}

// @ 0x00e8de10
cGameTerrainCursorView* __stdcall CreateGameTerrainCursorView(cSpatialObject* pObject)
{
    cGameTerrainCursorView* pView =
        new ("Simulator/cGameTerrainCursorView", 0, 0, 0, 0) cGameTerrainCursorView();

    cAnimatingCreature* pModel = nullptr;
    if (pObject != nullptr)
        pModel = (cAnimatingCreature*)pObject->GetComponent(0x014a4edc);

    cAnimatingCreature* pOld = pView->mpAnimated;
    if (pModel != pOld) {
        if (pModel != nullptr)
            ((cDispatchObject*)pModel)->Call(0x00);
        pView->mpAnimated = pModel;
        if (pOld != nullptr)
            ((cDispatchObject*)pOld)->Call(0x04);
    }

    void* pLoaded = loadModel();
    *(RefPtr*)((uint8_t*)pView + 0x38) = (Counted_s0047_8930*)pLoaded;
    ((cDispatchObject*)pView)->Call(0x24, pObject);
    return pView;
}
