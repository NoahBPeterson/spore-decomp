// src/game/SPGonzago/SPCellSlowCompile.cpp -- migrated from slice(s) s004e12c0, s00e84850, s00e83910, s00e829c0, s00e819b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCellSlowCompile.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/FunctionalMatch/DeclareParam.h"
#include <math.h>
#include <intrin.h>
#include <stdio.h>
#include <stdarg.h>
#include <string.h>
#include <time.h>
#include "EA/Allocator/GlobalOperators.h"
#include "sse_helpers.h"

// ---- items of slice s00e819b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned int size, const char* name, int a, int b, int c, int d);   // 0x00f473a0 (tagged allocator)
extern char gFieldL_01654c01;             // 0x01654c01
int   FUN_00e932e80(int a, int b, int c);   // 0x00e932e80
int*  FUN_00a206f0();                        // 0x00a206f0
void  KillSetiEffects(int a, int b);                 // 0x00435ed0
void* GameInputManager();                 // 0x00b3d250
void* NounManager();                      // 0x00b3d300
int   __fastcall GetCurrentTerrainSphere(void* ed);  // 0x00f67d90
int*  FUN_0067dd00();                     // 0x0067dd00
int*  FUN_006eea10();                     // 0x006eea10
int*  FUN_00401010();                     // 0x00401010
int*  FUN_00401090(void* p);              // 0x00401090
void  SetAvatarSpecies(int* p);           // 0x004df310
int   FUN_00b3d320(void* p);              // 0x00b3d320
void  __fastcall FUN_00b1e410(int x);     // 0x00b1e410
struct IVtbl17 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
    virtual void v16();
    virtual char m(int a, int b);
};
struct IVtbl30 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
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
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
    virtual void m(int a);
};
int   SetGlobalProperty(int a, float b);  // 0x005ca880
void  PlayEditorSound(int a, int b, float c, int d);  // 0x00435f40
void __cdecl PostSoundMessage(uint32_t objectId, uint32_t value);  // 0x00572020
void AudioSetListener3(int a1, float b, float c, float d);  // 0x009fbc50
int   FUN_00c75420();                     // 0x00c75420
// ---- items of slice s00e819b0 end

// ---- items of slice s00e829c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SP {
class cSPUILayoutManager {
public:
    bool IsWorldVisible(uint32_t worldId);              // 0x00810760
    void SetWorldVisible(uint32_t worldId, bool visible); // 0x00810660
    void DoLayout(uint32_t worldId, bool visible);      // 0x0080...
};
}
namespace SP {
cSPUILayoutManager* __cdecl GetLayoutManager();         // 0x00805070
}
namespace SP {
void* __cdecl FUN_0067cb30(uint32_t variantId, void* pAsset, int32_t low, int32_t high);
}
namespace SP {
void* __cdecl FUN_0067cac0();
}
namespace SP {
struct cAssetVariantUpdater {
    void UpdateAssetVariant(uint32_t variantId, void* pAsset, int32_t low, int32_t high);
    void UpdateVariantForAsset(void* pAsset);            // 0x0067c830
    void ClearVariant(void* pAsset, int value);          // 0x0067c8c0
    void SetVariantFlag(int value);
};
}
namespace SP {
struct cVec3 {
    float mX;                                           // +0x00
    float mY;                                           // +0x04
    float mZ;                                           // +0x08
};
}
namespace SP {
// 0x009cb300: creature_instance_data_full::AllocateEffect(key, bFlag, pOut), __thiscall ret 0xc
struct cCreatureEffect {
    void Init(uint32_t resource, uint32_t a, uint32_t b);              // 0x009caa40, __thiscall ret 0xc
};
struct cLayoutData {
    uint8_t  pad00[0x18];
    cVec3    mPosition;                                 // +0x18
    uint8_t  pad24[0x2c0];
    void*    mpEntries;                                 // +0x2e4 -> cLayoutEntryList
    cCreatureEffect* AllocateEffect(uint32_t key, bool bFlag, void* pOut);  // 0x009cb300
};
}
namespace SP {
struct cLayoutOwner {
    uint8_t     pad000[0x17c];
    cLayoutData* mpLayout;                              // +0x17c
};
}
namespace SP {
void* __cdecl FUN_0067caf0(cVec3 key, int a, int worldId, float ox, float oy, float oz, int c, int d);
}
namespace SP {
struct cLayoutPlacement {
    void Commit();                                      // 0x0067aaf0
};
}
namespace SP {
namespace Achievements {
class Controller {
public:
    void AwardAchievement(uint32_t id);                 // 0x00676710
    void DecrementAccumulatorValue();                   // 0x00676f20
    void SetAchievementProgress(uint32_t a, uint32_t b, uint32_t c);
    void Flush();
    void Flush(uint32_t a, uint32_t b, uint32_t c);     // 0x00676ed0
};
}
}
namespace SP {
namespace Achievements {
Controller* __cdecl GetController();                    // 0x00675250
}
}
namespace SP {
namespace Achievements {
Controller* __cdecl GetController(uint32_t a, uint32_t b, uint32_t c);
}
}
namespace SP {
struct cSettingsSection {
    uint8_t pad00[0x1c];
    uint8_t mbEnabled;                                  // +0x1c
};
}
namespace SP {
cSettingsSection* __cdecl AssetBrowserSettings();       // 0x00401030
}
namespace SP {
cSettingsSection* __cdecl SporeGuideSettings();         // 0x00401040
}
namespace SP {
void* __cdecl FUN_00b3d340();                           // 0x00b3d340
}
namespace SP {
void* __cdecl FUN_00b3d4f0();                           // 0x00b3d4f0
}
namespace SP {
struct cController {
virtual void c00();
virtual void c04();
virtual void c08();
virtual void c0c();
virtual void c10();
virtual void c14();
virtual void c18();
virtual void c1c();
virtual void c20();
virtual void c24();
virtual void c28();
virtual void c2c();
virtual void c30();
virtual void c34();
    virtual void SetFloatProperty(uint32_t id, uint32_t value); // +0x38 (index 14)
};
}
namespace SP {
struct cWorldManager {
virtual void w00();
virtual void w04();
virtual void w08();
virtual void w0c();
virtual void w10();
virtual void w14();
virtual void w18();
    virtual void RefreshScene();                        // +0x1c
};
}
namespace SP {
struct tLayoutKey {
    uint32_t mId;                                       // +0x00
    uint32_t mGroup;                                    // +0x04
    uint32_t mName;                                     // +0x08
    uint32_t mExtra;                                    // +0x0c
};
}
namespace SP {
struct cEditorState {
    uint32_t mMode;                                     // +0x0c
    tLayoutKey mPosition;                               // +0x18 (x/y/z)
    uint32_t mTarget;                                   // +0x34
    uint8_t  mbFlag;                                    // +0x44
};
}
namespace SP {
struct cEditorWorld {
    uint32_t mMode;                                     // +0x00
    uint8_t  pad04[0x0c];
    uint8_t  mbVisible;                                 // +0x10
};
}
// ---- items of slice s00e829c0 end

// ---- items of slice s00e83910 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gMemPool;                             // 0x016c8b44
#pragma warning(disable: 4100)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef signed int     i32;
typedef unsigned __int64 u64;
typedef float          f32;
#define MOPS(p) ((COps*)(p))
#define VT(p)   (*(void***)(p))
static inline void Release(void* p)
{
    if (p) { void** vt = *(void***)p; ((void (__thiscall*)(void*))vt[1])(p); }
}
void* __cdecl FUN_0067de40();                                     // 0x0067de40
void* __cdecl FUN_0067de60();                                     // 0x0067de60
void* __cdecl FUN_0067dcd0();                                     // 0x0067dcd0
void* __cdecl FUN_00675250();                                     // 0x00675250
u8    __cdecl FUN_006ab760(void* a, const u16* b);                // 0x006ab760
i32*  __cdecl FUN_0041ea00();                                     // 0x0041ea00 (retail: Property::GetUInt, ecx = the property; proved-equivalent row keeps this spelling)
void* __cdecl FUN_00b3d300();                                     // 0x00b3d300
u64   __cdecl FUN_00593980(u32 a, i32 b);                         // 0x00593980
u8    __cdecl FUN_006ad010(char* name);                           // 0x006ad010
void* __cdecl FUN_008de1a0();                                     // 0x008de1a0
void* __cdecl FUN_006b1f90(u32 area, u32 b, void* c);             // 0x006b1f90
void  __cdecl FUN_006b4b60(void* a, void* b);                     // 0x006b4b60
void* __cdecl FUN_00401090();                                     // 0x00401090
void* __cdecl FUN_008ddb00(void* a, void* b, void* c, void* d, u32 e, void* f); // 0x008ddb00
u8    __cdecl FUN_008ddb90(void* a, void* b, void* c, void* d, u32 e); // 0x008ddb90
i32   __cdecl FUN_00e82770(void* p);                              // 0x00e82770
void  __cdecl FUN_004bafc0(void* a, void* b);                     // 0x004bafc0
void  __cdecl FUN_0059c190(f32* mat, f32* q);                     // 0x0059c190
void  __cdecl FUN_005a9200(void* launch);                         // 0x005a9200
void* __cdecl FUN_011e0744(void* d, const void* s, u32 n);        // 0x011e0744
void* __cdecl FUN_0067dcc0();                                     // 0x0067dcc0
extern u16 gEmptyString16[];                       // 0x01667bac
extern u16 gString16_b[];                          // 0x01667bae
extern f32 gHalf;                                  // 0x01471064
extern f32 gOne;                                   // 0x01485720
extern f32 gVerbScale;                             // 0x01486114
extern f32 gQScale;                                // 0x01470f1c
extern u32 gEditorVecA;                            // 0x016b4504
extern u32 gEditorVecB;                            // 0x016b4508
extern u32 gEditorVecC;                            // 0x016b450c
struct EditorMat9 { u32 v[9]; };                    // a 3x3 matrix of floats, copied whole
extern EditorMat9 gEditorMat;                        // 0x016b4554
extern u32 gVerbTable[];                           // 0x014860ac
extern u32 gVerbBaseA;                             // 0x0150d6d8
extern u32 gVerbBaseB;                             // 0x0150d6dc
struct COps
{
    void* FUN_00f67d90();                              // 0x00f67d90
    void  FUN_006751a0(u32 a, void** out);             // 0x006751a0
    void  FUN_00c7a1f0(u32 player);                    // 0x00c7a1f0
    void  FUN_00598540(u32 key);                       // 0x00598540
    void  FUN_00598db0(i32 a, i32 b, i32 c, i32 d, i32 e,
                       i32 f, i32 g, f32 h, i32 i);    // 0x00598db0
    void  FUN_00596d70(i32 a, i32 b);                  // 0x00596d70
    u8    FUN_00595110(void* a, i32 b);                // 0x00595110
    void  FUN_00596da0(i32 a, i32 b, i32 c);           // 0x00596da0
    void  FUN_005942e0();                              // 0x005942e0
    void* FUN_00414e10();                              // 0x00414e10
    void  FUN_004df310(void* key);                     // 0x004df310
    void  FUN_00423650(const u16* first, const u16* last);// 0x00423650
    void  FUN_00475ab0(u32 n);                         // 0x00475ab0
    void  FUN_00550cf0(u16** wstr);                    // 0x00550cf0
    void* FUN_005508c0();                              // 0x005508c0 (thiscall, no args)
    void  FUN_00551240(void* a, const void* name, const void* summary,
                       u32 b, u32 c, u32 d);           // 0x00551240 (thiscall, ret 24)
    void* FUN_00550450();                              // 0x00550450 (Meta constructor, returns this)
    void  FUN_004ba150(void** out);                    // 0x004ba150 (thiscall, ret 4)
    void* FUN_009289f0(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);   // 0x009289f0 (thiscall on the pool, ret 24)
    void  FUN_009276c0(void* p);                       // 0x009276c0 (thiscall on the pool, ret 4)
    void* FUN_005a9080();                              // 0x005a9080
    void  FUN_005a9080_b();                            // 0x005a9080
};
struct cTerrainSphere
{
    u8    pad0[0x10e8];        // +0x0000
    void* mpCollectables;      // +0x10e8
    u32   mKeyA;               // +0x10ec
    u8    pad10f0[0x0c];       // +0x10f0
    u32   mKeyB;               // +0x10fc
};
struct cResKey
{
    u32 v0;                    // +0x00
    u32 v1;                    // +0x04
    u32 v2;                    // +0x08
    u32 pad;                   // +0x0c
};
struct cEditorLaunch
{
    void* mpVtbl;      // +0x00
    u8    pad04[0x0c];
    u32   mField0c;    // +0x0c
    u32   mField10;    // +0x10
    u32   mField14;    // +0x14
    u32   mField18;    // +0x18
    u8    pad1c[0x20 - 0x1c];
    u8    mField20;    // +0x20
    u8    pad21[0x34 - 0x21];
    u8    mField34;    // +0x34
    u8    mField36;    // +0x36
    u8    mField37;    // +0x37
    u8    mField38;    // +0x38
    u8    mField39;    // +0x39
    u8    pad3a[0x3c - 0x3a];
    u8    mField3c;    // +0x3c
    u8    mField3d;    // +0x3d
    u8    pad3e[0x60 - 0x3e];
    f32   mField60;    // +0x60
    u8    mField64;    // +0x64
};
struct cRegMessage
{
    void* mpVtbl;      // +0x00
    u32   mField04;    // +0x04
    u32   mField08;    // +0x08
    u32   mField0c;    // +0x0c
    u32   mField10;    // +0x10
    u32   mField14;    // +0x14
    u32   mField18;    // +0x18
    u8    pad1c[0x30 - 0x1c];
    u32   mField30;    // +0x30
    u8    pad34[0x38 - 0x34];
    u32   mField38;    // +0x38
};
struct cString8
{
    u8*  mpBegin;      // +0x00
    u8*  mpEnd;        // +0x04
    u8*  mpCap;        // +0x08
    u8   pad0c[4];     // +0x0c
    u32  mKey0;        // +0x10
    u32  mKey1;        // +0x14

    void FUN_00475ab0(u32 n);                       // 0x00475ab0
    cString8* FUN_00e847f0(u32* src, u32* key);
};
// ---- items of slice s00e83910 end

// ---- items of slice s00e84850 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy_(void* pDest, const void* pSrc, unsigned int size);
struct tNameSource {
    const char* mpFirst;                                 // +0x00
    const char* mpLast;                                  // +0x04
    uint8_t     pad008[8];                               // +0x08 .. +0x0f
    uint32_t    mField10;                                // +0x10
    uint32_t    mField14;                                // +0x14
};
class cLayoutName {
public:
    cLayoutName* FUN_00e84850(tNameSource* pSource);

    // eastl::basic_string<char> range initialisation (external).
    void RangeInitialize(int32_t size);                  // 0x00475ab0

    char*     mpBegin;                                   // +0x00
    char*     mpEnd;                                     // +0x04
    char*     mpCapacity;                                // +0x08
    uint8_t   pad00c[4];                                 // +0x0c
    uint32_t  mField10;                                  // +0x10
    uint32_t  mField14;                                  // +0x14
};
// ---- items of slice s00e84850 end

// @ 0x004e1780
struct ConstraintVec;
struct ConstraintElem {
    uint8_t pad00[0x10];
    // the element's own destructor destroys its nested vector
    void DestroyNested();
    uint8_t nested[0x14];                               // +0x10 (ConstraintVec)
};
void FUN_004ab0d0(void* vec);                           // 0x004ab0d0 VectorBase<Constraint>::~VectorBase
void __fastcall ConstraintVectorDestroy(void* self)
{
    ConstraintElem* pEnd = ((ConstraintElem**)self)[1];
    for (ConstraintElem* p = ((ConstraintElem**)self)[0]; p < pEnd; ++p) {
        ConstraintVectorDestroy(p->nested);
        if (0 & 1)
            operator delete(p);
    }
    FUN_004ab0d0(self);
}

// @ 0x00e82520
extern float gZeroF;                                    // 0x013eb1bc
extern float gByteMax;                                  // 0x013f2100 (255.0f)
// Packs three channel values normalised over [lo, hi] into 0xffRRGGBB. Retail passes r, hi and lo in xmm0-xmm2
// (a custom convention); here they are ordinary arguments.
unsigned FUN_00e82520(float r, float hi, float lo, float g, float b)
{
    float range = hi - lo;
    float fr = SseSaturate((r - lo) / range, gOne);
    float fg = SseSaturate((g - lo) / range, gOne);
    float fb = SseSaturate((b - lo) / range, gOne);
    unsigned ir = SseRoundToInt(fr * gByteMax);
    unsigned ig = SseRoundToInt(fg * gByteMax);
    unsigned ib = SseRoundToInt(fb * gByteMax);
    return (((ir | 0xffffff00u) << 8 | ig) << 8) | ib;
}

// @ 0x00e82620
namespace SP {
struct cSetiSoundSystem {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual int  GetSoundId();                          // +0x20
};
void Start3dSoundByName(int a, int b, float x, float y, float z);   // 0x00571f80
}
int FUN_00e82620(int param_1, SP::cVec3* param_2)
{
    int uVar1 = FUN_00e932e80(param_1, 0x811c9dc5, 1);
    SP::cSetiSoundSystem* piVar2 = (SP::cSetiSoundSystem*)FUN_00a206f0();
    int uVar3;
    if (piVar2 != 0)
        uVar3 = piVar2->GetSoundId();
    else
        uVar3 = 0;
    if (param_2 != 0) {
        SP::Start3dSoundByName(uVar1, uVar3, param_2->mX, param_2->mY, param_2->mZ);
        return uVar3;
    }
    KillSetiEffects(uVar1, uVar3);
    return uVar3;
}

// @ 0x00e82690
void FUN_00e82690(int a, float b)
{
    SetGlobalProperty(a, b);
}

// @ 0x00e826b0
void FUN_00e826b0(int a, int b, float c)
{
    if (a != 0)
        PlayEditorSound(a, b, c, 0);
}

// @ 0x00e826e0
void FUN_00e826e0(int a)
{
    if (a != 0)
        PostSoundMessage(a, 0);
}

// @ 0x00e82700
void FUN_00e82700(int a, float* v)
{
    if (a != 0)
        AudioSetListener3(a, v[0], v[1], v[2]);
}

// @ 0x00e82730
int* FUN_00e82730(int a)
{
    int* p = (int*)FUN_006eea10();
    ((IVtbl30*)p)->m(a);
    return p;
}

// @ 0x00e82760
void FUN_00e82760()
{
    int* p = (int*)FUN_0067dd00();
    int* vt = (int*)*p;
    (*(void(__fastcall*)(void*))vt[0x54 / 4])(p);
}

// @ 0x00e82770
char FUN_00e82770(int param_1)
{
    int* piVar2 = (int*)FUN_00401010();
    piVar2 = (int*)(*(int(**)(int,int))(*piVar2 + 0x58))(*(int*)(param_1 + 0x88), *(int*)(param_1 + 0x84));
    if (piVar2 == 0)
        return 1;
    if ((*(bool(**)(int))(*piVar2 + 0x1c))(0x100f0f5a)) return 12;
    if ((*(bool(**)(int))(*piVar2 + 0x1c))(0x11b79a74)) return 2;
    if ((*(bool(**)(int))(*piVar2 + 0x1c))(0x11b79a70)) return 3;
    if ((*(bool(**)(int))(*piVar2 + 0x1c))(0x32f92e6)) return 9;
    if ((*(bool(**)(int))(*piVar2 + 0x1c))(0x11b79a72)) return 10;
    if ((*(bool(**)(int))(*piVar2 + 0x1c))(0x11b79a71)) return 7;
    if ((*(bool(**)(int))(*piVar2 + 0x1c))(0x11b79a78)) return 4;
    if ((*(bool(**)(int))(*piVar2 + 0x1c))(0x11b79a75)) return 6;
    if ((*(bool(**)(int))(*piVar2 + 0x1c))(0x11b79a76)) return 5;
    if ((*(bool(**)(int))(*piVar2 + 0x1c))(0x11b79a77)) return 8;
    bool c = (*(bool(**)(int))(*piVar2 + 0x1c))(0x11b79a73);
    return (-(c != 0) & 10U) + 1;
}

struct CellController { void Run(); }; // 0x00b1e410

// @ 0x00e828c0
void FUN_00e828c0()
{
    extern int __stdcall LookupController(const void*); // 0x00b3d320
    ((CellController*)LookupController((const void*)0x01654c01))->Run();
    _ReadWriteBarrier();
}

// @ 0x00e82900
bool FUN_00e82900(int a, int b)
{
    int* p = (int*)GameInputManager();
    return ((IVtbl17*)p)->m(a, b);
}

// @ 0x00e82920
int* FUN_00e82920(int* param_1)
{
    int* ed = (int*)NounManager();
    int iVar3 = GetCurrentTerrainSphere(ed);
    if (iVar3 == 0) {
        param_1[0] = 0; param_1[1] = 0; param_1[2] = 0;
        return param_1;
    }
    ed = (int*)NounManager();
    iVar3 = GetCurrentTerrainSphere(ed);
    param_1[0] = *(int*)(iVar3 + 0x68c);
    param_1[1] = *(int*)(iVar3 + 0x690);
    param_1[2] = *(int*)(iVar3 + 0x694);
    return param_1;
}

// @ 0x00e82970
int FUN_00e82970()
{
    int* ed = (int*)NounManager();
    int iVar2 = GetCurrentTerrainSphere(ed);
    if (iVar2 == 0)
        return 1;
    ed = (int*)NounManager();
    extern int __fastcall TerrainActive(int); // 0x00c75420
    return TerrainActive(GetCurrentTerrainSphere(ed));
}

// @ 0x00e829a0
void FUN_00e829a0(int species)
{
    extern int* __stdcall SpeciesManager(int*); // 0x00401090
    extern void __fastcall SetSpecies(int*); // 0x004df310
    SetSpecies(SpeciesManager(&species));
    _ReadWriteBarrier();
}

// @ 0x00e829c0
namespace SP {
__declspec(noinline) void __cdecl FUN_00e829c0(uint32_t worldId, bool visible)
{
    cSPUILayoutManager* pManager = GetLayoutManager();
    while (pManager->IsWorldVisible(worldId) == !visible)
        pManager->SetWorldVisible(worldId, visible);
}
}  // namespace SP

// @ 0x00e82a10
namespace SP {
void __cdecl FUN_00e82a10(uint32_t mode, bool bClearDragWorld)
{
    const uint32_t kWorldMain  = 0x05b598f8;
    const uint32_t kWorldB     = 0x05b598f6;
    const uint32_t kWorldC     = 0x5f1bfc10;
    const uint32_t kWorldD     = 0x2edd95ca;
    const uint32_t kWorldE     = 0xec2fd2c3;
    const uint32_t kWorldF     = 0xa01a43c8;
    const uint32_t kWorldG     = 0xcbdf6e1d;

    cSPUILayoutManager* pManager = GetLayoutManager();
    if (!pManager->IsWorldVisible(kWorldMain)) {
        do {
            pManager->SetWorldVisible(kWorldMain, true);
        } while (!pManager->IsWorldVisible(kWorldMain));
    }
    switch (mode) {
    case 0:
        FUN_00e829c0(kWorldC, false);
        FUN_00e829c0(kWorldD, false);
        FUN_00e829c0(kWorldE, false);
        FUN_00e829c0(kWorldF, false);
        FUN_00e829c0(kWorldG, false);
        break;
    case 1:
    case 3:
        FUN_00e829c0(kWorldB, false);
        FUN_00e829c0(kWorldC, false);
        FUN_00e829c0(kWorldD, false);
        FUN_00e829c0(kWorldE, false);
        FUN_00e829c0(kWorldF, false);
        FUN_00e829c0(kWorldG, false);
        break;
    case 2:
        FUN_00e829c0(kWorldC, true);
        FUN_00e829c0(kWorldB, true);
        FUN_00e829c0(kWorldD, false);
        FUN_00e829c0(kWorldE, false);
        FUN_00e829c0(kWorldF, false);
        FUN_00e829c0(kWorldG, false);
        break;
    case 4:
    case 5:
        FUN_00e829c0(kWorldF, true);
        FUN_00e829c0(kWorldB, true);
        FUN_00e829c0(kWorldC, true);
        FUN_00e829c0(kWorldD, true);
        FUN_00e829c0(kWorldE, true);
        FUN_00e829c0(kWorldG, false);
        break;
    }
    if (bClearDragWorld) {
        pManager = GetLayoutManager();
        if (pManager->IsWorldVisible(kWorldF) == true) {
            do {
                pManager->SetWorldVisible(kWorldF, false);
            } while (pManager->IsWorldVisible(kWorldF) == true);
        }
    }
}
}  // namespace SP

// @ 0x00e82be0
namespace SP {
void __cdecl FUN_00e82be0(void* pAsset, bool enabled)
{
    if (enabled)
        ((cAssetVariantUpdater*)FUN_0067cac0())->UpdateVariantForAsset(pAsset);
    else
        ((cAssetVariantUpdater*)FUN_0067cac0())->ClearVariant(pAsset, 0);
}
}  // namespace SP

// @ 0x00e82c10
namespace SP {
void __cdecl FUN_00e82c10(void* pAsset, int32_t a, int32_t b, int32_t c)
{
    cAssetVariantUpdater* pUpdater;

    pUpdater = (cAssetVariantUpdater*)FUN_0067cb30(0x20f60c49, pAsset, a, a >> 31);
    pUpdater->UpdateAssetVariant(0x20f60c49, pAsset, a, a >> 31);

    pUpdater = (cAssetVariantUpdater*)FUN_0067cb30(0xf43a2c4b, pAsset, b, b >> 31);
    pUpdater->UpdateAssetVariant(0xf43a2c4b, pAsset, b, b >> 31);

    pUpdater = (cAssetVariantUpdater*)FUN_0067cb30(0x3f2955cd, pAsset, c, c >> 31);
    pUpdater->UpdateAssetVariant(0x3f2955cd, pAsset, c, c >> 31);
}
}  // namespace SP

// @ 0x00e82c70
namespace SP {
void __cdecl FUN_00e82c70()
{
    ((cWorldManager*)FUN_00b3d340())->RefreshScene();
}
}  // namespace SP

// @ 0x00e82c80
namespace SP {
void __cdecl FUN_00e82c80(cEditorState* pState, uint32_t* pMode, uint8_t* pFlag, uint32_t* pTarget, tLayoutKey* pPosition)
{
    struct ExportState {
        char pad00[0xc];
        uint32_t mode;
        char pad10[8];
        tLayoutKey position;
        char pad28[0xc];
        uint32_t target;
        char pad38[0xc];
        uint8_t flag;
    };
    ExportState* state = (ExportState*)pState;
    *pMode = state->mode;
    *pFlag = state->flag;
    *pTarget = state->target;
    pPosition->mId = state->position.mId;
    pPosition->mGroup = state->position.mGroup;
    pPosition->mName = state->position.mName;
}
}  // namespace SP

// @ 0x00e82cc0
namespace SP {
uint8_t __cdecl FUN_00e82cc0()
{
    return AssetBrowserSettings()->mbEnabled;
}
}  // namespace SP

// @ 0x00e82cd0
namespace SP {
uint8_t __cdecl FUN_00e82cd0()
{
    return SporeGuideSettings()->mbEnabled;
}
}  // namespace SP

// @ 0x00e82cf0
namespace SP {
void __cdecl FUN_00e82cf0(uint32_t a, uint32_t b, uint32_t c)
{
    Achievements::GetController()->Flush(a, b, c);
}
}  // namespace SP

// @ 0x00e82d10
namespace SP {
void __cdecl FUN_00e82d10(uint32_t achievementId)
{
    Achievements::GetController()->AwardAchievement(achievementId);
}
}  // namespace SP

// @ 0x00e82d30
namespace SP {
void __cdecl FUN_00e82d30()
{
    Achievements::GetController()->DecrementAccumulatorValue();
}
}  // namespace SP

// @ 0x00e82d50
namespace SP {
extern float f_013eb1bc;                                // 0x013eb1bc (-1.0f)
void* __cdecl FUN_0067caf0();                           // 0x0067caf0
struct cPlacementManager {
    void Build(cVec3 key, int a, int b, float ox, float oy, float oz, int c, int d);   // 0x0067aaf0 (ret 0x28)
};
void __cdecl FUN_00e82d50(cVec3* pKey, int worldId)
{
    ((cPlacementManager*)FUN_0067caf0())->Build(*pKey, worldId, 0,
        (float)(double)f_013eb1bc, (float)(double)f_013eb1bc, 0.0f, 0, 0);
}
}  // namespace SP

// @ 0x00e82de0
namespace SP {
void __cdecl FUN_00e82de0(uint32_t a, uint32_t b)
{
    cController* pController = (cController*)FUN_00b3d4f0();
    pController->SetFloatProperty(a, b);
}
}  // namespace SP

// ---- raster / texture helpers shared by the editor texture builders below
namespace rw { namespace graphics {
struct RasterLockInfo {
    uint8_t* mpData;                                    // +0x00 first row
    uint32_t mField04;
    uint32_t mField08;
    int      mPitch;                                    // +0x0c bytes per row
    uint32_t mField10;
    uint32_t mField14;
};
struct Raster {
    int  Lock(int mode, int zero, RasterLockInfo* pOut);     // 0x011ef750 (ret 0xc)
    void Unlock(RasterLockInfo* pInfo);                      // 0x011ef880 (ret 4)
};
} }
#define VPAD(n) virtual void vpad##n();
namespace SP {
struct cTextureInstance {
    rw::graphics::Raster* mpRaster;                     // +0x00
    uint32_t mFlags;                                    // +0x04 (bit 0: resident)
    rw::graphics::Raster* GetRaster();                  // 0x0046f260
};
struct cTextureManager {
    VPAD(0) VPAD(1) VPAD(2) VPAD(3) VPAD(4) VPAD(5) VPAD(6) VPAD(7)
    virtual cTextureInstance* LoadTexture(uint32_t key, int a, int b);                       // +0x20
    VPAD(9) VPAD(10) VPAD(11) VPAD(12)
    virtual void MakeResident(cTextureInstance* pTex);                                       // +0x34
    VPAD(14)
    virtual void* CreateImage(uint32_t key, int a, int width, int height, int c, int d, int fmt, int e); // +0x3c
};
cTextureManager* __cdecl GetTextureManagerRetail();      // 0x0067dd60
struct cAppSystemBase {
    VPAD(0) VPAD(1) VPAD(2) VPAD(3) VPAD(4) VPAD(5) VPAD(6) VPAD(7) VPAD(8) VPAD(9)
    VPAD(10) VPAD(11) VPAD(12) VPAD(13) VPAD(14) VPAD(15) VPAD(16) VPAD(17) VPAD(18) VPAD(19)
    VPAD(20)
    virtual void OnEditorTextureError();                                                     // +0x54
};
cAppSystemBase* __cdecl GetAppSystemBase();              // 0x0067dd00
extern int gGridWidth;                                  // 0x016b44f4
extern int gGridHeight;                                 // 0x016b44f8
extern float gFloat_013f8698;                           // 0x013f8698
extern float gFloat_014853e0;                           // 0x014853e0
extern float gBumpScale;                                // 0x01486110
float __cdecl FUN_01041cd0(float a, float b, float c);  // 0x01041cd0 (c - a) / ((b - a) + eps)
void __cdecl FUN_007c2540(uint8_t* pDst, int dstPitch, uint8_t* pSrc, int srcPitch, int width, int height, const void* pTable); // 0x007c2540
struct cBumpMapTable {
    uint8_t mData[0x40];
    void Init(float scale);                             // 0x007c24a0
};
extern cBumpMapTable gBumpMapTable;                     // 0x016b4578
extern uint32_t gBumpMapTableGuard;                     // 0x016c457c

static inline void EnsureResident(cTextureInstance* pTex)
{
    if (!(pTex->mFlags & 1))
        GetTextureManagerRetail()->MakeResident(pTex);
}
}  // namespace SP

// @ 0x00e82e00
namespace SP {
// Builds a bump map: pHeights holds (width + 2) x (height + 2) floats, each interior sample becomes a height byte in
// pHeightTex, and FUN_007c2540 turns that into the normal map pNormalTex.
__declspec(noinline) void __cdecl FUN_00e82e00(cTextureInstance* pHeightTex, cTextureInstance* pNormalTex, int heights)
{
    cTextureInstance* pA = pHeightTex;
    cTextureInstance* pB = pNormalTex;
    if (pA) {
        EnsureResident(pA);
        if (pA->mpRaster && pB) {
            EnsureResident(pB);
            if (pB->mpRaster) {
                rw::graphics::RasterLockInfo infoA;
                pA->GetRaster()->Lock(2, 0, &infoA);
                int stride = (gGridWidth + 2) * (int)sizeof(float);
                const char* pSrcRow = (const char*)heights + stride + sizeof(float);
                uint8_t* pDstRow = infoA.mpData + (gGridHeight - 1) * infoA.mPitch;
                for (int y = 0; y < gGridHeight; y++) {
                    const float* pSrc = (const float*)pSrcRow;
                    uint8_t* pDst = pDstRow;
                    for (int x = 0; x < gGridWidth; x++) {
                        float v = FUN_01041cd0(gFloat_014853e0, gFloat_013f8698, *pSrc++);
                        *pDst++ = (uint8_t)SseRoundToInt(SseSaturate(v, gOne) * gByteMax);
                    }
                    pDstRow -= infoA.mPitch;
                    pSrcRow += stride;
                }
                EnsureResident(pB);
                rw::graphics::RasterLockInfo infoB;
                pB->mpRaster->Lock(2, 0, &infoB);
                if (!(gBumpMapTableGuard & 1)) {
                    gBumpMapTableGuard |= 1;
                    gBumpMapTable.Init(gBumpScale);
                }
                FUN_007c2540(infoB.mpData, infoB.mPitch, infoA.mpData, infoA.mPitch, gGridWidth, gGridHeight, &gBumpMapTable);
                EnsureResident(pB);
                pB->mpRaster->Unlock(&infoB);
                EnsureResident(pA);
                pA->mpRaster->Unlock(&infoA);
                return;
            }
        }
    }
    GetAppSystemBase()->OnEditorTextureError();
}
}  // namespace SP

// @ 0x00e83040
namespace SP {
// Packs a (width + 2) x (height + 2) grid of float triples (interior only) into an ARGB raster.
__declspec(noinline) void __cdecl FUN_00e83040(cTextureInstance* pTex, int colors)
{
    if (pTex) {
        EnsureResident(pTex);
        if (pTex->mpRaster) {
            EnsureResident(pTex);
            rw::graphics::RasterLockInfo info;
            pTex->mpRaster->Lock(2, 0, &info);
            int stride = (gGridWidth + 2) * 3 * (int)sizeof(float);
            const char* pSrcRow = (const char*)colors + stride + 3 * sizeof(float);
            uint32_t* pDstRow = (uint32_t*)(info.mpData + (gGridHeight - 1) * info.mPitch);
            for (int y = 0; y < gGridHeight; y++) {
                const float* pSrc = (const float*)pSrcRow;
                uint32_t* pDst = pDstRow;
                for (int x = 0; x < gGridWidth; x++) {
                    *pDst++ = FUN_00e82520(pSrc[0], gOne, gZeroF, pSrc[1], pSrc[2]);
                    pSrc += 3;
                }
                pDstRow = (uint32_t*)((char*)pDstRow - info.mPitch);
                pSrcRow += stride;
            }
            EnsureResident(pTex);
            pTex->mpRaster->Unlock(&info);
            return;
        }
    }
    GetAppSystemBase()->OnEditorTextureError();
}
}  // namespace SP

// @ 0x00e831a0
namespace SP {
// The two callees are large routines in retail (560 and 339 bytes) and were never inlined into this forwarder;
// these stand-in bodies are tiny, so noinline keeps the two direct calls the original has.
__declspec(noinline) void __cdecl FUN_00e82e00(cTextureInstance* pHeightTex, cTextureInstance* pNormalTex, int heights);
__declspec(noinline) void __cdecl FUN_00e83040(cTextureInstance* pTex, int colors);
void __cdecl FUN_00e831a0(tLayoutKey* pKey, uint32_t id, uint32_t group)
{
    FUN_00e82e00((cTextureInstance*)pKey->mId, (cTextureInstance*)pKey->mGroup, (int)group);
    FUN_00e83040((cTextureInstance*)pKey->mName, (int)id);
}
}  // namespace SP

// @ 0x00e831d0
namespace SP {
extern float gFloat_013eecd4;                           // 0x013eecd4
// Reads a normal-map texture into (x, y, 0) float triples: each channel is rescaled to [-0.5, 0.5] and multiplied by
// the alpha weight. Rows are flipped, so the output starts at the bottom row of the raster.
bool __cdecl FUN_00e831d0(int textureKey, float* pOut, int width, int height)
{
    cTextureInstance* pTex = GetTextureManagerRetail()->LoadTexture(textureKey, 0, 2);
    if (!pTex)
        return false;
    EnsureResident(pTex);
    rw::graphics::RasterLockInfo info;
    pTex->mpRaster->Lock(1, 0, &info);
    const uint8_t* pSrcRow = info.mpData + (height - 1) * info.mPitch;
    for (int y = 0; y < height; y++) {
        const uint32_t* pSrc = (const uint32_t*)pSrcRow;
        float* pDst = pOut;
        for (int x = 0; x < width; x++) {
            uint32_t argb = *pSrc++;
            float red = (float)((argb >> 16) & 0xff) * gFloat_013eecd4 - gHalf;
            float green = (float)((argb >> 8) & 0xff) * gFloat_013eecd4 - gHalf;
            float blue = (float)(argb & 0xff) * gFloat_013eecd4 - gHalf;
            float alpha = (float)(argb >> 24) * gFloat_013eecd4;
            pDst[0] = red * alpha;
            pDst[1] = green * alpha;
            pDst[2] = 0.0f;
            (void)blue;
            pDst += 3;
        }
        pSrcRow -= info.mPitch;
        pOut += width * 3;
    }
    EnsureResident(pTex);
    pTex->mpRaster->Unlock(&info);
    return true;
}
}  // namespace SP

// @ 0x00e83350
namespace SP {
cVec3* __cdecl FUN_00e83350(cVec3* pOut, cLayoutOwner* pOwner)
{
    cVec3* __restrict pDst = pOut;
    cVec3* pSrc = &pOwner->mpLayout->mPosition;
    pDst->mX = pSrc->mX;
    pDst->mY = pSrc->mY;
    pDst->mZ = pSrc->mZ;
    return pDst;
}
}  // namespace SP

// @ 0x00e83380
namespace SP {
struct cLayoutEntry {
    uint32_t mId;                                       // +0x00
    uint32_t mPad04;                                    // +0x04
    float    mA;                                        // +0x08
    uint32_t mPad0C;                                    // +0x0c
    float    mB;                                        // +0x10
};
struct cLayoutEntryList {
    uint32_t      mPad000[0x28];                        // +0x000
    int32_t       mCount;                               // +0x0a0
    cLayoutEntry  mItems[1];                            // +0x0a4
};
#pragma float_control(precise, on, push)
bool __cdecl FUN_00e83380(cLayoutOwner* pOwner, uint32_t mode, float* pOut)
{
    cLayoutEntryList* pList = (cLayoutEntryList*)pOwner->mpLayout->mpEntries;
    int32_t* pCount = &pList->mCount;
    int32_t count = pCount[0];
    for (int32_t i = 0; i < count; i++) {
        const cLayoutEntry* pItem = (const cLayoutEntry*)(pCount + 1) + i;
        if (pItem->mId == mode) {
            double d = pItem->mB + 1e-8;
            *pOut = (float)((double)pItem->mA / d);
            return true;
        }
    }
    *pOut = 0.0f;
    return false;
}
#pragma float_control(pop)
}  // namespace SP

// @ 0x00e833f0
namespace SP {
extern uint32_t gLayoutEffectId;                        // 0x016c4580 (placement/effect id counter)
void __cdecl FUN_00e833f0(uint32_t a, uint32_t b, uint32_t c)
{
    cCreatureEffect* pEffect;
    uint32_t id = gLayoutEffectId++;
    cLayoutData* pLayout = ((cLayoutOwner*)b)->mpLayout;
    pEffect = pLayout->AllocateEffect(id, 0, 0);
    pEffect->Init(a, c, 0);
}
}  // namespace SP

// @ 0x00e83430
namespace SP {
struct cStarManager {
    uint8_t pad000[0x220];
    void*   mpVerbManager;                              // +0x220
};
cStarManager* __cdecl StarManager();                    // 0x00b3d2a0
struct cVerbManager {
    void UnlockVerb(u64 key, i32 extra);                // 0x00596da0 (3 dwords on the stack)
};
void __cdecl FUN_00e83430(cEditorWorld* pWorld)
{
    cStarManager* pStarManager = StarManager();
    void** ppManager = &pStarManager->mpVerbManager;
    cVerbManager* pManager = (cVerbManager*)*ppManager;
    if (pManager)
        pManager->UnlockVerb(FUN_00593980(gVerbBaseA, (u32)pWorld), 0);
}
}  // namespace SP

// @ 0x00e83470
namespace SP {
struct cEntryItem {
    uint8_t pad000[0x21c];
    int32_t mMode;                                      // +0x21c
    uint8_t pad220[0x468 - 0x220];
};
struct cEntryVector {
    uint8_t pad000[0x384];
    cEntryItem* mpBegin;                                // +0x384
    cEntryItem* mpEnd;                                  // +0x388
};
struct cEntryVectorOwner {
    cEntryVector* mpVector;                             // +0x00
};
int __cdecl FUN_00e83470(cEditorWorld* pWorld, int mode)
{
    cEntryVector* pVector = *(cEntryVector**)*(void**)((u8*)pWorld + 0x17c);
    int count = (int)(pVector->mpEnd - pVector->mpBegin);
    _ReadWriteBarrier();
    for (int idx = 0; idx < count; idx++) {
        if (pVector->mpBegin[idx].mMode == mode)
            return idx;
    }
    return 0;
}
}  // namespace SP

// @ 0x00e834d0
namespace SP {
struct cImageRef {
    void* mpImage;
    void Assign(void* pImage);                          // 0x00576650
};
struct cImageRefTriple {
    cImageRef mHeight;                                  // +0x00
    cImageRef mNormal;                                  // +0x04
    cImageRef mColor;                                   // +0x08
};
// Sets the grid size (width and height less the two-sample border) and creates the three working images.
void __cdecl FUN_00e834d0(cImageRefTriple* pImages, int width, int height)
{
    gGridWidth = width - 2;
    gGridHeight = height - 2;
    cTextureManager* pManager = GetTextureManagerRetail();
    pImages->mHeight.Assign(pManager->CreateImage(0xae10abf2, 0, gGridWidth, gGridHeight, 1, 8, 0x32, 0));
    pImages->mNormal.Assign(pManager->CreateImage(0x0d1b9ea8, 0, gGridWidth, gGridHeight, 1, 8, 0x15, 0));
    pImages->mColor.Assign(pManager->CreateImage(0x6149af6b, 0, gGridWidth, gGridHeight, 1, 8, 0x15, 0));
}
}  // namespace SP

namespace SP {
struct cRefCounted {
    virtual void v00();                                 // +0x00
    uint32_t mField04;                                  // +0x04
    volatile long mRefCount;                            // +0x08
    int Release()
    {
        _InterlockedDecrement(&mRefCount);
        if (_InterlockedExchangeAdd(&mRefCount, 0) < 1) {
            _InterlockedIncrement(&mRefCount);
            return 1;
        }
        return _InterlockedExchangeAdd(&mRefCount, 0);
    }
};
template <class T>
struct cAutoRef {
    T* mpObject;
    cAutoRef& operator=(T* p)
    {
        if (mpObject != p) {
            T* old = mpObject;
            mpObject = p;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct cRefTriple {
    cAutoRef<cRefCounted> mRef0;                        // +0x00
    cAutoRef<cRefCounted> mRef4;                        // +0x04
    cAutoRef<cRefCounted> mRef8;                        // +0x08
};
// @ 0x00e83590
void __cdecl FUN_00e83590(cRefTriple* pState)
{
    pState->mRef0 = 0;
    pState->mRef4 = 0;
    pState->mRef8 = 0;
}
}  // namespace SP

// @ 0x00e83640
namespace SP {
extern char DAT_013f09b4[];                             // 0x013f09b4 "Simulator"
}  // namespace SP
extern "C" char g_1453948[];                            // cStateItem vtable
namespace SP {
struct cStateItem {
    void*    mpVtbl;                                    // +0x00 (0x01453948)
    uint16_t mField04;                                  // +0x04 (0x236)
    uint16_t mField06;                                  // +0x06 (4)
    float*   mpValue;                                   // +0x08 (points at mField0C)
    float    mField0C;                                  // +0x0c
    cStateItem()
    {
        mField04 = 0x236;
        mField06 = 4;
        mpVtbl = (void*)g_1453948;
        mpValue = &mField0C;
    }
};
struct cStateEntry {
    void*        mpVtbl;                                // +0x00
    int          mRefCount;                             // +0x04
    cStateItem** mpBegin;                               // +0x08
    cStateItem** mpEnd;                                 // +0x0c
    cStateItem** mpCap;                                 // +0x10
    uint32_t     mField14;                              // +0x14
    uint32_t     mField18;                              // +0x18
    cStateEntry();                                      // 0x77d1d0
    void PushBack(cStateItem* p);                       // 0x77d970
};
// @ 0x00e83640
void __cdecl FUN_00e83640(void* pOwner, uint32_t key, float value)
{
    cStateEntry* pEntry = (cStateEntry*)((void* (__thiscall*)(void*, uint32_t, int))
        ((void**)*(void***)pOwner)[0xa8 / 4])(pOwner, key, -1);
    if (!pEntry) {
        pEntry = new (DAT_013f09b4, 0, 0, 0, 0) cStateEntry();
        cStateItem* pItem = new (DAT_013f09b4, 0, 0, 0, 0) cStateItem();
        pEntry->PushBack(pItem);
        ((void (__thiscall*)(void*, uint32_t, cStateEntry*, int))
            ((void**)*(void***)pOwner)[0xa4 / 4])(pOwner, key, pEntry, -1);
    }
    cStateItem* pItem = pEntry->mpBegin[0];
    *pItem->mpValue = value;
}
}  // namespace SP

namespace SP {
// A tuning curve property: an array of (x, y) float pairs, stored inline when it has a single entry.
struct cCurveArray {
    float*   mpData;                                    // +0x00 (array storage when mFlags & 0x30)
    uint32_t mField04;
    int      mCount;                                    // +0x08
    uint32_t mField0c;
    uint16_t mFlags;                                    // +0x10
    uint16_t mInlineCount;                              // +0x12

    // Returns false when the array is empty.
    bool Get(const float** ppData, int* pCount)
    {
        int count;
        if (mFlags & 0x30) {
            count = mCount;
            if (count <= 0)
                return false;
        } else {
            if (mInlineCount == 0)
                return false;
            count = 1;
        }
        *ppData = (mFlags & 0x30) ? mpData : (mInlineCount ? (float*)this : 0);
        *pCount = count;
        return true;
    }
};
struct cCurveProperty {
    virtual void v00();
    virtual void Release();                             // +0x04
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06();
    virtual void v07(); virtual void v08(); virtual void v09();
    virtual cCurveArray* GetArray(uint32_t id);         // +0x28
};
struct cPropertyManagerBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10();
    virtual void GetProperty(uint32_t key, int flags, cCurveProperty** ppOut);   // +0x2c
};
cPropertyManagerBase* __cdecl GetPropertyManagerBase();  // 0x0067de30

// @ 0x00e836f0
void __cdecl FUN_00e836f0(uint32_t curveId, float* pMin, float* pMax)
{
    cCurveProperty* pProp = 0;
    GetPropertyManagerBase()->GetProperty(0xc951eb63, 0, &pProp);
    if (!pProp) {
        *pMin = 0.0f;
        *pMax = 0.0f;
        return;
    }
    const float* pData;
    int count;
    if (pProp->GetArray(curveId)->Get(&pData, &count)) {
        *pMin = pData[0];
        *pMax = pData[(count - 1) * 2];
    } else {
        *pMin = 0.0f;
        *pMax = 0.0f;
    }
    if (pProp)
        pProp->Release();
}
}  // namespace SP

// @ 0x00e837c0
namespace SP {
// Evaluates the piecewise-linear tuning curve curveId at x.
float __cdecl FUN_00e837c0(uint32_t curveId, float x)
{
    cCurveProperty* pProp = 0;
    GetPropertyManagerBase()->GetProperty(0xc951eb63, 0, &pProp);
    if (!pProp)
        return 0.0f;
    const float* pData;
    int count;
    float result;
    if (!pProp->GetArray(curveId)->Get(&pData, &count)) {
        result = 0.0f;
    } else if (pData[0] > x) {
        result = pData[1];
    } else {
        int i = 1;
        while (i < count && x > pData[i * 2])
            i++;
        if (i >= count) {
            result = pData[count * 2 - 1];
        } else {
            float t = FUN_01041cd0(pData[(i - 1) * 2], pData[i * 2], x);
            float y0 = pData[(i - 1) * 2 + 1];
            result = (pData[i * 2 + 1] - y0) * t + y0;
        }
    }
    if (pProp)
        pProp->Release();
    return result;
}
}  // namespace SP

// @ 0x00e83910
void FUN_00e83910(u32 arg1, u32 arg2, u32 arg3)
{
    cTerrainSphere* ed = (cTerrainSphere*)MOPS(FUN_00b3d300())->FUN_00f67d90();
    ed->mKeyA = arg2;
    ed->mKeyB = arg3;

    cResKey local_40;
    local_40.v0 = 0;
    local_40.v1 = 0;
    local_40.v2 = 0;

    void* idgen = FUN_0067de60();
    ((void (__thiscall*)(void*, void*, u32, u32, u32, u32, u32))VT(idgen)[0x04 / 4])(
        idgen, &local_40, 0x2b978c46, 0x62, 0, 0x62, 0);

    void* guard = 0;
    void* mgr = FUN_0067dcd0();
    if (guard) Release(guard);

    void* obj = 0;
    u8 ok = ((u8 (__thiscall*)(void*, u32, void**, u32, u32, u32, u32))VT(mgr)[0x0c / 4])(
                mgr, arg1, &obj, 0, 0, 0, 0);
    if (ok)
    {
        MOPS(ed)->FUN_00c7a1f0(*(u32*)&obj);
        if (ed->mpCollectables)
        {
            MOPS(ed->mpCollectables)->FUN_00598540(0x465c50ba);
            u32* p = gVerbTable;
            do
            {
                u64 a = FUN_00593980(gVerbBaseA, p[-1]);
                u64 b = FUN_00593980(gVerbBaseB, p[0]);
                MOPS(ed->mpCollectables)->FUN_00598db0(
                    (i32)b, (i32)(b >> 32), 0, 0, 0, 0, 0, 0.0f, 0);
                MOPS(ed->mpCollectables)->FUN_00596d70((i32)b, (i32)(b >> 32));
                if (guard && MOPS(ed->mpCollectables)->FUN_00595110((void*)a, (i32)(a >> 32)))
                    MOPS(ed->mpCollectables)->FUN_00596da0((i32)b, (i32)(b >> 32), 0);
                p += 2;
            } while ((u32)p < 0x148610c);
            MOPS(ed->mpCollectables)->FUN_005942e0();
        }
        void* blk = 0;
        MOPS(obj)->FUN_004ba150(&blk);
        *((u32*)blk + 2) = local_40.v0;
        *((u32*)blk + 3) = local_40.v1;
        *((u32*)blk + 4) = local_40.v2;
        FUN_006ad010((char*)blk);
        cResKey key2;
        key2.v0 = local_40.v0;
        key2.v1 = local_40.v1;
        key2.v2 = 0x1a99b06b;
        void* dbg = FUN_008de1a0();
        ((void (__thiscall*)(void*, void*, u32))VT(dbg)[0x6c / 4])(dbg, blk, 1);
        void* sa = FUN_006b1f90(0x11ac199, 0, &key2);
        FUN_006b4b60(blk, sa);
        void* spm = FUN_00401090();
        MOPS(spm)->FUN_004df310(&local_40);
        Release(blk);
    }

    cResKey keyA;
    keyA.v0 = *(u32*)&local_40.v0;
    keyA.v1 = 0x2f7d0004;
    keyA.v2 = local_40.v2;
    void* resmgr = FUN_0067dcd0();
    void* res = ((void* (__thiscall*)(void*, void*))VT(resmgr)[0x58 / 4])(resmgr, &keyA);
    void* sa2 = FUN_006b1f90(0x11ac199, 0, 0);
    u8 flag = 0;

    if (res && sa2)
    {
        u8 c1 = ((u8 (__thiscall*)(void*, void*, u32, u32, u32, u32, void*))VT(res)[0x34 / 4])(
                    res, &keyA, 0, 1, 6, 0, &keyA.v2);
        if (c1 && keyA.v2 != 0xffffffff)
        {
            void* p = MOPS(gMemPool)->FUN_009289f0(keyA.v2, 0, 0, 0, 0, 0);
            void* r2 = FUN_008ddb00(res, &keyA, p, (void*)keyA.v2, 1, 0);
            if (r2 == (void*)keyA.v2)
                flag = FUN_008ddb90(sa2, &keyA, p, r2, 1);
            if (p) MOPS(gMemPool)->FUN_009276c0(p);
            if (flag)
            {
                keyA.v1 = (keyA.v1 & 0xffffff01) | 1;
                u8 c2 = ((u8 (__thiscall*)(void*, void*, u32, u32, u32, u32, void*))VT(res)[0x34 / 4])(
                            res, &keyA, 0, 1, 6, 0, &keyA.v2);
                if (c2 && keyA.v2 != 0xffffffff)
                {
                    void* q = MOPS(gMemPool)->FUN_009289f0(keyA.v2, 0, 0, 0, 0, 0);
                    void* r3 = FUN_008ddb00(res, &keyA, q, (void*)keyA.v2, 1, 0);
                    if (r3 == (void*)keyA.v2)
                        flag = FUN_008ddb90(sa2, &keyA, q, r3, 1);
                    if (q) MOPS(gMemPool)->FUN_009276c0(q);
                }
            }
        }
    }

    cResKey keyB;
    keyB.v0 = ((u32*)&keyA.v0)[0];
    keyB.v1 = 0x30bdee3;
    keyB.v2 = ((u32*)&keyA.v0)[2];
    void* guard2 = 0;
    if (flag)
    {
        void* mgr2 = FUN_0067dcd0();
        if (guard2) { void* g = guard2; guard2 = 0; Release(g); }
        if (((u8 (__thiscall*)(void*, void*, void**, u32, u32, u32, u32))VT(mgr2)[0x0c / 4])(
                mgr2, &keyB, &guard2, 0, 0, 0, 0))
        {
            void* meta = guard2
                ? ((void* (__thiscall*)(void*, u32))VT(guard2)[0x0c / 4])(guard2, 0x30bdee3)
                : 0;
            void* aobj = operator new[](0xd8, "Pollinator", 0, 0, 0, 0);
            void* newMeta = aobj ? MOPS(aobj)->FUN_00550450() : 0;
            if (newMeta)
                ((void (__thiscall*)(void*))VT(newMeta)[0])(newMeta);   // AddRef
            u16* ws0 = gEmptyString16;
            u16* ws1 = gEmptyString16;
            u16* ws2 = gString16_b;
            MOPS(meta)->FUN_00550cf0(&ws0);
            void* mid = MOPS(meta)->FUN_005508c0();
            void* nm = MOPS(meta)->FUN_00414e10();
            MOPS(newMeta)->FUN_00551240(&keyB, nm, mid, (u32)ws0, arg1, 0);
            void* mgr3 = FUN_0067dcd0();
            ((void (__thiscall*)(void*, void*, u32, u32, u32, u32))VT(mgr3)[0x20 / 4])(
                mgr3, newMeta, 0, arg2, 0, 0);
            if (((u32)ws2 - (u32)ws0 & 0xfffffffe) > 2 && ws0)
                operator delete[](ws0);
            Release(newMeta);
        }
        Release(guard2);
    }
    Release(obj);
}

// @ 0x00e83e30
void FUN_00e83e30(i32* param_1, u8* param_2, u32* param_3)
{
    if (param_3[1] == 0x476a98c7)
    {
        *param_1 = 1;
        param_2[0] = 1;
        *(u32*)(param_2 + 4) = 0xb;
        *(u32*)(param_2 + 8) = gEditorVecA;
        *(u32*)(param_2 + 0xc) = gEditorVecB;
        *(u32*)(param_2 + 0x10) = gEditorVecC;
        *(EditorMat9*)(param_2 + 0x14) = gEditorMat;
        *(f32*)(param_2 + 0x38) = gOne;
        *(u32*)(param_2 + 0x3c) = gEditorVecA;
        *(u32*)(param_2 + 0x40) = gEditorVecB;
        *(u32*)(param_2 + 0x44) = gEditorVecC;
        return;
    }

    void* local_2c = 0;
    FUN_004bafc0(param_3, &local_2c);
    i32 cnt = (*(i32*)((u8*)local_2c + 0x9c) - *(i32*)((u8*)local_2c + 0x98)) / 0x8c;
    i32 n = cnt > 0x40 ? 0x40 : cnt;
    *param_1 = 0;
    for (i32 i = 0; i < n; i++)
    {
        u8* p = (u8*)(*(i32*)((u8*)local_2c + 0x98) + i * 0x8c);
        i32 r = FUN_00e82770(p);
        i32 idx = *param_1;
        *param_1 = idx + 1;
        u8* rec = param_2 + idx * 0x48;
        *(i32*)(rec + 4) = r;
        rec[0] = (*(u16*)(p + 6) == 0xffff) ? 1 : 0;

        f32 s = *(f32*)(p + 0x2c);
        f32 m14 = s * (*(f32*)(p + 0x14) * gVerbScale);
        f32 m18 = s * (*(f32*)(p + 0x18) * gVerbScale);
        f32 m1c = s * (*(f32*)(p + 0x1c) * gVerbScale);
        f32 m20 = s * (*(f32*)(p + 0x20) * gVerbScale);
        f32 m24 = s * (*(f32*)(p + 0x24) * gVerbScale);
        f32 m28 = s * (*(f32*)(p + 0x28) * gVerbScale);

        f32 t14 = (m28 + m1c) * gHalf;
        f32 t18 = (m20 - m14) * gHalf;
        f32 t1c = (m20 + m14) * gHalf;
        f32 t20 = (m24 + m18) * gHalf;
        f32 t24 = (m28 - m1c) * gHalf;

        *(f32*)(rec + 8) = *(f32*)(p + 0x54) * gVerbScale +
            (*(f32*)(p + 0x48) * t14 + *(f32*)(p + 0x3c) * t20 + *(f32*)(p + 0x30) * t1c);
        *(f32*)(rec + 0xc) = *(f32*)(p + 0x58) * gVerbScale +
            (*(f32*)(p + 0x4c) * t14 + *(f32*)(p + 0x40) * t20 + *(f32*)(p + 0x34) * t1c);
        *(u32*)(rec + 0x10) = 0;

        f32 a1 = fabsf(t24);
        f32 a2 = fabsf(t18);
        f32 mx = a1 > a2 ? a1 : a2;
        *(f32*)(rec + 0x38) = mx;
        f32 sc = (r == 2 && *param_3 == 0xd9007204) ? gHalf : gOne;
        *(f32*)(rec + 0x38) = mx * sc;

        for (int k = 0; k < 9; k++)
            ((u32*)(rec + 0x14))[k] = ((u32*)(p + 0x30))[k];
        *(u32*)(rec + 0x3c) = *(u32*)(p + 0x60);
        *(u32*)(rec + 0x40) = *(u32*)(p + 0x64);
        *(u32*)(rec + 0x44) = *(u32*)(p + 0x68);
    }
    if (local_2c) Release(local_2c);
}

// @ 0x00e84150
void FUN_00e84150(u8* param_1, i32 param_2, u16* param_3)
{
    i32* P = *(i32**)(param_1 + 0x17c);
    i32* V = (i32*)*P;
    i32 count = (*(i32*)((u8*)V + 0x388) - *(i32*)((u8*)V + 0x384)) / 0x468;
    i32 i20 = *(i32*)((u8*)P + 0x2e4);
    i32* pi23 = (i32*)(*(i32*)((u8*)V + 0x384) + 0x21c);
    i32 idx = 0;
    while (idx < count)
    {
        if (*pi23 == param_2)
        {
            u8* pP = (u8*)P;
            u8* p20 = (u8*)i20;
            f32 a = *(f32*)(pP + 0x3c);
            f32 b = *(f32*)(pP + 0x40);
            f32 c = *(f32*)(pP + 0x44);
            f32 d = *(f32*)(pP + 0x48);
            f32 e = *(f32*)(p20 + 0x10);
            f32 f = *(f32*)(p20 + 0x14);
            f32 g = *(f32*)(p20 + 0x18);
            f32 h = *(f32*)(p20 + 0x1c);
            f32 k = *(f32*)(p20 + 0x20);
            f32 l = *(f32*)(p20 + 0x24);
            f32 m = *(f32*)(p20 + 0x28);

            f32 q[4];
            q[0] = ((a * m + h * d) - b * l) + c * k;
            q[1] = ((l * a + b * m) + k * d) - c * h;
            q[2] = ((l * d - k * a) + c * m) + b * h;
            q[3] = ((m * d - a * h) - k * b) - c * l;

            f32 mat[9];
            FUN_0059c190(mat, q);

            *param_3 |= 6;
            *(f32*)((u8*)param_3 + 4) =
                *(f32*)(pP + 0x18) +
                ((((a * c + b * d) * g + (-(b * b) - (c * c)) * e) +
                  (a * b - c * d) * f) * gQScale + e);
            *(u16*)((u8*)param_3 + 2) += 2;
            *(f32*)((u8*)param_3 + 8) =
                *(f32*)(pP + 0x1c) +
                ((((b * c - a * d) * g + (-(a * a) - (c * c)) * f) +
                  (a * b + c * d) * e) * gQScale + f);
            *(f32*)((u8*)param_3 + 0xc) = 0.0f;
            for (int i = 0; i < 9; i++)
                ((u32*)((u8*)param_3 + 0x14))[i] = ((u32*)mat)[i];
            return;
        }
        idx++;
        i20 += 0x2bc;
        pi23 = (i32*)((u8*)pi23 + 0x468);
    }

    *(EditorMat9*)((u8*)param_3 + 0x14) = gEditorMat;
    *(f32*)((u8*)param_3 + 0x10) = gOne;
    *(u32*)((u8*)param_3 + 4) = gEditorVecA;
    *(u32*)((u8*)param_3 + 8) = gEditorVecB;
    *(u32*)((u8*)param_3 + 0xc) = gEditorVecC;
    *(u16*)((u8*)param_3 + 0) = 0;
    *(u16*)((u8*)param_3 + 2) = 0;
}

// @ 0x00e84470
void FUN_00e84470()
{
    void* mgr = FUN_0067de40();
    FUN_006ab760(((void* (__thiscall*)(void*))VT(mgr)[0x14 / 4])(mgr), (const u16*)L"fr-fr");
}

// @ 0x00e84490
i32 FUN_00e84490(u32 param_1, u32 param_2)
{
    void* local_8 = 0;
    void* local_4;

    MOPS(FUN_00675250())->FUN_006751a0(param_1, &local_8);

    if (local_8 != 0)
    {
        i32 result =
            (((u8 (__thiscall*)(void*, u32, void**))VT(local_8)[0x24 / 4])(local_8, param_2, &local_4) &&
             *(u16*)((u8*)local_4 + 0x12) == 10)
                ? *FUN_0041ea00()
                : (i32)(size_t)local_4;
        Release(local_8);
        return result;
    }
    return (i32)(size_t)local_4;
}

// @ 0x00e84510
u32 FUN_00e84510(u32* param_1)
{
    if (param_1[0] != 0)
    {
        u32 key[3];
        key[0] = param_1[0];
        key[1] = 0x30bdee3;
        key[2] = param_1[2];

        void* obj = 0;
        void* mgr = FUN_0067dcd0();
        if (obj) Release(obj);
        u8 ok = ((u8 (__thiscall*)(void*, u32*, void**, u32, u32, u32, u32))VT(mgr)[0x0c / 4])(
                    mgr, key, &obj, 0, 0, 0, 0);
        if (ok)
        {
            void* meta = obj
                ? ((void* (__thiscall*)(void*, u32))VT(obj)[0x0c / 4])(obj, 0x30bdee3)
                : 0;
            const u16* nm = (const u16*)MOPS(meta)->FUN_00414e10();
            const u16* e = nm;
            while (*e)
                ++e;
            MOPS(obj)->FUN_00423650(nm, e);
            Release(obj);
            return 1;
        }
        Release(obj);
    }
    return 0;
}

// @ 0x00e84600
void FUN_00e84600(u8 a1, i32 a2, u8 a3, u32* a4, f32 a5, u8 a6, void* a7, u32 a8, u32 a9)
{
    u32 payload;
    if (a1 != 0)
    {
        cEditorLaunch* d = (cEditorLaunch*)operator new[](0x9c, "App", 0, 0, 0, 0);
        if (d)
        {
            MOPS(d)->FUN_005a9080();
            Release(d);
        }
        if (a3 != 0)
            d->mField20 = 1;
        d->mField0c = a2;
        d->mField10 = a4[0];
        d->mField14 = a4[1];
        d->mField18 = a4[2];
        *(u32*)((u8*)d + 0x90) = 0x1100000;
        d->mField60 = a5;
        FUN_005a9200(d);
        ((void (__thiscall*)(void*))VT(d)[0x08 / 4])(d);
        payload = 1000;
    }
    else if (a6 == 0)
    {
        cEditorLaunch* d = (cEditorLaunch*)operator new[](0x9c, "App", 0, 0, 0, 0);
        if (d)
        {
            MOPS(d)->FUN_005a9080();
            Release(d);
        }
        if (a3 != 0)
            d->mField20 = 1;
        d->mField0c = a2;
        d->mField10 = a4[0];
        d->mField14 = a4[1];
        d->mField18 = a4[2];
        *(u32*)((u8*)d + 0x90) = 0x1100000;
        void* old = *(void**)((u8*)d + 0x94);
        if (a7 != old)
        {
            if (a7) ((void (__thiscall*)(void*))VT(a7)[0])(a7);
            *(void**)((u8*)d + 0x94) = a7;
            if (old) Release(old);
        }
        d->mField34 = 0;
        d->mField36 = 0;
        d->mField38 = 0;
        d->mField37 = 0;
        d->mField39 = 0;
        d->mField3c = 1;
        d->mField3d = 0;
        d->mField64 = 0;
        d->mField60 = a5;
        FUN_005a9200(d);
        ((void (__thiscall*)(void*))VT(d)[0x08 / 4])(d);
        payload = a9;
    }
    else
    {
        payload = a1;
    }

    void* ms = FUN_0067dcc0();
    cRegMessage* rm = (cRegMessage*)operator new[](0x40, "App", 0, 0, 0, 0);
    if (rm)
    {
        rm->mField30 = 0;
        rm->mpVtbl = (void*)0x13eb90c;
        _InterlockedExchange((volatile long*)&rm->mField04, 0);
        rm->mpVtbl = (void*)0x13eb844;
        rm->mField38 = 0;
    }
    rm->mField30 = 0x90a03fdf;
    rm->mField08 = payload;
    rm->mField10 = 0;
    rm->mField18 = 1;
    ((void (__thiscall*)(void*, u32, void*, u32, u32))VT(ms)[0x18 / 4])(
        ms, rm->mField30, rm, 0, 0);
}

// @ 0x00e847f0
cString8* cString8::FUN_00e847f0(u32* src, u32* key)
{
    mpBegin = 0;
    mpEnd = 0;
    mpCap = 0;

    u8* begin = (u8*)src[0];
    u8* end = (u8*)src[1];
    u32 count = (u32)(end - begin);

    FUN_00475ab0(count + 1);

    u8* dst = mpBegin;
    FUN_011e0744(dst, begin, count);

    u8* p = dst + (end - begin);
    mpEnd = p;
    *p = 0;

    mKey0 = key[0];
    mKey1 = key[1];
    return this;
}

// @ 0x00e84850
cLayoutName* __thiscall cLayoutName::FUN_00e84850(tNameSource* pSource)
{
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    int32_t length = (int32_t)(pSource->mpLast - pSource->mpFirst);
    RangeInitialize(length + 1);
    memcpy_(mpBegin, pSource->mpFirst, (unsigned int)length);
    mpEnd = mpBegin + length;
    *mpEnd = 0;
    mField10 = pSource->mField10;
    mField14 = pSource->mField14;
    return this;
}

// @ 0x00e848c0
i32 FUN_00e84490(u32 param_1, u32 param_2);              // 0x00e84490
void* __cdecl FUN_00675250();                            // 0x00675250
namespace SP {
struct cLayoutSlide {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void* GetName(uint32_t* pKey, void** ppOut);   // +0x20
};
struct tLayoutSlideList {
    uint8_t          pad000[4];                          // +0x00
    cLayoutSlide**   mpItems;                            // +0x04
    int32_t          mSize;                              // +0x08
    int32_t          mField0C;                           // +0x0c
    void** __thiscall Lookup(uint32_t* pKey, void* pOut);    // 0x00a23ef0
    void   __thiscall Push(uint32_t* pKey, void* pOut, uint32_t value); // 0x006758a0
};
struct cSlideListOwner {
    void* __thiscall GetList();                          // 0x00675370
};
struct SlideKey_s00e8_48c0 {
    uint8_t mbFirst;                                     // +0x00
    uint8_t mPad01[0xb];                                 // +0x01
};
}
struct cSlideController {
    void __thiscall Activate(uint32_t id);               // 0x00676710
};
void __cdecl FUN_00e848c0(uint32_t arg)
{
    SP::tLayoutSlideList* pList =
        (SP::tLayoutSlideList*)((SP::cSlideListOwner*)FUN_00675250())->GetList();
    SP::cLayoutSlide* pSlide = pList->mpItems[pList->mSize];
    SP::SlideKey_s00e8_48c0 key;
    void** pEntry = pList->Lookup((uint32_t*)&key, &arg);
    if (*pEntry != (void*)pSlide)
        return;
    key.mbFirst = 0;
    pList->Push((uint32_t*)&key, &arg, *(uint32_t*)&key);
    uint32_t limit = pList->mField0C;
    uint32_t found = (uint32_t)FUN_00e84490(0x345fbd9f, 0x5bef305);
    if (limit <= found)
        return;
    ((cSlideController*)FUN_00675250())->Activate(0x345fbd9f);
}

// @ 0x00e84940
struct NukeNode {
    NukeNode* m0;       // +0x00
    NukeNode* m4;       // +0x04
    char pad8[8];       // +0x08
    char* m10;          // +0x10
    char pad14[4];      // +0x14
    char* m18;          // +0x18
};
struct NukeTree {
    void Nuke(NukeNode* n);
};
void NukeTree::Nuke(NukeNode* n)
{
    while (n != 0) {
        Nuke(n->m0);
        char* p = n->m10;
        char* end = n->m18;
        NukeNode* next = n->m4;
        if (end - p > 1 && p != 0)
            operator delete[](p);
        operator delete[](n);
        n = next;
    }
}

// A red-black tree of byte-range keys (a string-keyed map); the header node is at +4.
struct KeyView {
    const char* mpBegin;                                 // +0x00
    const char* mpEnd;                                   // +0x04
};
struct StrNode {
    StrNode* mpLeft;                                     // +0x00
    StrNode* mpRight;                                    // +0x04
    char     pad08[8];                                   // +0x08
    KeyView  mKey;                                       // +0x10
    char     pad18[8];
    char     mValue[1];                                  // +0x20
};
struct StrInsertResult {
    StrNode* mpNode;                                     // +0x00
    bool     mbInserted;                                 // +0x04
};
extern "C" int __cdecl FUN_005f7870(const char* a, const char* b, int n);   // 0x005f7870 eastl::Compare
extern "C" bool __cdecl FUN_00812210(KeyView* a, KeyView* b);               // 0x00812210 key less
extern "C" StrNode* __cdecl FUN_009215c0(StrNode* p);                       // 0x009215c0 RBTreeDecrement
extern "C" StrNode* __cdecl FUN_00921580(StrNode* p);                       // 0x00921580 RBTreeIncrement
extern "C" void __cdecl FUN_00b19cb0(StrNode** pOut, KeyView* key);         // 0x00b19cb0 StrTree::LowerBound (thiscall: this in ecx)
struct StrTree {
    char     pad00[4];
    StrNode  mHeader;                                    // +0x04 (header node, fields as StrNode)
    // leftmost is at +0x08 in the header's right-hand slot: kept as raw members below
    StrNode* mpRoot() const { return *(StrNode* const*)((const char*)this + 0xc); }
    StrNode* mpBegin() const { return *(StrNode* const*)((const char*)this + 8); }
    StrNode* Header() { return (StrNode*)((char*)this + 4); }
    int      mSize;
    void     FUN_00e84990(StrNode** pOut, StrNode* parent, KeyView* key, int bLeft); // 0x00e84990
    StrInsertResult* FUN_00e84a20(StrInsertResult* out, KeyView* key, bool bFlag);   // 0x00e84a20
    StrNode** FUN_00e84c80(StrNode** out, StrNode* hint, KeyView* key, bool bFlag);  // 0x00e84c80
    StrNode*  FUN_00e84d90(KeyView* key);                                            // 0x00e84d90
};

// @ 0x00e84a20
StrInsertResult* StrTree::FUN_00e84a20(StrInsertResult* out, KeyView* key, bool bFlag)
{
    StrNode* cur = mpRoot();
    StrNode* parent = Header();
    bool goLeft = true;
    int keyLen = (int)(key->mpEnd - key->mpBegin);
    while (cur != 0) {
        int curLen = (int)(cur->mKey.mpEnd - cur->mKey.mpBegin);
        int n = curLen < keyLen ? curLen : keyLen;
        int c = FUN_005f7870(key->mpBegin, cur->mKey.mpBegin, n);
        if (c == 0)
            c = keyLen < curLen ? -1 : (keyLen > curLen);
        goLeft = c < 0;
        parent = cur;
        cur = goLeft ? cur->mpRight : cur->mpLeft;
    }
    StrNode* at = parent;
    if (goLeft) {
        if (parent == (StrNode*)mpBegin()) {
            StrNode* node;
            FUN_00e84990(&node, parent, key, 0);
            out->mpNode = node;
            out->mbInserted = true;
            return out;
        }
        parent = FUN_009215c0(parent);
    }
    if (FUN_00812210(&parent->mKey, key)) {
        StrNode* node;
        FUN_00e84990(&node, at, key, 0);
        out->mpNode = node;
        out->mbInserted = true;
        return out;
    }
    out->mpNode = parent;
    out->mbInserted = false;
    return out;
}

// @ 0x00e84c80
StrNode** StrTree::FUN_00e84c80(StrNode** out, StrNode* hint, KeyView* key, bool bFlag)
{
    StrNode* hdr = Header();
    if (hint == mpBegin() || hint == hdr) {
        if (mSize != 0 && FUN_00812210(&hint->mKey, key)) {
            StrNode* node;
            FUN_00e84990(&node, hint, key, 0);
            *out = node;
            return out;
        }
        StrInsertResult r;
        FUN_00e84a20(&r, key, bFlag);
        *out = r.mpNode;
        return out;
    }
    StrNode* next = FUN_00921580(hint);
    if (FUN_00812210(&hint->mKey, key) && FUN_00812210(key, &next->mKey)) {
        StrNode* node;
        FUN_00e84990(&node, hint->mpLeft ? next : hint, key, hint->mpLeft == 0 ? 0 : 1);
        *out = node;
        return out;
    }
    StrInsertResult r;
    FUN_00e84a20(&r, key, bFlag);
    *out = r.mpNode;
    return out;
}

// @ 0x00e84d90
StrNode* StrTree::FUN_00e84d90(KeyView* key)
{
    StrNode* found;
    FUN_00b19cb0(&found, key);
    if (found == Header() || FUN_00812210(key, &found->mKey)) {
        cString8 tmp;
        tmp.mpBegin = 0;
        tmp.mpEnd = 0;
        tmp.mpCap = 0;
        u32 unused = 0;
        cString8* made = tmp.FUN_00e847f0((u32*)key, &unused);
        StrNode* hint;
        FUN_00e84c80(&hint, found, (KeyView*)made, false);
        found = hint;
        if (tmp.mpEnd - tmp.mpBegin > 1 && tmp.mpBegin != 0)
            operator delete[](tmp.mpBegin);
    }
    return (StrNode*)found->mValue - 0;
}

inline void* operator new(unsigned int, void* p) { return p; }

struct CellKey {
    int mValue0;
    int mValue1;
    int mValue2;
};

void FUN_00e6d4a0(CellKey* pKey, int* pOut0, int* pOut1);

struct DeclareParamVector {
    SP::FunctionalMatch::DeclareParam* mpBegin;
    SP::FunctionalMatch::DeclareParam* mpEnd;
    SP::FunctionalMatch::DeclareParam* mpCapacity;
    uint32_t mAllocator[2];

    void Reserve(uint32_t count);
    void DoInsertValue(SP::FunctionalMatch::DeclareParam* pPosition,
                       const SP::FunctionalMatch::DeclareParam& value);

    SP::FunctionalMatch::DeclareParam& push_back()
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) SP::FunctionalMatch::DeclareParam();
        else
            DoInsertValue(mpEnd, SP::FunctionalMatch::DeclareParam());
        return *(mpEnd - 1);
    }
};

// @ 0x00e84b20
bool __stdcall FUN_00e84b20(CellKey* pKey, DeclareParamVector* pParams)
{
    int& value0 = (int&)pKey;
    int value1;
    FUN_00e6d4a0(pKey, &value0, &value1);
    pParams->Reserve(2);

    SP::FunctionalMatch::DeclareParam& first = pParams->push_back();
    first.mParameter = 0xdddd0000;
    first.mType = SP::FunctionalMatch::kInteger;
    first.mIntVal = value0;

    SP::FunctionalMatch::DeclareParam& second = pParams->push_back();
    second.mParameter = 0xdddd0001;
    second.mType = SP::FunctionalMatch::kInteger;
    second.mIntVal = value1;
    return true;
}

// A map of message string -> time stamp (eastl::map<string, int64>). Entries older than five seconds are erased.
struct cTimedNode {
    cTimedNode* mpRight;                                // +0x00
    cTimedNode* mpLeft;                                 // +0x04
    cTimedNode* mpParent;                               // +0x08
    uint32_t    mColor;                                 // +0x0c
    char*       mpStrBegin;                             // +0x10
    char*       mpStrEnd;                               // +0x14
    char*       mpStrCap;                               // +0x18
    uint32_t    mAllocator;                             // +0x1c
    __int64     mTime;                                  // +0x20
};
struct cMapString {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
};
struct cTimedMap {
    uint32_t    mCompare;                               // +0x00
    cTimedNode  mAnchor;                                // +0x04 (0x015a874c); mpLeft is the first node
    uint32_t    mSize;                                  // +0x14 (0x015a875c)
    __int64* Lookup(const cMapString* pKey);            // 0x00e84d90 (find or insert)
};
extern cTimedMap g_15a8748;                             // 0x015a8748
cTimedNode* __cdecl FUN_00921580(cTimedNode* pNode);    // 0x00921580 RBTreeIncrement
void __cdecl FUN_00921880(cTimedNode* pNode, cTimedNode* pAnchor);   // 0x00921880 RBTreeErase
// @ 0x00e84bf0
void __cdecl FUN_00e84bf0()
{
    cTimedNode* pEnd = &g_15a8748.mAnchor;
    cTimedNode* pNode = g_15a8748.mAnchor.mpLeft;
    if (pNode == pEnd)
        return;
    do {
        int cutoff = (int)_time64(0) - 5;
        if (pNode->mTime < (__int64)cutoff) {
            g_15a8748.mSize--;
            cTimedNode* pNext = FUN_00921580(pNode);
            FUN_00921880(pNode, pEnd);
            if (pNode->mpStrCap - pNode->mpStrBegin > 1 && pNode->mpStrBegin)
                operator delete[](pNode->mpStrBegin);
            operator delete[](pNode);
            pNode = pNext;
        } else {
            pNode = FUN_00921580(pNode);
        }
    } while (pNode != pEnd);
}

// @ 0x00e84e40
// printf-style: records the formatted message with the current time in the recent-message map.
void FUN_00e84e40(const char* pFormat, ...)
{
    char buffer[0x100];
    va_list args;
    va_start(args, pFormat);
    _vsnprintf(buffer, sizeof(buffer), pFormat, args);
    buffer[sizeof(buffer) - 1] = 0;

    uint32_t length = (uint32_t)strlen(buffer);
    uint32_t size = length + 1;
    cMapString key;
    if (size > 1) {
        key.mpBegin = (char*)operator new(size, SP::DAT_013f09b4, 0, 0, (int)g_13ebb38, 0xd1);
        key.mpCap = key.mpBegin + size;
    } else {
        key.mpBegin = (char*)gEmptyString16;
        key.mpCap = (char*)gEmptyString16 + 1;
    }
    memcpy(key.mpBegin, buffer, length);
    key.mpEnd = key.mpBegin + length;
    *key.mpEnd = 0;

    int now = (int)_time64(0);
    *g_15a8748.Lookup(&key) = now;
    if (key.mpCap - key.mpBegin > 1 && key.mpBegin)
        operator delete[](key.mpBegin);
}

struct cFMNode;
struct cFMNodeVec {
    cFMNode* mpBegin;                                   // +0x00
    cFMNode* mpEnd;                                     // +0x04
    uint32_t mField08[3];
    void DoDestroyValues(cFMNode* pFirst, cFMNode* pLast);   // 0x004e39a0
};
// A FunctionalMatch constraint (0x24 bytes): parameter, comparison, value(s) and the vector of nodes it owns.
struct cFMConstraint {
    uint32_t mParameter;                                // +0x00
    uint32_t mType;                                     // +0x04
    uint32_t mValue[2];                                 // +0x08
    cFMNodeVec mNodes;                                  // +0x10
    cFMConstraint(uint32_t parameter, int op, int value);                    // 0x00558960
    cFMConstraint(uint32_t parameter, int op, uint32_t lo, uint32_t hi);     // 0x005589c0
    cFMConstraint(const cFMConstraint& other);                               // 0x00606880
    ~cFMConstraint()
    {
        mNodes.DoDestroyValues(mNodes.mpBegin, mNodes.mpEnd);
        if (mNodes.mpBegin && ((int*)mNodes.mpBegin)[-1])
            operator delete[](mNodes.mpBegin);
    }
};
struct cFMConstraintVec {
    cFMConstraint* mpBegin;                             // +0x00
    cFMConstraint* mpEnd;                               // +0x04
    cFMConstraint* mpCap;                               // +0x08
    void DoInsertValue(cFMConstraint* pPos, const cFMConstraint& value);     // 0x004e39d0
    void PushBack(const cFMConstraint& value)
    {
        if (mpEnd < mpCap) {
            cFMConstraint* p = mpEnd++;
            if (p)
                new (p) cFMConstraint(value);
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};
struct cFMResultKey {
    uint32_t mField00;
    uint32_t mField04;
    uint32_t mField08;
};
struct cFMResultVec {
    cFMResultKey* mpBegin;
    cFMResultKey* mpEnd;
    cFMResultKey* mpCap;
};
struct cFMTemplateDB {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual bool Query(cFMResultVec* pOut, int flag, cFMConstraintVec* pConstraints);   // +0x24
};
cFMTemplateDB* __cdecl FUN_0067cb40();                  // 0x0067cb40
extern uint32_t g_15a8574;                              // 0x015a8574

static void AddRangeConstraint(cFMConstraintVec* pVec, uint32_t parameter, int lo, int hi)
{
    if (lo >= 0 || hi >= 0) {
        int zero = 0;
        const int kMax = 10;
        const int* pLow = lo > 0 ? &lo : &zero;
        int low = *pLow;
        int upper = hi == -1 ? kMax : hi;
        int cap = kMax;
        const int* pHigh = upper < cap ? &upper : &cap;
        cFMConstraint constraint(parameter, 0, (uint32_t)low, (uint32_t)(*pHigh + 1));
        pVec->PushBack(constraint);
    }
}

// @ 0x00e84f30
// Looks up a pollinated cell: the template whose 0x2dd90af equals 0x3d97a8e4 and whose two counters fall in the
// given ranges; the first hit is written to pOut, else a fixed default key.
void __cdecl GetPollinatedCell(cFMResultKey* pOut, int lo0, int hi0, int lo1, int hi1)
{
    cFMConstraintVec constraints = { 0, 0, 0 };
    {
        cFMConstraint equal(0x2dd90af, 0, 0x3d97a8e4);
        constraints.PushBack(equal);
    }
    AddRangeConstraint(&constraints, 0xdddd0001, lo1, hi1);
    AddRangeConstraint(&constraints, 0xdddd0000, lo0, hi0);

    cFMResultVec found = { 0, 0, 0 };
    if (!FUN_0067cb40()->Query(&found, 1, &constraints)) {
        pOut->mField08 = g_15a8574;
        pOut->mField00 = 0xa1c46df2;
        pOut->mField04 = 0x3d97a8e4;
    } else {
        pOut->mField00 = found.mpBegin->mField00;
        pOut->mField04 = found.mpBegin->mField04;
        pOut->mField08 = found.mpBegin->mField08;
    }
    if (found.mpBegin && ((int*)found.mpBegin)[-1])
        operator delete[](found.mpBegin);
    ConstraintVectorDestroy(&constraints);
}
