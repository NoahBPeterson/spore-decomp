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
    void HandleSimulationUpdate(float dt, float dtGame);        // 0x00e8d880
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

struct PlanetModelView_s00e8_d880 {
    uint8_t mPad00[0x24];
    void* mpInner24;                                            // +0x24
};
void* GetCursorTable();                                         // 0x0067cab0
struct Matrix3_s00e8_d880 {
    float m[9];
};
Matrix3_s00e8_d880 g_16c52f0;                            // 0x016c52f0
struct TransformOps_s00e8_d880 {
    uint8_t mPad00[0x38];
};
struct SpatialTransform_s00e8_d880 {                            // layout of cSPTransform, built field by field
    uint16_t mFlags;                                            // +0x00
    uint16_t mModificationCount;                                // +0x02
    float mTranslation[3];                                      // +0x04
    float mScale;                                               // +0x10
    Matrix3_s00e8_d880 mRotation;                               // +0x14
};
struct SpatialRecord_s00e8_d880 {                               // the object at cGameTerrainCursorView+0x38
    void* mpOwner;                                              // +0x00
    uint32_t mFlags;                                            // +0x04
    TransformOps_s00e8_d880 mTransform;                         // +0x08
    uint8_t mPad40[0x18];                                       // +0x40
    float mScale58;                                             // +0x58
    void SetVisible(bool bVisible) { ((cDispatchObject*)mpOwner)->Call(0x16c, (void*)this, (uint32_t)bVisible); }   // owner slot 0x16c
};
struct FrameDrawable_s00e8_d880 {
    uint8_t mPad00[0x0c];
    uint32_t mMode0c;                                           // +0x0c
    uint32_t mColor10;                                          // +0x10
    uint8_t mPad14[0x38];
    float mSize4c;                                              // +0x4c
    float mSize50;                                              // +0x50
    float mSize54;                                              // +0x54
    float mSize58;                                              // +0x58
    FrameDrawable_s00e8_d880* ctor();                           // 0x0096fe30
};
struct WindowBase_s00e8_d880 {
    WindowBase_s00e8_d880* ctor();                              // 0x00962a10
};
static const float* VariantColor(const EA::Variant& v)          // inline of EA::Variant::GetColorRGBA (0x006a1000)
{
    uint16_t type = v.mTypeId;
    if (type == 0x34 || type == 0x10)
        return (v.mFlags & 0x30) ? (const float*)v.mPointer.mpData
                                 : (const float*)((type != 0 ? -1 : 0) & (int32_t)&v);
    return DefaultColor();
}
// ---- items of slice s00e8d0e0 end

// @ 0x00e8d6b0
uint32_t PackColor(float fAlpha, float fRed, float fGreen, float fBlue)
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
    virtual void HandleSimulationUpdate(unsigned int, unsigned int);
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

// @ 0x00e8d880
void cGameTerrainCursorView::HandleSimulationUpdate(float dt, float dtGame)
{
    cDispatchObject* pActor = (cDispatchObject*)mpAnimated;
    SpatialRecord_s00e8_d880* pRecord = (SpatialRecord_s00e8_d880*)mpObject;

    if (!pActor->CallChar(0xbc) && (pRecord->mFlags >> 15 & 1))
        pRecord->SetVisible(false);                                   // owner slot 0x16c
    if (pActor->CallChar(0xbc) && !(pRecord->mFlags >> 15 & 1))
        pRecord->SetVisible(true);

    if (((PlanetModelView_s00e8_d880*)SP::PlanetModel())->mpInner24 != 0) {
        cDispatchObject* pSub = (cDispatchObject*)((uint8_t*)mpAnimated + 0x34);
        SpatialTransform_s00e8_d880 xform;
        cSPVector3* pPos = (cSPVector3*)pSub->Call(0x2c);
        cSPQuaternion orient = ((SP::cPlanetModel*)SP::PlanetModel())->BuildSurfaceOrientation(*pPos);   // 0x00b7f190
        Matrix3_s00e8_d880 rotation;
        SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rotation,
                                  *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&orient);   // 0x0059c190
        pRecord->mScale58 = pActor->CallFloat(0xb4);
        xform.mFlags = 0;
        xform.mModificationCount = 0;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&xform.mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(g_16c52f0)));                            // 0x0041cb40
        const float* pCur = (const float*)((cDispatchObject*)((uint8_t*)mpAnimated + 0x34))->Call(0x2c);
        xform.mFlags |= 4;
        xform.mModificationCount++;
        xform.mTranslation[0] = pCur[0];
        xform.mTranslation[1] = pCur[1];
        xform.mTranslation[2] = pCur[2];
        xform.mRotation = rotation;
        xform.mFlags |= 2;
        uint16_t nCount = xform.mModificationCount + 1;
        xform.mScale = ((cDispatchObject*)((uint8_t*)mpAnimated + 0x34))->CallFloat(0x70);
        xform.mModificationCount = nCount + 1;
        *(cSPTransform*)&pRecord->mTransform = *(const cSPTransform*)&xform;                           // 0x00537dc0
    }

    if (!pActor->CallChar(0xa8)) {
        if (mpFrame != nullptr) {
            ((cDispatchObject*)SPUIHelpers::GetLayoutManager()->GetWorldMainWindow(0x5b598fa))->Call(0xe0, (void*)mpFrame);
            if (mpFrame != nullptr) {
                Frame* pOld = mpFrame;
                mpFrame = nullptr;
                ((cDispatchObject*)pOld)->Call(0x04);
            }
        }
        return;
    }

    if (mpFrame == nullptr) {
        const float* pColor = VariantColor(SP::sAppProperties->GetProperty(0x42c3672));
        float aColor[4] = { pColor[0], pColor[1], pColor[2], pColor[3] };
        const float* pColor2 = VariantColor(SP::sAppProperties->GetProperty(0x67ce649));
        float aColor2[4] = { pColor2[0], pColor2[1], pColor2[2], pColor2[3] };
        float fSize = SP::sAppProperties->GetFloatProperty(0x42c38ab);  // 0x006a2710

        FrameDrawable_s00e8_d880* pFrame = (FrameDrawable_s00e8_d880*)AllocAligned(0x60, 4, "UI/GameTerrainCursorView", (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0());
        if (pFrame != nullptr)
            pFrame = pFrame->ctor();                                  // 0x0096fe30
        pFrame->mSize58 = fSize;
        pFrame->mSize50 = fSize;
        pFrame->mSize54 = fSize;
        pFrame->mSize4c = fSize;
        pFrame->mMode0c = 2;
        pFrame->mColor10 = PackColor(aColor[3], aColor[0], aColor[1], aColor[2]);

        WindowBase_s00e8_d880* pWindowMem = (WindowBase_s00e8_d880*)AllocAligned(0x20c, 4, "UI/SPGameTerrainCursorView", (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0());
        void* pWindow = nullptr;
        if (pWindowMem != nullptr) {
            WindowBase_s00e8_d880* pBuilt = pWindowMem->ctor();       // 0x00962a10
            if (pBuilt != nullptr)
                pWindow = (uint8_t*)pBuilt + 4;
        }
        Frame* pOldFrame = mpFrame;
        if (pWindow != (void*)pOldFrame) {
            if (pWindow != nullptr)
                ((cDispatchObject*)pWindow)->Call(0x00);
            mpFrame = (Frame*)pWindow;
            if (pOldFrame != nullptr)
                ((cDispatchObject*)pOldFrame)->Call(0x04);
        }
        ((cDispatchObject*)mpFrame)->Call(0xb0, (void*)pFrame);
        ((cDispatchObject*)mpFrame)->Call(0xac, PackColor(aColor2[3], aColor2[0], aColor2[1], aColor2[2]));
        ((cDispatchObject*)SPUIHelpers::GetLayoutManager()->GetWorldMainWindow(0x5b598fa))->Call(0xd8, (void*)mpFrame);
        if (mpFrame == nullptr)
            return;
    }

    const float* pPoint = (const float*)pActor->Call(0x88);
    int aCursor[2];
    ((cDispatchObject*)GetCursorTable())->Call(0x34, (void*)&aCursor[1], (void*)&aCursor[0]);   // 0x0067cab0
    float fMouseX = (float)aCursor[1];
    float fMouseY = (float)aCursor[0];
    float aNew[4];
    aNew[0] = pPoint[0] > fMouseX ? fMouseX : pPoint[0];
    aNew[1] = pPoint[1] > fMouseY ? fMouseY : pPoint[1];
    aNew[2] = fMouseX > pPoint[0] ? fMouseX : pPoint[0];
    aNew[3] = fMouseY > pPoint[1] ? fMouseY : pPoint[1];
    const float* pRect = (const float*)((cDispatchObject*)mpFrame)->Call(0x34);
    if (pRect[0] != aNew[0] || pRect[1] != aNew[1] || pRect[2] != aNew[2] || pRect[3] != aNew[3]) {
        float aRect[4];
        aRect[0] = aNew[0];
        aRect[1] = aNew[1];
        aRect[2] = aNew[2];
        aRect[3] = aNew[3];
        ((cDispatchObject*)mpFrame)->Call(0x60, aRect);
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
