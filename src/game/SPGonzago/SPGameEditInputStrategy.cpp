// src/game/SPGonzago/SPGameEditInputStrategy.cpp -- migrated from slice(s) s00d16960, s00d1afe0, s00d197a0, s00d18df0, s00d178a0, s00d1a2b0, s00d16f40, s00d160c0, s00d15440, s00d14460, s00cd16a0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGameEditInputStrategy.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14771e0[];
extern "C" char g_1667bae[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cArguments.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include <stddef.h>
#include "SP/cGameEditInputStrategy.h"
#include "EA/RectT.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "sse_helpers.h"
#include "cSPUILayout.h"
#include "SP/SPUILayoutHelpers.h"
#include <math.h>
#include "SP/cPropertyManager.h"
#include <stdlib.h>
#include "EA/UTFWinControls/IScrollbarDrawable.h"
#include "EA/UTFWinControls/IWinComboBox.h"
#include "EA/UTFWinControls/IWinScrollbar.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/Window.h"
#include "EA/UTFWin/WindowIterator.h"
#include "eastl/list.h"
#include "EA/ResourceMan/Key.h"
#include "cSPVector3.h"
#include "SPGonzago/VectorOperators.h"
#include "SP/cHerd.h"
#include "SP/cPropertyList.h"
#include "SP/cGonzagoTimer.h"
#include "EA/UTFWinControls/IWinGrid.h"
#include "SP/cITerrainSphere.h"
#include "EA/UTFWinControls/IWinTextEdit.h"
#include <intrin.h>
#include "EA/DateTime/DateTime.h"
#include "EA/ResourceMan/KeyFilter.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "eastl/string.h"
#include "Spui/cSPUICursorManager.h"
#include "SP/cSPTimer.h"
namespace SP { class cGameNounManager; cGameNounManager* NounManager(); }   // 0x00b3d300
#include <new>
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
unsigned int GetGameplayMarkerClassId(unsigned int);  // 0x00d15b30
char* FUN_00b21490(int);  // 0x00b21490
unsigned int IDFromName16(wchar_t const*);  // 0x00572c50
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using EA::ArgScript::cArgumentSpec;
using EA::ArgScript::cArguments;

// unnamed retail callees and globals (address in the comment)
void operator delete[](void* p);                             // 0x00f47380

// ---- items of slice s00cd16a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace Simulator {
struct cNested1c {
    uint32_t mPad00[3];                                      // +0x00 .. +0x0b
    void*    mpValue0c;                                      // +0x0c

    void Release(void* value);                               // 0x00e4b990
};
}
namespace Simulator {
struct cSub04 {
    uint32_t  mPad00[3];                                     // +0x00 .. +0x0b
    void*     mpValue0c;                                     // +0x0c
    uint32_t  mPad10[3];                                     // +0x10 .. +0x1b
    cNested1c mNested1c;                                     // +0x1c

    void Release(void* value);                               // 0x00b1b830
};
}
namespace Simulator {
struct cScenarioEditModeInputStrategy {
    void*    mpVtable;                                       // +0x00
    cSub04   mSub;                                           // +0x04

    void* Destroy(uint8_t flags);
};
}
void operator delete[](void* p);                             // 0x00f47380
// ---- items of slice s00cd16a0 end

// ---- items of slice s00d14460 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) uint32_t __cdecl wide_to_ulong(const wchar_t* pText, wchar_t** ppEnd, int32_t nBase);   // msvcr90!wcstoul
extern "C" __declspec(dllimport) int __cdecl wcscmp(const wchar_t* pA, const wchar_t* pB);  // msvcr90!wcscmp
extern "C" __declspec(dllimport) double __cdecl wide_to_double(const wchar_t* pText, wchar_t** ppEnd);   // msvcr90!wcstod
#pragma intrinsic(wcscmp)
extern const char* kTemplateName;                           // 0x015825e4
struct cSpatial {
    virtual void  p000();                                   // +0x00
    virtual void  p004();                                   // +0x04
    virtual void  p008();                                   // +0x08
    virtual void  p00c();                                   // +0x0c
    virtual void  p010();                                   // +0x10
    virtual void  p014();                                   // +0x14
    virtual void  p018();                                   // +0x18
    virtual void  p01c();                                   // +0x1c
    virtual void  p020();                                   // +0x20
    virtual void  p024();                                   // +0x24
    virtual void  p028();                                   // +0x28
    virtual void* GetPosition();                            // +0x2c
    virtual void  p030();                                   // +0x30
    virtual void  p034();                                   // +0x34
    virtual void  SetPosition(const void* pPosition);       // +0x38
    virtual void  SetOrientation(const void* pMatrix);      // +0x3c
};
struct cNoun {
    virtual void  v000();                                   // +0x00
    virtual void  v004();                                   // +0x04 (release)
    virtual void* v008();                                   // +0x08
    virtual void* v00c(uint32_t nType);                     // +0x0c (cast)
    virtual void  v010();                                   // +0x10
    virtual void  v014();                                   // +0x14
    virtual void  v018();                                   // +0x18
    virtual void  v01c();                                   // +0x1c
    virtual void  v020();                                   // +0x20
    virtual void  v024();                                   // +0x24
    virtual void  v028();                                   // +0x28
    virtual void  v02c();                                   // +0x2c
    virtual void  v030();                                   // +0x30
    virtual void  v034();                                   // +0x34
    virtual void  v038();                                   // +0x38
    virtual void  v03c();                                   // +0x3c
    virtual void  v040();                                   // +0x40
    virtual void  v044();                                   // +0x44
    virtual void  v048();                                   // +0x48
    virtual void  v04c();                                   // +0x4c
    virtual void  v050();                                   // +0x50
    virtual void  v054();                                   // +0x54
    virtual void  v058();                                   // +0x58
    virtual void  v05c();                                   // +0x5c
    virtual void  v060();                                   // +0x60
    virtual void  v064();                                   // +0x64
    virtual void  v068();                                   // +0x68
    virtual void  v06c();                                   // +0x6c
    virtual void  v070();                                   // +0x70
    virtual void  v074();                                   // +0x74
    virtual void  v078();                                   // +0x78
    uint8_t       mPad004[0x30];                            // +0x04 .. +0x33
    cSpatial      mSpatial;                                 // +0x34
    uint8_t       mPad038[0xd0];                            // +0x38 .. +0x107
    int32_t       mDefA;                                    // +0x108
    int32_t       mDefB;                                    // +0x10c
    int32_t       mDefC;                                    // +0x110
    int32_t       mDefD;                                    // +0x114
    int32_t       mValueCount;                              // +0x118
    int32_t       mValues[64];                              // +0x11c
};
struct cTerrainCursor {
    virtual void  t000();                                   // +0x00
    virtual void  t004();                                   // +0x04
    virtual void  t008();                                   // +0x08
    virtual void  t00c();                                   // +0x0c
    virtual void  t010();                                   // +0x10
    virtual void  t014();                                   // +0x14
    virtual void  t018();                                   // +0x18
    virtual void  t01c();                                   // +0x1c
    virtual void  t020();                                   // +0x20
    virtual void  t024();                                   // +0x24
    virtual void  t028();                                   // +0x28
    virtual void  t02c();                                   // +0x2c
    virtual void  t030();                                   // +0x30
    virtual void  t034();                                   // +0x34
    virtual void  t038();                                   // +0x38
    virtual void  t03c();                                   // +0x3c
    virtual void  t040();                                   // +0x40
    virtual void  t044();                                   // +0x44
    virtual void  t048();                                   // +0x48
    virtual void  t04c();                                   // +0x4c
    virtual void  t050();                                   // +0x50
    virtual void  t054();                                   // +0x54
    virtual void  t058();                                   // +0x58
    virtual void  t05c();                                   // +0x5c
    virtual void  t060();                                   // +0x60
    virtual void  t064();                                   // +0x64
    virtual void  t068();                                   // +0x68
    virtual void  t06c();                                   // +0x6c
    virtual int32_t t070();                                 // +0x70
    virtual void  t074();                                   // +0x74
    virtual void  t078();                                   // +0x78
    virtual void  t07c();                                   // +0x7c
    virtual void  t080();                                   // +0x80
    virtual void  t084();                                   // +0x84
    virtual void  t088();                                   // +0x88
    virtual void  t08c();                                   // +0x8c
    virtual void  t090();                                   // +0x90
    virtual void  t094();                                   // +0x94
    virtual void  t098();                                   // +0x98
    virtual void  t09c();                                   // +0x9c
    virtual void  t0a0();                                   // +0xa0
    virtual void  t0a4();                                   // +0xa4
    virtual void  t0a8();                                   // +0xa8
    virtual void  t0ac(float fValue);                       // +0xac
    virtual void  t0b0(float fValue);                       // +0xb0
    virtual void  t0b4();                                   // +0xb4
    virtual void  t0b8(int32_t nMode);                      // +0xb8
};
struct cParser;
struct cArguments;
struct cParser {
    virtual void  v000();                                   // +0x00
    virtual void  v004();                                   // +0x04
    virtual void  v008();                                   // +0x08
    virtual void  v00c();                                   // +0x0c
    virtual void  v010();                                   // +0x10
    virtual void* v014(void* pKey, void* pValue);           // +0x14
    virtual void  v018();                                   // +0x18
    virtual void  v01c();                                   // +0x1c
    virtual void  v020();                                   // +0x20
    virtual void  v024();                                   // +0x24
    virtual void  v028();                                   // +0x28
    virtual void  v02c();                                   // +0x2c
    virtual void  v030();                                   // +0x30
    virtual void  v034();                                   // +0x34
    virtual void* v038();                                   // +0x38
    virtual void  v03c(void* pArg);                         // +0x3c
    virtual void  v040();                                   // +0x40
    virtual void  v044();                                   // +0x44
    virtual void  v048();                                   // +0x48
    virtual void  v04c();                                   // +0x4c
    virtual void  v050();                                   // +0x50
    virtual void  v054();                                   // +0x54
    virtual void  v058();                                   // +0x58
    virtual void  v05c();                                   // +0x5c
    virtual void  v060();                                   // +0x60
    virtual void  v064();                                   // +0x64
    virtual void  v068();                                   // +0x68
    virtual void  v06c();                                   // +0x6c
    virtual void  v070();                                   // +0x70
    virtual void  v074();                                   // +0x74
    virtual void  v078();                                   // +0x78
    virtual void  v07c();                                   // +0x7c
    virtual void  v080();                                   // +0x80
    virtual void  v084();                                   // +0x84
    virtual void  v088();                                   // +0x88
    virtual void  v08c();                                   // +0x8c
    virtual void* v090(const void* pArg, const char* pText);   // +0x90
    virtual bool  v094(const wchar_t* pArg);                // +0x94
    virtual float v098(const wchar_t* pArg);                // +0x98
    virtual void* v09c(const wchar_t* pArg);                // +0x9c
    virtual void  v0a0();                                   // +0xa0
    virtual void  v0a4();                                   // +0xa4
    virtual void* v0a8(void* pOut, const void* pArg);       // +0xa8
    virtual void* v0ac(void* pOut, const void* pArg);       // +0xac
    virtual void  v0b0();                                   // +0xb0
    virtual void  v0b4();                                   // +0xb4
    virtual void  v0b8();                                   // +0xb8
    virtual void  v0bc(const wchar_t* pName);               // +0xbc
    virtual void  v0c0();                                   // +0xc0
    virtual void* v0c4();                                   // +0xc4
};
struct cCameraCtl {
    virtual void  v000();                                   // +0x00
    virtual void  v004();                                   // +0x04
    virtual void  v008();                                   // +0x08
    virtual void  v00c();                                   // +0x0c
    virtual void  v010();                                   // +0x10
    virtual void  v014();                                   // +0x14
    virtual void  v018();                                   // +0x18
    virtual void  v01c();                                   // +0x1c
    virtual void  v020();                                   // +0x20
    virtual void  v024();                                   // +0x24
    virtual void  v028();                                   // +0x28
    virtual void  v02c();                                   // +0x2c
    virtual void  v030();                                   // +0x30
    virtual void  v034();                                   // +0x34
    virtual void  v038();                                   // +0x38

    void  GetForward(Vector3* pForward);                      // 0x00b13a10
    void  BlendTo(const void* pBlend, int32_t nFlag);       // 0x00b12dd0
    void  LookAt(float x, float y, float z);                // 0x00b10760
};
struct cCurMgr {
    __forceinline bool FindLocal(uint32_t nID);  // 0x00801bb0
};
struct cTerraformingManager {
    void SetMode(int32_t nMode);                            // 0x00bc08d0
};
__forceinline cCameraCtl* GetCameraCtl();  // 0x00b3d280
extern "C" void* __cdecl SP_GetGameTerrainCursor();                    // 0x00b30d70 (s00d1_4460 alias)
__forceinline void* SP_TerraformingManager();  // 0x00b3d430
__forceinline void* SP_CheatManager();  // 0x0067de20
__forceinline void* SP_ResourceManager();  // 0x0067dcd0
extern "C" int __cdecl OpenRecordAsStream(int arg, int* pOut);   // 0x00686490
extern "C" void __cdecl EraseEntry(void* key);              // 0x006861d0
void* __cdecl ArgScript_CreateParser();                     // 0x008408d0
__forceinline int32_t FUN_00b99530(int32_t nA, int32_t nB, int32_t nC);  // 0x00b99530
void   __cdecl FUN_00ba1280();                              // 0x00ba1280
void*  __cdecl FUN_0067cab0();                               // 0x0067cab0
struct cCommandGameplayMarkerForTypes {
    void*          mpVTable;                                // +0x000
    cParser*       mpParser;                                // +0x004
    uint8_t        mPad008[0x08];                           // +0x008 .. +0x00f
    cArgumentSpec  mArgSpec;                                // +0x010
    cArguments     mArguments;                              // +0x0d8
    int32_t        mValueCount;                             // +0x118
    int32_t        mType;                                   // +0x11c
    int32_t        mID;                                     // +0x120
    int32_t        mDefinitionID;                           // +0x124
    int32_t        mGroupID;                                // +0x128
    Vector3          mPosition;                               // +0x12c
    Vector4          mOrientation;                            // +0x138
    cNoun*         mpGameplayMarker;                        // +0x148

    void* Init();                                           // 0x00d14e50
    void* Destroy(uint8_t nFlags);                          // 0x00d14f00
    const char* Description(int32_t nFlags);                // 0x00d14460
    void  SetFromArguments(cArguments* pArguments);         // 0x00d144d0
    void  OnEndParse(bool bCommit);                         // 0x00d14650
    void  SpawnMarker(cArguments* pArguments);              // 0x00d14830

    static __forceinline void* ParseTypeEnum(const char* pName);  // 0x00d14600
};
struct cCommandGameplayMarkerTemplate : cCommandGameplayMarkerForTypes {
    Vector3  mAlphaVector;                                    // +0x14c
    Vector3  mBetaVector;                                     // +0x158
    float  mAlpha;                                          // +0x164
    float  mBeta;                                           // +0x168

    void* Init(const Vector3* pAlpha, const Vector3* pBeta);    // 0x00d14f70
    bool  Parse(const wchar_t** ppArguments);               // 0x00d14690
    void  UpdateMarker(cArguments* pArguments);             // 0x00d14a60
};
// ---- items of slice s00d14460 end

// ---- items of slice s00d15440 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" wchar_t kLevelEditorTuningSetName[] = L"LevelEditor"; // 0x01479b30  tuning set name
extern "C" void* SP_cPlanetModel_DirectionToSurfacePosition(void* pModel, void* pOut, void* pDir);
extern "C" void* SP_cPlanetModel_BuildSurfaceOrientation(void* pModel, void* pOut, void* pPos);
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
struct Obj;
#define VTSLOT(obj, off) ((*(void***)(obj))[(off) / 4])
typedef void  (__thiscall *Fn_v_p)(void*);
typedef void  (__thiscall *Fn_v_pi)(void*, int);
typedef void  (__thiscall *Fn_v_pii)(void*, int, int);
typedef void  (__thiscall *Fn_v_piii)(void*, int, int, int);
typedef void  (__thiscall *Fn_v_pp)(void*, void*);
typedef void  (__thiscall *Fn_v_ppb)(void*, bool, void*);
typedef void  (__thiscall *Fn_v_pff)(void*, float, float);
typedef Obj* (__thiscall *Fn_p_p)(void*);
typedef Obj* (__thiscall *Fn_p_pi)(void*, int);
typedef bool  (__thiscall *Fn_b_p)(void*);
typedef bool  (__thiscall *Fn_b_pui)(void*, u32, void**);
extern "C" void* DAT_0169dc64 = 0;                 // 0x0169dc64  current marker owner
extern "C" int*  DAT_0169dc68 = 0;                 // 0x0169dc68  marker entry vector begin
extern "C" int*  DAT_0169dc6c = 0;                 // 0x0169dc6c  marker entry vector end
extern "C" float DAT_013ec4b8 = 1e-08f;            // 0x013ec4b8  normalisation epsilon
extern "C" float kRotateStepAngle = 0.05f;             // 0x013ec478  spin step (radians)
extern "C" float DAT_01470f1c = 2.0f;              // 0x01470f1c  squared-scale constant
extern "C" float DAT_014763b8 = 0.0f;              // 0x014763b8  label area (w)
extern "C" float kLabelAreaHeight = 60.0f;             // 0x013ebc4c  label area (h)
extern "C" float kLabelAdvanceX = 160.0f;            // 0x013f08e8  label x advance
extern "C" float kComboBoxWidth = 250.0f;            // 0x01486ebc  combo box width
extern "C" float DAT_013eecd8 = 20.0f;             // 0x013eecd8  combo box height
extern "C" float kComboBoxAdvanceY = 270.0f;            // 0x01479c0c  combo box y advance
struct Obj {
    void* m_slot30();                       // vftable slot 0x30
    Vector3* m_position();                     // vftable slot 0x2c
};
struct cSPUILayoutForRotate {
    u8    mPad00[0x24];
    __forceinline Obj* FindWindowByID(int id, int flag);  // 0x008105b0
    __forceinline void SetVisibility(int v);  // 0x00810590
};
struct cGameNounManagerForRotate {
    __forceinline void RemoveNoun(Obj* p);  // 0x00b225d0
};
__forceinline Obj* SP_PlanetModel();  // 0x00b3d350
__forceinline Obj* SP_PropertyManager();  // 0x0067de30
extern "C" void* __cdecl SP_GetGameTerrainCursor();   // 0x00b30d70 (see declaration above)
__forceinline cGameNounManagerForRotate* SP_NounManager();  // 0x00b3d300
void* __cdecl FUN_00d1bf00();                         // 0x00d1bf00  GetEditSelection
__forceinline void EA_Messaging_RemoveHandler(void*, void*, void*, void*, void*);  // 0x00571db0
extern "C" void* __cdecl GetDefaultAllocator_009512c0(); // 0x009512c0
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* __cdecl AllocAligned(unsigned int size, unsigned int align, const char* name, EA::Allocator::ICoreAllocator* allocator); // 0x009512d0
__forceinline Obj* WinText_CreateDefault(int a, u32 b);  // 0x00989130  WinText::CreateDefault
namespace SP {
struct cGameEditInputStrategyForRotate {
    u8    mPad00[0x40];
    u8    mSub40[0x0c];              // +0x040  sub-object handed to window slot 0x108
    void* mpField4C;                 // +0x04c
    u8    mPad50[0x54 - 0x50];
    void* mpNoun;                    // +0x054  noun (vftable slot 0x58 query)
    u8    mPad58[0x88 - 0x58];
    void* mpField88;                 // +0x088  slot 0x1c0 target
    u8    mPad8c[0xa4 - 0x8c];
    void* mpFieldA4;                 // +0x0a4
    void* mpFieldA8;                 // +0x0a8  slot 0xd8 marker-list owner
    u8    mPadAc[0xc4 - 0xac];
    Vector3  mVecC4;                    // +0x0c4
    float mQuatD0[4];                // +0x0d0
    cSPUILayoutForRotate mLayout;             // +0x0e0
    void* mpHandler;                 // +0x104
    void* mHandlerArgs[6];           // +0x108

    void  FUN_00d15440(Vector3* pTarget);
    void  Deactivate();
    void  FUN_00d15600();  // 0x00d15600 (SP::cGameEditInputStrategy::FUN_00d15600)
    void  FUN_00d15630(void* a1, float* pX, float* pY);
    float FUN_00d15780(void* a1, float* pX, float* pY);
    void  DoObjectDeletion(void* a1, void* pObj);
    void  FUN_00d15a10(void* p);
    u32   StartSelection(void* p, u8 flag, u32 a3);  // 0x00d15ab0 (SP::cGameEditInputStrategy::StartSelection)
    u32   UpdateSelection(void* p, u8 flag, u32 a3);  // 0x00d15af0 (SP::cGameEditInputStrategy::UpdateSelection)
    u32   GetGameplayMarkerTypeFromUI();  // 0x00d15fb0 (SP::cGameEditInputStrategy::GetGameplayMarkerTypeFromUI)
};
}
u32 __cdecl GetGameplayMarkerClassId(u32 classId);
// ---- items of slice s00d15440 end

// ---- items of slice s00d160c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cVec3i {
    int x;                              // 0x00
    int y;                              // 0x04
    int z;                              // 0x08
};
int  __cdecl StringCompare(const void* b1, const void* e1,
                           const void* b2, const void* e2);                    // 0x00576970
struct cWString {
    void RangeInitialize(const wchar_t* s);            // 0x00579a90
    void* mpBegin;                      // 0x00
    void* mpEnd;                        // 0x04
    void* mpCap;                        // 0x08
    void* mpField0c;                    // 0x0c
    bool operator<(const cWString& x) const { return StringCompare(mpBegin, mpEnd, x.mpBegin, x.mpEnd) < 0; }
};
struct cSpeciesKey {
    u32 mInstance;                      // 0x00
    u32 mType;                          // 0x04
    u32 mGroup;                         // 0x08
    cSpeciesKey(u32 instance, u32 type, u32 group) : mInstance(instance), mType(type), mGroup(group) {}
};
struct cStringSource {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5C();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6C();
    virtual void Slot70();
    virtual void Slot74();
    virtual void Slot78();
    virtual void GetString(const cSpeciesKey* key, cWString* out);   // +0x7c
};
struct cStrCmp {
    u32            mGroup;              // 0x00
    cStringSource* mpSource;            // 0x04
    cWString mStr08;                    // 0x08
    cWString mStr18;                    // 0x18

    bool operator()(u32 a, u32 b);      // 0x00d16760
};
struct cGameEditInputStrategy;
void __fastcall cStrCmp_Destroy(cStrCmp* p);                                   // 0x00d167e0
int  __cdecl StringCompare(const void* b1, const void* e1,
                           const void* b2, const void* e2);                    // 0x00576970
__forceinline void* ObjectError();  // 0x008de1a0
void __cdecl operator delete[](void* p);                                       // 0x00f47380
static inline void VT_7C_2(void* p, void* a, void* b)
{
    ((void (__thiscall*)(void*, void*, void*))(*(void***)p)[0x1f])(p, a, b);
}
static inline void VT_60_1(void* p, void* a, int b)
{
    ((void (__thiscall*)(void*, void*, int))(*(void***)p)[0x18])(p, a, b);
}
static inline void cStrCmp_FreeStrings(cStrCmp& comp)
{
    if ((int)(((char*)comp.mStr18.mpCap - (char*)comp.mStr18.mpBegin) & 0xfffffffe) > 2
        && comp.mStr18.mpBegin != 0)
        operator delete[](comp.mStr18.mpBegin);
    if ((int)(((char*)comp.mStr08.mpCap - (char*)comp.mStr08.mpBegin) & 0xfffffffe) > 2
        && comp.mStr08.mpBegin != 0)
        operator delete[](comp.mStr08.mpBegin);
}
struct cGameEditInputStrategy {
    u8      mPad0000[0x7c];
    void*   mpField7c;                  // 0x7c  planet-name text edit object
    u8      mPad0080[0xf8 - 0x80];
    cVec3i  mPlanetF8;                  // 0xf8  selected planet

    void SetPlanet(const cVec3i* planet);   // 0x00d16b90
    void MarkEditorActive();                          // 0x00d1bf10
};
// ---- items of slice s00d160c0 end

// ---- items of slice s00d16f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t g_01479b60[];                 // 0x01479b60  handler id table (0x23 entries)
extern char     FUN_00d16620(uint32_t markerType, int* out);  // 0x00d16620
#pragma pack(push, 4)
class cUiObject {
public:
    virtual void v00();                                       // 0x00
    virtual void v04();                                       // 0x04  Release
    virtual void v08();                                       // 0x08
    virtual cUiObject* v0c(uint32_t id);                      // 0x0c  GetWindowByID
    virtual cUiObject* v10();                                 // 0x10  sub-object getter
    virtual void v14();                                       // 0x14
    virtual void v18(uint32_t text);                          // 0x18
    virtual uint32_t v1c();                                   // 0x1c
    virtual void v20(uint32_t text);                          // 0x20
    virtual void v24(cUiObject* target, uint32_t id);         // 0x24  register message handler
    virtual void v28();                                       // 0x28
    virtual void* v2c();                                      // 0x2c
    virtual void* v30();                                      // 0x30
    virtual void v34();                                       // 0x34
    virtual void v38();                                       // 0x38
    virtual void v3c(void* transform);                        // 0x3c
    virtual void* v40();                                      // 0x40
    virtual void v44(int a, int b);                           // 0x44
    virtual void v48();                                       // 0x48
    virtual void v4c();                                       // 0x4c
    virtual void v50(uint32_t color);                         // 0x50
    virtual const wchar_t* v54();                             // 0x54
    virtual cUiObject* v58();                                 // 0x58
    virtual void v5c();                                       // 0x5c
    virtual void v60(const float* rect);                      // 0x60
    virtual void v64(float a, float b);                       // 0x64
    virtual void v68();                                       // 0x68
    virtual void v6c();                                       // 0x6c
    virtual void v70();                                       // 0x70
    virtual void v74();                                       // 0x74
    virtual void v78();                                       // 0x78
    virtual void v7c(int a, int b);                           // 0x7c
    virtual void v80(const wchar_t* text);                    // 0x80
    virtual void v84();                                       // 0x84
    virtual void v88();                                       // 0x88
    virtual void v8c();                                       // 0x8c
    virtual void v90();                                       // 0x90
    virtual void v94(int a, int b);                           // 0x94
    virtual void v98();                                       // 0x98
    virtual void v9c();                                       // 0x9c
    virtual void va0();                                       // 0xa0
    virtual void va4();                                       // 0xa4
    virtual void va8();                                       // 0xa8
    virtual void vac();                                       // 0xac
    virtual void vb0();                                       // 0xb0
    virtual void vb4();                                       // 0xb4
    virtual cUiObject* vb8(uint32_t id);                      // 0xb8
    virtual void vbc();                                       // 0xbc
    virtual void vc0(int count);                              // 0xc0
    virtual void vc4();                                       // 0xc4
    virtual void vc8();                                       // 0xc8
    virtual void vcc(void* out);                              // 0xcc
    virtual void vd0(void* out);                              // 0xd0
    virtual void vd4();                                       // 0xd4
    virtual void vd8(void* item);                             // 0xd8
    virtual void vdc();                                       // 0xdc
    virtual void ve0();                                       // 0xe0
    virtual void ve4();                                       // 0xe4
};
class cUiObjectB {
public:
    virtual void v00();                                       // 0x00
    virtual void v04();                                       // 0x04  Release
    virtual void v08();                                       // 0x08
    virtual cUiObjectB* v0c(uint32_t id);                     // 0x0c
    virtual cUiObjectB* v10();                                // 0x10
    virtual void v14();                                       // 0x14
    virtual void v18(uint32_t text);                          // 0x18
    virtual uint32_t v1c();                                   // 0x1c
    virtual void v20(uint32_t index, uint32_t color);         // 0x20
    virtual void v24(cUiObjectB* target, uint32_t id);        // 0x24
    virtual void v28();                                       // 0x28
    virtual void* v2c(void* arg);                             // 0x2c
    virtual void* v30(float value);                           // 0x30
    virtual void v34();                                       // 0x34
    virtual void v38();                                       // 0x38
    virtual void v3c(void* transform);                        // 0x3c
    virtual void* v40(int arg);                               // 0x40
    virtual void v44(int a, int b);                           // 0x44
    virtual void v48();                                       // 0x48
    virtual void v4c();                                       // 0x4c
    virtual void v50(uint32_t color);                         // 0x50
    virtual const wchar_t* v54(uint32_t color);               // 0x54
    virtual cUiObjectB* v58();                                // 0x58
    virtual void v5c();                                       // 0x5c
    virtual void v60(const float* rect);                      // 0x60
    virtual void v64(float a, float b);                       // 0x64
    virtual void v68();                                       // 0x68
    virtual void v6c();                                       // 0x6c
    virtual void v70();                                       // 0x70
    virtual void v74();                                       // 0x74
    virtual void v78();                                       // 0x78
    virtual void v7c(int a, int b);                           // 0x7c
    virtual void v80(const wchar_t* text);                    // 0x80
    virtual void v84();                                       // 0x84
    virtual void v88();                                       // 0x88
    virtual void v8c();                                       // 0x8c
    virtual void v90();                                       // 0x90
    virtual void v94(int a, int b);                           // 0x94
    virtual void v98();                                       // 0x98
    virtual void v9c();                                       // 0x9c
    virtual void va0();                                       // 0xa0
    virtual void va4();                                       // 0xa4
    virtual void va8();                                       // 0xa8
    virtual void vac();                                       // 0xac
    virtual void vb0();                                       // 0xb0
    virtual void vb4();                                       // 0xb4
    virtual cUiObjectB* vb8(uint32_t id);                     // 0xb8
    virtual void vbc();                                       // 0xbc
    virtual void vc0(int count);                              // 0xc0
    virtual void vc4();                                       // 0xc4
    virtual void vc8();                                       // 0xc8
    virtual void vcc(void* out);                              // 0xcc
    virtual void vd0(void* out);                              // 0xd0
    virtual void vd4();                                       // 0xd4
    virtual void vd8(void* item);                             // 0xd8
    virtual void vdc();                                       // 0xdc
    virtual void ve0();                                       // 0xe0
    virtual void ve4();                                       // 0xe4
};
class cPropertyManagerForMarkerValues {
public:
    virtual void p00();                                       // 0x00
    virtual void p04();                                       // 0x04
    virtual void p08();                                       // 0x08
    virtual void p0c();                                       // 0x0c
    virtual void p10();                                       // 0x10
    virtual void p14();                                       // 0x14
    virtual void p18();                                       // 0x18
    virtual void p1c();                                       // 0x1c
    virtual void p20();                                       // 0x20
    virtual void p24();                                       // 0x24
    virtual void p28();                                       // 0x28
    virtual void p2c();                                       // 0x2c
    virtual char p30(uint32_t hash, cUiObject** out);         // 0x30
};
class cMarkerInfo {
public:
    char      mPad00[0x34];
    cUiObject mSub34;                                         // +0x34
    char      mPad38[0x1a4 - 0x38];
    cUiObject* mpField1a4;                                    // +0x1a4
};
namespace SP { class cPlanetModel; cPlanetModel* PlanetModel(); }  // 0x00b3d350
struct Vec3;
class cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
public:
    Quaternion* BuildSurfaceOrientation_2(Quaternion* out, const Vec3* a, const Vec3* b);  // 0x00b7f1f0
};
namespace SP {
    class cPlanetModelForMarkerValues {
    public:
        uint32_t GetPlanetKey();                              // 0x00b7e380
    };
}
namespace SP {
    __forceinline cPlanetModelForMarkerValues* PlanetModelView();          // 0x00b3d350
}
namespace SP {
    __forceinline cUiObject*    MessageServerView();          // 0x0067dcc0
}
namespace SP {
    __forceinline cPropertyManagerForMarkerValues* PropertyManagerView();    // 0x0067de30
}
namespace SP {
    cSPQuaternion QuaternionFromDirections(const Vector3& from, const Vector3& to);  // 0x00698180
}
class cSPUILayoutForMarkerValues {
public:
    __forceinline cUiObject* FindWindowByID(uint32_t id, int includeChildren);  // 0x008105b0
};
class cGameEditModeStrategy {
public:
    char     mPad00[0x108];
    uint32_t mMarkerType;                                     // +0x108
    uint32_t mMarkerClassId;                                  // +0x10c
    uint32_t mField110;                                       // +0x110
    uint32_t mMarkerValue;                                    // +0x114
    char     mPad118[4];
    int      mMarkerValues[32];                               // +0x11c

};
class cGameEditInputStrategyForMarkerValues {
public:
    char        mPad00[0x3c];
    cUiObject   mHandler;                     // +0x3c   message handler target
    char        mPad40[0x54 - 0x40];
    cUiObject*  mpSelectedObjectManipulator;  // +0x54
    char        mPad58[0xa4 - 0x58];
    cUiObject*  mpUIA4;                       // +0xa4
    cUiObject*  mpScrollBarA8;                // +0xa8
    char        mPadAc[0xc4 - 0xac];
    Vector3     mFacing;                      // +0xc4   the marker's current facing
    Quaternion  mAnchorQuaternion;            // +0xd0   the marker's rotation when the drag began
    cSPUILayoutForMarkerValues mLayout;                      // +0xe0
    char        mPadE4[0x104 - 0xe4];
    cUiObject*  mpServer;                     // +0x104  handler registration installed on the server
    cUiObject*  mpHandlerTarget;              // +0x108
    void*       mpHandlerTable;               // +0x10c  the id table at 0x01479b60
    int         mHandlerCount;                // +0x110
    uint32_t    mField114;                    // +0x114

    void FUN_00d16f40(Vector3* target);                       // 0x00d16f40
    void Activate();                                          // 0x00d17250
    void CommitChangesToGameplayMarker(cGameEditModeStrategy* scenario, char apply);  // 0x00d172d0
    void AddGameplayMarkerValue(uint32_t controlID, uint32_t type, uint32_t* pValue, float& x, float& y);  // 0x00d17550
    __forceinline uint32_t GetGameplayMarkerTypeFromUI();  // 0x00d15fb0
    __forceinline uint32_t FUN_00d16820();  // 0x00d16820
    __forceinline void SetPlanet(uint32_t key);  // 0x00d16b90
    __forceinline uint32_t AddComboBox(uint32_t controlID, float& x, float& y);  // 0x00d15780
};
extern void     FUN_00d15350(cNoun* scenario, int32_t index, int32_t value,
                             const wchar_t* text);            // 0x00d15350
extern "C" float* FUN_007dcb00(float* out, const float* a, const float* b);  // 0x007dcb00
const float kMarkerAxisX  = 1.0f;
const float kMarkerAxisY  = 0.0f;
const float kMarkerAxisZ  = 0.0f;
const float kDotThreshold = 0.99f;            // 0x013ef480
// ---- items of slice s00d16f40 end

// ---- items of slice s00d1a2b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern int g_1440aec;
#include "EA/AutoRefCount.h"
#include "EA/UTFWinControls/IWinText.h"
template <> __declspec(noalias) EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText*);   // 0x00b5f950
#pragma intrinsic(memcpy)
void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
namespace eastl {
}
namespace eastl {
class allocatorForProperties { public:
    void* allocate(unsigned int n) {
        return operator new[](n, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
    }
    void deallocate(void* p, unsigned int) { operator delete[](p); }
};
}
extern wchar_t gEmptyString16[];
namespace eastl {
template <class T> struct basic_stringForProperties {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocatorForProperties mAllocator;

    basic_stringForProperties() { AllocateSelf(); }
    __forceinline basic_stringForProperties(const T* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p, p + CharStrlen(p)); }
    ~basic_stringForProperties() { DeallocateSelf(); }

    static unsigned int CharStrlen(const T* p) {
        return strlen(p);
    }
    void AllocateSelf() {
        mpBegin = (T*)gEmptyString16;
        mpEnd = (T*)gEmptyString16;
        mpCapacity = (T*)gEmptyString16 + 1;
    }
    void AllocateSelf(unsigned int n) {
        if (n > 1) {
            mpBegin = DoAllocate(n);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else
            AllocateSelf();
    }
    T* DoAllocate(unsigned int n) { return (T*)mAllocator.allocate(n * sizeof(T)); }
    void DoFree(T* p, unsigned int n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
    }
    static T* UninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDest) {
        memcpy(pDest, pSource, (unsigned int)(pSourceEnd - pSource) * sizeof(T));
        return pDest + (pSourceEnd - pSource);
    }
    void RangeInitialize(const T* pBegin, const T* pEnd) {
        AllocateSelf((unsigned int)(pEnd - pBegin) + 1);
        mpEnd = UninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    const T* c_str() const { return mpBegin; }
    bool empty() const { return mpBegin == mpEnd; }
    void clear() {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
    __forceinline basic_stringForProperties& assign(const T* pBegin, const T* pEnd);  // 0x00423650 (wchar_t)
    basic_stringForProperties& operator=(const basic_stringForProperties& x) {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    basic_stringForProperties& sprintf(const T* pFormat, ...);           // 0x0041e050 (wchar_t)
};
}
namespace eastl {
typedef basic_stringForProperties<char> string8ForProperties;
}
namespace eastl {
typedef basic_stringForProperties<wchar_t> string16ForProperties;
}
namespace eastl {
template <class It, class Compare> void sort(It first, It last, Compare compare);
}
struct IdVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocator[2];
    IdVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~IdVector() {
        if (mpBegin && mpBegin[-1] != 0)
            operator delete[](mpBegin);
    }
};
namespace EA {
eastl::string16ForProperties ConvertToString16(const eastl::string8ForProperties& s);   // 0x0093c6d0
}
namespace EA {
eastl::string8ForProperties ConvertToString8(const eastl::string16ForProperties& s);    // 0x0093c570
}
namespace EA {
namespace Hash {
}
}
namespace EA {
namespace IO {
int SplitPath(const wchar_t* pPath, wchar_t* pDrive, wchar_t* pDirectory, wchar_t* pFileName,
              wchar_t* pExtension, int flags);                                           // 0x00930180
}
}
namespace EA {
namespace ResourceMan {
class KeyForProperties { public:
    uint32_t instanceID, typeID, groupID;
    KeyForProperties(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
}
}
namespace EA {
namespace ResourceMan {
struct IResourceManager {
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
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
    virtual bool GetFileName(const KeyForProperties& key, eastl::string16ForProperties& dst);   // +0x7c
};
}
}
namespace EA {
namespace ResourceMan {
__forceinline IResourceManager* GetManagerView();  // 0x0067dcd0
}
}
inline uint32_t id(const wchar_t* p) { return EA::Hash::FNV1_String16(p, 0x811c9dc5, 1); }
struct Property {
    union {
        struct { void* mpData; uint32_t mnItemSize; uint32_t mnItemCount; };
        uint32_t mValue[4];
    };
    short mnFlags;     // +0x10
    unsigned short mnType;   // +0x12
    uint32_t GetItemCount() const {
        if (mnFlags & 0x30)
            return mnItemCount;
        if (mnType)
            return 1;
        return 0;
    }
    void* GetValue() {
        if (mnFlags & 0x30)
            return mpData;
        if (mnType)
            return this;
        return 0;
    }
};
struct PropertyList {
    virtual int AddRef();
    virtual int Release();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual bool HasProperty(uint32_t propID);          // +0x1c
virtual void v20();
virtual void v24();
    virtual Property* GetProperty(uint32_t propID);     // +0x28
};
struct IPropertyManager {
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
    virtual bool GetPropertyList(uint32_t instanceID, PropertyList** ppList);   // +0x30
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
    virtual void GetPropertyListIDs(uint32_t groupID, IdVector& dst);           // +0x48
};
namespace SP {
__forceinline IPropertyManager* PropertyManagerForProperties();  // 0x0067de30
}
namespace SP {
__forceinline bool GetPropertyAsString8(PropertyList* pList, uint32_t propID, eastl::string8ForProperties& dst);   // 0x006a13b0
}
namespace SP {
}
namespace SP {
namespace {
__declspec(noinline) uint32_t GetGameplayMarkerClassId(uint32_t typeHash);  // 0x00d15b30
}
}
template <class T> struct AutoRefCountForProperties {
    T* mpObject;
    AutoRefCountForProperties() : mpObject(0) {}
    AutoRefCountForProperties(T* p) : mpObject(p) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~AutoRefCountForProperties() {
        if (mpObject)
            mpObject->Release();
    }
    AutoRefCountForProperties& operator=(T* p) {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    T** AsPointer() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct Rectangle {
    float x1, y1, x2, y2;
    Rectangle(const Rectangle& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}
};
struct IWindowForProperties {
    virtual int AddRef();                                         // +0x00
    virtual int Release();                                        // +0x04
    virtual void v08();
    virtual void* Cast(uint32_t typeID);                          // +0x0c
    virtual IWindowForProperties* GetParent();                                 // +0x10
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
    virtual const Rectangle& GetArea();                           // +0x34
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
    virtual void SetArea(const Rectangle& area);                  // +0x60
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
    virtual void v78();
    virtual void SetFlag(int flag, bool value);                   // +0x7c
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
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
    virtual void** GetChildrenBegin(void*** pResult);             // +0xcc (sret)
    virtual void** GetChildrenEnd(void*** pResult);               // +0xd0 (sret)
virtual void vd4();
virtual void vd8();
virtual void vdc();
    virtual void DisposeWindowFamily(IWindowForProperties* pChild);            // +0xe0
};
struct IWinComboBoxForProperties {
    virtual int AddRef();
    virtual int Release();
virtual void v08();
virtual void v0c();
    virtual IWindowForProperties* ToWindow();                                  // +0x10
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void AddItem(const wchar_t* text);                    // +0x20
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
    virtual void SetSelection(int index, bool notify);           // +0x44
};
struct IWinScrollbarForProperties {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
    virtual void SetValue(int value, bool notify);               // +0x24
virtual void v28();
virtual void v2c();
virtual void v30();
    virtual void SetMaxValue(int value, bool notify);            // +0x34
};
class cSPUILayoutForProperties { public:
    __forceinline IWindowForProperties* FindWindowByID(uint32_t id, bool recursive);  // 0x008105b0
    uint32_t mData[3];
};
struct NounEntry {
    uint32_t mUnk0, mUnk4;
    uint32_t mClassID;          // +0x08
    uint32_t mInstanceID;       // +0x0c
    uint32_t mUnk10;
    PropertyList* mpPropList;   // +0x14
    NounEntry* mpNext;          // +0x18
};
struct NounEntryIterator {
    NounEntry* mpNode;
    NounEntry** mpBucket;
    NounEntryIterator(NounEntry** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    NounEntryIterator(NounEntry* pNode, NounEntry** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    void increment_bucket() {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void increment() {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    NounEntryIterator& operator++() { increment(); return *this; }
    NounEntry* operator->() const { return mpNode; }
    bool operator!=(const NounEntryIterator& x) const { return mpNode != x.mpNode; }
};
struct NounEntryTable {
    uint32_t mUnk0;
    NounEntry** mpBucketArray;   // +0x04
    uint32_t mnBucketCount;      // +0x08
    NounEntryIterator begin() {
        NounEntryIterator i(mpBucketArray);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    NounEntryIterator end() { return NounEntryIterator(mpBucketArray + mnBucketCount); }
};
struct Noun {
    uint32_t mUnk[3];
    PropertyList* mpPropList;   // +0x0c
};
struct cNounManager {
    uint32_t pad[8];
    NounEntryTable mEntries;   // +0x20
    Noun* GetNoun(uint32_t classID, uint32_t instanceID);   // 0x00b21000
};
namespace SP {
__declspec(noinline) cNounManager* NounManagerView();   // 0x00b3d300
}
struct cCommandGameplayMarker {
    uint32_t pad[0x108 / 4];
    uint32_t mType;             // +0x108 (hash of the type name)
    uint32_t mDefClassID;       // +0x10c
    uint32_t mDefInstanceID;    // +0x110
    uint32_t mGroup;            // +0x114
    uint32_t mValueCount;       // +0x118
    uint32_t mValues[32];       // +0x11c
    static void* ParseTypeEnum(const char* p);   // 0x00d14600
};
void SetGameplayMarkerDefaultValue(cCommandGameplayMarker* pMarker, uint32_t index, int type, const wchar_t* pDefault);
namespace SP {
class cGameEditInputStrategyForProperties {
public:
    void ShowGameplayMarkerProperties(cCommandGameplayMarker* pMarker, bool bReadOnly, bool bSetDefaults);  // 0x00d1a2b0 (SP::cGameEditInputStrategy::ShowGameplayMarkerProperties)
    void AddLabel(const wchar_t* text, float& x, float& y);                                      // 0x00d15630
    uint32_t AddComboBox(uint32_t controlID, float& x, float& y);                                   // 0x00d15780
    __forceinline void AddTextEdit(uint32_t controlID, int type, uint32_t* pValue, float& x, float& y);  // 0x00d17550

    IWinComboBoxForProperties* FindComboBox(uint32_t controlID) {
        IWindowForProperties* pWindow = mLayout.FindWindowByID(controlID, true);
        return pWindow ? (IWinComboBoxForProperties*)pWindow->Cast(0x2f5528d9) : 0;
    }

    uint32_t pad[0xa4 / 4];
    IWindowForProperties* mGameplayMarkerRoot;              // +0xa4
    IWindowForProperties* mGameplayMarkerArea;              // +0xa8
    IWinScrollbarForProperties* mGameplayMarkerScrollbar;   // +0xac
    uint32_t pad2[(0xe0 - 0xb0) / 4];
    cSPUILayoutForProperties mLayout;                       // +0xe0
};  // namespace SP
}
// ---- items of slice s00d1a2b0 end

// ---- items of slice s00d178a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint8_t    gEditorFlag20;                   // 0x0169dc20  "herd needs an update" flag
extern float      g_f169dc94;                      // 0x0169dc94  two pi
extern const float g_f1470f1c;                      // 0x01470f1c  2.0f
extern float      g_f1582664;                      // 0x01582664  half turn
namespace eastl {
class allocatorForManipulation {
public:
    void deallocate(void* p, unsigned int) { operator delete[](p); }
};
}
namespace eastl {
template <class T> struct basic_stringForManipulation {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocatorForManipulation mAllocator;

    __forceinline void AllocateSelf(unsigned int n);  // 0x00429760 (out of line)

    basic_stringForManipulation(const basic_stringForManipulation& x) : mpBegin(0), mpEnd(0), mpCapacity(0) {
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
    ~basic_stringForManipulation() { DeallocateSelf(); }

    static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
        memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource) * sizeof(T));
        return pDestination + (pSourceEnd - pSource);
    }
    void RangeInitialize(const T* pBegin, const T* pEnd) {
        AllocateSelf((int)(pEnd - pBegin) + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
    }
    void DoFree(T* p, unsigned int n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
};
}
namespace eastl {
typedef basic_stringForManipulation<wchar_t> string16ForManipulation;
}
struct PropertyForManipulation {
    union {
        struct { void* mpData; uint32_t mnItemSize; uint32_t mnItemCount; };
        uint32_t mValue[4];
    };
    unsigned short mnFlags;                        // +0x10  (0x30 mask => pointer valued)
    unsigned short mnType;                         // +0x12
    void* GetValue()
    {
        if (mnFlags & 0x30)
            return mpData;
        if (mnType != 0)
            return this;
        return 0;
    }
};
namespace EA {
namespace ResourceMan {
class IResourceManagerForManipulation;
}
}
struct cPropertyListNameSortForManipulation {
    uint32_t mGroupID;                             // +0x00
    EA::ResourceMan::IResourceManagerForManipulation* mpResMan;   // +0x04
    eastl::string16ForManipulation mNameA;                        // +0x08
    eastl::string16ForManipulation mNameB;                        // +0x18

    cPropertyListNameSortForManipulation(const cPropertyListNameSortForManipulation& x);      // 0x00d18000
    bool operator()(uint32_t a, uint32_t b) const;  // 0x00d16760
};
void AdjustHeapHole(uint32_t* first, int topIndex, int len, int holeIndex, uint32_t value,
                    cPropertyListNameSortForManipulation compare);              // 0x00d180c0
void SiftUp(uint32_t* first, int topIndex, int holeIndex, uint32_t value,
            cPropertyListNameSortForManipulation compare);                      // 0x00d16eb0
void AdjustHeap(uint32_t* first, uint32_t* last, cPropertyListNameSortForManipulation compare);  // 0x00d18180
class cUiObjectForManipulation;
class cPropertyList;
class cUiObjectForManipulation {
public:
    virtual void v00();                            // 0x00
    virtual void v04();                            // 0x04
    virtual void v08();                            // 0x08
    virtual cUiObjectForManipulation* v0c(uint32_t id);           // 0x0c  child by id
    virtual cPropertyList* v10();                  // 0x10  property list
    virtual void v14();                            // 0x14
    virtual void v18();                            // 0x18
    virtual PropertyForManipulation* v1c(uint32_t index);         // 0x1c
    virtual uint32_t v20();                        // 0x20  class id
    virtual void v24();                            // 0x24
    virtual void v28();                            // 0x28
    virtual void v2c();                            // 0x2c
    virtual void v30();                            // 0x30
    virtual void v34();                            // 0x34
    virtual uint32_t v38();                        // 0x38
    virtual void v3c();                            // 0x3c
    virtual void v40();                            // 0x40
    virtual void v44();                            // 0x44
    virtual void v48();                            // 0x48
    virtual void v4c();                            // 0x4c
    virtual void v50();                            // 0x50
    virtual void v54(cUiObjectForManipulation* obj, int flag);    // 0x54  bind the manipulated object
    virtual cUiObjectForManipulation* v58();                      // 0x58  bound object
    virtual void v5c();                            // 0x5c
    virtual void v60();                            // 0x60
    virtual void v64();                            // 0x64
    virtual void v68();                            // 0x68
    virtual void v6c();                            // 0x6c
    virtual void v70();                            // 0x70
    virtual void v74();                            // 0x74
    virtual void v78();                            // 0x78
    virtual void v7c();                            // 0x7c
    virtual void v80();                            // 0x80
    virtual void v84();                            // 0x84
    virtual void v88();                            // 0x88
    virtual void v8c();                            // 0x8c
    virtual void v90();                            // 0x90
    virtual void v94();                            // 0x94
    virtual void v98();                            // 0x98
    virtual void v9c();                            // 0x9c
    virtual void va0();                            // 0xa0
    virtual void va4();                            // 0xa4
    virtual void va8();                            // 0xa8
    virtual void vac();                            // 0xac
    virtual void vb0();                            // 0xb0
    virtual void vb4();                            // 0xb4
    virtual cUiObjectForManipulation* vb8(uint32_t id);           // 0xb8  handler for a script id
    virtual void vbc();                            // 0xbc
};
class cPropertyList {
public:
    virtual void p00();                            // 0x00
    virtual void p04();                            // 0x04
    virtual void p08();                            // 0x08
    virtual void p0c();                            // 0x0c
    virtual void p10();                            // 0x10
    virtual void p14();                            // 0x14
    virtual void p18();                            // 0x18
    virtual PropertyForManipulation* v1c(uint32_t index);         // 0x1c
};
class cSpatialForManipulation {
public:
    virtual void s00();                            // 0x00
    virtual void s04();                            // 0x04
    virtual void s08();                            // 0x08
    virtual void s0c();                            // 0x0c
    virtual void s10();                            // 0x10
    virtual void s14();                            // 0x14
    virtual void s18();                            // 0x18
    virtual void s1c();                            // 0x1c
    virtual void s20();                            // 0x20
    virtual void s24();                            // 0x24
    virtual void s28();                            // 0x28
    virtual void* v2c();                           // 0x2c  position
    virtual void* v30();                           // 0x30  rotation
    virtual void s34();                            // 0x34
    virtual void v38(void* position);              // 0x38  set position
    virtual void v3c(void* rotation);              // 0x3c  set rotation
    virtual void s40();                            // 0x40
    virtual void s44();                            // 0x44
    virtual void s48();                            // 0x48
    virtual void s4c();                            // 0x4c
    virtual bool v50();                            // 0x50  movable / editable
};
class cMarkerInfoForManipulation {
public:
    char      mPad00[0x34];
    cSpatialForManipulation  mSub34;                              // +0x34
    char      mPad38[0x1a4 - 0x38];
    cUiObjectForManipulation* mpField1a4;                         // +0x1a4
};
class cHerdMember {
public:
    virtual void h00();                            // 0x00
    virtual void h04();                            // 0x04
    virtual void h08();                            // 0x08
    virtual void h0c();                            // 0x0c
    virtual void h10();                            // 0x10
    virtual void h14();                            // 0x14
    virtual void h18();                            // 0x18
    virtual void h1c();                            // 0x1c
    virtual void h20();                            // 0x20
    virtual void h24();                            // 0x24
    virtual void h28();                            // 0x28
    virtual void h2c();                            // 0x2c
    virtual void h30();                            // 0x30
    virtual void h34();                            // 0x34
    virtual void h38();                            // 0x38
    virtual void h3c();                            // 0x3c
    virtual void h40();                            // 0x40
    virtual void h44();                            // 0x44
    virtual void h48();                            // 0x48
    virtual void h4c();                            // 0x4c
    virtual void h50();                            // 0x50
    virtual void h54();                            // 0x54
    virtual void h58();                            // 0x58
    virtual void h5c();                            // 0x5c
    virtual void h60();                            // 0x60
    virtual void h64();                            // 0x64
    virtual void h68();                            // 0x68
    virtual void v6c(int value);                   // 0x6c
    char      mPad04[0xc0 - 0x04];
    cSpatialForManipulation  mSpatial;                            // +0xc0
};
class cHerd {
public:
    char          mPad00[0x40];
    cHerdMember** mMembersBegin;                   // +0x40
    cHerdMember** mMembersEnd;                     // +0x44
    char          mPad48[0x160 - 0x48];
    uint32_t      mField160;                       // +0x160
    void SetPosition(Vector3* position);           // 0x00c6ba20
};
struct AutoRefCountForManipulation {
    cUiObjectForManipulation* mpObject;
    __forceinline void Assign(cUiObjectForManipulation* value);  // 0x00c70110
};
class cPlanetModel_s00b8_d190 { public: bool FUN_00b8d8a0(uint32_t a, bool refresh, uint32_t c); };  // 0x00b8d8a0
class cPlanetModel {
public:
    struct Vec3* GetNormalAt(struct Vec3* pOut, const struct Vec3* pPos);  // 0x00b7e3b0
private:
public:
    void        Shutdown();                                                          // 0x00b8c0f0
    Vector3*    DirectionToSurfacePosition(Vector3* out, const Vector3* direction);   // 0xb815a0
    Quaternion* BuildSurfaceOrientation(Quaternion* out, const Vector3* position);   // 0xb7f190
    Quaternion* BuildSurfaceOrientation2(Quaternion* out, const Vector3* position,
                                         const Vector3* up);                         // 0xb7f250
    Vector3*    GetNormalAt(Vector3* out, const Vector3* position);                  // 0xb7e3b0
};
class IReferencePoint {
public:
    virtual void r00();                            // 0x00
    virtual void r04();                            // 0x04
    virtual void r08();                            // 0x08
    virtual void r0c();                            // 0x0c
    virtual void r10();                            // 0x10
    virtual void r14();                            // 0x14
    virtual void r18();                            // 0x18
    virtual void r1c();                            // 0x1c
    virtual void r20();                            // 0x20
    virtual void r24();                            // 0x24
    virtual void r28();                            // 0x28
    virtual void r2c();                            // 0x2c
    virtual void r30();                            // 0x30
    virtual void r34();                            // 0x34
    virtual cSPVector3 GetPos(int flag, cSPVector3 offset);   // 0x38
};
class cTimer {
public:
    uint32_t mPad[8];
    __forceinline void Restart();  // 0x00bc3130
};
class cGameNounManager {
public:
    void RemoveNounsOfType(int type);                  // 0x00b22650
private:
public:
};
class cGameEditModeStrategyForManipulation {
public:
    char         mPad00[0x40];
    cUiObjectForManipulation**  mSelectedBegin;                   // +0x40
    cUiObjectForManipulation**  mSelectedEnd;                     // +0x44

    cUiObjectForManipulation** const* Selected() const { return &mSelectedBegin; }
};
class cGameEditInputStrategyForManipulation {
public:
    char         mPad00[0x4c];
    AutoRefCountForManipulation mpSelectedObject;                 // +0x4c  the object being manipulated
    AutoRefCountForManipulation mpField50;                        // +0x50
    cUiObjectForManipulation*   mpSelectedObjectManipulator;      // +0x54
    cTimer       mHoverTimer;                      // +0x58
    char         mPad5c[0xc4 - 0x78];
    Vector3      mFacing;                          // +0xc4
    Vector3      mFrameD0;                         // +0xd0

    void DoObjectManipulation(uint32_t action, cUiObjectForManipulation* message);   // 0x00d178a0
    void FUN_00d15440(Vector3* target);                               // 0x00d15440
    void FUN_00d16f40(Vector3* target);                               // 0x00d16f40
};
// The child object of a property's value, or null when the property has no value.
inline cUiObjectForManipulation* ChildForManipulation(cUiObjectForManipulation* p, uint32_t id)
{
    return p != 0 ? p->v0c(id) : 0;
}
struct VObj;
void* FUN_00d15330(VObj* const& object);           // 0x00d15330
void* FUN_00d0a610();                              // 0x00d0a610
namespace SP { void* GetEditMode(); }              // 0x00d1bf00
extern Vector3    g_v169dc28;                      // 0x0169dc28  reference point offset
extern Vector3    g_v169dc88;                      // 0x0169dc88  world up
extern Vector3    g_v1582668;                      // 0x01582668  spin axis
extern Vector3    g_v1582674;                      // 0x01582674  spin axis
namespace SP { class cGameViewManager; cGameViewManager* GameViewManager(); }  // 0x00b3d240
__forceinline cGameEditModeStrategyForManipulation* GetEditSelection();  // 0x00d1bf00
extern "C" void* FUN_00ad7360(void** slot);                                                // 0x00ad7360
extern "C" void*  FUN_00ac80d0_00ac80d0(void* object, int classId);               // 0x00ac80d0
extern Vector3*   Vector3_Normalize(Vector3* out, const Vector3* in);  // 0x00436ce0
extern Vector3*   FUN_0059aed0(Vector3* out, const Vector3* v, const Quaternion* q);  // 0x0059aed0
__forceinline Quaternion* FUN_0059b060(Quaternion* out, const Vector3* axis, float angle);  // 0x0059b060
extern "C" float* FUN_007dcb00(float* out, const float* a, const float* b);          // 0x007dcb00
extern void       OrthogonalVector(Vector3* out, const Vector3* in);                  // 0x006985b0
__forceinline Quaternion* QuaternionFromFacingAndUp(Quaternion* out, const Vector3* facing,
                                             const Vector3* up);                      // 0x0069b600
// ---- items of slice s00d178a0 end

// ---- items of slice s00d18df0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void operator delete(void* p);   // 0x00f47380 (operator delete[])
namespace eastl {
class allocatorForSave { public:
    void deallocate(void* p, unsigned int) { operator delete(p); }
};
}
namespace eastl {
template <class T> struct basic_stringForSave {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocatorForSave mAllocator;

    __forceinline basic_stringForSave() { AllocateSelf(); }
    ~basic_stringForSave() { DeallocateSelf(); }

    void AllocateSelf() {
        mpBegin = (T*)gEmptyString16;
        mpEnd = (T*)gEmptyString16;
        mpCapacity = (T*)gEmptyString16 + 1;
    }
    void DoFree(T* p, unsigned int n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
    }
    const T* c_str() const { return mpBegin; }
    int size() const { return (int)(mpEnd - mpBegin); }

    void sprintf(const T* fmt, ...);                        // 0x00472fe0 (char) / 0x0041e050 (wchar_t)
    void append_sprintf(const T* fmt, ...);                 // 0x005f9450 (char)
    __forceinline void append(const T* pBegin, const T* pEnd);  // 0x00455d60 (char)
};
}
namespace eastl {
typedef basic_stringForSave<wchar_t> string16ForSave;
}
namespace eastl {
typedef basic_stringForSave<char> string8ForSave;
}
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
struct Vec3c {                       // Vector3 with a user copy ctor (movss member copies)
    float x, y, z;
    Vec3c() {}
    Vec3c(const Vec3c& o) : x(o.x), y(o.y), z(o.z) {}
};
struct ResKey { uint32_t instance, type, group; };
struct IWriter {
    PV8 PV4 PV2                                              // +0x00..+0x34
    virtual void Write(const void* pData, uint32_t size);    // +0x38
};
struct IRefCounted {
    PV
    virtual void AddRef();                                    // +0x04
    virtual void Release();                                   // +0x08
};
struct IFileStream : IRefCounted {
    PV2 PV                                                    // +0x0c..+0x14
    virtual IWriter* GetWriter();                             // +0x18
    PV2
    virtual void Close();                                     // +0x24
};
struct IRecordDB {
    PV8 PV4 PV
    virtual bool OpenRecord(ResKey* key, IFileStream** pStream, int mode, int access, int create,
                            int flags);                       // +0x34
};
struct IResourceManagerForSave {
    PV16 PV8 PV4 PV2                                          // +0x00..+0x74
    virtual void GetKey(ResKey* pKey, const wchar_t* pPath, uint32_t typeID, uint32_t groupID);  // +0x78
};
__forceinline IResourceManagerForSave* GetManagerForSave();  // 0x0067dcd0
__forceinline IRecordDB* FindRecordDB(ResKey* key);  // 0x00685d40 (cdecl)
struct IMarkerPart {                                          // sub-object at marker +0x34
    PV8 PV2 PV
    virtual const Vector3* GetPosition();                        // +0x2c
    PV4 PV4
    virtual bool IsPlaced();                                  // +0x50
};
struct cGameplayMarkerCmd {                                   // object returned by Cast(0x36be278)
    uint32_t pad00[13];
    IMarkerPart part;                                         // +0x34
    uint32_t pad38[(0x108 - 0x38) / 4];
    uint32_t ids[4];                                          // +0x108
    uint32_t mCount;                                          // +0x118
    int mValues[32];                                          // +0x11c
};
struct ISelectable {
    PV16 PV16 PV8 PV4 PV2                                     // +0x00..+0xb4
    virtual cGameplayMarkerCmd* Cast(uint32_t typeID);        // +0xb8
};
struct SelectionList {
    ISelectable** mpBegin;                                    // +0x00
    ISelectable** mpEnd;                                      // +0x04
};
struct cEditSelection {
    char pad[0x40];
    SelectionList mSelected;                                  // +0x40
};
__forceinline cEditSelection* GetEditSelectionForSave();  // 0x00d1bf00
struct cPlanetModelForSave {
    __forceinline Vec3c* GetNormalAt(Vec3c* pOut, const Vec3c* pPos);  // 0x00b7e3b0 (thiscall, ret 8)
};
__forceinline cPlanetModelForSave* PlanetModelForSave();  // 0x00b3d350
struct cCameraCtlForSave {
    void GetDirection(Vec3c* pOut);                            // 0x00b13a10 (thiscall, ret 4)
};
__forceinline cCameraCtlForSave* GetCameraCtlForSave();  // 0x00b3d280
__forceinline bool GetGameplayMarkerTypes(uint32_t id, uint32_t* pTypes);  // 0x00d16620
extern Vec3c gZeroVec3;                                        // 0x0169dc28
template <class T> struct AutoRefCountForSave {
    T* mpObject;
    AutoRefCountForSave() : mpObject(0) {}
    ~AutoRefCountForSave() { if (mpObject) mpObject->Release(); }
    T** operator&() { return &mpObject; }
    T* operator->() const { return mpObject; }
};
namespace SP {
class cGameEditInputStrategyForSave { public:
    void DoSaveSelectedFile(eastl::string16ForSave* pName);          // 0x00d18df0
};
}
// ---- items of slice s00d18df0 end

// ---- items of slice s00d197a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t gIgnoreParam = 0xcccccccc;           // 0x0158265c
uint32_t gMarkerVisibilityMode = 0;  // 0x0169dc1c
extern uint8_t gEditorFlag20;           // 0x0169dc20
uint8_t gEditorFlag21 = 0;           // 0x0169dc21
#define VS1(n) virtual void n();
#define VS4(n) VS1(n##0) VS1(n##1) VS1(n##2) VS1(n##3)
#define VS16(n) VS4(n##a) VS4(n##b) VS4(n##c) VS4(n##d)
struct string16ForUiEvents {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    string16ForUiEvents()
    {
        mpBegin = (wchar_t*)gEmptyString16;
        mpEnd = (wchar_t*)gEmptyString16;
        mpCapacity = (wchar_t*)gEmptyString16 + 1;
    }
    ~string16ForUiEvents() { DeallocateSelf(); }
    __forceinline void DeallocateSelf();  // 0x00933960
};
class IWindow {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual int GetValue();  // +0x28
    virtual void s2c();
    virtual void s30();
    virtual uint32_t GetText(int index);  // +0x34
    virtual void s38();
    virtual void s3c();
    virtual int GetSelection();  // +0x40
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void SetText(const void* p, int v);  // +0x60
    virtual void SetArea(float x, float y);  // +0x64
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void SetFlag(int flag, int value);  // +0x7c
};
class IGrid {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual void s94();
    virtual void s98();
    virtual void s9c();
    virtual void sa0();
    virtual bool GetSelected(void** ppItem, int* pIndex);  // +0xa4
    virtual void sa8();
    virtual void sac();
    virtual void sb0();
    virtual void sb4();
    virtual void sb8();
    virtual void sbc();
    virtual void sc0();
    virtual void sc4();
    virtual void sc8();
    virtual void scc();
    virtual void sd0();
    virtual void sd4();
    virtual void sd8();
    virtual void sdc();
    virtual void se0();
    virtual void se4();
    virtual void se8();
    virtual void sec();
    virtual void sf0();
    virtual void sf4();
    virtual void sf8();
    virtual void sfc();
    virtual void s100();
    virtual void s104();
    virtual void s108();
    virtual void s10c();
    virtual void s110();
    virtual void s114();
    virtual void s118();
    virtual void s11c();
    virtual void s120();
    virtual void s124();
    virtual void s128();
    virtual void s12c();
    virtual void s130();
    virtual void s134();
    virtual void s138();
    virtual void s13c();
    virtual void s140();
    virtual void s144();
    virtual void s148();
    virtual void s14c();
    virtual void s150();
    virtual void s154();
    virtual void s158();
    virtual void s15c();
    virtual void s160();
    virtual void s164();
    virtual void s168();
    virtual void s16c();
    virtual void s170();
    virtual void s174();
    virtual void s178();
    virtual void s17c();
    virtual void s180();
    virtual void s184();
    virtual void s188();
    virtual void s18c();
    virtual void s190();
    virtual void s194();
    virtual void s198();
    virtual void s19c();
    virtual void GetItemText(int a, int index, wchar_t** ppText);  // +0x1a0
    virtual void s1a4();
    virtual void s1a8();
    virtual void s1ac();
    virtual void s1b0();
    virtual void s1b4();
    virtual void s1b8();
    virtual void s1bc();
    virtual void s1c0();
    virtual int GetItemKey(int a, int index);  // +0x1c4
};
class IGameInput {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void SetCursorMode(uint32_t id, bool b);  // +0x64
};
class IMessageServer {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void Post(uint32_t id, void* pMsg, int a, int b);  // +0x18
};
class IPlanetTerrain {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void SetSomething(uint32_t v);  // +0x8c
};
struct SourceRef {
    IWindow* mp;
    SourceRef(IWindow* p);                         // 0x00572660
    SourceRef(const SourceRef& o) : mp(o.mp) {}
};
struct PlanetKey { uint32_t a, b, c; };
class MessageBasicRC5 {
public:
    virtual void s00();
    virtual int AddRef();
    virtual int Release();
    uint32_t pad04[(0x8 - 0x4) / 4];
    int mValue;                       // +0x08
    uint32_t pad0c;
    int mFlag;                        // +0x10
    uint32_t pad14[(0x30 - 0x14) / 4];
    uint32_t mMessageID;              // +0x30
    uint32_t pad34[3];
    explicit MessageBasicRC5(int a);  // 0x00421c80
};
void* operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
class cCommandGameplayMarkerForUiEvents {
public:
    uint32_t pad00[0x108 / 4];
    uint32_t mMarkerType;             // +0x108
    uint32_t pad10c[(0x124 - 0x10c) / 4];
    uint32_t mShape;                  // +0x124
    uint32_t pad128[(0x19c - 0x128) / 4];
    void* mpFirst;                    // +0x19c
};
class IReleasable {
public:
    VS16(a) VS16(b) VS16(c)
    virtual void ReleaseRef();        // +0xc0
};
struct SelectedRef {
    IReleasable* mpObject;
};
class cGameNounManager_s00b2_5c30 { public: void FUN_00b25fe0(); };  // 0x00b25fe0
class cNounManagerForUiEvents {
public:
    void FUN_00b25fe0();                              // 0x00b25fe0
    __forceinline void RemoveNoun(void* pNoun);  // 0x00b225d0
    __forceinline void RemoveNounsOfType(uint32_t typeID);  // 0x00b22650
};
class cPlanetModelForUiEvents {
public:
    uint32_t pad00[0x24 / 4];
    class IPlanetTerrain* mpTerrain;                  // +0x24
    void FUN_00b8c0f0();                              // 0x00b8c0f0
    void FUN_00b8d8a0(const PlanetKey* pKey, int a, int b);   // 0x00b8d8a0 (ret 0xc)
};
class cEditMode {
public:
    void MarkDirty();                                 // 0x00d1bf10
};
__forceinline cNounManagerForUiEvents* NounManagerForUiEvents();  // 0x00b3d300
__forceinline cPlanetModelForUiEvents* PlanetModelForUiEvents();  // 0x00b3d350
__forceinline IGameInput* GameInputManager();  // 0x00b3d250
__forceinline IMessageServer* MessageServerForUiEvents();  // 0x0067dcc0
__forceinline cEditMode* GetEditMode();  // 0x00d1bf00
extern "C" void* Renderer_0067dd50();                 // 0x0067dd50
__forceinline void PrepareDialog();  // 0x00b908c0
extern "C" int GetCurrentGameModeAlt();                        // 0x00b5b820
void EnterGameMode(int mode);                         // 0x00ba1c60
extern "C" char FUN_00b931c0(void* self, int type, int id);   // 0x00b931c0
bool SaveScenario(const wchar_t* pName);              // 0x00d1cb00
extern "C" unsigned char FUN_00d1c610(int id, int b); // 0x00d1c610
uint32_t GetGameplayMarkerClassId(uint32_t type);     // 0x00d15b30
struct UIMessage {
    IWindow* mpSource;                  // +0x00
    uint32_t pad04;
    uint32_t mType;                     // +0x08
    uint32_t mParam;                    // +0x0c
};
class cInputStrategyBase {
public:
    virtual void v00();
    uint32_t pad04[(0x3c - 4) / 4];
};
class IHandlerRC4 {
public:
    virtual void h00();
};
class IWinProcForUiEvents {
public:
    virtual void w00();
    virtual bool HandleUIMessage(IWindow* pWindow, const UIMessage& msg);
};
class RefCountV {
public:
    virtual void r00();
    int mRefCount;
};
class cGameEditInputStrategyForUiEvents : public cInputStrategyBase, public IHandlerRC4, public IWinProcForUiEvents, public RefCountV {
public:
    SelectedRef mpSelectedObject;                 // +0x4c
    uint32_t pad50;
    void* mpSelectedObjectManipulator;            // +0x54
    uint32_t pad58[(0x78 - 0x58) / 4];
    IWindow* mLevelNameTextEdit;                  // +0x78
    uint32_t pad7c;
    IWindow* mLoadDialogWindow;                   // +0x80
    IWindow* mLoadPlanetDialogWindow;             // +0x84
    IGrid* mGridFileList;                         // +0x88
    IGrid* mPlanetGridFileList;                   // +0x8c
    PlanetKey* mPlanetKeysBegin;                  // +0x90
    uint32_t pad94[(0xa4 - 0x94) / 4];
    IWindow* mGameplayMarkerRoot;                 // +0xa4
    IWindow* mGameplayMarkerArea;                 // +0xa8
    IWindow* mGameplayMarkerScrollbar;            // +0xac
    IWindow* mVisibilityCombo;                    // +0xb0
    IWindow* mRuleOptionsList;                    // +0xb4
    uint32_t padb8;
    IWindow* mTemplateOptionsList;                // +0xbc

    virtual bool HandleUIMessage(IWindow* pWindow, const UIMessage& msg);  // 0x00d197a0 (cGameEditInputStrategy::HandleUIMessage)

    void SetButtonHighlight(SourceRef arg);                           // 0x00d18860
    __forceinline uint32_t GetGameplayMarkerTypeFromUI();  // 0x00d15fb0
    __forceinline uint32_t FUN_00d16820();  // 0x00d16820
    __forceinline void CommitChangesToGameplayMarker(cCommandGameplayMarkerForUiEvents* p, bool b);  // 0x00d172d0
    __forceinline void PopulateLoadDialogGridWithLevels();  // 0x00d16960
    __forceinline void PopulateLoadPlanetDialogGrid();  // 0x00d194c0
    __forceinline bool GetSaveFileName(string16ForUiEvents* pName, int a);  // 0x00d18b40
    __forceinline void DoSaveSelectedFile(string16ForUiEvents* pName);  // 0x00d18df0
    __forceinline void SetPlanet(const PlanetKey* pKey);  // 0x00d16b90
    void FUN_00d15a10(int v);                                         // 0x00d15a10
    void FUN_00d15600();                                              // 0x00d15600
    static __forceinline cCommandGameplayMarkerForUiEvents* RotateObject(SelectedRef* pSelected);  // 0x00d15330

    __forceinline void ShowOptionWindows(int templateValue, int ruleValue)
    {
        IWindow* w = mGameplayMarkerRoot;
        if (w)
            w->SetFlag(1, 0);
        w = mTemplateOptionsList;
        if (w)
            w->SetFlag(1, templateValue);
        w = mRuleOptionsList;
        if (w)
            w->SetFlag(1, ruleValue);
    }
};
namespace eastl {
extern void FreeNode(void* p);                       // 0x00F47380
}
namespace eastl {
class allocatorForUiEvents {
public:
    void deallocate(void* p, unsigned int) { FreeNode(p); }
};
}
namespace eastl {
template <class T> struct basic_stringForUiEvents {
    T* mpBegin;                                      // +0x00
    T* mpEnd;                                        // +0x04
    T* mpCapacity;                                   // +0x08
    allocatorForUiEvents mAllocator;                            // +0x0c
    ~basic_stringForUiEvents() { DeallocateSelf(); }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
    }
    void DoFree(T* p, unsigned int n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
};
}
namespace eastl {
typedef basic_stringForUiEvents<wchar_t> string16ForUiEvents;
}
// ---- items of slice s00d197a0 end

// ---- items of slice s00d1afe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool operator!=(const cSPVector3& a, const cSPVector3& b); // 0x0041dd30 (out of line)
class IObject {
public:
    virtual int AddRef();               // +0x00
    virtual int Release();              // +0x04
    virtual void v08();
    virtual void* Cast(uint32_t typeID); // +0x0c
};
class IWindowForConstruction {
public:
    VS4(a)
    VS4(b)
    VS1(c0)
    virtual void SetValue(int value, bool b); // +0x24
    virtual uint32_t GetFlags();               // +0x28
    VS1(c3)
    VS1(d0)
    virtual uint32_t GetText(int index);       // +0x34
    VS1(d2)
    VS1(d3)
    virtual int GetSelection();                // +0x40
    VS4(e)
    VS4(f)
    virtual void SetArea(float x, float y);    // +0x64
    VS1(g2)
    VS1(g3)
    VS1(h0)
    VS1(h1)
    VS1(h2)
    virtual void SetFlag(int flag, int value); // +0x7c
};
class cSPUILayoutForConstruction {
public:
    uint8_t mData[0x18];
    void Construct();                                          // 0x00810000
    void Destroy();                                            // 0x00811fe0
    __forceinline IObject* FindWindowByID(uint32_t controlID, bool recursive);  // 0x008105b0
};
class cSpatialPart {
public:
    VS4(a)
    VS4(b)
    VS4(c)
    VS1(d0)
    VS1(d1)
    virtual void SetPosition(const cSPVector3* pPos);       // +0x38
    virtual void SetOrientation(const Quaternion* pQuat); // +0x3c
};
class cCommandGameplayMarkerForConstruction;
class MarkerRef {
public:
    cCommandGameplayMarkerForConstruction* mpObject;
    MarkerRef& operator=(cCommandGameplayMarkerForConstruction* p); // 0x00b5f950
    void Assign(MarkerRef* other);                   // 0x00ac9480
};
class cCommandGameplayMarkerForConstruction {
public:
    uint32_t pad00[0x34 / 4];
    cSpatialPart mSpatial;            // +0x34
    uint32_t pad38[(0x108 - 0x38) / 4];
    uint32_t mMarkerType;             // +0x108
    uint32_t mField10c;               // +0x10c
    uint32_t mField110;               // +0x110
    uint32_t mMarkerID;               // +0x114
    uint32_t pad118;
    int mGroupIndex;                  // +0x11c
    float mScale;                     // +0x120
    uint32_t mShape;                  // +0x124
    uint32_t pad128[(0x19c - 0x128) / 4];
    MarkerRef mFirst;                 // +0x19c
    MarkerRef mPrev;                  // +0x1a0

    __forceinline void AddChild(cCommandGameplayMarkerForConstruction* pChild);  // 0x00c3eac0
};
struct HighlightArg {
    int mValue;
    HighlightArg(int v) : mValue(v) {}
    HighlightArg(const HighlightArg& o) : mValue(o.mValue) {}
};
class SelectedRefForConstruction {
public:
    void* mpObject;
    __forceinline void SetSelected(cSpatialPart* p);  // 0x00c70110
};
class cInputStrategyBaseForConstruction {
public:
    virtual void v00();
    void SetVtable(void* p) { *reinterpret_cast<void**>(this) = p; }
    uint32_t mField04;
    uint32_t mListHead08;
    uint32_t mListTail0c;
    uint32_t mListCount10;
    uint32_t mListAlloc14;
    uint32_t mListAux18;
    uint32_t mField1c;
    uint32_t mField20;
    IObject* mpEditorMode24;
    IObject* mpEditorAux28;
    uint32_t mField2c;
    uint32_t mField30;
    uint32_t mField34;
    uint32_t mField38;
};
class IMessageHandler {
public:
    virtual void h00();
    virtual void h04();
    virtual void h08();
    virtual bool HandleMessage(uint32_t messageID, void* pMessage);
    void SetVtable(void* p) { *reinterpret_cast<void**>(this) = p; }
};
struct cEditSubobject58 {
    uint8_t mData[0x20];
    void Construct();                         // 0x00b63890
    void Destroy();                           // 0x00b638b0
};
void DestroyTransitionHandle(uint32_t handle, uint32_t a, uint32_t b,
                             uint32_t c, uint32_t d);       // 0x00571db0
class cGameEditInputStrategyForConstruction : public cInputStrategyBaseForConstruction, public IMessageHandler {
public:
    void* mpVtable40;                      // +0x40
    void* mpVtable44;                      // +0x44
    uint32_t mField48;                     // +0x48
    SelectedRefForConstruction mpSelectedObject;          // +0x4c
    IObject* mpField50;                    // +0x50
    uint32_t mField54;                     // +0x54
    cEditSubobject58 mSubobject58;         // +0x58
    IObject* mpField78;                    // +0x78
    IObject* mpField7c;                    // +0x7c
    IObject* mpField80;                    // +0x80
    IObject* mpField84;                    // +0x84
    IObject* mpField88;                    // +0x88
    IObject* mpField8c;                    // +0x8c
    IObject* mpField90;                    // +0x90
    IObject* mpField94;                    // +0x94
    IObject* mpField98;                    // +0x98
    uint32_t mField9c;                     // +0x9c
    uint32_t mFieldA0;                     // +0xa0
    IWindowForConstruction* mGameplayMarkerRoot;          // +0xa4
    IWindowForConstruction* mGameplayMarkerArea;          // +0xa8
    IWindowForConstruction* mGameplayMarkerScrollbar;     // +0xac
    uint32_t padb0;
    IWindowForConstruction* mRuleOptionsList;             // +0xb4
    IWindowForConstruction* mTemplateOptions;             // +0xb8
    IWindowForConstruction* mTemplateOptionsList;         // +0xbc
    IWindowForConstruction* mPlanetNameEdit;              // +0xc0
    uint32_t mFieldC4;                     // +0xc4
    uint32_t mFieldC8;                     // +0xc8
    uint32_t mFieldCC;                     // +0xcc
    uint32_t mFieldD0;                     // +0xd0
    uint32_t mFieldD4;                     // +0xd4
    uint32_t mFieldD8;                     // +0xd8
    uint32_t mFieldDC;                     // +0xdc
    cSPUILayoutForConstruction mLayout;                   // +0xe0
    uint32_t mTransitionHandle;            // +0x104
    uint32_t mTransition108;               // +0x108
    uint32_t mTransition10c;               // +0x10c
    uint32_t mTransition110;               // +0x110
    uint32_t mTransition114;               // +0x114

    bool HandleMessage(uint32_t messageID, void* pMessage);  // 0x00d1afe0 (cGameEditInputStrategy::HandleMessage)

    __forceinline void HotloadLevelEditorProp();  // 0x00d160c0
    __forceinline void CommitChangesToGameplayMarker(IObject* pMarker, bool b);  // 0x00d172d0
    __forceinline void ShowGameplayMarkerProperties(IObject* pMarker, bool bReadOnly, bool bDefaults);  // 0x00d1a2b0
    __forceinline void StartSelection(void* pObject, int value, cSPVector3* pPos);  // 0x00d15ab0
    __forceinline void SelectionDrag(void* pObject, int value, cSPVector3* pPos);  // 0x00d15af0
    __forceinline void SelectionEnd(void* pObject, int value, cSPVector3* pPos);  // 0x00d15280
    __forceinline void DoObjectManipulation(uint32_t messageID, void* pMessage);  // 0x00d178a0
    __forceinline void HandleRotateMessage(uint32_t messageID, void* pMessage);  // 0x00d15980
    __forceinline void DeleteSelected();  // 0x00d164d0
    __forceinline void SaveLevel(cSPVector3* pPos, uint32_t name);  // 0x00d15160
    __forceinline void LoadLevel(bool b);  // 0x00d15c00
    __forceinline void Copy();  // 0x00d19460
    __forceinline void SetButtonHighlight(HighlightArg arg);  // 0x00d18860
    void DestroyFields();                                                               // 0x00d1bcc0
    __forceinline void MarkEditorActive();  // 0x00d1bf10
    bool ActivateEditor();                                                              // 0x00d1bf20

    static __forceinline cCommandGameplayMarkerForConstruction* RotateObject(SelectedRefForConstruction* pSelected);  // 0x00d15330
};
// ---- items of slice s00d1afe0 end

// ---- items of slice s00d18df0_b begin (TODO(rewrite): local stubs, replace by canonical classes)
template <class T> inline const T& EastlMax(const T& a, const T& b) { return (a < b) ? b : a; }
namespace eastl {
}
namespace eastl {
class allocatorForCopy {
public:
    void deallocate(void* p, unsigned int) { operator delete(p); }
};
}
namespace eastl {
template <class T> struct basic_stringForCopy {
    T* mpBegin;                                          // +0x0
    T* mpEnd;                                            // +0x4
    T* mpCapacity;                                       // +0x8
    allocatorForCopy mAllocator;                                // +0xc

    basic_stringForCopy() { AllocateSelf(); }
    basic_stringForCopy(const T* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    ~basic_stringForCopy() { DeallocateSelf(); }

    void AllocateSelf() {
        mpBegin = (T*)gEmptyString16;
        mpEnd = (T*)gEmptyString16;
        mpCapacity = (T*)gEmptyString16 + 1;
    }
    __forceinline void RangeInitialize(const T* p);  // 0x00579a90
    __forceinline void SetCapacity(unsigned int n);  // 0x0042f360
    void reserve(unsigned int n) {
        unsigned int size = (unsigned int)(mpEnd - mpBegin);
        n = EastlMax(n, size) + 1;
        if (n > (unsigned int)(mpCapacity - mpBegin))
            SetCapacity(n);
    }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
    }
    void DoFree(T* p, unsigned int n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    const T* c_str() const { return mpBegin; }
    int size() const { return (int)(mpEnd - mpBegin); }
};
}
namespace eastl {
typedef basic_stringForCopy<wchar_t> string16ForCopy;
}
namespace EA {
namespace ResourceMan {
class ManagerForCopy;
}
}
namespace EA {
namespace ResourceMan {
struct KeyForCopy {
    uint32_t instance;                                   // +0x00
    uint32_t type;                                       // +0x04
    uint32_t group;                                      // +0x08
};
}
}
namespace EA {
namespace ResourceMan {
struct KeyVector {
    KeyForCopy* mpBegin;                                        // +0x00
    KeyForCopy* mpEnd;                                          // +0x04
    KeyForCopy* mpCapacity;                                     // +0x08
    uint32_t mAllocator;                                 // +0x0c

    __forceinline void erase(KeyForCopy* first, KeyForCopy* last);  // 0x0050f740
    void clear() { erase(mpBegin, mpEnd); }
};
}
}
namespace EA {
namespace ResourceMan {
struct IResourceFilter {                                 // vtable 0x013eb898
    PV
};
}
}
namespace EA {
namespace ResourceMan {
struct PlanetKeyFilter : IResourceFilter {
    uint32_t mInstanceID;                                // +0x04
    uint32_t mGroupID;                                   // +0x08
    uint32_t mTypeID;                                    // +0x0c
    uint32_t mFlags;                                     // +0x10
    PlanetKeyFilter()
    {
        mInstanceID = 0xffffffff;
        mTypeID = 0xb1b104;
        mGroupID = 0x40840000;
        mFlags = 0xdfff0000;
    }
};
}
}
namespace EA {
namespace ResourceMan {
struct IResourceManagerForCopy {
    PV8 PV4 PV2
    virtual int GetResourceKeyList(KeyVector* pKeys, IResourceFilter* pFilter, int flags);  // +0x38
    PV16
    virtual bool GetFileName(const KeyForCopy* pKey, eastl::string16ForCopy* pName);                     // +0x7c
};
}
}
__forceinline EA::ResourceMan::IResourceManagerForCopy* GetManagerForCopy();  // 0x008de1a0
namespace EA {
namespace UTFWinControls {
class IWinGridForCopy {
public:
    PV16 PV16 PV2                                        // +0x00..+0x84
    virtual void v88(int a);                             // +0x88
    virtual void v8c(int a);                             // +0x8c
    PV4 PV2                                              // +0x90..+0xa4
    virtual void va8(int a, int b);                      // +0xa8
    PV16 PV16 PV16                                       // +0xac..+0x168
    virtual void v16c();                                 // +0x16c
    PV8 PV4 PV                                           // +0x170..+0x1a0
    virtual void v1a4(int a, int row, const wchar_t* pName, int b, int c, int d);  // +0x1a4
};
}
}
namespace SP {
class cGameEditInputStrategyForCopy {
public:
    void Copy();                                                         // 0x00d19460
    void PopulateLoadPlanetDialogGrid();                                 // 0x00d194c0
    __forceinline void DoSaveSelectedFile(eastl::string16ForCopy* pName);  // 0x00d18df0

    char pad00[0x8c];
    EA::UTFWinControls::IWinGridForCopy* mPlanetGridFileList;                   // +0x8c
    EA::ResourceMan::KeyVector mPlanetKeys;                              // +0x90
};
}
namespace SP {
struct cPropertyListNameSortForCopy {
    uint32_t mGroupId;                                   // +0x00
    EA::ResourceMan::ManagerForCopy* mpResourceManager;         // +0x04
    eastl::string16ForCopy aName;                               // +0x08
    eastl::string16ForCopy bName;                               // +0x18

    cPropertyListNameSortForCopy(uint32_t groupID);             // 0x00d196f0
    cPropertyListNameSortForCopy(const cPropertyListNameSortForCopy& x);  // 0x00d18000
    bool operator()(uint32_t a, uint32_t b) const;  // 0x00d16760
};
}
namespace eastl {
void make_heap(uint32_t* first, uint32_t* last, SP::cPropertyListNameSortForCopy compare);            // 0x00d18cd0
}
namespace eastl {
void adjust_heap(uint32_t* first, int top, int count, int hole, uint32_t value,
                 SP::cPropertyListNameSortForCopy compare);                                            // 0x00d180c0
}
namespace eastl {
void sort_heap(uint32_t* first, uint32_t* last, SP::cPropertyListNameSortForCopy compare);            // 0x00d18d60
}
// ---- items of slice s00d18df0_b end

// ---- support for functions moved from match/slices/s00d16820 and s00d16960 ----
// Ref-counted pointer used by FUN_00d16820: the empty slot is handed to GetPropertyList.
template <typename T> class AutoRefCountForMarkerDefs {
public:
    AutoRefCountForMarkerDefs() : mpObject(0) {}
    AutoRefCountForMarkerDefs(T* pObject) : mpObject(pObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCountForMarkerDefs() { if (mpObject) mpObject->Release(); }

    T** AsPPTypeParam()
    {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    T* operator->() const { return mpObject; }
    operator bool() const { return mpObject != 0; }

    T* mpObject;
};

struct cPropertyListForMarkerDefs {
    virtual void AddRef();
    virtual void Release();
};

struct cIPropertyManagerForMarkerDefs {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual bool GetPropertyList(u32 id, cPropertyListForMarkerDefs** ppList);   // 0x30
};

struct cIComboBoxForMarkerDefs {
    virtual void AddRef();                                  // 0x00
    virtual void Release();                                 // 0x04
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c();
    virtual u32  GetSelection();                            // 0x40
};

struct IWindowForMarkerDefs {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cIComboBoxForMarkerDefs* AsInterface(u32 id);    // 0x0c
};

struct cSPUILayoutForMarkerDefs {
    __forceinline IWindowForMarkerDefs* FindWindowByID(u32 nID, bool bRecurse);  // 0x008105b0
};

struct cGameEditInputStrategyForMarkerDefs {
    u8 mUnknown00[0xe0];
    cSPUILayoutForMarkerDefs mLayout;                       // 0x0e0

    __forceinline u32 GetGameplayMarkerTypeFromUI();  // 0x00d15fb0
    u32 FUN_00d16820();                                     // 0x00d16820
};

__forceinline cIPropertyManagerForMarkerDefs* SP_PropertyManagerForMarkerDefs();  // 0x0067de30

inline u32 HashStringForMarkerDefs(const wchar_t* pText) { return EA::Hash::FNV1_String16(pText, 0x811c9dc5, 1); }

// eastl::hash_map<u64, SP::cNounDefinition> as the noun manager holds it.
struct cNounDefinitionForMarkerDefs {
    u32  mClassID;                                          // 0x00
    u32  mDefinitionID;                                     // 0x04
    u32  mResourceID;                                       // 0x08
    void* mpPropertyList;                                   // 0x0c
};
struct DefinitionEntryForMarkerDefs {
    unsigned __int64 mKey;                                  // 0x00
    cNounDefinitionForMarkerDefs mValue;                    // 0x08
};
struct HashNodeForMarkerDefs {
    DefinitionEntryForMarkerDefs mValue;                    // 0x00
    HashNodeForMarkerDefs* mpNext;                          // 0x18
};
struct HashIteratorForMarkerDefs {
    HashNodeForMarkerDefs*  mpNode;                         // 0x00
    HashNodeForMarkerDefs** mpBucket;                       // 0x04

    HashIteratorForMarkerDefs() {}
    HashIteratorForMarkerDefs(HashNodeForMarkerDefs* pNode, HashNodeForMarkerDefs** pBucket) : mpNode(pNode), mpBucket(pBucket) {}

    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    HashIteratorForMarkerDefs& operator++() { increment(); return *this; }
    DefinitionEntryForMarkerDefs* operator->() const { return &mpNode->mValue; }
    bool operator!=(const HashIteratorForMarkerDefs& x) const { return mpNode != x.mpNode; }
};
struct DefinitionMapForMarkerDefs {
    typedef HashIteratorForMarkerDefs iterator;

    u32         mFunctors;                                  // 0x00
    HashNodeForMarkerDefs**  mpBucketArray;                 // 0x04
    u32         mnBucketCount;                              // 0x08
    u32         mnElementCount;                             // 0x0c
    u32         mUnknown10[4];                              // 0x10

    iterator begin();                                       // 0x00594410
    iterator end() { return iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
};
__declspec(noinline) HashIteratorForMarkerDefs DefinitionMapForMarkerDefs::begin()
{
    HashIteratorForMarkerDefs i(mpBucketArray[0], mpBucketArray);
    if (i.mpNode == 0)
        i.increment_bucket();
    return i;
}
struct cGameNounManagerForMarkerDefs {
    u8            mUnknown00[0x20];
    DefinitionMapForMarkerDefs mDefinitions;                // 0x020
};
__forceinline cGameNounManagerForMarkerDefs* GetNounManagerForMarkerDefs();  // 0x00b3d300

// ---- support for 0x00d16960 (slice s00d16960) ----
namespace EA { namespace ResourceMan {
struct KeyForGrid {
    uint32_t mInstanceID;   // +0x00
    uint32_t mTypeID;       // +0x04
    uint32_t mGroupID;      // +0x08
};
struct KeyVecForGrid {
    KeyForGrid* mpBegin;           // +0x00
    KeyForGrid* mpEnd;             // +0x04
    KeyForGrid* mpCapacity;        // +0x08
    uint32_t mAllocator;           // +0x0c
    uint32_t mAllocatorPad;        // +0x10
};
struct KeyFilterForGrid {
    void* mpVtbl;           // +0x00
    uint32_t mGroupID;      // +0x04
    uint32_t mTypeID;       // +0x08
};
struct IResourceManagerForGrid {
    virtual ~IResourceManagerForGrid();
    virtual bool Initialize();
    virtual bool Dispose();
    virtual bool GetResource();
    virtual bool GetResourceAsync();
    virtual bool GetLoadedResource();
    virtual bool ReloadResource();
    virtual bool GetPrivateResource();
    virtual bool WriteResource();
    virtual void SetTypeMapping();
    virtual int GetRecordTypesFromResourceType();
    virtual int GetTypeMapping();
    virtual int FindRecord();
    virtual int GetKeyList();
    virtual int GetRecordKeyList(KeyVecForGrid* pKeys, KeyFilterForGrid* pFilter, int flags);   // 0x38
    virtual int GetRecordKeyList2();
    virtual bool RegisterChangeNotification();
    virtual bool RegisterFactory();
    virtual int FindFactory();
    virtual int GetFactoryList();
    virtual bool RegisterDatabase();
    virtual bool IsDatabaseRegistered();
    virtual int FindDatabase();
    virtual int GetDatabaseList();
    virtual void DoDatabaseChanged();
    virtual bool RegisterCache();
    virtual int FindCache();
    virtual bool CacheResource();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual int GetFileName(const KeyForGrid* pKey, void* pName);                        // 0x7c
};
} }
__forceinline EA::ResourceMan::IResourceManagerForGrid* GetManagerForGrid();  // 0x0067dcd0
extern void* g_013f662c[];                              // 0x013f662c  property-filter vtable

class string16ForGrid {
  public:
     wchar_t* mpBegin;       // +0x00
     wchar_t* mpEnd;         // +0x04
     wchar_t* mpCapacity;    // +0x08
     int mAllocator;         // +0x0c

     string16ForGrid() {
         mpBegin = gEmptyString16;
         mpEnd = gEmptyString16;
         mpCapacity = gEmptyString16 + 1;
     }
     ~string16ForGrid() {
         if ((((int)mpCapacity - (int)mpBegin) & ~1) > 2) {
             if (mpBegin) operator delete[](mpBegin);
         }
     }
     const wchar_t* c_str() const { return mpBegin; }
};

class IWinGridForGrid {
  public:
     virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c();
     virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c();
     virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02c();
     virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c();
     virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04c();
     virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05c();
     virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06c();
     virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07c();
     virtual void v080(); virtual void v084(); virtual void v088(int);            // 0x88
     virtual void v08c(int);                                                      // 0x8c
     virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09c();
     virtual void v0a0(); virtual void v0a4();
     virtual void va8(int, int);                                                  // 0xa8
     virtual void v0ac(); virtual void v0b0(); virtual void v0b4(); virtual void v0b8();
     virtual void v0bc(); virtual void v0c0(); virtual void v0c4(); virtual void v0c8();
     virtual void v0cc(); virtual void v0d0(); virtual void v0d4(); virtual void v0d8();
     virtual void v0dc(); virtual void v0e0(); virtual void v0e4(); virtual void v0e8();
     virtual void v0ec(); virtual void v0f0(); virtual void v0f4(); virtual void v0f8();
     virtual void v0fc(); virtual void v100(); virtual void v104(); virtual void v108();
     virtual void v10c(); virtual void v110(); virtual void v114(); virtual void v118();
     virtual void v11c(); virtual void v120(); virtual void v124(); virtual void v128();
     virtual void v12c(); virtual void v130(); virtual void v134(); virtual void v138();
     virtual void v13c(); virtual void v140(); virtual void v144(); virtual void v148();
     virtual void v14c(); virtual void v150(); virtual void v154(); virtual void v158();
     virtual void v15c(); virtual void v160(); virtual void v164(); virtual void v168();
     virtual void v16c();                                                         // 0x16c
     virtual void v170(); virtual void v174(); virtual void v178(); virtual void v17c();
     virtual void v180(); virtual void v184(); virtual void v188(); virtual void v18c();
     virtual void v190(); virtual void v194(); virtual void v198(); virtual void v19c();
     virtual void v1a0();
     virtual void v1a4(int nDialog, int nRow, const wchar_t* pText, int a, int b, int c);  // 0x1a4
     virtual void v1a8(); virtual void v1ac(); virtual void v1b0(); virtual void v1b4();
     virtual void v1b8(); virtual void v1bc(); virtual void v1c0(); virtual void v1c4();
     virtual void v1c8(); virtual void v1cc(); virtual void v1d0(); virtual void v1d4();
     virtual void v1d8(); virtual void v1dc(); virtual void v1e0(); virtual void v1e4();
     virtual void v1e8(); virtual void v1ec();
     virtual void v1f0(int a, int b, int c, int d);                               // 0x1f0
};

class cGameEditInputStrategyForGrid {
  public:
     void PopulateLoadDialogGridWithLevels();

     uint8_t mPad000[0x88];
     IWinGridForGrid* mGridFileList;  // +0x88
};

// ---- support for 0x00d18cd0 / 0x00d18d60 (slice s00d18200) ----
namespace eastl {

class allocatorForHeap { public:
    void* allocate(unsigned int n) {
        return operator new[](n, "Editor", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
    }
    void deallocate(void* p, unsigned int) { operator delete(p); }
};

template <class T> struct basic_stringForHeap {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocatorForHeap mAllocator;

    __forceinline basic_stringForHeap() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline basic_stringForHeap(const basic_stringForHeap& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    ~basic_stringForHeap() { DeallocateSelf(); }

    void AllocateSelf() {
        mpBegin = (T*)gEmptyString16;
        mpEnd = (T*)gEmptyString16;
        mpCapacity = (T*)gEmptyString16 + 1;
    }
    T* DoAllocate(unsigned int n) { return (T*)mAllocator.allocate(n * sizeof(T)); }
    __declspec(noinline) void AllocateSelf(unsigned int n) {
        if (n > 1) {
            mpBegin = DoAllocate(n);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else
            AllocateSelf();
    }
    void DoFree(T* p, unsigned int n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
    }
    __forceinline void RangeInitialize(const T* pBegin);  // 0x00579a90
    void RangeInitialize(const T* pBegin, const T* pEnd) {
        const unsigned int n = (unsigned int)(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
        memcpy(pDestination, pSource, (unsigned int)(pSourceEnd - pSource) * sizeof(T));
        return pDestination + (pSourceEnd - pSource);
    }
    const T* c_str() const { return mpBegin; }
    int size() const { return (int)(mpEnd - mpBegin); }
    basic_stringForHeap substr(int pos, int count) const;          // 0x00453d20
    __forceinline basic_stringForHeap& assign(const T* pBegin, const T* pEnd);  // 0x00423650
    basic_stringForHeap& assign(const basic_stringForHeap& x) {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    __forceinline int find(T c, int start) const;  // 0x008364c0
};
typedef basic_stringForHeap<wchar_t> string16ForHeap;
}  // namespace eastl

struct cPropertyListNameSortForHeap {
    uint32_t mGroupID;                                // +0x00
    void* mpResMan;                                   // +0x04
    eastl::string16ForHeap mNameA;                    // +0x08
    eastl::string16ForHeap mNameB;                    // +0x18
};

void FUN_00d180c0(uint32_t* pFirst, int parent, int count, int child, uint32_t value, cPropertyListNameSortForHeap compare);   // 0x00d180c0
void FUN_00d18180(uint32_t* pFirst, uint32_t* pLast, cPropertyListNameSortForHeap compare);                                   // 0x00d18180

// @ 0x00cd1750
void* Simulator::cScenarioEditModeInputStrategy::Destroy(uint8_t flags)
{
    cSub04& sub = mSub;
    cNested1c& nested = sub.mNested1c;
    mpVtable = (void*)g_14771e0;
    nested.Release(nested.mpValue0c);
    sub.Release(sub.mpValue0c);
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00d15100
void __stdcall FUN_00d15100(int32_t nA, int32_t nB)
{
    (void)nA;
    (void)nB;
    if (*(uint8_t*)&gEditorFlag20) {
        *(uint8_t*)&gEditorFlag20 = 0;
        cTerraformingManager* pManager = (cTerraformingManager*)SP_TerraformingManager();
        if (pManager)
            pManager->SetMode(1);
    }
}
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager * ResourceManager(); }
namespace SP { class cICheatManager; }
namespace SP { SP::cICheatManager * CheatManager(); }
namespace SP { class cGameCameraController; }
namespace SP { SP::cGameCameraController * ActiveGameCamera(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const *, unsigned int, int); } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }

struct il2c_vc0_s00d15160 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc1_s00d15160 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc2_s00d15160 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc3_s00d15160 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
    virtual int s49();
};
struct il2c_vc4_s00d15160 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46();
    virtual void s47(int);
};
struct il2c_vc5_s00d15160 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int);
};
extern "C" unsigned char g_01479ab4[];
extern "C" unsigned char g_015825e4[];
extern "C" int __cdecl FUN_0067de20(...);
extern "C" int __cdecl FUN_008408d0(...);
struct C_00b13a10_s00d15160 { void FUN_00b13a10(unsigned int); };
// @ 0x00d15160
void SP::cGameEditInputStrategy::CreateTemplateInstance(const cSPVector3& position, unsigned int nUnused)
{
    const Vector3* pAlpha = (const Vector3*)&position;
    int v_l12[3];
    int v_l28;
    int v_l24[3];
    int t1037;
    int t1042;
    int t1047;
    int t1053;
    int t1060;
    int t1001 = (int)SP::ActiveGameCamera();
    if (t1001 != 0) {
        ((C_00b13a10_s00d15160*)t1001)->FUN_00b13a10((unsigned int)&v_l12);
        t1001 = (int)SP::ResourceManager();
        if (t1001 != 0) {
            v_l24[0] = nUnused;
            v_l24[1] = -222747469;
            v_l24[2] = 1924736181;
            v_l28 = 0;
            int t1015 = (int)OpenRecordAsStream((int)((unsigned int)&v_l24), (int*)((unsigned int)&v_l28));
            if (t1015 != -1) {
                int t1021 = (int)FUN_008408d0();
                ((il2c_vc0_s00d15160*)t1021)->s2();
                int t1031 = (int)operator new[](364, (char const *)g_01479ab4, 0, 0, (char const *)0, 0);
                if (t1031 != 0) {
                    t1037 = (int)((cCommandGameplayMarkerTemplate*)t1031)->Init((rw::math::fpu::Vector3Template<float, 0> const *)pAlpha, (rw::math::fpu::Vector3Template<float, 0> const *)((unsigned int)&v_l12));
                } else {
                    t1037 = 0;
                }
                ((il2c_vc1_s00d15160*)t1021)->s5(*(int*)g_015825e4, t1037);
                ((il2c_vc4_s00d15160*)t1021)->s47((int)((il2c_vc3_s00d15160*)(int)((il2c_vc2_s00d15160*)(int)SP::CheatManager())->s14())->s49());
                ((il2c_vc5_s00d15160*)t1021)->s15((int)((*(volatile int*)&v_l28)));
                EraseEntry((void*)t1015);
            }
            ((void(__cdecl*)(...))&FUN_00b99530)(1, 0, 0);
            t1001 = (int)((int(__cdecl*)(...))&FUN_00ba1280)();
        }
    }
}

// @ 0x00d15280
int SP::cGameEditInputStrategy::EndSelection(SP::cGameData*, int nFlags, const cSPVector3&)
{
    ((cTerrainCursor*)SP_GetGameTerrainCursor())->t0b8(0);
    ((cTerrainCursor*)SP_GetGameTerrainCursor())->t0a4();
    int result = 0;
    ((cTerrainCursor*)SP_GetGameTerrainCursor())->t0ac(1.0f);
    ((cTerrainCursor*)SP_GetGameTerrainCursor())->t0b0(1.0f);

    ((::cSPUICursorManager*)FUN_0067cab0())->SetLocalCursor(0x1002);

    if (nFlags & 1)
        ((cTerrainCursor*)SP_GetGameTerrainCursor())->t064();
    ((cTerrainCursor*)SP_GetGameTerrainCursor())->t074();
    if (!((cTerrainCursor*)SP_GetGameTerrainCursor())->t070())
        result = 1;
    return result;
}

// @ 0x00d15350
void FUN_00d15350(cNoun* pNoun, int32_t nIndex, int32_t nType, const wchar_t* pValue)
{
    switch (nType) {
    case 1:
        pNoun->mValues[nIndex] = (wcscmp(pValue, L"true") == 0) ? 1 : 0;
        break;
    case 10:
    case 9:
        pNoun->mValues[nIndex] = (int32_t)wide_to_ulong(pValue, 0, 10);
        break;
    case 13: {
        wchar_t* pEnd;
        float fValue = (float)wide_to_double(pValue, &pEnd);
        *(float*)&pNoun->mValues[nIndex] = fValue;
        break;
    }
    default:
        pNoun->mValues[nIndex] = (int32_t)wide_to_ulong(pValue, 0, 10);
        break;
    }
}

typedef rw::math::fpu::Vector3Template<float, 0> TargetVector;
inline float TargetLength(const TargetVector& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
inline TargetVector TargetScaled(const TargetVector& v, const float& s) { TargetVector r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
inline TargetVector TargetDifference(const TargetVector& a, const TargetVector& b) { TargetVector r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
inline cSPVector3 TargetNormalized(const cSPVector3& v) { return cSPVector3(TargetScaled(v, 1.0f / TargetLength(v))); }
// @ 0x00d15440
void SP::cGameEditInputStrategyForRotate::FUN_00d15440(Vector3* pTarget)
{
    void* o = ((Fn_p_p)VTSLOT(mpNoun, 0x58))(mpNoun);
    if (o == 0)
        return;

    void* o2 = ((Fn_p_p)VTSLOT(mpNoun, 0x58))(mpNoun);
    Vector3* p = (Vector3*)((Fn_p_p)VTSLOT(o2, 0x2c))(o2);
    *(cSPVector3*)&mVecC4 = cSPVector3(TargetNormalized(TargetDifference(*(const cSPVector3*)pTarget, *(const cSPVector3*)p)));

    void* o3 = ((Fn_p_p)VTSLOT(mpNoun, 0x58))(mpNoun);
    float* q = (float*)((Fn_p_p)VTSLOT(o3, 0x30))(o3);
    *(Quaternion*)mQuatD0 = *(const Quaternion*)q;
}

// @ 0x00d15550
void SP::cGameEditInputStrategyForRotate::Deactivate()
{
    Obj* w = mLayout.FindWindowByID(0x30170d2c, 1);
    if (w != 0) {
        ((Fn_v_p)VTSLOT(w, 0))(w);
        void* pSub = (this != 0) ? (void*)&mSub40 : (void*)0;
        ((Fn_v_pp)VTSLOT(w, 0x108))(w, pSub);
    }

    if (mpNoun != 0) {
        ::SP::NounManager()->RemoveNoun((::SP::cGameData*)mpNoun);
        mpNoun = 0;
    }

    mLayout.SetVisibility(0);

    if (mpHandler != 0) {
        void* h = mpHandler;
        mpHandler = 0;
        EA_Messaging_RemoveHandler(h, mHandlerArgs[0], mHandlerArgs[1],
                                   mHandlerArgs[2], mHandlerArgs[3]);
    }

    if (w != 0)
        ((Fn_v_p)VTSLOT(w, 4))(w);
}

// @ 0x00d15600
void SP::cGameEditInputStrategyForRotate::FUN_00d15600()
{
    ((Fn_v_pii)VTSLOT(mpFieldA4, 0x7c))(mpFieldA4, 1, 0);
    ((Fn_v_p)VTSLOT(mpFieldA8, 0xe4))(mpFieldA8);
}

// @ 0x00d15630
void SP::cGameEditInputStrategyForProperties::AddLabel(const wchar_t* text, float& x, float& y)
{    Obj* label = WinText_CreateDefault(-1, 0xacbf4564);
    if (label != 0)
        ((Fn_v_p)VTSLOT(label, 0))(label);

    float area[4];
    area[0] = 0.0f;
    area[1] = 0.0f;
    area[2] = DAT_014763b8;
    area[3] = kLabelAreaHeight;

    Obj* c;
    c = ((Fn_p_p)VTSLOT(label, 0x10))(label); ((Fn_v_pi)VTSLOT(c, 0x84))(c, 1);
    c = ((Fn_p_p)VTSLOT(label, 0x10))(label); ((Fn_v_pp)VTSLOT(c, 0x60))(c, area);
    c = ((Fn_p_p)VTSLOT(label, 0x10))(label); ((Fn_v_pi)VTSLOT(c, 0xac))(c, (int)0xffbac1b3);
    c = ((Fn_p_p)VTSLOT(label, 0x10))(label); ((Fn_v_pi)VTSLOT(c, 0x5c))(c, -1);
    c = ((Fn_p_p)VTSLOT(label, 0x10))(label); ((Fn_v_pi)VTSLOT(c, 0x80))(c, (int)text);
    c = ((Fn_p_p)VTSLOT(label, 0x10))(label); ((Fn_v_p)VTSLOT(c, 0x90))(c);
    ((Fn_v_pi)VTSLOT(label, 0x14))(label, 1);
    c = ((Fn_p_p)VTSLOT(label, 0x10))(label); ((Fn_v_pff)VTSLOT(c, 0x64))(c, x, y);

    x += kLabelAdvanceX;

    void* owner = mGameplayMarkerArea;
    void** pSlot = &(*(void***)owner)[0xd8 / 4];
    ((Fn_v_pp)(*pSlot))(owner, ((Fn_p_p)VTSLOT(label, 0x10))(label));

    ((Fn_v_p)VTSLOT(label, 4))(label);}

// The combo box and its two drawables, as AddComboBox creates them; ComboBox.cpp and Scrollbar.cpp define their constructors.
class DrawableBase {
public:
    virtual int AddRef();
    char mDrawableData[8];
};
namespace EA { namespace UTFWinControls {
class IComboBoxDrawable {
public:
    virtual int AddRef();
    virtual int Release();
};
namespace ScrollbarConstruction {
class ScrollbarDrawable : public DrawableBase, public IScrollbarDrawable {
public:
    ScrollbarDrawable();                                      // 0x009838a0
    void* mComponentImages[7];
    static void* operator new(size_t size, int align, const char* name, EA::Allocator::ICoreAllocator* allocator) {
        return AllocAligned((unsigned int)size, align, name, allocator);
    }
    static void operator delete(void*, int, const char*, EA::Allocator::ICoreAllocator*) {}
};
}
} }
class ComboBoxDrawable : public DrawableBase, public EA::UTFWinControls::IComboBoxDrawable {
public:
    ComboBoxDrawable();                                       // 0x00969000
    void* mComponentImages[3];
    static void* operator new(size_t size, int align, const char* name, EA::Allocator::ICoreAllocator* allocator) {
        return AllocAligned((unsigned int)size, align, name, allocator);
    }
    static void operator delete(void*, int, const char*, EA::Allocator::ICoreAllocator*) {}
};
class WinComboBox : public EA::UTFWin::Window, public EA::UTFWinControls::IWinComboBox {
public:
    WinComboBox();                                            // 0x00969450
    char mComboBoxData[0x2b8 - 0x210];
    static void* operator new(size_t size, int align, const char* name, EA::Allocator::ICoreAllocator* allocator) {
        return AllocAligned((unsigned int)size, align, name, allocator);
    }
    static void operator delete(void*, int, const char*, EA::Allocator::ICoreAllocator*) {}
};

// @ 0x00d15780
__declspec(noinline) uint32_t SP::cGameEditInputStrategyForProperties::AddComboBox(uint32_t controlID, float& x, float& y)
{
    using namespace EA::UTFWinControls;

    AutoRefCountForProperties<IComboBoxDrawable> pDrawable(new (4, "UI/ComboBoxDrawable",
        (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0()) ComboBoxDrawable());
    AutoRefCountForProperties<IScrollbarDrawable> pScrollbar(new (4, "UI/ScrollbarDrawable",
        (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0()) ScrollbarConstruction::ScrollbarDrawable());
    AutoRefCountForProperties<IWinComboBox> pCombo(new (4, "UI/WinComboBox",
        (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0()) WinComboBox());

    pCombo->SetDrawable(pDrawable);
    pCombo->SetScrollbarDrawable(pScrollbar);
    pCombo->SetComboBoxFlags(IWinComboBox::kFlagDefault);
    pCombo->SetVisibleValuesCount(15);
    pCombo->AsIWindow()->SetCommandId(controlID);
    pCombo->AsIWindow()->SetId(controlID);
    pCombo->AsIWindow()->SetFlag(1, true);

    EA::RectT<float> area;
    area.mLeft = x;
    area.mTop = y;
    area.mRight = x + kComboBoxWidth;
    area.mBottom = y + DAT_013eecd8;
    pCombo->AsIWindow()->SetArea(area);
    x += kComboBoxAdvanceY;
    // ChildAdd's vtable slot is taken before the argument is evaluated, as in AddLabel.
    void* pArea = mGameplayMarkerArea;
    void** pChildAdd = &(*(void***)pArea)[0xd8 / 4];
    ((Fn_v_pp)*pChildAdd)(pArea, pCombo->AsIWindow());
    return controlID;
}

// @ 0x00d15980
__declspec(noinline) void SP::cGameEditInputStrategyForRotate::DoObjectDeletion(void* a1, void* pObj)
{
    (void)a1;

    Obj* o1 = (Obj*)((Fn_p_p)VTSLOT(pObj, 0x10))(pObj);
    Obj* o2 = (Obj*)((Fn_p_pi)VTSLOT(o1, 0x1c))(o1, 0);

    Obj* p;
    if ((*(u32*)((char*)o2 + 0x10) & 0x30) != 0)
        p = *(Obj**)o2;
    else if (*(u16*)((char*)o2 + 0x12) == 0)
        return;
    else
        p = o2;

    if (p == 0)
        return;

    Obj* q = (Obj*)((Fn_p_pi)VTSLOT(p, 0xc))(p, 0x17f243b);
    if (q != 0) {
        void* id = ((Fn_p_pi)VTSLOT(q, 0xc))(q, (int)0x01186577);
        if (id == mpField4C) {
            _ReadWriteBarrier();
            Obj* f = (Obj*)mpField4C;
            if (f != 0) {
                mpField4C = 0;
                ((Fn_v_p)VTSLOT(f, 0xc0))(f);
            }
        }
        ::SP::NounManager()->RemoveNoun((::SP::cGameData*)q);
        FUN_00ba1280();
    }
}

// @ 0x00d15a10
void SP::cGameEditInputStrategyForRotate::FUN_00d15a10(void* p)
{
    void* g = DAT_0169dc64;
    if (g != 0) {
        Obj* q = (Obj*)((Fn_p_pi)VTSLOT(g, 0xc))(g, (int)0x01186577);
        if (q != 0)
            ((Fn_v_pp)VTSLOT(q, 0x94))(q, p);
            _ReadWriteBarrier();
    }

    int* it = DAT_0169dc68;
    int i = 0;
    if (it != DAT_0169dc6c) {
        do {
            ((Fn_v_piii)VTSLOT(mpField88, 0x1c0))(mpField88, 0, i, 0);
            it += 3;
            ++i;
        } while (it != DAT_0169dc6c);
    }

    void* g2 = DAT_0169dc64;
    if (g2 != 0) {
        DAT_0169dc64 = 0;
        ((Fn_v_p)VTSLOT(g2, 4))(g2);
    }
}

// @ 0x00d15ab0
__declspec(noinline) int SP::cGameEditInputStrategy::StartSelection(SP::cGameData * p, int flag, cSPVector3 const & a3)
{
    (void)a3;
    Obj* cursor = (Obj*)SP_GetGameTerrainCursor();
    void* key;
    if (p != 0)
        key = (void*)((Fn_p_pi)VTSLOT(p, 0xc))(p, (int)0x01186577);
    else
        key = (void*)0;
    ((Fn_v_ppb)VTSLOT(cursor, 0x9c))(cursor, flag & 1, key);
    return 0;
}

// @ 0x00d15af0
__declspec(noinline) u32 SP::cGameEditInputStrategyForRotate::UpdateSelection(void* p, u8 flag, u32 a3)
{
    (void)a3;
    Obj* cursor = (Obj*)SP_GetGameTerrainCursor();
    void* key;
    if (p != 0)
        key = (void*)((Fn_p_pi)VTSLOT(p, 0xc))(p, (int)0x01186577);
    else
        key = (void*)0;
    ((Fn_v_ppb)VTSLOT(cursor, 0xa0))(cursor, flag & 1, key);
    return 0;
}

// the level-editor tuning set, read through the property manager
struct TuningPropertyForTuning {                      // SP::Property holding an array of uint32 pairs
    u32* mpData;                                        // +0x00
    u32  mPad04;
    u32  mnCount;                                       // +0x08
    u32  mPad0c;
    u16  mFlags;                                        // +0x10
    u16  mType;                                         // +0x12
    bool IsArray() const { return (mFlags & 0x30) != 0; }
    u32 GetCount() const { return IsArray() ? mnCount : (mType != 0); }
    const u32* GetData() const { return IsArray() ? mpData : mType ? (const u32*)this : 0; }
};
struct TuningPropertyListForTuning {
    virtual void AddRef(); virtual void Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24();
    virtual const TuningPropertyForTuning* GetPropertyObject(u32 id);   // +0x28
};
struct TuningPropertyManagerForTuning {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual bool GetPropertyList(u32 id, TuningPropertyListForTuning** ppList);   // +0x30
};
struct TuningPropertyListRefForTuning {               // AutoRefCount<PropertyList>
    TuningPropertyListForTuning* mpObject;
    TuningPropertyListRefForTuning() : mpObject(0) {}
    ~TuningPropertyListRefForTuning() { if (mpObject) mpObject->Release(); }
    TuningPropertyListForTuning** AsPPTypeParam()
    {
        if (mpObject) {
            TuningPropertyListForTuning* const pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
        return &mpObject;
    }
    TuningPropertyListForTuning* operator->() const { return mpObject; }
};

// @ 0x00d15b30
u32 __cdecl GetGameplayMarkerClassId(u32 classId)
{
    TuningPropertyListRefForTuning tuning;
    TuningPropertyManagerForTuning* manager = (TuningPropertyManagerForTuning*)SP_PropertyManager();
    TuningPropertyListForTuning** ppTuning = tuning.AsPPTypeParam();
    const u32 tuningSetId = EA::Hash::FNV1_String16(kLevelEditorTuningSetName, 0x811c9dc5, 1);
    if (manager->GetPropertyList(tuningSetId, ppTuning)) {
        const TuningPropertyForTuning* property = tuning->GetPropertyObject(0x69623444);
        const u32 count = property->GetCount();
        const u32* pairs = property->GetData();
        for (u32 i = 0; i < count; i += 2) {
            const u32 markerClass = pairs[i + 1];
            if (classId == pairs[i])
                return markerClass;
        }
    }
    return 0;
}

struct SelectionRange { cUiObjectForManipulation** mpBegin; cUiObjectForManipulation** mpEnd; };
inline void SpinAddXY(Vector3& a, const Vector3& b)
{
    a.x += b.x;
    a.y += b.y;
}
inline void SpinDivide(Vector3& a, const float& divisor)
{
    const float inverse = 1.0f / divisor;
    a.x *= inverse;
    a.y *= inverse;
    a.z *= inverse;
}
inline float SpinLength(const Vector3& v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
}
inline cSPVector3 SpinScaled(const Vector3& v, const float& scale)
{
    return cSPVector3(v.x * scale, v.y * scale, v.z * scale);
}
inline Vector3 SpinNormalized(const Vector3& v) { return SpinScaled(v, 1.0f / SpinLength(v)); }
inline cSPQuaternion::cSPQuaternion(float px, float py, float pz, float pw) { x = px; y = py; z = pz; w = pw; }
inline cSPQuaternion SpinAround(const cSPVector3& axis, float angle)
{
    const float half = angle * 0.5f;
    const float s = sinf(half);
    return cSPQuaternion(axis.x * s, axis.y * s, axis.z * s, cosf(half));
}
inline cSPVector3 SpinRotated(const Vector3& v, const Quaternion& q)
{
    const float yy = q.y * q.y;
    const float xx = q.x * q.x;
    const float zz = q.z * q.z;
    const float xy = q.y * q.x;
    const float xz = q.z * q.x;
    const float yz = q.z * q.y;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    Vector3 result;
    result.x = 2.0f * ((wy + xz) * v.z + (xy - wz) * v.y) + (1.0f - 2.0f * (yy + zz)) * v.x;
    result.y = 2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (xx + zz)) * v.y;
    result.z = 2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z;
    return result;
}

// @ 0x00d15c00
void SP::cGameEditInputStrategy::RotateSelected(bool bForward)
{
    cSPVector3 center(g_v169dc28);
    unsigned int count = 0;
    SelectionRange* selection = (SelectionRange*)&GetEditSelection()->mSelectedBegin;
    cUiObjectForManipulation** end = selection->mpEnd;
    for (cUiObjectForManipulation** it = selection->mpBegin; it != end; ++it) {
        if (*it == 0)
            continue;
        cMarkerInfoForManipulation* info = (cMarkerInfoForManipulation*)(*it)->vb8(0x36be278);
        if (info == 0)
            continue;
        cSpatialForManipulation* spatial = &info->mSub34;
        if (!spatial->v50())
            continue;
        const Vector3& position = *(const Vector3*)spatial->v2c();
        SpinAddXY(center, position);
        center.z += position.z;
        ++count;
    }

    cSPVector3 middle(center);
    SpinDivide(middle, (float)count);
    float direction = 1.0f;
    if (!bForward)
        direction = -1.0f;
    const cSPQuaternion turn(SpinAround(SpinNormalized(middle), direction * 0.1f));

    for (cUiObjectForManipulation** it = selection->mpBegin; it != end; ++it) {
        if (*it == 0)
            continue;
        cMarkerInfoForManipulation* info = (cMarkerInfoForManipulation*)(*it)->vb8(0x36be278);
        if (info == 0)
            continue;
        cSpatialForManipulation* spatial = &info->mSub34;
        if (!spatial->v50())
            continue;
        spatial->v38(&::SP::PlanetModel()->DirectionToSurfacePosition(SpinRotated(*(const Vector3*)spatial->v2c(), turn)));
        spatial->v3c(&::SP::PlanetModel()->BuildSurfaceOrientation(*(const cSPVector3*)spatial->v2c()));
    }
}

struct il2c_vc0_s00d15fb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00d15fb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int, int);
};
struct il2c_vc2_s00d15fb0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s00d15fb0 {
    virtual void s0();
};
struct il2c_vc4_s00d15fb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc5_s00d15fb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual int s16();
};
struct il2c_vc6_s00d15fb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00d15fb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s00d15fb0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_01479b30[];
// @ 0x00d15fb0
__declspec(noinline) u32 SP::cGameEditInputStrategyForRotate::GetGameplayMarkerTypeFromUI()
{
    int t1003 = (int)this;
    int v_l4 = 0;
    int t1004 = (int)SP::PropertyManager();
    int t1007 = v_l4;
    int t1008 = t1004;
    if (t1007 != 0) {
        v_l4 = 0;
        ((il2c_vc0_s00d15fb0*)t1007)->s1();
    }
    t1004 = (int)EA::Hash::FNV1_String16((wchar_t const *)g_01479b30, (unsigned int)(-2128831035), 1);
    t1007 = (int)&v_l4;
    int t1020 = t1008;
    t1008 = (int)((il2c_vc1_s00d15fb0*)t1020)->s12(t1004, t1007);
    if ((unsigned char)t1008 != (unsigned char)0) {
        t1004 = t1003 + 224;
        t1003 = (int)((cSPUILayout*)t1004)->FindWindowByID((unsigned int)(-1413414920), true);
        if (t1003 != 0) {
            t1007 = t1003;
            t1020 = (int)((il2c_vc2_s00d15fb0*)t1007)->s3(794110169);
            t1008 = t1020;
            if (t1008 != 0) {
                t1004 = t1008;
                ((il2c_vc3_s00d15fb0*)t1004)->s0();
                t1003 = v_l4;
                t1007 = (int)((il2c_vc4_s00d15fb0*)t1003)->s10(408582676);
                t1020 = t1007;
                t1004 = t1008;
                t1003 = (int)((il2c_vc5_s00d15fb0*)t1004)->s16();
                if ((unsigned char)(*(unsigned char*)((char*)t1020 + 16) & 48) != 0) {
                    t1007 = *(int*)t1020;
                } else {
                    t1004 = *(unsigned short*)((char*)t1020 + 18);
                    t1007 = (t1004 != 0) ? t1020 : 0;
                }
                t1020 = t1003 * 16;
                t1003 = *(int*)((char*)t1020 + t1007);
                t1007 = (int)EA::Hash::FNV1_String16((wchar_t const *)t1003, (unsigned int)(-2128831035), 1);
                t1004 = t1007;
                t1020 = t1008;
                ((il2c_vc6_s00d15fb0*)t1020)->s1();
                t1008 = v_l4;
                if (t1008 != 0) {
                    ((il2c_vc7_s00d15fb0*)t1008)->s1();
                }
                t1003 = t1004;
                return (u32)(t1003);
            }
        }
    }
    t1007 = v_l4;
    if (t1007 != 0) {
        ((il2c_vc8_s00d15fb0*)t1007)->s1();
    }
    t1004 = 0;
    return (u32)(t1004);
}

// ---- support for the readable rewrite of 0x00d16620 (slice s00d16620) ----
// The editor property returned by PropertyManager slot 0x30, viewed as the
// marker-type table holder.  AddRef/Release occupy the first two vtable slots.
struct cMarkerEditorProperty_s00d16620 {
    virtual void AddRef();                       // 0x00
    virtual void Release();                      // 0x04
    virtual void v08(); virtual void v0c();      // 0x08 / 0x0c
    virtual void v10(); virtual void v14();      // 0x10 / 0x14
    virtual void v18();                          // 0x18
    virtual bool HasMarkerTypes(uint32_t markerType);   // 0x1c
    virtual void v20(); virtual void v24();      // 0x20 / 0x24
    virtual void* GetItems(uint32_t markerType);       // 0x28
};

struct cString8_s00d16620 {
    char* mpBegin;                               // 0x00
    char* mpEnd;                                 // 0x04
    char* mpCapacity;                            // 0x08
    void* mAllocator;                            // 0x0c
    ~cString8_s00d16620() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
    const char* c_str() const { return mpBegin; }
};
extern "C" cString8_s00d16620 __cdecl ConvertToString8_s00d16620(const void* pItem);  // 0x0093c570

// ---- HotloadLevelEditorProp (from slice s00d160c0/hotload.cpp) ----
extern uint32_t gMarkerVisibilityMode;                              // 0x0169dc1c
namespace port_00d160c0 {
class cUiObject {
public:
    virtual void v00();                         // 0x00  AddRef
    virtual void v04();                         // 0x04  Release
    virtual void v08();                         // 0x08
    virtual cUiObject* v0c(uint32_t id);        // 0x0c  Cast
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20(uint32_t text);            // 0x20  AddItem
    virtual void v24();
    virtual void v28();
    virtual void v2c();                         // 0x2c  Clear
};
class cComboBox {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual cComboBox* v0c(uint32_t id);
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20(const void* text);
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual uint32_t v40();                     // 0x40  GetSelection
    virtual void v44(uint32_t index, int notify); // 0x44  SetSelection
    virtual void v48();
    virtual void v4c();
    virtual void v50(int mode);                 // 0x50  SetMode
};
struct Property {
    void*    mpData;        // +0x00
    uint32_t mField04;
    uint32_t mCount;        // +0x08
    uint32_t mField0c;
    uint16_t mFlags;        // +0x10
    uint16_t mInlineCount;  // +0x12
};
class cPropertyList {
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
    virtual Property* v28(uint32_t id);         // 0x28  GetProperty
};
class cPropertyManagerForHotload {
public:
    virtual void p00();
    virtual void p04();
    virtual void p08();
    virtual void p0c();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1c();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2c();
    virtual bool p30(uint32_t hash, cPropertyList** out);   // 0x30  GetPropertyList
};
typedef cPropertyManagerForHotload cPropertyManager;
struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mAllocator;
};
class cSPUILayoutForHotload {
public:
    __forceinline cUiObject* FindWindowByID(uint32_t id, bool includeChildren);  // 0x008105b0
};
typedef cSPUILayoutForHotload cSPUILayout;
extern "C" wchar_t kLevelEditorTuningSetName[];   // 0x01479b30
extern "C" char    g_1467f58[];                   // 0x01467f58
namespace SP { __forceinline cPropertyManager* PropertyManager(); }                    // 0x0067de30
namespace SP { bool GetPropertyAsString16Array(cPropertyList* list, uint32_t id,
                                               int& count, WString*& array); }          // 0x006a0bc0
template <class T> inline void Assign(T*& slot, T* value)
{
    T* old = slot;
    if (value != old) {
        if (value)
            value->v00();
        slot = value;
        if (old)
            old->v04();
    }
}
struct PropListRef {
    cPropertyList* mp;
    PropListRef() : mp(0) {}
    void Release() { if (mp) mp->v04(); }
    cPropertyList** AsPointer()
    {
        if (mp) {
            cPropertyList* old = mp;
            mp = 0;
            old->v04();
        }
        return &mp;
    }
};
class cGameEditInputStrategy {
public:
    char        mPad00[0xb0];
    cComboBox*  mpVisibilityCombo;          // +0xb0
    cUiObject*  mpRuleOptions;              // +0xb4
    cUiObject*  mpRuleOptionsList;          // +0xb8
    cUiObject*  mpTemplateOptions;          // +0xbc
    cUiObject*  mpTemplateOptionsList;      // +0xc0
    char        mPadC4[0xe0 - 0xc4];
    cSPUILayout mLayout;                    // +0xe0

    void HotloadLevelEditorProp();          // 0x00d160c0
};

// @ 0x00d160c0
__declspec(noinline) void cGameEditInputStrategy::HotloadLevelEditorProp()
{
    Assign(mpTemplateOptions, mLayout.FindWindowByID(0x3a86cac, true));
    Assign(mpRuleOptions,     mLayout.FindWindowByID(0x72b93473, true));

    cUiObject* ruleWin = mLayout.FindWindowByID(0xf2b93090, true);
    Assign(mpRuleOptionsList, ruleWin ? ruleWin->v0c(0x2f5528d9) : 0);

    cUiObject* ruleList = mpRuleOptionsList;
    if (ruleList) {
        ruleList->v2c();
        PropListRef props;
        cPropertyManager* pm = SP::PropertyManager();
        cPropertyList** pp = props.AsPointer();
        uint32_t hash = EA::Hash::FNV1_String16(kLevelEditorTuningSetName, 0x811c9dc5, 1);
        if (pm->p30(hash, pp)) {
            WString* items = 0;
            int count = 0;
            if (SP::GetPropertyAsString16Array(props.mp, 0xe5318b06, count, items)) {
                for (int i = 0; i < count; i++)
                    mpRuleOptionsList->v20((uint32_t)items[i].mpBegin);
            }
        }
        props.Release();
    }

    cUiObject* templateWin = mLayout.FindWindowByID(0x3a86cc3, true);
    Assign(mpTemplateOptionsList, templateWin ? templateWin->v0c(0x2f5528d9) : 0);

    cUiObject* templateList = mpTemplateOptionsList;
    if (templateList) {
        templateList->v2c();
        PropListRef props;
        cPropertyManager* pm = SP::PropertyManager();
        cPropertyList** pp = props.AsPointer();
        uint32_t hash = EA::Hash::FNV1_String16(kLevelEditorTuningSetName, 0x811c9dc5, 1);
        if (pm->p30(hash, pp)) {
            WString* items = 0;
            int count = 0;
            if (SP::GetPropertyAsString16Array(props.mp, 0x9e38ba8e, count, items)) {
                for (int i = 0; i < count; i++)
                    mpTemplateOptionsList->v20((uint32_t)items[i].mpBegin);
            }
        }
        props.Release();
    }

    cUiObject* visWin = mLayout.FindWindowByID(0x3e0691c, true);
    Assign(mpVisibilityCombo, (cComboBox*)(visWin ? visWin->v0c(0x2f5528d9) : 0));

    cComboBox* combo = mpVisibilityCombo;
    if (combo) {
        combo->v50(3);
        uint32_t selection = mpVisibilityCombo->v40();
        mpVisibilityCombo->v2c();
        mpVisibilityCombo->v20(g_1467f58);
        PropListRef props;
        cPropertyManager* pm = SP::PropertyManager();
        cPropertyList** pp = props.AsPointer();
        uint32_t hash = EA::Hash::FNV1_String16(kLevelEditorTuningSetName, 0x811c9dc5, 1);
        if (pm->p30(hash, pp)) {
            Property* prop = props.mp->v28(0x185a7a14);
            uint32_t count;
            uint32_t* items;
            if (prop->mFlags & 0x30)
                count = prop->mCount;
            else
                count = prop->mInlineCount != 0;
            if (prop->mFlags & 0x30)
                items = (uint32_t*)prop->mpData;
            else
                items = prop->mInlineCount != 0 ? (uint32_t*)prop : 0;
            for (; count > 0; count--) {
                mpVisibilityCombo->v20((const void*)*items);
                items += 4;
            }
            gMarkerVisibilityMode = 0;
        }
        mpVisibilityCombo->v44(selection, 0);
        props.Release();
    }
}
}  // namespace port_00d160c0

// ---- RemoveDead (from slice s00d160c0/s00d160c0.cpp) ----
namespace port_00d164d0 {
struct Creature;
struct Object {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual unsigned GetType() = 0;                                 // +0x20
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
    virtual void Slot68() = 0;
    virtual void Slot6c() = 0;
    virtual void Slot70() = 0;
    virtual void Slot74() = 0;
    virtual void Slot78() = 0;
    virtual void Slot7c() = 0;
    virtual void Slot80() = 0;
    virtual void Slot84() = 0;
    virtual void Slot88() = 0;
    virtual void Slot8c() = 0;
    virtual void Slot90() = 0;
    virtual void Slot94() = 0;
    virtual void Slot98() = 0;
    virtual void Slot9c() = 0;
    virtual void Slota0() = 0;
    virtual void Slota4() = 0;
    virtual void Slota8() = 0;
    virtual void Slotac() = 0;
    virtual void Slotb0() = 0;
    virtual void Slotb4() = 0;
    virtual Creature* Cast(unsigned nType) = 0;                     // +0xb8
    virtual int AddRef() = 0;                                       // +0xbc
    virtual int Release() = 0;                                      // +0xc0
};
struct SpatialObject {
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
    virtual bool IsDead() = 0;                                      // +0x50
};
struct Creature {
    char    mPad00[0x34];
    char    mSpatial[0x170];            // +0x34
    Object* mpAction;                   // +0x1a4
    SpatialObject& Spatial() { return *(SpatialObject*)mSpatial; }
};
struct ObjectPtr {
    Object* mpObject;
    ~ObjectPtr()
    {
        if (mpObject)
            mpObject->Release();
    }
    ObjectPtr& operator=(const ObjectPtr& x) { return operator=(x.mpObject); }
    ObjectPtr& operator=(Object* p)
    {
        if (p != mpObject) {
            Object* const pOld = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
static inline Creature* ToCreature(const ObjectPtr& p) { return p.mpObject ? p.mpObject->Cast(0x36be278) : 0; }
struct ObjectVector {
    ObjectPtr* mpBegin;
    ObjectPtr* mpEnd;
    ObjectPtr* mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    ObjectPtr& operator[](unsigned n) { return mpBegin[n]; }
    ObjectPtr& back() { return *(mpEnd - 1); }
    void pop_back()
    {
        --mpEnd;
        mpEnd->~ObjectPtr();
    }
};
struct World {
    int          mnData00[16];
    ObjectVector mObjects;              // +0x40
    ObjectVector* GetObjects() { return &mObjects; }
};
__forceinline World* GetWorld();  // 0x00d1bf00
struct Catalog {
    __forceinline void Remove(void* p);  // 0x00b225d0
};
__forceinline Catalog* GetCatalog();  // 0x00b3d300
__forceinline void RefreshSelection();  // 0x00ba1280
}  // namespace port_00d164d0
extern uint8_t gEditorFlag20;                                       // 0x0169dc20
namespace port_00d164d0 {
struct Selection {
    int       mnData00[19];
    ObjectPtr mSelected;                // +0x4c
    void RemoveDead();
};

// @ 0x00d164d0
__declspec(noinline) void Selection::RemoveDead()
{
    ObjectVector& objects = GetWorld()->mObjects;
    for (unsigned i = 0; i < objects.size();) {
        if (objects[i].mpObject == mSelected.mpObject)
            mSelected = 0;
        {
            Creature* const pCreature = ToCreature(objects[i]);
            if (pCreature && pCreature->Spatial().IsDead()) {
                objects[i] = objects.back();
                objects.pop_back();
                Object* const pAction = pCreature->mpAction;
                if (pAction) {
                    gEditorFlag20 |= pAction->GetType() == 0x1be418e;
                    ::SP::NounManager()->RemoveNoun((::SP::cGameData*)pAction);
                }
                ::SP::NounManager()->RemoveNoun((::SP::cGameData*)pCreature);
                continue;
            }
        }
        ++i;
    }
    RefreshSelection();
}
}  // namespace port_00d164d0

// @ 0x00d16620
__declspec(noinline) char FUN_00d16620(uint32_t markerType, int* out)
{
    AutoRefCountForMarkerDefs<cPropertyListForMarkerDefs> props;
    cIPropertyManagerForMarkerDefs* manager = SP_PropertyManagerForMarkerDefs();
    cPropertyListForMarkerDefs** ppList = props.AsPPTypeParam();
    uint32_t key = HashStringForMarkerDefs(kLevelEditorTuningSetName);
    if (manager->GetPropertyList(key, ppList) &&
        ((cMarkerEditorProperty_s00d16620*)props.mpObject)->HasMarkerTypes(markerType))
    {
        Property* prop = (Property*)((cMarkerEditorProperty_s00d16620*)props.mpObject)->GetItems(markerType);
        uint32_t count;
        if ((prop->mnFlags & 0x30) != 0)
            count = prop->mnItemCount;
        else if (prop->mnType != 0)
            count = 1;
        else
            count = 0;
        if (count <= 0x60)
        {
            eastl::string16ForProperties* items = (eastl::string16ForProperties*)prop->GetValue();
            for (uint32_t i = 0; i < count; i += 3)
                out[i / 3] = (int)cCommandGameplayMarker::ParseTypeEnum(ConvertToString8_s00d16620(&items[i + 1]).c_str());
            return true;
        }
    }
    return false;
}

// @ 0x00d16760
bool cStrCmp::operator()(u32 a, u32 b)
{
    cSpeciesKey keyA(a, 0x00b1b104, mGroup);
    cSpeciesKey keyB(b, 0x00b1b104, mGroup);
    mpSource->GetString(&keyA, &mStr08);
    mpSource->GetString(&keyB, &mStr18);
    return mStr08 < mStr18;
}

// @ 0x00d167e0
void __fastcall cStrCmp_Destroy(cStrCmp* p)
{
    if ((int)(((char*)p->mStr18.mpCap - (char*)p->mStr18.mpBegin) & 0xfffffffe) > 2
        && p->mStr18.mpBegin != 0)
        operator delete[](p->mStr18.mpBegin);
    if ((int)(((char*)p->mStr08.mpCap - (char*)p->mStr08.mpBegin) & 0xfffffffe) > 2
        && p->mStr08.mpBegin != 0)
        operator delete[](p->mStr08.mpBegin);
}

// @ 0x00d16820
__declspec(noinline) u32 cGameEditInputStrategyForMarkerDefs::FUN_00d16820()
{
    u32 markerType = GetGameplayMarkerTypeFromUI();
    u32 classId = GetGameplayMarkerClassId(markerType);

    AutoRefCountForMarkerDefs<cPropertyListForMarkerDefs> properties;
    if (SP_PropertyManagerForMarkerDefs()->GetPropertyList(HashStringForMarkerDefs(kLevelEditorTuningSetName),
                                                           properties.AsPPTypeParam())) {
        IWindowForMarkerDefs* pWindow = mLayout.FindWindowByID(0xabc0fff9, true);
        if (pWindow != 0) {
            AutoRefCountForMarkerDefs<cIComboBoxForMarkerDefs> combo(pWindow->AsInterface(0x2f5528d9));
            if (combo) {
                u32 selection = combo->GetSelection();
                DefinitionMapForMarkerDefs& definitions = GetNounManagerForMarkerDefs()->mDefinitions;

                DefinitionMapForMarkerDefs::iterator it = definitions.begin();
                DefinitionMapForMarkerDefs::iterator last = definitions.end();
                for (u32 match = 0; it != last; ++it) {
                    if (classId == it->mValue.mClassID) {
                        if (match == selection)
                            return it->mValue.mDefinitionID;
                        ++match;
                    }
                }
            }
        }
    }
    return 0;
}
extern "C" void* g_13eb394[];

// @ 0x00d16960
__declspec(noinline) void cGameEditInputStrategyForGrid::PopulateLoadDialogGridWithLevels()
{
    gEditorFlag21 = 0;
    mGridFileList->v16c();

    EA::ResourceMan::IResourceManagerForGrid* pManager = GetManagerForGrid();
    int nRow = 0;

    {
        EA::ResourceMan::KeyVecForGrid keys;
        keys.mpBegin = 0;
        keys.mpEnd = 0;
        keys.mpCapacity = 0;

        EA::ResourceMan::KeyFilterForGrid filter;
        filter.mpVtbl = g_013f662c;
        filter.mGroupID = 0x047b8300u;
        filter.mTypeID = 0x02412c19u;
        pManager->GetRecordKeyList(&keys, &filter, 0);

        EA::ResourceMan::KeyForGrid* pKey = keys.mpBegin;
        for (; pKey != keys.mpEnd; ++pKey, ++nRow) {
            string16ForGrid name;
            pManager->GetFileName(pKey, &name);
            mGridFileList->v1a4(0, nRow, name.c_str(), 0, 1, 0);
        }

        filter.mpVtbl = g_13eb394;
        if (keys.mpBegin) {
            if (((int*)keys.mpBegin)[-1]) operator delete[](keys.mpBegin);
        }
    }

    {
        EA::ResourceMan::KeyVecForGrid keys;
        keys.mpBegin = 0;
        keys.mpEnd = 0;
        keys.mpCapacity = 0;

        EA::ResourceMan::KeyFilterForGrid filter;
        filter.mpVtbl = g_013f662c;
        filter.mGroupID = 0x3981db81u;
        filter.mTypeID = 0x02412c19u;
        pManager->GetRecordKeyList(&keys, &filter, 0);

        EA::ResourceMan::KeyForGrid* pKey = keys.mpBegin;
        for (; pKey != keys.mpEnd; ++pKey, ++nRow) {
            string16ForGrid name;
            pManager->GetFileName(pKey, &name);
            mGridFileList->v1a4(0, nRow, name.c_str(), 0, 1, 0);
        }

        filter.mpVtbl = g_13eb394;
        if (keys.mpBegin) {
            if (((int*)keys.mpBegin)[-1]) operator delete[](keys.mpBegin);
        }
    }

    mGridFileList->v1f0(0, 0, 1, 0);
    mGridFileList->v08c(0);
    mGridFileList->v088(0);
    mGridFileList->va8(0, 0);
}

// @ 0x00d16b90
__declspec(noinline) void cGameEditInputStrategy::SetPlanet(const cVec3i* planet)
{
    mPlanetF8 = *planet;
    if (mpField7c != 0) {
        cWString str;
        str.mpBegin = gEmptyString16;
        str.mpEnd = gEmptyString16;
        str.mpCap = (void*)g_1667bae;
        if (planet->y != 0)
            VT_7C_2(ObjectError(), (void*)planet, &str);
        VT_60_1(mpField7c, str.mpBegin, 0);
        if ((int)(((char*)str.mpCap - (char*)str.mpBegin) & 0xfffffffe) > 2
            && str.mpBegin != 0)
            operator delete[](str.mpBegin);
    }
}

// @ 0x00d16c30
void SortInsertBounded(u32* first, u32* last, cStrCmp comp)
{
    if (first != last) {
        for (u32* i = first + 1; i != last; ++i) {
            u32 value = *i;
            u32* j = i;
            while (j != first && comp(value, j[-1])) {
                *j = j[-1];
                --j;
            }
            *j = value;
        }
    }
    cStrCmp_FreeStrings(comp);
}

// @ 0x00d16cc0
void SortInsert(u32* first, u32* last, cStrCmp comp)
{
    for (u32* i = first; i != last; ++i) {
        u32 value = *i;
        u32* dst = i;
        u32* src = i - 1;
        while (comp(value, *src)) {
            *dst = *src;
            --dst;
            --src;
        }
        *dst = value;
    }
    cStrCmp_FreeStrings(comp);
}

// @ 0x00d16d60
u32* Median3(u32* a, u32* b, u32* c, cStrCmp comp)
{
    if (comp(*a, *b)) {
        if (comp(*b, *c)) {
            cStrCmp_Destroy(&comp);
            return b;
        } else if (comp(*a, *c)) {
            cStrCmp_Destroy(&comp);
            return c;
        } else {
            cStrCmp_Destroy(&comp);
            return a;
        }
    } else if (comp(*a, *c)) {
        cStrCmp_Destroy(&comp);
        return a;
    } else if (comp(*b, *c)) {
        cStrCmp_Destroy(&comp);
        return c;
    } else {
        cStrCmp_Destroy(&comp);
        return b;
    }
}

// @ 0x00d16e00
u32* Partition(u32* first, u32* last, u32 pivot, cStrCmp comp)
{
    for (;;) {
        if (comp(*first, pivot)) {
            ++first;
            continue;
        }
        --last;
        while (comp(pivot, *last))
            --last;
        if (first >= last)
            break;
        u32 tmp = *first;
        *first = *last;
        *last = tmp;
        ++first;
    }
    cStrCmp_FreeStrings(comp);
    return first;
}

// @ 0x00d16eb0
void SiftUp(u32* arr, int start, int pos, u32 value, cStrCmp comp)
{
    int parent = (pos - 1) >> 1;
    while (pos > start) {
        if (!comp(arr[parent], value))
            break;
        arr[pos] = arr[parent];
        pos = parent;
        parent = (parent - 1) >> 1;
    }
    arr[pos] = value;
    cStrCmp_FreeStrings(comp);
}

inline cSPQuaternion::cSPQuaternion(const Quaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
extern "C" Vector3 g_169dc7c;                 // 0x0169dc7c  the axis a marker turns around

inline Vector3 MarkerDifference(const Vector3& a, const Vector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 MarkerScaled(const Vector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
inline float MarkerDot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float MarkerLength(const Vector3& v)
{
    float sum = v.y * v.y;
    sum += v.z * v.z;
    sum += v.x * v.x;
    return sqrtf(sum);
}
inline Vector3 MarkerNormalized(const cSPVector3& v)
{
    cSPVector3 result(v);
    const float inverse = 1.0f / MarkerLength(v);
    result.x *= inverse;
    result.y *= inverse;
    result.z *= inverse;
    return result;
}
inline Quaternion RotationAroundAxis(const Vector3& axis, float angle)
{
    const float half = angle * 0.5f;
    const cSPVector3 vector = MarkerScaled(axis, sinf(half));
    Quaternion result;
    result.x = vector.x;
    result.y = vector.y;
    result.z = vector.z;
    result.w = cosf(half);
    return result;
}

// @ 0x00d16f40
// Turns the selected marker so that it faces the target.
void cGameEditInputStrategyForMarkerValues::FUN_00d16f40(Vector3* target)
{
    if (mpSelectedObjectManipulator->v58() == 0)
        return;

    const cSPVector3 direction = MarkerNormalized(MarkerDifference(*target, *(const Vector3*)mpSelectedObjectManipulator->v58()->v2c()));
    if (MarkerDot(mFacing, direction) < kDotThreshold) {
        cSPQuaternion turn(SP::QuaternionFromDirections(mFacing, direction));
        float angle = acosf(turn.w);
        angle += angle;

        // The same turn around the marker's own axis; the sign says whether it goes up or down.
        cUiObject* object = mpSelectedObjectManipulator->v58();
        const cSPVector3 axis(turn.x, turn.y, turn.z);
        if (MarkerDot(*(const Vector3*)object->v2c(), axis) > 0.0f)
            (Quaternion&)turn = RotationAroundAxis(g_169dc7c, angle);
        else
            (Quaternion&)turn = RotationAroundAxis(g_169dc7c, -angle);

        cUiObject* marker = mpSelectedObjectManipulator->v58();
        {
            Quaternion product;
            cSPQuaternion rotation(*(Quaternion*)FUN_007dcb00(&product.x, &mAnchorQuaternion.x, &turn.x));
            marker->v3c(&rotation);
        }

        cMarkerInfo* info = (cMarkerInfo*)marker->vb8(0x36be278);
        if (info == 0)
            return;
        cUiObject* handler = info->mpField1a4;
        if (handler == 0)
            return;
        cUiObject* spatial = handler->v0c(0x1186577);
        if (spatial == 0)
            return;
        {
            Quaternion orientation;
            spatial->v3c(((cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->BuildSurfaceOrientation_2(&orientation, (const Vec3*)spatial->v2c(), (const Vec3*)info->mSub34.v30()));
        }
    }
}

// @ 0x00d17250
void cGameEditInputStrategyForMarkerValues::Activate()
{
    mpSelectedObjectManipulator = 0;
    SP::cPlanetModelForMarkerValues* pm = SP::PlanetModelView();
    SetPlanet(pm->GetPlanetKey());

    cUiObject* handlerTarget = &mHandler;
    cUiObject* server = SP::MessageServerView();
    mpServer = server;
    mpHandlerTarget = handlerTarget;
    mpHandlerTable = g_01479b60;
    mHandlerCount = 0x23;
    mField114 = 0;
    if (server != 0 && handlerTarget != 0) {
        for (uint32_t i = 0; i < 0x23; i++)
            server->v24(handlerTarget, g_01479b60[i]);
    }
}

// Hands a control to its reference; one of the game's shared, out-of-line EA::AutoRefCount assignments.
template <class T> static __forceinline void AssignControl(EA::AutoRefCount<T>& control, void* pNew)
{
    (EA::AutoRefCount<EA::UTFWinControls::IWinText>&)control = (EA::UTFWinControls::IWinText*)pNew;
}

// @ 0x00d172d0
// Copies what the marker panel shows into the marker: its type, class, definition and values.
__declspec(noinline) void cGameEditInputStrategyForMarkerValues::CommitChangesToGameplayMarker(cGameEditModeStrategy* pMarker, char bApply)
{
    EA::AutoRefCount<SP::cPropertyList> pTuning;
    if (pMarker) {
        cPropertyManagerForMarkerValues* const pPropertyManager = SP::PropertyManagerView();
        SP::cPropertyList** const ppTuning = pTuning.AsPPTypeParam();
        const uint32_t tuningName = EA::Hash::FNV1_String16(L"LevelEditor", 0x811c9dc5, 1);
        if (pPropertyManager->p30(tuningName, (cUiObject**)ppTuning)) {
            EA::AutoRefCount<EA::UTFWinControls::IWinComboBox> pComboBox;
            EA::AutoRefCount<EA::UTFWinControls::IWinTextEdit> pTextEdit;

            pMarker->mMarkerType = GetGameplayMarkerTypeFromUI();
            pMarker->mMarkerClassId = GetGameplayMarkerClassId(pMarker->mMarkerType);
            pMarker->mField110 = FUN_00d16820();

            cUiObject* const pWindow = mLayout.FindWindowByID(0xabc0fffa, 1);
            pTextEdit = pWindow ? (EA::UTFWinControls::IWinTextEdit*)pWindow->v0c(0xcf428691) : 0;
            if (pTextEdit)
                pMarker->mMarkerValue = wcstoul(pTextEdit->GetText(), 0, 10);

            int types[32];
            if (FUN_00d16620(pMarker->mMarkerType, types)) {
                void* it;
                void* itEnd;
                mpScrollBarA8->vcc(&it);
                mpScrollBarA8->vd0(&itEnd);
                for (; it != itEnd; it = *(void**)it) {
                    // the list links the windows through a member; the offset leads back to the window
                    cUiObject* const pControl = (cUiObject*)((char*)it + g_1440aec);
                    const uint32_t id = pControl->v1c();
                    if ((id & 0xfff0) != 0xfff0 && (id & 0xabc00000) == 0xabc00000) {
                        const uint32_t index = id & ~0xabc00000;
                        AssignControl(pTextEdit, pControl->v0c(0xcf428691));
                        AssignControl(pComboBox, pControl->v0c(0x2f5528d9));
                        if (pTextEdit)
                            FUN_00d15350((cNoun*)pMarker, index, types[index], pTextEdit->GetText());
                        else if (pComboBox)
                            pMarker->mMarkerValues[index] = pComboBox->GetCurrentSelection();
                    }
                }
            }
        }
    }

    if (bApply && pMarker) {
        FUN_00b931c0(pMarker, -1, -1);
        mpUIA4->v7c(1, 0);
        mpScrollBarA8->ve4();
    }
}

// Support for 0x00d17550 (slice s00d16f40): the marker value's text-edit control.
namespace EA { namespace UTFWinControls {
class WinTextEdit : public EA::UTFWin::Window, public IWinTextEdit {
public:
    char mTextEditData[0x658 - 0x210];
    WinTextEdit();                                            // 0x0098c110
    static void* operator new(size_t size, int align, const char* name, EA::Allocator::ICoreAllocator* allocator) {
        return AllocAligned((unsigned int)size, align, name, allocator);
    }
    static void operator delete(void*, int, const char*, EA::Allocator::ICoreAllocator*) {}
};
} }

// @ 0x00d17550
__declspec(noinline) void cGameEditInputStrategyForMarkerValues::AddGameplayMarkerValue(uint32_t controlID, uint32_t type, uint32_t* pValue,
                                                               float& x, float& y)
{
    using namespace EA::UTFWinControls;

    if (type == 1) {
        AddComboBox(controlID, x, y);

        cUiObject* pWindow = mLayout.FindWindowByID(controlID, 1);
        AutoRefCountForProperties<IWinComboBox> pCombo(pWindow ? (IWinComboBox*)pWindow->v0c(0x2f5528d9) : 0);
        if (pCombo) {
            pCombo->AddValue(L"false");
            pCombo->AddValue(L"true");
            pCombo->SetCurrentSelection(*pValue == 1, false);
        }
        return;
    }

    AutoRefCountForProperties<IWinTextEdit> pText(new (8, "UI/WinTextEdit",
        (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0()) WinTextEdit());

    EA::RectT<float> area;
    area.mLeft = 0.0f;
    area.mTop = 0.0f;
    area.mRight = 60.0f;
    area.mBottom = 20.0f;
    pText->AsIWindow()->SetArea(area);
    pText->SetColor(IWinTextEdit::kColorText, 0xff000000);
    pText->SetColor(IWinTextEdit::kColorBackground, 0xffffffff);
    pText->SetColor(IWinTextEdit::kColorTextDisabled, 0xff777777);
    pText->SetColor(IWinTextEdit::kColorBackgroundDisabled, 0xffffffff);
    pText->SetColor(IWinTextEdit::kColorTextSelected, 0xffffffff);
    pText->SetColor(IWinTextEdit::kColorBackgroundSelected, 0xff43a2ff);
    pText->SetColor(IWinTextEdit::kColorTextCaret, 0xff000000);
    pText->SetColor(IWinTextEdit::kColorBackgroundCaret, 0xff000000);
    pText->SetTextStyle(0x15a4361);

    eastl::string16ForProperties value;
    switch (type) {
    case 9:
        ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)&value)->sprintf(L"%d", *pValue);
        break;
    case 10:
        ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)&value)->sprintf(L"%d", *pValue);
        break;
    case 13:
        ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)&value)->sprintf(L"%f", *(float*)pValue);
        break;
    default:
        ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)&value)->sprintf(L"%d", *pValue);
        break;
    }

    pText->AsIWindow()->SetText(value.c_str());
    pText->SetCaretPeriod(0.25f);
    pText->SetCursorAndAnchor(0, 0);
    pText->SetTextEditFlag(IWinTextEdit::kEditFlagsDefault, true);
    pText->SetLineWrapMode(IWinTextEdit::kLineWrapModeSingleLine);
    pText->SetUndoHistorySize(10);
    pText->AsIWindow()->SetPosition(x, y);
    pText->AsIWindow()->SetCommandId(controlID);
    pText->AsIWindow()->Invalidate();
    pText->AsIWindow()->SetId(controlID);
    x += 80.0f;
    // ChildAdd's vtable slot is taken before the argument is evaluated, as in AddLabel.
    void* pArea = mpScrollBarA8;
    void** pChildAdd = &(*(void***)pArea)[0xd8 / 4];
    ((Fn_v_pp)*pChildAdd)(pArea, pText->AsIWindow());
}

// @ 0x00d178a0
__declspec(noinline) void cGameEditInputStrategyForManipulation::DoObjectManipulation(uint32_t action, cUiObjectForManipulation* message)
{
    cPropertyList* list = message->v10();
    PropertyForManipulation* valueProperty = list->v1c(0);
    cUiObjectForManipulation* values = (cUiObjectForManipulation*)valueProperty->GetValue();
    cUiObjectForManipulation* targetRef = ChildForManipulation(values, 0x17f243b);
    cUiObjectForManipulation* sourceRef = ChildForManipulation(values, 0x1186577);
    uint32_t mode = list->v1c(1)->mValue[0];

    switch (action) {
    case 0x1271936:
        mpSelectedObject.Assign(sourceRef);
        return;

    case 0x1270f6b: {
        if (mpSelectedObject.mpObject == 0)
            return;

        const cSPVector3 refPos = ((IReferencePoint*)SP::GameViewManager())->GetPos(0, g_v169dc28);
        cMarkerInfoForManipulation* marker = (cMarkerInfoForManipulation*)FUN_00d15330(*(VObj* const*)&mpSelectedObject);
        if (marker == 0)
            return;

        const Vector3* start = (const Vector3*)marker->mSub34.v2c();
        Vector3 delta;
        delta.x = refPos.x - start->x;
        delta.y = refPos.y - start->y;
        delta.z = refPos.z - start->z;

        cUiObjectForManipulation** const* selected = ((cGameEditModeStrategyForManipulation*)::SP::GetEditMode())->Selected();
        cUiObjectForManipulation** it = selected[0];
        cUiObjectForManipulation** const end = selected[1];
        for (; it != end; ++it) {
            cUiObjectForManipulation* noun = *it;
            if (noun == 0)
                continue;
            cMarkerInfoForManipulation* info = (cMarkerInfoForManipulation*)noun->vb8(0x36be278);
            if (info == 0)
                continue;
            cSpatialForManipulation* sub = &info->mSub34;
            if (!sub->v50())
                continue;

            const cSPVector3 current(*(const Vector3*)sub->v2c());
            const float x = current.x + delta.x;
            const float y = current.y + delta.y;
            const float z = current.z + delta.z;
            Vector3 target;
            target.x = x;
            target.y = y;
            target.z = z;
            cSPVector3 placed;
            ((cPlanetModel*)::SP::PlanetModel())->DirectionToSurfacePosition(&placed, &target);
            sub->v38(&placed);
            Quaternion orientation;
            sub->v3c(((cPlanetModel*)::SP::PlanetModel())->BuildSurfaceOrientation(&orientation, (const Vector3*)sub->v2c()));

            if (mode != 0x29b || info->mpField1a4 == 0)
                continue;

            cSpatialForManipulation* handler = (cSpatialForManipulation*)FUN_00ad7360((void**)&info->mpField1a4);
            if (handler != 0) {
                handler->v38(&placed);
                Vector3 normal;
                ((cPlanetModel*)::SP::PlanetModel())->GetNormalAt(&normal, &placed);
                Vector3 facing;
                OrthogonalVector(&facing, &normal);
                Quaternion rotation;
                QuaternionFromFacingAndUp(&rotation, &facing, &normal);
                handler->v3c(&rotation);
            } else if (info->mpField1a4->v20() == 0x1be418e) {
                cUiObjectForManipulation* object = info->mpField1a4;
                cHerd* herd = (cHerd*)FUN_00ac80d0_00ac80d0(object, 0x1be418e);
                if (herd == 0)
                    continue;

                gEditorFlag20 |= herd->mField160 != 0;
                herd->SetPosition(&placed);

                Vector3 radial;
                Vector3_Normalize(&radial, &placed);
                Quaternion spinA;
                FUN_0059b060(&spinA, &g_v1582668, g_f1582664);
                Quaternion spinB;
                FUN_0059b060(&spinB, &g_v1582674, g_f1582664);
                Quaternion spin;
                Vector3 rotated;
                cSPVector3 facing(*FUN_0059aed0(&rotated, &placed, (const Quaternion*)FUN_007dcb00((float*)&spin, (const float*)&spinA, (const float*)&spinB)));
                cPlanetModel* planet = (cPlanetModel*)::SP::PlanetModel();
                Quaternion frame;
                planet->BuildSurfaceOrientation2(&frame, &placed, &facing);
                Vector3 rotatedUp;
                cSPVector3 up(*FUN_0059aed0(&rotatedUp, &g_v169dc88, &frame));
                Vector3 unitUp;
                // __restrict: the result is unitUp, never up; without it the loads and stores interleave.
                const Vector3* const __restrict normalized = Vector3_Normalize(&unitUp, &up);
                static_cast<Vector3&>(up) = *normalized;

                int index = 1;
                int ring = 1;
                cHerdMember** member = herd->mMembersBegin;
                cHerdMember** const lastMember = herd->mMembersEnd;
                for (; member != lastMember; ++member) {
                    cHerdMember* creature = *member;
                    int count = ring * 6;
                    if (index >= count) {
                        ++ring;
                        index = 0;
                        count += 6;
                    }
                    cSPVector3 spot(placed);
                    const float radius = (float)ring * g_f1470f1c;
                    Quaternion swing;
                    FUN_0059b060(&swing, &radial, (float)index * g_f169dc94 / (float)count);
                    Vector3 swung;
                    const cSPVector3 offset = *FUN_0059aed0(&swung, &up, &swing);
                    const float x = offset.x * radius + placed.x;
                    const float y = offset.y * radius + placed.y;
                    const float z = offset.z * radius + placed.z;
                    spot.x = x;
                    spot.y = y;
                    spot.z = z;
                    Vector3 home;
                    creature->mSpatial.v38(planet->DirectionToSurfacePosition(&home, &spot));
                    Quaternion memberFrame;
                    creature->mSpatial.v3c(planet->BuildSurfaceOrientation(&memberFrame, (const Vector3*)creature->mSpatial.v2c()));
                    creature->v6c(100);
                    ++index;
                }
            }
        }
        return;
    }

    case 0x127433b: {
        if (sourceRef == 0)
            return;
        mpField50.Assign(sourceRef);
        if (targetRef->v38() == 0x2ee8eeb)
            return;
        if (targetRef->v38() == 0x7292112)
            return;
        if (targetRef->v20() != 0x36be27e)
            return;
        mHoverTimer.Restart();
        if (mpSelectedObjectManipulator != 0) {
            if (mpSelectedObjectManipulator->v58() == sourceRef)
                return;
            ::SP::NounManager()->RemoveNoun((::SP::cGameData*)mpSelectedObjectManipulator);
        }
        mpSelectedObjectManipulator = (cUiObjectForManipulation*)((void* (__thiscall*)(void*))&FUN_00d0a610)(::SP::NounManager());
        mpSelectedObjectManipulator->v54(sourceRef, 0);
        return;
    }

    case 0x127e78c: {
        ((cGameEditInputStrategyForMarkerValues*)this)->FUN_00d16f40((Vector3*)&(const Vector3&)((IReferencePoint*)SP::GameViewManager())->GetPos(0, g_v169dc28));
        return;
    }

    case 0x127ec9d: {
        ((SP::cGameEditInputStrategyForRotate*)this)->FUN_00d15440((Vector3*)&(const Vector3&)((IReferencePoint*)SP::GameViewManager())->GetPos(0, g_v169dc28));
        return;
    }
    }
}

// @ 0x00d18000
cPropertyListNameSortForManipulation::cPropertyListNameSortForManipulation(const cPropertyListNameSortForManipulation& x)
: mGroupID(x.mGroupID), mpResMan(x.mpResMan), mNameA(x.mNameA), mNameB(x.mNameB)
{
}

// @ 0x00d180c0
void AdjustHeapHole(uint32_t* first, int topIndex, int len, int holeIndex, uint32_t value, cPropertyListNameSortForManipulation compare)
{
    int secondChild = 2 * holeIndex + 2;
    while (secondChild < len) {
        if (compare(first[secondChild], first[secondChild - 1]))
            --secondChild;
        first[holeIndex] = first[secondChild];
        holeIndex = secondChild;
        secondChild = 2 * (secondChild + 1);
    }
    if (secondChild == len) {
        first[holeIndex] = first[secondChild - 1];
        holeIndex = secondChild - 1;
    }
    SiftUp(first, topIndex, holeIndex, value, compare);
}

// @ 0x00d18180
void AdjustHeap(uint32_t* first, uint32_t* last, cPropertyListNameSortForManipulation compare)
{
    uint32_t value = *(last - 1);
    *(last - 1) = *first;
    AdjustHeapHole(first, 0, (int)(last - first) - 1, 0, value, compare);
}

// ---- support for the two editor-dialog functions moved from slice s00d18200 ----
extern int gWindowNodeOffset;                    // 0x01440aec, from a child list's node to its window

typedef EA::AutoRefCount<EA::UTFWin::IWindow> WindowRef;

// SetButtonHighlight releases the window it is given: callers hand over their own reference, as a plain pointer.
__forceinline void PassButtonHighlight(SP::cGameEditInputStrategy* pStrategy, EA::UTFWin::IWindow* pButton)
{
    union {
        void (SP::cGameEditInputStrategy::*mpMethod)(WindowRef);
        void (SP::cGameEditInputStrategy::*mpPlain)(EA::UTFWin::IWindow*);
    } highlight;
    highlight.mpMethod = &SP::cGameEditInputStrategy::SetButtonHighlight;
    (pStrategy->*highlight.mpPlain)(pButton);
}

// eastl::list<AutoRefCount<IWindow>>, the windows SetButtonHighlight walks.
struct WindowRefList {
    typedef eastl::ListNode<WindowRef> Node;

    eastl::ListNodeBase mNode;                   // +0x00, the anchor
    eastl::allocator mAllocator;                 // +0x08

    WindowRefList() : mNode() {
        mNode.mpNext = &mNode;
        mNode.mpPrev = &mNode;
    }
    ~WindowRefList() {
        eastl::ListNodeBase* p = mNode.mpNext;
        while (p != &mNode) {
            Node* const node = (Node*)p;
            p = p->mpNext;
            node->mValue.~WindowRef();
            operator delete[](node);
        }
    }
    void push_back(const WindowRef& value) {
        Node* const node = (Node*)operator new[](sizeof(Node), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
        new (&node->mValue) WindowRef(value);
        node->mpNext = &mNode;
        node->mpPrev = mNode.mpPrev;
        mNode.mpPrev->mpNext = node;
        mNode.mpPrev = node;
    }
};

// eastl::string16 with the members GetSaveFileName uses.
namespace eastl {
struct string16_s00d18860 : basic_string<wchar_t> {
    string16_s00d18860() {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }
    string16_s00d18860(const string16_s00d18860& x);
    ~string16_s00d18860() {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    string16_s00d18860 substr(unsigned int pos, unsigned int count) const;              // 0x00453d20
    void CopyFrom(const basic_string<wchar_t>& x) { CopyTo(x, *this); }
    static void CopyTo(const basic_string<wchar_t>& from, basic_string<wchar_t>& to) {
        if (&from != &to)
            to.assign(from.mpBegin, from.mpEnd);
    }
    __forceinline int find(wchar_t c, int start) const;  // 0x008364c0
    __forceinline int find(wchar_t c) const {
        if (length() > 0) {
            const wchar_t* it = mpBegin;
            while (it != mpEnd && *it != c)
                ++it;
            if (it != mpEnd)
                return (int)(it - mpBegin);
        }
        return -1;
    }
};
}

// @ 0x00d18860
// Clears the highlight of every button in the placement windows, then highlights the given one.
void SP::cGameEditInputStrategy::SetButtonHighlight(WindowRef button)
{
    WindowRefList windows;
    WindowRef window0(mLayout.FindWindowByID(0xf005f487, true));
    windows.push_back(window0);
    WindowRef window1(mLayout.FindWindowByID(0x015cfe1c, true));
    windows.push_back(window1);
    WindowRef window2(mLayout.FindWindowByID(0xf005f487, true));
    windows.push_back(window2);
    WindowRef window3(mLayout.FindWindowByID(0x0147adb6, true));
    windows.push_back(window3);

    for (eastl::ListNodeBase* it = windows.mNode.mpNext; it != &windows.mNode; it = it->mpNext) {
        WindowRef window(((WindowRefList::Node*)it)->mValue);
        if (window) {
            EA::UTFWin::WindowIterator child = window->ChildBegin();
            const EA::UTFWin::WindowIterator end = window->ChildEnd();
            for (; child.mpNode != end.mpNode; child.mpNode = child.mpNode->mpNext)
                ((EA::UTFWin::IWindow*)((char*)child.mpNode + gWindowNodeOffset))->SetShadeColor(0xffffffff);
        }
    }

    if (button)
        button->SetShadeColor(0xffffc4ec);
}

// @ 0x00d18b40
// The level name from the edit box without its extension, or "<name>.lvl"; false when it is empty or holds '<' or '>'.
bool SP::cGameEditInputStrategy::GetSaveFileName(eastl::basic_string<wchar_t, eastl::allocator>& name, bool bAppendExtension)
{
    if (mLevelNameTextEdit->GetTextLength()) {
        eastl::string16_s00d18860 text;
        mLevelNameTextEdit->GetText(text, 0, 0xffffffff);
        const int dot = text.find(L'.');
        if (dot != -1) {
            text.CopyFrom(text.substr(0, dot));
            if (text.find(L'<', 0) != -1 || text.find(L'>', 0) != -1)
                return false;
        }
        if (bAppendExtension) {
            name.sprintf(L"%s.lvl", text.c_str());
            mLevelNameTextEdit->SetText(name.c_str(), false);
        } else {
            eastl::string16_s00d18860::CopyTo(text, name);
        }
        return true;
    }
    return false;
}

// @ 0x00d18cd0
void FUN_00d18cd0(uint32_t* pFirst, uint32_t* pLast, cPropertyListNameSortForHeap compare)
{
    const int count = (int)(pLast - pFirst);
    if (count >= 2)
    {
        int parent = ((count - 2) >> 1) + 1;
        do
        {
            --parent;
            FUN_00d180c0(pFirst, parent, count, parent, pFirst[parent], compare);
        } while (parent != 0);
    }
}

// @ 0x00d18d60
void FUN_00d18d60(uint32_t* pFirst, uint32_t* pLast, cPropertyListNameSortForHeap compare)
{
    while ((pLast - pFirst) > 1)
    {
        FUN_00d18180(pFirst, pLast, compare);
        --pLast;
    }
}

inline void TemplateAdd(Vector3& a, const Vector3& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
}
inline Vector3 TemplateOver(const cSPVector3& v, const float& divisor)
{
    const float inverse = 1.0f / divisor;
    Vector3 r;
    r.x = v.x * inverse;
    r.y = v.y * inverse;
    r.z = v.z * inverse;
    return r;
}
inline void TemplateDivide(Vector3& v, const float& divisor)
{
    const float inverse = 1.0f / divisor;
    v.x *= inverse;
    v.y *= inverse;
    v.z *= inverse;
}
inline rw::math::fpu::Vector3Value TemplateTimes(const Vector3& v, const float& scale)
{
    rw::math::fpu::Vector3Value r(v.x * scale, v.y * scale, v.z * scale);
    return r;
}
inline rw::math::fpu::Vector3Value TemplateMinus(const Vector3& a, const Vector3& b)
{
    rw::math::fpu::Vector3Value r(a.x - b.x, a.y - b.y, a.z - b.z);
    return r;
}
inline float TemplateDot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float TemplateLength(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f); }
inline cSPVector3 TemplateCross(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
    return r;
}

// @ 0x00d18df0
__declspec(noinline) void SP::cGameEditInputStrategyForSave::DoSaveSelectedFile(eastl::string16ForSave* pName)
{
    SelectionList* pSel = &GetEditSelectionForSave()->mSelected;
    if (pSel->mpBegin == pSel->mpEnd)
        return;

    cSPVector3 sum(g_v169dc28);
    int count = 0;
    ISelectable** const last = pSel->mpEnd;
    for (ISelectable** it = pSel->mpBegin; it != last; ++it) {
        if (*it) {
            cGameplayMarkerCmd* pMarker = (*it)->Cast(0x36be278);
            if (pMarker && pMarker->part.IsPlaced()) {
                TemplateAdd(sum, *pMarker->part.GetPosition());
                count++;
            }
        }
    }

    cCameraCtlForSave* pCam = GetCameraCtlForSave();
    if (count == 0 || !pCam)
        return;

    const cSPVector3 centroid(TemplateOver(sum, (float)(uint32_t)count));

    eastl::string16ForSave path;
    ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)&path)->sprintf(L"%s.%s", pName->c_str(), L"ltp");

    cSPVector3 n;
    ((::cPlanetModel*)::SP::PlanetModel())->GetNormalAt((::Vec3*)&n, (const ::Vec3*)&centroid);
    cSPVector3 u;
    pCam->GetDirection((Vec3c*)&u);

    // Gram-Schmidt: the camera direction without its part along the normal, then the third axis.
    cSPVector3 t(TemplateMinus(u, TemplateTimes(n, TemplateDot(u, n))));
    TemplateDivide(t, TemplateLength(t));
    const cSPVector3 b(TemplateCross(t, n));

    IResourceManagerForSave* pMgr = GetManagerForSave();
    if (!pMgr)
        return;
    ResKey key;
    key.instance = 0;
    key.type = 0;
    key.group = 0;
    pMgr->GetKey(&key, path.c_str(), 0xf2b924b3, 0x72b924b5);
    IRecordDB* pDB = FindRecordDB(&key);
    if (!pDB)
        return;
    AutoRefCountForSave<IFileStream> pStream;
    if (!pDB->OpenRecord(&key, &pStream, 2, 2, 1, 0))
        return;
    IWriter* pWriter = pStream->GetWriter();
    ISelectable** it = pSel->mpBegin;
    ISelectable** const pLast = pSel->mpEnd;
    eastl::string8ForSave line;
    for (; it != pLast; ++it) {
        if (*it) {
            cGameplayMarkerCmd* pMarker = (*it)->Cast(0x36be278);
            if (pMarker && pMarker->part.IsPlaced()) {
                line.sprintf("GameplayMarkerTemplate %d %d %d %d", pMarker->ids[0], pMarker->ids[1],
                             pMarker->ids[2], pMarker->ids[3]);
                if (count == 1) {
                    line.append_sprintf(" %f %f\n", 0.0, 0.0);
                } else {
                    pMarker->part.GetPosition();
                    const cSPVector3 offset(TemplateMinus(*(const cSPVector3*)pMarker->part.GetPosition(), centroid));
                    line.append_sprintf(" %f %f\n", TemplateDot(offset, b), TemplateDot(offset, t));
                }
                uint32_t types[32];
                if (FUN_00d16620(pMarker->ids[0], (int*)types)) {
                    for (uint32_t i = 0; i < pMarker->mCount; i++) {
                        switch (types[i]) {
                        case 1:
                            line.append_sprintf("bool %s\n", pMarker->mValues[i] == 1 ? "true" : "false");
                            break;
                        case 9:
                            line.append_sprintf("int %d\n", pMarker->mValues[i]);
                            break;
                        case 10:
                            line.append_sprintf("uint %d\n", pMarker->mValues[i]);
                            break;
                        case 13:
                            line.append_sprintf("float %f\n", (double)*(float*)&pMarker->mValues[i]);
                            break;
                        default:
                            line.append_sprintf("enum %d\n", pMarker->mValues[i]);
                            break;
                        }
                    }
                }
                line.append("end\n", "end\n" + 4);
                pWriter->Write(line.mpBegin, line.mpEnd - line.mpBegin);
                if (count == 1)
                    break;
            }
        }
    }
    pStream->Close();
}

// @ 0x00d19460
__declspec(noinline) void SP::cGameEditInputStrategyForCopy::Copy()
{
    eastl::string16ForCopy name(L"Clipboard");
    DoSaveSelectedFile(&name);
}

// @ 0x00d194c0
__declspec(noinline) void SP::cGameEditInputStrategyForCopy::PopulateLoadPlanetDialogGrid()
{
    mPlanetGridFileList->v16c();
    EA::ResourceMan::IResourceManagerForCopy* pMgr = GetManagerForCopy();
    EA::ResourceMan::KeyVector* pKeys = &mPlanetKeys;
    EA::ResourceMan::PlanetKeyFilter filter;
    pKeys->clear();
    pMgr->GetResourceKeyList(pKeys, &filter, 0);
    int count = (int)(pKeys->mpEnd - pKeys->mpBegin);
    for (int i = 0; i < count; i++) {
        eastl::string16ForCopy name;
        pMgr->GetFileName(&pKeys->mpBegin[i], &name);
        mPlanetGridFileList->v1a4(0, i, name.c_str(), 0, 1, 0);
    }
    mPlanetGridFileList->v8c(0);
    mPlanetGridFileList->v88(0);
    mPlanetGridFileList->va8(0, 0);
}

// @ 0x00d19610
namespace eastl {
void partial_sort(uint32_t* first, uint32_t* middle, uint32_t* last, SP::cPropertyListNameSortForCopy compare)
{
    make_heap(first, middle, compare);
    for (uint32_t* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            uint32_t value = *i;
            *i = *first;
            adjust_heap(first, 0, (int)(middle - first), 0, value, compare);
        }
    }
    sort_heap(first, middle, compare);
}
}  // namespace eastl

// @ 0x00d196f0
SP::cPropertyListNameSortForCopy::cPropertyListNameSortForCopy(uint32_t groupID)
{
    mGroupId = groupID;
    aName.reserve(0x104);
    bName.reserve(0x104);
    mpResourceManager = (EA::ResourceMan::ManagerForCopy*)GetManagerForCopy();
}

// @ 0x00d197a0
bool cGameEditInputStrategyForUiEvents::HandleUIMessage(IWindow* pWindow, const UIMessage& msg)
{
    if (msg.mParam != gIgnoreParam) {
        IGameInput* pInput = GameInputManager();

        if (msg.mType == 0x8ef0c8dd) {
            if (msg.mParam == 0x36c3e74) {
                int v = mGameplayMarkerScrollbar->GetValue();
                const float y = (float)-v;
                mGameplayMarkerArea->SetArea(0.0f, y);
            }
            return true;
        }
        if (msg.mType == 0x4f5527e8) {
            switch ((int)msg.mParam) {
            case 0xabc0fff8: {
                MessageBasicRC5* pMsg = new("App", 0, 0, 0, 0) MessageBasicRC5(0);
                if (pMsg)
                    pMsg->AddRef();
                pMsg->mMessageID = 0x3d0891e;
                pMsg->mValue = mGameplayMarkerScrollbar ? mGameplayMarkerScrollbar->GetValue() : 0;
                pMsg->mFlag = 1;
                MessageServerForUiEvents()->Post(pMsg->mMessageID, pMsg, 0, 0);
                pMsg->Release();
                break;
            }
            case 0xabc0fff9:
                if (RotateObject(&mpSelectedObject)) {
                    uint32_t classId = GetGameplayMarkerClassId(GetGameplayMarkerTypeFromUI());
                    uint32_t x = FUN_00d16820();
                    cCommandGameplayMarkerForUiEvents* pMarker = RotateObject(&mpSelectedObject);
                    FUN_00b931c0(pMarker, classId, x);
                }
                break;
            case 0x3e0691c:
                if (mVisibilityCombo) {
                    int sel = mVisibilityCombo->GetSelection();
                    if (sel == 0)
                        gMarkerVisibilityMode = 0;
                    else
                        gMarkerVisibilityMode = IDFromName16((const wchar_t*)mVisibilityCombo->GetText(sel));
                }
                break;
            }
        }

        switch ((int)msg.mParam) {
        case 0x135688e:
            SetButtonHighlight(SourceRef(msg.mpSource));
            pInput->SetCursorMode(0x137d8fe, true);
            ShowOptionWindows(0, 0);
            return true;
        case 0x92b3c8eb:
            SetButtonHighlight(SourceRef(msg.mpSource));
            pInput->SetCursorMode(0x12ba6ae8, true);
            return true;
        case 0x13e7786:
            mLoadDialogWindow->SetFlag(1, 1);
            PopulateLoadDialogGridWithLevels();
            return true;
        case 0x13e7736: {
            string16ForUiEvents name;
            if (GetSaveFileName(&name, 0)) {
                GetEditMode();
                SaveScenario(name.mpBegin);
            }
            return true;
        }
        case 0x13e778c: {
            ((cGameNounManager_s00b2_5c30*)NounManagerForUiEvents())->FUN_00b25fe0();
            if (mpSelectedObjectManipulator) {
                ::SP::NounManager()->RemoveNoun((::SP::cGameData*)mpSelectedObjectManipulator);
                mpSelectedObjectManipulator = 0;
            }
            PrepareDialog();
            gEditorFlag20 = 1;
            mGameplayMarkerRoot->SetFlag(1, 0);
            return true;
        }
        case 0x136abf8:
            SetButtonHighlight(SourceRef(msg.mpSource));
            pInput->SetCursorMode(0x137c407, true);
            ShowOptionWindows(0, 0);
            return true;
        case 0x14143be: {
            mLoadDialogWindow->SetFlag(1, 0);
            void* pItem;
            int index;
            wchar_t* pPath;
            int key = 0;
            if (mGridFileList->GetSelected(&pItem, &index)) {
                mGridFileList->GetItemText(0, index, &pPath);
                key = mGridFileList->GetItemKey(0, index);
            }
            if (!gEditorFlag21) {
                wchar_t name[256];
                EA::IO::SplitPath(pPath, 0, 0, name, 0, 4);
                ((::cGameNounManager*)::SP::NounManager())->RemoveNounsOfType(0x36be27e);
                FUN_00d1c610(IDFromName16(name), 1);
                mLevelNameTextEdit->SetText(name, 0);
                return true;
            }
            if (key != 0)
                ((SP::cGameEditInputStrategyForRotate*)this)->FUN_00d15a10((void*)key);
            return true;
        }
        case 0x14143b4:
            mLoadDialogWindow->SetFlag(1, 0);
            mGameplayMarkerRoot->SetFlag(1, 0);
            return true;
        case 0x147c3f6:
            mLoadPlanetDialogWindow->SetFlag(1, 1);
            PopulateLoadPlanetDialogGrid();
            return true;
        case 0x147ccec:
            mLoadPlanetDialogWindow->SetFlag(1, 0);
            return true;
        case 0x147ccf2: {
            mLoadPlanetDialogWindow->SetFlag(1, 0);
            ((cGameNounManager_s00b2_5c30*)NounManagerForUiEvents())->FUN_00b25fe0();
            void* pItem;
            int index;
            if (mPlanetGridFileList->GetSelected(&pItem, &index)) {
                PlanetKey key = mPlanetKeysBegin[index];
                SetPlanet(&key);
                ((cPlanetModel*)PlanetModelForUiEvents())->Shutdown();
                ((cPlanetModel_s00b8_d190*)PlanetModelForUiEvents())->FUN_00b8d8a0((uint32_t)&key, 0, 1);
                PlanetModelForUiEvents()->mpTerrain->SetSomething((uint32_t)(uintptr_t)Renderer_0067dd50());
                GetEditMode()->MarkDirty();
            }
            return true;
        }
        case 0x2afbb64:
            SetButtonHighlight(SourceRef(msg.mpSource));
            pInput->SetCursorMode(0x2afab18, true);
            ShowOptionWindows(0, 0);
            return true;
        case 0x29fe4ed:
            PrepareDialog();
            EnterGameMode(GetCurrentGameModeAlt());
            return true;
        case 0x36c46d4:
            CommitChangesToGameplayMarker(RotateObject(&mpSelectedObject), true);
            return false;
        case 0x36c4718: {
            ((SP::cGameEditInputStrategyForRotate*)this)->FUN_00d15600();
            cCommandGameplayMarkerForUiEvents* p = RotateObject(&mpSelectedObject);
            if (!p)
                return false;
            FUN_00b931c0(p, 0xffffffff, 0xffffffff);
            return false;
        }
        case 0x3a869e8:
            SetButtonHighlight(SourceRef(msg.mpSource));
            pInput->SetCursorMode(0x3a86a56, true);
            ShowOptionWindows(1, 0);
            return true;
        case 0x12b933e5:
            SetButtonHighlight(SourceRef(msg.mpSource));
            pInput->SetCursorMode(0x3a86a57, true);
            ShowOptionWindows(0, 1);
            return true;
        case 0x4f65940: {
            cCommandGameplayMarkerForUiEvents* p = RotateObject(&mpSelectedObject);
            if (!(p && p->mMarkerType == 0xc012ae1f && p->mShape == 4 && p->mpFirst == 0)) {
                IReleasable* q = mpSelectedObject.mpObject;
                if (q) {
                    mpSelectedObject.mpObject = 0;
                    q->ReleaseRef();
                }
            }
            pInput->SetCursorMode(0x4f64c5d, true);
            return true;
        }
        case 0x52b3c8d7: {
            string16ForUiEvents name;
            if (GetSaveFileName(&name, 0))
                DoSaveSelectedFile(&name);
            return true;
        }
        case 0x72b3c8e2:
            SetButtonHighlight(SourceRef(msg.mpSource));
            pInput->SetCursorMode(0xb2ba6adb, true);
            return true;
        }
    }
    return false;
}

// @ 0x00d1a080
namespace eastl {
inline int Log2(int n)
{
    int i = 0;
    while (n != 0) {
        n >>= 1;
        i++;
    }
    return i;
}
}  // namespace eastl

// @ 0x00d1a180
namespace eastl {
// The comparator is the 0x28-byte by-value functor already declared above; its
// out-of-line copy constructor is the one at 0x00d18000.
template <class Compare> uint32_t* qsort_Median(uint32_t* a, uint32_t* b, uint32_t* c, Compare compare);         // 0x00d16d60
template <class Compare> uint32_t* qsort_GetPartition(uint32_t* a, uint32_t* b, uint32_t pivot, Compare compare); // 0x00d16e00
template <class Compare> void qsort_PartialSort(uint32_t* a, uint32_t* b, uint32_t* c, Compare compare);          // 0x00d19610
template <class Compare> void qsort_InsertionSort(uint32_t* a, uint32_t* b, Compare compare);                    // 0x00d16c30
template <class Compare> void qsort_InsertionSortSimple(uint32_t* a, uint32_t* b, Compare compare);              // 0x00d16cc0

template <class It, class Size, class Compare>
void quick_sort_impl(It first, It last, Size kRecursionCount, Compare compare)
{
    while ((last - first) > 28 && kRecursionCount > 0) {
        const It position_partition =
            qsort_GetPartition(first, last, *qsort_Median(first, first + (last - first) / 2,
                                                           last - 1, compare), compare);
        quick_sort_impl(position_partition, last, --kRecursionCount, compare);
        last = position_partition;
    }
    if (kRecursionCount == 0)
        qsort_PartialSort(first, last, last, compare);
}

template <class It, class Compare>
void quick_sort(It first, It last, Compare compare)
{
    if (first != last) {
        _ReadWriteBarrier();
        quick_sort_impl(first, last, 2 * Log2((int)(last - first)) - 2, compare);
        if ((last - first) > 28) {
            qsort_InsertionSort(first, first + 28, compare);
            qsort_InsertionSortSimple(first + 28, last, compare);
        } else {
            qsort_InsertionSort(first, last, compare);
        }
    }
}

// @ 0x00d1a250
template <class It, class Compare>
void sort(It first, It last, Compare compare)
{
    quick_sort(first, last, compare);
}

template void quick_sort_impl<uint32_t*, int, cPropertyListNameSortForManipulation>(
    uint32_t*, uint32_t*, int, cPropertyListNameSortForManipulation);
template void quick_sort<uint32_t*, cPropertyListNameSortForManipulation>(
    uint32_t*, uint32_t*, cPropertyListNameSortForManipulation);
template void sort<uint32_t*, cPropertyListNameSortForManipulation>(
    uint32_t*, uint32_t*, cPropertyListNameSortForManipulation);
}  // namespace eastl
namespace SP { bool GetPropertyAsUint32Array(cPropertyList const*, unsigned int, unsigned int&, unsigned int*&); }
namespace SP {
// steps to the next child-list node and returns the one it was on
inline void** NextChildNode(void**& it) { void** pCurrent = it; it = (void**)*pCurrent; return pCurrent; }
}  // namespace SP

// @ 0x00d1a2b0
namespace SP {
__declspec(noinline) void cGameEditInputStrategyForProperties::ShowGameplayMarkerProperties(cCommandGameplayMarker* pMarker, bool bReadOnly, bool bSetDefaults)
{
    AutoRefCountForProperties<PropertyList> pPropList;
    if (!PropertyManagerForProperties()->GetPropertyList(id(L"LevelEditor"), pPropList.AsPointer()))
        return;

    // Clear out the previous controls.
    void** it;
    void** itEnd;
    mGameplayMarkerArea->GetChildrenBegin(&it);
    mGameplayMarkerArea->GetChildrenEnd(&itEnd);
    while (it != itEnd) {
        mGameplayMarkerArea->DisposeWindowFamily((IWindowForProperties*)((char*)NextChildNode(it) + g_1440aec));
    }
    mGameplayMarkerRoot->SetFlag(1, true);

    float x, y;
    y = x = 5.0f;
    {
        AddLabel(L"Type", x, y);
        AutoRefCountForProperties<IWinComboBoxForProperties> pCombo(FindComboBox(0xabc0fff8));
        if (!pCombo) {
            AddComboBox(0xabc0fff8, x, y);
            pCombo = FindComboBox(0xabc0fff8);
            Property* pTypes = pPropList->GetProperty(0x185a7a14);
            uint32_t count = pTypes->GetItemCount();
            int selection = 0;
            eastl::string16ForProperties* pType = (eastl::string16ForProperties*)pTypes->GetValue();
            for (uint32_t i = 0; i < count; i++, pType++) {
                pCombo->AddItem(pType->c_str());
                uint32_t hash = id(pType->c_str());
                if (pMarker->mType == 0)
                    pMarker->mType = hash;
                if (hash == pMarker->mType)
                    selection = i;
            }
            pCombo->SetSelection(selection, false);
        }
        pCombo->ToWindow()->SetFlag(2, bReadOnly);
        pCombo->ToWindow()->SetFlag(0x10, !bReadOnly);
        pCombo->ToWindow()->SetFlag(0x1000, !bReadOnly);

        // Definition: every noun of the marker's class.
        x = 5.0f;
        y = 35.0f;
        AddLabel(L"Definition", x, y);
        AddComboBox(0xabc0fff9, x, y);
        uint32_t classID = GetGameplayMarkerClassId(pMarker->mType);
        pCombo = FindComboBox(0xabc0fff9);
        int selection = 0;
        NounEntryTable& entries = NounManagerView()->mEntries;
        NounEntryIterator itNoun(0, 0);
        itNoun = entries.begin();
        const NounEntryIterator itNounEnd = entries.end();
        int index = 0;
        for (; itNoun != itNounEnd; ++itNoun) {
            const uint32_t instanceID = itNoun->mInstanceID;
            const uint32_t nounClassID = itNoun->mClassID;
            if (nounClassID == classID) {
                eastl::string16ForProperties name;
                if (itNoun->mpPropList && itNoun->mpPropList->HasProperty(0x2e9c159)) {
                    eastl::string8ForProperties name8;
                    GetPropertyAsString8(itNoun->mpPropList, 0x2e9c159, name8);
                    name = EA::ConvertToString16(name8);
                }
                if (name.empty()) {
                    eastl::string8ForProperties className(FUN_00b21490(nounClassID));
                    ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)&name)->sprintf(L"%ls 0x%08x", EA::ConvertToString16(className).c_str(), instanceID);
                }
                pCombo->AddItem(name.c_str());
                if (pMarker->mDefClassID == classID && pMarker->mDefInstanceID == instanceID)
                    selection = index;
                index++;
            }
        }
        pCombo->SetSelection(selection, false);

        // Triggers.
        x = 5.0f;
        y = 65.0f;
        Noun* pNoun = NounManagerView()->GetNoun(pMarker->mDefClassID, pMarker->mDefInstanceID);
        if (pNoun && pNoun->mpPropList) {
            uint32_t* pTriggers = 0;
            uint32_t triggerCount = 0;
            if (SP::GetPropertyAsUint32Array((cPropertyList const*)(pNoun->mpPropList), (unsigned int)(0x3d03b03), (unsigned int)(triggerCount), (unsigned int*)(pTriggers))) {
                IdVector ids;
                PropertyManagerForProperties()->GetPropertyListIDs(0x3cddc79, ids);
                uint32_t* const pLast = ids.mpEnd;
                uint32_t* const pFirst = ids.mpBegin;
                // eastl::sort above, for the comparator type that has the constructor
                typedef void (*SortFn)(uint32_t*, uint32_t*, cPropertyListNameSortForCopy);
                typedef void (*DefinedSortFn)(uint32_t*, uint32_t*, cPropertyListNameSortForManipulation);
                reinterpret_cast<SortFn>(static_cast<DefinedSortFn>(&eastl::sort<uint32_t*, cPropertyListNameSortForManipulation>))(
                    pFirst, pLast, cPropertyListNameSortForCopy(0x3cddc79));
                eastl::string16ForProperties label;
                eastl::string16ForProperties fileName;
                const int nTriggers = (int)triggerCount;
                for (int i = 0; i < nTriggers; i++) {
                    ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)&label)->sprintf(L"Trigger %d", i);
                    AddLabel(label.c_str(), x, y);
                    uint32_t controlID = i + 0xabc0fff0;
                    AddComboBox(controlID, x, y);
                    pCombo = FindComboBox(controlID);
                    uint32_t current = pTriggers[i];
                    int triggerSel = 0;
                    pCombo->AddItem(L"None");
                    uint32_t* pID = ids.mpBegin;
                    uint32_t* const pIDEnd = ids.mpEnd;
                    int item = 1;
                    for (; pID != pIDEnd; pID++) {
                        uint32_t listID = *pID;
                        if (listID != 0x2ea8fb98) {
                            fileName.clear();
                            EA::ResourceMan::GetManagerView()->GetFileName(
                                EA::ResourceMan::KeyForProperties(listID, 0xb1b104, 0x3cddc79), fileName);
                            wchar_t buffer[260];
                            EA::IO::SplitPath(fileName.c_str(), 0, 0, buffer, 0, 4);
                            pCombo->AddItem(buffer);
                            if (listID == current)
                                triggerSel = item;
                            item++;
                        }
                    }
                    pCombo->SetSelection(triggerSel, false);
                    x = 5.0f;
                    y += 30.0f;
                    pCombo->ToWindow()->SetFlag(2, false);
                    pCombo->ToWindow()->SetFlag(0x10, true);
                    pCombo->ToWindow()->SetFlag(0x1000, true);
                }
            }
        }

        AddLabel(L"Group", x, y);
        AddTextEdit(0xabc0fffa, 10, &pMarker->mGroup, x, y);
        x = 5.0f;
        y += 30.0f;
    }

    // Per-type parameters: triples of (label, type, default) strings.
    if (pPropList->HasProperty(pMarker->mType)) {
        Property* pParams = pPropList->GetProperty(pMarker->mType);
        uint32_t count = pParams->GetItemCount();
        if (count <= 0x60) {
            pMarker->mValueCount = count / 3;
            eastl::string16ForProperties* pParam = (eastl::string16ForProperties*)pParams->GetValue();
            for (uint32_t i = 0; i < count; i += 3) {
                uint32_t index = i / 3;
                const eastl::string16ForProperties& label = pParam[i];
                const eastl::string16ForProperties& typeName = pParam[i + 1];
                const eastl::string16ForProperties& defaultValue = pParam[i + 2];
                int type = (int)cCommandGameplayMarker::ParseTypeEnum(EA::ConvertToString8(typeName).c_str());
                AddLabel(label.c_str(), x, y);
                if (bSetDefaults)
                    SetGameplayMarkerDefaultValue(pMarker, index, type, defaultValue.c_str());
                if (type == 1 || type == 9 || type == 10 || type == 13) {
                    AddTextEdit(index | 0xabc00000, type, &pMarker->mValues[index], x, y);
                } else if (pPropList->HasProperty(type)) {
                    AddComboBox(index | 0xabc00000, x, y);
                    AutoRefCountForProperties<IWinComboBoxForProperties> pCombo(FindComboBox(index | 0xabc00000));
                    Property* pChoices = pPropList->GetProperty(type);
                    uint32_t n = pChoices->GetItemCount();
                    eastl::string16ForProperties* pChoice = (eastl::string16ForProperties*)pChoices->GetValue();
                    for (uint32_t j = 0; j < n; j++)
                        pCombo->AddItem(pChoice[j].c_str());
                    pCombo->SetSelection(pMarker->mValues[index], false);
                } else {
                    AddTextEdit(index | 0xabc00000, type, &pMarker->mValues[index], x, y);
                }
                x = 5.0f;
                y += 30.0f;
            }
        }
    }

    Rectangle area = mGameplayMarkerArea->GetArea();
    area.y1 = 0.0f;
    area.y2 = y;
    mGameplayMarkerArea->SetArea(area);
    if (mGameplayMarkerScrollbar) {
        SseRoundToInt(area.y2);
        IWinScrollbarForProperties* const pScrollbar = mGameplayMarkerScrollbar;
        pScrollbar->SetMaxValue(SseRoundToInt(y), true);
        mGameplayMarkerScrollbar->SetValue(0, true);
    }
}
}  // namespace SP

// ---- HandleMessage (from slice s00d1afe0/s00d1afe0.cpp) ----
namespace port_00d1afe0 {
struct Vector3_s00d1afe0 {
    float x, y, z;
    Vector3_s00d1afe0() {}
    Vector3_s00d1afe0(const Vector3_s00d1afe0& v) : x(v.x), y(v.y), z(v.z) {}
};
typedef Vector3_s00d1afe0 Vector3;
struct Quaternion_s00d1afe0 {
    float x, y, z, w;
};
typedef Quaternion_s00d1afe0 Quaternion;
bool operator!=(const Vector3& a, const Vector3& b); // 0x0041dd30 (out of line)
namespace SP {
void OrthogonalVector(Vector3* pOut, const Vector3* pIn);                               // 0x006985b0
__forceinline void QuaternionFromFacingAndUp(Quaternion* pOut, const Vector3* pFacing, const Vector3* pUp);  // 0x0069b600
}
namespace EA {
class DateTime_s00d1afe0 {
public:
    uint32_t mnSecondsLo;
    uint32_t mnSecondsHi;
    DateTime_s00d1afe0(int timeFrame) { Set(timeFrame); }
    __forceinline void Set(int timeFrame);  // 0x0092e3d0
};
typedef DateTime_s00d1afe0 DateTime;
}
class IObject {
public:
    virtual int AddRef();               // +0x00
    virtual int Release();              // +0x04
    virtual void v08();
    virtual void* Cast(uint32_t typeID); // +0x0c
};
class IWinFlags {
public:
    VS4(a)
    VS4(b)
    VS1(c0)
    VS1(c1)
    virtual uint32_t GetFlags(); // +0x28
};
class IWinProps : public IObject {
public:
    virtual IWinFlags* GetWindow(); // +0x10
};
class IWindow {
public:
    VS4(a)
    VS4(b)
    VS1(c0)
    virtual void SetValue(int value, bool b); // +0x24
    virtual uint32_t GetFlags();               // +0x28
    VS1(c3)
    VS1(d0)
    virtual uint32_t GetText(int index);       // +0x34
    VS1(d2)
    VS1(d3)
    virtual int GetSelection();                // +0x40
    VS4(e)
    VS4(f)
    virtual void SetArea(float x, float y);    // +0x64
    VS1(g2)
    VS1(g3)
    VS1(h0)
    VS1(h1)
    VS1(h2)
    virtual void SetFlag(int flag, int value); // +0x7c
};
class cSPUILayout_s00d1afe0 {
public:
    uint8_t mData[0x18];
    void Construct();                                          // 0x00810000
    void Destroy();                                            // 0x00811fe0
    __forceinline IObject* FindWindowByID(uint32_t controlID, bool recursive);  // 0x008105b0
};
typedef cSPUILayout_s00d1afe0 cSPUILayout;
class cSpatialPart {
public:
    VS4(a)
    VS4(b)
    VS4(c)
    VS1(d0)
    VS1(d1)
    virtual void SetPosition(const Vector3* pPos);       // +0x38
    virtual void SetOrientation(const Quaternion* pQuat); // +0x3c
};
class cCommandGameplayMarker;
class MarkerRef {
public:
    cCommandGameplayMarker* mpObject;
    MarkerRef& operator=(cCommandGameplayMarker* p); // 0x00b5f950
    void Assign(MarkerRef* other);                   // 0x00ac9480
};
class cCommandGameplayMarker {
public:
    uint32_t pad00[0x34 / 4];
    cSpatialPart mSpatial;            // +0x34
    uint32_t pad38[(0x108 - 0x38) / 4];
    uint32_t mMarkerType;             // +0x108
    uint32_t mField10c;               // +0x10c
    uint32_t mField110;               // +0x110
    uint32_t mMarkerID;               // +0x114
    uint32_t pad118;
    int mGroupIndex;                  // +0x11c
    float mScale;                     // +0x120
    uint32_t mShape;                  // +0x124
    uint32_t pad128[(0x19c - 0x128) / 4];
    MarkerRef mFirst;                 // +0x19c
    MarkerRef mPrev;                  // +0x1a0

    __forceinline void AddChild(cCommandGameplayMarker* pChild);  // 0x00c3eac0
};
class cGameNounManager {
public:
    __forceinline IObject* CreateNoun(uint32_t nounID);  // 0x00b20c60
    __forceinline void RemoveNoun(IObject* pNoun);  // 0x00b225d0
    cCommandGameplayMarker* CreateGameplayMarker();    // 0x00b938b0
};
class cCameraManagerLike {
public:
    VS4(a)
    VS4(b)
    VS4(c)
    VS1(d0)
    VS1(d1)
    virtual Vector3 ScreenToWorld(void* pOut, Vector3 screenPos); // +0x38
};
class cTerrainCameraController {
public:
    uint8_t mData[0x384];
    uint32_t mMode;                                                // +0x384
    void SetMode(uint32_t mode);                                  // 0x00b11870
    void SetFloats5(float a, float b, float c, float d, float e); // 0x00b0f720
    void SetEnabled(bool b);                                       // 0x00b10c40
    void MoveTo(const Vector3* pPos, int arg);                    // 0x00b13bb0
};
class cPlanetModel {
public:
    __forceinline void GetUpVector(Vector3* pOut, const Vector3* pPos);  // 0x00b7e3b0
};
class cCanvasThing {
public:
    __forceinline void SetVisible(bool b);  // 0x008013d0
};
namespace SP {
__forceinline cGameNounManager* NounManager();  // 0x00b3d300
__forceinline cPlanetModel* PlanetModel();  // 0x00b3d350
}
__forceinline cCameraManagerLike* GetCamera();  // 0x00b3d240
__forceinline cTerrainCameraController* GetTerrainCamera();  // 0x00b3d280
cCanvasThing* GetCanvas();                        // 0x0067cab0
__forceinline void PrepareDialog();  // 0x00b908c0
__forceinline uint32_t HashText(uint32_t text);  // 0x00572c50
__forceinline void OpenSaveDialog(const Vector3* pPos, uint32_t* pName, int a, uint32_t name, int b);  // 0x00b9b090
struct cParam {
    IObject* mpObject;
    uint32_t pad04[3];
    uint8_t mFlags;   // +0x10
    uint8_t pad11;
    uint16_t mCount;  // +0x12
    IObject* AsObject()
    {
        if (mFlags & 0x30)
            return mpObject;
        if (mCount)
            return (IObject*)this;
        return 0;
    }
};
class cParams {
public:
    VS4(a)
    VS1(b0)
    VS1(b1)
    VS1(b2)
    virtual cParam* Get(int index); // +0x1c
};
class cMessage_s00d1afe0 {
public:
    VS4(a)
    virtual cParams* GetParams(); // +0x10
    uint32_t pad04;
    int mValue;          // +0x08
    uint32_t pad0c;
    int mState;          // +0x10
    uint32_t pad14;
    uint32_t mName;      // +0x18
};
typedef cMessage_s00d1afe0 cMessage;
template <typename T> inline T* object_cast(IObject* p, uint32_t typeID)
{
    return p ? (T*)p->Cast(typeID) : 0;
}
template <typename T> class RefPtr {
public:
    T* mpObject;
    RefPtr(T* p) : mpObject(p)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~RefPtr()
    {
        if (mpObject)
            mpObject->Release();
    }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
class SelectedRef {
public:
    void* mpObject;
    __forceinline void SetSelected(cSpatialPart* p);  // 0x00c70110
};
class cInputStrategyBase {
public:
    virtual void v00();
    void SetVtable(void* p) { *reinterpret_cast<void**>(this) = p; }
    uint32_t mField04;
    uint32_t mListHead08;
    uint32_t mListTail0c;
    uint32_t mListCount10;
    uint32_t mListAlloc14;
    uint32_t mListAux18;
    uint32_t mField1c;
    uint32_t mField20;
    IObject* mpEditorMode24;
    IObject* mpEditorAux28;
    uint32_t mField2c;
    uint32_t mField30;
    uint32_t mField34;
    uint32_t mField38;
};
class IMessageHandler {
public:
    virtual void h00();
    virtual void h04();
    virtual void h08();
    virtual bool HandleMessage(uint32_t messageID, void* pMessage);
    void SetVtable(void* p) { *reinterpret_cast<void**>(this) = p; }
};
struct cEditSubobject58 {
    uint8_t mData[0x20];
    void Construct();                         // 0x00b63890
    void Destroy();                           // 0x00b638b0
};
struct IEditorMode {
    virtual int v00();
    virtual int v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    void Open();                                            // 0x00b5cde0
};
struct IEditorUI {
    virtual void u00(); virtual void u04(); virtual void u08(); virtual void u0c();
    virtual void ShowPanel(uint32_t id, int a, int b);       // +0x10
    virtual void u14(); virtual void u18(); virtual void u1c();
    virtual void u20(); virtual void u24(); virtual void u28(); virtual void u2c();
    virtual void u30(); virtual void u34(); virtual void u38();
    virtual void SetPanel(uint32_t id);                     // +0x3c
};
struct IEditorController {
    void Activate(uint32_t id);                             // 0x00b32220
};
IEditorMode* GetEditorMode(uint32_t id);                    // 0x00b3d230
IEditorUI* GetEditorUI();                                   // 0x00b3d250
IEditorController* GetEditorController();                   // 0x00b3d380
void DestroyTransitionHandle(uint32_t handle, uint32_t a, uint32_t b,
                             uint32_t c, uint32_t d);       // 0x00571db0
void ConstructEditorAux(void* p);                           // 0x00d15040
void FreeAllocation(void* p);                               // 0x00f47380
extern uint8_t gGameplayMarkerPlacing;   // 0x0167ade8
extern int gLevelEditorHotloadCount;     // 0x0169dc24
extern int gLevelEditorActive;           // 0x0169dca4
extern Vector3 gCursorScreenPos;         // 0x0169dc28
extern Vector3 gMarkerDragStart;         // 0x0167ae08
extern Vector3 gMarkerDragCurrent;       // 0x0167ae14
class cGameEditInputStrategy : public cInputStrategyBase, public IMessageHandler {
public:
    void* mpVtable40;                      // +0x40
    void* mpVtable44;                      // +0x44
    uint32_t mField48;                     // +0x48
    SelectedRef mpSelectedObject;          // +0x4c
    IObject* mpField50;                    // +0x50
    uint32_t mField54;                     // +0x54
    cEditSubobject58 mSubobject58;         // +0x58
    IObject* mpField78;                    // +0x78
    IObject* mpField7c;                    // +0x7c
    IObject* mpField80;                    // +0x80
    IObject* mpField84;                    // +0x84
    IObject* mpField88;                    // +0x88
    IObject* mpField8c;                    // +0x8c
    IObject* mpField90;                    // +0x90
    IObject* mpField94;                    // +0x94
    IObject* mpField98;                    // +0x98
    uint32_t mField9c;                     // +0x9c
    uint32_t mFieldA0;                     // +0xa0
    IWindow* mGameplayMarkerRoot;          // +0xa4
    IWindow* mGameplayMarkerArea;          // +0xa8
    IWindow* mGameplayMarkerScrollbar;     // +0xac
    uint32_t padb0;
    IWindow* mRuleOptionsList;             // +0xb4
    IWindow* mTemplateOptions;             // +0xb8
    IWindow* mTemplateOptionsList;         // +0xbc
    IWindow* mPlanetNameEdit;              // +0xc0
    uint32_t mFieldC4;                     // +0xc4
    uint32_t mFieldC8;                     // +0xc8
    uint32_t mFieldCC;                     // +0xcc
    uint32_t mFieldD0;                     // +0xd0
    uint32_t mFieldD4;                     // +0xd4
    uint32_t mFieldD8;                     // +0xd8
    uint32_t mFieldDC;                     // +0xdc
    cSPUILayout mLayout;                   // +0xe0
    uint32_t mTransitionHandle;            // +0x104
    uint32_t mTransition108;               // +0x108
    uint32_t mTransition10c;               // +0x10c
    uint32_t mTransition110;               // +0x110
    uint32_t mTransition114;               // +0x114

    bool HandleMessage(uint32_t messageID, void* pMessage);

    __forceinline void HotloadLevelEditorProp();  // 0x00d160c0
    __forceinline void CommitChangesToGameplayMarker(IObject* pMarker, bool b);  // 0x00d172d0
    __forceinline void ShowGameplayMarkerProperties(IObject* pMarker, bool bReadOnly, bool bDefaults);  // 0x00d1a2b0
    __forceinline void StartSelection(void* pObject, int value, Vector3* pPos);  // 0x00d15ab0
    __forceinline void SelectionDrag(void* pObject, int value, Vector3* pPos);  // 0x00d15af0
    __forceinline void SelectionEnd(void* pObject, int value, Vector3* pPos);  // 0x00d15280
    __forceinline void DoObjectManipulation(uint32_t messageID, void* pMessage);  // 0x00d178a0
    __forceinline void HandleRotateMessage(uint32_t messageID, void* pMessage);  // 0x00d15980
    __forceinline void DeleteSelected();  // 0x00d164d0
    __forceinline void SaveLevel(Vector3* pPos, uint32_t name);  // 0x00d15160
    __forceinline void LoadLevel(bool b);  // 0x00d15c00
    __forceinline void Copy();  // 0x00d19460
    __forceinline void HideGameplayMarkerProperties()
    {
        
        IWindow* w = mGameplayMarkerRoot;
        if (w)
            w->SetFlag(1, 0);
        w = mTemplateOptionsList;
        if (w)
            w->SetFlag(1, 0);
        w = mRuleOptionsList;
        if (w)
            w->SetFlag(1, 0);
    }
    cGameEditInputStrategy* ConstructFields();                                          // 0x00d1bb60
    void DestroyFields();                                                               // 0x00d1bcc0
    __forceinline void MarkEditorActive();  // 0x00d1bf10
    bool ActivateEditor();                                                              // 0x00d1bf20
    static __forceinline cCommandGameplayMarker* RotateObject(SelectedRef* pSelected);  // 0x00d15330
};

__forceinline float LengthSquared(const Vector3& a) { return a.x * a.x + a.y * a.y + a.z * a.z; }
// @ 0x00d1afe0
bool cGameEditInputStrategy::HandleMessage(uint32_t messageID, void* pMessage)
{
    if (messageID == 0xf62def) {
        uint32_t name = ((cMessage*)pMessage)->mName;
        if (name == ::EA::Hash::FNV1_String16(L"LevelEditor", 0x811c9dc5, 1))
            HotloadLevelEditorProp();
        return true;
    }
    if (messageID == 0x15ccac2) {
        gLevelEditorHotloadCount++;
        return true;
    }
    if (messageID == 0x3d0891e) {
        cMessage* pMsg = (cMessage*)pMessage;
        bool bReadOnly = false;
        RefPtr<IWinProps> pProps(object_cast<IWinProps>(mLayout.FindWindowByID(0xabc0fff8, true), 0x2f5528d9));
        if (pProps)
            bReadOnly = (pProps->GetWindow()->GetFlags() & 2) != 0;

        cGameNounManager* pNounMgr = SP::NounManager();
        RefPtr<IObject> pMarker(object_cast<IObject>(pNounMgr->CreateNoun(0x36be27e), 0x36be278));

        CommitChangesToGameplayMarker(pMarker, false);
        ShowGameplayMarkerProperties(pMarker, bReadOnly, pMsg->mState == 1);
        ::SP::NounManager()->RemoveNoun((::SP::cGameData*)(IObject*)pMarker);
        IWindow* pScroll = mGameplayMarkerScrollbar;
        if (pScroll && mGameplayMarkerArea) {
            int value = pMsg->mValue;
            pScroll->SetValue(value, true);
            mGameplayMarkerArea->SetArea(0.0f, (float)-value);
        }
        return true;
    }

    cParams* pParams = ((cMessage*)pMessage)->GetParams();
    IObject* pObject = pParams->Get(0)->AsObject();
    void* pTarget = object_cast<void>(pObject, 0x17f243b);
    void* pWinObject = object_cast<void>(pObject, 0x1186577);
    int value = *(int*)pParams->Get(1);
    Vector3 pos(*(Vector3*)pParams->Get(3));
    pParams->Get(2);

    switch (messageID) {
    case 0x1cbf999: {
        gGameplayMarkerPlacing = 1;
        gMarkerDragStart = gMarkerDragCurrent = GetCamera()->ScreenToWorld(0, gCursorScreenPos);
        return true;
    }
    case 0x127ec9d:
    case 0x1270f6b:
    case 0x1271936:
    case 0x127433b:
    case 0x127e78c:
    case 0x13674b6:
        DoObjectManipulation(messageID, pMessage);
        return true;
    case 0xe39174:
        StartSelection(pTarget, value, &pos);
        return true;
    case 0xe615bf:
        SelectionDrag(pTarget, value, &pos);
        return true;
    case 0xfc6f3b:
        SelectionEnd(pTarget, value, &pos);
        return true;
    case 0x1380379:
        HandleRotateMessage(0x1380379, pMessage);
        return true;
    case 0x137c407:
        DeleteSelected();
        return true;
    case 0x158b25b: {
        cTerrainCameraController* pCam = GetTerrainCamera();
        if (pCam) {
            pCam->SetFloats5(0.1f, 0.1f, 0.1f, 0.1f, 0.1f);
            Vector3 p = GetCamera()->ScreenToWorld(0, gCursorScreenPos);
            if (LengthSquared(p) > 0.0f)
                pCam->MoveTo(&p, 0);
        }
        return true;
    }
    case 0x158b25d: {
        bool bOn = (uint32_t)value > 0;
        cTerrainCameraController* pCam = GetTerrainCamera();
        if (pCam)
            pCam->SetEnabled(bOn);
        ((::cSPUICursorManager*)GetCanvas())->SetCursorVisibility(!bOn);
        return true;
    }
    case 0x137d8fe:
    case 0x2afab18:
    case 0x4f64c5d:
    case 0x2943a9f:
        return true;
    case 0x1cbf99a:
        gMarkerDragCurrent = GetCamera()->ScreenToWorld(0, gCursorScreenPos);
        return true;
    case 0x244aaa4:
        if (pWinObject) {
            cCommandGameplayMarker* pMarker = RotateObject(&mpSelectedObject);
            if (pMarker)
                ShowGameplayMarkerProperties((IObject*)pMarker, false, false);
        }
        return true;
    case 0x2a65b79:
        gGameplayMarkerPlacing = 0;
        ((::SP::cGameEditInputStrategy*)this)->::SP::cGameEditInputStrategy::SetButtonHighlight(::WindowRef(0));
        HideGameplayMarkerProperties();
        return true;
    case 0x2afab07: {
        Vector3 p = GetCamera()->ScreenToWorld(0, gCursorScreenPos);
        cCommandGameplayMarker* pNew = SP::NounManager()->CreateGameplayMarker();
        bool bDefaults = true;
        if (mGameplayMarkerRoot->GetFlags() & 1) {
            cCommandGameplayMarker* pOld = RotateObject(&mpSelectedObject);
            if (pOld) {
                CommitChangesToGameplayMarker((IObject*)pOld, true);
                pNew->AddChild(pOld);
                bDefaults = false;
                if (pNew->mMarkerType == 0xc012ae1f)
                    pNew->mGroupIndex++;
            }
        }
        Vector3 up;
        cPlanetModel* pPlanet = SP::PlanetModel();
        pPlanet->GetUpVector(&up, &p);
        Vector3 facing;
        SP::OrthogonalVector(&facing, &up);
        Quaternion q;
        SP::QuaternionFromFacingAndUp(&q, &facing, &up);
        pNew->mSpatial.SetPosition(&p);
        pNew->mSpatial.SetOrientation(&q);
        mpSelectedObject.SetSelected(&pNew->mSpatial);
        ShowGameplayMarkerProperties((IObject*)pNew, true, bDefaults);
        return true;
    }
    case 0x3a86a56:
    case 0x3a86a57:
        return true;
    case 0x3a86a8e: {
        Vector3 p = GetCamera()->ScreenToWorld(0, gCursorScreenPos);
        if (mTemplateOptions && p != gCursorScreenPos) {
            PrepareDialog();
            int sel = mTemplateOptions->GetSelection();
            uint32_t name = HashText(mTemplateOptions->GetText(sel));
            OpenSaveDialog(&p, &name, 1, name, 1);
        }
        return true;
    }
    case 0x52ba744d:
        SaveLevel(&pos, 0xc5eb4d3d);
        return true;
    case 0x4f65079: {
        cCommandGameplayMarker* pNew = SP::NounManager()->CreateGameplayMarker();
        cCommandGameplayMarker* pPrev = RotateObject(&mpSelectedObject);
        uint32_t id;
        int index;
        if (pPrev && pPrev->mMarkerType == 0xc012ae1f && pPrev->mShape == 4) {
            index = pPrev->mGroupIndex + 1;
            id = pPrev->mMarkerID;
        } else {
            static uint32_t sNextMarkerID = EA::DateTime(2).mnSecondsLo;
            id = ++sNextMarkerID;
            index = 0;
        }
        pNew->mMarkerType = 0xc012ae1f;
        pNew->mField10c = 0;
        pNew->mField110 = 0;
        pNew->mMarkerID = id;
        pNew->mGroupIndex = index;
        pNew->mScale = 1.0f;
        pNew->mShape = 4;
        Vector3 p = GetCamera()->ScreenToWorld(0, gCursorScreenPos);
        Vector3 up;
        cPlanetModel* pPlanet = SP::PlanetModel();
        pPlanet->GetUpVector(&up, &p);
        Vector3 facing;
        SP::OrthogonalVector(&facing, &up);
        Quaternion q;
        SP::QuaternionFromFacingAndUp(&q, &facing, &up);
        pNew->mSpatial.SetPosition(&p);
        pNew->mSpatial.SetOrientation(&q);
        if (pPrev) {
            pPrev->mFirst = pNew;
            if (index == 0)
                pPrev->mPrev = pPrev;
            pNew->mPrev.Assign(&pPrev->mPrev);
        }
        mpSelectedObject.SetSelected(&pNew->mSpatial);
        return true;
    }
    case 0x12ba6ae8:
        return true;
    case 0x32b9318d: {
        Vector3 p = GetCamera()->ScreenToWorld(0, gCursorScreenPos);
        IWindow* pEdit = mPlanetNameEdit;
        if (pEdit) {
            int sel = pEdit->GetSelection();
            SaveLevel(&p, HashText(mPlanetNameEdit->GetText(sel)));
        }
        return true;
    }
    case 0x92baae9b:
        LoadLevel(false);
        return true;
    case 0xb2ba6adb:
        Copy();
        return true;
    case 0xb2baae85:
        LoadLevel(true);
        return true;
    }
    return false;
}
}  // namespace port_00d1afe0

// The base-class constructors retail inlines into 0x00d1bb60 (the dev build declares them, retail has no body of them).
namespace EA { namespace Messaging {
inline IHandler::IHandler() {}
inline IHandlerRC::IHandlerRC() {}
inline AutoHandler::AutoHandler() : mpServer(0), mpHandler(0), mpIdArray(0), mnIdArrayCount(0), mnPriority(0) {}
}}
namespace EA { namespace UTFWin { inline IWinProc::IWinProc() {} } }
inline cSPQuaternion::cSPQuaternion() {}

// EASTL's rbtree constructor: value-initialized anchor, then reset().
template <typename Tree>
__forceinline void ConstructTree(Tree& tree)
{
    memset(&tree.mAnchor, 0, sizeof(tree.mAnchor));
    tree.mAnchor.mpNodeRight = &tree.mAnchor;
    tree.mAnchor.mpNodeLeft = &tree.mAnchor;
    tree.mAnchor.mpNodeParent = 0;
    tree.mAnchor.mColor = 0;
    tree.mnSize = 0;
}

namespace SP {
inline tGonzagoInputControllerStateMachine::tGonzagoInputControllerStateMachine()
{
    ConstructTree(stateTransitions);
    ConstructTree(names);
}
inline cInputStrategy::cInputStrategy() {}
}

// The constructor's view of SP::cGameEditInputStrategy. It cannot be the header class: the shared eastl::vector has no
// constructor, and retail zeroes mPlanetKeys between the grid lists and the gameplay marker windows.
struct cPlanetKeyVector : public eastl::vector<EA::ResourceMan::Key, eastl::sp_vector_allocator> {
    cPlanetKeyVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
};
class cGameEditInputStrategyFields : public SP::cInputStrategy, public EA::Messaging::IHandlerRC,
                                     public EA::UTFWin::IWinProc, public EA::RefCountVTemplate<int> {
public:
    cGameEditInputStrategyFields();                                                          // 0x00d1bb60
    virtual ~cGameEditInputStrategyFields();

    EA::AutoRefCount<SP::cSpatialObject> mpSelectedObject;                     // +0x4c
    EA::AutoRefCount<SP::cSpatialObject> mpHoverObject;                        // +0x50
    SP::cRotationRing* mpSelectedObjectManipulator;                            // +0x54
    SP::cGonzagoTimer mHoverTimer;                                             // +0x58
    EA::AutoRefCount<EA::UTFWinControls::IWinTextEdit> mLevelNameTextEdit;     // +0x78
    EA::AutoRefCount<EA::UTFWinControls::IWinTextEdit> mPlanetNameTextEdit;    // +0x7c
    EA::AutoRefCount<EA::UTFWin::IWindow> mLoadDialogWindow;                   // +0x80
    EA::AutoRefCount<EA::UTFWin::IWindow> mLoadPlanetDialogWindow;             // +0x84
    EA::AutoRefCount<EA::UTFWinControls::IWinGrid> mGridFileList;              // +0x88
    EA::AutoRefCount<EA::UTFWinControls::IWinGrid> mPlanetGridFileList;        // +0x8c
    cPlanetKeyVector mPlanetKeys;                                              // +0x90
    EA::AutoRefCount<EA::UTFWin::IWindow> mGameplayMarkerRoot;                 // +0xa4
    EA::AutoRefCount<EA::UTFWin::IWindow> mGameplayMarkerArea;                 // +0xa8
    EA::AutoRefCount<EA::UTFWinControls::IWinScrollbar> mGameplayMarkerScrollbar; // +0xac
    EA::AutoRefCount<EA::UTFWinControls::IWinComboBox> mpVisibilityCombo;      // +0xb0
    EA::AutoRefCount<EA::UTFWin::IWindow> mRuleOptions;                        // +0xb4
    EA::AutoRefCount<EA::UTFWinControls::IWinComboBox> mRuleOptionsList;       // +0xb8
    EA::AutoRefCount<EA::UTFWin::IWindow> mTemplateOptions;                    // +0xbc
    EA::AutoRefCount<EA::UTFWinControls::IWinComboBox> mTemplateOptionsList;   // +0xc0
    cSPVector3 mRotationAnchor;                                                // +0xc4
    cSPQuaternion mAnchorQuaternion;                                           // +0xd0
    cSPUILayout mLayout;                                                       // +0xe0
    EA::ResourceMan::Key mPlanetKey;                                           // +0xf8
    EA::Messaging::AutoHandler mAutoHandler;                                   // +0x104
};

// @ 0x00d1bb60
cGameEditInputStrategyFields::cGameEditInputStrategyFields()
    : EA::RefCountVTemplate<int>(0), mpSelectedObjectManipulator(0)
{
}

struct il2c_vc0_s00d1bcc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual void s7(int);
};
struct il2c_vc1_s00d1bcc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual void s7(int);
};
struct il2c_vc2_s00d1bcc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual void s7(int);
};
struct il2c_vc3_s00d1bcc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00d1bcc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00d1bcc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00d1bcc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00d1bcc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s00d1bcc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9_s00d1bcc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s00d1bcc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11_s00d1bcc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc12_s00d1bcc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc13_s00d1bcc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc14_s00d1bcc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc15_s00d1bcc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc16_s00d1bcc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc17_s00d1bcc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc18_s00d1bcc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014771e0[];
extern "C" unsigned char g_01479dd0[];
extern "C" unsigned char g_01479de0[];
extern "C" unsigned char g_01479dfc[];
extern "C" unsigned char g_01479e0c[];
extern "C" unsigned char g_015825dc[];
extern "C" unsigned char g_015825e0[];
extern "C" unsigned char g_015825e4[];
extern "C" int __cdecl FUN_0067de20(...);
struct C_00b1b830_s00d1bcc0 { int FUN_00b1b830(unsigned int); };
struct C_00e4b990_s00d1bcc0 { void FUN_00e4b990(unsigned int); };
struct il2c_m1_00d1bcc0 {
    __forceinline void f_s00d1bcc0() {
        int t1146;
        t1146 = (int)(*(int*)((char*)this + 12));
        ((C_00e4b990_s00d1bcc0*)((int)this))->FUN_00e4b990((unsigned int)(t1146));
    }
};
// @ 0x00d1bcc0
void cGameEditInputStrategyForConstruction::DestroyFields()
{
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_01479e0c;
    *(int*)((char*)t1002 + 60) = (int)g_01479dfc;
    *(int*)((char*)t1002 + 64) = (int)g_01479de0;
    *(int*)((char*)t1002 + 68) = (int)g_01479dd0;
    int t1004 = (int)SP::CheatManager();
    ((il2c_vc0_s00d1bcc0*)t1004)->s7((int)(*(int*)g_015825dc));
    ((il2c_vc1_s00d1bcc0*)t1004)->s7((int)(*(int*)g_015825e0));
    ((il2c_vc2_s00d1bcc0*)t1004)->s7((int)(*(int*)g_015825e4));
    int t1029 = *(int*)((char*)t1002 + 260);
    if (t1029 != 0) {
        int t1031 = *(int*)((char*)t1002 + 272);
        int t1032 = *(int*)((char*)t1002 + 268);
        int t1033 = *(int*)((char*)t1002 + 264);
        *(int*)((char*)t1002 + 260) = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1029, (EA::Messaging::IHandler *)t1033, (unsigned int const *)t1032, (unsigned int)t1031, (int)((unsigned int)*(int*)((char*)t1002 + 276)));
    }
    ((LayoutHelper*)(t1002 + 224))->DestroyLayout();
    int t1041 = *(int*)((char*)t1002 + 192);
    if (t1041 != 0) {
        ((il2c_vc3_s00d1bcc0*)t1041)->s1();
    }
    int t1047 = *(int*)((char*)t1002 + 188);
    if (t1047 != 0) {
        ((il2c_vc4_s00d1bcc0*)t1047)->s1();
    }
    int t1053 = *(int*)((char*)t1002 + 184);
    if (t1053 != 0) {
        ((il2c_vc5_s00d1bcc0*)t1053)->s1();
    }
    int t1059 = *(int*)((char*)t1002 + 180);
    if (t1059 != 0) {
        ((il2c_vc6_s00d1bcc0*)t1059)->s1();
    }
    int t1065 = *(int*)((char*)t1002 + 176);
    if (t1065 != 0) {
        ((il2c_vc7_s00d1bcc0*)t1065)->s1();
    }
    int t1071 = *(int*)((char*)t1002 + 172);
    if (t1071 != 0) {
        ((il2c_vc8_s00d1bcc0*)t1071)->s1();
    }
    int t1077 = *(int*)((char*)t1002 + 168);
    if (t1077 != 0) {
        ((il2c_vc9_s00d1bcc0*)t1077)->s1();
    }
    int t1083 = *(int*)((char*)t1002 + 164);
    if (t1083 != 0) {
        ((il2c_vc10_s00d1bcc0*)t1083)->s1();
    }
    int t1089 = *(int*)((char*)t1002 + 144);
    if (t1089 != 0) {
        if (*(int*)((char*)t1089 - 4) != 0) {
            operator delete[]((void *)t1089);
        }
    }
    int t1093 = *(int*)((char*)t1002 + 140);
    if (t1093 != 0) {
        ((il2c_vc11_s00d1bcc0*)t1093)->s1();
    }
    int t1099 = *(int*)((char*)t1002 + 136);
    if (t1099 != 0) {
        ((il2c_vc12_s00d1bcc0*)t1099)->s1();
    }
    int t1105 = *(int*)((char*)t1002 + 132);
    if (t1105 != 0) {
        ((il2c_vc13_s00d1bcc0*)t1105)->s1();
    }
    int t1111 = *(int*)((char*)t1002 + 128);
    if (t1111 != 0) {
        ((il2c_vc14_s00d1bcc0*)t1111)->s1();
    }
    int t1117 = *(int*)((char*)t1002 + 124);
    if (t1117 != 0) {
        ((il2c_vc15_s00d1bcc0*)t1117)->s1();
    }
    int t1123 = *(int*)((char*)t1002 + 120);
    if (t1123 != 0) {
        ((il2c_vc16_s00d1bcc0*)t1123)->s1();
    }
    ((SP::cGonzagoTimer*)(t1002 + 88))->SP::cGonzagoTimer::~cGonzagoTimer();
    int t1133 = *(int*)((char*)t1002 + 80);
    if (t1133 != 0) {
        ((il2c_vc17_s00d1bcc0*)t1133)->s48();
    }
    int t1139 = *(int*)((char*)t1002 + 76);
    if (t1139 != 0) {
        ((il2c_vc18_s00d1bcc0*)t1139)->s48();
    }
    *(int*)((char*)t1002 + 68) = (int)g_013ec458;
    *(int*)((char*)t1002 + 64) = (int)g_013eb938;
    *(int*)((char*)t1002 + 60) = (int)g_013eb394;
    *(int*)t1002 = (int)g_014771e0;
    int t1145 = t1002 + 4;
    ((il2c_m1_00d1bcc0*)((int)(t1145 + 28)))->f_s00d1bcc0();
    ((C_00b1b830_s00d1bcc0*)t1145)->FUN_00b1b830((unsigned int)*(int*)((char*)t1145 + 12));
}

// Globals this file owns
Vector3 g_v1582674;   // 0x01582674
uint8_t gEditorFlag20;   // 0x0169dc20
Vector3 g_v169dc28;   // 0x0169dc28
Vector3 g_v169dc88;   // 0x0169dc88
namespace port_00d1afe0 {
uint8_t gGameplayMarkerPlacing;   // 0x0167ade8
Vector3 gMarkerDragStart;   // 0x0167ae08
Vector3 gMarkerDragCurrent;   // 0x0167ae14
int gLevelEditorHotloadCount;   // 0x0169dc24
}

// Real declarations behind the stand-ins above; each forwarder below inlines into its callers.
namespace SP {
class cGameCameraController; class cTerraformingManager; class cICheatManager; class cIPropertyManager;
class cGameInputManager; class cGameViewManager; class cGameNounManager;
cGameCameraController* ActiveGameCamera(); cTerraformingManager* TerraformingManager(); cICheatManager* CheatManager();
cPlanetModel* PlanetModel(); cIPropertyManager* PropertyManager(); cGameNounManager* NounManager(); void* GetEditMode();
cGameInputManager* GameInputManager();
}
namespace EA { namespace Messaging { class Server; class IHandler; } }
namespace SP { EA::Messaging::Server* MessageServer(); }
namespace EA { namespace ResourceMan { class Manager; class Database; Manager* GetManager(); } }
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }
EA::ResourceMan::Database* FUN_00685d40(const EA::ResourceMan::Key& key);
namespace EA { namespace Messaging { bool RemoveHandler(Server*, IHandler*, const unsigned int*, unsigned int, int); } }
class IWinTextBase; class WinText { public: static IWinTextBase* CreateDefault(int color, uint32_t styleId); };
struct VObj; void* FUN_00d15330(VObj* const& p); void* FUN_00d0a610(); void FUN_00ba1280();
struct RwQuaternion; struct RwVector3;
extern "C" RwQuaternion* QuaternionFromFacingAndUp_0069b600(RwQuaternion* out, const RwVector3& facing, const RwVector3& up) throw(...);
namespace mig59acb0 { void SetQuaternionFromAxisAngle(float* out, const float* axis, float angle); }
namespace mig_s00b90480 { void PrepareDialog(void); }
namespace mig_s00b99070 { void FUN_00b99530(unsigned char bFilter, unsigned int* pIDs, unsigned int count); }
namespace mig_s00b9b090 { int FUN_00b9b090(const void* context, unsigned int* ids, unsigned int count, unsigned int a, unsigned int b); }
struct WString_s0042_f160 { void SetCapacity(uint32_t n); };
struct WStr_s0042_92a0 { void AllocateSelf(uint32_t n); };
struct string16 { int FindFrom(uint16_t c, uint32_t position); };
struct Fn455d60 { int FUN_00455d60(int a4, int a8); };
struct WideStr { void DeallocateSelf(); };
struct T12; struct Vec12 { T12* erase(T12* first, T12* last); };
struct C3eac0 {
    void* f(void* other);  // 0x00c3eac0
};
struct O_00c70110; struct P_00c70110 { P_00c70110& assign(O_00c70110* q); };
__forceinline bool cCurMgr::FindLocal(uint32_t nID) { return ((::cSPUICursorManager*)this)->::cSPUICursorManager::SetLocalCursor(nID); }
__forceinline cCameraCtl* GetCameraCtl() { return (cCameraCtl*)(::SP::ActiveGameCamera()); }
__forceinline void* SP_TerraformingManager() { return (void*)(::SP::TerraformingManager()); }
__forceinline void* SP_CheatManager() { return (void*)(::SP::CheatManager()); }
__forceinline void* SP_ResourceManager() { return (void*)(::SP::ResourceManager()); }
__forceinline int32_t FUN_00b99530(int32_t nA, int32_t nB, int32_t nC) { ::mig_s00b99070::FUN_00b99530((unsigned char)nA, (unsigned int*)nB, (unsigned int)nC); return 0; }
__forceinline void* cCommandGameplayMarkerForTypes::ParseTypeEnum(const char* pName) { return (void*)(::cCommandGameplayMarker::ParseTypeEnum(pName)); }
__forceinline Obj* cSPUILayoutForRotate::FindWindowByID(int id, int flag) { return (Obj*)(((const ::cSPUILayout*)this)->::cSPUILayout::FindWindowByID(id, flag != 0)); }
__forceinline void cSPUILayoutForRotate::SetVisibility(int v) { ((::cSPUILayout*)this)->::cSPUILayout::SetVisibility(v != 0); }
__forceinline void cGameNounManagerForRotate::RemoveNoun(Obj* p) { ((::SP::cGameNounManager*)this)->::SP::cGameNounManager::RemoveNoun((::SP::cGameData*)p); }
__forceinline Obj* SP_PlanetModel() { return (Obj*)(::SP::PlanetModel()); }
__forceinline Obj* SP_PropertyManager() { return (Obj*)(::SP::PropertyManager()); }
__forceinline cGameNounManagerForRotate* SP_NounManager() { return (cGameNounManagerForRotate*)(::SP::NounManager()); }
__forceinline Obj* WinText_CreateDefault(int a, u32 b) { return (Obj*)(::WinText::CreateDefault(a, b)); }
__forceinline void* ObjectError() { return (void*)(::EA::ResourceMan::GetManager()); }
__forceinline cUiObject* cSPUILayoutForMarkerValues::FindWindowByID(uint32_t id, int includeChildren) { return (cUiObject*)(((const ::cSPUILayout*)this)->::cSPUILayout::FindWindowByID(id, includeChildren != 0)); }
__forceinline uint32_t cGameEditInputStrategyForMarkerValues::GetGameplayMarkerTypeFromUI() { return (uint32_t)(((::SP::cGameEditInputStrategyForRotate*)this)->::SP::cGameEditInputStrategyForRotate::GetGameplayMarkerTypeFromUI()); }
__forceinline uint32_t cGameEditInputStrategyForMarkerValues::FUN_00d16820() { return (uint32_t)(((::cGameEditInputStrategyForMarkerDefs*)this)->::cGameEditInputStrategyForMarkerDefs::FUN_00d16820()); }
__forceinline void cGameEditInputStrategyForMarkerValues::SetPlanet(uint32_t key) { ((::cGameEditInputStrategy*)this)->::cGameEditInputStrategy::SetPlanet((const ::cVec3i*)key); }
__forceinline uint32_t cGameEditInputStrategyForMarkerValues::AddComboBox(uint32_t controlID, float& x, float& y) { return ((::SP::cGameEditInputStrategyForProperties*)this)->::SP::cGameEditInputStrategyForProperties::AddComboBox(controlID, x, y); }
namespace eastl { template <class T> __forceinline basic_stringForProperties<T>& basic_stringForProperties<T>::assign(const T* pBegin, const T* pEnd) { return (basic_stringForProperties<T>&)(((::eastl::basic_string<T, ::eastl::allocator>*)this)->assign(pBegin, pEnd)); } }
namespace EA { namespace ResourceMan { __forceinline IResourceManager* GetManagerView() { return (IResourceManager*)(::SP::ResourceManager()); } } }
namespace SP { __forceinline IPropertyManager* PropertyManagerForProperties() { return (IPropertyManager*)(::SP::PropertyManager()); } }
namespace SP { namespace { __forceinline uint32_t GetGameplayMarkerClassId(uint32_t typeHash) { return (uint32_t)(::GetGameplayMarkerClassId(typeHash)); } } }
__forceinline IWindowForProperties* cSPUILayoutForProperties::FindWindowByID(uint32_t id, bool recursive) { return (IWindowForProperties*)(((const ::cSPUILayout*)this)->::cSPUILayout::FindWindowByID(id, recursive != 0)); }
namespace SP { __forceinline void cGameEditInputStrategyForProperties::AddTextEdit(uint32_t controlID, int type, uint32_t* pValue, float& x, float& y) { ((::cGameEditInputStrategyForMarkerValues*)this)->::cGameEditInputStrategyForMarkerValues::AddGameplayMarkerValue(controlID, (uint32_t)type, pValue, x, y); } }
namespace eastl { template <class T> __forceinline void basic_stringForManipulation<T>::AllocateSelf(unsigned int n) { ((::WStr_s0042_92a0*)this)->::WStr_s0042_92a0::AllocateSelf(n); } }
__forceinline void AutoRefCountForManipulation::Assign(cUiObjectForManipulation* value) { ((::P_00c70110*)this)->::P_00c70110::assign((::O_00c70110*)value); }
__forceinline void cTimer::Restart() { ((::SP::cSPTimer*)this)->::SP::cSPTimer::Restart(); }
__forceinline cGameEditModeStrategyForManipulation* GetEditSelection() { return (cGameEditModeStrategyForManipulation*)(::SP::GetEditMode()); }
__forceinline Quaternion* FUN_0059b060(Quaternion* out, const Vector3* axis, float angle) { return (Quaternion*)((::mig59acb0::SetQuaternionFromAxisAngle((float*)out, (const float*)axis, angle), out)); }
namespace eastl { template <class T> __forceinline void basic_stringForSave<T>::append(const T* pBegin, const T* pEnd) { ((::Fn455d60*)this)->::Fn455d60::FUN_00455d60((int)pBegin, (int)pEnd); } }
__forceinline IResourceManagerForSave* GetManagerForSave() { return (IResourceManagerForSave*)(::SP::ResourceManager()); }
__forceinline IRecordDB* FindRecordDB(ResKey* key) { return (IRecordDB*)(::FUN_00685d40(*(const ::EA::ResourceMan::Key*)key)); }
__forceinline cEditSelection* GetEditSelectionForSave() { return (cEditSelection*)(::SP::GetEditMode()); }
__forceinline Vec3c* cPlanetModelForSave::GetNormalAt(Vec3c* pOut, const Vec3c* pPos) { return (Vec3c*)(((::cPlanetModel*)this)->::cPlanetModel::GetNormalAt((::Vec3*)pOut, (const ::Vec3*)pPos)); }
__forceinline cPlanetModelForSave* PlanetModelForSave() { return (cPlanetModelForSave*)(::SP::PlanetModel()); }
__forceinline cCameraCtlForSave* GetCameraCtlForSave() { return (cCameraCtlForSave*)(::SP::ActiveGameCamera()); }
__forceinline bool GetGameplayMarkerTypes(uint32_t id, uint32_t* pTypes) { return ::FUN_00d16620(id, (int*)pTypes) != 0; }
__forceinline void string16ForUiEvents::DeallocateSelf() { ((::WideStr*)this)->::WideStr::DeallocateSelf(); }
__forceinline void cNounManagerForUiEvents::RemoveNoun(void* pNoun) { ((::SP::cGameNounManager*)this)->::SP::cGameNounManager::RemoveNoun((::SP::cGameData*)pNoun); }
__forceinline void cNounManagerForUiEvents::RemoveNounsOfType(uint32_t typeID) { ((::cGameNounManager*)this)->::cGameNounManager::RemoveNounsOfType((int)typeID); }
__forceinline cNounManagerForUiEvents* NounManagerForUiEvents() { return (cNounManagerForUiEvents*)(::SP::NounManager()); }
__forceinline cPlanetModelForUiEvents* PlanetModelForUiEvents() { return (cPlanetModelForUiEvents*)(::SP::PlanetModel()); }
__forceinline IGameInput* GameInputManager() { return (IGameInput*)(::SP::GameInputManager()); }
__forceinline IMessageServer* MessageServerForUiEvents() { return (IMessageServer*)(::SP::MessageServer()); }
__forceinline cEditMode* GetEditMode() { return (cEditMode*)(::SP::GetEditMode()); }
__forceinline void PrepareDialog() { ::mig_s00b90480::PrepareDialog(); }
__forceinline uint32_t cGameEditInputStrategyForUiEvents::GetGameplayMarkerTypeFromUI() { return (uint32_t)(((::SP::cGameEditInputStrategyForRotate*)this)->::SP::cGameEditInputStrategyForRotate::GetGameplayMarkerTypeFromUI()); }
__forceinline uint32_t cGameEditInputStrategyForUiEvents::FUN_00d16820() { return (uint32_t)(((::cGameEditInputStrategyForMarkerDefs*)this)->::cGameEditInputStrategyForMarkerDefs::FUN_00d16820()); }
__forceinline void cGameEditInputStrategyForUiEvents::CommitChangesToGameplayMarker(cCommandGameplayMarkerForUiEvents* p, bool b) { ((::cGameEditInputStrategyForMarkerValues*)this)->::cGameEditInputStrategyForMarkerValues::CommitChangesToGameplayMarker((::cGameEditModeStrategy*)p, (char)b); }
__forceinline void cGameEditInputStrategyForUiEvents::PopulateLoadDialogGridWithLevels() { ((::cGameEditInputStrategyForGrid*)this)->::cGameEditInputStrategyForGrid::PopulateLoadDialogGridWithLevels(); }
__forceinline void cGameEditInputStrategyForUiEvents::PopulateLoadPlanetDialogGrid() { ((::SP::cGameEditInputStrategyForCopy*)this)->::SP::cGameEditInputStrategyForCopy::PopulateLoadPlanetDialogGrid(); }
__forceinline bool cGameEditInputStrategyForUiEvents::GetSaveFileName(string16ForUiEvents* pName, int a) { return ((::SP::cGameEditInputStrategy*)this)->::SP::cGameEditInputStrategy::GetSaveFileName(*(::eastl::basic_string<wchar_t, ::eastl::allocator>*)pName, a != 0); }
__forceinline void cGameEditInputStrategyForUiEvents::DoSaveSelectedFile(string16ForUiEvents* pName) { ((::SP::cGameEditInputStrategyForSave*)this)->::SP::cGameEditInputStrategyForSave::DoSaveSelectedFile((::eastl::string16ForSave*)pName); }
__forceinline void cGameEditInputStrategyForUiEvents::SetPlanet(const PlanetKey* pKey) { ((::cGameEditInputStrategy*)this)->::cGameEditInputStrategy::SetPlanet((const ::cVec3i*)pKey); }
__forceinline cCommandGameplayMarkerForUiEvents* cGameEditInputStrategyForUiEvents::RotateObject(SelectedRef* pSelected) { return (cCommandGameplayMarkerForUiEvents*)(::FUN_00d15330(*(::VObj* const*)pSelected)); }
__forceinline IObject* cSPUILayoutForConstruction::FindWindowByID(uint32_t controlID, bool recursive) { return (IObject*)(((const ::cSPUILayout*)this)->::cSPUILayout::FindWindowByID(controlID, recursive != 0)); }
__forceinline void cCommandGameplayMarkerForConstruction::AddChild(cCommandGameplayMarkerForConstruction* pChild) { ((::C3eac0*)this)->::C3eac0::f(pChild); }
__forceinline void SelectedRefForConstruction::SetSelected(cSpatialPart* p) { ((::P_00c70110*)this)->::P_00c70110::assign((::O_00c70110*)p); }
__forceinline void cGameEditInputStrategyForConstruction::HotloadLevelEditorProp() { ((::port_00d160c0::cGameEditInputStrategy*)this)->::port_00d160c0::cGameEditInputStrategy::HotloadLevelEditorProp(); }
__forceinline void cGameEditInputStrategyForConstruction::CommitChangesToGameplayMarker(IObject* pMarker, bool b) { ((::cGameEditInputStrategyForMarkerValues*)this)->::cGameEditInputStrategyForMarkerValues::CommitChangesToGameplayMarker((::cGameEditModeStrategy*)pMarker, (char)b); }
__forceinline void cGameEditInputStrategyForConstruction::ShowGameplayMarkerProperties(IObject* pMarker, bool bReadOnly, bool bDefaults) { ((::SP::cGameEditInputStrategyForProperties*)this)->::SP::cGameEditInputStrategyForProperties::ShowGameplayMarkerProperties((::cCommandGameplayMarker*)pMarker, bReadOnly, bDefaults); }
__forceinline void cGameEditInputStrategyForConstruction::StartSelection(void* pObject, int value, cSPVector3* pPos) { ((::SP::cGameEditInputStrategy*)this)->::SP::cGameEditInputStrategy::StartSelection((::SP::cGameData*)pObject, value, *(const ::cSPVector3*)pPos); }
__forceinline void cGameEditInputStrategyForConstruction::SelectionDrag(void* pObject, int value, cSPVector3* pPos) { ((::SP::cGameEditInputStrategyForRotate*)this)->::SP::cGameEditInputStrategyForRotate::UpdateSelection(pObject, (unsigned char)value, (unsigned int)pPos); }
__forceinline void cGameEditInputStrategyForConstruction::SelectionEnd(void* pObject, int value, cSPVector3* pPos) { ((::SP::cGameEditInputStrategy*)this)->::SP::cGameEditInputStrategy::EndSelection((::SP::cGameData*)pObject, value, *(const ::cSPVector3*)pPos); }
__forceinline void cGameEditInputStrategyForConstruction::DoObjectManipulation(uint32_t messageID, void* pMessage) { ((::cGameEditInputStrategyForManipulation*)this)->::cGameEditInputStrategyForManipulation::DoObjectManipulation(messageID, (::cUiObjectForManipulation*)pMessage); }
__forceinline void cGameEditInputStrategyForConstruction::HandleRotateMessage(uint32_t messageID, void* pMessage) { ((::SP::cGameEditInputStrategyForRotate*)this)->::SP::cGameEditInputStrategyForRotate::DoObjectDeletion((void*)messageID, pMessage); }
__forceinline void cGameEditInputStrategyForConstruction::DeleteSelected() { ((::port_00d164d0::Selection*)this)->::port_00d164d0::Selection::RemoveDead(); }
__forceinline void cGameEditInputStrategyForConstruction::SaveLevel(cSPVector3* pPos, uint32_t name) { ((::SP::cGameEditInputStrategy*)this)->::SP::cGameEditInputStrategy::CreateTemplateInstance(*(const ::cSPVector3*)pPos, name); }
__forceinline void cGameEditInputStrategyForConstruction::LoadLevel(bool b) { ((::SP::cGameEditInputStrategy*)this)->::SP::cGameEditInputStrategy::RotateSelected(b); }
__forceinline void cGameEditInputStrategyForConstruction::Copy() { ((::SP::cGameEditInputStrategyForCopy*)this)->::SP::cGameEditInputStrategyForCopy::Copy(); }
__forceinline void cGameEditInputStrategyForConstruction::SetButtonHighlight(HighlightArg arg) { ::PassButtonHighlight((::SP::cGameEditInputStrategy*)this, *(::EA::UTFWin::IWindow**)&arg); }
__forceinline void cGameEditInputStrategyForConstruction::MarkEditorActive() { ((::cGameEditInputStrategy*)this)->::cGameEditInputStrategy::MarkEditorActive(); }
__forceinline cCommandGameplayMarkerForConstruction* cGameEditInputStrategyForConstruction::RotateObject(SelectedRefForConstruction* pSelected) { return (cCommandGameplayMarkerForConstruction*)(::FUN_00d15330(*(::VObj* const*)pSelected)); }
namespace eastl { template <class T> __forceinline void basic_stringForCopy<T>::RangeInitialize(const T* p) { ((::cWString*)this)->::cWString::RangeInitialize((const wchar_t*)p); } }
namespace eastl { template <class T> __forceinline void basic_stringForCopy<T>::SetCapacity(unsigned int n) { ((::WString_s0042_f160*)this)->::WString_s0042_f160::SetCapacity(n); } }
namespace EA { namespace ResourceMan { __forceinline void KeyVector::erase(KeyForCopy* first, KeyForCopy* last) { ((::Vec12*)this)->::Vec12::erase((::T12*)first, (::T12*)last); } } }
__forceinline EA::ResourceMan::IResourceManagerForCopy* GetManagerForCopy() { return (EA::ResourceMan::IResourceManagerForCopy*)(::EA::ResourceMan::GetManager()); }
namespace SP { __forceinline void cGameEditInputStrategyForCopy::DoSaveSelectedFile(eastl::string16ForCopy* pName) { ((::SP::cGameEditInputStrategyForSave*)this)->::SP::cGameEditInputStrategyForSave::DoSaveSelectedFile((::eastl::string16ForSave*)pName); } }
__forceinline IWindowForMarkerDefs* cSPUILayoutForMarkerDefs::FindWindowByID(u32 nID, bool bRecurse) { return (IWindowForMarkerDefs*)(((const ::cSPUILayout*)this)->::cSPUILayout::FindWindowByID(nID, bRecurse != 0)); }
__forceinline u32 cGameEditInputStrategyForMarkerDefs::GetGameplayMarkerTypeFromUI() { return (u32)(((::SP::cGameEditInputStrategyForRotate*)this)->::SP::cGameEditInputStrategyForRotate::GetGameplayMarkerTypeFromUI()); }
__forceinline cIPropertyManagerForMarkerDefs* SP_PropertyManagerForMarkerDefs() { return (cIPropertyManagerForMarkerDefs*)(::SP::PropertyManager()); }
__forceinline cGameNounManagerForMarkerDefs* GetNounManagerForMarkerDefs() { return (cGameNounManagerForMarkerDefs*)(::SP::NounManager()); }
__forceinline EA::ResourceMan::IResourceManagerForGrid* GetManagerForGrid() { return (EA::ResourceMan::IResourceManagerForGrid*)(::SP::ResourceManager()); }
namespace eastl { template <class T> __forceinline void basic_stringForHeap<T>::RangeInitialize(const T* pBegin) { ((::cWString*)this)->::cWString::RangeInitialize((const wchar_t*)pBegin); } }
namespace eastl { template <class T> __forceinline basic_stringForHeap<T>& basic_stringForHeap<T>::assign(const T* pBegin, const T* pEnd) { return (basic_stringForHeap<T>&)(((::eastl::basic_string<T, ::eastl::allocator>*)this)->assign(pBegin, pEnd)); } }
namespace eastl { template <class T> __forceinline int basic_stringForHeap<T>::find(T c, int start) const { return (int)(((::string16*)this)->::string16::FindFrom((unsigned short)c, (unsigned int)start)); } }
namespace port_00d160c0 { __forceinline cUiObject* cSPUILayoutForHotload::FindWindowByID(uint32_t id, bool includeChildren) { return (cUiObject*)(((const ::cSPUILayout*)this)->::cSPUILayout::FindWindowByID(id, includeChildren != 0)); } }
namespace port_00d164d0 { __forceinline World* GetWorld() { return (World*)(::SP::GetEditMode()); } }
namespace port_00d164d0 { __forceinline void Catalog::Remove(void* p) { ((::SP::cGameNounManager*)this)->::SP::cGameNounManager::RemoveNoun((::SP::cGameData*)p); } }
namespace port_00d164d0 { __forceinline Catalog* GetCatalog() { return (Catalog*)(::SP::NounManager()); } }
namespace port_00d164d0 { __forceinline void RefreshSelection() { ::FUN_00ba1280(); } }
namespace eastl { __forceinline int string16_s00d18860::find(wchar_t c, int start) const { return (int)(((::string16*)this)->::string16::FindFrom((unsigned short)c, (unsigned int)start)); } }
namespace port_00d1afe0 { namespace SP { __forceinline void QuaternionFromFacingAndUp(Quaternion* pOut, const Vector3* pFacing, const Vector3* pUp) { ::QuaternionFromFacingAndUp_0069b600((::RwQuaternion*)pOut, *(const ::RwVector3*)pFacing, *(const ::RwVector3*)pUp); } } }
namespace port_00d1afe0 { namespace EA { __forceinline void DateTime_s00d1afe0::Set(int timeFrame) { ((::EA::DateTime::DateTime*)this)->::EA::DateTime::DateTime::Set((::EA::DateTime::TimeFrame)timeFrame); } } }
namespace port_00d1afe0 { __forceinline IObject* cSPUILayout_s00d1afe0::FindWindowByID(uint32_t controlID, bool recursive) { return (IObject*)(((const ::cSPUILayout*)this)->::cSPUILayout::FindWindowByID(controlID, recursive != 0)); } }
namespace port_00d1afe0 { __forceinline void cCommandGameplayMarker::AddChild(cCommandGameplayMarker* pChild) { ((::C3eac0*)this)->::C3eac0::f(pChild); } }
namespace port_00d1afe0 { __forceinline IObject* cGameNounManager::CreateNoun(uint32_t nounID) { return (IObject*)(((::SP::cGameNounManager*)this)->::SP::cGameNounManager::CreateNoun((::EA::COM::ClassId)nounID)); } }
namespace port_00d1afe0 { __forceinline void cGameNounManager::RemoveNoun(IObject* pNoun) { ((::SP::cGameNounManager*)this)->::SP::cGameNounManager::RemoveNoun((::SP::cGameData*)pNoun); } }
namespace port_00d1afe0 { __forceinline void cPlanetModel::GetUpVector(Vector3* pOut, const Vector3* pPos) { ((::cPlanetModel*)this)->::cPlanetModel::GetNormalAt((::Vec3*)pOut, (const ::Vec3*)pPos); } }
namespace port_00d1afe0 { __forceinline void cCanvasThing::SetVisible(bool b) { ((::cSPUICursorManager*)this)->::cSPUICursorManager::SetCursorVisibility(b); } }
namespace port_00d1afe0 { namespace SP { __forceinline cGameNounManager* NounManager() { return (cGameNounManager*)(::SP::NounManager()); } } }
namespace port_00d1afe0 { namespace SP { __forceinline cPlanetModel* PlanetModel() { return (cPlanetModel*)(::SP::PlanetModel()); } } }
namespace port_00d1afe0 { __forceinline cCameraManagerLike* GetCamera() { return (cCameraManagerLike*)(::SP::GameViewManager()); } }
namespace port_00d1afe0 { __forceinline cTerrainCameraController* GetTerrainCamera() { return (cTerrainCameraController*)(::SP::ActiveGameCamera()); } }
namespace port_00d1afe0 { __forceinline void PrepareDialog() { ::mig_s00b90480::PrepareDialog(); } }
namespace port_00d1afe0 { __forceinline uint32_t HashText(uint32_t text) { return (uint32_t)(::IDFromName16((const wchar_t*)text)); } }
namespace port_00d1afe0 { __forceinline void OpenSaveDialog(const Vector3* pPos, uint32_t* pName, int a, uint32_t name, int b) { ::mig_s00b9b090::FUN_00b9b090(pPos, (unsigned int*)pName, (unsigned int)a, (unsigned int)name, (unsigned int)b); } }
namespace port_00d1afe0 { __forceinline void SelectedRef::SetSelected(cSpatialPart* p) { ((::P_00c70110*)this)->::P_00c70110::assign((::O_00c70110*)p); } }
namespace port_00d1afe0 { __forceinline void cGameEditInputStrategy::HotloadLevelEditorProp() { ((::port_00d160c0::cGameEditInputStrategy*)this)->::port_00d160c0::cGameEditInputStrategy::HotloadLevelEditorProp(); } }
namespace port_00d1afe0 { __forceinline void cGameEditInputStrategy::CommitChangesToGameplayMarker(IObject* pMarker, bool b) { ((::cGameEditInputStrategyForMarkerValues*)this)->::cGameEditInputStrategyForMarkerValues::CommitChangesToGameplayMarker((::cGameEditModeStrategy*)pMarker, (char)b); } }
namespace port_00d1afe0 { __forceinline void cGameEditInputStrategy::ShowGameplayMarkerProperties(IObject* pMarker, bool bReadOnly, bool bDefaults) { ((::SP::cGameEditInputStrategyForProperties*)this)->::SP::cGameEditInputStrategyForProperties::ShowGameplayMarkerProperties((::cCommandGameplayMarker*)pMarker, bReadOnly, bDefaults); } }
namespace port_00d1afe0 { __forceinline void cGameEditInputStrategy::StartSelection(void* pObject, int value, Vector3* pPos) { ((::SP::cGameEditInputStrategy*)this)->::SP::cGameEditInputStrategy::StartSelection((::SP::cGameData*)pObject, value, *(const ::cSPVector3*)pPos); } }
namespace port_00d1afe0 { __forceinline void cGameEditInputStrategy::SelectionDrag(void* pObject, int value, Vector3* pPos) { ((::SP::cGameEditInputStrategyForRotate*)this)->::SP::cGameEditInputStrategyForRotate::UpdateSelection(pObject, (unsigned char)value, (unsigned int)pPos); } }
namespace port_00d1afe0 { __forceinline void cGameEditInputStrategy::SelectionEnd(void* pObject, int value, Vector3* pPos) { ((::SP::cGameEditInputStrategy*)this)->::SP::cGameEditInputStrategy::EndSelection((::SP::cGameData*)pObject, value, *(const ::cSPVector3*)pPos); } }
namespace port_00d1afe0 { __forceinline void cGameEditInputStrategy::DoObjectManipulation(uint32_t messageID, void* pMessage) { ((::cGameEditInputStrategyForManipulation*)this)->::cGameEditInputStrategyForManipulation::DoObjectManipulation(messageID, (::cUiObjectForManipulation*)pMessage); } }
namespace port_00d1afe0 { __forceinline void cGameEditInputStrategy::HandleRotateMessage(uint32_t messageID, void* pMessage) { ((::SP::cGameEditInputStrategyForRotate*)this)->::SP::cGameEditInputStrategyForRotate::DoObjectDeletion((void*)messageID, pMessage); } }
namespace port_00d1afe0 { __forceinline void cGameEditInputStrategy::DeleteSelected() { ((::port_00d164d0::Selection*)this)->::port_00d164d0::Selection::RemoveDead(); } }
namespace port_00d1afe0 { __forceinline void cGameEditInputStrategy::SaveLevel(Vector3* pPos, uint32_t name) { ((::SP::cGameEditInputStrategy*)this)->::SP::cGameEditInputStrategy::CreateTemplateInstance(*(const ::cSPVector3*)pPos, name); } }
namespace port_00d1afe0 { __forceinline void cGameEditInputStrategy::LoadLevel(bool b) { ((::SP::cGameEditInputStrategy*)this)->::SP::cGameEditInputStrategy::RotateSelected(b); } }
namespace port_00d1afe0 { __forceinline void cGameEditInputStrategy::Copy() { ((::SP::cGameEditInputStrategyForCopy*)this)->::SP::cGameEditInputStrategyForCopy::Copy(); } }
namespace port_00d1afe0 { __forceinline void cGameEditInputStrategy::MarkEditorActive() { ((::cGameEditInputStrategy*)this)->::cGameEditInputStrategy::MarkEditorActive(); } }
namespace port_00d1afe0 { __forceinline cCommandGameplayMarker* cGameEditInputStrategy::RotateObject(SelectedRef* pSelected) { return (cCommandGameplayMarker*)(::FUN_00d15330(*(::VObj* const*)pSelected)); } }
namespace SP { bool GetPropertyAsString8(const cPropertyList* list, unsigned int key, eastl::basic_string<char, eastl::allocator>* out); }
namespace SP { __forceinline cPlanetModelForMarkerValues* PlanetModelView() { return (cPlanetModelForMarkerValues*)::SP::PlanetModel(); } }
namespace SP { __forceinline cUiObject* MessageServerView() { return (cUiObject*)::SP::MessageServer(); } }
namespace SP { __forceinline cPropertyManagerForMarkerValues* PropertyManagerView() { return (cPropertyManagerForMarkerValues*)::SP::PropertyManager(); } }
namespace SP { __forceinline cNounManager* NounManagerView() { return (cNounManager*)::SP::NounManager(); } }
namespace port_00d160c0 { namespace SP { __forceinline cPropertyManager* PropertyManager() { return (cPropertyManager*)::SP::PropertyManager(); } } }
namespace SP { __forceinline bool GetPropertyAsString8(PropertyList* pList, uint32_t propID, eastl::string8ForProperties& dst) { return ::SP::GetPropertyAsString8((const ::SP::cPropertyList*)pList, propID, (::eastl::basic_string<char, ::eastl::allocator>*)&dst); } }
__forceinline void EA_Messaging_RemoveHandler(void* a, void* b, void* c, void* d, void* e) { ::EA::Messaging::RemoveHandler((::EA::Messaging::Server*)a, (::EA::Messaging::IHandler*)b, (const unsigned int*)c, (unsigned int)d, (int)e); }
__forceinline Quaternion* QuaternionFromFacingAndUp(Quaternion* out, const Vector3* facing, const Vector3* up) { return (Quaternion*)::QuaternionFromFacingAndUp_0069b600((::RwQuaternion*)out, *(const ::RwVector3*)facing, *(const ::RwVector3*)up); }

// ---- cGameEditInputStrategy::Init (from slice s00d18200) ----
// Loads the "LevelEditorUI" layout, stretches its root window over the screen and installs this object as its window
// procedure, registers the editor's input commands, binds the controls the strategy uses, sizes the gameplay marker
// scrollbar and hot-loads the level editor prop.
// The wide string as this function builds and frees it inline (eastl/string.h declares no constructors).
struct String16_s00d18200 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    eastl::allocator mAllocator;

    __forceinline String16_s00d18200(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) {
        RangeInitialize(p);
    }
    __forceinline String16_s00d18200(const String16_s00d18200& x) : mpBegin(0), mpEnd(0), mpCapacity(0) {
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
    __forceinline void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd) {
        const unsigned int n = (unsigned int)(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = Copy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    static __forceinline wchar_t* Copy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination) {
        memcpy(pDestination, pSource, (unsigned int)(pSourceEnd - pSource) * sizeof(wchar_t));
        return pDestination + (pSourceEnd - pSource);
    }
    // Retail calls these two out of line (0x00579a90 and 0x00429760); the compiler has to see their bodies here to know
    // that they only write *this.
    __declspec(noinline) void RangeInitialize(const wchar_t* pBegin) {
        const wchar_t* pEnd = pBegin;
        while (*pEnd)
            ++pEnd;
        RangeInitialize(pBegin, pEnd);
    }
    __declspec(noinline) void AllocateSelf(unsigned int n) {
        if (n > 1) {
            mpBegin = (wchar_t*)operator new[](n * sizeof(wchar_t), "Editor", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (wchar_t*)gEmptyString16;
            mpEnd = (wchar_t*)gEmptyString16;
            mpCapacity = (wchar_t*)gEmptyString16 + 1;
        }
    }
    ~String16_s00d18200() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    const wchar_t* c_str() const { return mpBegin; }
    int size() const { return (int)(mpEnd - mpBegin); }
};

// Input manager, up to the slot used here (+0x40).
struct cGameInputManager_s00d18200 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void RegisterCommand(uint32_t commandID, const char* pName);
};

namespace SP {
class cGameEditModeStrategy {
public:
    static String16_s00d18200* GetLastLoadedScenario();                    // 0x00d1bee0
};
}

template <class T> inline T* object_cast_s00d18200(EA::COM::IUnknown32* p, uint32_t typeID)
{
    return p ? (T*)p->AsInterface((EA::COM::InterfaceId)typeID) : 0;
}

namespace SP {

// @ 0x00d18200
void cGameEditInputStrategy::Init()
{
    String16_s00d18200 layoutName(L"LevelEditorUI");
    mLayout.Init(layoutName.c_str(), 0x40464100, true, 0x5b598fa);

    EA::AutoRefCount<EA::UTFWin::IWindow> pRoot(mLayout.FindWindowByID(0x30170d2c, true));
    if (pRoot) {
        pRoot->SetArea(pRoot->GetManager()->GetMainWindow()->GetArea());
        pRoot->AddProc(this);
        pRoot->SetFlag(1, true);
    }

    cGameInputManager_s00d18200* pInput = (cGameInputManager_s00d18200*)::SP::GameInputManager();
    pInput->RegisterCommand(0x137d8fe, "ManipulateObject");
    pInput->RegisterCommand(0x2afab18, "AddNoun");
    pInput->RegisterCommand(0x3a86a56, "AddTemplate");
    pInput->RegisterCommand(0x3a86a57, "AddRule");
    pInput->RegisterCommand(0x137c407, "DeleteObject");
    pInput->RegisterCommand(0xb2ba6adb, "Copy");
    pInput->RegisterCommand(0x12ba6ae8, "Paste");
    pInput->RegisterCommand(0x4f64c5d, "DrawPath");

    EA::AutoRefCount<EA::COM::IUnknown32> pTemp;
    pTemp = mLayout.FindWindowByID(0x1412d5c, true);
    mLevelNameTextEdit = object_cast_s00d18200<EA::UTFWinControls::IWinTextEdit>(pTemp, 0xcf428691);

    String16_s00d18200* pScenario = cGameEditModeStrategy::GetLastLoadedScenario();
    String16_s00d18200 scenarioName(*pScenario);
    size_t length = scenarioName.size();
    if (length > 0)
        mLevelNameTextEdit->SetText(scenarioName.c_str(), false);

    pTemp = mLayout.FindWindowByID(0x15cc9fc, true);
    mPlanetNameTextEdit = object_cast_s00d18200<EA::UTFWinControls::IWinTextEdit>(pTemp, 0xcf428691);

    mLoadDialogWindow = mLayout.FindWindowByID(0x14143aa, true);
    mLoadDialogWindow->SetFlag(1, false);

    mLoadPlanetDialogWindow = mLayout.FindWindowByID(0x147ccda, true);
    mLoadPlanetDialogWindow->SetFlag(1, false);

    pTemp = mLayout.FindWindowByID(0x14143c6, true);
    mGridFileList = object_cast_s00d18200<EA::UTFWinControls::IWinGrid>(pTemp, 0xaf1ee902);
    mGridFileList->ActLikeAListbox(1, 1, false);
    mGridFileList->SetCellLimits(1, 100);

    pTemp = mLayout.FindWindowByID(0x147cce4, true);
    mPlanetGridFileList = object_cast_s00d18200<EA::UTFWinControls::IWinGrid>(pTemp, 0xaf1ee902);
    mPlanetGridFileList->ActLikeAListbox(1, 1, false);
    mPlanetGridFileList->SetCellLimits(1, 100);

    mGameplayMarkerRoot = mLayout.FindWindowByID(0x36c3e68, true);
    mGameplayMarkerArea = mLayout.FindWindowByID(0x36c3e70, true);
    mGameplayMarkerArea->SetFlag(0x400, true);
    EA::UTFWin::IWindow* pParent = mGameplayMarkerArea->GetParent();
    pParent->SetFlag(0x400, true);
    const EA::RectT<float>& area = pParent->GetPhysicalArea();
    float height = area.mBottom - area.mTop;
    float width = area.mRight - area.mLeft;
    EA::RectT<float> bounds;
    bounds.mLeft = 0.0f;
    bounds.mTop = 0.0f;
    bounds.mRight = width;
    bounds.mBottom = height;
    mGameplayMarkerArea->SetArea(bounds);

    mGameplayMarkerScrollbar = object_cast_s00d18200<EA::UTFWinControls::IWinScrollbar>(mLayout.FindWindowByID(0x36c3e74, true), 0x2ef0c885);
    mGameplayMarkerScrollbar->SetMaximumValue(SseRoundToInt(area.mBottom - area.mTop), true);
    mGameplayMarkerScrollbar->SetVisibleRange(SseRoundToInt(area.mBottom - area.mTop), true);

    ((port_00d160c0::cGameEditInputStrategy*)this)->HotloadLevelEditorProp();
}

}  // namespace SP
